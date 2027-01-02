#include "VoxTypes.h"
#include "VoxLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// External hand-written recovery for vox::VoxNativeSubDecoderIMAADPCM[9] (0xff91d0)
extern "C" int g4_vox_VoxNativeSubDecoderIMAADPCM_Seek_seg(void *self, int samplePos, uint32_t *segState);

// External migrated lib/vox implementations (100% verified against compiled lib/vox .o symbols)
extern "C" {
void vox_impl_vox_DriverCallbackSourceInterface_Stop_1002e60(uint32_t * g4p_this) __asm__("_ZN3vox29DriverCallbackSourceInterface4StopEPNS0_4SelfE");
void vox_impl_vox_DriverCallbackSourceInterface_Reset_1002f10(uint32_t * g4p_this) __asm__("_ZN3vox29DriverCallbackSourceInterface5ResetEPNS0_4SelfE");
void vox_impl_vox_DriverCallbackInterface_Destroy_1003340(uint32_t * g4p_this) __asm__("_ZN3vox23DriverCallbackInterface7DestroyEPNS0_4SelfE");
void vox_impl_vox_DriverCallbackInterface_Set3DParameter_ea1003660_1003660(uint32_t * g4p_this, int32_t g4p_a2, uint32_t * g4p_a3) __asm__("_ZN3vox23DriverCallbackInterface24Set3DParameter_ea1003660EPNS0_4SelfEiPj");
void vox_impl_vox_DriverCallbackInterface_FillBuffer_ea1003c70_1003c70(uint32_t * g4p_this, int16_t * g4p_a2, int32_t g4p_a3) __asm__("_ZN3vox23DriverCallbackInterface20FillBuffer_ea1003c70EPNS0_4SelfEPsi");
uint32_t * vox_impl_vox_DriverCallbackInterface_CreateDriverSource_1006470(uint32_t * g4p_this) __asm__("_ZN3vox23DriverCallbackInterface18CreateDriverSourceEPNS0_4SelfE");
void vox_impl_vox_DriverCallbackSourceInterface_FillBuffer_1008140(uint32_t * g4p_this, int32_t * g4p_a2, int32_t g4p_a3) __asm__("_ZN3vox29DriverCallbackSourceInterface10FillBufferEPNS0_4SelfEPii");
int32_t vox_impl_vox_FileLimited_Seek_1008b30(uint32_t * g4p_a1, int32_t g4p_a2, int32_t g4p_a3) __asm__("_ZN3vox11FileLimited4SeekEPjii");
int32_t vox_impl_vox_FileLimited_Read_1008ca0(uint32_t * g4p_this, void * g4p_a2, int32_t g4p_a3, int32_t g4p_a4) __asm__("_ZN3vox11FileLimited4ReadEPNS0_4SelfEPvii");
int32_t vox_impl_vox_FileInterface_Write_1008da0(uint32_t * g4p_this, void * g4p_a2, int32_t g4p_a3, int32_t g4p_a4) __asm__("_ZN3vox13FileInterface5WriteEPNS0_4SelfEPKvii");
int32_t vox_impl_vox_FileInterface_Tell_1008e60(uint32_t * g4p_this) __asm__("_ZN3vox13FileInterface4TellEPNS0_4SelfE");
int32_t vox_impl_vox_FileInterface_Seek_1008ef0(void * g4p_a1, int32_t g4p_a2, int32_t g4p_a3) __asm__("_ZN3vox13FileInterface4SeekEiii");
int32_t vox_impl_vox_FileInterface_Read_1008f90(uint32_t * g4p_this, void * g4p_a2, int32_t g4p_a3, int32_t g4p_a4) __asm__("_ZN3vox13FileInterface4ReadEPNS0_4SelfEPvii");
int32_t vox_impl_vox_FileSystemInterface_AddFolderArchive_1009050(uint32_t * g4p_this, char * g4p_a2, int32_t g4p_a3, char * * g4p_a4, int32_t g4p_a5, int32_t g4p_a6) __asm__("_ZN3vox19FileSystemInterface16AddFolderArchiveEPNS0_4SelfEPKciPS4_bb");
int32_t vox_impl_vox_FileSystemInterface_RemoveArchive_1009130(uint32_t * g4p_this, char * g4p_a2) __asm__("_ZN3vox19FileSystemInterface13RemoveArchiveEPNS0_4SelfEPKc");
int32_t vox_impl_vox_FileSystemInterface_CloseFile_ea10091d0_10091d0(uint32_t * g4p_this, uint32_t * g4p_a2) __asm__("_ZN3vox19FileSystemInterface19CloseFile_ea10091d0EPNS0_4SelfEPNS_13FileInterface4SelfE");
void * vox_impl_vox_FileSystemInterface_OpenFile_1009260(uint32_t * g4p_a1, const char * g4p_a2, int32_t g4p_a3) __asm__("_ZN3vox19FileSystemInterface8OpenFileEiii");
int32_t vox_impl_vox_FileSystemInterface_GetArchiveVoxpackInfo_1009300(uint32_t * g4p_this, int32_t g4p_a2, uint32_t * g4p_a3) __asm__("_ZN3vox19FileSystemInterface21GetArchiveVoxpackInfoEPNS0_4SelfEiPNS_11FileArchive11VoxpackInfoE");
int32_t vox_impl_vox_FileSystemInterface_GetArchiveVoxpackInfo_10093c0(uint32_t * g4p_this, char * g4p_s1, uint32_t * g4p_a3) __asm__("_ZN3vox19FileSystemInterface21GetArchiveVoxpackInfoEPNS0_4SelfEPcPNS_11FileArchive11VoxpackInfoE");
int32_t vox_impl_vox_FileSystemInterface_PopDirectory_10094c0(uint32_t * g4p_this) __asm__("_ZN3vox19FileSystemInterface12PopDirectoryEPNS0_4SelfE");
int32_t vox_impl_vox_FileSystemInterface_PushDirectory_1009a90(uint32_t * g4p_this, char * g4p_src) __asm__("_ZN3vox19FileSystemInterface13PushDirectoryEPNS0_4SelfEPc");
int32_t vox_impl_vox_FileSystemInterface_SetArchive_100c7f0(uint32_t * g4p_this, char * g4p_a2, int32_t g4p_a3, int32_t g4p_a4, int32_t g4p_a5) __asm__("_ZN3vox19FileSystemInterface10SetArchiveEPNS0_4SelfEPKcbbb");
int32_t vox_impl_vox_StreamCFile_DestroyCursor_103b150(uint32_t * g4p_this, uint32_t * g4p_a2) __asm__("_ZN3vox11StreamCFile13DestroyCursorEPNS0_4SelfEPNS_21StreamCursorInterface4SelfE");
void vox_impl_vox_StreamCFileCursor_Init_103b300(uint32_t * g4p_this) __asm__("_ZN3vox17StreamCFileCursor4InitEPNS0_4SelfE");
int32_t vox_impl_vox_StreamMemoryBuffer_DestroyCursor_103c230(uint32_t * g4p_this, uint32_t * g4p_a2) __asm__("_ZN3vox18StreamMemoryBuffer13DestroyCursorEPNS0_4SelfEPNS_21StreamCursorInterface4SelfE");
int32_t vox_impl_vox_StreamNativeSegment_DestroyCursor_103cfd0(uint32_t * g4p_this, uint32_t * g4p_a2) __asm__("_ZN3vox19StreamNativeSegment13DestroyCursorEPNS0_4SelfEPNS_21StreamCursorInterface4SelfE");
int32_t vox_impl_vox_vs_VSStream_DestroyCursor_fccf20(uint32_t * g4p_this, uint32_t * g4p_a2) __asm__("_ZN3vox2vs8VSStream13DestroyCursorEPNS1_4SelfEPNS_21StreamCursorInterface4SelfE");
int32_t vox_impl_vox_vs_VSBufferStreamCursor_EndOfStream_fccf60(uint32_t * g4p_this) __asm__("_ZN3vox2vs20VSBufferStreamCursor11EndOfStreamEPNS1_4SelfE");
uint32_t vox_impl_vox_vs_VSBufferStreamCursor_Read_fccfe0(uint32_t * g4p_this, uint8_t * g4p_dest, int32_t g4p_a3) __asm__("_ZN3vox2vs20VSBufferStreamCursor4ReadEPNS1_4SelfEPhi");
void vox_impl_vox_vs_VSStream_Destroy_fcd090(uint32_t * g4p_this) __asm__("_ZN3vox2vs8VSStream7DestroyEPNS1_4SelfE");
int32_t vox_impl_vox_vs_VSFileStreamCursor_Seek_fcd180(uint32_t * g4p_this, int32_t g4p_a2, int32_t g4p_a3) __asm__("_ZN3vox2vs18VSFileStreamCursor4SeekEPNS1_4SelfEii");
int32_t vox_impl_vox_vs_VSFileStreamCursor_Tell_fcd2a0(uint32_t * g4p_this) __asm__("_ZN3vox2vs18VSFileStreamCursor4TellEPNS1_4SelfE");
int32_t vox_impl_vox_vs_VSFileStreamCursor_Read_fcd330(uint32_t * g4p_this, uint8_t * g4p_a2, int32_t g4p_a3) __asm__("_ZN3vox2vs18VSFileStreamCursor4ReadEPNS1_4SelfEPhi");
int32_t vox_impl_vox_vs_VSFileStreamCursor_EndOfStream_fcd460(uint32_t * g4p_this) __asm__("_ZN3vox2vs18VSFileStreamCursor11EndOfStreamEPNS1_4SelfE");
int32_t vox_impl_vox_vs_VSBufferStreamCursor_Seek_fcd520(uint32_t * g4p_this, int32_t g4p_a2, int32_t g4p_a3) __asm__("_ZN3vox2vs20VSBufferStreamCursor4SeekEPNS1_4SelfEii");
int32_t vox_impl_vox_vs_VSBufferStreamCursor_Tell_fcd5e0(uint32_t * g4p_this) __asm__("_ZN3vox2vs20VSBufferStreamCursor4TellEPNS1_4SelfE");
void vox_impl_vox_vs_VSBufferStreamCursor_Shutdown_fce170(uint32_t * g4p_this) __asm__("_ZN3vox2vs20VSBufferStreamCursor8ShutdownEPNS1_4SelfE");
void vox_impl_vox_MiniBusManager_Destroy_fdb520(uint32_t * g4p_this) __asm__("_ZN3vox14MiniBusManager7DestroyEPPPv");
int32_t vox_impl_vox_DecoderRaw_DestroyCursor_fdead0(uint32_t * g4p_this, uint32_t * g4p_a2) __asm__("_ZN3vox10DecoderRaw13DestroyCursorEPNS0_4SelfEPNS_22DecoderCursorInterface4SelfE");
int32_t vox_impl_vox_DecoderRawCursor_HasData_fdeb10(uint32_t * g4p_this) __asm__("_ZN3vox16DecoderRawCursor7HasDataEPNS0_4SelfE");
int32_t vox_impl_vox_DecoderRawCursor_Seek_fdebc0(uint32_t * g4p_this, uint32_t g4p_a2) __asm__("_ZN3vox16DecoderRawCursor4SeekEPNS0_4SelfEj");
int32_t vox_impl_vox_DecoderRawCursor_DecodeRef_fdec60(uint32_t * g4p_this, void * * g4p_a2, int32_t g4p_a3) __asm__("_ZN3vox16DecoderRawCursor9DecodeRefEPNS0_4SelfEPPvi");
int32_t vox_impl_vox_DecoderRawCursor_Decode_fded70(uint32_t * g4p_this, char * g4p_a2, int32_t g4p_a3) __asm__("_ZN3vox16DecoderRawCursor6DecodeEPNS0_4SelfEPci");
int32_t vox_impl_vox_DecoderRawCursor_IsSeekable_fdee40(uint32_t * g4p_this) __asm__("_ZN3vox16DecoderRawCursor10IsSeekableEPNS0_4SelfE");
int32_t vox_impl_vox_DecoderMPC8_DestroyCursor_fdf920(uint32_t * g4p_this, uint32_t * g4p_a2) __asm__("_ZN3vox11DecoderMPC813DestroyCursorEPNS0_4SelfEPNS_22DecoderCursorInterface4SelfE");
void vox_impl_vox_DecoderMPC8Cursor_Destroy_fdfd30(uint32_t * g4p_this) __asm__("_ZN3vox17DecoderMPC8Cursor7DestroyEPNS0_4SelfE");
int32_t vox_impl_vox_DecoderMPC8Cursor_IsSeekable_fdfe10(uint32_t * g4p_this) __asm__("_ZN3vox17DecoderMPC8Cursor10IsSeekableEPNS0_4SelfE");
int32_t vox_impl_vox_DecoderMSWav_DestroyCursor_fe5990(uint32_t * g4p_this, uint32_t * g4p_a2) __asm__("_ZN3vox12DecoderMSWav13DestroyCursorEPNS0_4SelfEPNS_22DecoderCursorInterface4SelfE");
int32_t vox_impl_vox_DecoderMSWavCursor_HasData_fe59d0(uint32_t * g4p_this) __asm__("_ZN3vox18DecoderMSWavCursor7HasDataEPNS0_4SelfE");
int32_t vox_impl_vox_DecoderMSWavCursor_Seek_fe5a50(uint32_t * g4p_this, uint32_t g4p_a2) __asm__("_ZN3vox18DecoderMSWavCursor4SeekEPNS0_4SelfEj");
int32_t vox_impl_vox_DecoderMSWavCursor_IsSeekable_fe5ad0(uint32_t * g4p_this) __asm__("_ZN3vox18DecoderMSWavCursor10IsSeekableEPNS0_4SelfE");
int32_t vox_impl_vox_DecoderMSWavCursor_Decode_fe5b50(uint32_t * g4p_this, void * g4p_a2, int32_t g4p_a3) __asm__("_ZN3vox18DecoderMSWavCursor6DecodeEPNS0_4SelfEPvi");
void vox_impl_vox_DecoderMSWavCursor_Destroy_fe5be0(uint32_t * g4p_this) __asm__("_ZN3vox18DecoderMSWavCursor7DestroyEPNS0_4SelfE");
uint32_t VoxMSWavSubDecoderIMAADPCM_Decode(uint32_t * g4p_this, char * g4p_a2, int32_t g4p_a3);
int32_t VoxMSWavSubDecoderIMAADPCM_Seek(uint32_t * g4p_this, uint32_t g4p_a2);
uint32_t vox_impl_vox_VoxMSWavSubDecoderMSADPCM_Decode_fe8730(uint32_t * g4p_this, char * g4p_a2, int32_t g4p_a3) __asm__("_ZN3vox25VoxMSWavSubDecoderMSADPCM6DecodeEPNS0_4SelfEPci");
int32_t VoxMSWavSubDecoderMSADPCM_Seek(uint32_t * g4p_this, uint32_t g4p_a2);
int32_t vox_impl_vox_VoxMSWavSubDecoderPCM_Seek_fe8ac0(uint32_t * g4p_this, uint32_t g4p_a2) __asm__("_ZN3vox21VoxMSWavSubDecoderPCM4SeekEPNS0_4SelfEj");
int32_t vox_impl_vox_VoxMSWavSubDecoderPCM_Decode_fe9240(uint32_t * g4p_this, char * g4p_a2, int32_t g4p_a3) __asm__("_ZN3vox21VoxMSWavSubDecoderPCM6DecodeEPNS0_4SelfEPci");
int32_t vox_impl_vox_DecoderStbVorbis_DestroyCursor_fe9390(uint32_t * g4p_this, uint32_t * g4p_a2) __asm__("_ZN3vox16DecoderStbVorbis13DestroyCursorEPNS0_4SelfEPNS_22DecoderCursorInterface4SelfE");
int32_t vox_impl_vox_DecoderStbVorbisCursor_Seek_fe9420(uint32_t * g4p_this, uint32_t g4p_a2) __asm__("_ZN3vox22DecoderStbVorbisCursor4SeekEPNS0_4SelfEj");
void vox_impl_vox_DecoderStbVorbisCursor_Destroy_fe94c0(int32_t * * g4p_this) __asm__("_ZN3vox22DecoderStbVorbisCursor7DestroyEPNS0_4SelfE");
uint32_t vox_impl_vox_DecoderStbVorbisCursor_Decode_fe9590(uint32_t * g4p_this, uint32_t * g4p_a2, uint32_t g4p_a3) __asm__("_ZN3vox22DecoderStbVorbisCursor6DecodeEPNS0_4SelfEPvj");
int32_t vox_impl_vox_DecoderStbVorbisCursor_IsSeekable_fe96c0(uint32_t * g4p_this) __asm__("_ZN3vox22DecoderStbVorbisCursor10IsSeekableEPNS0_4SelfE");
int32_t vox_impl_vox_DecoderNative_DestroyCursor_fea250(uint32_t * g4p_this, uint32_t * g4p_a2) __asm__("_ZN3vox13DecoderNative13DestroyCursorEPNS0_4SelfEPNS_22DecoderCursorInterface4SelfE");
int32_t vox_impl_vox_DecoderNativeCursor_HasData_fea290(uint32_t * g4p_this) __asm__("_ZN3vox19DecoderNativeCursor7HasDataEPNS0_4SelfE");
void vox_impl_vox_DecoderNativeCursor_Reset_fea310(uint32_t * g4p_this) __asm__("_ZN3vox19DecoderNativeCursor5ResetEPNS0_4SelfE");
void vox_impl_vox_DecoderNativeCursor_Destroy_fea3d0(uint32_t * g4p_this) __asm__("_ZN3vox19DecoderNativeCursor7DestroyEPNS0_4SelfE");
int32_t vox_impl_vox_DecoderNativeCursor_Seek_fec120(uint32_t * g4p_this, uint32_t g4p_a2) __asm__("_ZN3vox19DecoderNativeCursor4SeekEPPNS_19VoxNativeSubDecoder4SelfEj");
void vox_impl_vox_DecoderNativeCursor_Rewind_fec1b0(uint32_t * g4p_this, int32_t g4p_a2) __asm__("_ZN3vox19DecoderNativeCursor6RewindEPNS0_4SelfEi");
int32_t vox_impl_vox_DecoderNativeCursor_Decode_fec440(uint32_t * g4p_this, int16_t * g4p_a2, int32_t g4p_a3) __asm__("_ZN3vox19DecoderNativeCursor6DecodeEPPNS_19VoxNativeSubDecoder4SelfEPsi");
void vox_impl_vox_RandomGroup_Destroy_ff1580(uint32_t * g4p_this) __asm__("_ZN3vox11RandomGroup7DestroyEPNS0_4SelfE");
void vox_impl_vox_RandomGroup_SetState_ff1690(void * * g4p_this, uint32_t * g4p_a2) __asm__("_ZN3vox11RandomGroup8SetStateEPPvPNS0_4SelfE");
void vox_impl_vox_RandomGroup_SetState_ff19b0(uint32_t * g4p_arg0, uint32_t * g4p_a2) __asm__("_ZN3vox11RandomGroup8SetStateEPjS1_");
void vox_impl_vox_RandomGroup_SetToPreviousState_ff1ca0(uint32_t * g4p_this) __asm__("_ZN3vox11RandomGroup18SetToPreviousStateEPNS0_4SelfE");
void vox_impl_vox_RandomGroup_Reset_ff2500(uint32_t * g4p_this, int32_t g4p_a2) __asm__("_ZN3vox11RandomGroup5ResetEPNS0_4SelfEi");
int32_t vox_impl_vox_RandomGroup_GetGroupElementPosition_ff2c20(uint32_t * g4p_this) __asm__("_ZN3vox11RandomGroup23GetGroupElementPositionEPNS0_4SelfE");
void vox_impl_vox_VoxNativeSubDecoder_Reset_ff4dd0(uint32_t * g4p_this) __asm__("_ZN3vox19VoxNativeSubDecoder5ResetEPPNS_22NativePlaylistsManager4SelfE");
void vox_impl_vox_VoxNativeSubDecoderIMAADPCM_Reset_ff8270(uint32_t * g4p_this) __asm__("_ZN3vox27VoxNativeSubDecoderIMAADPCM5ResetEPNS0_4SelfE");
void vox_impl_vox_VoxNativeSubDecoderIMAADPCM_Destroy_ff8330(uint32_t * g4p_this) __asm__("_ZN3vox27VoxNativeSubDecoderIMAADPCM7DestroyEPNS0_4SelfE");
void VoxNativeSubDecoderIMAADPCM_SetDecodingBufferToSegmentPosition(void * g4p_a1, uint32_t * g4p_a2);
int32_t VoxNativeSubDecoderIMAADPCM_DecodeSegment(uint32_t * g4p_a1, void * g4p_a2, int32_t g4p_a3, uint32_t * g4p_a4);
int32_t VoxNativeSubDecoderIMAADPCM_DecodeCurrentSegmentWithOffset(uint32_t * g4p_this, char * g4p_s, int32_t g4p_a3);
void vox_impl_vox_VoxNativeSubDecoderIMAADPCM_EmulateSetDecodingBufferToSegmentPosition_ff9a70(void * g4p_a1, uint32_t * g4p_a2) __asm__("_ZN3vox27VoxNativeSubDecoderIMAADPCM41EmulateSetDecodingBufferToSegmentPositionEiPj");
int32_t vox_impl_vox_VoxNativeSubDecoderIMAADPCM_EmulateDecodeSegment_ff9b30(uint32_t * g4p_a1, int32_t g4p_a2, uint32_t * g4p_a3) __asm__("_ZN3vox27VoxNativeSubDecoderIMAADPCM20EmulateDecodeSegmentEPNS_19VoxNativeSubDecoder4SelfEii");
int32_t vox_impl_vox_VoxNativeSubDecoderIMAADPCM_EmulateDecodeCurrentSegmentWithOffset_ff9d90(uint32_t * g4p_this, int32_t g4p_a2) __asm__("_ZN3vox27VoxNativeSubDecoderIMAADPCM37EmulateDecodeCurrentSegmentWithOffsetEPNS0_4SelfEi");
void vox_impl_vox_VoxNativeSubDecoderMPC_Reset_ffa250(uint32_t * g4p_this) __asm__("_ZN3vox22VoxNativeSubDecoderMPC5ResetEPPNS_22NativePlaylistsManager4SelfE");
int32_t vox_impl_vox_VoxNativeSubDecoderMPC_EmulateDecodeCurrentSegmentWithOffset_ffa2b0(uint32_t * g4p_this, int32_t g4p_a2) __asm__("_ZN3vox22VoxNativeSubDecoderMPC37EmulateDecodeCurrentSegmentWithOffsetEPNS0_4SelfEi");
int32_t vox_impl_vox_VoxNativeSubDecoderMPC_EmulateDecodeSegment_ffa4a0(uint32_t * g4p_a1, int32_t g4p_a2, uint32_t * g4p_a3) __asm__("_ZN3vox22VoxNativeSubDecoderMPC20EmulateDecodeSegmentEPNS_19VoxNativeSubDecoder4SelfEiPj");
int32_t vox_impl_vox_VoxNativeSubDecoderMPC_Seek_ffb140(void * g4p_a1, int32_t g4p_a2, uint32_t * g4p_a3) __asm__("_ZN3vox22VoxNativeSubDecoderMPC4SeekEiiPj");
int32_t vox_impl_vox_VoxNativeSubDecoderMPC_DecodeSegment_ffb210(uint32_t * g4p_a1, void * g4p_a2, int32_t g4p_a3, uint32_t * g4p_a4) __asm__("_ZN3vox22VoxNativeSubDecoderMPC13DecodeSegmentEPNS_19VoxNativeSubDecoder4SelfEiiPj");
int32_t vox_impl_vox_VoxNativeSubDecoderMPC_DecodeCurrentSegmentWithOffset_ffb460(uint32_t * g4p_this, char * g4p_s, int32_t g4p_a3) __asm__("_ZN3vox22VoxNativeSubDecoderMPC30DecodeCurrentSegmentWithOffsetEPNS0_4SelfEPci");
void vox_impl_vox_VoxNativeSubDecoderMPC_Destroy_ffb6e0(uint32_t * g4p_this) __asm__("_ZN3vox22VoxNativeSubDecoderMPC7DestroyEPNS0_4SelfE");
void vox_impl_vox_VoxNativeSubDecoderMSADPCM_Reset_ffbe80(uint32_t * g4p_this) __asm__("_ZN3vox26VoxNativeSubDecoderMSADPCM5ResetEPNS0_4SelfE");
void vox_impl_vox_VoxNativeSubDecoderMSADPCM_Destroy_ffbf40(uint32_t * g4p_this) __asm__("_ZN3vox26VoxNativeSubDecoderMSADPCM7DestroyEPNS0_4SelfE");
void VoxNativeSubDecoderMSADPCM_SetDecodingBufferToSegmentPosition(void * g4p_a1, uint32_t * g4p_a2);
int32_t vox_impl_vox_VoxNativeSubDecoderMSADPCM_Seek_ffc850(void * g4p_a1, int32_t g4p_a2, uint32_t * g4p_a3) __asm__("_ZN3vox26VoxNativeSubDecoderMSADPCM4SeekEiiPj");
int32_t vox_impl_vox_VoxNativeSubDecoderMSADPCM_DecodeSegment_ffc9d0(uint32_t * g4p_a1, void * g4p_a2, int32_t g4p_a3, uint32_t * g4p_a4) __asm__("_ZN3vox26VoxNativeSubDecoderMSADPCM13DecodeSegmentEPNS_19VoxNativeSubDecoder4SelfEiii");
int32_t vox_impl_vox_VoxNativeSubDecoderMSADPCM_DecodeCurrentSegmentWithOffset_ffccd0(uint32_t * g4p_this, char * g4p_s, int32_t g4p_a3) __asm__("_ZN3vox26VoxNativeSubDecoderMSADPCM30DecodeCurrentSegmentWithOffsetEPNS0_4SelfEPci");
void vox_impl_vox_VoxNativeSubDecoderMSADPCM_EmulateSetDecodingBufferToSegmentPosition_ffd0f0(void * g4p_a1, uint32_t * g4p_a2) __asm__("_ZN3vox26VoxNativeSubDecoderMSADPCM41EmulateSetDecodingBufferToSegmentPositionEiPj");
int32_t vox_impl_vox_VoxNativeSubDecoderMSADPCM_EmulateDecodeSegment_ffd1c0(uint32_t * g4p_a1, int32_t g4p_a2, uint32_t * g4p_a3) __asm__("_ZN3vox26VoxNativeSubDecoderMSADPCM20EmulateDecodeSegmentEPNS_19VoxNativeSubDecoder4SelfEii");
int32_t vox_impl_vox_VoxNativeSubDecoderMSADPCM_EmulateDecodeCurrentSegmentWithOffset_ffd420(uint32_t * g4p_this, int32_t g4p_a2) __asm__("_ZN3vox26VoxNativeSubDecoderMSADPCM37EmulateDecodeCurrentSegmentWithOffsetEPNS0_4SelfEi");
int32_t vox_impl_vox_VoxNativeSubDecoderPCM_Seek_ffd930(void * g4p_a1, int32_t g4p_a2, uint32_t * g4p_a3) __asm__("_ZN3vox22VoxNativeSubDecoderPCM4SeekEiiPj");
int32_t vox_impl_vox_VoxNativeSubDecoderPCM_DecodeCurrentSegmentWithOffset_ffda20(uint32_t * g4p_this, char * g4p_s, int32_t g4p_a3) __asm__("_ZN3vox22VoxNativeSubDecoderPCM30DecodeCurrentSegmentWithOffsetEPNS0_4SelfEPci");
int32_t vox_impl_vox_VoxNativeSubDecoderPCM_DecodeSegment_ffdcf0(uint32_t * g4p_a1, void * g4p_a2, int32_t g4p_a3, uint32_t * g4p_a4) __asm__("_ZN3vox22VoxNativeSubDecoderPCM13DecodeSegmentEPNS_19VoxNativeSubDecoder4SelfEiiPj");
int32_t vox_impl_vox_VoxNativeSubDecoderPCM_EmulateDecodeCurrentSegmentWithOffset_ffdf70(uint32_t * g4p_this, int32_t g4p_a2) __asm__("_ZN3vox22VoxNativeSubDecoderPCM37EmulateDecodeCurrentSegmentWithOffsetEPNS0_4SelfEi");
int32_t vox_impl_vox_VoxNativeSubDecoderPCM_EmulateDecodeSegment_ffe220(uint32_t * g4p_a1, int32_t g4p_a2, uint32_t * g4p_a3) __asm__("_ZN3vox22VoxNativeSubDecoderPCM20EmulateDecodeSegmentEPNS_19VoxNativeSubDecoder4SelfEiPj");
void vox_impl_vox_VoxNativeSubDecoderPCM_Reset_ffe4a0(uint32_t * g4p_this) __asm__("_ZN3vox22VoxNativeSubDecoderPCM5ResetEPPNS_22NativePlaylistsManager4SelfE");
void vox_impl_vox_DriverCallbackSourceInterface_Cleanup_ffeeb0(uint32_t * g4p_this) __asm__("_ZN3vox29DriverCallbackSourceInterface7CleanupEPNS0_4SelfE");
void vox_impl_vox_DriverCallbackSourceInterface_Destroy_ffef30(void * * g4p_this) __asm__("_ZN3vox29DriverCallbackSourceInterface7DestroyEPPv");
void vox_impl_vox_DriverCallbackInterface_DestroyDriverSource_fff020(uint32_t * g4p_this, uint32_t * g4p_a2) __asm__("_ZN3vox23DriverCallbackInterface19DestroyDriverSourceEPNS0_4SelfEPNS_21DriverSourceInterface4SelfE");
int32_t vox_impl_vox_DriverCallbackSourceInterface_NeedData_fff0b0(uint32_t * g4p_this) __asm__("_ZN3vox29DriverCallbackSourceInterface8NeedDataEPNS0_4SelfE");
int32_t vox_impl_vox_DriverCallbackSourceInterface_GetState_fff160(uint32_t * g4p_this) __asm__("_ZN3vox29DriverCallbackSourceInterface8GetStateEPNS0_4SelfE");
void vox_impl_vox_DriverCallbackSourceInterface_Play_fff210(uint32_t * g4p_this) __asm__("_ZN3vox29DriverCallbackSourceInterface4PlayEPNS0_4SelfE");
void vox_impl_vox_DriverCallbackSourceInterface_Pause_fff2a0(uint32_t * g4p_this) __asm__("_ZN3vox29DriverCallbackSourceInterface5PauseEPNS0_4SelfE");
void vox_impl_vox_DriverCallbackSourceInterface_SetGain_fff340(uint32_t * g4p_this, float g4p_a2) __asm__("_ZN3vox29DriverCallbackSourceInterface7SetGainEPNS0_4SelfEf");
void vox_impl_vox_DriverCallbackSourceInterface_SetPitch_fff410(uint32_t * g4p_this, float g4p_a2) __asm__("_ZN3vox29DriverCallbackSourceInterface8SetPitchEPNS0_4SelfEf");
double DriverCallbackSourceInterface_GetGain(uint32_t * g4p_this);
double DriverCallbackSourceInterface_GetPitch(uint32_t * g4p_this);
int32_t vox_impl_vox_DriverCallbackSourceInterface_GetByteOffset_fff650(uint32_t * g4p_this) __asm__("_ZN3vox29DriverCallbackSourceInterface13GetByteOffsetEPNS0_4SelfE");
void vox_impl_vox_DriverCallbackSourceInterface_SetByteOffset_fff6d0(uint32_t * g4p_this, int32_t g4p_a2) __asm__("_ZN3vox29DriverCallbackSourceInterface13SetByteOffsetEPNS0_4SelfEi");
void vox_impl_vox_DriverCallbackSourceInterface_SetDSPParameter_fff760(uint32_t * g4p_this, int32_t g4p_a2, char * g4p_s1) __asm__("_ZN3vox29DriverCallbackSourceInterface15SetDSPParameterEPNS0_4SelfEiPc");
void vox_impl_vox_DriverCallbackSourceInterface_Update_fff830(uint32_t * g4p_this, float g4p_a2) __asm__("_ZN3vox29DriverCallbackSourceInterface6UpdateEPNS0_4SelfEf");
void vox_impl_vox_DriverCallbackInterface_SetDSPParameter_fff8b0(uint32_t * g4p_this, int32_t g4p_a2, void * g4p_a3) __asm__("_ZN3vox23DriverCallbackInterface15SetDSPParameterEPNS0_4SelfEiPv");
void vox_impl_vox_DriverCallbackSourceInterface_Set3DParameter_fff930(uint32_t * g4p_this, int32_t g4p_a2, uint32_t * g4p_a3) __asm__("_ZN3vox29DriverCallbackSourceInterface14Set3DParameterEPNS0_4SelfEiPj");
void vox_impl_vox_DriverCallbackSourceInterface_UploadData_fffab0(uint32_t * g4p_this, void * g4p_a2, int32_t g4p_a3) __asm__("_ZN3vox29DriverCallbackSourceInterface10UploadDataEPNS0_4SelfEPvi");
} // extern "C"

