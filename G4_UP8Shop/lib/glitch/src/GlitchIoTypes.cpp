#include "Game/Rendering/GlitchSceneInterfaces.h"
#include "GlitchIoTypes.h"
#include "GlitchIoLegacyDecls.h"
#include "Core/Data/GlobalSymbols.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
int32_t g4_call_e862e0(uint32_t * g4p_this, int32_t * g4p_s) __asm__("g4r_e862e0");
int32_t g4_call_e863f0(uint32_t * g4p_this, int32_t * g4p_a2) __asm__("g4r_e863f0");
int32_t g4_call_e87ae0(uint32_t * g4p_this, int32_t * g4p_s, int32_t g4p_a3, int32_t * g4p_a4, int32_t * g4p_a5, int32_t * g4p_a6, int32_t * g4p_a7, int32_t * g4p_a8, int32_t * g4p_a9, int32_t * g4p_a10, int32_t * g4p_a11, int32_t * g4p_a12, int32_t * g4p_a13) __asm__("g4r_e87ae0");
int32_t g4_call_e87c60(uint32_t * g4p_a1, int32_t * g4p_s, int32_t g4p_a3, int32_t * g4p_a4, int32_t * g4p_a5) __asm__("g4r_e87c60");
uint32_t * g4_call_e9dda0(uint32_t * g4p_this, int32_t g4p_a2, uint32_t g4p_a3) __asm__("g4r_e9dda0");
uint32_t * g4_call_ea0000(uint32_t * g4p_this, int32_t g4p_a2, uint32_t g4p_a3) __asm__("g4r_ea0000");
uint32_t * g4_call_ea5a70(uint32_t * g4p_this, char * g4p_a2, int32_t g4p_a3) __asm__("g4r_ea5a70");
int32_t * * g4_call_ea6460(int32_t * * g4p_this, char * g4p_a2, int32_t g4p_a3) __asm__("g4r_ea6460");
uint32_t * g4_call_ec6e20(uint32_t * g4p_this, int32_t g4p_a2, int32_t g4p_a3) __asm__("g4r_ec6e20");
int32_t g4_call_ed22d0(uint32_t * g4p_this, uint32_t * g4p_a2) __asm__("g4r_ed22d0");
int32_t g4_call_ee9920(uint32_t * g4p_this, char * g4p_a2, int32_t g4p_a3) __asm__("g4r_ee9920");
int32_t g4_call_eeaae0(uint32_t * g4p_this, char * g4p_s, char * g4p_a3) __asm__("g4r_eeaae0");
int32_t g4_call_eec2c0(uint32_t * g4p_this, char * g4p_a2, int32_t * g4p_a3, int32_t g4p_a4) __asm__("g4r_eec2c0");
int32_t g4_call_ef3dd0(int32_t * * * g4p_this, char * g4p_a2, int32_t * g4p_a3) __asm__("g4r_ef3dd0");
int32_t g4_call_ef5850(uint32_t * g4p_this, uint32_t * g4p_a2) __asm__("g4r_ef5850");
int32_t g4_call_ef6460(uint32_t * g4p_this, uint32_t * g4p_a2) __asm__("g4r_ef6460");
int32_t g4_call_ef66d0(uint32_t * g4p_this, uint32_t * g4p_a2) __asm__("g4r_ef66d0");
char * * g4_call_f001d0(uint32_t * g4p_this, int32_t g4p_a2) __asm__("g4r_f001d0");
void g4_call_f04f20(uint32_t * g4p_this, int32_t * g4p_s) __asm__("g4r_f04f20");
int32_t g4_call_f0f380(uint32_t * g4p_this, char * g4p_a2, char * * g4p_a3) __asm__("g4r_f0f380");
void g4_s4_e86200(void *) __asm__("_ZN6glitch2io10CXMLWriter14writeLineBreakEPNS1_4SelfE");
void g4_s4_e86240(void *) __asm__("_ZN6glitch2io10CXMLWriter14writeXMLHeaderEPNS1_4SelfE");
void g4_s4_e86730(void *, void *) __asm__("_ZN6glitch2io10CXMLWriter9writeTextEPNS1_4SelfEPKw");
void g4_s4_e87920(void *) __asm__("_ZN6glitch2io10CXMLWriter7DestroyEPPVi");
void g4_s4_e8bc70(void *) __asm__("_ZN6glitch2io10CZipWriter7DestroyEPNS1_4SelfE");
void g4_s4_e8bd40(void *) __asm__("_ZN6glitch2io10CZipReader7DestroyEPNS1_4SelfE");
void * g4_s4_e912c0(void *, void *, void *) __asm__("_ZN6glitch2io10CZipReader8openFileEPNS1_4SelfES3_Pc");
void * g4_s4_e91330(void *, void *, void *) __asm__("_ZN6glitch2io12CUnZipReader8openFileEPNS1_4SelfES3_Pc");
void * g4_s4_e942e0(void *) __asm__("_ZN6glitch2io14CUnzipReadFile11getFileNameEPNS1_4SelfE");
void g4_s4_e942f0(void *) __asm__("_ZN6glitch2io17CFileReadCallBack7DestroyEPNS1_4SelfE");
uint32_t g4_s4_e94360(void *, void *, uint32_t) __asm__("_ZN6glitch2io17CFileReadCallBack4readEPNS1_4SelfEPvi");
uint32_t g4_s4_e94390(void *) __asm__("_ZN6glitch2io17CFileReadCallBack7getSizeEPNS1_4SelfE");
void * g4_s4_e9de20(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes10getStringWEPNS1_4SelfEij");
uint32_t g4_s4_e9dea0(void *) __asm__("_ZN6glitch2io11CAttributes17getAttributeCountEPNS1_4SelfE");
void * g4_s4_e9deb0(void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes16getAttributeNameEPNS1_4SelfEj");
void * g4_s4_e9dee0(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes8getColorEPNS1_4SelfEij");
void * g4_s4_e9df40(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes11getVector2dEPNS1_4SelfEij");
void * g4_s4_e9dfc0(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes11getVector3dEPNS1_4SelfEij");
void * g4_s4_e9e040(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes12getVector2diEPNS1_4SelfEij");
void * g4_s4_e9e0a0(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes12getVector3diEPNS1_4SelfEij");
void * g4_s4_e9e110(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes7getRectEPNS1_4SelfEij");
void * g4_s4_e9e180(void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes7getEnumEPNS1_4SelfEj");
void g4_s4_e9e1c0(void *, void *, uint32_t, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes7addEnumEPNS1_4SelfEPKciPKS5_b");
void g4_s4_e9e240(uint32_t, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes12setAttributeEiji");
void g4_s4_e9e280(uint64_t sret_this, int32_t idx) __asm__("_ZN6glitch2io11CAttributes13getQuaternionExi");
void * g4_s4_e9e320(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes8getBox3dEPNS1_4SelfEii");
void g4_s4_e9e3d0(uint64_t sret_this, int32_t idx) __asm__("_ZN6glitch2io11CAttributes10getPlane3dExi");
void * g4_s4_e9e470(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes13getTriangle3dEPNS1_4SelfEii");
void g4_s4_e9e540(uint64_t sret_this, int32_t idx) __asm__("_ZN6glitch2io11CAttributes9getLine2dExi");
void * g4_s4_e9e5c0(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes9getLine3dEPNS1_4SelfEii");
void * g4_s4_e9e670(void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes14getUserPointerEPNS1_4SelfEi");
void g4_s4_e9e6b0(void *) __asm__("_ZN6glitch2io11CAttributes3popEPNS1_4SelfE");
uint32_t g4_s4_e9e6d0(void *) __asm__("_ZN6glitch2io11CAttributes14getGroupsCountEPNS1_4SelfE");
void g4_s4_e9e6f0(void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes8setGroupEPNS1_4SelfEj");
void * g4_s4_e9e710(void *) __asm__("_ZN6glitch2io11CAttributes12getGroupNameEPNS1_4SelfE");
uint32_t g4_s4_e9e720(void *) __asm__("_ZN6glitch2io12CGlfFileList12getFileCountEPNS1_4SelfE");
void * g4_s4_e9e730(void *, uint32_t) __asm__("_ZN6glitch2io12CGlfFileList11getFileNameEPNS1_4SelfEj");
uint32_t g4_s4_e9e760(void *, uint32_t) __asm__("_ZN6glitch2io12CGlfFileList11isDirectoryEPNS1_4SelfEj");
void * g4_s4_e9e790(void) __asm__("_ZN6glitch2io14CGlfFileSystem19getWorkingDirectoryEv");
uint32_t g4_s4_e9e7b0(void *, void *) __asm__("_ZN6glitch2io14CGlfFileSystem9existFileEPNS1_4SelfEPKNSt6__ndk112basic_stringIcNS4_11char_traitsIcEENS_4core10SAllocatorIcLy0EEEEE");
uint32_t g4_s4_e9e7d0(void *, void *, uint32_t) __asm__("_ZN6glitch2io12CGlfReadFile4readEPNS1_4SelfEPvj");
uint32_t g4_s4_e9e800(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_ZN6glitch2io12CGlfReadFile9readAsyncEiiiii");
uint32_t g4_s4_e9e860(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io12CGlfReadFile4seekEPNS1_4SelfEib");
uint32_t g4_s4_e9e8a0(void *) __asm__("_ZN6glitch2io12CGlfReadFile7getSizeEPNS1_4SelfE");
uint32_t g4_s4_e9e8c0(void *) __asm__("_ZN6glitch2io12CGlfReadFile6getPosEPNS1_4SelfE");
void * g4_s4_e9e8e0(void *) __asm__("_ZN6glitch2io12CGlfReadFile11getFileNameEPNS1_4SelfE");
void * g4_s4_e9e8f0(void *) __asm__("_ZN6glitch2io12CGlfReadFile11getFullPathEPNS1_4SelfE");
void g4_s4_e9e900(void) __asm__("_ZN6glitch2io13CGlfWriteFile5flushEv");
void * g4_s4_e9e910(void *) __asm__("_ZN6glitch2io13CGlfWriteFile11getFileNameEPNS1_4SelfE");
uint32_t g4_s4_e9e920(void *, void *, uint32_t) __asm__("_ZN6glitch2io14CLimitReadFile4readEPNS1_4SelfEPvj");
uint32_t g4_s4_e9e9b0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_ZN6glitch2io14CLimitReadFile9readAsyncEiiiii");
uint32_t g4_s4_e9ea10(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_ZN6glitch2io14CLimitReadFile9readAsyncEiiiiii");
uint32_t g4_s4_e9ea90(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io14CLimitReadFile4seekEPNS1_4SelfEib");
uint32_t g4_s4_e9eb20(void *) __asm__("_ZN6glitch2io14CLimitReadFile7getSizeEPNS1_4SelfE");
uint32_t g4_s4_e9eb30(void *) __asm__("_ZN6glitch2io14CLimitReadFile6getPosEPNS1_4SelfE");
void * g4_s4_e9eb40(void *) __asm__("_ZN6glitch2io14CLimitReadFile11getFileNameEPNS1_4SelfE");
void * g4_s4_e9eb50(void *) __asm__("_ZN6glitch2io14CLimitReadFile11getFullPathEPNS1_4SelfE");
uint32_t g4_s4_e9eb60(uint32_t, uint32_t, uint32_t, void *, uint32_t) __asm__("_ZN6glitch2io15CMemoryReadFile9readAsyncEiiiPFvibiiEi");
uint32_t g4_s4_e9ebb0(uint32_t, uint32_t, uint32_t, uint32_t, void *, uint32_t) __asm__("_ZN6glitch2io15CMemoryReadFile9readAsyncEiiiiPFvibiiEi");
uint32_t g4_s4_e9ec20(void *) __asm__("_ZN6glitch2io15CMemoryReadFile7getSizeEPNS1_4SelfE");
uint32_t g4_s4_e9ec30(void *) __asm__("_ZN6glitch2io15CMemoryReadFile6getPosEPNS1_4SelfE");
void * g4_s4_e9ec40(void *) __asm__("_ZN6glitch2io15CMemoryReadFile11getFileNameEPNS1_4SelfE");
void * g4_s4_e9ec50(void *) __asm__("_ZN6glitch2io15CMemoryReadFile11getFullPathEPNS1_4SelfE");
void * g4_s4_e9ec60(void *, void *) __asm__("_ZN6glitch2io15CMemoryReadFile9getBufferEPNS1_4SelfEPi");
uint32_t g4_s4_e9ec80(void) __asm__("_ZN6glitch2io15CMemoryReadFile13isAllInMemoryEv");
void g4_s4_e9ec90(void) __asm__("_ZN6glitch2io16CMemoryWriteFile5flushEv");
uint32_t g4_s4_e9eca0(void *) __asm__("_ZN6glitch2io16CMemoryWriteFile6getPosEPNS1_4SelfE");
void * g4_s4_e9ecb0(void) __asm__("_ZN6glitch2io16CMemoryWriteFile11getFileNameEv");
void * g4_s4_e9ecd0(void) __asm__("_ZN6glitch2io16CMemoryWriteFile11getFullPathEv");
uint32_t g4_s4_e9ed60(void *, uint32_t, void *) __asm__("_ZN6glitch2io11CAttributes7getEnumEPNS1_4SelfEjPPKc");
uint32_t g4_s4_e9ee00(void *, void *, uint32_t) __asm__("_ZN6glitch2io15CMemoryReadFile4readEPNS1_4SelfEPvj");
void * g4_s4_e9ee70(void *) __asm__("_ZN6glitch2io13CGlfWriteFile11getFullPathEPNS1_4SelfE");
uint32_t g4_s4_e9eea0(void *) __asm__("_ZN6glitch2io13CGlfWriteFile6getPosEPNS1_4SelfE");
void g4_s4_e9ef70(void *, void *) __asm__("_ZN6glitch2io14CGlfFileSystem24releaseUnusedPoolHandlesEPNS1_4SelfEPc");
uint32_t g4_s4_e9eff0(void *, void *) __asm__("_ZN6glitch2io14CGlfFileSystem24changeWorkingDirectoryToEPNS1_4SelfEPc");
uint32_t g4_s4_e9f9a0(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io15CMemoryReadFile4seekEPNS1_4SelfEib");
uint32_t g4_s4_e9f9e0(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io13CGlfWriteFile4seekEPNS1_4SelfEib");
uint32_t g4_s4_e9fa30(void *, void *, uint32_t) __asm__("_ZN6glitch2io13CGlfWriteFile5writeEPNS1_4SelfEPvj");
uint32_t g4_s4_e9fa70(void *, void *, void *) __asm__("_ZN6glitch2io16CGlfWriteFileCRC5writeEPPN3glf10CrcChecker4SelfES5_Pv");
void g4_s4_e9faf0(void *, uint32_t, void *) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEiPv");
void g4_s4_e9fb30(void *, uint32_t, void *) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEiPKNS_4core10quaternion4SelfE");
void g4_s4_e9fb90(void *, uint32_t, void *) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEjPKNS_4core8CMatrix4IfEE");
void g4_s4_e9fbd0(uint32_t, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eae9fbd0Eiji");
void g4_s4_e9fc10(uint32_t, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eae9fc10Eiji");
void g4_s4_e9fc50(uint32_t, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eae9fc50Eiji");
void g4_s4_e9fc90(void *, uint32_t, void *, void *) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEjPKcPKS5_");
void g4_s4_e9fcd0(void *, uint32_t, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEjPvi");
void g4_s4_e9fd10(uint32_t, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eae9fd10Eiji");
void g4_s4_e9fd50(uint32_t, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eae9fd50Eiji");
void g4_s4_e9fd90(uint32_t, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eae9fd90Eiji");
void g4_s4_e9fdd0(uint32_t, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eae9fdd0Eiji");
void g4_s4_e9fe10(uint32_t, uint32_t, void *) __asm__("_ZN6glitch2io11CAttributes12setAttributeEijPj");
void g4_s4_e9fe70(void *, uint32_t, float) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEjf");
void g4_s4_e9feb0(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEji");
void g4_s4_e9fef0(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEjb");
void g4_s4_e9ff40(void *, uint32_t, void *) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEjPKw");
void g4_s4_e9ff80(void *, uint32_t, void *) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEjPKc");
void g4_s4_e9ffc0(void *, uint32_t, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes13getBinaryDataEPNS1_4SelfEjPvi");
double g4_s4_ea0090(void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes8getFloatEPNS1_4SelfEj");
uint32_t g4_s4_ea00d0(void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes6getIntEPNS1_4SelfEj");
uint32_t g4_s4_ea0110(void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes7getBoolEPNS1_4SelfEj");
void * g4_s4_ea0150(void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes22getAttributeTypeStringEPNS1_4SelfEj");
uint32_t g4_s4_ea01b0(void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes16getAttributeTypeEPNS1_4SelfEj");
void * g4_s4_ea02b0(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes11getVector4dEPNS1_4SelfEij");
void g4_s4_ea0330(uint32_t, uint32_t, void *) __asm__("_ZN6glitch2io11CAttributes12setAttributeEiiPj");
void g4_s4_ea03a0(void *, uint32_t, void *) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEiPKNS_4core10triangle3dIfEE");
void g4_s4_ea0430(uint32_t, uint32_t, void *) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eaea0430EiiPj");
void g4_s4_ea0490(uint32_t, uint32_t, void *) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eaea0490EiiPj");
void * g4_s4_ea0500(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes10getMatrix2EPNS1_4SelfEij");
void * g4_s4_ea0580(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes10getMatrix3EPNS1_4SelfEij");
void * g4_s4_ea0620(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes12getVector4diEPNS1_4SelfEij");
void g4_s4_ea0690(uint32_t, uint32_t, void *) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eaea0690EijPj");
void g4_s4_ea06f0(uint32_t, uint32_t, void *) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eaea06f0EijPj");
void g4_s4_ea0740(uint32_t, uint32_t, void *) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eaea0740EiiPj");
void g4_s4_ea07a0(uint32_t, uint32_t, void *) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eaea07a0EijPj");
void g4_s4_ea0d80(void *) __asm__("_ZN6glitch2io14CGlfFileSystem24releaseUnusedPoolHandlesEPNS1_4SelfE");
uint32_t g4_s4_ea2a00(void *, void *) __asm__("_ZN6glitch2io11CAttributes13findAttributeEPNS1_4SelfEPc");
void * g4_s4_ea3910(void *, void *, void *) __asm__("_ZN6glitch2io14CGlfFileSystem10getFileDirEPPcPKNSt6__ndk112basic_stringIcNS4_11char_traitsIcEENS_4core10SAllocatorIcLy0EEEEEPPh");
void * g4_s4_ea4cd0(void *) __asm__("_ZN6glitch2io14CGlfFileSystem22createAndWriteTempFileEPNS1_4SelfE");
void * g4_s4_ea4ce0(void *, uint32_t, void *) __asm__("_ZN6glitch2io14CGlfFileSystem15createXMLWriterEPiiS2_");
void * g4_s4_ea4de0(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes8getLightEPNS1_4SelfEij");
void * g4_s4_ea4ec0(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes10getTextureEPNS1_4SelfEij");
void g4_s4_ea5b00(void *) __asm__("_ZN6glitch2io20CXMLAttributesReader7DestroyEPPVi");
void g4_s4_ea5b90(void *) __asm__("_ZN6glitch2io20CXMLAttributesWriter7DestroyEPPVi");
uint32_t g4_s4_ea5c90(void *, void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io14CGlfFileSystem20addFolderFileArchiveEPPPViPcbb");
void g4_s4_ea6020(void *) __asm__("_ZN6glitch2io14CGlfFileSystem5clearEPNS1_4SelfE");
void g4_s4_ea60d0(void *) __asm__("_ZN6glitch2io14CGlfFileSystem7DestroyEPPPVi");
uint32_t g4_s4_ea61e0(void *, void *) __asm__("_ZN6glitch2io14CGlfFileSystem17removeFileArchiveEPNS1_4SelfEPc");
uint32_t g4_s4_ea6520(void *, void *, uint32_t, uint32_t, uint32_t) __asm__("_ZN6glitch2io14CGlfFileSystem17addZipFileArchiveEPNS1_4SelfEPKcbbj");
void g4_s4_eb2b70(void *) __asm__("_ZN6glitch2io11CAttributes5clearEPNS1_4SelfE");
void * g4_s4_eb2fb0(void *, void *, void *) __asm__("_ZN6glitch2io14CGlfFileSystem21createEmptyAttributesEPNS1_4SelfEPNS_5video12IVideoDriver4SelfEPj");
void * g4_s4_eb3110(void *, void *) __asm__("_ZN6glitch2io11CAttributes14getUserPointerEPNS1_4SelfEPc");
void * g4_s4_eb3150(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes9getLine3dEPNS1_4SelfES3_Pc");
void * g4_s4_eb31f0(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes13getTriangle3dEPNS1_4SelfES3_Pc");
void * g4_s4_eb32c0(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes10getPlane3dEPNS1_4SelfES3_Pc");
void * g4_s4_eb3350(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes8getBox3dEPNS1_4SelfES3_Pc");
void * g4_s4_eb33f0(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes13getQuaternionEPNS1_4SelfES3_Pc");
void * g4_s4_eb3480(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes10getMatrix3EPNS1_4SelfES3_Pc");
void * g4_s4_eb3520(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes10getMatrix2EPNS1_4SelfES3_Pc");
uint32_t g4_s4_eb3590(void *, void *) __asm__("_ZN6glitch2io11CAttributes15existsAttributeEPNS1_4SelfEPc");
void * g4_s4_eb35c0(void *, void *) __asm__("_ZN6glitch2io11CAttributes22getAttributeTypeStringEPNS1_4SelfEPc");
uint32_t g4_s4_eb3610(void *, void *) __asm__("_ZN6glitch2io11CAttributes16getAttributeTypeEPNS1_4SelfEPc");
void * g4_s4_eb3650(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes8getLightEPNS1_4SelfES3_Pc");
void * g4_s4_eb36b0(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes10getTextureEPNS1_4SelfES3_Pc");
uint32_t g4_s4_eb3710(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes7getEnumEPNS1_4SelfEPcPPKc");
void * g4_s4_eb37a0(void *, void *) __asm__("_ZN6glitch2io11CAttributes7getEnumEPNS1_4SelfEPc");
void g4_s4_eb37e0(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes13getBinaryDataEPNS1_4SelfEPcPvi");
void * g4_s4_eb3830(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes12getVector4diEPNS1_4SelfES3_Pc");
void * g4_s4_eb38a0(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes12getVector3diEPNS1_4SelfES3_Pc");
void * g4_s4_eb3910(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes12getVector2diEPNS1_4SelfES3_Pc");
void * g4_s4_eb3980(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes11getVector4dEPNS1_4SelfES3_Pc");
void * g4_s4_eb39f0(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes11getVector3dEPNS1_4SelfES3_Pc");
void * g4_s4_eb3a60(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes7getRectEPNS1_4SelfES3_Pc");
void * g4_s4_eb3ad0(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes9getColorfEPNS1_4SelfES3_Pc");
void * g4_s4_eb3b50(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes8getColorEPNS1_4SelfES3_Pc");
double g4_s4_eb3bb0(void *, void *) __asm__("_ZN6glitch2io11CAttributes8getFloatEPNS1_4SelfEPc");
uint32_t g4_s4_eb3bf0(void *, void *) __asm__("_ZN6glitch2io11CAttributes6getIntEPNS1_4SelfEPc");
uint32_t g4_s4_eb3c30(void *, void *) __asm__("_ZN6glitch2io11CAttributes7getBoolEPNS1_4SelfEPc");
void * g4_s4_eb3c70(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes10getStringWEPNS1_4SelfES3_Pc");
void * g4_s4_eb3ce0(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes9getStringEPNS1_4SelfES3_Pc");
void * g4_s4_eb3d50(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes9getLine2dEPNS1_4SelfES3_Pc");
void * g4_s4_eb3de0(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes11getVector2dEPNS1_4SelfES3_Pc");
void * g4_s4_eb3e50(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes8getArrayEPNS1_4SelfES3_Pc");
void * g4_s4_eb4340(void *, void *, void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io14CGlfFileSystem18createAndWriteFileEPNS1_4SelfEPKcPcbb");
void * g4_s4_eb45f0(void *, void *, void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io14CGlfFileSystem20createMemoryReadFileEPNS1_4SelfEPvS4_PKcPcb");
void g4_s4_eb4970(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes10getStringWEPNS1_4SelfEPcPw");
void g4_s4_eb49f0(void *, uint32_t, void *) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEiPPKNSt6__ndk112basic_stringIwNS4_11char_traitsIwEENS_4core10SAllocatorIwLy0EEEEE");
void g4_s4_eb4b40(void *) __asm__("_ZN6glitch2io15CMemoryReadFile7DestroyEPNS1_4SelfE");
void g4_s4_eb4c10(void *) __asm__("_ZN6glitch2io13CGlfWriteFile7DestroyEPNS1_4SelfE");
void g4_s4_eb4d20(void *) __asm__("_ZN6glitch2io12CGlfReadFile7DestroyEPNS1_4SelfE");
void g4_s4_eb4dd0(void *) __asm__("_ZN6glitch2io14CLimitReadFile7DestroyEPPVi");
void g4_s4_eb4fd0(void *) __asm__("_ZN6glitch2io11CAttributes8CContext7DestroyEPNS2_4SelfE");
void g4_s4_eb50c0(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes9getStringEPNS1_4SelfEPcS4_");
void g4_s4_eb5140(void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes4pushEPNS1_4SelfEi");
void g4_s4_eb5260(void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes4pushEPNS1_4SelfEPKci");
void g4_s4_eb5380(void *, void *) __asm__("_ZN6glitch2io11CAttributes4pushEPPNS1_8CContext4SelfEPKc");
void g4_s4_eb53f0(void *) __asm__("_ZN6glitch2io10CPakReader7DestroyEPNS1_4SelfE");
void g4_s4_eb54c0(void *) __asm__("_ZN6glitch2io11CAttributes7DestroyEPNS1_4SelfE");
void * g4_s4_eb5fc0(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io14CGlfFileSystem15getFileBasenameEPNS1_4SelfEPKNSt6__ndk112basic_stringIcNS4_11char_traitsIcEENS_4core10SAllocatorIcLy0EEEEEPSB_c");
void * g4_s4_eb6790(void *, void *, uint32_t) __asm__("_ZN6glitch2io15CMemoryReadFile5cloneEPNS1_4SelfEPjc");
void * g4_s4_eb68b0(void *, uint32_t) __asm__("_ZN6glitch2io12CGlfFileList15getFullFileNameEPNS1_4SelfEj");
void * g4_s4_eb6a70(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes9getMatrixEPNS1_4SelfEij");
void * g4_s4_eb6fe0(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes9getMatrixEPNS1_4SelfES3_Pc");
void g4_s4_eb9d30(uint32_t, uint32_t, void *) __asm__("_ZN6glitch2io11CAttributes12setAttributeEijPPVi");
void g4_s4_ec6ee0(void *, uint32_t, void *) __asm__("_ZN6glitch2io11CAttributes44getAttributeEnumerationLiteralsOfEnumerationEPNS1_4SelfEjPNSt6__ndk16vectorINS4_12basic_stringIcNS4_11char_traitsIcEENS_4core10SAllocatorIcLy0EEEEENSA_ISC_Ly0EEEEE");
void g4_s4_ec6f60(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes44getAttributeEnumerationLiteralsOfEnumerationEPNS1_4SelfEPcPNSt6__ndk16vectorINS5_12basic_stringIcNS5_11char_traitsIcEENS_4core10SAllocatorIcLy0EEEEENSB_ISD_Ly0EEEEE");
uint32_t g4_s4_ee1380(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_ZN6glitch2io12CGlfReadFile9readAsyncEiiiiii");
void g4_s4_ee42e0(void *, void *) __asm__("_ZN6glitch2io15CMemoryReadFile11setFileNameEPNS1_4SelfEPKc");
void g4_s4_ee4360(void *, void *) __asm__("_ZN6glitch2io14CLimitReadFile11setFileNameEPNS1_4SelfEPKc");
void * g4_s4_ee4660(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io14CLimitReadFile5cloneEPNS1_4SelfEic");
void g4_s4_ee48d0(void *, void *) __asm__("_ZN6glitch2io12CGlfReadFile11setFileNameEPNS1_4SelfEPKc");
void * g4_s4_ee4ad0(void *, void *, void *) __asm__("_ZN6glitch2io14CGlfFileSystem17createAndOpenFileEPNS1_4SelfEPKcPc");
void * g4_s4_ee4c50(void *, void *, uint32_t) __asm__("_ZN6glitch2io12CGlfReadFile5cloneEPNS1_4SelfEPjc");
void g4_s4_ee4d10(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEPcPPVi");
void g4_s4_ee4ec0(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEPcPi");
void g4_s4_ee4fe0(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEPcPvi");
uint32_t g4_s4_ee52e0(void *, void *) __asm__("_ZN6glitch2io14CGlfFileSystem9existFileEPNS1_4SelfEPc");
void * g4_s4_ee53f0(void *, void *, void *) __asm__("_ZN6glitch2io10CPakReader8openFileEPNS1_4SelfES3_Pc");
void * g4_s4_ee5460(void *, void *, void *) __asm__("_ZN6glitch2io14CGlfFileSystem15getAbsolutePathEPNS1_4SelfEPKNSt6__ndk112basic_stringIcNS4_11char_traitsIcEENS_4core10SAllocatorIcLy0EEEEESD_");
void g4_s4_ee5750(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEPcPj");
void g4_s4_ee59a0(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eaee59a0EPNS1_4SelfEPcPi");
void g4_s4_ee5bc0(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eaee5bc0EPNS1_4SelfEPcPj");
void g4_s4_ee5d90(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eaee5d90EPNS1_4SelfEPcPj");
void g4_s4_ee5f40(uint32_t, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes9addLine3dEiPcPfc");
void g4_s4_ee60f0(uint32_t, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes9addLine2dEiPcPfc");
void g4_s4_ee6250(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes21addStringAsTriangle3dEPNS1_4SelfEPKcPKwb");
void g4_s4_ee6430(uint32_t, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes10addPlane3dEiPcPfc");
void g4_s4_ee6590(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes16addStringAsBox3dEPNS1_4SelfEPKcPKwb");
void g4_s4_ee6730(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes13addQuaternionEPNS1_4SelfEPKcPKNS_4core10quaternion4SelfEb");
void g4_s4_ee68a0(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes17addStringAsMatrixEPNS1_4SelfEPKcPKwb");
void g4_s4_ee6b10(uint32_t, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes10addMatrix3EiPcPfc");
void g4_s4_ee6c80(uint32_t, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes10addMatrix2EiPcPfc");
void g4_s4_ee6db0(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEPcPf");
void g4_s4_ee6f50(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eaee6f50EPNS1_4SelfEPcPf");
void g4_s4_ee70b0(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eaee70b0EPNS1_4SelfEPcPf");
void g4_s4_ee7220(void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEPcj");
void g4_s4_ee7860(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEPcPv");
void g4_s4_ee7950(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes22addStringAsUserPointerEPNS1_4SelfEPKcPKwb");
void g4_s4_ee7a30(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes14addUserPointerEPNS1_4SelfEPKcPvb");
void g4_s4_ee7af0(void *, void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes7addEnumEPNS1_4SelfEPKcS5_PKS5_b");
void g4_s4_ee7bc0(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes15addStringAsBoolEPNS1_4SelfEPKcPKwb");
void g4_s4_ee7ca0(void *, void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes7addBoolEPNS1_4SelfEPKcbb");
void g4_s4_ee7d70(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes16addStringAsFloatEPNS1_4SelfEPKcPKwb");
void g4_s4_ee7e50(void *, void *, float, uint32_t) __asm__("_ZN6glitch2io11CAttributes8addFloatEPNS1_4SelfEPKcfb");
void g4_s4_ee7f10(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes14addStringAsIntEPNS1_4SelfEPKcPKwb");
void g4_s4_ee7ff0(void *, void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes6addIntEPNS1_4SelfEPKcib");
void g4_s4_ee80b0(void *, void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEPcPKcPKS6_");
void g4_s4_ee81d0(void *, void *, float) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEPcf");
void g4_s4_ee82c0(void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEPci");
void g4_s4_ee83b0(void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEPcb");
void g4_s4_ee84b0(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEPcPPKNSt6__ndk112basic_stringIwNS5_11char_traitsIwEENS_4core10SAllocatorIwLy0EEEEE");
void g4_s4_ee8870(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes8addArrayEPNS1_4SelfEPKcPKNSt6__ndk16vectorINS6_12basic_stringIwNS6_11char_traitsIwEENS_4core10SAllocatorIwLy0EEEEENSC_ISE_Ly0EEEEEb");
void * g4_s4_ee9310(void *) __asm__("_ZN6glitch2io14CGlfFileSystem14createFileListEPNS1_4SelfE");
void g4_s4_eea5b0(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes17addStringAsBinaryEPNS1_4SelfEPKcPKwb");
void g4_s4_eea6c0(void *, void *, void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes9addBinaryEPNS1_4SelfEPKcPvib");
void g4_s4_eea7a0(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes18addStringAsTextureEPNS1_4SelfEPKcPKwb");
void g4_s4_eea8c0(uint32_t, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes10addTextureEiPcPic");
void g4_s4_eea9b0(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes9addStringEPNS1_4SelfEPKcPcb");
void g4_s4_eeacc0(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes16addStringAsLightEPNS1_4SelfEPKcPKwb");
void g4_s4_eeadc0(uint32_t, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes8addLightEiPcPPVic");
void g4_s4_eeaeb0(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes19addStringAsVector2dEPNS1_4SelfEPKcPKwb");
void g4_s4_eeaff0(uint32_t, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes11addVector2dEiPcPfc");
void g4_s4_eeb110(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes20addStringAsVector2diEPNS1_4SelfEPKcPKwb");
void g4_s4_eeb2a0(uint32_t, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes12addVector2diEiPcPjc");
void g4_s4_eeb3f0(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes19addStringAsVector3dEPNS1_4SelfEPKcPKwb");
void g4_s4_eeb540(uint32_t, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes11addVector3dEiPcPfc");
void g4_s4_eeb670(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes20addStringAsVector3diEPNS1_4SelfEPKcPKwb");
void g4_s4_eeb840(uint32_t, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes12addVector3diEiPcPjc");
void g4_s4_eeb9d0(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEPcPKNS_4core10quaternion4SelfE");
void g4_s4_eebba0(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes21addStringAsQuaternionEPNS1_4SelfEPKcPKwb");
void g4_s4_eebd10(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eaeebd10EPNS1_4SelfEPcPf");
void g4_s4_eebe90(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes18addStringAsMatrix2EPNS1_4SelfEPKcPKwb");
void g4_s4_eec000(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes19addStringAsVector4dEPNS1_4SelfEPKcPKwb");
void g4_s4_eec170(uint32_t, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes11addVector4dEiPcPfc");
void g4_s4_eec500(uint32_t, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes12addVector4diEiPcPic");
void g4_s4_eec720(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes18addStringAsPlane3dEPNS1_4SelfEPKcPKwb");
void g4_s4_eec890(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eaeec890EPNS1_4SelfEPcPf");
void g4_s4_eeca60(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eaeeca60EPNS1_4SelfEPcPf");
void g4_s4_eecc40(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes18addStringAsMatrix3EPNS1_4SelfEPKcPKwb");
void g4_s4_eece20(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eaeece20EPNS1_4SelfEPcPf");
void g4_s4_eecff0(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes17addStringAsLine2dEPNS1_4SelfEPKcPKwb");
void g4_s4_eed160(uint32_t, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes7addRectEiPcPic");
void g4_s4_eed370(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes15addStringAsRectEPNS1_4SelfEPKcPKwb");
void g4_s4_eed580(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes9addMatrixEPNS1_4SelfEPKcPKNS_4core8CMatrix4IfEEb");
void g4_s4_eed760(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEPcPKNS_4core8CMatrix4IfEE");
void g4_s4_eed9c0(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes17addStringAsColorfEPNS1_4SelfEPKcPKwb");
void g4_s4_eedb30(uint32_t, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes9addColorfEiPcPfc");
void g4_s4_eedca0(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes16addStringAsColorEPNS1_4SelfEPKcPKwb");
void g4_s4_eede10(uint32_t, void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io11CAttributes8addColorEiPcjc");
void g4_s4_eedfd0(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eaeedfd0EPNS1_4SelfEPcPf");
void g4_s4_eee1a0(uint32_t, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes8addBox3dEiPcPfc");
void g4_s4_eee350(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eaeee350EPNS1_4SelfEPcPf");
void g4_s4_eee5a0(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes21setAttribute_eaeee5a0EPNS1_4SelfEPcPf");
void g4_s4_eee7f0(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes17addStringAsLine3dEPNS1_4SelfEPKcPKwb");
void g4_s4_eee990(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes13addTriangle3dEPNS1_4SelfEPKcPKNS_4core10triangle3dIfEEb");
void g4_s4_eeebc0(void *, void *, void *) __asm__("_ZN6glitch2io11CAttributes12setAttributeEPNS1_4SelfEPcPKNS_4core10triangle3dIfEE");
uint32_t g4_s4_eeeec0(void *, void *, uint32_t) __asm__("_ZN6glitch2io16CMemoryWriteFile5writeEPNS1_4SelfEPvj");
uint32_t g4_s4_eeefd0(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io16CMemoryWriteFile4seekEPNS1_4SelfEib");
uint32_t g4_s4_eef330(void *, void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io14CGlfFileSystem17addPakFileArchiveEPNS1_4SelfEPKcbb");
void * g4_s4_eef9c0(void *, void *, void *) __asm__("_ZN6glitch2io14CGlfFileSystem15createXMLReaderEPNS1_4SelfEPKN5boost13intrusive_ptrINS0_9IReadFileEEEPS7_");
void * g4_s4_eefdf0(void *, void *, void *) __asm__("_ZN6glitch2io14CGlfFileSystem19createXMLReaderUTF8EPNS1_4SelfEPKN5boost13intrusive_ptrINS0_9IReadFileEEEPS7_");
void * g4_s4_eefe40(void *, void *, void *) __asm__("_ZN6glitch2io14CGlfFileSystem19createXMLReaderUTF8EPPViPKcS6_");
void g4_s4_ef4160(void *, void *, void *, uint32_t) __asm__("_ZN6glitch2io11CAttributes9addStringEPNS1_4SelfEPKcPKwb");
uint32_t g4_s4_ef8240(void) __asm__("_ZN6glitch2io10IAttribute6getIntEv");
double g4_s4_ef8250(void) __asm__("_ZN6glitch2io10IAttribute8getFloatEv");
void * g4_s4_ef8260(void *) __asm__("_ZN6glitch2io10IAttribute9getColorfEPNS1_4SelfE");
void * g4_s4_ef8290(void *) __asm__("_ZN6glitch2io10IAttribute8getColorEPNS1_4SelfE");
void * g4_s4_ef82b0(void *) __asm__("_ZN6glitch2io10IAttribute10getStringWEPNS1_4SelfE");
void * g4_s4_ef82d0(void *) __asm__("_ZN6glitch2io10IAttribute8getArrayEPNS1_4SelfE");
uint32_t g4_s4_ef82f0(void) __asm__("_ZN6glitch2io10IAttribute7getBoolEv");
void g4_s4_ef8300(void) __asm__("_ZN6glitch2io10IAttribute9getBinaryEv");
void * g4_s4_ef8310(void *) __asm__("_ZN6glitch2io10IAttribute11getVector3dEPNS1_4SelfE");
void * g4_s4_ef8330(void *) __asm__("_ZN6glitch2io10IAttribute11getVector4dEPNS1_4SelfE");
void * g4_s4_ef8350(void *) __asm__("_ZN6glitch2io10IAttribute7getRectEPNS1_4SelfE");
void * g4_s4_ef8370(void *) __asm__("_ZN6glitch2io10IAttribute13getQuaternionEPNS1_4SelfE");
void * g4_s4_ef83a0(void *) __asm__("_ZN6glitch2io10IAttribute10getMatrix2EPNS1_4SelfE");
void * g4_s4_ef83d0(void *) __asm__("_ZN6glitch2io10IAttribute10getMatrix3EPNS1_4SelfE");
void * g4_s4_ef8400(void *) __asm__("_ZN6glitch2io10IAttribute11getTriangleEPNS1_4SelfE");
void * g4_s4_ef8430(void *) __asm__("_ZN6glitch2io10IAttribute11getVector2dEPNS1_4SelfE");
void * g4_s4_ef8440(void *) __asm__("_ZN6glitch2io10IAttribute12getVector2diEPNS1_4SelfE");
void * g4_s4_ef8460(void *) __asm__("_ZN6glitch2io10IAttribute12getVector3diEPNS1_4SelfE");
void * g4_s4_ef8480(void *) __asm__("_ZN6glitch2io10IAttribute12getVector4diEPNS1_4SelfE");
void * g4_s4_ef84a0(void *) __asm__("_ZN6glitch2io10IAttribute9getLine2dEPNS1_4SelfE");
void * g4_s4_ef84d0(void *) __asm__("_ZN6glitch2io10IAttribute10getLine2diEPNS1_4SelfE");
void * g4_s4_ef8500(void *) __asm__("_ZN6glitch2io10IAttribute9getLine3dEPNS1_4SelfE");
void * g4_s4_ef8520(void *) __asm__("_ZN6glitch2io10IAttribute10getLine3diEPNS1_4SelfE");
void * g4_s4_ef8550(void *) __asm__("_ZN6glitch2io10IAttribute14getDimension2dEPNS1_4SelfE");
void * g4_s4_ef8570(void *) __asm__("_ZN6glitch2io10IAttribute7getBBoxEPNS1_4SelfE");
void * g4_s4_ef85a0(void *) __asm__("_ZN6glitch2io10IAttribute8getPlaneEPNS1_4SelfE");
void * g4_s4_ef85d0(void) __asm__("_ZN6glitch2io10IAttribute7getEnumEv");
void * g4_s4_ef85e0(void) __asm__("_ZN6glitch2io10IAttribute14getUserPointerEv");
void g4_s4_ef85f0(void) __asm__("_ZN6glitch2io10IAttribute6setIntEv");
void g4_s4_ef8600(void) __asm__("_ZN6glitch2io10IAttribute8setFloatEv");
void g4_s4_ef8610(void) __asm__("_ZN6glitch2io10IAttribute9setStringEv");
void g4_s4_ef8620(void) __asm__("_ZN6glitch2io10IAttribute8setArrayEv");
void g4_s4_ef8630(void) __asm__("_ZN6glitch2io10IAttribute8setColorEv");
void g4_s4_ef8640(void) __asm__("_ZN6glitch2io10IAttribute17setColor_eaef8640Ev");
void g4_s4_ef8650(void) __asm__("_ZN6glitch2io10IAttribute7setBoolEv");
void g4_s4_ef8660(void) __asm__("_ZN6glitch2io10IAttribute9setBinaryEv");
void g4_s4_ef8670(void) __asm__("_ZN6glitch2io10IAttribute11setVector2dEv");
void g4_s4_ef8680(void) __asm__("_ZN6glitch2io10IAttribute11setVector3dEv");
void g4_s4_ef8690(void) __asm__("_ZN6glitch2io10IAttribute11setVector4dEv");
void g4_s4_ef86a0(void) __asm__("_ZN6glitch2io10IAttribute7setRectEv");
void g4_s4_ef86b0(void) __asm__("_ZN6glitch2io10IAttribute13setQuaternionEv");
void g4_s4_ef86c0(void) __asm__("_ZN6glitch2io10IAttribute10setMatrix2Ev");
void g4_s4_ef86d0(void) __asm__("_ZN6glitch2io10IAttribute10setMatrix3Ev");
void g4_s4_ef86e0(void) __asm__("_ZN6glitch2io10IAttribute9setMatrixEv");
void g4_s4_ef86f0(void) __asm__("_ZN6glitch2io10IAttribute11setTriangleEv");
void g4_s4_ef8700(void) __asm__("_ZN6glitch2io10IAttribute12setVector2diEv");
void g4_s4_ef8710(void) __asm__("_ZN6glitch2io10IAttribute12setVector3diEv");
void g4_s4_ef8720(void) __asm__("_ZN6glitch2io10IAttribute12setVector4diEv");
void g4_s4_ef8730(void) __asm__("_ZN6glitch2io10IAttribute9setLine2dEv");
void g4_s4_ef8740(void) __asm__("_ZN6glitch2io10IAttribute18setLine2d_eaef8740Ev");
void g4_s4_ef8750(void) __asm__("_ZN6glitch2io10IAttribute9setLine3dEv");
void g4_s4_ef8760(void) __asm__("_ZN6glitch2io10IAttribute18setLine3d_eaef8760Ev");
void g4_s4_ef8770(void) __asm__("_ZN6glitch2io10IAttribute14setDimension2dEv");
void g4_s4_ef8780(void) __asm__("_ZN6glitch2io10IAttribute7setBBoxEv");
void g4_s4_ef8790(void) __asm__("_ZN6glitch2io10IAttribute8setPlaneEv");
void g4_s4_ef87a0(void) __asm__("_ZN6glitch2io10IAttribute14setUserPointerEv");
void g4_s4_ef87b0(void) __asm__("_ZN6glitch2io10IAttribute7setEnumEv");
void g4_s4_ef87c0(void) __asm__("_ZN6glitch2io10IAttribute10setTextureEv");
void g4_s4_ef87d0(void) __asm__("_ZN6glitch2io10IAttribute8setLightEv");
uint32_t g4_s4_ef8a50(void *) __asm__("_ZN6glitch2io14CBoolAttribute6getIntEPNS1_4SelfE");
double g4_s4_ef8a60(void *) __asm__("_ZN6glitch2io14CBoolAttribute8getFloatEPNS1_4SelfE");
uint32_t g4_s4_ef8a80(void *) __asm__("_ZN6glitch2io14CBoolAttribute7getBoolEPNS1_4SelfE");
void g4_s4_ef8a90(void *, uint32_t) __asm__("_ZN6glitch2io14CBoolAttribute6setIntEPNS1_4SelfEi");
void g4_s4_ef8aa0(void *, float) __asm__("_ZN6glitch2io14CBoolAttribute8setFloatEPNS1_4SelfEf");
void g4_s4_ef8ad0(void *, uint32_t) __asm__("_ZN6glitch2io14CBoolAttribute7setBoolEPNS1_4SelfEb");
uint32_t g4_s4_ef8ae0(void) __asm__("_ZN6glitch2io14CBoolAttribute7getTypeEv");
void * g4_s4_ef8af0(void) __asm__("_ZN6glitch2io14CBoolAttribute13getTypeStringEv");
uint32_t g4_s4_ef8b10(void *) __asm__("_ZN6glitch2io13CIntAttribute6getIntEPNS1_4SelfE");
double g4_s4_ef8b20(void *) __asm__("_ZN6glitch2io13CIntAttribute8getFloatEPNS1_4SelfE");
uint32_t g4_s4_ef8b40(void *) __asm__("_ZN6glitch2io13CIntAttribute7getBoolEPNS1_4SelfE");
void g4_s4_ef8b50(void *, uint32_t) __asm__("_ZN6glitch2io13CIntAttribute6setIntEPNS1_4SelfEi");
void g4_s4_ef8b60(void *, float) __asm__("_ZN6glitch2io13CIntAttribute8setFloatEPNS1_4SelfEf");
uint32_t g4_s4_ef8b70(void) __asm__("_ZN6glitch2io13CIntAttribute7getTypeEv");
void * g4_s4_ef8b80(void) __asm__("_ZN6glitch2io13CIntAttribute13getTypeStringEv");
uint32_t g4_s4_ef8ba0(void *) __asm__("_ZN6glitch2io15CFloatAttribute6getIntEPNS1_4SelfE");
double g4_s4_ef8bb0(void *) __asm__("_ZN6glitch2io15CFloatAttribute8getFloatEPNS1_4SelfE");
uint32_t g4_s4_ef8bc0(void *) __asm__("_ZN6glitch2io15CFloatAttribute7getBoolEPNS1_4SelfE");
void g4_s4_ef8bd0(void *, uint32_t) __asm__("_ZN6glitch2io15CFloatAttribute6setIntEPNS1_4SelfEi");
void g4_s4_ef8bf0(void *, float) __asm__("_ZN6glitch2io15CFloatAttribute8setFloatEPNS1_4SelfEf");
uint32_t g4_s4_ef8c00(void) __asm__("_ZN6glitch2io15CFloatAttribute7getTypeEv");
void * g4_s4_ef8c10(void) __asm__("_ZN6glitch2io15CFloatAttribute13getTypeStringEv");
uint32_t g4_s4_ef8c30(void *) __asm__("_ZN6glitch2io17CNumbersAttribute7getBoolEPNS1_4SelfE");
void * g4_s4_ef8c90(void *, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute11getVector2dEPNS1_4SelfEi");
void * g4_s4_ef8d10(void *, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute11getVector3dEPNS1_4SelfEi");
void * g4_s4_ef8db0(void *, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute11getVector4dEPNS1_4SelfEi");
void * g4_s4_ef8e70(void *, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute9getColorfEPNS1_4SelfEi");
void * g4_s4_ef8f70(void *, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute8getColorEPNS1_4SelfEi");
void * g4_s4_ef9010(void *, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute7getRectEPNS1_4SelfEi");
void * g4_s4_ef90d0(void *, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute10getMatrix2EPNS1_4SelfEi");
void * g4_s4_ef9180(void *, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute10getMatrix3EPNS1_4SelfEi");
void * g4_s4_ef92d0(void *, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute13getQuaternionEPNS1_4SelfEi");
void * g4_s4_ef93a0(void *, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute11getTriangleEPNS1_4SelfEi");
void * g4_s4_ef9550(void *, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute8getPlaneEPNS1_4SelfEi");
void * g4_s4_ef9630(void *, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute7getBBoxEPNS1_4SelfEi");
void * g4_s4_ef9760(void *, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute9getLine2dEPNS1_4SelfEi");
void * g4_s4_ef9840(void *, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute9getLine3dEPNS1_4SelfEi");
void g4_s4_ef9970(void *, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute6setIntEPNS1_4SelfEi");
void g4_s4_ef99c0(void *, float) __asm__("_ZN6glitch2io17CNumbersAttribute8setFloatEPNS1_4SelfEf");
void g4_s4_ef9a10(void *, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute7setBoolEPNS1_4SelfEb");
uint32_t g4_s4_ef9a40(void) __asm__("_ZN6glitch2io17CNumbersAttribute12isNumberListEv");
uint32_t g4_s4_ef9a50(void *) __asm__("_ZN6glitch2io17CNumbersAttribute7isFloatEPNS1_4SelfE");
uint32_t g4_s4_ef9a60(void *) __asm__("_ZN6glitch2io17CNumbersAttribute7getTypeEPNS1_4SelfE");
void * g4_s4_ef9a70(void *) __asm__("_ZN6glitch2io17CNumbersAttribute13getTypeStringEPNS1_4SelfE");
uint32_t g4_s4_ef9aa0(void *) __asm__("_ZN6glitch2io16CColorfAttribute6getIntEPNS1_4SelfE");
double g4_s4_ef9af0(void *) __asm__("_ZN6glitch2io16CColorfAttribute8getFloatEPNS1_4SelfE");
void g4_s4_ef9b70(void *, uint32_t) __asm__("_ZN6glitch2io16CColorfAttribute6setIntEPPfj");
void g4_s4_ef9be0(void *, float) __asm__("_ZN6glitch2io16CColorfAttribute8setFloatEPNS1_4SelfEf");
uint32_t g4_s4_ef9c10(void) __asm__("_ZN6glitch2io16CColorfAttribute7getTypeEv");
void * g4_s4_ef9c20(void) __asm__("_ZN6glitch2io16CColorfAttribute13getTypeStringEv");
uint32_t g4_s4_ef9c40(void *) __asm__("_ZN6glitch2io15CColorAttribute6getIntEPNS1_4SelfE");
double g4_s4_ef9c90(void *) __asm__("_ZN6glitch2io15CColorAttribute8getFloatEPNS1_4SelfE");
void g4_s4_ef9d10(void *, uint32_t) __asm__("_ZN6glitch2io15CColorAttribute6setIntEPPfj");
void g4_s4_ef9d80(void *, float) __asm__("_ZN6glitch2io15CColorAttribute8setFloatEPNS1_4SelfEf");
uint32_t g4_s4_ef9db0(void) __asm__("_ZN6glitch2io15CColorAttribute7getTypeEv");
void * g4_s4_ef9dc0(void) __asm__("_ZN6glitch2io15CColorAttribute13getTypeStringEv");
uint32_t g4_s4_ef9de0(void) __asm__("_ZN6glitch2io18CVector2DAttribute7getTypeEv");
void * g4_s4_ef9df0(void *, uint32_t) __asm__("_ZN6glitch2io18CVector2DAttribute10getMatrix2EPNS1_4SelfEi");
void * g4_s4_ef9e20(void *, uint32_t) __asm__("_ZN6glitch2io18CVector2DAttribute10getMatrix3EPNS1_4SelfEi");
void * g4_s4_ef9e60(void) __asm__("_ZN6glitch2io18CVector2DAttribute13getTypeStringEv");
uint32_t g4_s4_ef9e80(void) __asm__("_ZN6glitch2io18CVector3DAttribute7getTypeEv");
void * g4_s4_ef9e90(void *) __asm__("_ZN6glitch2io18CVector3DAttribute10getMatrix2EPNS1_4SelfE");
void * g4_s4_ef9ec0(void *, uint32_t) __asm__("_ZN6glitch2io18CVector3DAttribute10getMatrix3EPNS1_4SelfEi");
void * g4_s4_ef9f00(void) __asm__("_ZN6glitch2io18CVector3DAttribute13getTypeStringEv");
uint32_t g4_s4_ef9f20(void) __asm__("_ZN6glitch2io18CVector4DAttribute7getTypeEv");
void * g4_s4_ef9f30(void *) __asm__("_ZN6glitch2io18CVector4DAttribute10getMatrix2EPNS1_4SelfE");
void * g4_s4_ef9f60(void *) __asm__("_ZN6glitch2io18CVector4DAttribute10getMatrix3EPNS1_4SelfE");
void * g4_s4_ef9f90(void) __asm__("_ZN6glitch2io18CVector4DAttribute13getTypeStringEv");
uint32_t g4_s4_ef9fb0(void) __asm__("_ZN6glitch2io19CVector2DIAttribute7getTypeEv");
void * g4_s4_ef9fc0(void *, uint32_t) __asm__("_ZN6glitch2io19CVector2DIAttribute10getMatrix2EPNS1_4SelfEi");
void * g4_s4_ef9ff0(void *, uint32_t) __asm__("_ZN6glitch2io19CVector2DIAttribute10getMatrix3EPNS1_4SelfEi");
void * g4_s4_efa030(void) __asm__("_ZN6glitch2io19CVector2DIAttribute13getTypeStringEv");
uint32_t g4_s4_efa050(void) __asm__("_ZN6glitch2io19CVector3DIAttribute7getTypeEv");
void * g4_s4_efa060(void *) __asm__("_ZN6glitch2io19CVector3DIAttribute10getMatrix2EPNS1_4SelfE");
void * g4_s4_efa090(void *, uint32_t) __asm__("_ZN6glitch2io19CVector3DIAttribute10getMatrix3EPNS1_4SelfEi");
void * g4_s4_efa0e0(void) __asm__("_ZN6glitch2io19CVector3DIAttribute13getTypeStringEv");
uint32_t g4_s4_efa100(void) __asm__("_ZN6glitch2io19CVector4DIAttribute7getTypeEv");
void * g4_s4_efa110(void *) __asm__("_ZN6glitch2io19CVector4DIAttribute10getMatrix2EPNS1_4SelfE");
void * g4_s4_efa140(void *) __asm__("_ZN6glitch2io19CVector4DIAttribute10getMatrix3EPNS1_4SelfE");
void * g4_s4_efa170(void) __asm__("_ZN6glitch2io19CVector4DIAttribute13getTypeStringEv");
uint32_t g4_s4_efa190(void) __asm__("_ZN6glitch2io14CRectAttribute7getTypeEv");
void * g4_s4_efa1a0(void) __asm__("_ZN6glitch2io14CRectAttribute13getTypeStringEv");
uint32_t g4_s4_efa1c0(void) __asm__("_ZN6glitch2io17CMatrix2Attribute7getTypeEv");
void * g4_s4_efa1d0(void) __asm__("_ZN6glitch2io17CMatrix2Attribute13getTypeStringEv");
uint32_t g4_s4_efa1f0(void) __asm__("_ZN6glitch2io17CMatrix3Attribute7getTypeEv");
void * g4_s4_efa200(void) __asm__("_ZN6glitch2io17CMatrix3Attribute13getTypeStringEv");
uint32_t g4_s4_efa220(void) __asm__("_ZN6glitch2io16CMatrixAttribute7getTypeEv");
void * g4_s4_efa230(void) __asm__("_ZN6glitch2io16CMatrixAttribute13getTypeStringEv");
uint32_t g4_s4_efa250(void) __asm__("_ZN6glitch2io20CQuaternionAttribute7getTypeEv");
void * g4_s4_efa260(void) __asm__("_ZN6glitch2io20CQuaternionAttribute13getTypeStringEv");
uint32_t g4_s4_efa280(void) __asm__("_ZN6glitch2io14CBBoxAttribute7getTypeEv");
void * g4_s4_efa290(void) __asm__("_ZN6glitch2io14CBBoxAttribute13getTypeStringEv");
uint32_t g4_s4_efa2b0(void) __asm__("_ZN6glitch2io15CPlaneAttribute7getTypeEv");
void * g4_s4_efa2c0(void) __asm__("_ZN6glitch2io15CPlaneAttribute13getTypeStringEv");
uint32_t g4_s4_efa2e0(void) __asm__("_ZN6glitch2io18CTriangleAttribute7getTypeEv");
void * g4_s4_efa2f0(void) __asm__("_ZN6glitch2io18CTriangleAttribute13getTypeStringEv");
uint32_t g4_s4_efa310(void) __asm__("_ZN6glitch2io16CLine2dAttribute7getTypeEv");
void * g4_s4_efa320(void) __asm__("_ZN6glitch2io16CLine2dAttribute13getTypeStringEv");
uint32_t g4_s4_efa340(void) __asm__("_ZN6glitch2io16CLine3dAttribute7getTypeEv");
void * g4_s4_efa350(void) __asm__("_ZN6glitch2io16CLine3dAttribute13getTypeStringEv");
double g4_s4_efa370(void *) __asm__("_ZN6glitch2io14CEnumAttribute8getFloatEPNS1_4SelfE");
uint32_t g4_s4_efa3a0(void *) __asm__("_ZN6glitch2io14CEnumAttribute7getBoolEPNS1_4SelfE");
void g4_s4_efa3c0(void *, float) __asm__("_ZN6glitch2io14CEnumAttribute8setFloatEPNS1_4SelfEf");
void * g4_s4_efa3f0(void *) __asm__("_ZN6glitch2io14CEnumAttribute7getEnumEPNS1_4SelfE");
uint32_t g4_s4_efa400(void) __asm__("_ZN6glitch2io14CEnumAttribute7getTypeEv");
void * g4_s4_efa410(void) __asm__("_ZN6glitch2io14CEnumAttribute13getTypeStringEv");
uint32_t g4_s4_efa430(void) __asm__("_ZN6glitch2io16CStringAttribute7getTypeEv");
void * g4_s4_efa440(void) __asm__("_ZN6glitch2io16CStringAttribute13getTypeStringEv");
void g4_s4_efa460(void *, uint32_t, uint32_t) __asm__("_ZN6glitch2io16CStringAttribute9getBinaryEPNS1_4SelfEii");
uint32_t g4_s4_efa5b0(void) __asm__("_ZN6glitch2io16CBinaryAttribute7getTypeEv");
void * g4_s4_efa5c0(void) __asm__("_ZN6glitch2io16CBinaryAttribute13getTypeStringEv");
uint32_t g4_s4_efa5e0(void *) __asm__("_ZN6glitch2io17CTextureAttribute7getBoolEPNS1_4SelfE");
uint32_t g4_s4_efa5f0(void) __asm__("_ZN6glitch2io17CTextureAttribute7getTypeEv");
void * g4_s4_efa600(void) __asm__("_ZN6glitch2io17CTextureAttribute13getTypeStringEv");
uint32_t g4_s4_efa620(void *) __asm__("_ZN6glitch2io15CLightAttribute7getBoolEPNS1_4SelfE");
void g4_s4_efa630(void) __asm__("_ZN6glitch2io15CLightAttribute9setStringEv");
uint32_t g4_s4_efa640(void) __asm__("_ZN6glitch2io15CLightAttribute7getTypeEv");
void * g4_s4_efa650(void) __asm__("_ZN6glitch2io15CLightAttribute13getTypeStringEv");
uint32_t g4_s4_efa670(void) __asm__("_ZN6glitch2io22CStringWArrayAttribute7getTypeEv");
void * g4_s4_efa680(void) __asm__("_ZN6glitch2io22CStringWArrayAttribute13getTypeStringEv");
uint32_t g4_s4_efa6a0(void *) __asm__("_ZN6glitch2io21CUserPointerAttribute6getIntEPNS1_4SelfE");
uint32_t g4_s4_efa6b0(void *) __asm__("_ZN6glitch2io21CUserPointerAttribute7getBoolEPNS1_4SelfE");
uint32_t g4_s4_efa6c0(void) __asm__("_ZN6glitch2io21CUserPointerAttribute7getTypeEv");
void g4_s4_efa6d0(void *, void *) __asm__("_ZN6glitch2io21CUserPointerAttribute14setUserPointerEPNS1_4SelfEPv");
void * g4_s4_efa6e0(void *) __asm__("_ZN6glitch2io21CUserPointerAttribute14getUserPointerEPNS1_4SelfE");
void * g4_s4_efa6f0(void) __asm__("_ZN6glitch2io21CUserPointerAttribute13getTypeStringEv");
uint32_t g4_s4_efa790(void *, void *, uint32_t) __asm__("_ZN6glitch2io23CIrrXMLFileReadCallBack4readEPNS1_4SelfEPvi");
uint32_t g4_s4_efa7c0(void *) __asm__("_ZN6glitch2io23CIrrXMLFileReadCallBack7getSizeEPNS1_4SelfE");
void g4_s4_efa9e0(void *) __asm__("_ZN6glitch2io23CBinaryAttributesWriter7DestroyEPNS1_4SelfE");
void g4_s4_efb290(void *) __asm__("_ZN6glitch2io16CMemoryWriteFile7DestroyEPNS1_4SelfE");
void g4_s4_efb310(void *, void *) __asm__("_ZN6glitch2io14CBoolAttribute9setStringEPNS1_4SelfEPKc");
void * g4_s4_efb360(void *, uint32_t) __asm__("_ZN6glitch2io13CIntAttribute10getStringWEPNS1_4SelfEi");
uint32_t g4_s4_efb3b0(void *) __asm__("_ZN6glitch2io14CEnumAttribute6getIntEPNS1_4SelfE");
void * g4_s4_efb410(void *, uint32_t) __asm__("_ZN6glitch2io17CTextureAttribute9getStringEPNS1_4SelfEi");
void g4_s4_efb460(void *, void *) __asm__("_ZN6glitch2io21CUserPointerAttribute9setStringEPNS1_4SelfEPc");
void g4_s4_efb4a0(void *, void *) __asm__("_ZN6glitch2io15CColorAttribute9setStringEPNS1_4SelfEPc");
void g4_s4_efb540(void *, void *) __asm__("_ZN6glitch2io21CUserPointerAttribute9getStringEPNS1_4SelfEPc");
void g4_s4_efb580(void *, void *) __asm__("_ZN6glitch2io13CIntAttribute9setStringEPNS1_4SelfEPc");
double g4_s4_efb5b0(void *) __asm__("_ZN6glitch2io17CNumbersAttribute8getFloatEPNS1_4SelfE");
uint32_t g4_s4_efb600(void *) __asm__("_ZN6glitch2io17CNumbersAttribute6getIntEPPf");
void g4_s4_efb630(void *, void *) __asm__("_ZN6glitch2io15CLightAttribute9getStringEPNS1_4SelfEPc");
void g4_s4_efb660(uint32_t, void *) __asm__("_ZN6glitch2io17CNumbersAttribute10setMatrix3EiPf");
void * g4_s4_efb910(void *, uint32_t) __asm__("_ZN6glitch2io21CUserPointerAttribute9getStringEPPci");
void * g4_s4_efb970(void *) __asm__("_ZN6glitch2io15CLightAttribute9getStringEPPc");
void * g4_s4_efb9b0(void *, uint32_t) __asm__("_ZN6glitch2io16CMatrixAttribute13getQuaternionEPNS1_4SelfEi");
void g4_s4_efba00(void *, void *) __asm__("_ZN6glitch2io17CNumbersAttribute13setFloatArrayEPNS1_4SelfEPNSt6__ndk16vectorIfNS_4core10SAllocatorIfLy0EEEEE");
void g4_s4_efbac0(uint32_t, uint32_t, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute14setDimension2dEiii");
void g4_s4_efbb70(uint32_t, void *) __asm__("_ZN6glitch2io17CNumbersAttribute13setTriangle3dEiPf");
void g4_s4_efbd20(uint32_t, void *) __asm__("_ZN6glitch2io17CNumbersAttribute8setPlaneEiPf");
void g4_s4_efbe10(uint32_t, void *) __asm__("_ZN6glitch2io17CNumbersAttribute14setBoundingBoxEiPf");
void g4_s4_efbf50(uint32_t, float, float, float, float) __asm__("_ZN6glitch2io17CNumbersAttribute13setQuaternionEiffff");
void g4_s4_efc050(void *, void *) __asm__("_ZN6glitch2io17CNumbersAttribute9setMatrixEPNS1_4SelfEPKNS_4core8CMatrix4IfEE");
void g4_s4_efc2e0(uint32_t, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute8setColorEii");
void g4_s4_efc490(uint32_t, float, float, float, float) __asm__("_ZN6glitch2io17CNumbersAttribute8setColorEiffff");
void g4_s4_efc5b0(uint32_t, void *) __asm__("_ZN6glitch2io17CNumbersAttribute11setVector4dEiPf");
void g4_s4_efc6a0(uint32_t, void *) __asm__("_ZN6glitch2io17CNumbersAttribute11setVector3dEiPf");
void g4_s4_efc770(void *, void *) __asm__("_ZN6glitch2io17CNumbersAttribute11setIntArrayEPNS1_4SelfEPNSt6__ndk16vectorIiNS_4core10SAllocatorIiLy0EEEEE");
void g4_s4_efc840(uint32_t, void *) __asm__("_ZN6glitch2io17CNumbersAttribute9setLine2dEiPf");
void g4_s4_efc930(uint32_t, void *) __asm__("_ZN6glitch2io17CNumbersAttribute11setVector2dEiPf");
void g4_s4_efc9e0(uint32_t, void *) __asm__("_ZN6glitch2io17CNumbersAttribute9setLine2dEiPj");
void g4_s4_efcad0(uint32_t, void *) __asm__("_ZN6glitch2io17CNumbersAttribute11setVector2dEiPj");
void g4_s4_efcb90(uint32_t, void *) __asm__("_ZN6glitch2io17CNumbersAttribute7setRectEiPj");
void g4_s4_efcc80(uint32_t, void *) __asm__("_ZN6glitch2io17CNumbersAttribute10setMatrix2EiPf");
void * g4_s4_efcd70(void *, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute11getIntArrayEPNS1_4SelfEi");
void * g4_s4_efd010(void *, uint32_t) __asm__("_ZN6glitch2io14CBoolAttribute10getStringWEPNS1_4SelfEi");
void * g4_s4_efd060(void *, uint32_t) __asm__("_ZN6glitch2io14CEnumAttribute10getStringWEPNS1_4SelfEi");
void * g4_s4_efd9c0(void *) __asm__("_ZN6glitch2io10IAttribute8getLightEPNS1_4SelfE");
void * g4_s4_efd9d0(void *, uint32_t) __asm__("_ZN6glitch2io15CLightAttribute8getLightEPNS1_4SelfEi");
void * g4_s4_efda20(void *) __asm__("_ZN6glitch2io10IAttribute10getTextureEPNS1_4SelfE");
void * g4_s4_efda30(void *, uint32_t) __asm__("_ZN6glitch2io17CTextureAttribute10getTextureEPNS1_4SelfEi");
void g4_s4_efda80(void *, void *) __asm__("_ZN6glitch2io17CTextureAttribute10setTextureEPNS1_4SelfEPKN5boost13intrusive_ptrINS_5video8ITexture4SelfEEE");
void g4_s4_efdc00(void *) __asm__("_ZN6glitch2io23CBinaryAttributesReader7DestroyEPPVi");
void g4_s4_efdc50(void *) __asm__("_ZN6glitch2io23CIrrXMLFileReadCallBack7DestroyEPPVi");
void g4_s4_eff8c0(void *, void *) __asm__("_ZN6glitch2io15CFloatAttribute9setStringEPNS1_4SelfEPNS_4core4SelfE");
void * g4_s4_f00840(void *, uint32_t) __asm__("_ZN6glitch2io15CLightAttribute10getStringWEPNS1_4SelfEi");
void * g4_s4_f008b0(void *, uint32_t) __asm__("_ZN6glitch2io15CColorAttribute10getStringWEPNS1_4SelfEi");
void * g4_s4_f00950(void *, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute10getStringWEPPwi");
void * g4_s4_f01360(void *, uint32_t) __asm__("_ZN6glitch2io15CFloatAttribute10getStringWEPNS1_4SelfEi");
void * g4_s4_f01640(void *, uint32_t) __asm__("_ZN6glitch2io16CStringAttribute10getStringWEPNS1_4SelfEi");
void * g4_s4_f01870(void *, uint32_t) __asm__("_ZN6glitch2io22CStringWArrayAttribute8getArrayEPNS1_4SelfEi");
void g4_s4_f01920(void *) __asm__("_ZN6glitch2io10IAttribute7DestroyEPNS1_4SelfE");
void g4_s4_f01970(void *, void *) __asm__("_ZN6glitch2io17CTextureAttribute9getStringEPNS1_4SelfEPc");
uint32_t g4_s4_f01ad0(void *) __asm__("_ZN6glitch2io16CStringAttribute7getBoolEPPKc");
double g4_s4_f01cc0(void *) __asm__("_ZN6glitch2io16CStringAttribute8getFloatEPPNS_4core4SelfE");
uint32_t g4_s4_f01ea0(void *) __asm__("_ZN6glitch2io16CStringAttribute6getIntEPPKc");
void g4_s4_f020e0(void *, void *) __asm__("_ZN6glitch2io17CTextureAttribute9setStringEPPPcPKc");
void * g4_s4_f021c0(void *, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute9getStringEPPVii");
void * g4_s4_f02c20(void *, void *) __asm__("_ZN6glitch2io17CTextureAttribute10getStringWEPNS1_4SelfEPj");
void g4_s4_f02f50(void *) __asm__("_ZN6glitch2io12CGlfFileList7DestroyEPNS1_4SelfE");
void * g4_s4_f04d10(void *, uint32_t) __asm__("_ZN6glitch2io14CEnumAttribute9getStringEPNS1_4SelfEi");
void * g4_s4_f04d50(void *, uint32_t) __asm__("_ZN6glitch2io16CStringAttribute9getStringEPNS1_4SelfEi");
void * g4_s4_f05670(void *, uint32_t) __asm__("_ZN6glitch2io20CQuaternionAttribute9getMatrixEPNS1_4SelfEi");
void * g4_s4_f057f0(void *) __asm__("_ZN6glitch2io19CVector4DIAttribute9getMatrixEPNS1_4SelfE");
void * g4_s4_f05830(void *) __asm__("_ZN6glitch2io19CVector3DIAttribute9getMatrixEPNS1_4SelfE");
void * g4_s4_f05870(void *) __asm__("_ZN6glitch2io19CVector2DIAttribute9getMatrixEPNS1_4SelfE");
void * g4_s4_f058b0(void *, uint32_t) __asm__("_ZN6glitch2io18CVector4DAttribute9getMatrixEPNS1_4SelfEi");
void * g4_s4_f05920(void *, uint32_t) __asm__("_ZN6glitch2io18CVector3DAttribute9getMatrixEPNS1_4SelfEi");
void * g4_s4_f05980(void *) __asm__("_ZN6glitch2io18CVector2DAttribute9getMatrixEPNS1_4SelfE");
void * g4_s4_f059c0(void *, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute9getMatrixEPNS1_4SelfEi");
void * g4_s4_f05c40(void *) __asm__("_ZN6glitch2io10IAttribute9getMatrixEPNS1_4SelfE");
void * g4_s4_f05c80(void *, uint32_t) __asm__("_ZN6glitch2io18CTriangleAttribute8getPlaneEPNS1_4SelfEi");
void g4_s4_f05d80(void *, void *) __asm__("_ZN6glitch2io15CLightAttribute8setLightEPNS1_4SelfEPPVi");
void g4_s4_f05e20(uint32_t, void *) __asm__("_ZN6glitch2io15CLightAttribute8setLightEiPPVi");
void * g4_s4_f07180(void *, uint32_t) __asm__("_ZN6glitch2io17CNumbersAttribute13getFloatArrayEPNS1_4SelfEi");
void g4_s4_f08590(void *, uint32_t) __asm__("_ZN6glitch2io16CStringAttribute6setIntEPNS1_4SelfEi");
void g4_s4_f08630(void *, float) __asm__("_ZN6glitch2io16CStringAttribute8setFloatEPNS1_4SelfEf");
void g4_s4_f09100(uint32_t, void *) __asm__("_ZN6glitch2io22CStringWArrayAttribute8setArrayEiPNSt6__ndk16vectorINS2_12basic_stringIwNS2_11char_traitsIwEENS_4core10SAllocatorIwLy0EEEEENS8_ISA_Ly0EEEEE");
void g4_s4_f140e0(void *, void *, uint32_t) __asm__("_ZN6glitch2io16CStringAttribute9setBinaryEPPKvPhi");
void g4_s4_f142f0(void *, void *) __asm__("_ZN6glitch2io14CEnumAttribute9setStringEPPKvPc");
void g4_s4_f14320(void *, uint32_t) __asm__("_ZN6glitch2io14CEnumAttribute6setIntEPPKvi");
void g4_s4_f14400(void *, void *) __asm__("_ZN6glitch2io16CStringAttribute9setStringEPPKvPc");
void g4_s4_f18130(void *, void *) __asm__("_ZN6glitch2io16CStringAttribute9setStringEPNS1_4SelfEPw");
} // extern "C"

namespace {
template <typename Dst>
inline Dst g4_f32_bits(float f) {
    uint32_t u = 0;
    __builtin_memcpy(&u, &f, sizeof(u));
    return static_cast<Dst>(u);
}
template <typename T>
struct TailProbe : T { uint8_t m_tailByte; };
} // namespace

namespace glitch {
namespace io {

CGlfReadFile::~CGlfReadFile() {
    g4_s4_eb4d20(this);
}
int32_t CGlfReadFile::read(void * buffer, uint32_t sizeToRead) {
    return static_cast<int32_t>(g4_s4_e9e7d0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(buffer), static_cast<uint32_t>(sizeToRead)));
}
bool CGlfReadFile::v_readAsync(void * buffer, uint32_t sizeToRead, AsyncReadCallback cb, void * ud) {
    return (g4_s4_e9e800(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buffer)), static_cast<uint32_t>(sizeToRead), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cb)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ud)))) != 0;
}
bool CGlfReadFile::v_readAsync(void * buffer, uint32_t sizeToRead, long pos, AsyncReadCallback cb, void * ud) {
    return (g4_s4_ee1380(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buffer)), static_cast<uint32_t>(sizeToRead), static_cast<uint32_t>(pos), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cb)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ud)))) != 0;
}
bool CGlfReadFile::seek(long finalPos, bool relativeMovement) {
    return (g4_s4_e9e860(reinterpret_cast<void *>(this), static_cast<uint32_t>(finalPos), static_cast<uint32_t>(relativeMovement))) != 0;
}
G4GlitchIntrusivePtrSret CGlfReadFile::clone(bool keepPos) const {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_ee4c50(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(const_cast<CGlfReadFile *>(this)), static_cast<uint32_t>(keepPos));
    return out;
}
long CGlfReadFile::getSize() const {
    return static_cast<long>(g4_s4_e9e8a0(reinterpret_cast<void *>(const_cast<CGlfReadFile *>(this))));
}
long CGlfReadFile::getPos() const {
    return static_cast<long>(g4_s4_e9e8c0(reinterpret_cast<void *>(const_cast<CGlfReadFile *>(this))));
}
const char * CGlfReadFile::getFileName() const {
    return reinterpret_cast<const char *>(g4_s4_e9e8e0(reinterpret_cast<void *>(const_cast<CGlfReadFile *>(this))));
}
void CGlfReadFile::setFileName(const char * name) {
    g4_s4_ee48d0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
}
const char * CGlfReadFile::getFullPath() const {
    return reinterpret_cast<const char *>(g4_s4_e9e8f0(reinterpret_cast<void *>(const_cast<CGlfReadFile *>(this))));
}
CUnzipReadFile::~CUnzipReadFile() {
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(
        reinterpret_cast<std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *>(
            reinterpret_cast<char *>(this) + 24));
}
const char * CUnzipReadFile::getFileName() const {
    return reinterpret_cast<const char *>(g4_s4_e942e0(reinterpret_cast<void *>(const_cast<CUnzipReadFile *>(this))));
}
CLimitReadFile::~CLimitReadFile() {
    g4_s4_eb4dd0(this);
}
int32_t CLimitReadFile::read(void * buffer, uint32_t sizeToRead) {
    return static_cast<int32_t>(g4_s4_e9e920(reinterpret_cast<void *>(this), reinterpret_cast<void *>(buffer), static_cast<uint32_t>(sizeToRead)));
}
bool CLimitReadFile::v_readAsync(void * buffer, uint32_t sizeToRead, AsyncReadCallback cb, void * ud) {
    return (g4_s4_e9e9b0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buffer)), static_cast<uint32_t>(sizeToRead), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cb)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ud)))) != 0;
}
bool CLimitReadFile::v_readAsync(void * buffer, uint32_t sizeToRead, long pos, AsyncReadCallback cb, void * ud) {
    return (g4_s4_e9ea10(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buffer)), static_cast<uint32_t>(sizeToRead), static_cast<uint32_t>(pos), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cb)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ud)))) != 0;
}
bool CLimitReadFile::seek(long finalPos, bool relativeMovement) {
    return (g4_s4_e9ea90(reinterpret_cast<void *>(this), static_cast<uint32_t>(finalPos), static_cast<uint32_t>(relativeMovement))) != 0;
}
G4GlitchIntrusivePtrSret CLimitReadFile::clone(bool keepPos) const {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_ee4660(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<CLimitReadFile *>(this))), static_cast<uint32_t>(keepPos));
    return out;
}
long CLimitReadFile::getSize() const {
    return static_cast<long>(g4_s4_e9eb20(reinterpret_cast<void *>(const_cast<CLimitReadFile *>(this))));
}
long CLimitReadFile::getPos() const {
    return static_cast<long>(g4_s4_e9eb30(reinterpret_cast<void *>(const_cast<CLimitReadFile *>(this))));
}
const char * CLimitReadFile::getFileName() const {
    return reinterpret_cast<const char *>(g4_s4_e9eb40(reinterpret_cast<void *>(const_cast<CLimitReadFile *>(this))));
}
void CLimitReadFile::setFileName(const char * name) {
    g4_s4_ee4360(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
}
const char * CLimitReadFile::getFullPath() const {
    return reinterpret_cast<const char *>(g4_s4_e9eb50(reinterpret_cast<void *>(const_cast<CLimitReadFile *>(this))));
}
CZipPoolReadFile::~CZipPoolReadFile() {
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    uint32_t idx = self[10];
    uint32_t *zr = reinterpret_cast<uint32_t *>(self[9]);
    if (idx != 0) {
        uint32_t end_p = zr[8];
        uint32_t *slot = reinterpret_cast<uint32_t *>(zr[7] + 4 * idx - 4);
        uint32_t tmp = *slot;
        *slot = *reinterpret_cast<uint32_t *>(end_p - 4);
        *reinterpret_cast<uint32_t *>(end_p - 4) = tmp;
    } else if (zr[8] != zr[7]) {
        uint32_t tmp = zr[2];
        zr[2] = *reinterpret_cast<uint32_t *>(zr[8] - 4);
        *reinterpret_cast<uint32_t *>(zr[8] - 4) = tmp;
    }
    --zr[10];
    if (self[9] != 0) sub_5459C0(reinterpret_cast<volatile int32_t *>(self[9]));
}
CMemoryReadFile::~CMemoryReadFile() {
    g4_s4_eb4b40(this);
}
int32_t CMemoryReadFile::read(void * buffer, uint32_t sizeToRead) {
    return static_cast<int32_t>(g4_s4_e9ee00(reinterpret_cast<void *>(this), reinterpret_cast<void *>(buffer), static_cast<uint32_t>(sizeToRead)));
}
bool CMemoryReadFile::v_readAsync(void * buffer, uint32_t sizeToRead, AsyncReadCallback cb, void * ud) {
    return (g4_s4_e9eb60(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buffer)), static_cast<uint32_t>(sizeToRead), reinterpret_cast<void *>(cb), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ud)))) != 0;
}
bool CMemoryReadFile::v_readAsync(void * buffer, uint32_t sizeToRead, long pos, AsyncReadCallback cb, void * ud) {
    return (g4_s4_e9ebb0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buffer)), static_cast<uint32_t>(sizeToRead), static_cast<uint32_t>(pos), reinterpret_cast<void *>(cb), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ud)))) != 0;
}
bool CMemoryReadFile::seek(long finalPos, bool relativeMovement) {
    return (g4_s4_e9f9a0(reinterpret_cast<void *>(this), static_cast<uint32_t>(finalPos), static_cast<uint32_t>(relativeMovement))) != 0;
}
G4GlitchIntrusivePtrSret CMemoryReadFile::clone(bool keepPos) const {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_eb6790(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(const_cast<CMemoryReadFile *>(this)), static_cast<uint32_t>(keepPos));
    return out;
}
long CMemoryReadFile::getSize() const {
    return static_cast<long>(g4_s4_e9ec20(reinterpret_cast<void *>(const_cast<CMemoryReadFile *>(this))));
}
long CMemoryReadFile::getPos() const {
    return static_cast<long>(g4_s4_e9ec30(reinterpret_cast<void *>(const_cast<CMemoryReadFile *>(this))));
}
const char * CMemoryReadFile::getFileName() const {
    return reinterpret_cast<const char *>(g4_s4_e9ec40(reinterpret_cast<void *>(const_cast<CMemoryReadFile *>(this))));
}
void CMemoryReadFile::setFileName(const char * name) {
    g4_s4_ee42e0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
}
const char * CMemoryReadFile::getFullPath() const {
    return reinterpret_cast<const char *>(g4_s4_e9ec50(reinterpret_cast<void *>(const_cast<CMemoryReadFile *>(this))));
}
void * CMemoryReadFile::getBuffer(long * outPos) {
    return reinterpret_cast<void *>(g4_s4_e9ec60(reinterpret_cast<void *>(this), reinterpret_cast<void *>(outPos)));
}
bool CMemoryReadFile::v_isAllInMemory() const {
    return (g4_s4_e9ec80()) != 0;
}
IWriteFile::~IWriteFile() = default;
CGlfWriteFile::~CGlfWriteFile() {
    g4_s4_eb4c10(this);
}
int32_t CGlfWriteFile::write(const void * buffer, uint32_t sizeToWrite) {
    return static_cast<int32_t>(g4_s4_e9fa30(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(buffer))), static_cast<uint32_t>(sizeToWrite)));
}
void CGlfWriteFile::v_flush() {
    g4_s4_e9e900();
}
bool CGlfWriteFile::seek(long finalPos, bool relativeMovement) {
    return (g4_s4_e9f9e0(reinterpret_cast<void *>(this), static_cast<uint32_t>(finalPos), static_cast<uint32_t>(relativeMovement))) != 0;
}
long CGlfWriteFile::getPos() const {
    return static_cast<long>(g4_s4_e9eea0(reinterpret_cast<void *>(const_cast<CGlfWriteFile *>(this))));
}
const char * CGlfWriteFile::v_getFileName() const {
    return reinterpret_cast<const char *>(g4_s4_e9e910(reinterpret_cast<void *>(const_cast<CGlfWriteFile *>(this))));
}
const char * CGlfWriteFile::v_getFullPath() const {
    return reinterpret_cast<const char *>(g4_s4_e9ee70(reinterpret_cast<void *>(const_cast<CGlfWriteFile *>(this))));
}
CGlfWriteFileCRC::~CGlfWriteFileCRC() = default;
int32_t CGlfWriteFileCRC::write(const void * buffer, uint32_t sizeToWrite) {
    return static_cast<int32_t>(g4_s4_e9fa70(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(buffer))), reinterpret_cast<void *>(static_cast<uintptr_t>(sizeToWrite))));
}
CMemoryWriteFile::~CMemoryWriteFile() {
    g4_s4_efb290(this);
}
int32_t CMemoryWriteFile::write(const void * buffer, uint32_t sizeToWrite) {
    return static_cast<int32_t>(g4_s4_eeeec0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(buffer))), static_cast<uint32_t>(sizeToWrite)));
}
void CMemoryWriteFile::v_flush() {
    g4_s4_e9ec90();
}
bool CMemoryWriteFile::seek(long finalPos, bool relativeMovement) {
    return (g4_s4_eeefd0(reinterpret_cast<void *>(this), static_cast<uint32_t>(finalPos), static_cast<uint32_t>(relativeMovement))) != 0;
}
long CMemoryWriteFile::getPos() const {
    return static_cast<long>(g4_s4_e9eca0(reinterpret_cast<void *>(const_cast<CMemoryWriteFile *>(this))));
}
const char * CMemoryWriteFile::v_getFileName() const {
    return reinterpret_cast<const char *>(g4_s4_e9ecb0());
}
const char * CMemoryWriteFile::v_getFullPath() const {
    return reinterpret_cast<const char *>(g4_s4_e9ecd0());
}
IXMLWriter::~IXMLWriter() = default;
CXMLWriter::~CXMLWriter() {
    g4_s4_e87920(this);
}
void CXMLWriter::writeXMLHeader() {
    g4_s4_e86240(reinterpret_cast<void *>(this));
}
void CXMLWriter::writeElement(const wchar_t * name, bool empty, const wchar_t * a1, const wchar_t * v1, const wchar_t * a2, const wchar_t * v2, const wchar_t * a3, const wchar_t * v3, const wchar_t * a4, const wchar_t * v4, const wchar_t * a5, const wchar_t * v5) {
    g4_call_e87ae0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(name))), static_cast<int32_t>(empty), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(a1))), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(v1))), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(a2))), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(v2))), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(a3))), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(v3))), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(a4))), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(v4))), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(a5))), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(v5))));
}
void CXMLWriter::writeElement(const wchar_t * name, bool empty, const G4GlitchVecRaw & names, const G4GlitchVecRaw & values) {
    g4_call_e87c60(reinterpret_cast<uint32_t *>(this), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(name))), static_cast<int32_t>(empty), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(&(names)))), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(&(values)))));
}
void CXMLWriter::writeComment(const wchar_t * comment) {
    g4_call_e863f0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(comment))));
}
void CXMLWriter::writeClosingTag(const wchar_t * name) {
    g4_call_e862e0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(name))));
}
void CXMLWriter::writeText(const wchar_t * text) {
    g4_s4_e86730(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(text))));
}
void CXMLWriter::writeLineBreak() {
    g4_s4_e86200(reinterpret_cast<void *>(this));
}
IFileList::~IFileList() = default;
CGlfFileList::~CGlfFileList() {
    g4_s4_f02f50(this);
}
uint32_t CGlfFileList::getFileCount() const {
    return static_cast<uint32_t>(g4_s4_e9e720(reinterpret_cast<void *>(const_cast<CGlfFileList *>(this))));
}
const char * CGlfFileList::getFileName(uint32_t idx) const {
    return reinterpret_cast<const char *>(g4_s4_e9e730(reinterpret_cast<void *>(const_cast<CGlfFileList *>(this)), static_cast<uint32_t>(idx)));
}
const char * CGlfFileList::getFullFileName(uint32_t idx) {
    return reinterpret_cast<const char *>(g4_s4_eb68b0(reinterpret_cast<void *>(this), static_cast<uint32_t>(idx)));
}
bool CGlfFileList::isDirectory(uint32_t idx) const {
    return (g4_s4_e9e760(reinterpret_cast<void *>(const_cast<CGlfFileList *>(this)), static_cast<uint32_t>(idx))) != 0;
}
IFileSystem::~IFileSystem() = default;
CGlfFileSystem::~CGlfFileSystem() {
    g4_s4_ea60d0(this);
}
G4GlitchIntrusivePtrSret CGlfFileSystem::createAndOpenFile(const char * filename) {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_ee4ad0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(filename))));
    return out;
}
G4GlitchIntrusivePtrSret CGlfFileSystem::createMemoryReadFile(void * mem, int32_t len, const char * fn, bool del) {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_eb45f0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(mem), reinterpret_cast<void *>(static_cast<uintptr_t>(len)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(fn))), static_cast<uint32_t>(del));
    return out;
}
G4GlitchIntrusivePtrSret CGlfFileSystem::createAndWriteFile(const char * filename, bool append, bool crc) {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_eb4340(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(filename))), static_cast<uint32_t>(append), static_cast<uint32_t>(crc));
    return out;
}
G4GlitchIntrusivePtrSret CGlfFileSystem::createAndWriteTempFile() {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_ea4cd0(reinterpret_cast<void *>(&out));
    return out;
}
bool CGlfFileSystem::addZipFileArchive(const char * filename, bool ignCase, bool ignPaths, uint32_t poolSz) {
    return (g4_s4_ea6520(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(filename))), static_cast<uint32_t>(ignCase), static_cast<uint32_t>(ignPaths), static_cast<uint32_t>(poolSz))) != 0;
}
bool CGlfFileSystem::addFolderFileArchive(const char * filename, bool ignCase, bool ignPaths) {
    return (g4_s4_ea5c90(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(filename))), static_cast<uint32_t>(ignCase), static_cast<uint32_t>(ignPaths))) != 0;
}
bool CGlfFileSystem::addPakFileArchive(const char * filename, bool ignCase, bool ignPaths) {
    return (g4_s4_eef330(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(filename))), static_cast<uint32_t>(ignCase), static_cast<uint32_t>(ignPaths))) != 0;
}
bool CGlfFileSystem::v_addObfuscationFileMap(const char * fn, uint8_t key, const G4GlitchCowStringRaw & prefix) {
    return (g4_call_ee9920(reinterpret_cast<uint32_t *>(this), reinterpret_cast<char *>(const_cast<void *>(static_cast<const void *>(fn))), static_cast<int32_t>(key))) != 0;
}
bool CGlfFileSystem::removeFileArchive(const char * filename) {
    return (g4_s4_ea61e0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(filename))))) != 0;
}
const char * CGlfFileSystem::v_getWorkingDirectory() const {
    return reinterpret_cast<const char *>(g4_s4_e9e790());
}
bool CGlfFileSystem::changeWorkingDirectoryTo(const char * newDir) {
    return (g4_s4_e9eff0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(newDir))))) != 0;
}
G4GlitchCowStringSret CGlfFileSystem::getAbsolutePath(const G4GlitchCowStringRaw & fn) const {
    G4GlitchCowStringSret out{};
    g4_s4_ee5460(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(const_cast<CGlfFileSystem *>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(fn)))));
    return out;
}
G4GlitchCowStringSret CGlfFileSystem::getFileDir(const G4GlitchCowStringRaw & fn) const {
    G4GlitchCowStringSret out{};
    g4_s4_ea3910(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(const_cast<CGlfFileSystem *>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(fn)))));
    return out;
}
G4GlitchCowStringSret CGlfFileSystem::v_getFileBasename(const G4GlitchCowStringRaw & fn, bool keepExt) const {
    G4GlitchCowStringSret out{};
    g4_s4_eb5fc0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(const_cast<CGlfFileSystem *>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(fn)))), static_cast<uint32_t>(keepExt));
    return out;
}
G4GlitchIntrusivePtrSret CGlfFileSystem::createFileList() const {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_ee9310(reinterpret_cast<void *>(&out));
    return out;
}
bool CGlfFileSystem::existFile(const char * filename) const {
    return (g4_s4_ee52e0(reinterpret_cast<void *>(const_cast<CGlfFileSystem *>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(filename))))) != 0;
}
bool CGlfFileSystem::existFile(const G4GlitchCowStringRaw & filename) const {
    return (g4_s4_e9e7b0(reinterpret_cast<void *>(const_cast<CGlfFileSystem *>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(filename)))))) != 0;
}
G4GlitchIntrusivePtrSret CGlfFileSystem::createXMLReader(const char * filename) {
    G4GlitchIntrusivePtrSret out{};
    g4_call_ea6460(reinterpret_cast<int32_t * *>(&out), reinterpret_cast<char *>(this), static_cast<int32_t>(reinterpret_cast<uintptr_t>(filename)));
    return out;
}
G4GlitchIntrusivePtrSret CGlfFileSystem::createXMLReader(const void * filePtr) {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_eef9c0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(filePtr))));
    return out;
}
G4GlitchIntrusivePtrSret CGlfFileSystem::createXMLReaderUTF8(const char * filename) {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_eefe40(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(filename))));
    return out;
}
G4GlitchIntrusivePtrSret CGlfFileSystem::createXMLReaderUTF8(const void * filePtr) {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_eefdf0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(filePtr))));
    return out;
}
G4GlitchIntrusivePtrSret CGlfFileSystem::createXMLWriter(const char * filename) {
    G4GlitchIntrusivePtrSret out{};
    g4_call_ea5a70(reinterpret_cast<uint32_t *>(&out), reinterpret_cast<char *>(this), static_cast<int32_t>(reinterpret_cast<uintptr_t>(filename)));
    return out;
}
G4GlitchIntrusivePtrSret CGlfFileSystem::createXMLWriter(const void * filePtr) {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_ea4ce0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(filePtr))));
    return out;
}
G4GlitchIntrusivePtrSret CGlfFileSystem::createEmptyAttributes(void * driver) {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_eb2fb0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(driver));
    return out;
}
void CGlfFileSystem::clear() {
    g4_s4_ea6020(reinterpret_cast<void *>(this));
}
void CGlfFileSystem::releaseUnusedPoolHandles() {
    g4_s4_ea0d80(reinterpret_cast<void *>(this));
}
void CGlfFileSystem::v_releaseUnusedPoolHandles(const char * archive) {
    g4_s4_e9ef70(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(archive))));
}
CZipReader::~CZipReader() {
    g4_s4_e8bd40(this);
}
G4GlitchIntrusivePtrSret CZipReader::openFile(const char * filename) {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_e912c0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(filename))));
    return out;
}
CUnZipReader::~CUnZipReader() {
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(
        reinterpret_cast<std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *>(
            reinterpret_cast<char *>(this) + 48));
}
G4GlitchIntrusivePtrSret CUnZipReader::openFile(const char * filename) {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_e91330(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(filename))));
    return out;
}
CZipWriter::~CZipWriter() {
    g4_s4_e8bc70(this);
}
CPakReader::~CPakReader() {
    g4_s4_eb53f0(this);
}
G4GlitchIntrusivePtrSret CPakReader::openFile(const char * filename) {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_ee53f0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(filename))));
    return out;
}
IFileReadCallBack::~IFileReadCallBack() = default;
CFileReadCallBack::~CFileReadCallBack() {
    g4_s4_e942f0(this);
}
int32_t CFileReadCallBack::read(void * buffer, int32_t sizeToRead) {
    return static_cast<int32_t>(g4_s4_e94360(reinterpret_cast<void *>(this), reinterpret_cast<void *>(buffer), static_cast<uint32_t>(sizeToRead)));
}
int32_t CFileReadCallBack::getSize() const {
    return static_cast<int32_t>(g4_s4_e94390(reinterpret_cast<void *>(const_cast<CFileReadCallBack *>(this))));
}
CIrrXMLFileReadCallBack::~CIrrXMLFileReadCallBack() {
    g4_s4_efdc50(this);
}
int32_t CIrrXMLFileReadCallBack::read(void * buffer, int32_t sizeToRead) {
    return static_cast<int32_t>(g4_s4_efa790(reinterpret_cast<void *>(this), reinterpret_cast<void *>(buffer), static_cast<uint32_t>(sizeToRead)));
}
int32_t CIrrXMLFileReadCallBack::getSize() const {
    return static_cast<int32_t>(g4_s4_efa7c0(reinterpret_cast<void *>(const_cast<CIrrXMLFileReadCallBack *>(this))));
}
IAttributes::~IAttributes() = default;
IAttributesReader::~IAttributesReader() = default;
IAttributesWriter::~IAttributesWriter() = default;
CBinaryAttributesReader::~CBinaryAttributesReader() {
    g4_s4_efdc00(this);
}
bool CBinaryAttributesReader::read(IAttributes * attrs) {
    return (g4_call_ef5850(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(attrs))) != 0;
}
CBinaryAttributesWriter::~CBinaryAttributesWriter() {
    g4_s4_efa9e0(this);
}
bool CBinaryAttributesWriter::v_write(IAttributes * attrs) {
    return (g4_call_ed22d0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(attrs))) != 0;
}
CXMLAttributesReader::~CXMLAttributesReader() {
    g4_s4_ea5b00(this);
}
bool CXMLAttributesReader::read(IAttributes * attrs) {
    return (g4_call_ef66d0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(attrs))) != 0;
}
CXMLAttributesWriter::~CXMLAttributesWriter() {
    g4_s4_ea5b90(this);
}
bool CXMLAttributesWriter::v_write(IAttributes * attrs) {
    return (g4_call_ef6460(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(attrs))) != 0;
}
CAttributes::CContext::~CContext() {
    g4_s4_eb4fd0(this);
}
CAttributes::~CAttributes() {
    g4_s4_eb54c0(this);
}
uint32_t CAttributes::getAttributeCount() const {
    return static_cast<uint32_t>(g4_s4_e9dea0(reinterpret_cast<void *>(const_cast<CAttributes *>(this))));
}
const char * CAttributes::getAttributeName(int32_t index) {
    return reinterpret_cast<const char *>(g4_s4_e9deb0(reinterpret_cast<void *>(this), static_cast<uint32_t>(index)));
}
E_ATTRIBUTE_TYPE CAttributes::getAttributeType(const char * name) {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_eb3610(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name)))));
}
E_ATTRIBUTE_TYPE CAttributes::getAttributeType(int32_t index) {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_ea01b0(reinterpret_cast<void *>(this), static_cast<uint32_t>(index)));
}
const wchar_t * CAttributes::getAttributeTypeString(const char * name) {
    return reinterpret_cast<const wchar_t *>(g4_s4_eb35c0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name)))));
}
const wchar_t * CAttributes::getAttributeTypeString(int32_t index) {
    return reinterpret_cast<const wchar_t *>(g4_s4_ea0150(reinterpret_cast<void *>(this), static_cast<uint32_t>(index)));
}
bool CAttributes::existsAttribute(const char * name) {
    return (g4_s4_eb3590(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))))) != 0;
}
int32_t CAttributes::findAttribute(const char * name) {
    return static_cast<int32_t>(g4_s4_ea2a00(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name)))));
}
void CAttributes::clear() {
    g4_s4_eb2b70(reinterpret_cast<void *>(this));
}
void CAttributes::push(const char * name) {
    g4_s4_eb5380(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
}
void CAttributes::v_push(const char * name, int32_t index) {
    g4_s4_eb5260(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), static_cast<uint32_t>(index));
}
void CAttributes::push(int32_t index) {
    g4_s4_eb5140(reinterpret_cast<void *>(this), static_cast<uint32_t>(index));
}
void CAttributes::pop() {
    g4_s4_e9e6b0(reinterpret_cast<void *>(this));
}
uint32_t CAttributes::getGroupsCount() {
    return static_cast<uint32_t>(g4_s4_e9e6d0(reinterpret_cast<void *>(this)));
}
void CAttributes::setGroup(uint32_t idx) {
    g4_s4_e9e6f0(reinterpret_cast<void *>(this), static_cast<uint32_t>(idx));
}
const G4GlitchCowStringRaw & CAttributes::getGroupName() {
    return *reinterpret_cast<const G4GlitchCowStringRaw *>(g4_s4_e9e710(reinterpret_cast<void *>(this)));
}
void CAttributes::addInt(const char * name, int32_t val, bool ro) {
    g4_s4_ee7ff0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), static_cast<uint32_t>(val), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsInt(const char * name, const wchar_t * val, bool ro) {
    g4_s4_ee7f10(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, int32_t val) {
    g4_s4_ee82c0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), static_cast<uint32_t>(val));
}
int32_t CAttributes::getInt(const char * name) {
    return static_cast<int32_t>(g4_s4_eb3bf0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name)))));
}
int32_t CAttributes::getInt(int32_t index) {
    return static_cast<int32_t>(g4_s4_ea00d0(reinterpret_cast<void *>(this), static_cast<uint32_t>(index)));
}
void CAttributes::setAttribute(int32_t index, int32_t val) {
    g4_s4_e9feb0(reinterpret_cast<void *>(this), static_cast<uint32_t>(index), static_cast<uint32_t>(val));
}
void CAttributes::addFloat(const char * name, float val, bool ro) {
    g4_s4_ee7e50(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), val, static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsFloat(const char * name, const wchar_t * val, bool ro) {
    g4_s4_ee7d70(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, float val) {
    g4_s4_ee81d0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), val);
}
double CAttributes::getFloat(const char * name) {
    return g4_s4_eb3bb0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
}
double CAttributes::getFloat(int32_t index) {
    return g4_s4_ea0090(reinterpret_cast<void *>(this), static_cast<uint32_t>(index));
}
void CAttributes::setAttribute(int32_t index, float val) {
    g4_s4_e9fe70(reinterpret_cast<void *>(this), static_cast<uint32_t>(index), val);
}
void CAttributes::addString(const char * name, const char * val, bool ro) {
    g4_s4_eea9b0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, const char * val) {
    g4_call_eeaae0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<char *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<char *>(const_cast<void *>(static_cast<const void *>(val))));
}
G4GlitchCowStringSret CAttributes::getString(const char * name) {
    G4GlitchCowStringSret out{};
    g4_s4_eb3ce0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
void CAttributes::getString(const char * name, char * target) {
    g4_s4_eb50c0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(target));
}
G4GlitchCowStringSret CAttributes::getString(int32_t index) {
    G4GlitchCowStringSret out{};
    g4_call_e9dda0(reinterpret_cast<uint32_t *>(&out), static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index));
    return out;
}
void CAttributes::setAttribute(int32_t index, const char * val) {
    g4_s4_e9ff80(reinterpret_cast<void *>(this), static_cast<uint32_t>(index), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))));
}
void CAttributes::addString(const char * name, const wchar_t * val, bool ro) {
    g4_s4_ef4160(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, const wchar_t * val) {
    g4_call_ef3dd0(reinterpret_cast<int32_t * * *>(this), reinterpret_cast<char *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(val))));
}
G4GlitchCowWStringSret CAttributes::getStringW(const char * name) {
    G4GlitchCowWStringSret out{};
    g4_s4_eb3c70(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
void CAttributes::getStringW(const char * name, wchar_t * target) {
    g4_s4_eb4970(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(target));
}
G4GlitchCowWStringSret CAttributes::getStringW(int32_t index) {
    G4GlitchCowWStringSret out{};
    g4_s4_e9de20(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index));
    return out;
}
void CAttributes::setAttribute(int32_t index, const wchar_t * val) {
    g4_s4_e9ff40(reinterpret_cast<void *>(this), static_cast<uint32_t>(index), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))));
}
void CAttributes::addBinary(const char * name, void * data, int32_t sz, bool ro) {
    g4_s4_eea6c0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(data), static_cast<uint32_t>(sz), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsBinary(const char * name, const wchar_t * val, bool ro) {
    g4_s4_eea5b0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::v_setAttribute(const char * name, void * data, int32_t sz) {
    g4_s4_ee4fe0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(data), static_cast<uint32_t>(sz));
}
void CAttributes::getBinaryData(const char * name, void * outData, int32_t maxSz) {
    g4_s4_eb37e0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(outData), static_cast<uint32_t>(maxSz));
}
void CAttributes::getBinaryData(int32_t index, void * outData, int32_t maxSz) {
    g4_s4_e9ffc0(reinterpret_cast<void *>(this), static_cast<uint32_t>(index), reinterpret_cast<void *>(outData), static_cast<uint32_t>(maxSz));
}
void CAttributes::v_setAttribute(int32_t index, void * data, int32_t sz) {
    g4_s4_e9fcd0(reinterpret_cast<void *>(this), static_cast<uint32_t>(index), reinterpret_cast<void *>(data), static_cast<uint32_t>(sz));
}
void CAttributes::v_addArray(const char * name, const G4GlitchVecRaw & val, bool ro) {
    g4_s4_ee8870(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, const G4GlitchVecRaw & val) {
    g4_s4_ee84b0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
G4GlitchVecSret CAttributes::getArray(const char * name) {
    G4GlitchVecSret out{};
    g4_s4_eb3e50(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
G4GlitchVecSret CAttributes::getArray(int32_t index) {
    G4GlitchVecSret out{};
    g4_call_ec6e20(reinterpret_cast<uint32_t *>(&out), static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(index));
    return out;
}
void CAttributes::setAttribute(int32_t index, const G4GlitchVecRaw & val) {
    g4_s4_eb49f0(reinterpret_cast<void *>(this), static_cast<uint32_t>(index), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
void CAttributes::addBool(const char * name, bool val, bool ro) {
    g4_s4_ee7ca0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), static_cast<uint32_t>(val), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsBool(const char * name, const wchar_t * val, bool ro) {
    g4_s4_ee7bc0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, bool val) {
    g4_s4_ee83b0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), static_cast<uint32_t>(val));
}
bool CAttributes::getBool(const char * name) {
    return (g4_s4_eb3c30(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))))) != 0;
}
bool CAttributes::getBool(int32_t index) {
    return (g4_s4_ea0110(reinterpret_cast<void *>(this), static_cast<uint32_t>(index))) != 0;
}
void CAttributes::setAttribute(int32_t index, bool val) {
    g4_s4_e9fef0(reinterpret_cast<void *>(this), static_cast<uint32_t>(index), static_cast<uint32_t>(val));
}
void CAttributes::addEnum(const char * name, const char * val, const char *const * lits, bool ro) {
    g4_s4_ee7af0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(lits))), static_cast<uint32_t>(ro));
}
void CAttributes::addEnum(const char * name, int32_t val, const char *const * lits, bool ro) {
    g4_s4_e9e1c0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), static_cast<uint32_t>(val), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(lits))), static_cast<uint32_t>(ro));
}
void CAttributes::v_setAttribute(const char * name, const char * val, const char *const * lits) {
    g4_s4_ee80b0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(lits))));
}
const char * CAttributes::getEnum(const char * name) {
    return reinterpret_cast<const char *>(g4_s4_eb37a0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name)))));
}
int32_t CAttributes::v_getEnum(const char * name, const char *const * lits) {
    return static_cast<int32_t>(g4_s4_eb3710(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(lits)))));
}
int32_t CAttributes::v_getEnum(int32_t index, const char *const * lits) {
    return static_cast<int32_t>(g4_s4_e9ed60(reinterpret_cast<void *>(this), static_cast<uint32_t>(index), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(lits)))));
}
const char * CAttributes::getEnum(int32_t index) {
    return reinterpret_cast<const char *>(g4_s4_e9e180(reinterpret_cast<void *>(this), static_cast<uint32_t>(index)));
}
void CAttributes::getAttributeEnumerationLiteralsOfEnumeration(const char * name, G4GlitchVecRaw & out) {
    g4_s4_ec6f60(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(out)))));
}
void CAttributes::getAttributeEnumerationLiteralsOfEnumeration(int32_t index, G4GlitchVecRaw & out) {
    g4_s4_ec6ee0(reinterpret_cast<void *>(this), static_cast<uint32_t>(index), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(out)))));
}
void CAttributes::v_setAttribute(int32_t index, const char * val, const char *const * lits) {
    g4_s4_e9fc90(reinterpret_cast<void *>(this), static_cast<uint32_t>(index), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(lits))));
}
void CAttributes::addColor(const char * name, glitch::video::SColor val, bool ro) {
    g4_s4_eede10(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), static_cast<uint32_t>((val).color), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsColor(const char * name, const wchar_t * val, bool ro) {
    g4_s4_eedca0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, glitch::video::SColor val) {
    g4_s4_ee7220(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), static_cast<uint32_t>((val).color));
}
G4GlitchColorSret CAttributes::getColor(const char * name) {
    G4GlitchColorSret out{};
    g4_s4_eb3b50(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
G4GlitchColorSret CAttributes::getColor(int32_t index) {
    G4GlitchColorSret out{};
    g4_s4_e9dee0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index));
    return out;
}
void CAttributes::setAttribute(int32_t index, glitch::video::SColor val) {
    g4_s4_e9e240(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index), static_cast<uint32_t>((val).color));
}
void CAttributes::addColorf(const char * name, const G4GlitchColorf & val, bool ro) {
    g4_s4_eedb30(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsColorf(const char * name, const wchar_t * val, bool ro) {
    g4_s4_eed9c0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, const G4GlitchColorf & val) {
    g4_s4_eedfd0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
G4GlitchColorf CAttributes::getColorf(const char * name) {
    G4GlitchColorf out{};
    g4_s4_eb3ad0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
G4GlitchColorf CAttributes::getColorf(int32_t index) {
    G4GlitchColorf out{};
    g4_call_ea0000(reinterpret_cast<uint32_t *>(&out), static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index));
    return out;
}
void CAttributes::setAttribute(int32_t index, const G4GlitchColorf & val) {
    g4_s4_e9fe10(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
void CAttributes::addVector2di(const char * name, const glitch::core::vector2d<int32_t> & val, bool ro) {
    g4_s4_eeb2a0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsVector2di(const char * name, const wchar_t * val, bool ro) {
    g4_s4_eeb110(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, const glitch::core::vector2d<int32_t> & val) {
    g4_s4_ee5d90(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
glitch::core::vector2d<int32_t> CAttributes::getVector2di(const char * name) {
    glitch::core::vector2d<int32_t> out{};
    g4_s4_eb3910(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
glitch::core::vector2d<int32_t> CAttributes::getVector2di(int32_t index) {
    glitch::core::vector2d<int32_t> out{};
    g4_s4_e9e040(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index));
    return out;
}
void CAttributes::setAttribute(int32_t index, const glitch::core::vector2d<int32_t> & val) {
    g4_s4_ea06f0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
void CAttributes::addVector3di(const char * name, const glitch::core::vector3d<int32_t> & val, bool ro) {
    g4_s4_eeb840(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsVector3di(const char * name, const wchar_t * val, bool ro) {
    g4_s4_eeb670(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, const glitch::core::vector3d<int32_t> & val) {
    g4_s4_ee5bc0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
glitch::core::vector3d<int32_t> CAttributes::getVector3di(const char * name) {
    glitch::core::vector3d<int32_t> out{};
    g4_s4_eb38a0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
glitch::core::vector3d<int32_t> CAttributes::getVector3di(int32_t index) {
    glitch::core::vector3d<int32_t> out{};
    g4_s4_e9e0a0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index));
    return out;
}
void CAttributes::setAttribute(int32_t index, const glitch::core::vector3d<int32_t> & val) {
    g4_s4_e9fd50(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&(val))));
}
void CAttributes::addVector4di(const char * name, const G4GlitchVec4<int32_t> & val, bool ro) {
    g4_s4_eec500(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsVector4di(const char * name, const wchar_t * val, bool ro) {
    g4_call_eec2c0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<char *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<int32_t>(ro));
}
void CAttributes::setAttribute(const char * name, const G4GlitchVec4<int32_t> & val) {
    g4_s4_ee59a0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
G4GlitchVec4<int32_t> CAttributes::getVector4di(const char * name) {
    G4GlitchVec4<int32_t> out{};
    g4_s4_eb3830(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
G4GlitchVec4<int32_t> CAttributes::getVector4di(int32_t index) {
    G4GlitchVec4<int32_t> out{};
    g4_s4_ea0620(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index));
    return out;
}
void CAttributes::setAttribute(int32_t index, const G4GlitchVec4<int32_t> & val) {
    g4_s4_e9fd10(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&(val))));
}
void CAttributes::addVector2d(const char * name, const glitch::core::vector2d<float> & val, bool ro) {
    g4_s4_eeaff0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsVector2d(const char * name, const wchar_t * val, bool ro) {
    g4_s4_eeaeb0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, const glitch::core::vector2d<float> & val) {
    g4_s4_ee70b0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
glitch::core::vector2d<float> CAttributes::getVector2d(const char * name) {
    glitch::core::vector2d<float> out{};
    g4_s4_eb3de0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
glitch::core::vector2d<float> CAttributes::getVector2d(int32_t index) {
    glitch::core::vector2d<float> out{};
    g4_s4_e9df40(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index));
    return out;
}
void CAttributes::setAttribute(int32_t index, const glitch::core::vector2d<float> & val) {
    g4_s4_ea07a0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
void CAttributes::addVector3d(const char * name, const glitch::core::vector3d<float> & val, bool ro) {
    g4_s4_eeb540(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsVector3d(const char * name, const wchar_t * val, bool ro) {
    g4_s4_eeb3f0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, const glitch::core::vector3d<float> & val) {
    g4_s4_ee6f50(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
glitch::core::vector3d<float> CAttributes::getVector3d(const char * name) {
    glitch::core::vector3d<float> out{};
    g4_s4_eb39f0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
glitch::core::vector3d<float> CAttributes::getVector3d(int32_t index) {
    glitch::core::vector3d<float> out{};
    g4_s4_e9dfc0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index));
    return out;
}
void CAttributes::setAttribute(int32_t index, const glitch::core::vector3d<float> & val) {
    g4_s4_e9fdd0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&(val))));
}
void CAttributes::addVector4d(const char * name, const G4GlitchVec4<float> & val, bool ro) {
    g4_s4_eec170(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsVector4d(const char * name, const wchar_t * val, bool ro) {
    g4_s4_eec000(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, const G4GlitchVec4<float> & val) {
    g4_s4_ee6db0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
G4GlitchVec4<float> CAttributes::getVector4d(const char * name) {
    G4GlitchVec4<float> out{};
    g4_s4_eb3980(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
G4GlitchVec4<float> CAttributes::getVector4d(int32_t index) {
    G4GlitchVec4<float> out{};
    g4_s4_ea02b0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index));
    return out;
}
void CAttributes::setAttribute(int32_t index, const G4GlitchVec4<float> & val) {
    g4_s4_e9fd90(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&(val))));
}
void CAttributes::addRect(const char * name, const glitch::core::rect<int32_t> & val, bool ro) {
    g4_s4_eed160(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsRect(const char * name, const wchar_t * val, bool ro) {
    g4_s4_eed370(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, const glitch::core::rect<int32_t> & val) {
    g4_s4_ee5750(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
glitch::core::rect<int32_t> CAttributes::getRect(const char * name) {
    glitch::core::rect<int32_t> out{};
    g4_s4_eb3a60(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
glitch::core::rect<int32_t> CAttributes::getRect(int32_t index) {
    glitch::core::rect<int32_t> out{};
    g4_s4_e9e110(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index));
    return out;
}
void CAttributes::setAttribute(int32_t index, const glitch::core::rect<int32_t> & val) {
    g4_s4_ea0690(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
void CAttributes::addMatrix2(const char * name, const G4GlitchMat2f & val, bool ro) {
    g4_s4_ee6c80(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsMatrix2(const char * name, const wchar_t * val, bool ro) {
    g4_s4_eebe90(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, const G4GlitchMat2f & val) {
    g4_s4_eebd10(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
G4GlitchMat2f CAttributes::getMatrix2(const char * name) {
    G4GlitchMat2f out{};
    g4_s4_eb3520(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
G4GlitchMat2f CAttributes::getMatrix2(int32_t index) {
    G4GlitchMat2f out{};
    g4_s4_ea0500(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index));
    return out;
}
void CAttributes::setAttribute(int32_t index, const G4GlitchMat2f & val) {
    g4_s4_e9fc10(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&(val))));
}
void CAttributes::addMatrix3(const char * name, const G4GlitchMat3f & val, bool ro) {
    g4_s4_ee6b10(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsMatrix3(const char * name, const wchar_t * val, bool ro) {
    g4_s4_eecc40(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, const G4GlitchMat3f & val) {
    g4_s4_eeca60(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
G4GlitchMat3f CAttributes::getMatrix3(const char * name) {
    G4GlitchMat3f out{};
    g4_s4_eb3480(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
G4GlitchMat3f CAttributes::getMatrix3(int32_t index) {
    G4GlitchMat3f out{};
    g4_s4_ea0580(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index));
    return out;
}
void CAttributes::setAttribute(int32_t index, const G4GlitchMat3f & val) {
    g4_s4_e9fbd0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&(val))));
}
void CAttributes::addMatrix(const char * name, const glitch::core::CMatrix4<float> & val, bool ro) {
    g4_s4_eed580(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsMatrix(const char * name, const wchar_t * val, bool ro) {
    g4_s4_ee68a0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, const glitch::core::CMatrix4<float> & val) {
    g4_s4_eed760(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
glitch::core::CMatrix4<float> CAttributes::getMatrix(const char * name) {
    glitch::core::CMatrix4<float> out{};
    g4_s4_eb6fe0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
glitch::core::CMatrix4<float> CAttributes::getMatrix(int32_t index) {
    glitch::core::CMatrix4<float> out{};
    g4_s4_eb6a70(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index));
    return out;
}
void CAttributes::setAttribute(int32_t index, const glitch::core::CMatrix4<float> & val) {
    g4_s4_e9fb90(reinterpret_cast<void *>(this), static_cast<uint32_t>(index), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
void CAttributes::addQuaternion(const char * name, const G4GlitchQuat & val, bool ro) {
    g4_s4_ee6730(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsQuaternion(const char * name, const wchar_t * val, bool ro) {
    g4_s4_eebba0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, const G4GlitchQuat & val) {
    g4_s4_eeb9d0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
G4GlitchQuat CAttributes::getQuaternion(const char * name) {
    G4GlitchQuat out{};
    g4_s4_eb33f0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
G4GlitchQuat CAttributes::getQuaternion(int32_t index) {
    G4GlitchQuat out{};
    uint64_t packed = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(&out)) | (static_cast<uint64_t>(reinterpret_cast<uintptr_t>(this)) << 32);
    g4_s4_e9e280(packed, index);
    return out;
}
void CAttributes::setAttribute(int32_t index, const G4GlitchQuat & val) {
    g4_s4_e9fb30(reinterpret_cast<void *>(this), static_cast<uint32_t>(index), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
void CAttributes::addBox3d(const char * name, const glitch::core::aabbox3d<float> & val, bool ro) {
    g4_s4_eee1a0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsBox3d(const char * name, const wchar_t * val, bool ro) {
    g4_s4_ee6590(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, const glitch::core::aabbox3d<float> & val) {
    g4_s4_eee350(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
glitch::core::aabbox3d<float> CAttributes::getBox3d(const char * name) {
    glitch::core::aabbox3d<float> out{};
    g4_s4_eb3350(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
glitch::core::aabbox3d<float> CAttributes::getBox3d(int32_t index) {
    glitch::core::aabbox3d<float> out{};
    g4_s4_e9e320(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index));
    return out;
}
void CAttributes::setAttribute(int32_t index, const glitch::core::aabbox3d<float> & val) {
    g4_s4_ea0490(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
void CAttributes::addPlane3d(const char * name, const G4GlitchPlane3f & val, bool ro) {
    g4_s4_ee6430(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsPlane3d(const char * name, const wchar_t * val, bool ro) {
    g4_s4_eec720(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, const G4GlitchPlane3f & val) {
    g4_s4_eec890(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
G4GlitchPlane3f CAttributes::getPlane3d(const char * name) {
    G4GlitchPlane3f out{};
    g4_s4_eb32c0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
G4GlitchPlane3f CAttributes::getPlane3d(int32_t index) {
    G4GlitchPlane3f out{};
    uint64_t packed = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(&out)) | (static_cast<uint64_t>(reinterpret_cast<uintptr_t>(this)) << 32);
    g4_s4_e9e3d0(packed, index);
    return out;
}
void CAttributes::setAttribute(int32_t index, const G4GlitchPlane3f & val) {
    g4_s4_ea0430(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
void CAttributes::addTriangle3d(const char * name, const glitch::core::triangle3d<float> & val, bool ro) {
    g4_s4_eee990(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsTriangle3d(const char * name, const wchar_t * val, bool ro) {
    g4_s4_ee6250(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, const glitch::core::triangle3d<float> & val) {
    g4_s4_eeebc0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
glitch::core::triangle3d<float> CAttributes::getTriangle3d(const char * name) {
    glitch::core::triangle3d<float> out{};
    g4_s4_eb31f0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
glitch::core::triangle3d<float> CAttributes::getTriangle3d(int32_t index) {
    glitch::core::triangle3d<float> out{};
    g4_s4_e9e470(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index));
    return out;
}
void CAttributes::setAttribute(int32_t index, const glitch::core::triangle3d<float> & val) {
    g4_s4_ea03a0(reinterpret_cast<void *>(this), static_cast<uint32_t>(index), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
void CAttributes::addLine2d(const char * name, const G4GlitchLine2<float> & val, bool ro) {
    g4_s4_ee60f0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsLine2d(const char * name, const wchar_t * val, bool ro) {
    g4_s4_eecff0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, const G4GlitchLine2<float> & val) {
    g4_s4_eece20(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
G4GlitchLine2<float> CAttributes::getLine2d(const char * name) {
    G4GlitchLine2<float> out{};
    g4_s4_eb3d50(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
G4GlitchLine2<float> CAttributes::getLine2d(int32_t index) {
    G4GlitchLine2<float> out{};
    uint64_t packed = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(&out)) | (static_cast<uint64_t>(reinterpret_cast<uintptr_t>(this)) << 32);
    g4_s4_e9e540(packed, index);
    return out;
}
void CAttributes::setAttribute(int32_t index, const G4GlitchLine2<float> & val) {
    g4_s4_ea0740(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
void CAttributes::addLine3d(const char * name, const G4GlitchLine3<float> & val, bool ro) {
    g4_s4_ee5f40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsLine3d(const char * name, const wchar_t * val, bool ro) {
    g4_s4_eee7f0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, const G4GlitchLine3<float> & val) {
    g4_s4_eee5a0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
G4GlitchLine3<float> CAttributes::getLine3d(const char * name) {
    G4GlitchLine3<float> out{};
    g4_s4_eb3150(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
G4GlitchLine3<float> CAttributes::getLine3d(int32_t index) {
    G4GlitchLine3<float> out{};
    g4_s4_e9e5c0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index));
    return out;
}
void CAttributes::setAttribute(int32_t index, const G4GlitchLine3<float> & val) {
    g4_s4_ea0330(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(val)))));
}
void CAttributes::addTexture(const char * name, G4GlitchIntrusivePtr<G4TagTex> tex, bool ro) {
    g4_s4_eea8c0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(tex)))), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsTexture(const char * name, const wchar_t * val, bool ro) {
    g4_s4_eea7a0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, G4GlitchIntrusivePtr<G4TagTex> tex) {
    g4_s4_ee4ec0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(tex)))));
}
G4GlitchIntrusivePtrSret CAttributes::getTexture(const char * name) {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_eb36b0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
G4GlitchIntrusivePtrSret CAttributes::getTexture(int32_t index) {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_ea4ec0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index));
    return out;
}
void CAttributes::setAttribute(int32_t index, G4GlitchIntrusivePtr<G4TagTex> tex) {
    g4_s4_e9fc50(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&(tex))));
}
void CAttributes::addLight(const char * name, G4GlitchIntrusivePtr<G4TagLight> light, bool ro) {
    g4_s4_eeadc0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(light)))), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsLight(const char * name, const wchar_t * val, bool ro) {
    g4_s4_eeacc0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, G4GlitchIntrusivePtr<G4TagLight> light) {
    g4_s4_ee4d10(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(light)))));
}
G4GlitchIntrusivePtrSret CAttributes::getLight(const char * name) {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_eb3650(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))));
    return out;
}
G4GlitchIntrusivePtrSret CAttributes::getLight(int32_t index) {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_ea4de0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index));
    return out;
}
void CAttributes::setAttribute(int32_t index, G4GlitchIntrusivePtr<G4TagLight> light) {
    g4_s4_eb9d30(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(index), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(light)))));
}
void CAttributes::addUserPointer(const char * name, void * ptr, bool ro) {
    g4_s4_ee7a30(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(ptr), static_cast<uint32_t>(ro));
}
void CAttributes::addStringAsUserPointer(const char * name, const wchar_t * val, bool ro) {
    g4_s4_ee7950(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(val))), static_cast<uint32_t>(ro));
}
void CAttributes::setAttribute(const char * name, void * ptr) {
    g4_s4_ee7860(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(ptr));
}
void * CAttributes::getUserPointer(const char * name) {
    return reinterpret_cast<void *>(g4_s4_eb3110(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name)))));
}
void * CAttributes::getUserPointer(int32_t index) {
    return reinterpret_cast<void *>(g4_s4_e9e670(reinterpret_cast<void *>(this), static_cast<uint32_t>(index)));
}
void CAttributes::setAttribute(int32_t index, void * ptr) {
    g4_s4_e9faf0(reinterpret_cast<void *>(this), static_cast<uint32_t>(index), reinterpret_cast<void *>(ptr));
}
IAttribute::~IAttribute() {
    g4_s4_f01920(this);
}
int32_t IAttribute::v_getInt() {
    return static_cast<int32_t>(g4_s4_ef8240());
}
double IAttribute::v_getFloat() {
    return g4_s4_ef8250();
}
G4GlitchColorf IAttribute::getColorf() {
    G4GlitchColorf out{};
    g4_s4_ef8260(reinterpret_cast<void *>(&out));
    return out;
}
G4GlitchColorSret IAttribute::getColor() {
    G4GlitchColorSret out{};
    g4_s4_ef8290(reinterpret_cast<void *>(&out));
    return out;
}
G4GlitchCowStringSret IAttribute::getString() {
    G4GlitchCowStringSret out{};
    g4_call_f001d0(reinterpret_cast<uint32_t *>(&out), static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
G4GlitchCowWStringSret IAttribute::getStringW() {
    G4GlitchCowWStringSret out{};
    g4_s4_ef82b0(reinterpret_cast<void *>(&out));
    return out;
}
G4GlitchVecSret IAttribute::getArray() {
    G4GlitchVecSret out{};
    g4_s4_ef82d0(reinterpret_cast<void *>(&out));
    return out;
}
bool IAttribute::v_getBool() {
    return (g4_s4_ef82f0()) != 0;
}
void IAttribute::getBinary(void * outdata, int32_t maxLength) {
    g4_s4_ef8300();
}
glitch::core::vector3d<float> IAttribute::getVector3d() {
    glitch::core::vector3d<float> out{};
    g4_s4_ef8310(reinterpret_cast<void *>(&out));
    return out;
}
G4GlitchVec4<float> IAttribute::getVector4d() {
    G4GlitchVec4<float> out{};
    g4_s4_ef8330(reinterpret_cast<void *>(&out));
    return out;
}
glitch::core::rect<int32_t> IAttribute::getRect() {
    glitch::core::rect<int32_t> out{};
    g4_s4_ef8350(reinterpret_cast<void *>(&out));
    return out;
}
G4GlitchQuat IAttribute::getQuaternion() {
    G4GlitchQuat out{};
    g4_s4_ef8370(reinterpret_cast<void *>(&out));
    return out;
}
G4GlitchMat2f IAttribute::getMatrix2() {
    G4GlitchMat2f out{};
    g4_s4_ef83a0(reinterpret_cast<void *>(&out));
    return out;
}
G4GlitchMat3f IAttribute::getMatrix3() {
    G4GlitchMat3f out{};
    g4_s4_ef83d0(reinterpret_cast<void *>(&out));
    return out;
}
glitch::core::CMatrix4<float> IAttribute::getMatrix() {
    glitch::core::CMatrix4<float> out{};
    g4_s4_f05c40(reinterpret_cast<void *>(&out));
    return out;
}
glitch::core::triangle3d<float> IAttribute::getTriangle() {
    glitch::core::triangle3d<float> out{};
    g4_s4_ef8400(reinterpret_cast<void *>(&out));
    return out;
}
glitch::core::vector2d<float> IAttribute::getVector2d() {
    glitch::core::vector2d<float> out{};
    g4_s4_ef8430(reinterpret_cast<void *>(&out));
    return out;
}
glitch::core::vector2d<int32_t> IAttribute::getVector2di() {
    glitch::core::vector2d<int32_t> out{};
    g4_s4_ef8440(reinterpret_cast<void *>(&out));
    return out;
}
glitch::core::vector3d<int32_t> IAttribute::getVector3di() {
    glitch::core::vector3d<int32_t> out{};
    g4_s4_ef8460(reinterpret_cast<void *>(&out));
    return out;
}
G4GlitchVec4<int32_t> IAttribute::getVector4di() {
    G4GlitchVec4<int32_t> out{};
    g4_s4_ef8480(reinterpret_cast<void *>(&out));
    return out;
}
G4GlitchLine2<float> IAttribute::getLine2d() {
    G4GlitchLine2<float> out{};
    g4_s4_ef84a0(reinterpret_cast<void *>(&out));
    return out;
}
G4GlitchLine2<int32_t> IAttribute::getLine2di() {
    G4GlitchLine2<int32_t> out{};
    g4_s4_ef84d0(reinterpret_cast<void *>(&out));
    return out;
}
G4GlitchLine3<float> IAttribute::getLine3d() {
    G4GlitchLine3<float> out{};
    g4_s4_ef8500(reinterpret_cast<void *>(&out));
    return out;
}
G4GlitchLine3<int32_t> IAttribute::getLine3di() {
    G4GlitchLine3<int32_t> out{};
    g4_s4_ef8520(reinterpret_cast<void *>(&out));
    return out;
}
G4GlitchDim2i IAttribute::getDimension2d() {
    G4GlitchDim2i out{};
    g4_s4_ef8550(reinterpret_cast<void *>(&out));
    return out;
}
glitch::core::aabbox3d<float> IAttribute::getBBox() {
    glitch::core::aabbox3d<float> out{};
    g4_s4_ef8570(reinterpret_cast<void *>(&out));
    return out;
}
G4GlitchPlane3f IAttribute::getPlane() {
    G4GlitchPlane3f out{};
    g4_s4_ef85a0(reinterpret_cast<void *>(&out));
    return out;
}
G4GlitchIntrusivePtrSret IAttribute::getTexture() {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_efda20(reinterpret_cast<void *>(&out));
    return out;
}
G4GlitchIntrusivePtrSret IAttribute::getLight() {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_efd9c0(reinterpret_cast<void *>(&out));
    return out;
}
const char * IAttribute::v_getEnum() {
    return reinterpret_cast<const char *>(g4_s4_ef85d0());
}
void * IAttribute::v_getUserPointer() {
    return reinterpret_cast<void *>(g4_s4_ef85e0());
}
void IAttribute::setInt(int32_t intValue) {
    g4_s4_ef85f0();
}
void IAttribute::setFloat(float floatValue) {
    g4_s4_ef8600();
}
void IAttribute::setString(const char * text) {
    g4_s4_ef8610();
}
void IAttribute::setString(const wchar_t * text) {
    g4_call_f04f20(reinterpret_cast<uint32_t *>(this), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(text))));
}
void IAttribute::setArray(G4GlitchVecSret arr) {
    g4_s4_ef8620();
}
void IAttribute::setColor(G4GlitchColorf color) {
    g4_s4_ef8630();
}
void IAttribute::setColor(glitch::video::SColor color) {
    g4_s4_ef8640();
}
void IAttribute::setBool(bool boolValue) {
    g4_s4_ef8650();
}
void IAttribute::setBinary(void * data, int32_t maxLength) {
    g4_s4_ef8660();
}
void IAttribute::setVector2d(const glitch::core::vector2d<float> & v) {
    g4_s4_ef8670();
}
void IAttribute::setVector3d(const glitch::core::vector3d<float> & v) {
    g4_s4_ef8680();
}
void IAttribute::setVector4d(const G4GlitchVec4<float> & v) {
    g4_s4_ef8690();
}
void IAttribute::setRect(const glitch::core::rect<int32_t> & r) {
    g4_s4_ef86a0();
}
void IAttribute::setQuaternion(G4GlitchQuat q) {
    g4_s4_ef86b0();
}
void IAttribute::setMatrix2(const G4GlitchMat2f & m) {
    g4_s4_ef86c0();
}
void IAttribute::setMatrix3(const G4GlitchMat3f & m) {
    g4_s4_ef86d0();
}
void IAttribute::setMatrix(const glitch::core::CMatrix4<float> & m) {
    g4_s4_ef86e0();
}
void IAttribute::setTriangle(const glitch::core::triangle3d<float> & t) {
    g4_s4_ef86f0();
}
void IAttribute::setVector2di(const glitch::core::vector2d<int32_t> & v) {
    g4_s4_ef8700();
}
void IAttribute::setVector3di(const glitch::core::vector3d<int32_t> & v) {
    g4_s4_ef8710();
}
void IAttribute::setVector4di(const G4GlitchVec4<int32_t> & v) {
    g4_s4_ef8720();
}
void IAttribute::setLine2d(const G4GlitchLine2<float> & l) {
    g4_s4_ef8730();
}
void IAttribute::setLine2d(const G4GlitchLine2<int32_t> & l) {
    g4_s4_ef8740();
}
void IAttribute::setLine3d(const G4GlitchLine3<float> & l) {
    g4_s4_ef8750();
}
void IAttribute::setLine3d(const G4GlitchLine3<int32_t> & l) {
    g4_s4_ef8760();
}
void IAttribute::setDimension2d(G4GlitchDim2i d) {
    g4_s4_ef8770();
}
void IAttribute::setBBox(const glitch::core::aabbox3d<float> & b) {
    g4_s4_ef8780();
}
void IAttribute::setPlane(const G4GlitchPlane3f & p) {
    g4_s4_ef8790();
}
void IAttribute::setUserPointer(void * v) {
    g4_s4_ef87a0();
}
void IAttribute::setEnum(const char * enumValue, const char *const * lits) {
    g4_s4_ef87b0();
}
void IAttribute::setTexture(const void * texIntrusivePtr) {
    g4_s4_ef87c0();
}
void IAttribute::setLight(G4GlitchIntrusivePtrSret light) {
    g4_s4_ef87d0();
}
CBoolAttribute::~CBoolAttribute() = default;
int32_t CBoolAttribute::v_getInt() {
    return static_cast<int32_t>(g4_s4_ef8a50(reinterpret_cast<void *>(this)));
}
double CBoolAttribute::v_getFloat() {
    return g4_s4_ef8a60(reinterpret_cast<void *>(this));
}
G4GlitchCowWStringSret CBoolAttribute::getStringW() {
    G4GlitchCowWStringSret out{};
    g4_s4_efd010(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
bool CBoolAttribute::v_getBool() {
    return (g4_s4_ef8a80(reinterpret_cast<void *>(this))) != 0;
}
void CBoolAttribute::setInt(int32_t intValue) {
    g4_s4_ef8a90(reinterpret_cast<void *>(this), static_cast<uint32_t>(intValue));
}
void CBoolAttribute::setFloat(float floatValue) {
    g4_s4_ef8aa0(reinterpret_cast<void *>(this), floatValue);
}
void CBoolAttribute::setString(const char * text) {
    g4_s4_efb310(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(text))));
}
void CBoolAttribute::setBool(bool boolValue) {
    g4_s4_ef8ad0(reinterpret_cast<void *>(this), static_cast<uint32_t>(boolValue));
}
E_ATTRIBUTE_TYPE CBoolAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_ef8ae0());
}
const wchar_t * CBoolAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_ef8af0());
}
CIntAttribute::~CIntAttribute() = default;
int32_t CIntAttribute::v_getInt() {
    return static_cast<int32_t>(g4_s4_ef8b10(reinterpret_cast<void *>(this)));
}
double CIntAttribute::v_getFloat() {
    return g4_s4_ef8b20(reinterpret_cast<void *>(this));
}
G4GlitchCowWStringSret CIntAttribute::getStringW() {
    G4GlitchCowWStringSret out{};
    g4_s4_efb360(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
bool CIntAttribute::v_getBool() {
    return (g4_s4_ef8b40(reinterpret_cast<void *>(this))) != 0;
}
void CIntAttribute::setInt(int32_t intValue) {
    g4_s4_ef8b50(reinterpret_cast<void *>(this), static_cast<uint32_t>(intValue));
}
void CIntAttribute::setFloat(float floatValue) {
    g4_s4_ef8b60(reinterpret_cast<void *>(this), floatValue);
}
void CIntAttribute::setString(const char * text) {
    g4_s4_efb580(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(text))));
}
E_ATTRIBUTE_TYPE CIntAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_ef8b70());
}
const wchar_t * CIntAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_ef8b80());
}
CFloatAttribute::~CFloatAttribute() = default;
int32_t CFloatAttribute::v_getInt() {
    return static_cast<int32_t>(g4_s4_ef8ba0(reinterpret_cast<void *>(this)));
}
double CFloatAttribute::v_getFloat() {
    return g4_s4_ef8bb0(reinterpret_cast<void *>(this));
}
G4GlitchCowWStringSret CFloatAttribute::getStringW() {
    G4GlitchCowWStringSret out{};
    g4_s4_f01360(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
bool CFloatAttribute::v_getBool() {
    return (g4_s4_ef8bc0(reinterpret_cast<void *>(this))) != 0;
}
void CFloatAttribute::setInt(int32_t intValue) {
    g4_s4_ef8bd0(reinterpret_cast<void *>(this), static_cast<uint32_t>(intValue));
}
void CFloatAttribute::setFloat(float floatValue) {
    g4_s4_ef8bf0(reinterpret_cast<void *>(this), floatValue);
}
void CFloatAttribute::setString(const char * text) {
    g4_s4_eff8c0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(text))));
}
E_ATTRIBUTE_TYPE CFloatAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_ef8c00());
}
const wchar_t * CFloatAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_ef8c10());
}
CUserPointerAttribute::~CUserPointerAttribute() = default;
int32_t CUserPointerAttribute::v_getInt() {
    return static_cast<int32_t>(g4_s4_efa6a0(reinterpret_cast<void *>(this)));
}
G4GlitchCowStringSret CUserPointerAttribute::getString() {
    G4GlitchCowStringSret out{};
    g4_s4_efb910(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
bool CUserPointerAttribute::v_getBool() {
    return (g4_s4_efa6b0(reinterpret_cast<void *>(this))) != 0;
}
void * CUserPointerAttribute::v_getUserPointer() {
    return reinterpret_cast<void *>(g4_s4_efa6e0(reinterpret_cast<void *>(this)));
}
void CUserPointerAttribute::setString(const char * text) {
    g4_s4_efb460(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(text))));
}
void CUserPointerAttribute::setUserPointer(void * v) {
    g4_s4_efa6d0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(v));
}
E_ATTRIBUTE_TYPE CUserPointerAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_efa6c0());
}
const wchar_t * CUserPointerAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_efa6f0());
}
void CUserPointerAttribute::getString(char * target) {
    g4_s4_efb540(reinterpret_cast<void *>(this), reinterpret_cast<void *>(target));
}
CStringAttribute::~CStringAttribute() {
    g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Destroy(reinterpret_cast<void *>(reinterpret_cast<char *>(this) + 20));
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(reinterpret_cast<void *>(reinterpret_cast<char *>(this) + 16));
}
int32_t CStringAttribute::v_getInt() {
    return static_cast<int32_t>(g4_s4_f01ea0(reinterpret_cast<void *>(this)));
}
double CStringAttribute::v_getFloat() {
    return g4_s4_f01cc0(reinterpret_cast<void *>(this));
}
G4GlitchCowStringSret CStringAttribute::getString() {
    G4GlitchCowStringSret out{};
    g4_s4_f04d50(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
G4GlitchCowWStringSret CStringAttribute::getStringW() {
    G4GlitchCowWStringSret out{};
    g4_s4_f01640(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
bool CStringAttribute::v_getBool() {
    return (g4_s4_f01ad0(reinterpret_cast<void *>(this))) != 0;
}
void CStringAttribute::getBinary(void * outdata, int32_t maxLength) {
    g4_s4_efa460(reinterpret_cast<void *>(this), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(outdata)), static_cast<uint32_t>(maxLength));
}
void CStringAttribute::setInt(int32_t intValue) {
    g4_s4_f08590(reinterpret_cast<void *>(this), static_cast<uint32_t>(intValue));
}
void CStringAttribute::setFloat(float floatValue) {
    g4_s4_f08630(reinterpret_cast<void *>(this), floatValue);
}
void CStringAttribute::setString(const char * text) {
    g4_s4_f14400(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(text))));
}
void CStringAttribute::setString(const wchar_t * text) {
    g4_s4_f18130(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(text))));
}
void CStringAttribute::setBinary(void * data, int32_t maxLength) {
    g4_s4_f140e0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(data), static_cast<uint32_t>(maxLength));
}
E_ATTRIBUTE_TYPE CStringAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_efa430());
}
const wchar_t * CStringAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_efa440());
}
CBinaryAttribute::~CBinaryAttribute() = default;
E_ATTRIBUTE_TYPE CBinaryAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_efa5b0());
}
const wchar_t * CBinaryAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_efa5c0());
}
CTextureAttribute::~CTextureAttribute() {
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    uint32_t *drv = reinterpret_cast<uint32_t *>(self[5]);
    if (drv != nullptr) sub_5459C0(reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(drv) + *reinterpret_cast<int32_t *>(*drv - 12)));
    sub_5ED480(reinterpret_cast<int *>(self + 4));
}
G4GlitchCowStringSret CTextureAttribute::getString() {
    G4GlitchCowStringSret out{};
    g4_s4_efb410(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
G4GlitchCowWStringSret CTextureAttribute::getStringW() {
    G4GlitchCowWStringSret out{};
    g4_s4_f02c20(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(this));
    return out;
}
bool CTextureAttribute::v_getBool() {
    return (g4_s4_efa5e0(reinterpret_cast<void *>(this))) != 0;
}
G4GlitchIntrusivePtrSret CTextureAttribute::getTexture() {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_efda30(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
void CTextureAttribute::setString(const char * text) {
    g4_s4_f020e0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(text))));
}
void CTextureAttribute::setTexture(const void * texIntrusivePtr) {
    g4_s4_efda80(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(texIntrusivePtr))));
}
E_ATTRIBUTE_TYPE CTextureAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_efa5f0());
}
const wchar_t * CTextureAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_efa600());
}
void CTextureAttribute::getString(char * target) {
    g4_s4_f01970(reinterpret_cast<void *>(this), reinterpret_cast<void *>(target));
}
CLightAttribute::~CLightAttribute() {
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    uint32_t *drv = reinterpret_cast<uint32_t *>(self[5]);
    if (drv != nullptr) sub_5459C0(reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(drv) + *reinterpret_cast<int32_t *>(*drv - 12)));
    uintptr_t light = self[4];
    if (light != 0 && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(light), -1) == 1) {
        sub_5ED480(reinterpret_cast<int *>(light + 96));
        sub_5ED480(reinterpret_cast<int *>(light + 92));
        if (*reinterpret_cast<uint8_t *>(light + 88) == 0) sub_960FA0(*reinterpret_cast<uint32_t *>(light + 84));
        *reinterpret_cast<uint32_t *>(light + 84) = 0;
        opDelete(reinterpret_cast<void *>(light));
    }
}
G4GlitchCowStringSret CLightAttribute::getString() {
    G4GlitchCowStringSret out{};
    g4_s4_efb970(reinterpret_cast<void *>(&out));
    return out;
}
G4GlitchCowWStringSret CLightAttribute::getStringW() {
    G4GlitchCowWStringSret out{};
    g4_s4_f00840(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
bool CLightAttribute::v_getBool() {
    return (g4_s4_efa620(reinterpret_cast<void *>(this))) != 0;
}
G4GlitchIntrusivePtrSret CLightAttribute::getLight() {
    G4GlitchIntrusivePtrSret out{};
    g4_s4_efd9d0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
void CLightAttribute::setString(const char * text) {
    g4_s4_efa630();
}
void CLightAttribute::setLight(G4GlitchIntrusivePtrSret light) {
    g4_s4_f05e20(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(light)))));
}
E_ATTRIBUTE_TYPE CLightAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_efa640());
}
const wchar_t * CLightAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_efa650());
}
void CLightAttribute::v_getString(char * target) {
    g4_s4_efb630(reinterpret_cast<void *>(this), reinterpret_cast<void *>(target));
}
void CLightAttribute::setLight(const void * lightPtrRef) {
    g4_s4_f05d80(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(lightPtrRef))));
}
CStringWArrayAttribute::~CStringWArrayAttribute() {
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    uintptr_t cur = self[4], end = self[5];
    while (cur != end) {
        g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Destroy(reinterpret_cast<void *>(cur));
        cur += 4;
    }
    if (self[4] != 0) gll_operator_delete_arr(static_cast<int>(self[4]));
}
G4GlitchVecSret CStringWArrayAttribute::getArray() {
    G4GlitchVecSret out{};
    g4_s4_f01870(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
void CStringWArrayAttribute::setArray(G4GlitchVecSret arr) {
    g4_s4_f09100(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(arr)))));
}
E_ATTRIBUTE_TYPE CStringWArrayAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_efa670());
}
const wchar_t * CStringWArrayAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_efa680());
}
CEnumAttribute::~CEnumAttribute() {
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    uintptr_t cur = self[5], end = self[6];
    while (cur != end) {
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(reinterpret_cast<void *>(cur));
        cur += 4;
    }
    if (self[5] != 0) gll_operator_delete_arr(static_cast<int>(self[5]));
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(reinterpret_cast<void *>(reinterpret_cast<char *>(this) + 16));
}
int32_t CEnumAttribute::v_getInt() {
    return static_cast<int32_t>(g4_s4_efb3b0(reinterpret_cast<void *>(this)));
}
double CEnumAttribute::v_getFloat() {
    return g4_s4_efa370(reinterpret_cast<void *>(this));
}
G4GlitchCowStringSret CEnumAttribute::getString() {
    G4GlitchCowStringSret out{};
    g4_s4_f04d10(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
G4GlitchCowWStringSret CEnumAttribute::getStringW() {
    G4GlitchCowWStringSret out{};
    g4_s4_efd060(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
bool CEnumAttribute::v_getBool() {
    return (g4_s4_efa3a0(reinterpret_cast<void *>(this))) != 0;
}
const char * CEnumAttribute::v_getEnum() {
    return reinterpret_cast<const char *>(g4_s4_efa3f0(reinterpret_cast<void *>(this)));
}
void CEnumAttribute::setInt(int32_t intValue) {
    g4_s4_f14320(reinterpret_cast<void *>(this), static_cast<uint32_t>(intValue));
}
void CEnumAttribute::setFloat(float floatValue) {
    g4_s4_efa3c0(reinterpret_cast<void *>(this), floatValue);
}
void CEnumAttribute::setString(const char * text) {
    g4_s4_f142f0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(text))));
}
void CEnumAttribute::setEnum(const char * enumValue, const char *const * lits) {
    g4_call_f0f380(reinterpret_cast<uint32_t *>(this), reinterpret_cast<char *>(const_cast<void *>(static_cast<const void *>(enumValue))), reinterpret_cast<char * *>(const_cast<void *>(static_cast<const void *>(lits))));
}
E_ATTRIBUTE_TYPE CEnumAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_efa400());
}
const wchar_t * CEnumAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_efa410());
}
CNumbersAttribute::~CNumbersAttribute() {
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    if (self[7] != 0) gll_operator_delete_arr(static_cast<int>(self[7]));
    if (self[4] != 0) gll_operator_delete_arr(static_cast<int>(self[4]));
}
int32_t CNumbersAttribute::v_getInt() {
    return static_cast<int32_t>(g4_s4_efb600(reinterpret_cast<void *>(this)));
}
double CNumbersAttribute::v_getFloat() {
    return g4_s4_efb5b0(reinterpret_cast<void *>(this));
}
G4GlitchColorf CNumbersAttribute::getColorf() {
    G4GlitchColorf out{};
    g4_s4_ef8e70(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
G4GlitchColorSret CNumbersAttribute::getColor() {
    G4GlitchColorSret out{};
    g4_s4_ef8f70(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
G4GlitchCowStringSret CNumbersAttribute::getString() {
    G4GlitchCowStringSret out{};
    g4_s4_f021c0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
G4GlitchCowWStringSret CNumbersAttribute::getStringW() {
    G4GlitchCowWStringSret out{};
    g4_s4_f00950(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
bool CNumbersAttribute::v_getBool() {
    return (g4_s4_ef8c30(reinterpret_cast<void *>(this))) != 0;
}
glitch::core::vector3d<float> CNumbersAttribute::getVector3d() {
    glitch::core::vector3d<float> out{};
    g4_s4_ef8d10(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
G4GlitchVec4<float> CNumbersAttribute::getVector4d() {
    G4GlitchVec4<float> out{};
    g4_s4_ef8db0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
glitch::core::rect<int32_t> CNumbersAttribute::getRect() {
    glitch::core::rect<int32_t> out{};
    g4_s4_ef9010(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
G4GlitchQuat CNumbersAttribute::getQuaternion() {
    G4GlitchQuat out{};
    g4_s4_ef92d0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
G4GlitchMat2f CNumbersAttribute::getMatrix2() {
    G4GlitchMat2f out{};
    g4_s4_ef90d0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
G4GlitchMat3f CNumbersAttribute::getMatrix3() {
    G4GlitchMat3f out{};
    g4_s4_ef9180(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
glitch::core::CMatrix4<float> CNumbersAttribute::getMatrix() {
    glitch::core::CMatrix4<float> out{};
    g4_s4_f059c0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
glitch::core::triangle3d<float> CNumbersAttribute::getTriangle() {
    glitch::core::triangle3d<float> out{};
    g4_s4_ef93a0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
glitch::core::vector2d<float> CNumbersAttribute::getVector2d() {
    glitch::core::vector2d<float> out{};
    g4_s4_ef8c90(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
G4GlitchLine2<float> CNumbersAttribute::getLine2d() {
    G4GlitchLine2<float> out{};
    g4_s4_ef9760(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
G4GlitchLine3<float> CNumbersAttribute::getLine3d() {
    G4GlitchLine3<float> out{};
    g4_s4_ef9840(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
glitch::core::aabbox3d<float> CNumbersAttribute::getBBox() {
    glitch::core::aabbox3d<float> out{};
    g4_s4_ef9630(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
G4GlitchPlane3f CNumbersAttribute::getPlane() {
    G4GlitchPlane3f out{};
    g4_s4_ef9550(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
void CNumbersAttribute::setInt(int32_t intValue) {
    g4_s4_ef9970(reinterpret_cast<void *>(this), static_cast<uint32_t>(intValue));
}
void CNumbersAttribute::setFloat(float floatValue) {
    g4_s4_ef99c0(reinterpret_cast<void *>(this), floatValue);
}
void CNumbersAttribute::setString(const char * text) {
    CNumbersAttribute::setString(__m128{}, reinterpret_cast<CNumbersAttribute::Self *>(this), text);
}
void CNumbersAttribute::setColor(G4GlitchColorf color) {
    g4_s4_efc490(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), color.r, color.g, color.b, color.a);
}
void CNumbersAttribute::setColor(glitch::video::SColor color) {
    g4_s4_efc2e0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>((color).color));
}
void CNumbersAttribute::setBool(bool boolValue) {
    g4_s4_ef9a10(reinterpret_cast<void *>(this), static_cast<uint32_t>(boolValue));
}
void CNumbersAttribute::setVector2d(const glitch::core::vector2d<float> & v) {
    g4_s4_efc930(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(v)))));
}
void CNumbersAttribute::setVector3d(const glitch::core::vector3d<float> & v) {
    g4_s4_efc6a0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(v)))));
}
void CNumbersAttribute::setVector4d(const G4GlitchVec4<float> & v) {
    g4_s4_efc5b0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(v)))));
}
void CNumbersAttribute::setRect(const glitch::core::rect<int32_t> & r) {
    g4_s4_efcb90(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(r)))));
}
void CNumbersAttribute::setQuaternion(G4GlitchQuat q) {
    g4_s4_efbf50(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), q.X, q.Y, q.Z, q.W);
}
void CNumbersAttribute::setMatrix2(const G4GlitchMat2f & m) {
    g4_s4_efcc80(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(m)))));
}
void CNumbersAttribute::setMatrix3(const G4GlitchMat3f & m) {
    g4_s4_efb660(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(m)))));
}
void CNumbersAttribute::setMatrix(const glitch::core::CMatrix4<float> & m) {
    g4_s4_efc050(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(m)))));
}
void CNumbersAttribute::setLine2d(const G4GlitchLine2<float> & l) {
    g4_s4_efc840(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(l)))));
}
void CNumbersAttribute::setLine2d(const G4GlitchLine2<int32_t> & l) {
    g4_s4_efc9e0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(l)))));
}
void CNumbersAttribute::setDimension2d(G4GlitchDim2i d) {
    g4_s4_efbac0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(d.Width), static_cast<uint32_t>(d.Height));
}
void CNumbersAttribute::setPlane(const G4GlitchPlane3f & p) {
    g4_s4_efbd20(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(p)))));
}
E_ATTRIBUTE_TYPE CNumbersAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_ef9a60(reinterpret_cast<void *>(const_cast<CNumbersAttribute *>(this))));
}
const wchar_t * CNumbersAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_ef9a70(reinterpret_cast<void *>(const_cast<CNumbersAttribute *>(this))));
}
G4GlitchVecSret CNumbersAttribute::getFloatArray() {
    G4GlitchVecSret out{};
    g4_s4_f07180(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
G4GlitchVecSret CNumbersAttribute::getIntArray() {
    G4GlitchVecSret out{};
    g4_s4_efcd70(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
void CNumbersAttribute::setBoundingBox(const glitch::core::aabbox3d<float> & box) {
    g4_s4_efbe10(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(box)))));
}
void CNumbersAttribute::setTriangle3d(const glitch::core::triangle3d<float> & tri) {
    g4_s4_efbb70(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(tri)))));
}
void CNumbersAttribute::setVector2d(const glitch::core::vector2d<int32_t> & v) {
    g4_s4_efcad0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(v)))));
}
void CNumbersAttribute::setFloatArray(G4GlitchVecRaw & vals) {
    g4_s4_efba00(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(vals)))));
}
void CNumbersAttribute::setIntArray(G4GlitchVecRaw & vals) {
    g4_s4_efc770(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(vals)))));
}
bool CNumbersAttribute::v_isNumberList() {
    return (g4_s4_ef9a40()) != 0;
}
bool CNumbersAttribute::isFloat() {
    return (g4_s4_ef9a50(reinterpret_cast<void *>(this))) != 0;
}
CColorAttribute::~CColorAttribute() = default;
int32_t CColorAttribute::v_getInt() {
    return static_cast<int32_t>(g4_s4_ef9c40(reinterpret_cast<void *>(this)));
}
double CColorAttribute::v_getFloat() {
    return g4_s4_ef9c90(reinterpret_cast<void *>(this));
}
G4GlitchCowWStringSret CColorAttribute::getStringW() {
    G4GlitchCowWStringSret out{};
    g4_s4_f008b0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
void CColorAttribute::setInt(int32_t intValue) {
    g4_s4_ef9d10(reinterpret_cast<void *>(this), static_cast<uint32_t>(intValue));
}
void CColorAttribute::setFloat(float floatValue) {
    g4_s4_ef9d80(reinterpret_cast<void *>(this), floatValue);
}
void CColorAttribute::setString(const char * text) {
    g4_s4_efb4a0(reinterpret_cast<void *>(this), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(text))));
}
E_ATTRIBUTE_TYPE CColorAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_ef9db0());
}
const wchar_t * CColorAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_ef9dc0());
}
CColorfAttribute::~CColorfAttribute() = default;
int32_t CColorfAttribute::v_getInt() {
    return static_cast<int32_t>(g4_s4_ef9aa0(reinterpret_cast<void *>(this)));
}
double CColorfAttribute::v_getFloat() {
    return g4_s4_ef9af0(reinterpret_cast<void *>(this));
}
void CColorfAttribute::setInt(int32_t intValue) {
    g4_s4_ef9b70(reinterpret_cast<void *>(this), static_cast<uint32_t>(intValue));
}
void CColorfAttribute::setFloat(float floatValue) {
    g4_s4_ef9be0(reinterpret_cast<void *>(this), floatValue);
}
E_ATTRIBUTE_TYPE CColorfAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_ef9c10());
}
const wchar_t * CColorfAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_ef9c20());
}
CRectAttribute::~CRectAttribute() = default;
E_ATTRIBUTE_TYPE CRectAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_efa190());
}
const wchar_t * CRectAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_efa1a0());
}
CVector2DAttribute::~CVector2DAttribute() = default;
G4GlitchMat2f CVector2DAttribute::getMatrix2() {
    G4GlitchMat2f out{};
    g4_s4_ef9df0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
G4GlitchMat3f CVector2DAttribute::getMatrix3() {
    G4GlitchMat3f out{};
    g4_s4_ef9e20(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
glitch::core::CMatrix4<float> CVector2DAttribute::getMatrix() {
    glitch::core::CMatrix4<float> out{};
    g4_s4_f05980(reinterpret_cast<void *>(&out));
    return out;
}
E_ATTRIBUTE_TYPE CVector2DAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_ef9de0());
}
const wchar_t * CVector2DAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_ef9e60());
}
CVector3DAttribute::~CVector3DAttribute() = default;
G4GlitchMat2f CVector3DAttribute::getMatrix2() {
    G4GlitchMat2f out{};
    g4_s4_ef9e90(reinterpret_cast<void *>(&out));
    return out;
}
G4GlitchMat3f CVector3DAttribute::getMatrix3() {
    G4GlitchMat3f out{};
    g4_s4_ef9ec0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
glitch::core::CMatrix4<float> CVector3DAttribute::getMatrix() {
    glitch::core::CMatrix4<float> out{};
    g4_s4_f05920(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
E_ATTRIBUTE_TYPE CVector3DAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_ef9e80());
}
const wchar_t * CVector3DAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_ef9f00());
}
CVector4DAttribute::~CVector4DAttribute() = default;
G4GlitchMat2f CVector4DAttribute::getMatrix2() {
    G4GlitchMat2f out{};
    g4_s4_ef9f30(reinterpret_cast<void *>(&out));
    return out;
}
G4GlitchMat3f CVector4DAttribute::getMatrix3() {
    G4GlitchMat3f out{};
    g4_s4_ef9f60(reinterpret_cast<void *>(&out));
    return out;
}
glitch::core::CMatrix4<float> CVector4DAttribute::getMatrix() {
    glitch::core::CMatrix4<float> out{};
    g4_s4_f058b0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
E_ATTRIBUTE_TYPE CVector4DAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_ef9f20());
}
const wchar_t * CVector4DAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_ef9f90());
}
CVector2DIAttribute::~CVector2DIAttribute() = default;
G4GlitchMat2f CVector2DIAttribute::getMatrix2() {
    G4GlitchMat2f out{};
    g4_s4_ef9fc0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
G4GlitchMat3f CVector2DIAttribute::getMatrix3() {
    G4GlitchMat3f out{};
    g4_s4_ef9ff0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
glitch::core::CMatrix4<float> CVector2DIAttribute::getMatrix() {
    glitch::core::CMatrix4<float> out{};
    g4_s4_f05870(reinterpret_cast<void *>(&out));
    return out;
}
E_ATTRIBUTE_TYPE CVector2DIAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_ef9fb0());
}
const wchar_t * CVector2DIAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_efa030());
}
CVector3DIAttribute::~CVector3DIAttribute() = default;
G4GlitchMat2f CVector3DIAttribute::getMatrix2() {
    G4GlitchMat2f out{};
    g4_s4_efa060(reinterpret_cast<void *>(&out));
    return out;
}
G4GlitchMat3f CVector3DIAttribute::getMatrix3() {
    G4GlitchMat3f out{};
    g4_s4_efa090(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
glitch::core::CMatrix4<float> CVector3DIAttribute::getMatrix() {
    glitch::core::CMatrix4<float> out{};
    g4_s4_f05830(reinterpret_cast<void *>(&out));
    return out;
}
E_ATTRIBUTE_TYPE CVector3DIAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_efa050());
}
const wchar_t * CVector3DIAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_efa0e0());
}
CVector4DIAttribute::~CVector4DIAttribute() = default;
G4GlitchMat2f CVector4DIAttribute::getMatrix2() {
    G4GlitchMat2f out{};
    g4_s4_efa110(reinterpret_cast<void *>(&out));
    return out;
}
G4GlitchMat3f CVector4DIAttribute::getMatrix3() {
    G4GlitchMat3f out{};
    g4_s4_efa140(reinterpret_cast<void *>(&out));
    return out;
}
glitch::core::CMatrix4<float> CVector4DIAttribute::getMatrix() {
    glitch::core::CMatrix4<float> out{};
    g4_s4_f057f0(reinterpret_cast<void *>(&out));
    return out;
}
E_ATTRIBUTE_TYPE CVector4DIAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_efa100());
}
const wchar_t * CVector4DIAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_efa170());
}
CMatrix2Attribute::~CMatrix2Attribute() = default;
E_ATTRIBUTE_TYPE CMatrix2Attribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_efa1c0());
}
const wchar_t * CMatrix2Attribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_efa1d0());
}
CMatrix3Attribute::~CMatrix3Attribute() = default;
E_ATTRIBUTE_TYPE CMatrix3Attribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_efa1f0());
}
const wchar_t * CMatrix3Attribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_efa200());
}
CMatrixAttribute::~CMatrixAttribute() = default;
G4GlitchQuat CMatrixAttribute::getQuaternion() {
    G4GlitchQuat out{};
    g4_s4_efb9b0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
E_ATTRIBUTE_TYPE CMatrixAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_efa220());
}
const wchar_t * CMatrixAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_efa230());
}
CQuaternionAttribute::~CQuaternionAttribute() = default;
glitch::core::CMatrix4<float> CQuaternionAttribute::getMatrix() {
    glitch::core::CMatrix4<float> out{};
    g4_s4_f05670(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
E_ATTRIBUTE_TYPE CQuaternionAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_efa250());
}
const wchar_t * CQuaternionAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_efa260());
}
CBBoxAttribute::~CBBoxAttribute() = default;
E_ATTRIBUTE_TYPE CBBoxAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_efa280());
}
const wchar_t * CBBoxAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_efa290());
}
CPlaneAttribute::~CPlaneAttribute() = default;
E_ATTRIBUTE_TYPE CPlaneAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_efa2b0());
}
const wchar_t * CPlaneAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_efa2c0());
}
CTriangleAttribute::~CTriangleAttribute() = default;
G4GlitchPlane3f CTriangleAttribute::getPlane() {
    G4GlitchPlane3f out{};
    g4_s4_f05c80(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
E_ATTRIBUTE_TYPE CTriangleAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_efa2e0());
}
const wchar_t * CTriangleAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_efa2f0());
}
CLine2dAttribute::~CLine2dAttribute() = default;
E_ATTRIBUTE_TYPE CLine2dAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_efa310());
}
const wchar_t * CLine2dAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_efa320());
}
CLine3dAttribute::~CLine3dAttribute() = default;
E_ATTRIBUTE_TYPE CLine3dAttribute::v_getType() const {
    return static_cast<E_ATTRIBUTE_TYPE>(g4_s4_efa340());
}
const wchar_t * CLine3dAttribute::v_getTypeString() const {
    return reinterpret_cast<const wchar_t *>(g4_s4_efa350());
}

static void VerifyGlitchIoS4Layouts() {
    static_assert(sizeof(IReadFile) == 12 && alignof(IReadFile) == 4 && offsetof(TailProbe<IReadFile>, m_tailByte) == 9, "IReadFile");
    static_assert(sizeof(CGlfReadFile) == 24 && alignof(CGlfReadFile) == 4 && offsetof(TailProbe<CGlfReadFile>, m_tailByte) == 24, "CGlfReadFile");
    static_assert(sizeof(CUnzipReadFile) == 28 && alignof(CUnzipReadFile) == 4 && offsetof(TailProbe<CUnzipReadFile>, m_tailByte) == 28, "CUnzipReadFile");
    static_assert(sizeof(CLimitReadFile) == 36 && alignof(CLimitReadFile) == 4 && offsetof(TailProbe<CLimitReadFile>, m_tailByte) == 36, "CLimitReadFile");
    static_assert(sizeof(CZipPoolReadFile) == 44 && alignof(CZipPoolReadFile) == 4 && offsetof(TailProbe<CZipPoolReadFile>, m_tailByte) == 44, "CZipPoolReadFile");
    static_assert(sizeof(CMemoryReadFile) == 36 && alignof(CMemoryReadFile) == 4 && offsetof(TailProbe<CMemoryReadFile>, m_tailByte) == 36, "CMemoryReadFile");
    static_assert(sizeof(IWriteFile) == 8 && alignof(IWriteFile) == 4 && offsetof(TailProbe<IWriteFile>, m_tailByte) == 8, "IWriteFile");
    static_assert(sizeof(CGlfWriteFile) == 68 && alignof(CGlfWriteFile) == 4 && offsetof(TailProbe<CGlfWriteFile>, m_tailByte) == 65, "CGlfWriteFile");
    static_assert(sizeof(CGlfWriteFileCRC) == 68 && alignof(CGlfWriteFileCRC) == 4 && offsetof(TailProbe<CGlfWriteFileCRC>, m_tailByte) == 66, "CGlfWriteFileCRC");
    static_assert(sizeof(CMemoryWriteFile) == 24 && alignof(CMemoryWriteFile) == 4 && offsetof(TailProbe<CMemoryWriteFile>, m_tailByte) == 24, "CMemoryWriteFile");
    static_assert(sizeof(IXMLWriter) == 8 && alignof(IXMLWriter) == 4 && offsetof(TailProbe<IXMLWriter>, m_tailByte) == 8, "IXMLWriter");
    static_assert(sizeof(CXMLWriter) == 20 && alignof(CXMLWriter) == 4 && offsetof(TailProbe<CXMLWriter>, m_tailByte) == 17, "CXMLWriter");
    static_assert(sizeof(IFileList) == 8 && alignof(IFileList) == 4 && offsetof(TailProbe<IFileList>, m_tailByte) == 8, "IFileList");
    static_assert(sizeof(CGlfFileList) == 24 && alignof(CGlfFileList) == 4 && offsetof(TailProbe<CGlfFileList>, m_tailByte) == 24, "CGlfFileList");
    static_assert(sizeof(IFileSystem) == 8 && alignof(IFileSystem) == 4 && offsetof(TailProbe<IFileSystem>, m_tailByte) == 8, "IFileSystem");
    static_assert(sizeof(CGlfFileSystem) == 48 && alignof(CGlfFileSystem) == 4 && offsetof(TailProbe<CGlfFileSystem>, m_tailByte) == 48, "CGlfFileSystem");
    static_assert(sizeof(CZipReader) == 44 && alignof(CZipReader) == 4 && offsetof(TailProbe<CZipReader>, m_tailByte) == 44, "CZipReader");
    static_assert(sizeof(CUnZipReader) == 52 && alignof(CUnZipReader) == 4 && offsetof(TailProbe<CUnZipReader>, m_tailByte) == 52, "CUnZipReader");
    static_assert(sizeof(CZipWriter) == 48 && alignof(CZipWriter) == 4 && offsetof(TailProbe<CZipWriter>, m_tailByte) == 48, "CZipWriter");
    static_assert(sizeof(CPakReader) == 40 && alignof(CPakReader) == 4 && offsetof(TailProbe<CPakReader>, m_tailByte) == 38, "CPakReader");
    static_assert(sizeof(IFileReadCallBack) == 4 && alignof(IFileReadCallBack) == 4 && offsetof(TailProbe<IFileReadCallBack>, m_tailByte) == 4, "IFileReadCallBack");
    static_assert(sizeof(CFileReadCallBack) == 16 && alignof(CFileReadCallBack) == 4 && offsetof(TailProbe<CFileReadCallBack>, m_tailByte) == 13, "CFileReadCallBack");
    static_assert(sizeof(CIrrXMLFileReadCallBack) == 8 && alignof(CIrrXMLFileReadCallBack) == 4 && offsetof(TailProbe<CIrrXMLFileReadCallBack>, m_tailByte) == 8, "CIrrXMLFileReadCallBack");
    static_assert(sizeof(IAttributes) == 8 && alignof(IAttributes) == 4 && offsetof(TailProbe<IAttributes>, m_tailByte) == 8, "IAttributes");
    static_assert(sizeof(IAttributesReader) == 4 && alignof(IAttributesReader) == 4 && offsetof(TailProbe<IAttributesReader>, m_tailByte) == 4, "IAttributesReader");
    static_assert(sizeof(IAttributesWriter) == 4 && alignof(IAttributesWriter) == 4 && offsetof(TailProbe<IAttributesWriter>, m_tailByte) == 4, "IAttributesWriter");
    static_assert(sizeof(CBinaryAttributesReader) == 16 && alignof(CBinaryAttributesReader) == 4 && offsetof(TailProbe<CBinaryAttributesReader>, m_tailByte) == 13, "CBinaryAttributesReader");
    static_assert(sizeof(CBinaryAttributesWriter) == 20 && alignof(CBinaryAttributesWriter) == 4 && offsetof(TailProbe<CBinaryAttributesWriter>, m_tailByte) == 20, "CBinaryAttributesWriter");
    static_assert(sizeof(CXMLAttributesReader) == 16 && alignof(CXMLAttributesReader) == 4 && offsetof(TailProbe<CXMLAttributesReader>, m_tailByte) == 16, "CXMLAttributesReader");
    static_assert(sizeof(CXMLAttributesWriter) == 16 && alignof(CXMLAttributesWriter) == 4 && offsetof(TailProbe<CXMLAttributesWriter>, m_tailByte) == 16, "CXMLAttributesWriter");
    static_assert(sizeof(CAttributes::CContext) == 40 && alignof(CAttributes::CContext) == 4 && offsetof(TailProbe<CAttributes::CContext>, m_tailByte) == 40, "CAttributes::CContext");
    static_assert(sizeof(CAttributes) == 72 && alignof(CAttributes) == 4 && offsetof(TailProbe<CAttributes>, m_tailByte) == 72, "CAttributes");
    static_assert(sizeof(IAttribute) == 16 && alignof(IAttribute) == 4 && offsetof(TailProbe<IAttribute>, m_tailByte) == 13, "IAttribute");
    static_assert(sizeof(CBoolAttribute) == 16 && alignof(CBoolAttribute) == 4 && offsetof(TailProbe<CBoolAttribute>, m_tailByte) == 14, "CBoolAttribute");
    static_assert(sizeof(CIntAttribute) == 20 && alignof(CIntAttribute) == 4 && offsetof(TailProbe<CIntAttribute>, m_tailByte) == 20, "CIntAttribute");
    static_assert(sizeof(CFloatAttribute) == 20 && alignof(CFloatAttribute) == 4 && offsetof(TailProbe<CFloatAttribute>, m_tailByte) == 20, "CFloatAttribute");
    static_assert(sizeof(CUserPointerAttribute) == 20 && alignof(CUserPointerAttribute) == 4 && offsetof(TailProbe<CUserPointerAttribute>, m_tailByte) == 20, "CUserPointerAttribute");
    static_assert(sizeof(CStringAttribute) == 24 && alignof(CStringAttribute) == 4 && offsetof(TailProbe<CStringAttribute>, m_tailByte) == 24, "CStringAttribute");
    static_assert(sizeof(CBinaryAttribute) == 24 && alignof(CBinaryAttribute) == 4 && offsetof(TailProbe<CBinaryAttribute>, m_tailByte) == 24, "CBinaryAttribute");
    static_assert(sizeof(CTextureAttribute) == 24 && alignof(CTextureAttribute) == 4 && offsetof(TailProbe<CTextureAttribute>, m_tailByte) == 24, "CTextureAttribute");
    static_assert(sizeof(CLightAttribute) == 24 && alignof(CLightAttribute) == 4 && offsetof(TailProbe<CLightAttribute>, m_tailByte) == 24, "CLightAttribute");
    static_assert(sizeof(CStringWArrayAttribute) == 28 && alignof(CStringWArrayAttribute) == 4 && offsetof(TailProbe<CStringWArrayAttribute>, m_tailByte) == 28, "CStringWArrayAttribute");
    static_assert(sizeof(CEnumAttribute) == 32 && alignof(CEnumAttribute) == 4 && offsetof(TailProbe<CEnumAttribute>, m_tailByte) == 32, "CEnumAttribute");
    static_assert(sizeof(CNumbersAttribute) == 48 && alignof(CNumbersAttribute) == 4 && offsetof(TailProbe<CNumbersAttribute>, m_tailByte) == 45, "CNumbersAttribute");
    static_assert(sizeof(CColorAttribute) == 48 && alignof(CColorAttribute) == 4 && offsetof(TailProbe<CColorAttribute>, m_tailByte) == 45, "CColorAttribute");
    static_assert(sizeof(CColorfAttribute) == 48 && alignof(CColorfAttribute) == 4 && offsetof(TailProbe<CColorfAttribute>, m_tailByte) == 45, "CColorfAttribute");
    static_assert(sizeof(CRectAttribute) == 48 && alignof(CRectAttribute) == 4 && offsetof(TailProbe<CRectAttribute>, m_tailByte) == 45, "CRectAttribute");
    static_assert(sizeof(CVector2DAttribute) == 48 && alignof(CVector2DAttribute) == 4 && offsetof(TailProbe<CVector2DAttribute>, m_tailByte) == 45, "CVector2DAttribute");
    static_assert(sizeof(CVector3DAttribute) == 48 && alignof(CVector3DAttribute) == 4 && offsetof(TailProbe<CVector3DAttribute>, m_tailByte) == 45, "CVector3DAttribute");
    static_assert(sizeof(CVector4DAttribute) == 48 && alignof(CVector4DAttribute) == 4 && offsetof(TailProbe<CVector4DAttribute>, m_tailByte) == 45, "CVector4DAttribute");
    static_assert(sizeof(CVector2DIAttribute) == 48 && alignof(CVector2DIAttribute) == 4 && offsetof(TailProbe<CVector2DIAttribute>, m_tailByte) == 45, "CVector2DIAttribute");
    static_assert(sizeof(CVector3DIAttribute) == 48 && alignof(CVector3DIAttribute) == 4 && offsetof(TailProbe<CVector3DIAttribute>, m_tailByte) == 45, "CVector3DIAttribute");
    static_assert(sizeof(CVector4DIAttribute) == 48 && alignof(CVector4DIAttribute) == 4 && offsetof(TailProbe<CVector4DIAttribute>, m_tailByte) == 45, "CVector4DIAttribute");
    static_assert(sizeof(CMatrix2Attribute) == 48 && alignof(CMatrix2Attribute) == 4 && offsetof(TailProbe<CMatrix2Attribute>, m_tailByte) == 45, "CMatrix2Attribute");
    static_assert(sizeof(CMatrix3Attribute) == 48 && alignof(CMatrix3Attribute) == 4 && offsetof(TailProbe<CMatrix3Attribute>, m_tailByte) == 45, "CMatrix3Attribute");
    static_assert(sizeof(CMatrixAttribute) == 48 && alignof(CMatrixAttribute) == 4 && offsetof(TailProbe<CMatrixAttribute>, m_tailByte) == 45, "CMatrixAttribute");
    static_assert(sizeof(CQuaternionAttribute) == 48 && alignof(CQuaternionAttribute) == 4 && offsetof(TailProbe<CQuaternionAttribute>, m_tailByte) == 45, "CQuaternionAttribute");
    static_assert(sizeof(CBBoxAttribute) == 48 && alignof(CBBoxAttribute) == 4 && offsetof(TailProbe<CBBoxAttribute>, m_tailByte) == 45, "CBBoxAttribute");
    static_assert(sizeof(CPlaneAttribute) == 48 && alignof(CPlaneAttribute) == 4 && offsetof(TailProbe<CPlaneAttribute>, m_tailByte) == 45, "CPlaneAttribute");
    static_assert(sizeof(CTriangleAttribute) == 48 && alignof(CTriangleAttribute) == 4 && offsetof(TailProbe<CTriangleAttribute>, m_tailByte) == 45, "CTriangleAttribute");
    static_assert(sizeof(CLine2dAttribute) == 48 && alignof(CLine2dAttribute) == 4 && offsetof(TailProbe<CLine2dAttribute>, m_tailByte) == 45, "CLine2dAttribute");
    static_assert(sizeof(CLine3dAttribute) == 48 && alignof(CLine3dAttribute) == 4 && offsetof(TailProbe<CLine3dAttribute>, m_tailByte) == 45, "CLine3dAttribute");
    static_assert(offsetof(CBoolAttribute, m_value) == 0x0d, "CBoolAttribute tail-pad packing");
    static_assert(offsetof(CGlfWriteFileCRC, m_crcFlag) == 0x41, "CGlfWriteFileCRC tail-pad packing");
    (void)&VerifyGlitchIoS4Layouts;
}

} // namespace io
} // namespace glitch

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-10: Glitch Engine) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2080BC8, _ZTVN6glitch2io10CXMLWriterE, 8); // [ZTV] 0x2080bc8
G4_BIND_VTABLE(off_2080BF8, _ZTVN6glitch2io10CZipReaderE, 8); // [ZTV] 0x2080bf8
G4_BIND_VTABLE(off_2080C10, _ZTVN6glitch2io12CUnZipReaderE, 8); // [ZTV] 0x2080c10
G4_BIND_VTABLE(off_2080C28, _ZTVN6glitch2io10CZipWriterE, 8); // [ZTV] 0x2080c28
G4_BIND_VTABLE(off_2080C88, _ZTVN6glitch2io16CZipPoolReadFileE, 8); // [ZTV] 0x2080c88
G4_BIND_VTABLE(off_2080CE8, _ZTVN6glitch2io14CUnzipReadFileE, 8); // [ZTV] 0x2080ce8
G4_BIND_VTABLE(off_2080D40, _ZTVN6glitch2io17IFileReadCallBackE, 8); // [ZTV] 0x2080d40
G4_BIND_VTABLE(off_2080D58, _ZTVN6glitch2io17CFileReadCallBackE, 8); // [ZTV] 0x2080d58
G4_BIND_VTABLE(off_2082078, _ZTVN6glitch2io11CAttributes8CContextE, 8); // [ZTV] 0x2082078
G4_BIND_VTABLE(off_20820A8, _ZTVN6glitch2io11CAttributesE, 8); // [ZTV] 0x20820a8
G4_BIND_VTABLE(off_20823C0, _ZTVN6glitch2io23CBinaryAttributesReaderE, 8); // [ZTV] 0x20823c0
G4_BIND_VTABLE(off_20823D8, _ZTVN6glitch2io23CBinaryAttributesWriterE, 8); // [ZTV] 0x20823d8
G4_BIND_VTABLE(off_2082408, _ZTVN6glitch2io12CGlfFileListE, 8); // [ZTV] 0x2082408
G4_BIND_VTABLE(off_2082448, _ZTVN6glitch2io14CGlfFileSystemE, 8); // [ZTV] 0x2082448
G4_BIND_VTABLE(off_20824C8, _ZTVN6glitch2io12CGlfReadFileE, 8); // [ZTV] 0x20824c8
G4_BIND_VTABLE(off_2082528, _ZTVN6glitch2io13CGlfWriteFileE, 8); // [ZTV] 0x2082528
G4_BIND_VTABLE(off_2082568, _ZTVN6glitch2io16CGlfWriteFileCRCE, 8); // [ZTV] 0x2082568
G4_BIND_VTABLE(off_20825A8, _ZTVN6glitch2io14CLimitReadFileE, 8); // [ZTV] 0x20825a8
G4_BIND_VTABLE(off_2082608, _ZTVN6glitch2io15CMemoryReadFileE, 8); // [ZTV] 0x2082608
G4_BIND_VTABLE(off_2082668, _ZTVN6glitch2io16CMemoryWriteFileE, 8); // [ZTV] 0x2082668
G4_BIND_VTABLE(off_2082698, _ZTVN6glitch2io10CPakReaderE, 8); // [ZTV] 0x2082698
G4_BIND_VTABLE(off_20826B0, _ZTVN6glitch2io20CXMLAttributesReaderE, 8); // [ZTV] 0x20826b0
G4_BIND_VTABLE(off_20826C8, _ZTVN6glitch2io20CXMLAttributesWriterE, 8); // [ZTV] 0x20826c8
G4_BIND_VTABLE(off_2082720, _ZTVN6glitch2io17IAttributesWriterE, 8); // [ZTV] 0x2082720
G4_BIND_VTABLE(off_2082740, _ZTVN6glitch2io17IAttributesReaderE, 8); // [ZTV] 0x2082740
G4_BIND_VTABLE(off_2082D48, _ZTVN6glitch2io10IAttributeE, 8); // [ZTV] 0x2082d48
G4_BIND_VTABLE(off_2082E68, _ZTVN6glitch2io16CStringAttributeE, 8); // [ZTV] 0x2082e68
G4_BIND_VTABLE(off_2082FA8, _ZTVN6glitch2io22CStringWArrayAttributeE, 8); // [ZTV] 0x2082fa8
G4_BIND_VTABLE(off_20830E8, _ZTVN6glitch2io14CBoolAttributeE, 8); // [ZTV] 0x20830e8
G4_BIND_VTABLE(off_2083228, _ZTVN6glitch2io13CIntAttributeE, 8); // [ZTV] 0x2083228
G4_BIND_VTABLE(off_2083368, _ZTVN6glitch2io15CFloatAttributeE, 8); // [ZTV] 0x2083368
G4_BIND_VTABLE(off_20834A8, _ZTVN6glitch2io15CColorAttributeE, 8); // [ZTV] 0x20834a8
G4_BIND_VTABLE(off_2083608, _ZTVN6glitch2io17CNumbersAttributeE, 8); // [ZTV] 0x2083608
G4_BIND_VTABLE(off_2083748, _ZTVN6glitch2io16CColorfAttributeE, 8); // [ZTV] 0x2083748
G4_BIND_VTABLE(off_20838A8, _ZTVN6glitch2io14CRectAttributeE, 8); // [ZTV] 0x20838a8
G4_BIND_VTABLE(off_2083A08, _ZTVN6glitch2io18CVector2DAttributeE, 8); // [ZTV] 0x2083a08
G4_BIND_VTABLE(off_2083B68, _ZTVN6glitch2io18CVector3DAttributeE, 8); // [ZTV] 0x2083b68
G4_BIND_VTABLE(off_2083CC8, _ZTVN6glitch2io18CVector4DAttributeE, 8); // [ZTV] 0x2083cc8
G4_BIND_VTABLE(off_2083E28, _ZTVN6glitch2io19CVector2DIAttributeE, 8); // [ZTV] 0x2083e28
G4_BIND_VTABLE(off_2083F88, _ZTVN6glitch2io19CVector3DIAttributeE, 8); // [ZTV] 0x2083f88
G4_BIND_VTABLE(off_20840E8, _ZTVN6glitch2io19CVector4DIAttributeE, 8); // [ZTV] 0x20840e8
G4_BIND_VTABLE(off_2084248, _ZTVN6glitch2io16CBinaryAttributeE, 8); // [ZTV] 0x2084248
G4_BIND_VTABLE(off_2084388, _ZTVN6glitch2io14CEnumAttributeE, 8); // [ZTV] 0x2084388
G4_BIND_VTABLE(off_20844C8, _ZTVN6glitch2io17CTextureAttributeE, 8); // [ZTV] 0x20844c8
G4_BIND_VTABLE(off_2084608, _ZTVN6glitch2io15CLightAttributeE, 8); // [ZTV] 0x2084608
G4_BIND_VTABLE(off_2084748, _ZTVN6glitch2io17CMatrix2AttributeE, 8); // [ZTV] 0x2084748
G4_BIND_VTABLE(off_20848A8, _ZTVN6glitch2io17CMatrix3AttributeE, 8); // [ZTV] 0x20848a8
G4_BIND_VTABLE(off_2084A08, _ZTVN6glitch2io16CMatrixAttributeE, 8); // [ZTV] 0x2084a08
G4_BIND_VTABLE(off_2084B68, _ZTVN6glitch2io20CQuaternionAttributeE, 8); // [ZTV] 0x2084b68
G4_BIND_VTABLE(off_2084CC8, _ZTVN6glitch2io14CBBoxAttributeE, 8); // [ZTV] 0x2084cc8
G4_BIND_VTABLE(off_2084E28, _ZTVN6glitch2io15CPlaneAttributeE, 8); // [ZTV] 0x2084e28
G4_BIND_VTABLE(off_2084F88, _ZTVN6glitch2io18CTriangleAttributeE, 8); // [ZTV] 0x2084f88
G4_BIND_VTABLE(off_20850E8, _ZTVN6glitch2io16CLine2dAttributeE, 8); // [ZTV] 0x20850e8
G4_BIND_VTABLE(off_2085248, _ZTVN6glitch2io16CLine3dAttributeE, 8); // [ZTV] 0x2085248
G4_BIND_VTABLE(off_20853A8, _ZTVN6glitch2io21CUserPointerAttributeE, 8); // [ZTV] 0x20853a8
G4_BIND_VTABLE(off_2085598, _ZTVN6glitch2io23CIrrXMLFileReadCallBackE, 8); // [ZTV] 0x2085598
// Bound 56 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