namespace {


template <typename T>
struct TailProbe : T {
    uint8_t m_tailByte;
};

} // namespace

namespace vox {

// ============================================================================
// [VOX-1] vox::Handle (0x204a0c8, 6 slots)
// ============================================================================
// [0] D1: 0x5e6070 (trivial empty D1)
Handle::~Handle() = default;

// [2] 0x5e6090 -> RDI / native
uint64_t Handle::GetId() {
    return static_cast<uint64_t>(m_idLo) | (static_cast<uint64_t>(m_idHi) << 32);
}

// [3] 0x5e60a0 -> RDI / native
void * Handle::GetObject() {
    return m_object;
}

// [4] 0x5e60b0 -> RDI / native
void Handle::GetCookie(uint32_t *outA, uint32_t *outB) {
    if (outA) *outA = m_cookie0;
    if (outB) *outB = m_cookie1;
}

// [5] 0x5e60d0 -> RDI / native
void Handle::SetCookie(uint32_t a, uint32_t b) {
    m_cookie0 = a;
    m_cookie1 = b;
}

// ============================================================================
// [VOX-1] vox::Handlable (0x208d8c8, 4 slots)
// ============================================================================
// [0] D1: 0x1037f70 (one-way legacy RDI Destroy)
Handlable::~Handlable() {
    Handlable::Destroy(reinterpret_cast<pthread_mutex_t **>(const_cast<void *>(static_cast<const void *>(this))));
}

// [2] 0x1021180 -> one-way legacy RDI Handlable::Retain
void Handlable::Retain() {
    Handlable::Retain(reinterpret_cast<pthread_mutex_t **>(const_cast<void *>(static_cast<const void *>(this))));
}

// [3] 0x1021130 -> one-way legacy RDI Handlable::Release
void Handlable::Release() {
    Handlable::Release(reinterpret_cast<pthread_mutex_t **>(const_cast<void *>(static_cast<const void *>(this))));
}

// ============================================================================
// [VOX-1] vox::DataHandle (0x208d888, 6 slots)
// ============================================================================
// [0] D1: 0x1026790 (one-way legacy RDI Destroy)
DataHandle::~DataHandle() {
    DataHandle::Destroy(reinterpret_cast<vox::DataHandle::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// ============================================================================
// [VOX-1] vox::EmitterHandle (0x208d8a8, 6 slots)
// ============================================================================
// [0] D1: 0x1025e20 (one-way legacy RDI Destroy)
EmitterHandle::~EmitterHandle() {
    EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// ============================================================================
// [VOX-1] vox::DataObj (0x208d940, 4 slots)
// ============================================================================
// [0] D1: 0x1038050 (derived-only teardown; strips redundant Handlable Mutex::Destroy(self+5) tail)
DataObj::~DataObj() {
    pthread_mutex_t **self = reinterpret_cast<pthread_mutex_t **>(this);
    vox::Mutex::Destroy(self + 22);
    DataObj::Self **node = reinterpret_cast<DataObj::Self **>(*(self + 15));
    if (reinterpret_cast<pthread_mutex_t **>(node) != self + 15) {
        while (true) {
            DataObj::Self *next = *node;
            VoxFreeInternal(node);
            if (reinterpret_cast<pthread_mutex_t **>(next) == self + 15)
                break;
            node = reinterpret_cast<DataObj::Self **>(next);
        }
    }
}

// ============================================================================
// [VOX-1] vox::VoxCallback (0x208d900, 3 slots)
// ============================================================================
// [0] D1: 0x1037f20 (trivial empty D1)
VoxCallback::~VoxCallback() = default;

// ============================================================================
// [VOX-1] vox::VoxEmitterStateChangedCallback (0x208d918, 3 slots)
// ============================================================================
// [0] D1: 0x1038140 (one-way legacy RDI Destroy)
VoxEmitterStateChangedCallback::~VoxEmitterStateChangedCallback() {
    VoxEmitterStateChangedCallback::Destroy(reinterpret_cast<vox::VoxEmitterStateChangedCallback::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [2] 0x1037f40 -> one-way legacy RDI VoxEmitterStateChangedCallback::Send
void VoxEmitterStateChangedCallback::Send() {
    VoxEmitterStateChangedCallback::Send(reinterpret_cast<vox::VoxEmitterStateChangedCallback::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// ============================================================================
// [VOX-1] vox::Group (0x208dc40, 2 slots)
// ============================================================================
// [0] D1: 0x10578c0 (trivial empty D1)
Group::~Group() = default;

// ============================================================================
// [VOX-1] vox::SegmentGroup (0x208d0e8, 7 slots)
// ============================================================================
// [0] D1: 0xff1180 (trivial empty D1)
SegmentGroup::~SegmentGroup() = default;

// [5] 0xff11a0 -> one-way legacy RDI SegmentGroup::SetState
int SegmentGroup::SetState(SegmentGroup &other) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(SegmentGroup::SetState(reinterpret_cast<vox::SegmentGroup::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<vox::SegmentGroup::Self *>(&other))));
}

// ============================================================================
// [VOX-1] vox::RandomGroup (0x208d128, 10 slots)
// ============================================================================
// [0] D1: 0xff1580 (one-way migrated lib/vox vox_impl_vox_RandomGroup_Destroy_ff1580)
RandomGroup::~RandomGroup() {
    vox_impl_vox_RandomGroup_Destroy_ff1580(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [2] 0xff2c20 -> migrated lib/vox vox_impl_vox_RandomGroup_GetGroupElementPosition_ff2c20
int RandomGroup::GetGroupElementPosition() {
    return static_cast<int>(vox_impl_vox_RandomGroup_GetGroupElementPosition_ff2c20(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// [3] 0xff14c0 -> one-way legacy RDI RandomGroup::PeekAtNextGroupElement
int RandomGroup::PeekAtNextGroupElement(int mode) {
    return RandomGroup::PeekAtNextGroupElement(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int>(mode));
}

// [4] 0xff2500 -> migrated lib/vox vox_impl_vox_RandomGroup_Reset_ff2500
void RandomGroup::Reset(int a2) {
    vox_impl_vox_RandomGroup_Reset_ff2500(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int32_t>(a2));
}

// [6] 0xff1ca0 -> migrated lib/vox vox_impl_vox_RandomGroup_SetToPreviousState_ff1ca0
void RandomGroup::SetToPreviousState() {
    vox_impl_vox_RandomGroup_SetToPreviousState_ff1ca0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [7] 0xff11e0 -> one-way legacy RDI RandomGroup::GetState
void RandomGroup::GetState(void *outState) {
    RandomGroup::GetState(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint32_t *>(outState));
}

// [8] 0xff1690 -> migrated lib/vox vox_impl_vox_RandomGroup_SetState_ff1690
void RandomGroup::SetState(RandomGroup &other) {
    vox_impl_vox_RandomGroup_SetState_ff1690(reinterpret_cast<void * *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint32_t *>(&other));
}

// [9] 0xff19b0 -> migrated lib/vox vox_impl_vox_RandomGroup_SetState_ff19b0
void RandomGroup::SetState(void *state) {
    vox_impl_vox_RandomGroup_SetState_ff19b0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint32_t *>(state));
}

// ============================================================================
// [VOX-1] vox::SequentialGroup (0x208d168, 10 slots)
// ============================================================================
// [0] D1: 0xff13b0 (one-way legacy RDI Destroy)
SequentialGroup::~SequentialGroup() {
    SequentialGroup::Destroy(reinterpret_cast<void **>(const_cast<void *>(static_cast<const void *>(this))));
}

// [2] 0xff1230 -> one-way legacy RDI SequentialGroup::GetGroupElementPosition
int SequentialGroup::GetGroupElementPosition() {
    return SequentialGroup::GetGroupElementPosition(reinterpret_cast<vox::SequentialGroup::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [3] 0xff12e0 -> one-way legacy RDI SequentialGroup::PeekAtNextGroupElement
int SequentialGroup::PeekAtNextGroupElement(int mode) {
    return SequentialGroup::PeekAtNextGroupElement(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(mode));
}

// [4] 0xff1480 -> one-way legacy RDI SequentialGroup::Reset
void SequentialGroup::Reset(int a2) {
    SequentialGroup::Reset(reinterpret_cast<vox::SequentialGroup::Self *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int>(a2));
}

// [6] 0xff1390 -> one-way legacy RDI SequentialGroup::SetToPreviousState
void SequentialGroup::SetToPreviousState() {
    SequentialGroup::SetToPreviousState(reinterpret_cast<vox::SequentialGroup::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [7] 0xff12b0 -> one-way legacy RDI SequentialGroup::GetState
void SequentialGroup::GetState(void *outState) {
    SequentialGroup::GetState(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint32_t *>(outState));
}

// [8] 0xff1310 -> RDI / native
int SequentialGroup::SetState(SequentialGroup &other) {
    return SequentialGroup::SetState(reinterpret_cast<Self *>(this), reinterpret_cast<Self *>(&other));
}

// [9] 0xff1360 -> RDI / native
void SequentialGroup::SetState(void *state) {
    SequentialGroup::SetState(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(state));
}

// ============================================================================
// [VOX-2] vox::FileInterface (0x208d6a8, 8 slots)
// ============================================================================
// [0] D1: 0x1008800 (one-way legacy RDI Destroy)
FileInterface::~FileInterface() {
    FileInterface::Destroy(reinterpret_cast<vox::FileInterface::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [2] 0x1008f90 -> migrated lib/vox vox_impl_vox_FileInterface_Read_1008f90
int FileInterface::Read(void *buf, int size, int count) {
    return static_cast<int>(vox_impl_vox_FileInterface_Read_1008f90(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<void *>(buf), static_cast<int32_t>(size), static_cast<int32_t>(count)));
}

// [3] 0x1008ef0 -> migrated lib/vox vox_impl_vox_FileInterface_Seek_1008ef0
int FileInterface::Seek(int offset, int origin) {
    return static_cast<int>(vox_impl_vox_FileInterface_Seek_1008ef0(this, static_cast<int32_t>(offset), static_cast<int32_t>(origin)));
}

// [4] 0x1008e60 -> migrated lib/vox vox_impl_vox_FileInterface_Tell_1008e60
int FileInterface::Tell() {
    return static_cast<int>(vox_impl_vox_FileInterface_Tell_1008e60(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// [5] 0x1008da0 -> migrated lib/vox vox_impl_vox_FileInterface_Write_1008da0
int FileInterface::Write(const void *buf, int size, int count) {
    return static_cast<int>(vox_impl_vox_FileInterface_Write_1008da0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<void *>(const_cast<void *>(reinterpret_cast<const void *>(buf))), static_cast<int32_t>(size), static_cast<int32_t>(count)));
}

// [6] 0x10086e0 -> one-way legacy RDI FileInterface::GetFilePath
int FileInterface::GetFilePath() {
    return FileInterface::GetFilePath(reinterpret_cast<vox::FileInterface::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [7] 0x1008700 -> one-way legacy RDI FileInterface::GetFilePtr
void * FileInterface::GetFilePtr() {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(FileInterface::GetFilePtr(reinterpret_cast<vox::FileInterface::Self *>(const_cast<void *>(static_cast<const void *>(this))))));
}

// ============================================================================
// [VOX-2] vox::FileLimited (0x208d6e8, 8 slots)
// ============================================================================
// [0] D1: 0x100d580 (wrapper calling base D1 — MUST be = default to prevent double-free!)
FileLimited::~FileLimited() = default;

// [2] 0x1008ca0 -> migrated lib/vox vox_impl_vox_FileLimited_Read_1008ca0
int FileLimited::Read(void *buf, int size, int count) {
    return static_cast<int>(vox_impl_vox_FileLimited_Read_1008ca0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<void *>(buf), static_cast<int32_t>(size), static_cast<int32_t>(count)));
}

// [3] 0x1008b30 -> migrated lib/vox vox_impl_vox_FileLimited_Seek_1008b30
int FileLimited::Seek(int offset, int origin) {
    return static_cast<int>(vox_impl_vox_FileLimited_Seek_1008b30(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int32_t>(offset), static_cast<int32_t>(origin)));
}

// [4] 0x1008720 -> one-way legacy RDI FileLimited::Tell
int FileLimited::Tell() {
    return FileLimited::Tell(reinterpret_cast<vox::FileLimited::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [5] 0x100d510 -> RDI / native
int FileLimited::Write(const void *buf, int size, int count) {
    (void)buf; (void)size; (void)count;
    return FileLimited::Write();
}

// ============================================================================
// [VOX-2] vox::FileArchive (0x208d728, 10 slots)
// ============================================================================
// [0] D1: 0x100d520 (trivial empty D1)
FileArchive::~FileArchive() = default;

// [3] 0x1008730 -> one-way legacy RDI FileArchive::getFileInfo
int FileArchive::getFileInfo(const char *path, const char *&outArchiveName, FileRange &outRange) {
    return FileArchive::getFileInfo(reinterpret_cast<vox::FileArchive::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<const char *>(path), reinterpret_cast<const char **>(&outArchiveName), reinterpret_cast<vox::FileArchive::FileRange::Self *>(&outRange));
}

// [5] 0x1008780 -> one-way legacy RDI FileArchive::getArchiveLabelName
void * FileArchive::getArchiveLabelName() const {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(FileArchive::getArchiveLabelName(reinterpret_cast<vox::FileArchive::Self *>(const_cast<void *>(static_cast<const void *>(this))))));
}

// [9] 0x100d540 -> RDI / native
int FileArchive::getArchiveVoxpackInfo(VoxpackInfo &info) const {
    (void)info;
    return FileArchive::getArchiveVoxpackInfo();
}

// ============================================================================
// [VOX-2] vox::FileSystemInterface (0x208d648, 22 slots)
// ============================================================================
// [0] D1: 0x10089e0 (one-way legacy RDI Destroy)
FileSystemInterface::~FileSystemInterface() {
    FileSystemInterface::Destroy(reinterpret_cast<vox::FileSystemInterface::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [2] 0x1009260 -> migrated lib/vox vox_impl_vox_FileSystemInterface_OpenFile_1009260
void * FileSystemInterface::OpenFile(const char *path, int mode) {
    return vox_impl_vox_FileSystemInterface_OpenFile_1009260(reinterpret_cast<uint32_t *>(this), path, static_cast<int32_t>(mode));
}

// [3] 0x10091d0 -> migrated lib/vox vox_impl_vox_FileSystemInterface_CloseFile_ea10091d0_10091d0
int FileSystemInterface::CloseFile(FileInterface *file) {
    return static_cast<int>(vox_impl_vox_FileSystemInterface_CloseFile_ea10091d0_10091d0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint32_t *>(file)));
}

// [4] 0x100c7f0 -> migrated lib/vox vox_impl_vox_FileSystemInterface_SetArchive_100c7f0
int FileSystemInterface::SetArchive(const char *path, bool a3, bool a4, bool a5) {
    return static_cast<int>(vox_impl_vox_FileSystemInterface_SetArchive_100c7f0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<char *>(const_cast<void *>(reinterpret_cast<const void *>(path))), static_cast<int32_t>(a3), static_cast<int32_t>(a4), static_cast<int32_t>(a5)));
}

// [5] 0x100c6d0 -> RDI / native
int FileSystemInterface::AddArchive(const char *path, bool a3, bool a4, bool a5) {
    return FileSystemInterface::AddArchive(reinterpret_cast<Self *>(this), path, a3, a4, a5);
}

// [6] 0x100c580 -> one-way legacy RDI FileSystemInterface::AddFileSegmentArchive
int FileSystemInterface::AddFileSegmentArchive(const char *path, int offset, int size, bool a5, bool a6, bool a7, const char *label) {
    return FileSystemInterface::AddFileSegmentArchive(reinterpret_cast<vox::FileSystemInterface::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<const char *>(path), static_cast<int>(offset), static_cast<int>(size), static_cast<bool>(a5), static_cast<bool>(a6), static_cast<bool>(a7), reinterpret_cast<const char *>(label));
}

// [7] 0x1009050 -> migrated lib/vox vox_impl_vox_FileSystemInterface_AddFolderArchive_1009050
int FileSystemInterface::AddFolderArchive(const char *path, int count, const char **exts, bool a5, bool a6) {
    return static_cast<int>(vox_impl_vox_FileSystemInterface_AddFolderArchive_1009050(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<char *>(const_cast<void *>(reinterpret_cast<const void *>(path))), static_cast<int32_t>(count), reinterpret_cast<char * *>(const_cast<void *>(reinterpret_cast<const void *>(exts))), static_cast<int32_t>(a5), static_cast<int32_t>(a6)));
}

// [8] 0x1009130 -> migrated lib/vox vox_impl_vox_FileSystemInterface_RemoveArchive_1009130
int FileSystemInterface::RemoveArchive(const char *path) {
    return static_cast<int>(vox_impl_vox_FileSystemInterface_RemoveArchive_1009130(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<char *>(const_cast<void *>(reinterpret_cast<const void *>(path)))));
}

// [9] 0x10093c0 -> migrated lib/vox vox_impl_vox_FileSystemInterface_GetArchiveVoxpackInfo_10093c0
int FileSystemInterface::GetArchiveVoxpackInfo(const char *name, FileArchive::VoxpackInfo &info) {
    return static_cast<int>(vox_impl_vox_FileSystemInterface_GetArchiveVoxpackInfo_10093c0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<char *>(const_cast<void *>(reinterpret_cast<const void *>(name))), reinterpret_cast<uint32_t *>(&info)));
}

// [10] 0x1009300 -> migrated lib/vox vox_impl_vox_FileSystemInterface_GetArchiveVoxpackInfo_1009300
int FileSystemInterface::GetArchiveVoxpackInfo(int index, FileArchive::VoxpackInfo &info) {
    return static_cast<int>(vox_impl_vox_FileSystemInterface_GetArchiveVoxpackInfo_1009300(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int32_t>(index), reinterpret_cast<uint32_t *>(&info)));
}

// [11] 0x10086c0 -> one-way legacy RDI FileSystemInterface::GetArchiveCount
int FileSystemInterface::GetArchiveCount() {
    return FileSystemInterface::GetArchiveCount(reinterpret_cast<vox::FileSystemInterface::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [12] 0x1009a90 -> migrated lib/vox vox_impl_vox_FileSystemInterface_PushDirectory_1009a90
int FileSystemInterface::PushDirectory(const char *dir) {
    return static_cast<int>(vox_impl_vox_FileSystemInterface_PushDirectory_1009a90(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<char *>(const_cast<void *>(reinterpret_cast<const void *>(dir)))));
}

// [13] 0x10094c0 -> migrated lib/vox vox_impl_vox_FileSystemInterface_PopDirectory_10094c0
int FileSystemInterface::PopDirectory() {
    return static_cast<int>(vox_impl_vox_FileSystemInterface_PopDirectory_10094c0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// [14] 0x100ab40 -> one-way legacy RDI FileSystemInterface::IsDirectory
int FileSystemInterface::IsDirectory(const char *path, bool &outIsDir) {
    return FileSystemInterface::IsDirectory(reinterpret_cast<vox::FileSystemInterface::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<char *>(const_cast<void *>(reinterpret_cast<const void *>(path))), reinterpret_cast<bool *>(&outIsDir));
}

// [15] 0x100c960 -> RDI / native
void * FileSystemInterface::DoOpenFile(const char *path, int mode) {
    return reinterpret_cast<void *>(FileSystemInterface::OpenFile(this, const_cast<char *>(path), mode));
}

// [16] 0x100b900 -> RDI / native
void * FileSystemInterface::DoOpenArchiveFile(const char *path, FileArchive::FileRange &range, int mode) {
    return reinterpret_cast<void *>(FileSystemInterface::OpenArchiveFile(this, const_cast<char *>(path), &range, mode));
}

// [17] 0x10087a0 -> RDI / native
int FileSystemInterface::DoCloseFile(FileInterface *file) {
    return FileSystemInterface::CloseFile(reinterpret_cast<Self *>(this), reinterpret_cast<FileInterface::Self *>(file));
}

// [18] 0x10086a0 -> RDI / native
int FileSystemInterface::DoCloseArchiveFile(FileInterface *file) {
    return FileSystemInterface::CloseArchiveFile(reinterpret_cast<Self *>(this), reinterpret_cast<FileInterface::Self *>(file));
}

// [19] 0x10088b0 -> RDI / native
int FileSystemInterface::DoRemoveArchive(const char *path) {
    return FileSystemInterface::RemoveArchive(reinterpret_cast<Self *>(this), const_cast<char *>(path));
}

// [20] 0x10095a0 -> RDI / native
int FileSystemInterface::DoAddArchive(const char *path, bool a3, bool a4, bool a5, FileArchive::FileRange range, const char *label) {
    int32_t r0 = 0, r1 = 0, r2 = 0;
    static_assert(sizeof(FileArchive::FileRange) == 12, "FileRange must be 12 bytes");
    std::memcpy(&r0, reinterpret_cast<const uint8_t *>(&range) + 0, 4);
    std::memcpy(&r1, reinterpret_cast<const uint8_t *>(&range) + 4, 4);
    std::memcpy(&r2, reinterpret_cast<const uint8_t *>(&range) + 8, 4);
    return FileSystemInterface::AddArchive(this, reinterpret_cast<FileInterface::Self *>(const_cast<char *>(path)), static_cast<char>(a3), static_cast<char>(a4), static_cast<char>(a5), r0, r1, r2, const_cast<char *>(label));
}

// [21] 0x100a200 -> RDI / native
int FileSystemInterface::DoAddFolderArchive(const char *path, int count, const char **exts, bool a5, bool a6, const char *label) {
    return FileSystemInterface::AddFolderArchive(reinterpret_cast<Self *>(this), const_cast<char *>(path), count, exts, a5, a6, label);
}

// ============================================================================
// [VOX-2] vox::FileSystemStdio (0x208d7a8, 22 slots)
// ============================================================================
// [0] D1: 0x10113e0 (wrapper calling base D1 — MUST be = default to prevent double-free!)
FileSystemStdio::~FileSystemStdio() = default;

// ============================================================================
// [VOX-2] vox::VoxFolderArchive (0x208d768, 10 slots)
// ============================================================================
// [0] D1: 0x100d6c0 (one-way legacy RDI Destroy)
VoxFolderArchive::~VoxFolderArchive() {
    VoxFolderArchive::Destroy(reinterpret_cast<vox::VoxFolderArchive::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [2] 0x100d650 -> RDI / native
int VoxFolderArchive::getFileInfo(const char *path, int &offset, int &size) {
    (void)path; (void)offset; (void)size;
    return VoxFolderArchive::getFileInfo();
}

// [3] 0x100d810 -> RDI / native
int VoxFolderArchive::getFileInfo(const char *path, const char *&outArchiveName, FileRange &outRange) {
    return VoxFolderArchive::getFileInfo(reinterpret_cast<Self *>(this), reinterpret_cast<Self *>(const_cast<char *>(path)), &outArchiveName, reinterpret_cast<FileArchive::FileRange::Self *>(&outRange));
}

// [4] 0x100d660 -> one-way legacy RDI VoxFolderArchive::getZipFileName
void * VoxFolderArchive::getZipFileName() const {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxFolderArchive::getZipFileName(reinterpret_cast<vox::VoxFolderArchive::Self *>(const_cast<void *>(static_cast<const void *>(this))))));
}

// [5] 0x100d670 -> one-way legacy RDI VoxFolderArchive::getArchiveLabelName
void * VoxFolderArchive::getArchiveLabelName() const {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxFolderArchive::getArchiveLabelName(reinterpret_cast<vox::VoxFolderArchive::Self *>(const_cast<void *>(static_cast<const void *>(this))))));
}

// [7] 0x100d690 -> one-way legacy RDI VoxFolderArchive::getFileCount
int VoxFolderArchive::getFileCount() {
    return VoxFolderArchive::getFileCount(reinterpret_cast<vox::VoxFolderArchive::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// ============================================================================
// [VOX-2] vox::CZipReader (0x208d828, 10 slots)
// ============================================================================
// [0] D1: 0x1015c50 (one-way legacy RDI Destroy)
CZipReader::~CZipReader() {
    CZipReader::Destroy(reinterpret_cast<void **>(const_cast<void *>(static_cast<const void *>(this))));
}

// [2] 0x1014770 -> one-way legacy RDI CZipReader::getFileInfo
int CZipReader::getFileInfo(const char *path, int &offset, int &size) {
    return CZipReader::getFileInfo(reinterpret_cast<vox::CZipReader::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<char *>(const_cast<void *>(reinterpret_cast<const void *>(path))), reinterpret_cast<int *>(&offset), reinterpret_cast<int *>(&size));
}

// [4] 0x10117d0 -> one-way legacy RDI CZipReader::getZipFileName
void * CZipReader::getZipFileName() const {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(CZipReader::getZipFileName(reinterpret_cast<vox::CZipReader::Self *>(const_cast<void *>(static_cast<const void *>(this))))));
}

// [5] 0x10117e0 -> one-way legacy RDI CZipReader::getArchiveLabelName
void * CZipReader::getArchiveLabelName() const {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(CZipReader::getArchiveLabelName(reinterpret_cast<vox::CZipReader::Self *>(const_cast<void *>(static_cast<const void *>(this))))));
}

// [6] 0x1015d30 -> one-way legacy RDI CZipReader::isValid
int CZipReader::isValid() {
    return CZipReader::isValid(reinterpret_cast<vox::CZipReader::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [7] 0x10117c0 -> one-way legacy RDI CZipReader::getFileCount
int CZipReader::getFileCount() {
    return CZipReader::getFileCount(reinterpret_cast<vox::CZipReader::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// ============================================================================
// [VOX-2] vox::VoxArchive (0x208dc08, 10 slots)
// ============================================================================
// [0] D1: 0x1056400 (one-way legacy RDI Destroy)
VoxArchive::~VoxArchive() {
    VoxArchive::Destroy(reinterpret_cast<vox::VoxArchive::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [2] 0x1056890 -> one-way legacy RDI VoxArchive::getFileInfo
int VoxArchive::getFileInfo(const char *path, int &offset, int &size) {
    return VoxArchive::getFileInfo(reinterpret_cast<vox::VoxArchive::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<vox::VoxArchive::Self *>(const_cast<void *>(reinterpret_cast<const void *>(path))), reinterpret_cast<int *>(&offset), reinterpret_cast<int *>(&size));
}

// [4] 0x1056380 -> one-way legacy RDI VoxArchive::getZipFileName
void * VoxArchive::getZipFileName() const {
    return VoxArchive::getZipFileName(reinterpret_cast<vox::VoxArchive::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [5] 0x10563a0 -> one-way legacy RDI VoxArchive::getArchiveLabelName
void * VoxArchive::getArchiveLabelName() const {
    return VoxArchive::getArchiveLabelName(reinterpret_cast<vox::VoxArchive::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [6] 0x1057350 -> one-way legacy RDI VoxArchive::isValid
int VoxArchive::isValid() {
    return VoxArchive::isValid(reinterpret_cast<vox::VoxArchive::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [7] 0x1057360 -> one-way legacy RDI VoxArchive::getFileCount
int VoxArchive::getFileCount() {
    return VoxArchive::getFileCount(reinterpret_cast<vox::VoxArchive::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [9] 0x10563c0 -> one-way legacy RDI VoxArchive::getArchiveVoxpackInfo
int VoxArchive::getArchiveVoxpackInfo(VoxpackInfo &info) const {
    return VoxArchive::getArchiveVoxpackInfo(reinterpret_cast<vox::VoxArchive::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<vox::FileArchive::VoxpackInfo *>(&info));
}

// ============================================================================
// [VOX-2] vox::StreamInterface (0x208cba8, 8 slots)
// ============================================================================
// [0] D1: 0xfcf4a0 (trivial empty D1)
StreamInterface::~StreamInterface() = default;

// [4] 0xfcf4e0 -> one-way legacy RDI StreamInterface::Size
int StreamInterface::Size() {
    return StreamInterface::Size(reinterpret_cast<vox::StreamInterface::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// ============================================================================
// [VOX-2] vox::StreamCursorInterface (0x208cb48, 13 slots)
// ============================================================================
// [0] D1: 0xfcf4f0 (trivial empty D1)
StreamCursorInterface::~StreamCursorInterface() = default;

// [8] 0xfcf530 -> one-way legacy RDI StreamCursorInterface::ReadRef
int StreamCursorInterface::ReadRef(uint8_t *&buf, int size) {
    return StreamCursorInterface::ReadRef(reinterpret_cast<vox::StreamCursorInterface::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint8_t **>(&buf), static_cast<int>(size));
}

// [11] 0xfcf570 -> one-way legacy RDI StreamCursorInterface::Size
int StreamCursorInterface::Size() {
    return StreamCursorInterface::Size(reinterpret_cast<vox::StreamCursorInterface::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [12] 0xfcf590 -> RDI / native
int StreamCursorInterface::Serialize(void *serializer, uint64_t flags) {
    (void)serializer; (void)flags;
    return StreamCursorInterface::Serialize();
}

// ============================================================================
// [VOX-2] vox::StreamCFile (0x208d9a8, 8 slots)
// ============================================================================
// [0] D1: 0x103c0b0 (one-way legacy RDI Destroy)
StreamCFile::~StreamCFile() {
    StreamCFile::Destroy(reinterpret_cast<vox::StreamCFile::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [5] 0x103bfc0 -> one-way legacy RDI StreamCFile::CreateNewCursor
int StreamCFile::CreateNewCursor() {
    return StreamCFile::CreateNewCursor(reinterpret_cast<vox::StreamCFile::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [6] 0x103b150 -> migrated lib/vox vox_impl_vox_StreamCFile_DestroyCursor_103b150
int StreamCFile::DestroyCursor(StreamCursorInterface *cursor) {
    return static_cast<int>(vox_impl_vox_StreamCFile_DestroyCursor_103b150(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint32_t *>(cursor)));
}

// ============================================================================
// [VOX-2] vox::StreamCFileCursor (0x208d9e8, 13 slots)
// ============================================================================
// [0] D1: 0x103c120 (one-way legacy RDI Destroy)
StreamCFileCursor::~StreamCFileCursor() {
    StreamCFileCursor::Destroy(reinterpret_cast<vox::StreamCFileCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [2] 0x103b300 -> migrated lib/vox vox_impl_vox_StreamCFileCursor_Init_103b300
void StreamCFileCursor::Init() {
    vox_impl_vox_StreamCFileCursor_Init_103b300(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [3] 0x103b440 -> one-way legacy RDI StreamCFileCursor::Shutdown
void StreamCFileCursor::Shutdown() {
    StreamCFileCursor::Shutdown(reinterpret_cast<vox::StreamCFileCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [4] 0x103b4c0 -> one-way legacy RDI StreamCFileCursor::Seek
int StreamCFileCursor::Seek(int offset, int origin) {
    return StreamCFileCursor::Seek(reinterpret_cast<vox::StreamCFileCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int>(offset), static_cast<int>(origin));
}

// [6] 0x103b5e0 -> one-way legacy RDI StreamCFileCursor::Tell
int StreamCFileCursor::Tell() {
    return StreamCFileCursor::Tell(reinterpret_cast<vox::StreamCFileCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [7] 0x103b190 -> one-way legacy RDI StreamCFileCursor::Read
int StreamCFileCursor::Read(uint8_t *buf, int size) {
    return StreamCFileCursor::Read(reinterpret_cast<vox::StreamCFileCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint8_t *>(buf), static_cast<int>(size));
}

// [9] 0x103b250 -> one-way legacy RDI StreamCFileCursor::EndOfStream
int StreamCFileCursor::EndOfStream() {
    return static_cast<int>(StreamCFileCursor::EndOfStream(reinterpret_cast<vox::StreamCFileCursor::Self *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// [12] 0x103b670 -> RDI / native
int StreamCFileCursor::Serialize(void *serializer, uint64_t flags) {
    return StreamCFileCursor::Serialize(reinterpret_cast<uint32_t *>(this), serializer, static_cast<int>(flags & 0xFFFFFFFFu), static_cast<int16_t>((flags >> 32) & 0xFFFFu));
}

// ============================================================================
// [VOX-2] vox::StreamMemoryBuffer (0x208da48, 8 slots)
// ============================================================================
// [0] D1: 0x103c420 (one-way legacy RDI Destroy)
StreamMemoryBuffer::~StreamMemoryBuffer() {
    StreamMemoryBuffer::Destroy(reinterpret_cast<void **>(const_cast<void *>(static_cast<const void *>(this))));
}

// [5] 0x103c270 -> one-way legacy RDI StreamMemoryBuffer::CreateNewCursor
int StreamMemoryBuffer::CreateNewCursor() {
    return static_cast<int>(reinterpret_cast<uintptr_t>(StreamMemoryBuffer::CreateNewCursor(reinterpret_cast<vox::StreamMemoryBuffer::Self *>(const_cast<void *>(static_cast<const void *>(this))))));
}

// [6] 0x103c230 -> migrated lib/vox vox_impl_vox_StreamMemoryBuffer_DestroyCursor_103c230
int StreamMemoryBuffer::DestroyCursor(StreamCursorInterface *cursor) {
    return static_cast<int>(vox_impl_vox_StreamMemoryBuffer_DestroyCursor_103c230(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint32_t *>(cursor)));
}

// ============================================================================
// [VOX-2] vox::StreamMemoryBufferCursor (0x208da88, 13 slots)
// ============================================================================
// [0] D1: 0x103cc10 (trivial empty D1)
StreamMemoryBufferCursor::~StreamMemoryBufferCursor() = default;

// [4] 0x103c360 -> one-way legacy RDI StreamMemoryBufferCursor::Seek
int StreamMemoryBufferCursor::Seek(int offset, int origin) {
    return StreamMemoryBufferCursor::Seek(reinterpret_cast<vox::StreamMemoryBufferCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int>(offset), static_cast<int>(origin));
}

// [6] 0x103cbf0 -> one-way legacy RDI StreamMemoryBufferCursor::Tell
int StreamMemoryBufferCursor::Tell() {
    return StreamMemoryBufferCursor::Tell(reinterpret_cast<vox::StreamMemoryBufferCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [7] 0x103c5a0 -> one-way legacy RDI StreamMemoryBufferCursor::Read
int StreamMemoryBufferCursor::Read(uint8_t *buf, int size) {
    return static_cast<int>(StreamMemoryBufferCursor::Read(reinterpret_cast<vox::StreamMemoryBufferCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint8_t *>(buf), static_cast<int>(size)));
}

// [8] 0x103c4f0 -> one-way legacy RDI StreamMemoryBufferCursor::ReadRef
int StreamMemoryBufferCursor::ReadRef(uint8_t *&buf, int size) {
    return StreamMemoryBufferCursor::ReadRef(reinterpret_cast<vox::StreamMemoryBufferCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint8_t **>(&buf), static_cast<int>(size));
}

// [9] 0x103c2f0 -> one-way legacy RDI StreamMemoryBufferCursor::EndOfStream
int StreamMemoryBufferCursor::EndOfStream() {
    return StreamMemoryBufferCursor::EndOfStream(reinterpret_cast<vox::StreamMemoryBufferCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [12] 0x103c670 -> RDI / native
int StreamMemoryBufferCursor::Serialize(void *serializer, uint64_t flags) {
    return StreamMemoryBufferCursor::Serialize(reinterpret_cast<uint32_t *>(this), serializer, static_cast<int>(flags & 0xFFFFFFFFu), static_cast<int16_t>((flags >> 32) & 0xFFFFu));
}

// ============================================================================
// [VOX-2] vox::StreamNativeSegmentCursor (0x208db28, 13 slots)
// ============================================================================
// [0] D1: 0x103d1a0 (one-way legacy RDI Destroy)
StreamNativeSegmentCursor::~StreamNativeSegmentCursor() {
    StreamNativeSegmentCursor::Destroy(reinterpret_cast<vox::StreamNativeSegmentCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [4] 0x103ce80 -> one-way legacy RDI StreamNativeSegmentCursor::Seek
int StreamNativeSegmentCursor::Seek(int offset, int origin) {
    return StreamNativeSegmentCursor::Seek(reinterpret_cast<vox::StreamNativeSegmentCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int>(offset), static_cast<int>(origin));
}

// [6] 0x103ce00 -> one-way legacy RDI StreamNativeSegmentCursor::Tell
int StreamNativeSegmentCursor::Tell() {
    return StreamNativeSegmentCursor::Tell(reinterpret_cast<vox::StreamNativeSegmentCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [7] 0x103ccf0 -> one-way legacy RDI StreamNativeSegmentCursor::Read
int StreamNativeSegmentCursor::Read(uint8_t *buf, int size) {
    return StreamNativeSegmentCursor::Read(reinterpret_cast<vox::StreamNativeSegmentCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint8_t *>(buf), static_cast<int>(size));
}

// [9] 0x103cc60 -> one-way legacy RDI StreamNativeSegmentCursor::EndOfStream
int StreamNativeSegmentCursor::EndOfStream() {
    return static_cast<int>(StreamNativeSegmentCursor::EndOfStream(reinterpret_cast<vox::StreamNativeSegmentCursor::Self *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// ============================================================================
// [VOX-2] vox::StreamNativeSegment (0x208dae8, 8 slots)
// ============================================================================
// [0] D1: 0x103d150 (trivial empty D1)
StreamNativeSegment::~StreamNativeSegment() = default;

// [5] 0x103d0b0 -> one-way legacy RDI StreamNativeSegment::CreateNewCursor
int StreamNativeSegment::CreateNewCursor() {
    return static_cast<int>(reinterpret_cast<uintptr_t>(StreamNativeSegment::CreateNewCursor(reinterpret_cast<vox::StreamNativeSegment::Self *>(const_cast<void *>(static_cast<const void *>(this))))));
}

// [6] 0x103cfd0 -> migrated lib/vox vox_impl_vox_StreamNativeSegment_DestroyCursor_103cfd0
int StreamNativeSegment::DestroyCursor(StreamCursorInterface *cursor) {
    return static_cast<int>(vox_impl_vox_StreamNativeSegment_DestroyCursor_103cfd0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint32_t *>(cursor)));
}

namespace vs {

// ============================================================================
// [VOX-2] vox::vs::VSStream (0x208ca28, 8 slots)
// ============================================================================
// [0] D1: 0xfcd090 (one-way migrated lib/vox vox_impl_vox_vs_VSStream_Destroy_fcd090)
VSStream::~VSStream() {
    vox_impl_vox_vs_VSStream_Destroy_fcd090(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [6] 0xfccf20 -> migrated lib/vox vox_impl_vox_vs_VSStream_DestroyCursor_fccf20
int VSStream::DestroyCursor(StreamCursorInterface *cursor) {
    return static_cast<int>(vox_impl_vox_vs_VSStream_DestroyCursor_fccf20(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint32_t *>(cursor)));
}

// ============================================================================
// [VOX-2] vox::vs::VSStreamCursor (0x208ca68, 14 slots)
// ============================================================================
// [0] D1: 0xfcf5c0 (trivial empty D1)
VSStreamCursor::~VSStreamCursor() = default;

// [11] 0xfcce90 -> one-way legacy RDI VSStreamCursor::Size
int VSStreamCursor::Size() {
    return VSStreamCursor::Size(reinterpret_cast<vox::vs::VSStreamCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// ============================================================================
// [VOX-2] vox::vs::VSFileStreamCursor (0x208caa8, 14 slots)
// ============================================================================
// [0] D1: 0xfcf5f0 (one-way legacy RDI Destroy)
VSFileStreamCursor::~VSFileStreamCursor() {
    VSFileStreamCursor::Destroy(reinterpret_cast<vox::vs::VSFileStreamCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [4] 0xfcd180 -> migrated lib/vox vox_impl_vox_vs_VSFileStreamCursor_Seek_fcd180
int VSFileStreamCursor::Seek(int offset, int origin) {
    return static_cast<int>(vox_impl_vox_vs_VSFileStreamCursor_Seek_fcd180(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int32_t>(offset), static_cast<int32_t>(origin)));
}

// [6] 0xfcd2a0 -> migrated lib/vox vox_impl_vox_vs_VSFileStreamCursor_Tell_fcd2a0
int VSFileStreamCursor::Tell() {
    return static_cast<int>(vox_impl_vox_vs_VSFileStreamCursor_Tell_fcd2a0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// [7] 0xfcd330 -> migrated lib/vox vox_impl_vox_vs_VSFileStreamCursor_Read_fcd330
int VSFileStreamCursor::Read(uint8_t *buf, int size) {
    return static_cast<int>(vox_impl_vox_vs_VSFileStreamCursor_Read_fcd330(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint8_t *>(buf), static_cast<int32_t>(size)));
}

// [9] 0xfcd460 -> migrated lib/vox vox_impl_vox_vs_VSFileStreamCursor_EndOfStream_fcd460
int VSFileStreamCursor::EndOfStream() {
    return static_cast<int>(vox_impl_vox_vs_VSFileStreamCursor_EndOfStream_fcd460(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// [13] 0xfcceb0 -> one-way legacy RDI VSFileStreamCursor::Copy
void VSFileStreamCursor::Copy(VSStreamCursor *other) {
    VSFileStreamCursor::Copy(reinterpret_cast<vox::vs::VSFileStreamCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<vox::vs::VSStreamCursor::Self *>(other));
}

// ============================================================================
// [VOX-2] vox::vs::VSBufferStreamCursor (0x208cae8, 14 slots)
// ============================================================================
// [0] D1: 0xfcf720 (one-way legacy RDI Destroy)
VSBufferStreamCursor::~VSBufferStreamCursor() {
    VSBufferStreamCursor::Destroy(reinterpret_cast<vox::vs::VSBufferStreamCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [2] 0xfce200 -> one-way legacy RDI VSBufferStreamCursor::Init
void VSBufferStreamCursor::Init() {
    VSBufferStreamCursor::Init(reinterpret_cast<vox::vs::VSBufferStreamCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [3] 0xfce170 -> migrated lib/vox vox_impl_vox_vs_VSBufferStreamCursor_Shutdown_fce170
void VSBufferStreamCursor::Shutdown() {
    vox_impl_vox_vs_VSBufferStreamCursor_Shutdown_fce170(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [4] 0xfcd520 -> migrated lib/vox vox_impl_vox_vs_VSBufferStreamCursor_Seek_fcd520
int VSBufferStreamCursor::Seek(int offset, int origin) {
    return static_cast<int>(vox_impl_vox_vs_VSBufferStreamCursor_Seek_fcd520(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int32_t>(offset), static_cast<int32_t>(origin)));
}

// [6] 0xfcd5e0 -> migrated lib/vox vox_impl_vox_vs_VSBufferStreamCursor_Tell_fcd5e0
int VSBufferStreamCursor::Tell() {
    return static_cast<int>(vox_impl_vox_vs_VSBufferStreamCursor_Tell_fcd5e0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// [7] 0xfccfe0 -> migrated lib/vox vox_impl_vox_vs_VSBufferStreamCursor_Read_fccfe0
int VSBufferStreamCursor::Read(uint8_t *buf, int size) {
    return static_cast<int>(vox_impl_vox_vs_VSBufferStreamCursor_Read_fccfe0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint8_t *>(buf), static_cast<int32_t>(size)));
}

// [9] 0xfccf60 -> migrated lib/vox vox_impl_vox_vs_VSBufferStreamCursor_EndOfStream_fccf60
int VSBufferStreamCursor::EndOfStream() {
    return static_cast<int>(vox_impl_vox_vs_VSBufferStreamCursor_EndOfStream_fccf60(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// [13] 0xfce0e0 -> one-way legacy RDI VSBufferStreamCursor::Copy
void VSBufferStreamCursor::Copy(VSStreamCursor *other) {
    VSBufferStreamCursor::Copy(reinterpret_cast<vox::vs::VSBufferStreamCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<vox::vs::VSStreamCursor::Self *>(other));
}

} // namespace vs

// ============================================================================
// [VOX-3] vox::DecoderInterface (0x206af28, 8 slots)
// ============================================================================
// [0] D1: 0xbc1800 (trivial empty D1)
DecoderInterface::~DecoderInterface() = default;

// [2] 0xbc1820 -> RDI / native
void DecoderInterface::Init() {
}

// [3] 0xbc1830 -> RDI / native
void DecoderInterface::Shutdown() {
}

// ============================================================================
// [VOX-3] vox::DecoderCursorInterface (0x208cd28, 16 slots)
// ============================================================================
// [0] D1: 0xfdf710 (trivial empty D1)
DecoderCursorInterface::~DecoderCursorInterface() = default;

// [5] 0xfdf750 -> one-way legacy RDI DecoderCursorInterface::DecodeRef
int DecoderCursorInterface::DecodeRef(void *&buf, int size) {
    return DecoderCursorInterface::DecodeRef(reinterpret_cast<vox::DecoderCursorInterface::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<void **>(&buf), static_cast<int>(size));
}

// [8] 0xfdf790 -> one-way legacy RDI DecoderCursorInterface::Reset
void DecoderCursorInterface::Reset() {
    DecoderCursorInterface::Reset(reinterpret_cast<vox::DecoderCursorInterface::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [10] 0xfdf7c0 -> RDI / native
void DecoderCursorInterface::Rewind(int samples) {
    (void)samples;
    DecoderCursorInterface::Rewind();
}

// [12] 0xfdf7d0 -> one-way legacy RDI DecoderCursorInterface::SetLoop
void DecoderCursorInterface::SetLoop(bool loop) {
    DecoderCursorInterface::SetLoop(reinterpret_cast<vox::DecoderCursorInterface::Self *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<bool>(loop));
}

// [13] 0xfdf7e0 -> one-way legacy RDI DecoderCursorInterface::GetStreamCursor
void * DecoderCursorInterface::GetStreamCursor() {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(DecoderCursorInterface::GetStreamCursor(reinterpret_cast<vox::DecoderCursorInterface::Self *>(const_cast<void *>(static_cast<const void *>(this))))));
}

// [15] 0xfdf800 -> RDI / native
int DecoderCursorInterface::Serialize(void *serializer, uint64_t flags) {
    (void)serializer; (void)flags;
    return DecoderCursorInterface::Serialize();
}

// ============================================================================
// [VOX-3] vox::DecoderRaw (0x208cc88, 8 slots)
// ============================================================================
// [0] D1: 0xfdf870 (trivial empty D1)
DecoderRaw::~DecoderRaw() = default;

// [4] 0xfdf6a0 -> one-way legacy RDI DecoderRaw::CreateNewCursor
void * DecoderRaw::CreateNewCursor(StreamCursorInterface *streamCursor) {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(DecoderRaw::CreateNewCursor(reinterpret_cast<vox::DecoderRaw::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<vox::StreamCursorInterface::Self *>(streamCursor))));
}

// [5] 0xfdead0 -> migrated lib/vox vox_impl_vox_DecoderRaw_DestroyCursor_fdead0
int DecoderRaw::DestroyCursor(DecoderCursorInterface *cursor) {
    return static_cast<int>(vox_impl_vox_DecoderRaw_DestroyCursor_fdead0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint32_t *>(cursor)));
}

// [7] 0xfdf820 -> one-way legacy RDI DecoderRaw::GetParam
int DecoderRaw::GetParam() {
    return static_cast<int>(reinterpret_cast<uintptr_t>(DecoderRaw::GetParam(reinterpret_cast<vox::DecoderRaw::Self *>(const_cast<void *>(static_cast<const void *>(this))))));
}

// ============================================================================
// [VOX-3] vox::DecoderRawCursor (0x208ccc8, 16 slots)
// ============================================================================
// [0] D1: 0xfdf830 (trivial empty D1)
DecoderRawCursor::~DecoderRawCursor() = default;

// [4] 0xfded70 -> migrated lib/vox vox_impl_vox_DecoderRawCursor_Decode_fded70
int DecoderRawCursor::Decode(void *buf, int size) {
    return static_cast<int>(vox_impl_vox_DecoderRawCursor_Decode_fded70(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<char *>(buf), static_cast<int32_t>(size)));
}

// [5] 0xfdec60 -> migrated lib/vox vox_impl_vox_DecoderRawCursor_DecodeRef_fdec60
int DecoderRawCursor::DecodeRef(void *&buf, int size) {
    return static_cast<int>(vox_impl_vox_DecoderRawCursor_DecodeRef_fdec60(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<void * *>(&buf), static_cast<int32_t>(size)));
}

// [6] 0xfdeb10 -> migrated lib/vox vox_impl_vox_DecoderRawCursor_HasData_fdeb10
int DecoderRawCursor::HasData() {
    return static_cast<int>(vox_impl_vox_DecoderRawCursor_HasData_fdeb10(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// [7] 0xfdee40 -> migrated lib/vox vox_impl_vox_DecoderRawCursor_IsSeekable_fdee40
int DecoderRawCursor::IsSeekable() {
    return static_cast<int>(vox_impl_vox_DecoderRawCursor_IsSeekable_fdee40(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// [11] 0xfdebc0 -> migrated lib/vox vox_impl_vox_DecoderRawCursor_Seek_fdebc0
int DecoderRawCursor::Seek(unsigned int pos) {
    return static_cast<int>(vox_impl_vox_DecoderRawCursor_Seek_fdebc0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<uint32_t>(pos)));
}

// [14] 0xfdf850 -> one-way legacy RDI DecoderRawCursor::AllowBufferReference
int DecoderRawCursor::AllowBufferReference() {
    return DecoderRawCursor::AllowBufferReference(reinterpret_cast<vox::DecoderRawCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [15] 0xfdeed0 -> RDI / native
int DecoderRawCursor::Serialize(void *serializer, uint64_t flags) {
    return DecoderRawCursor::Serialize(reinterpret_cast<uint32_t *>(this), serializer, static_cast<int>(flags & 0xFFFFFFFFu), static_cast<char>((flags >> 32) & 0xFFu));
}

// ============================================================================
// [VOX-3] vox::DecoderMPC8 (0x208cd88, 8 slots)
// ============================================================================
// [0] D1: 0xfe0d00 (trivial empty D1)
DecoderMPC8::~DecoderMPC8() = default;

// [4] 0xfe0760 -> one-way legacy RDI DecoderMPC8::CreateNewCursor
void * DecoderMPC8::CreateNewCursor(StreamCursorInterface *streamCursor) {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(DecoderMPC8::CreateNewCursor(reinterpret_cast<vox::DecoderMPC8::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<vox::StreamCursorInterface::Self *>(streamCursor))));
}

// [5] 0xfdf920 -> migrated lib/vox vox_impl_vox_DecoderMPC8_DestroyCursor_fdf920
int DecoderMPC8::DestroyCursor(DecoderCursorInterface *cursor) {
    return static_cast<int>(vox_impl_vox_DecoderMPC8_DestroyCursor_fdf920(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint32_t *>(cursor)));
}

// ============================================================================
// [VOX-3] vox::DecoderMPC8Cursor (0x208cdc8, 16 slots)
// ============================================================================
// [0] D1: 0xfdfd30 (one-way migrated lib/vox vox_impl_vox_DecoderMPC8Cursor_Destroy_fdfd30)
DecoderMPC8Cursor::~DecoderMPC8Cursor() {
    vox_impl_vox_DecoderMPC8Cursor_Destroy_fdfd30(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [4] 0xfe0940 -> one-way legacy RDI DecoderMPC8Cursor::Decode
int DecoderMPC8Cursor::Decode(void *buf, int size) {
    return DecoderMPC8Cursor::Decode(reinterpret_cast<vox::DecoderMPC8Cursor::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<int16_t *>(buf), static_cast<int>(size));
}

// [6] 0xfdf960 -> one-way legacy RDI DecoderMPC8Cursor::HasData
int DecoderMPC8Cursor::HasData() {
    return static_cast<int>(DecoderMPC8Cursor::HasData(reinterpret_cast<vox::DecoderMPC8Cursor::Self *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// [7] 0xfdfe10 -> migrated lib/vox vox_impl_vox_DecoderMPC8Cursor_IsSeekable_fdfe10
int DecoderMPC8Cursor::IsSeekable() {
    return static_cast<int>(vox_impl_vox_DecoderMPC8Cursor_IsSeekable_fdfe10(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// [11] 0xfdf9b0 -> one-way legacy RDI DecoderMPC8Cursor::Seek
int DecoderMPC8Cursor::Seek(unsigned int pos) {
    return DecoderMPC8Cursor::Seek(reinterpret_cast<vox::DecoderMPC8Cursor::Self *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<unsigned int>(pos));
}

// [15] 0xfdfea0 -> RDI / native
int DecoderMPC8Cursor::Serialize(void *serializer, uint64_t flags) {
    return DecoderMPC8Cursor::Serialize(reinterpret_cast<uint32_t *>(this), serializer, static_cast<int>(flags & 0xFFFFFFFFu), static_cast<char>((flags >> 32) & 0xFFu));
}

// ============================================================================
// [VOX-3] vox::DecoderMSWavCursor (0x208ce68, 16 slots)
// ============================================================================
// [0] D1: 0xfe5be0 (one-way migrated lib/vox vox_impl_vox_DecoderMSWavCursor_Destroy_fe5be0)
DecoderMSWavCursor::~DecoderMSWavCursor() {
    vox_impl_vox_DecoderMSWavCursor_Destroy_fe5be0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [4] 0xfe5b50 -> migrated lib/vox vox_impl_vox_DecoderMSWavCursor_Decode_fe5b50
int DecoderMSWavCursor::Decode(void *buf, int size) {
    return static_cast<int>(vox_impl_vox_DecoderMSWavCursor_Decode_fe5b50(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<void *>(buf), static_cast<int32_t>(size)));
}

// [6] 0xfe59d0 -> migrated lib/vox vox_impl_vox_DecoderMSWavCursor_HasData_fe59d0
int DecoderMSWavCursor::HasData() {
    return static_cast<int>(vox_impl_vox_DecoderMSWavCursor_HasData_fe59d0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// [7] 0xfe5ad0 -> migrated lib/vox vox_impl_vox_DecoderMSWavCursor_IsSeekable_fe5ad0
int DecoderMSWavCursor::IsSeekable() {
    return static_cast<int>(vox_impl_vox_DecoderMSWavCursor_IsSeekable_fe5ad0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// [11] 0xfe5a50 -> migrated lib/vox vox_impl_vox_DecoderMSWavCursor_Seek_fe5a50
int DecoderMSWavCursor::Seek(unsigned int pos) {
    return static_cast<int>(vox_impl_vox_DecoderMSWavCursor_Seek_fe5a50(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<uint32_t>(pos)));
}

// [12] 0xfe5970 -> one-way legacy RDI DecoderMSWavCursor::SetLoop
void DecoderMSWavCursor::SetLoop(bool loop) {
    DecoderMSWavCursor::SetLoop(reinterpret_cast<vox::DecoderMSWavCursor::Self *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<bool>(loop));
}

// [15] 0xfe60b0 -> RDI / native
int DecoderMSWavCursor::Serialize(void *serializer, uint64_t flags) {
    return DecoderMSWavCursor::Serialize(reinterpret_cast<uint32_t *>(this), serializer, static_cast<int>(flags & 0xFFFFFFFFu), static_cast<char>((flags >> 32) & 0xFFu));
}

// ============================================================================
// [VOX-3] vox::DecoderMSWav (0x208ce28, 8 slots)
// ============================================================================
// [0] D1: 0xfe5e50 (one-way legacy RDI Destroy)
DecoderMSWav::~DecoderMSWav() {
    DecoderMSWav::Destroy(reinterpret_cast<vox::DecoderMSWav::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [4] 0xfe7050 -> one-way legacy RDI DecoderMSWav::CreateNewCursor
void * DecoderMSWav::CreateNewCursor(StreamCursorInterface *streamCursor) {
    return reinterpret_cast<void *>(DecoderMSWav::CreateNewCursor(reinterpret_cast<vox::DecoderMSWav::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<vox::StreamCursorInterface::Self *>(streamCursor)));
}

// [5] 0xfe5990 -> migrated lib/vox vox_impl_vox_DecoderMSWav_DestroyCursor_fe5990
int DecoderMSWav::DestroyCursor(DecoderCursorInterface *cursor) {
    return static_cast<int>(vox_impl_vox_DecoderMSWav_DestroyCursor_fe5990(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint32_t *>(cursor)));
}

// ============================================================================
// [VOX-3] vox::DecoderStbVorbis (0x208cf88, 8 slots)
// ============================================================================
// [0] D1: 0xfe9300 (one-way legacy RDI Destroy)
DecoderStbVorbis::~DecoderStbVorbis() {
    DecoderStbVorbis::Destroy(reinterpret_cast<vox::DecoderStbVorbis::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [4] 0xfea1c0 -> one-way legacy RDI DecoderStbVorbis::CreateNewCursor
void * DecoderStbVorbis::CreateNewCursor(StreamCursorInterface *streamCursor) {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(DecoderStbVorbis::CreateNewCursor(reinterpret_cast<vox::DecoderStbVorbis::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<vox::StreamCursorInterface::Self *>(streamCursor))));
}

// [5] 0xfe9390 -> migrated lib/vox vox_impl_vox_DecoderStbVorbis_DestroyCursor_fe9390
int DecoderStbVorbis::DestroyCursor(DecoderCursorInterface *cursor) {
    return static_cast<int>(vox_impl_vox_DecoderStbVorbis_DestroyCursor_fe9390(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint32_t *>(cursor)));
}

// ============================================================================
// [VOX-3] vox::DecoderStbVorbisCursor (0x208cfc8, 16 slots)
// ============================================================================
// [0] D1: 0xfe94c0 (one-way migrated lib/vox vox_impl_vox_DecoderStbVorbisCursor_Destroy_fe94c0)
DecoderStbVorbisCursor::~DecoderStbVorbisCursor() {
    vox_impl_vox_DecoderStbVorbisCursor_Destroy_fe94c0(reinterpret_cast<int32_t * *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [4] 0xfe9590 -> migrated lib/vox vox_impl_vox_DecoderStbVorbisCursor_Decode_fe9590
int DecoderStbVorbisCursor::Decode(void *buf, int size) {
    return static_cast<int>(vox_impl_vox_DecoderStbVorbisCursor_Decode_fe9590(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint32_t *>(buf), static_cast<uint32_t>(size)));
}

// [6] 0xfe93d0 -> one-way legacy RDI DecoderStbVorbisCursor::HasData
int DecoderStbVorbisCursor::HasData() {
    return static_cast<int>(DecoderStbVorbisCursor::HasData(reinterpret_cast<vox::DecoderStbVorbisCursor::Self *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// [7] 0xfe96c0 -> migrated lib/vox vox_impl_vox_DecoderStbVorbisCursor_IsSeekable_fe96c0
int DecoderStbVorbisCursor::IsSeekable() {
    return static_cast<int>(vox_impl_vox_DecoderStbVorbisCursor_IsSeekable_fe96c0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// [11] 0xfe9420 -> migrated lib/vox vox_impl_vox_DecoderStbVorbisCursor_Seek_fe9420
int DecoderStbVorbisCursor::Seek(unsigned int pos) {
    return static_cast<int>(vox_impl_vox_DecoderStbVorbisCursor_Seek_fe9420(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<uint32_t>(pos)));
}

// [15] 0xfe9750 -> RDI / native
int DecoderStbVorbisCursor::Serialize(void *serializer, uint64_t flags) {
    return DecoderStbVorbisCursor::Serialize(this, serializer, static_cast<int>(flags & 0xFFFFFFFFu), static_cast<char>((flags >> 32) & 0xFFu));
}

// ============================================================================
// [VOX-3] vox::DecoderNative (0x208d028, 8 slots)
// ============================================================================
// [0] D1: 0xfed9f0 (one-way legacy RDI Destroy)
DecoderNative::~DecoderNative() {
    DecoderNative::Destroy(reinterpret_cast<void **>(const_cast<void *>(static_cast<const void *>(this))));
}

// [4] 0xfef910 -> one-way legacy RDI DecoderNative::CreateNewCursor
void * DecoderNative::CreateNewCursor(StreamCursorInterface *streamCursor) {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(DecoderNative::CreateNewCursor(reinterpret_cast<vox::DecoderNative::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<vox::StreamCursorInterface::Self *>(streamCursor))));
}

// [5] 0xfea250 -> migrated lib/vox vox_impl_vox_DecoderNative_DestroyCursor_fea250
int DecoderNative::DestroyCursor(DecoderCursorInterface *cursor) {
    return static_cast<int>(vox_impl_vox_DecoderNative_DestroyCursor_fea250(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint32_t *>(cursor)));
}

// ============================================================================
// [VOX-3] vox::VoxMSWavSubDecoder (0x208cee0, 5 slots)
// ============================================================================
// [0] D1: 0xfe7fb0 (trivial empty D1)
VoxMSWavSubDecoder::~VoxMSWavSubDecoder() = default;

// ============================================================================
// [VOX-3] vox::VoxMSWavSubDecoderPCM (0x208cf38, 5 slots)
// ============================================================================
// [0] D1: 0xfe89d0 (one-way legacy RDI Destroy)
VoxMSWavSubDecoderPCM::~VoxMSWavSubDecoderPCM() {
    VoxMSWavSubDecoderPCM::Destroy(reinterpret_cast<void **>(const_cast<void *>(static_cast<const void *>(this))));
}

// [2] 0xfe9240 -> migrated lib/vox vox_impl_vox_VoxMSWavSubDecoderPCM_Decode_fe9240
int VoxMSWavSubDecoderPCM::Decode(void *buf, int size) {
    return static_cast<int>(vox_impl_vox_VoxMSWavSubDecoderPCM_Decode_fe9240(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<char *>(buf), static_cast<int32_t>(size)));
}

// [3] 0xfe8ac0 -> migrated lib/vox vox_impl_vox_VoxMSWavSubDecoderPCM_Seek_fe8ac0
int VoxMSWavSubDecoderPCM::Seek(unsigned int pos) {
    return static_cast<int>(vox_impl_vox_VoxMSWavSubDecoderPCM_Seek_fe8ac0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<uint32_t>(pos)));
}

// [4] 0xfe8a70 -> one-way legacy RDI VoxMSWavSubDecoderPCM::HasData
int VoxMSWavSubDecoderPCM::HasData() {
    return static_cast<int>(VoxMSWavSubDecoderPCM::HasData(reinterpret_cast<vox::VoxMSWavSubDecoderPCM::Self *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// ============================================================================
// [VOX-3] vox::VoxMSWavSubDecoderIMAADPCM (0x208cec0, 5 slots)
// ============================================================================
// [0] D1: 0xfe70e0 (one-way legacy RDI Destroy)
VoxMSWavSubDecoderIMAADPCM::~VoxMSWavSubDecoderIMAADPCM() {
    VoxMSWavSubDecoderIMAADPCM::Destroy(reinterpret_cast<void **>(const_cast<void *>(static_cast<const void *>(this))));
}

// [2] 0xfe7d10 -> migrated lib/vox VoxMSWavSubDecoderIMAADPCM_Decode
int VoxMSWavSubDecoderIMAADPCM::Decode(void *buf, int size) {
    return static_cast<int>(VoxMSWavSubDecoderIMAADPCM_Decode(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<char *>(buf), static_cast<int32_t>(size)));
}

// [3] 0xfe7e90 -> migrated lib/vox VoxMSWavSubDecoderIMAADPCM_Seek
int VoxMSWavSubDecoderIMAADPCM::Seek(unsigned int pos) {
    return static_cast<int>(VoxMSWavSubDecoderIMAADPCM_Seek(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<uint32_t>(pos)));
}

// [4] 0xfe71a0 -> one-way legacy RDI VoxMSWavSubDecoderIMAADPCM::HasData
int VoxMSWavSubDecoderIMAADPCM::HasData() {
    return static_cast<int>(VoxMSWavSubDecoderIMAADPCM::HasData(reinterpret_cast<vox::VoxMSWavSubDecoderIMAADPCM::Self *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// ============================================================================
// [VOX-3] vox::VoxMSWavSubDecoderMSADPCM (0x208cf10, 5 slots)
// ============================================================================
// [0] D1: 0xfe8000 (one-way legacy RDI Destroy)
VoxMSWavSubDecoderMSADPCM::~VoxMSWavSubDecoderMSADPCM() {
    VoxMSWavSubDecoderMSADPCM::Destroy(reinterpret_cast<void **>(const_cast<void *>(static_cast<const void *>(this))));
}

// [2] 0xfe8730 -> migrated lib/vox vox_impl_vox_VoxMSWavSubDecoderMSADPCM_Decode_fe8730
int VoxMSWavSubDecoderMSADPCM::Decode(void *buf, int size) {
    return static_cast<int>(vox_impl_vox_VoxMSWavSubDecoderMSADPCM_Decode_fe8730(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<char *>(buf), static_cast<int32_t>(size)));
}

// [3] 0xfe88b0 -> migrated lib/vox VoxMSWavSubDecoderMSADPCM_Seek
int VoxMSWavSubDecoderMSADPCM::Seek(unsigned int pos) {
    return static_cast<int>(VoxMSWavSubDecoderMSADPCM_Seek(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<uint32_t>(pos)));
}

// [4] 0xfe80a0 -> one-way legacy RDI VoxMSWavSubDecoderMSADPCM::HasData
int VoxMSWavSubDecoderMSADPCM::HasData() {
    return static_cast<int>(VoxMSWavSubDecoderMSADPCM::HasData(reinterpret_cast<vox::VoxMSWavSubDecoderMSADPCM::Self *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// ============================================================================
// [VOX-3] vox::VoxNativeSubDecoder (0x208d1c8, 14 slots)
// ============================================================================
// [0] D1: 0xff8100 (trivial empty D1)
VoxNativeSubDecoder::~VoxNativeSubDecoder() = default;

// [2] 0xff4d10 -> one-way legacy RDI VoxNativeSubDecoder::HasData
int VoxNativeSubDecoder::HasData() {
    return VoxNativeSubDecoder::HasData(reinterpret_cast<vox::VoxNativeSubDecoder::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [4] 0xff4dd0 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoder_Reset_ff4dd0
void VoxNativeSubDecoder::Reset() {
    vox_impl_vox_VoxNativeSubDecoder_Reset_ff4dd0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// ============================================================================
// [VOX-3] vox::DecoderNativeCursor (0x208d068, 16 slots)
// ============================================================================
// [0] D1: 0xfea3d0 (one-way migrated lib/vox vox_impl_vox_DecoderNativeCursor_Destroy_fea3d0)
DecoderNativeCursor::~DecoderNativeCursor() {
    vox_impl_vox_DecoderNativeCursor_Destroy_fea3d0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [4] 0xfec440 -> migrated lib/vox vox_impl_vox_DecoderNativeCursor_Decode_fec440
int DecoderNativeCursor::Decode(void *buf, int size) {
    return static_cast<int>(vox_impl_vox_DecoderNativeCursor_Decode_fec440(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<int16_t *>(buf), static_cast<int32_t>(size)));
}

// [6] 0xfea290 -> migrated lib/vox vox_impl_vox_DecoderNativeCursor_HasData_fea290
int DecoderNativeCursor::HasData() {
    return static_cast<int>(vox_impl_vox_DecoderNativeCursor_HasData_fea290(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// [8] 0xfea310 -> migrated lib/vox vox_impl_vox_DecoderNativeCursor_Reset_fea310
void DecoderNativeCursor::Reset() {
    vox_impl_vox_DecoderNativeCursor_Reset_fea310(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [9] 0xfec3d0 -> one-way legacy RDI DecoderNativeCursor::GetRewindLimit
int DecoderNativeCursor::GetRewindLimit() {
    return DecoderNativeCursor::GetRewindLimit(reinterpret_cast<vox::VoxNativeSubDecoder::Self **>(const_cast<void *>(static_cast<const void *>(this))));
}

// [10] 0xfec1b0 -> migrated lib/vox vox_impl_vox_DecoderNativeCursor_Rewind_fec1b0
void DecoderNativeCursor::Rewind(int samples) {
    vox_impl_vox_DecoderNativeCursor_Rewind_fec1b0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int32_t>(samples));
}

// [11] 0xfec120 -> migrated lib/vox vox_impl_vox_DecoderNativeCursor_Seek_fec120
int DecoderNativeCursor::Seek(unsigned int pos) {
    return static_cast<int>(vox_impl_vox_DecoderNativeCursor_Seek_fec120(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<uint32_t>(pos)));
}

// [12] 0xfec0f0 -> RDI / native
void DecoderNativeCursor::SetLoop(bool loop) {
    (void)loop;
    DecoderNativeCursor::SetLoop(reinterpret_cast<VoxNativeSubDecoder::Self **>(this));
}

// [15] 0xfec640 -> RDI / native
int DecoderNativeCursor::Serialize(void *serializer, uint64_t flags) {
    return DecoderNativeCursor::Serialize(reinterpret_cast<VoxNativeSubDecoder::Self **>(this), serializer, static_cast<int>(flags & 0xFFFFFFFFu), static_cast<char>((flags >> 32) & 0xFFu));
}

// ============================================================================
// [VOX-3] vox::VoxNativeSubDecoderPCM (0x208d3c8, 14 slots)
// ============================================================================
// [0] D1: 0xffd840 (trivial empty D1)
VoxNativeSubDecoderPCM::~VoxNativeSubDecoderPCM() = default;

// [3] 0xffe6b0 -> RDI / native
int VoxNativeSubDecoderPCM::Seek(unsigned int pos) {
    (void)pos;
    return VoxNativeSubDecoderPCM::Seek();
}

// [4] 0xffe4a0 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderPCM_Reset_ffe4a0
void VoxNativeSubDecoderPCM::Reset() {
    vox_impl_vox_VoxNativeSubDecoderPCM_Reset_ffe4a0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [5] 0xffda20 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderPCM_DecodeCurrentSegmentWithOffset_ffda20
int VoxNativeSubDecoderPCM::DecodeCurrentSegmentWithOffset(void *buf, int size) {
    return static_cast<int>(vox_impl_vox_VoxNativeSubDecoderPCM_DecodeCurrentSegmentWithOffset_ffda20(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<char *>(buf), static_cast<int32_t>(size)));
}

// [6] 0xffdcf0 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderPCM_DecodeSegment_ffdcf0
int VoxNativeSubDecoderPCM::DecodeSegment(void *buf, int size, uint32_t *segState) {
    return static_cast<int>(vox_impl_vox_VoxNativeSubDecoderPCM_DecodeSegment_ffdcf0(reinterpret_cast<uint32_t *>(this), buf, static_cast<int32_t>(size), segState));
}

// [8] 0xffe6d0 -> RDI / native
void VoxNativeSubDecoderPCM::ReleaseDecodingBuffer(int bufIdx) {
    (void)bufIdx;
    VoxNativeSubDecoderPCM::ReleaseDecodingBuffer();
}

// [9] 0xffd930 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderPCM_Seek_ffd930
int VoxNativeSubDecoderPCM::Seek(int samplePos, uint32_t *segState) {
    return static_cast<int>(vox_impl_vox_VoxNativeSubDecoderPCM_Seek_ffd930(this, static_cast<int32_t>(samplePos), segState));
}

// [10] 0xffd860 -> one-way legacy RDI VoxNativeSubDecoderPCM::SetCurrentSegmentInitialPosition
unsigned int VoxNativeSubDecoderPCM::SetCurrentSegmentInitialPosition(unsigned int pos) {
    return static_cast<unsigned int>(reinterpret_cast<uintptr_t>(VoxNativeSubDecoderPCM::SetCurrentSegmentInitialPosition(reinterpret_cast<vox::VoxNativeSubDecoderPCM::Self *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<unsigned int>(pos))));
}

// [11] 0xffe6e0 -> RDI / native
void VoxNativeSubDecoderPCM::SetDecodingBufferToSegmentPosition(uint32_t *segState) {
    (void)segState;
    VoxNativeSubDecoderPCM::SetDecodingBufferToSegmentPosition();
}

// [12] 0xffdf70 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderPCM_EmulateDecodeCurrentSegmentWithOffset_ffdf70
int VoxNativeSubDecoderPCM::EmulateDecodeCurrentSegmentWithOffset(int size) {
    return static_cast<int>(vox_impl_vox_VoxNativeSubDecoderPCM_EmulateDecodeCurrentSegmentWithOffset_ffdf70(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int32_t>(size)));
}

// [13] 0xffe220 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderPCM_EmulateDecodeSegment_ffe220
int VoxNativeSubDecoderPCM::EmulateDecodeSegment(int size, uint32_t *segState) {
    return static_cast<int>(vox_impl_vox_VoxNativeSubDecoderPCM_EmulateDecodeSegment_ffe220(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int32_t>(size), reinterpret_cast<uint32_t *>(segState)));
}

// ============================================================================
// [VOX-3] vox::VoxNativeSubDecoderIMAADPCM (0x208d248, 15 slots)
// ============================================================================
// [0] D1: 0xff8330 (one-way migrated lib/vox vox_impl_vox_VoxNativeSubDecoderIMAADPCM_Destroy_ff8330)
VoxNativeSubDecoderIMAADPCM::~VoxNativeSubDecoderIMAADPCM() {
    vox_impl_vox_VoxNativeSubDecoderIMAADPCM_Destroy_ff8330(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [3] 0xffa1a0 -> RDI / native
int VoxNativeSubDecoderIMAADPCM::Seek(unsigned int pos) {
    (void)pos;
    return VoxNativeSubDecoderIMAADPCM::Seek();
}

// [4] 0xff8270 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderIMAADPCM_Reset_ff8270
void VoxNativeSubDecoderIMAADPCM::Reset() {
    vox_impl_vox_VoxNativeSubDecoderIMAADPCM_Reset_ff8270(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [5] 0xff9640 -> migrated lib/vox VoxNativeSubDecoderIMAADPCM_DecodeCurrentSegmentWithOffset
int VoxNativeSubDecoderIMAADPCM::DecodeCurrentSegmentWithOffset(void *buf, int size) {
    return static_cast<int>(VoxNativeSubDecoderIMAADPCM_DecodeCurrentSegmentWithOffset(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<char *>(buf), static_cast<int32_t>(size)));
}

// [6] 0xff9340 -> migrated lib/vox VoxNativeSubDecoderIMAADPCM_DecodeSegment
int VoxNativeSubDecoderIMAADPCM::DecodeSegment(void *buf, int size, uint32_t *segState) {
    return static_cast<int>(VoxNativeSubDecoderIMAADPCM_DecodeSegment(reinterpret_cast<uint32_t *>(this), buf, static_cast<int32_t>(size), segState));
}

// [7] 0xff8210 -> one-way legacy RDI VoxNativeSubDecoderIMAADPCM::GetDecodingBuffer
int VoxNativeSubDecoderIMAADPCM::GetDecodingBuffer() {
    return VoxNativeSubDecoderIMAADPCM::GetDecodingBuffer(reinterpret_cast<vox::VoxNativeSubDecoderIMAADPCM::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [8] 0xff8150 -> one-way legacy RDI VoxNativeSubDecoderIMAADPCM::ReleaseDecodingBuffer
void VoxNativeSubDecoderIMAADPCM::ReleaseDecodingBuffer(int bufIdx) {
    VoxNativeSubDecoderIMAADPCM::ReleaseDecodingBuffer(reinterpret_cast<vox::VoxNativeSubDecoderIMAADPCM::Self *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int>(bufIdx));
}

// [9] 0xff91d0 -> RDI / native
int VoxNativeSubDecoderIMAADPCM::Seek(int samplePos, uint32_t *segState) {
    return g4_vox_VoxNativeSubDecoderIMAADPCM_Seek_seg(this, samplePos, segState);
}

// [10] 0xff8180 -> one-way legacy RDI VoxNativeSubDecoderIMAADPCM::SetCurrentSegmentInitialPosition
unsigned int VoxNativeSubDecoderIMAADPCM::SetCurrentSegmentInitialPosition(unsigned int pos) {
    return VoxNativeSubDecoderIMAADPCM::SetCurrentSegmentInitialPosition(reinterpret_cast<vox::VoxNativeSubDecoderIMAADPCM::Self *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<unsigned int>(pos));
}

// [11] 0xff90e0 -> migrated lib/vox VoxNativeSubDecoderIMAADPCM_SetDecodingBufferToSegmentPosition
void VoxNativeSubDecoderIMAADPCM::SetDecodingBufferToSegmentPosition(uint32_t *segState) {
    VoxNativeSubDecoderIMAADPCM_SetDecodingBufferToSegmentPosition(this, segState);
}

// [12] 0xff9d90 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderIMAADPCM_EmulateDecodeCurrentSegmentWithOffset_ff9d90
int VoxNativeSubDecoderIMAADPCM::EmulateDecodeCurrentSegmentWithOffset(int size) {
    return static_cast<int>(vox_impl_vox_VoxNativeSubDecoderIMAADPCM_EmulateDecodeCurrentSegmentWithOffset_ff9d90(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int32_t>(size)));
}

// [13] 0xff9b30 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderIMAADPCM_EmulateDecodeSegment_ff9b30
int VoxNativeSubDecoderIMAADPCM::EmulateDecodeSegment(int size, uint32_t *segState) {
    return static_cast<int>(vox_impl_vox_VoxNativeSubDecoderIMAADPCM_EmulateDecodeSegment_ff9b30(reinterpret_cast<uint32_t *>(this), static_cast<int32_t>(size), segState));
}

// [14] 0xff9a70 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderIMAADPCM_EmulateSetDecodingBufferToSegmentPosition_ff9a70
void VoxNativeSubDecoderIMAADPCM::EmulateSetDecodingBufferToSegmentPosition(uint32_t *segState) {
    vox_impl_vox_VoxNativeSubDecoderIMAADPCM_EmulateSetDecodingBufferToSegmentPosition_ff9a70(this, segState);
}

// ============================================================================
// [VOX-3] vox::VoxNativeSubDecoderMSADPCM (0x208d348, 15 slots)
// ============================================================================
// [0] D1: 0xffbf40 (one-way migrated lib/vox vox_impl_vox_VoxNativeSubDecoderMSADPCM_Destroy_ffbf40)
VoxNativeSubDecoderMSADPCM::~VoxNativeSubDecoderMSADPCM() {
    vox_impl_vox_VoxNativeSubDecoderMSADPCM_Destroy_ffbf40(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [3] 0xffd830 -> RDI / native
int VoxNativeSubDecoderMSADPCM::Seek(unsigned int pos) {
    (void)pos;
    return VoxNativeSubDecoderMSADPCM::Seek();
}

// [4] 0xffbe80 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderMSADPCM_Reset_ffbe80
void VoxNativeSubDecoderMSADPCM::Reset() {
    vox_impl_vox_VoxNativeSubDecoderMSADPCM_Reset_ffbe80(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [5] 0xffccd0 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderMSADPCM_DecodeCurrentSegmentWithOffset_ffccd0
int VoxNativeSubDecoderMSADPCM::DecodeCurrentSegmentWithOffset(void *buf, int size) {
    return static_cast<int>(vox_impl_vox_VoxNativeSubDecoderMSADPCM_DecodeCurrentSegmentWithOffset_ffccd0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<char *>(buf), static_cast<int32_t>(size)));
}

// [6] 0xffc9d0 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderMSADPCM_DecodeSegment_ffc9d0
int VoxNativeSubDecoderMSADPCM::DecodeSegment(void *buf, int size, uint32_t *segState) {
    return static_cast<int>(vox_impl_vox_VoxNativeSubDecoderMSADPCM_DecodeSegment_ffc9d0(reinterpret_cast<uint32_t *>(this), buf, static_cast<int32_t>(size), segState));
}

// [7] 0xffbe20 -> one-way legacy RDI VoxNativeSubDecoderMSADPCM::GetDecodingBuffer
int VoxNativeSubDecoderMSADPCM::GetDecodingBuffer() {
    return VoxNativeSubDecoderMSADPCM::GetDecodingBuffer(reinterpret_cast<vox::VoxNativeSubDecoderMSADPCM::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [8] 0xffbd50 -> one-way legacy RDI VoxNativeSubDecoderMSADPCM::ReleaseDecodingBuffer
void VoxNativeSubDecoderMSADPCM::ReleaseDecodingBuffer(int bufIdx) {
    VoxNativeSubDecoderMSADPCM::ReleaseDecodingBuffer(reinterpret_cast<vox::VoxNativeSubDecoderMSADPCM::Self *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int>(bufIdx));
}

// [9] 0xffc850 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderMSADPCM_Seek_ffc850
int VoxNativeSubDecoderMSADPCM::Seek(int samplePos, uint32_t *segState) {
    return static_cast<int>(vox_impl_vox_VoxNativeSubDecoderMSADPCM_Seek_ffc850(this, static_cast<int32_t>(samplePos), segState));
}

// [10] 0xffbd80 -> one-way legacy RDI VoxNativeSubDecoderMSADPCM::SetCurrentSegmentInitialPosition
unsigned int VoxNativeSubDecoderMSADPCM::SetCurrentSegmentInitialPosition(unsigned int pos) {
    return VoxNativeSubDecoderMSADPCM::SetCurrentSegmentInitialPosition(reinterpret_cast<vox::VoxNativeSubDecoderMSADPCM::Self *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<unsigned int>(pos));
}

// [11] 0xffc750 -> migrated lib/vox VoxNativeSubDecoderMSADPCM_SetDecodingBufferToSegmentPosition
void VoxNativeSubDecoderMSADPCM::SetDecodingBufferToSegmentPosition(uint32_t *segState) {
    VoxNativeSubDecoderMSADPCM_SetDecodingBufferToSegmentPosition(this, segState);
}

// [12] 0xffd420 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderMSADPCM_EmulateDecodeCurrentSegmentWithOffset_ffd420
int VoxNativeSubDecoderMSADPCM::EmulateDecodeCurrentSegmentWithOffset(int size) {
    return static_cast<int>(vox_impl_vox_VoxNativeSubDecoderMSADPCM_EmulateDecodeCurrentSegmentWithOffset_ffd420(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int32_t>(size)));
}

// [13] 0xffd1c0 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderMSADPCM_EmulateDecodeSegment_ffd1c0
int VoxNativeSubDecoderMSADPCM::EmulateDecodeSegment(int size, uint32_t *segState) {
    return static_cast<int>(vox_impl_vox_VoxNativeSubDecoderMSADPCM_EmulateDecodeSegment_ffd1c0(reinterpret_cast<uint32_t *>(this), static_cast<int32_t>(size), segState));
}

// [14] 0xffd0f0 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderMSADPCM_EmulateSetDecodingBufferToSegmentPosition_ffd0f0
void VoxNativeSubDecoderMSADPCM::EmulateSetDecodingBufferToSegmentPosition(uint32_t *segState) {
    vox_impl_vox_VoxNativeSubDecoderMSADPCM_EmulateSetDecodingBufferToSegmentPosition_ffd0f0(this, segState);
}

// ============================================================================
// [VOX-3] vox::VoxNativeSubDecoderMPC (0x208d2c8, 14 slots)
// ============================================================================
// [0] D1: 0xffb6e0 (one-way migrated lib/vox vox_impl_vox_VoxNativeSubDecoderMPC_Destroy_ffb6e0)
VoxNativeSubDecoderMPC::~VoxNativeSubDecoderMPC() {
    vox_impl_vox_VoxNativeSubDecoderMPC_Destroy_ffb6e0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [3] 0xffbb60 -> RDI / native
int VoxNativeSubDecoderMPC::Seek(unsigned int pos) {
    (void)pos;
    return VoxNativeSubDecoderMPC::Seek();
}

// [4] 0xffa250 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderMPC_Reset_ffa250
void VoxNativeSubDecoderMPC::Reset() {
    vox_impl_vox_VoxNativeSubDecoderMPC_Reset_ffa250(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [5] 0xffb460 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderMPC_DecodeCurrentSegmentWithOffset_ffb460
int VoxNativeSubDecoderMPC::DecodeCurrentSegmentWithOffset(void *buf, int size) {
    return static_cast<int>(vox_impl_vox_VoxNativeSubDecoderMPC_DecodeCurrentSegmentWithOffset_ffb460(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<char *>(buf), static_cast<int32_t>(size)));
}

// [6] 0xffb210 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderMPC_DecodeSegment_ffb210
int VoxNativeSubDecoderMPC::DecodeSegment(void *buf, int size, uint32_t *segState) {
    return static_cast<int>(vox_impl_vox_VoxNativeSubDecoderMPC_DecodeSegment_ffb210(reinterpret_cast<uint32_t *>(this), buf, static_cast<int32_t>(size), segState));
}

// [8] 0xffbb80 -> RDI / native
void VoxNativeSubDecoderMPC::ReleaseDecodingBuffer(int bufIdx) {
    (void)bufIdx;
    VoxNativeSubDecoderMPC::ReleaseDecodingBuffer();
}

// [9] 0xffb140 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderMPC_Seek_ffb140
int VoxNativeSubDecoderMPC::Seek(int samplePos, uint32_t *segState) {
    return static_cast<int>(vox_impl_vox_VoxNativeSubDecoderMPC_Seek_ffb140(this, static_cast<int32_t>(samplePos), segState));
}

// [10] 0xffa1b0 -> one-way legacy RDI VoxNativeSubDecoderMPC::SetCurrentSegmentInitialPosition
unsigned int VoxNativeSubDecoderMPC::SetCurrentSegmentInitialPosition(unsigned int pos) {
    return static_cast<unsigned int>(VoxNativeSubDecoderMPC::SetCurrentSegmentInitialPosition(reinterpret_cast<vox::VoxNativeSubDecoderMPC::Self *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<unsigned int>(pos)));
}

// [11] 0xffbb90 -> RDI / native
void VoxNativeSubDecoderMPC::SetDecodingBufferToSegmentPosition(uint32_t *segState) {
    (void)segState;
    VoxNativeSubDecoderMPC::SetDecodingBufferToSegmentPosition();
}

// [12] 0xffa2b0 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderMPC_EmulateDecodeCurrentSegmentWithOffset_ffa2b0
int VoxNativeSubDecoderMPC::EmulateDecodeCurrentSegmentWithOffset(int size) {
    return static_cast<int>(vox_impl_vox_VoxNativeSubDecoderMPC_EmulateDecodeCurrentSegmentWithOffset_ffa2b0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int32_t>(size)));
}

// [13] 0xffa4a0 -> migrated lib/vox vox_impl_vox_VoxNativeSubDecoderMPC_EmulateDecodeSegment_ffa4a0
int VoxNativeSubDecoderMPC::EmulateDecodeSegment(int size, uint32_t *segState) {
    return static_cast<int>(vox_impl_vox_VoxNativeSubDecoderMPC_EmulateDecodeSegment_ffa4a0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int32_t>(size), reinterpret_cast<uint32_t *>(segState)));
}

// ============================================================================
// [VOX-3] vox::NativeSubDecoderState (0x208d1a8, 2 slots)
// ============================================================================
// [0] D1: 0xff4d30 (one-way legacy RDI Destroy)
NativeSubDecoderState::~NativeSubDecoderState() {
    NativeSubDecoderState::Destroy(reinterpret_cast<vox::NativePlaylistsManager::Self **>(const_cast<void *>(static_cast<const void *>(this))));
}

// ============================================================================
// [VOX-3] vox::NativeSubDecoderPCMState (0x208d3a8, 2 slots)
// ============================================================================
// [0] D1: 0xffd8c0 (wrapper calling base D1 — MUST be = default to prevent double-free!)
NativeSubDecoderPCMState::~NativeSubDecoderPCMState() = default;

// ============================================================================
// [VOX-3] vox::NativeSubDecoderIMAADPCMState (0x208d220, 2 slots)
// ============================================================================
// [0] D1: 0xff81a0 (wrapper calling base D1 — MUST be = default to prevent double-free!)
NativeSubDecoderIMAADPCMState::~NativeSubDecoderIMAADPCMState() = default;

// ============================================================================
// [VOX-3] vox::NativeSubDecoderMSADPCMState (0x208d320, 2 slots)
// ============================================================================
// [0] D1: 0xffbdb0 (wrapper calling base D1 — MUST be = default to prevent double-free!)
NativeSubDecoderMSADPCMState::~NativeSubDecoderMSADPCMState() = default;

// ============================================================================
// [VOX-3] vox::NativeSubDecoderMPCState (0x208d2a8, 2 slots)
// ============================================================================
// [0] D1: 0xffa1e0 (wrapper calling base D1 — MUST be = default to prevent double-free!)
NativeSubDecoderMPCState::~NativeSubDecoderMPCState() = default;

// ============================================================================
// [VOX-4] vox::CustomDSP (0x208cbe8, 7 slots)
// ============================================================================
// [0..1] x86 __cxa_pure_virtual; empty out-of-line dtor for derived chaining
CustomDSP::~CustomDSP() {}

// [3] 0xfdaf50 -> one-way legacy RDI CustomDSP::ConnectToBus
bool CustomDSP::ConnectToBus(float sampleRate, int channels, int format) {
    return CustomDSP::ConnectToBus(reinterpret_cast<vox::CustomDSP::Self *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<float>(sampleRate), static_cast<int>(channels), static_cast<int>(format));
}

// [5] 0xfdaf80 -> RDI / native
int CustomDSP::WillOutput(bool active) {
    (void)active;
    return CustomDSP::WillOutput();
}

// [6] 0xfcce80 -> RDI / native
int CustomDSP::Serialize(void *serializer) {
    (void)serializer;
    return CustomDSP::Serialize();
}

// ============================================================================
// [VOX-4] vox::ReverbHQC (0x208c988, 7 slots)
// ============================================================================
// [0] D1: 0xfc8ba0 (one-way legacy RDI Destroy)
ReverbHQC::~ReverbHQC() {
    ReverbHQC::Destroy(reinterpret_cast<void **>(const_cast<void *>(static_cast<const void *>(this))));
}

// [2] 0xfcc680 -> one-way legacy RDI ReverbHQC::Update
void ReverbHQC::Update(const int *inBuf, int *outBuf, int nbSamples) {
    ReverbHQC::Update(reinterpret_cast<vox::ReverbHQC::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<const int *>(inBuf), reinterpret_cast<int *>(outBuf), static_cast<int>(nbSamples));
}

// [3] 0xfc9800 -> one-way legacy RDI ReverbHQC::ConnectToBus
bool ReverbHQC::ConnectToBus(float sampleRate, int channels, int format) {
    return (ReverbHQC::ConnectToBus(reinterpret_cast<vox::ReverbHQC::Self *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<float>(sampleRate), static_cast<int>(channels), static_cast<int>(format))) != 0;
}

// [5] 0xfc86c0 -> one-way legacy RDI ReverbHQC::WillOutput
int ReverbHQC::WillOutput(bool active) {
    return static_cast<int>(ReverbHQC::WillOutput(reinterpret_cast<vox::ReverbHQC::Self *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<bool>(active)));
}

// ============================================================================
// [VOX-4] vox::ReverbHQ (0x208c9c8, 7 slots)
// ============================================================================
// [0] D1: 0xfc87a0 (74 B, NON-TRIVIAL: deletes owned ReverbHQC* at +0x08; CustomDSP base dtor is empty)
ReverbHQ::~ReverbHQ() {
    ReverbHQ::Destroy(reinterpret_cast<Self *>(this));
}

// [2] 0xfc8730 -> one-way legacy RDI ReverbHQ::Update
void ReverbHQ::Update(const int *inBuf, int *outBuf, int nbSamples) {
    ReverbHQ::Update(reinterpret_cast<vox::ReverbHQ::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<const int *>(inBuf), reinterpret_cast<int *>(outBuf), static_cast<int>(nbSamples));
}

// [3] 0xfc86f0 -> one-way legacy RDI ReverbHQ::ConnectToBus
bool ReverbHQ::ConnectToBus(float sampleRate, int channels, int format) {
    return (ReverbHQ::ConnectToBus(reinterpret_cast<vox::ReverbHQ::Self *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<float>(sampleRate), static_cast<int>(channels), static_cast<int>(format))) != 0;
}

// [5] 0xfc8770 -> one-way legacy RDI ReverbHQ::WillOutput
int ReverbHQ::WillOutput(bool active) {
    return ReverbHQ::WillOutput(reinterpret_cast<vox::ReverbHQ::Self *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<bool>(active));
}

// ============================================================================
// [VOX-4] vox::MiniBus (0x208cc28, 2 slots)
// ============================================================================
// [0] D1: 0xfdaf90 (one-way legacy RDI Destroy)
MiniBus::~MiniBus() {
    MiniBus::Destroy(reinterpret_cast<vox::MiniBus::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// ============================================================================
// [VOX-4] vox::MiniAuxBus (0x208cc38, 2 slots)
// ============================================================================
// [0] D1: 0xfdafc0 (wrapper calling base D1 — MUST be = default to prevent double-free!)
MiniAuxBus::~MiniAuxBus() = default;

// ============================================================================
// [VOX-4] vox::MiniBusManager (0x208cc48, 2 slots)
// ============================================================================
// [0] D1: 0xfdb520 (one-way migrated lib/vox vox_impl_vox_MiniBusManager_Destroy_fdb520)
MiniBusManager::~MiniBusManager() {
    vox_impl_vox_MiniBusManager_Destroy_fdb520(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// ============================================================================
// [VOX-4] vox::MinibusDataGeneratorInterface (0x206af10, 3 slots)
// ============================================================================
// [0] D1: 0xbc17e0 (trivial empty D1)
MinibusDataGeneratorInterface::~MinibusDataGeneratorInterface() = default;

// ============================================================================
// [VOX-4] vox::DriverSourceParam (0x208d968, 2 slots)
// ============================================================================
// [0] D1: 0x1037f00 (trivial empty D1)
DriverSourceParam::~DriverSourceParam() = default;

// ============================================================================
// [VOX-4] vox::DriverSourceInterface (0x208d528, 25 slots)
// ============================================================================
// [0] D1: 0x1008440 (trivial empty D1)
DriverSourceInterface::~DriverSourceInterface() = default;

// [17] 0x1008460 -> RDI / native
void DriverSourceInterface::SetDSPParameter(int param, void *value) {
    (void)param; (void)value;
    DriverSourceInterface::SetDSPParameter();
}

// [18] 0x1008470 -> RDI / native
void DriverSourceInterface::Update(float dt) {
    (void)dt;
    DriverSourceInterface::Update();
}

// [20] 0x1008490 -> RDI / native
int DriverSourceInterface::FreeDisposableData(int a2, int &a3, int &a4) {
    (void)a2; (void)a3; (void)a4;
    DriverSourceInterface::FreeDisposableData();
    return 0;
}

// [21] 0x10084a0 -> RDI / native
int DriverSourceInterface::Serialize(void *serializer, uint64_t flags) {
    (void)serializer; (void)flags;
    return DriverSourceInterface::Serialize();
}

// ============================================================================
// [VOX-1] vox::EmitterObj (0x208d8e0, 4 slots)
// ============================================================================
// [0] D1: 0x10215e0 (derived-only teardown; strips redundant Handlable Mutex::Destroy(self+5) tail)
EmitterObj::~EmitterObj() {
    uint32_t *words = reinterpret_cast<uint32_t *>(this);
    uint32_t s106 = words[106];
    if (reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(s106 - 12)) != reinterpret_cast<uint32_t *>(g4_empty_rep_vox)
        && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(s106 - 4)), -1) <= 0) {
        VoxFreeInternal(reinterpret_cast<void *>(static_cast<uintptr_t>(s106 - 12)));
    }
    EmitterObj::Self **node = reinterpret_cast<EmitterObj::Self **>(static_cast<uintptr_t>(words[104]));
    EmitterObj::Self **head = reinterpret_cast<EmitterObj::Self **>(reinterpret_cast<char *>(this) + 416);
    if (node != head) {
        while (true) {
            EmitterObj::Self *str = node[2];
            EmitterObj::Self *next = *node;
            if (reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(str) - 12) != reinterpret_cast<uint32_t *>(g4_empty_rep_vox)
                && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(str) - 1, -1) <= 0) {
                VoxFreeInternal(reinterpret_cast<char *>(str) - 12);
            }
            VoxFreeInternal(node);
            if (reinterpret_cast<EmitterObj::Self **>(next) == head)
                break;
            node = reinterpret_cast<EmitterObj::Self **>(next);
        }
    }
    if (words[81] != 0)
        VoxFreeInternal(reinterpret_cast<void *>(static_cast<uintptr_t>(words[81])));
    uint32_t s59 = words[59];
    if (reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(s59 - 12)) != reinterpret_cast<uint32_t *>(g4_empty_rep_vox)
        && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(s59 - 4)), -1) <= 0) {
        VoxFreeInternal(reinterpret_cast<void *>(static_cast<uintptr_t>(s59 - 12)));
    }
}

// ============================================================================
// [VOX-4] vox::DriverCallbackSourceInterface (0x208d448, 26 slots)
// ============================================================================
// [0] D1: 0xffef30 (one-way migrated lib/vox vox_impl_vox_DriverCallbackSourceInterface_Destroy_ffef30)
DriverCallbackSourceInterface::~DriverCallbackSourceInterface() {
    vox_impl_vox_DriverCallbackSourceInterface_Destroy_ffef30(reinterpret_cast<void * *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [2] 0xffecb0 -> one-way legacy RDI DriverCallbackSourceInterface::Init
void DriverCallbackSourceInterface::Init(void *driver, const DriverSourceParam &param) {
    DriverCallbackSourceInterface::Init(reinterpret_cast<vox::DriverCallbackSourceInterface::Self *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint32_t *>(driver), reinterpret_cast<const vox::DriverSourceParam::Self *>(&param));
}

// [3] 0xfff210 -> migrated lib/vox vox_impl_vox_DriverCallbackSourceInterface_Play_fff210
void DriverCallbackSourceInterface::Play() {
    vox_impl_vox_DriverCallbackSourceInterface_Play_fff210(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [4] 0x1002e60 -> migrated lib/vox vox_impl_vox_DriverCallbackSourceInterface_Stop_1002e60
void DriverCallbackSourceInterface::Stop() {
    vox_impl_vox_DriverCallbackSourceInterface_Stop_1002e60(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [5] 0xfff2a0 -> migrated lib/vox vox_impl_vox_DriverCallbackSourceInterface_Pause_fff2a0
void DriverCallbackSourceInterface::Pause() {
    vox_impl_vox_DriverCallbackSourceInterface_Pause_fff2a0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [6] 0x1002f10 -> migrated lib/vox vox_impl_vox_DriverCallbackSourceInterface_Reset_1002f10
void DriverCallbackSourceInterface::Reset() {
    vox_impl_vox_DriverCallbackSourceInterface_Reset_1002f10(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [7] 0xfff160 -> migrated lib/vox vox_impl_vox_DriverCallbackSourceInterface_GetState_fff160
int DriverCallbackSourceInterface::GetState() {
    return static_cast<int>(vox_impl_vox_DriverCallbackSourceInterface_GetState_fff160(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// [8] 0xfff650 -> migrated lib/vox vox_impl_vox_DriverCallbackSourceInterface_GetByteOffset_fff650
int DriverCallbackSourceInterface::GetByteOffset() {
    return static_cast<int>(vox_impl_vox_DriverCallbackSourceInterface_GetByteOffset_fff650(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// [9] 0xfff6d0 -> migrated lib/vox vox_impl_vox_DriverCallbackSourceInterface_SetByteOffset_fff6d0
void DriverCallbackSourceInterface::SetByteOffset(int offset) {
    vox_impl_vox_DriverCallbackSourceInterface_SetByteOffset_fff6d0(reinterpret_cast<uint32_t *>(this), static_cast<int32_t>(offset));
}

// [10] 0xfff0b0 -> migrated lib/vox vox_impl_vox_DriverCallbackSourceInterface_NeedData_fff0b0
int DriverCallbackSourceInterface::NeedData() {
    return static_cast<int>(vox_impl_vox_DriverCallbackSourceInterface_NeedData_fff0b0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// [11] 0xfffab0 -> migrated lib/vox vox_impl_vox_DriverCallbackSourceInterface_UploadData_fffab0
void DriverCallbackSourceInterface::UploadData(void *data, int size) {
    vox_impl_vox_DriverCallbackSourceInterface_UploadData_fffab0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<void *>(data), static_cast<int32_t>(size));
}

// [12] 0xfff340 -> migrated lib/vox vox_impl_vox_DriverCallbackSourceInterface_SetGain_fff340
void DriverCallbackSourceInterface::SetGain(float gain) {
    vox_impl_vox_DriverCallbackSourceInterface_SetGain_fff340(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<float>(gain));
}

// [13] 0xfff410 -> migrated lib/vox vox_impl_vox_DriverCallbackSourceInterface_SetPitch_fff410
void DriverCallbackSourceInterface::SetPitch(float pitch) {
    vox_impl_vox_DriverCallbackSourceInterface_SetPitch_fff410(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<float>(pitch));
}

// [14] 0xfff510 -> migrated lib/vox DriverCallbackSourceInterface_GetGain
double DriverCallbackSourceInterface::GetGain() {
    return DriverCallbackSourceInterface_GetGain(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [15] 0xfff5b0 -> migrated lib/vox DriverCallbackSourceInterface_GetPitch
double DriverCallbackSourceInterface::GetPitch() {
    return DriverCallbackSourceInterface_GetPitch(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [16] 0xfff930 -> migrated lib/vox vox_impl_vox_DriverCallbackSourceInterface_Set3DParameter_fff930
void DriverCallbackSourceInterface::Set3DParameter(int param, void *value) {
    vox_impl_vox_DriverCallbackSourceInterface_Set3DParameter_fff930(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int32_t>(param), reinterpret_cast<uint32_t *>(value));
}

// [17] 0xfff760 -> migrated lib/vox vox_impl_vox_DriverCallbackSourceInterface_SetDSPParameter_fff760
void DriverCallbackSourceInterface::SetDSPParameter(int param, void *value) {
    vox_impl_vox_DriverCallbackSourceInterface_SetDSPParameter_fff760(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int32_t>(param), reinterpret_cast<char *>(value));
}

// [18] 0xfff830 -> migrated lib/vox vox_impl_vox_DriverCallbackSourceInterface_Update_fff830
void DriverCallbackSourceInterface::Update(float dt) {
    vox_impl_vox_DriverCallbackSourceInterface_Update_fff830(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<float>(dt));
}

// [20] 0xffe730 -> one-way legacy RDI DriverCallbackSourceInterface::FreeDisposableData
int DriverCallbackSourceInterface::FreeDisposableData(int a2, int &a3, int &a4) {
    return DriverCallbackSourceInterface::FreeDisposableData(reinterpret_cast<vox::DriverCallbackSourceInterface::Self *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int>(a2), reinterpret_cast<int *>(&a3), reinterpret_cast<int *>(&a4));
}

// [21] 0x1000450 -> RDI / native
int DriverCallbackSourceInterface::Serialize(void *serializer, uint64_t flags) {
    return DriverCallbackSourceInterface::Serialize(reinterpret_cast<Self *>(this), serializer, static_cast<int>(flags & 0xFFFFFFFFu));
}

// [23] 0x10085a0 -> one-way legacy RDI DriverCallbackSourceInterface::GetBufferCount
int DriverCallbackSourceInterface::GetBufferCount() {
    return DriverCallbackSourceInterface::GetBufferCount(reinterpret_cast<vox::DriverCallbackSourceInterface::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [24] 0xffeeb0 -> migrated lib/vox vox_impl_vox_DriverCallbackSourceInterface_Cleanup_ffeeb0
void DriverCallbackSourceInterface::Cleanup() {
    vox_impl_vox_DriverCallbackSourceInterface_Cleanup_ffeeb0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [25] 0x1008140 -> migrated lib/vox vox_impl_vox_DriverCallbackSourceInterface_FillBuffer_1008140
void DriverCallbackSourceInterface::FillBuffer(int *buf, int nbSamples) {
    vox_impl_vox_DriverCallbackSourceInterface_FillBuffer_1008140(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<int32_t *>(buf), static_cast<int32_t>(nbSamples));
}

// ============================================================================
// [VOX-4] vox::SourceDataGenerator (0x208d430, 3 slots)
// ============================================================================
// [0] D1: 0x1008570 (trivial empty D1)
SourceDataGenerator::~SourceDataGenerator() = default;

// [2] 0xffe6f0 -> RDI / native
int SourceDataGenerator::GetData(int *buf, int nbSamples, int flags) {
    (void)flags;
    return SourceDataGenerator::GetData(reinterpret_cast<Self *>(this), buf, nbSamples);
}

// ============================================================================
// [VOX-4] vox::DriverInterface (0x208d5c8, 20 slots)
// ============================================================================
// [0] D1: 0x10084b0 (trivial empty D1)
DriverInterface::~DriverInterface() = default;

// [9] 0x1008500 -> RDI / native
void DriverInterface::Update(float dt) {
    (void)dt;
    DriverInterface::Update();
}

// [11] 0x1008510 -> RDI / native
void DriverInterface::SetDSPParameter(int param, void *value) {
    (void)param; (void)value;
    DriverInterface::SetDSPParameter();
}

// [12] 0x1008520 -> RDI / native
int DriverInterface::SetOutputMode(int mode) {
    (void)mode;
    return DriverInterface::SetOutputMode();
}

// [17] 0x1008540 -> RDI / native
int DriverInterface::SetMicrophoneCallback(void *receptor) {
    (void)receptor;
    return DriverInterface::SetMicrophoneCallback();
}

// [19] 0x1008560 -> RDI / native
int DriverInterface::Serialize(void *serializer, uint64_t flags) {
    (void)serializer; (void)flags;
    return DriverInterface::Serialize();
}

// ============================================================================
// [VOX-4] vox::DriverCallbackInterface (0x208d4c8, 21 slots)
// ============================================================================
// [0] D1: 0x1003340 (one-way migrated lib/vox vox_impl_vox_DriverCallbackInterface_Destroy_1003340)
DriverCallbackInterface::~DriverCallbackInterface() {
    vox_impl_vox_DriverCallbackInterface_Destroy_1003340(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [2] 0x1003310 -> RDI / native
void DriverCallbackInterface::Init(void *param) {
    (void)param;
    DriverCallbackInterface::Init();
}

// [9] 0xffe720 -> RDI / native
void DriverCallbackInterface::Update(float dt) {
    (void)dt;
    DriverCallbackInterface::Update();
}

// [10] 0x1003660 -> migrated lib/vox vox_impl_vox_DriverCallbackInterface_Set3DParameter_ea1003660_1003660
void DriverCallbackInterface::Set3DParameter(int param, void *value) {
    vox_impl_vox_DriverCallbackInterface_Set3DParameter_ea1003660_1003660(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int32_t>(param), reinterpret_cast<uint32_t *>(value));
}

// [11] 0xfff8b0 -> migrated lib/vox vox_impl_vox_DriverCallbackInterface_SetDSPParameter_fff8b0
void DriverCallbackInterface::SetDSPParameter(int param, void *value) {
    vox_impl_vox_DriverCallbackInterface_SetDSPParameter_fff8b0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int32_t>(param), reinterpret_cast<void *>(value));
}

// [15] 0x1006470 -> migrated lib/vox vox_impl_vox_DriverCallbackInterface_CreateDriverSource_1006470
void * DriverCallbackInterface::CreateDriverSource() {
    return reinterpret_cast<void *>(vox_impl_vox_DriverCallbackInterface_CreateDriverSource_1006470(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this)))));
}

// [16] 0xfff020 -> migrated lib/vox vox_impl_vox_DriverCallbackInterface_DestroyDriverSource_fff020
void DriverCallbackInterface::DestroyDriverSource(DriverSourceInterface *src) {
    vox_impl_vox_DriverCallbackInterface_DestroyDriverSource_fff020(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint32_t *>(src));
}

// [19] 0x1004770 -> RDI / native
int DriverCallbackInterface::Serialize(void *serializer, uint64_t flags) {
    return DriverCallbackInterface::Serialize(this, reinterpret_cast<uint32_t *>(serializer), static_cast<char>(flags & 0xFFu));
}

// [20] 0x1003c70 -> migrated lib/vox vox_impl_vox_DriverCallbackInterface_FillBuffer_ea1003c70_1003c70
void DriverCallbackInterface::FillBuffer(int16_t *buf, int nbSamples) {
    vox_impl_vox_DriverCallbackInterface_FillBuffer_ea1003c70_1003c70(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<int16_t *>(buf), static_cast<int32_t>(nbSamples));
}

// ============================================================================
// [VOX-4] vox::DriverAndroid (0x208db88, 21 slots)
// ============================================================================
// [0] D1: 0x1055730 (SPLIT derived-only teardown: strips explicit DriverCallbackInterface::Destroy!)
DriverAndroid::~DriverAndroid() {
    DriverAndroid::Shutdown(reinterpret_cast<Self *>(this));
}

// [2] 0x10561e0 -> RDI / native
void DriverAndroid::Init(void *param) {
    (void)param;
    DriverAndroid::Init(reinterpret_cast<pthread_mutex_t **>(this));
}

// [3] 0x10556a0 -> one-way legacy RDI DriverAndroid::Shutdown
void DriverAndroid::Shutdown() {
    DriverAndroid::Shutdown(reinterpret_cast<vox::DriverAndroid::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [4] 0x1055840 -> one-way legacy RDI DriverAndroid::Suspend
void DriverAndroid::Suspend() {
    DriverAndroid::Suspend(reinterpret_cast<vox::DriverAndroid::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [5] 0x1055950 -> one-way legacy RDI DriverAndroid::Resume
void DriverAndroid::Resume() {
    DriverAndroid::Resume(reinterpret_cast<vox::DriverAndroid::Self *>(const_cast<void *>(static_cast<const void *>(this))));
}

// [6] 0x1055500 -> one-way legacy RDI DriverAndroid::Reset
void DriverAndroid::Reset() {
    DriverAndroid::Reset(reinterpret_cast<pthread_mutex_t **>(const_cast<void *>(static_cast<const void *>(this))));
}

// [9] 0x1056140 -> RDI / native
void DriverAndroid::Update(float dt) {
    (void)dt;
    DriverAndroid::Update(reinterpret_cast<Self *>(this));
}

// [17] 0x10554e0 -> RDI / native
int DriverAndroid::SetMicrophoneCallback(void *receptor) {
    (void)receptor;
    return DriverAndroid::SetMicrophoneCallback();
}

// ============================================================================
// Compile-Time Layout, Alignment & Itanium dsize Proofs (ALL 72 VOX classes)
// ============================================================================
void VerifyVoxLayouts() {
    static_assert(sizeof(FileArchive::FileRange) == 12 && alignof(FileArchive::FileRange) == 4, "FileArchive::FileRange layout mismatch");
    static_assert(offsetof(DecoderRawCursor, m_rawCursorFlag1d) == 29, "DecoderRawCursor must pack bool at +29 into DecoderCursorInterface tail pad");

    static_assert(sizeof(Handle) == 32 && alignof(Handle) == 4, "vox::Handle sizeof/align mismatch");
    static_assert(offsetof(TailProbe<Handle>, m_tailByte) == 32, "vox::Handle dsize mismatch");
    static_assert(sizeof(Handlable) == 24 && alignof(Handlable) == 4, "vox::Handlable sizeof/align mismatch");
    static_assert(offsetof(TailProbe<Handlable>, m_tailByte) == 24, "vox::Handlable dsize mismatch");
    static_assert(sizeof(DataHandle) == 32 && alignof(DataHandle) == 4, "vox::DataHandle sizeof/align mismatch");
    static_assert(offsetof(TailProbe<DataHandle>, m_tailByte) == 32, "vox::DataHandle dsize mismatch");
    static_assert(sizeof(EmitterHandle) == 32 && alignof(EmitterHandle) == 4, "vox::EmitterHandle sizeof/align mismatch");
    static_assert(offsetof(TailProbe<EmitterHandle>, m_tailByte) == 32, "vox::EmitterHandle dsize mismatch");
    static_assert(sizeof(DataObj) == 92 && alignof(DataObj) == 4, "vox::DataObj sizeof/align mismatch");
    static_assert(offsetof(TailProbe<DataObj>, m_tailByte) == 92, "vox::DataObj dsize mismatch");
    static_assert(sizeof(VoxCallback) == 4 && alignof(VoxCallback) == 4, "vox::VoxCallback sizeof/align mismatch");
    static_assert(offsetof(TailProbe<VoxCallback>, m_tailByte) == 4, "vox::VoxCallback dsize mismatch");
    static_assert(sizeof(VoxEmitterStateChangedCallback) == 48 && alignof(VoxEmitterStateChangedCallback) == 4, "vox::VoxEmitterStateChangedCallback sizeof/align mismatch");
    static_assert(offsetof(TailProbe<VoxEmitterStateChangedCallback>, m_tailByte) == 48, "vox::VoxEmitterStateChangedCallback dsize mismatch");
    static_assert(sizeof(Group) == 104 && alignof(Group) == 4, "vox::Group sizeof/align mismatch");
    static_assert(offsetof(TailProbe<Group>, m_tailByte) == 104, "vox::Group dsize mismatch");
    static_assert(sizeof(SegmentGroup) == 32 && alignof(SegmentGroup) == 4, "vox::SegmentGroup sizeof/align mismatch");
    static_assert(offsetof(TailProbe<SegmentGroup>, m_tailByte) == 32, "vox::SegmentGroup dsize mismatch");
    static_assert(sizeof(RandomGroup) == 108 && alignof(RandomGroup) == 4, "vox::RandomGroup sizeof/align mismatch");
    static_assert(offsetof(TailProbe<RandomGroup>, m_tailByte) == 108, "vox::RandomGroup dsize mismatch");
    static_assert(sizeof(SequentialGroup) == 52 && alignof(SequentialGroup) == 4, "vox::SequentialGroup sizeof/align mismatch");
    static_assert(offsetof(TailProbe<SequentialGroup>, m_tailByte) == 52, "vox::SequentialGroup dsize mismatch");
    static_assert(sizeof(FileInterface) == 8 && alignof(FileInterface) == 4, "vox::FileInterface sizeof/align mismatch");
    static_assert(offsetof(TailProbe<FileInterface>, m_tailByte) == 8, "vox::FileInterface dsize mismatch");
    static_assert(sizeof(FileLimited) == 20 && alignof(FileLimited) == 4, "vox::FileLimited sizeof/align mismatch");
    static_assert(offsetof(TailProbe<FileLimited>, m_tailByte) == 20, "vox::FileLimited dsize mismatch");
    static_assert(sizeof(FileArchive) == 4 && alignof(FileArchive) == 4, "vox::FileArchive sizeof/align mismatch");
    static_assert(offsetof(TailProbe<FileArchive>, m_tailByte) == 4, "vox::FileArchive dsize mismatch");
    static_assert(sizeof(FileSystemInterface) == 16 && alignof(FileSystemInterface) == 4, "vox::FileSystemInterface sizeof/align mismatch");
    static_assert(offsetof(TailProbe<FileSystemInterface>, m_tailByte) == 16, "vox::FileSystemInterface dsize mismatch");
    static_assert(sizeof(FileSystemStdio) == 16 && alignof(FileSystemStdio) == 4, "vox::FileSystemStdio sizeof/align mismatch");
    static_assert(offsetof(TailProbe<FileSystemStdio>, m_tailByte) == 16, "vox::FileSystemStdio dsize mismatch");
    static_assert(sizeof(VoxFolderArchive) == 40 && alignof(VoxFolderArchive) == 4, "vox::VoxFolderArchive sizeof/align mismatch");
    static_assert(offsetof(TailProbe<VoxFolderArchive>, m_tailByte) == 40, "vox::VoxFolderArchive dsize mismatch");
    static_assert(sizeof(CZipReader) == 60 && alignof(CZipReader) == 4, "vox::CZipReader sizeof/align mismatch");
    static_assert(offsetof(TailProbe<CZipReader>, m_tailByte) == 58, "vox::CZipReader dsize mismatch");
    static_assert(sizeof(VoxArchive) == 104 && alignof(VoxArchive) == 4, "vox::VoxArchive sizeof/align mismatch");
    static_assert(offsetof(TailProbe<VoxArchive>, m_tailByte) == 104, "vox::VoxArchive dsize mismatch");
    static_assert(sizeof(StreamInterface) == 8 && alignof(StreamInterface) == 4, "vox::StreamInterface sizeof/align mismatch");
    static_assert(offsetof(TailProbe<StreamInterface>, m_tailByte) == 8, "vox::StreamInterface dsize mismatch");
    static_assert(sizeof(StreamCursorInterface) == 8 && alignof(StreamCursorInterface) == 4, "vox::StreamCursorInterface sizeof/align mismatch");
    static_assert(offsetof(TailProbe<StreamCursorInterface>, m_tailByte) == 8, "vox::StreamCursorInterface dsize mismatch");
    static_assert(sizeof(StreamCFile) == 12 && alignof(StreamCFile) == 4, "vox::StreamCFile sizeof/align mismatch");
    static_assert(offsetof(TailProbe<StreamCFile>, m_tailByte) == 12, "vox::StreamCFile dsize mismatch");
    static_assert(sizeof(StreamCFileCursor) == 20 && alignof(StreamCFileCursor) == 4, "vox::StreamCFileCursor sizeof/align mismatch");
    static_assert(offsetof(TailProbe<StreamCFileCursor>, m_tailByte) == 17, "vox::StreamCFileCursor dsize mismatch");
    static_assert(sizeof(StreamMemoryBuffer) == 16 && alignof(StreamMemoryBuffer) == 4, "vox::StreamMemoryBuffer sizeof/align mismatch");
    static_assert(offsetof(TailProbe<StreamMemoryBuffer>, m_tailByte) == 13, "vox::StreamMemoryBuffer dsize mismatch");
    static_assert(sizeof(StreamMemoryBufferCursor) == 12 && alignof(StreamMemoryBufferCursor) == 4, "vox::StreamMemoryBufferCursor sizeof/align mismatch");
    static_assert(offsetof(TailProbe<StreamMemoryBufferCursor>, m_tailByte) == 12, "vox::StreamMemoryBufferCursor dsize mismatch");
    static_assert(sizeof(StreamNativeSegmentCursor) == 16 && alignof(StreamNativeSegmentCursor) == 4, "vox::StreamNativeSegmentCursor sizeof/align mismatch");
    static_assert(offsetof(TailProbe<StreamNativeSegmentCursor>, m_tailByte) == 16, "vox::StreamNativeSegmentCursor dsize mismatch");
    static_assert(sizeof(StreamNativeSegment) == 20 && alignof(StreamNativeSegment) == 4, "vox::StreamNativeSegment sizeof/align mismatch");
    static_assert(offsetof(TailProbe<StreamNativeSegment>, m_tailByte) == 20, "vox::StreamNativeSegment dsize mismatch");
    static_assert(sizeof(vs::VSStream) == 52 && alignof(vs::VSStream) == 4, "vox::vs::VSStream sizeof/align mismatch");
    static_assert(offsetof(TailProbe<vs::VSStream>, m_tailByte) == 49, "vox::vs::VSStream dsize mismatch");
    static_assert(sizeof(vs::VSStreamCursor) == 20 && alignof(vs::VSStreamCursor) == 4, "vox::vs::VSStreamCursor sizeof/align mismatch");
    static_assert(offsetof(TailProbe<vs::VSStreamCursor>, m_tailByte) == 20, "vox::vs::VSStreamCursor dsize mismatch");
    static_assert(sizeof(vs::VSFileStreamCursor) == 24 && alignof(vs::VSFileStreamCursor) == 4, "vox::vs::VSFileStreamCursor sizeof/align mismatch");
    static_assert(offsetof(TailProbe<vs::VSFileStreamCursor>, m_tailByte) == 24, "vox::vs::VSFileStreamCursor dsize mismatch");
    static_assert(sizeof(vs::VSBufferStreamCursor) == 32 && alignof(vs::VSBufferStreamCursor) == 4, "vox::vs::VSBufferStreamCursor sizeof/align mismatch");
    static_assert(offsetof(TailProbe<vs::VSBufferStreamCursor>, m_tailByte) == 32, "vox::vs::VSBufferStreamCursor dsize mismatch");
    static_assert(sizeof(DecoderInterface) == 4 && alignof(DecoderInterface) == 4, "vox::DecoderInterface sizeof/align mismatch");
    static_assert(offsetof(TailProbe<DecoderInterface>, m_tailByte) == 4, "vox::DecoderInterface dsize mismatch");
    static_assert(sizeof(DecoderCursorInterface) == 32 && alignof(DecoderCursorInterface) == 4, "vox::DecoderCursorInterface sizeof/align mismatch");
    static_assert(offsetof(TailProbe<DecoderCursorInterface>, m_tailByte) == 29, "vox::DecoderCursorInterface dsize mismatch");
    static_assert(sizeof(DecoderRaw) == 20 && alignof(DecoderRaw) == 4, "vox::DecoderRaw sizeof/align mismatch");
    static_assert(offsetof(TailProbe<DecoderRaw>, m_tailByte) == 20, "vox::DecoderRaw dsize mismatch");
    static_assert(sizeof(DecoderRawCursor) == 32 && alignof(DecoderRawCursor) == 4, "vox::DecoderRawCursor sizeof/align mismatch");
    static_assert(offsetof(TailProbe<DecoderRawCursor>, m_tailByte) == 30, "vox::DecoderRawCursor dsize mismatch");
    static_assert(sizeof(DecoderMPC8) == 8 && alignof(DecoderMPC8) == 4, "vox::DecoderMPC8 sizeof/align mismatch");
    static_assert(offsetof(TailProbe<DecoderMPC8>, m_tailByte) == 8, "vox::DecoderMPC8 dsize mismatch");
    static_assert(sizeof(DecoderMPC8Cursor) == 80 && alignof(DecoderMPC8Cursor) == 4, "vox::DecoderMPC8Cursor sizeof/align mismatch");
    static_assert(offsetof(TailProbe<DecoderMPC8Cursor>, m_tailByte) == 80, "vox::DecoderMPC8Cursor dsize mismatch");
    static_assert(sizeof(DecoderMSWavCursor) == 40 && alignof(DecoderMSWavCursor) == 4, "vox::DecoderMSWavCursor sizeof/align mismatch");
    static_assert(offsetof(TailProbe<DecoderMSWavCursor>, m_tailByte) == 40, "vox::DecoderMSWavCursor dsize mismatch");
    static_assert(sizeof(DecoderMSWav) == 72 && alignof(DecoderMSWav) == 4, "vox::DecoderMSWav sizeof/align mismatch");
    static_assert(offsetof(TailProbe<DecoderMSWav>, m_tailByte) == 69, "vox::DecoderMSWav dsize mismatch");
    static_assert(sizeof(DecoderStbVorbis) == 12 && alignof(DecoderStbVorbis) == 4, "vox::DecoderStbVorbis sizeof/align mismatch");
    static_assert(offsetof(TailProbe<DecoderStbVorbis>, m_tailByte) == 12, "vox::DecoderStbVorbis dsize mismatch");
    static_assert(sizeof(DecoderStbVorbisCursor) == 44 && alignof(DecoderStbVorbisCursor) == 4, "vox::DecoderStbVorbisCursor sizeof/align mismatch");
    static_assert(offsetof(TailProbe<DecoderStbVorbisCursor>, m_tailByte) == 41, "vox::DecoderStbVorbisCursor dsize mismatch");
    static_assert(sizeof(DecoderNative) == 144 && alignof(DecoderNative) == 4, "vox::DecoderNative sizeof/align mismatch");
    static_assert(offsetof(TailProbe<DecoderNative>, m_tailByte) == 141, "vox::DecoderNative dsize mismatch");
    static_assert(sizeof(VoxMSWavSubDecoder) == 48 && alignof(VoxMSWavSubDecoder) == 4, "vox::VoxMSWavSubDecoder sizeof/align mismatch");
    static_assert(offsetof(TailProbe<VoxMSWavSubDecoder>, m_tailByte) == 48, "vox::VoxMSWavSubDecoder dsize mismatch");
    static_assert(sizeof(VoxMSWavSubDecoderPCM) == 60 && alignof(VoxMSWavSubDecoderPCM) == 4, "vox::VoxMSWavSubDecoderPCM sizeof/align mismatch");
    static_assert(offsetof(TailProbe<VoxMSWavSubDecoderPCM>, m_tailByte) == 60, "vox::VoxMSWavSubDecoderPCM dsize mismatch");
    static_assert(sizeof(VoxMSWavSubDecoderIMAADPCM) == 140 && alignof(VoxMSWavSubDecoderIMAADPCM) == 4, "vox::VoxMSWavSubDecoderIMAADPCM sizeof/align mismatch");
    static_assert(offsetof(TailProbe<VoxMSWavSubDecoderIMAADPCM>, m_tailByte) == 140, "vox::VoxMSWavSubDecoderIMAADPCM dsize mismatch");
    static_assert(sizeof(VoxMSWavSubDecoderMSADPCM) == 1108 && alignof(VoxMSWavSubDecoderMSADPCM) == 4, "vox::VoxMSWavSubDecoderMSADPCM sizeof/align mismatch");
    static_assert(offsetof(TailProbe<VoxMSWavSubDecoderMSADPCM>, m_tailByte) == 1108, "vox::VoxMSWavSubDecoderMSADPCM dsize mismatch");
    static_assert(sizeof(VoxNativeSubDecoder) == 368 && alignof(VoxNativeSubDecoder) == 4, "vox::VoxNativeSubDecoder sizeof/align mismatch");
    static_assert(offsetof(TailProbe<VoxNativeSubDecoder>, m_tailByte) == 366, "vox::VoxNativeSubDecoder dsize mismatch");
    static_assert(sizeof(DecoderNativeCursor) == 116 && alignof(DecoderNativeCursor) == 4, "vox::DecoderNativeCursor sizeof/align mismatch");
    static_assert(offsetof(TailProbe<DecoderNativeCursor>, m_tailByte) == 113, "vox::DecoderNativeCursor dsize mismatch");
    static_assert(sizeof(VoxNativeSubDecoderPCM) == 368 && alignof(VoxNativeSubDecoderPCM) == 4, "vox::VoxNativeSubDecoderPCM sizeof/align mismatch");
    static_assert(offsetof(TailProbe<VoxNativeSubDecoderPCM>, m_tailByte) == 366, "vox::VoxNativeSubDecoderPCM dsize mismatch");
    static_assert(sizeof(VoxNativeSubDecoderIMAADPCM) == 448 && alignof(VoxNativeSubDecoderIMAADPCM) == 4, "vox::VoxNativeSubDecoderIMAADPCM sizeof/align mismatch");
    static_assert(offsetof(TailProbe<VoxNativeSubDecoderIMAADPCM>, m_tailByte) == 448, "vox::VoxNativeSubDecoderIMAADPCM dsize mismatch");
    static_assert(sizeof(VoxNativeSubDecoderMSADPCM) == 424 && alignof(VoxNativeSubDecoderMSADPCM) == 4, "vox::VoxNativeSubDecoderMSADPCM sizeof/align mismatch");
    static_assert(offsetof(TailProbe<VoxNativeSubDecoderMSADPCM>, m_tailByte) == 424, "vox::VoxNativeSubDecoderMSADPCM dsize mismatch");
    static_assert(sizeof(VoxNativeSubDecoderMPC) == 396 && alignof(VoxNativeSubDecoderMPC) == 4, "vox::VoxNativeSubDecoderMPC sizeof/align mismatch");
    static_assert(offsetof(TailProbe<VoxNativeSubDecoderMPC>, m_tailByte) == 396, "vox::VoxNativeSubDecoderMPC dsize mismatch");
    static_assert(sizeof(NativeSubDecoderState) == 324 && alignof(NativeSubDecoderState) == 4, "vox::NativeSubDecoderState sizeof/align mismatch");
    static_assert(offsetof(TailProbe<NativeSubDecoderState>, m_tailByte) == 324, "vox::NativeSubDecoderState dsize mismatch");
    static_assert(sizeof(NativeSubDecoderPCMState) == 324 && alignof(NativeSubDecoderPCMState) == 4, "vox::NativeSubDecoderPCMState sizeof/align mismatch");
    static_assert(offsetof(TailProbe<NativeSubDecoderPCMState>, m_tailByte) == 324, "vox::NativeSubDecoderPCMState dsize mismatch");
    static_assert(sizeof(NativeSubDecoderIMAADPCMState) == 336 && alignof(NativeSubDecoderIMAADPCMState) == 4, "vox::NativeSubDecoderIMAADPCMState sizeof/align mismatch");
    static_assert(offsetof(TailProbe<NativeSubDecoderIMAADPCMState>, m_tailByte) == 336, "vox::NativeSubDecoderIMAADPCMState dsize mismatch");
    static_assert(sizeof(NativeSubDecoderMSADPCMState) == 336 && alignof(NativeSubDecoderMSADPCMState) == 4, "vox::NativeSubDecoderMSADPCMState sizeof/align mismatch");
    static_assert(offsetof(TailProbe<NativeSubDecoderMSADPCMState>, m_tailByte) == 336, "vox::NativeSubDecoderMSADPCMState dsize mismatch");
    static_assert(sizeof(NativeSubDecoderMPCState) == 324 && alignof(NativeSubDecoderMPCState) == 4, "vox::NativeSubDecoderMPCState sizeof/align mismatch");
    static_assert(offsetof(TailProbe<NativeSubDecoderMPCState>, m_tailByte) == 324, "vox::NativeSubDecoderMPCState dsize mismatch");
    static_assert(sizeof(CustomDSP) == 8 && alignof(CustomDSP) == 4, "vox::CustomDSP sizeof/align mismatch");
    static_assert(offsetof(TailProbe<CustomDSP>, m_tailByte) == 8, "vox::CustomDSP dsize mismatch");
    static_assert(sizeof(ReverbHQC) == 608 && alignof(ReverbHQC) == 4, "vox::ReverbHQC sizeof/align mismatch");
    static_assert(offsetof(TailProbe<ReverbHQC>, m_tailByte) == 608, "vox::ReverbHQC dsize mismatch");
    static_assert(sizeof(ReverbHQ) == 16 && alignof(ReverbHQ) == 4, "vox::ReverbHQ sizeof/align mismatch");
    static_assert(offsetof(TailProbe<ReverbHQ>, m_tailByte) == 16, "vox::ReverbHQ dsize mismatch");
    static_assert(sizeof(MiniBus) == 56 && alignof(MiniBus) == 4, "vox::MiniBus sizeof/align mismatch");
    static_assert(offsetof(TailProbe<MiniBus>, m_tailByte) == 56, "vox::MiniBus dsize mismatch");
    static_assert(sizeof(MiniAuxBus) == 64 && alignof(MiniAuxBus) == 4, "vox::MiniAuxBus sizeof/align mismatch");
    static_assert(offsetof(TailProbe<MiniAuxBus>, m_tailByte) == 61, "vox::MiniAuxBus dsize mismatch");
    static_assert(sizeof(MiniBusManager) == 60 && alignof(MiniBusManager) == 4, "vox::MiniBusManager sizeof/align mismatch");
    static_assert(offsetof(TailProbe<MiniBusManager>, m_tailByte) == 60, "vox::MiniBusManager dsize mismatch");
    static_assert(sizeof(MinibusDataGeneratorInterface) == 4 && alignof(MinibusDataGeneratorInterface) == 4, "vox::MinibusDataGeneratorInterface sizeof/align mismatch");
    static_assert(offsetof(TailProbe<MinibusDataGeneratorInterface>, m_tailByte) == 4, "vox::MinibusDataGeneratorInterface dsize mismatch");
    static_assert(sizeof(DriverSourceParam) == 12 && alignof(DriverSourceParam) == 4, "vox::DriverSourceParam sizeof/align mismatch");
    static_assert(offsetof(TailProbe<DriverSourceParam>, m_tailByte) == 12, "vox::DriverSourceParam dsize mismatch");
    static_assert(sizeof(DriverSourceInterface) == 4 && alignof(DriverSourceInterface) == 4, "vox::DriverSourceInterface sizeof/align mismatch");
    static_assert(offsetof(TailProbe<DriverSourceInterface>, m_tailByte) == 4, "vox::DriverSourceInterface dsize mismatch");
    static_assert(sizeof(EmitterObj) == 428 && alignof(EmitterObj) == 4, "vox::EmitterObj sizeof/align mismatch");
    static_assert(offsetof(TailProbe<EmitterObj>, m_tailByte) == 428, "vox::EmitterObj dsize mismatch");
    static_assert(sizeof(DriverCallbackSourceInterface) == 624 && alignof(DriverCallbackSourceInterface) == 4, "vox::DriverCallbackSourceInterface sizeof/align mismatch");
    static_assert(offsetof(TailProbe<DriverCallbackSourceInterface>, m_tailByte) == 624, "vox::DriverCallbackSourceInterface dsize mismatch");
    static_assert(sizeof(SourceDataGenerator) == 8 && alignof(SourceDataGenerator) == 4, "vox::SourceDataGenerator sizeof/align mismatch");
    static_assert(offsetof(TailProbe<SourceDataGenerator>, m_tailByte) == 8, "vox::SourceDataGenerator dsize mismatch");
    static_assert(sizeof(DriverInterface) == 4 && alignof(DriverInterface) == 4, "vox::DriverInterface sizeof/align mismatch");
    static_assert(offsetof(TailProbe<DriverInterface>, m_tailByte) == 4, "vox::DriverInterface dsize mismatch");
    static_assert(sizeof(DriverCallbackInterface) == 180 && alignof(DriverCallbackInterface) == 4, "vox::DriverCallbackInterface sizeof/align mismatch");
    static_assert(offsetof(TailProbe<DriverCallbackInterface>, m_tailByte) == 180, "vox::DriverCallbackInterface dsize mismatch");
    static_assert(sizeof(DriverAndroid) == 232 && alignof(DriverAndroid) == 4, "vox::DriverAndroid sizeof/align mismatch");
    static_assert(offsetof(TailProbe<DriverAndroid>, m_tailByte) == 232, "vox::DriverAndroid dsize mismatch");
}

} // namespace vox

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-4: VOX) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204A0C8, _ZTVN3vox6HandleE, 8);
G4_BIND_VTABLE(off_206AF10, _ZTVN3vox29MinibusDataGeneratorInterfaceE, 8);
G4_BIND_VTABLE(off_206AF28, _ZTVN3vox16DecoderInterfaceE, 8);
G4_BIND_VTABLE(off_208C988, _ZTVN3vox9ReverbHQCE, 8);
G4_BIND_VTABLE(off_208C9C8, _ZTVN3vox8ReverbHQE, 8);
G4_BIND_VTABLE(off_208CA28, _ZTVN3vox2vs8VSStreamE, 8);
G4_BIND_VTABLE(off_208CA68, _ZTVN3vox2vs14VSStreamCursorE, 8);
G4_BIND_VTABLE(off_208CAA8, _ZTVN3vox2vs18VSFileStreamCursorE, 8);
G4_BIND_VTABLE(off_208CAE8, _ZTVN3vox2vs20VSBufferStreamCursorE, 8);
G4_BIND_VTABLE(off_208CB48, _ZTVN3vox21StreamCursorInterfaceE, 8);
G4_BIND_VTABLE(off_208CBA8, _ZTVN3vox15StreamInterfaceE, 8);
G4_BIND_VTABLE(off_208CBE8, _ZTVN3vox9CustomDSPE, 8);
G4_BIND_VTABLE(off_208CC28, _ZTVN3vox7MiniBusE, 8);
G4_BIND_VTABLE(off_208CC38, _ZTVN3vox10MiniAuxBusE, 8);
G4_BIND_VTABLE(off_208CC48, _ZTVN3vox14MiniBusManagerE, 8);
G4_BIND_VTABLE(off_208CC88, _ZTVN3vox10DecoderRawE, 8);
G4_BIND_VTABLE(off_208CCC8, _ZTVN3vox16DecoderRawCursorE, 8);
G4_BIND_VTABLE(off_208CD28, _ZTVN3vox22DecoderCursorInterfaceE, 8);
G4_BIND_VTABLE(off_208CD88, _ZTVN3vox11DecoderMPC8E, 8);
G4_BIND_VTABLE(off_208CDC8, _ZTVN3vox17DecoderMPC8CursorE, 8);
G4_BIND_VTABLE(off_208CE28, _ZTVN3vox12DecoderMSWavE, 8);
G4_BIND_VTABLE(off_208CE68, _ZTVN3vox18DecoderMSWavCursorE, 8);
G4_BIND_VTABLE(off_208CEC0, _ZTVN3vox26VoxMSWavSubDecoderIMAADPCME, 8);
G4_BIND_VTABLE(off_208CEE0, _ZTVN3vox18VoxMSWavSubDecoderE, 8);
G4_BIND_VTABLE(off_208CF10, _ZTVN3vox25VoxMSWavSubDecoderMSADPCME, 8);
G4_BIND_VTABLE(off_208CF38, _ZTVN3vox21VoxMSWavSubDecoderPCME, 8);
G4_BIND_VTABLE(off_208CF88, _ZTVN3vox16DecoderStbVorbisE, 8);
G4_BIND_VTABLE(off_208CFC8, _ZTVN3vox22DecoderStbVorbisCursorE, 8);
G4_BIND_VTABLE(off_208D028, _ZTVN3vox13DecoderNativeE, 8);
G4_BIND_VTABLE(off_208D068, _ZTVN3vox19DecoderNativeCursorE, 8);
G4_BIND_VTABLE(off_208D0E8, _ZTVN3vox12SegmentGroupE, 8);
G4_BIND_VTABLE(off_208D128, _ZTVN3vox11RandomGroupE, 8);
G4_BIND_VTABLE(off_208D168, _ZTVN3vox15SequentialGroupE, 8);
G4_BIND_VTABLE(off_208D1A8, _ZTVN3vox21NativeSubDecoderStateE, 8);
G4_BIND_VTABLE(off_208D1C8, _ZTVN3vox19VoxNativeSubDecoderE, 8);
G4_BIND_VTABLE(off_208D220, _ZTVN3vox29NativeSubDecoderIMAADPCMStateE, 8);
G4_BIND_VTABLE(off_208D248, _ZTVN3vox27VoxNativeSubDecoderIMAADPCME, 8);
G4_BIND_VTABLE(off_208D2A8, _ZTVN3vox24NativeSubDecoderMPCStateE, 8);
G4_BIND_VTABLE(off_208D2C8, _ZTVN3vox22VoxNativeSubDecoderMPCE, 8);
G4_BIND_VTABLE(off_208D320, _ZTVN3vox28NativeSubDecoderMSADPCMStateE, 8);
G4_BIND_VTABLE(off_208D348, _ZTVN3vox26VoxNativeSubDecoderMSADPCME, 8);
G4_BIND_VTABLE(off_208D3A8, _ZTVN3vox24NativeSubDecoderPCMStateE, 8);
G4_BIND_VTABLE(off_208D3C8, _ZTVN3vox22VoxNativeSubDecoderPCME, 8);
G4_BIND_VTABLE(off_208D430, _ZTVN3vox19SourceDataGeneratorE, 8);
G4_BIND_VTABLE(off_208D448, _ZTVN3vox29DriverCallbackSourceInterfaceE, 8);
G4_BIND_VTABLE(off_208D4C8, _ZTVN3vox23DriverCallbackInterfaceE, 8);
G4_BIND_VTABLE(off_208D528, _ZTVN3vox21DriverSourceInterfaceE, 8);
G4_BIND_VTABLE(off_208D5C8, _ZTVN3vox15DriverInterfaceE, 8);
G4_BIND_VTABLE(off_208D648, _ZTVN3vox19FileSystemInterfaceE, 8);
G4_BIND_VTABLE(off_208D6A8, _ZTVN3vox13FileInterfaceE, 8);
G4_BIND_VTABLE(off_208D6E8, _ZTVN3vox11FileLimitedE, 8);
G4_BIND_VTABLE(off_208D728, _ZTVN3vox11FileArchiveE, 8);
G4_BIND_VTABLE(off_208D768, _ZTVN3vox16VoxFolderArchiveE, 8);
G4_BIND_VTABLE(off_208D7A8, _ZTVN3vox15FileSystemStdioE, 8);
G4_BIND_VTABLE(off_208D828, _ZTVN3vox10CZipReaderE, 8);
G4_BIND_VTABLE(off_208D888, _ZTVN3vox10DataHandleE, 8);
G4_BIND_VTABLE(off_208D8A8, _ZTVN3vox13EmitterHandleE, 8);
G4_BIND_VTABLE(off_208D8C8, _ZTVN3vox9HandlableE, 8);
G4_BIND_VTABLE(off_208D8E0, _ZTVN3vox10EmitterObjE, 8);
G4_BIND_VTABLE(off_208D900, _ZTVN3vox11VoxCallbackE, 8);
G4_BIND_VTABLE(off_208D918, _ZTVN3vox30VoxEmitterStateChangedCallbackE, 8);
G4_BIND_VTABLE(off_208D940, _ZTVN3vox7DataObjE, 8);
G4_BIND_VTABLE(off_208D968, _ZTVN3vox17DriverSourceParamE, 8);
G4_BIND_VTABLE(off_208D9A8, _ZTVN3vox11StreamCFileE, 8);
G4_BIND_VTABLE(off_208D9E8, _ZTVN3vox17StreamCFileCursorE, 8);
G4_BIND_VTABLE(off_208DA48, _ZTVN3vox18StreamMemoryBufferE, 8);
G4_BIND_VTABLE(off_208DA88, _ZTVN3vox24StreamMemoryBufferCursorE, 8);
G4_BIND_VTABLE(off_208DAE8, _ZTVN3vox19StreamNativeSegmentE, 8);
G4_BIND_VTABLE(off_208DB28, _ZTVN3vox25StreamNativeSegmentCursorE, 8);
G4_BIND_VTABLE(off_208DB88, _ZTVN3vox13DriverAndroidE, 8);
G4_BIND_VTABLE(off_208DC08, _ZTVN3vox10VoxArchiveE, 8);
G4_BIND_VTABLE(off_208DC40, _ZTVN3vox5GroupE, 8);
// Bound 72 GlobalSymbols off_XXXX aliases (72 total classes in slice)
// === P3A_VTABLE_BIND_END ===
