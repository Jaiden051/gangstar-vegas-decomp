#include "Core/Utils/DecompTypes.h"
#include "havok/HavokCoreLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

extern "C" {
int32_t g4r_1546340(int32_t);
void * g4r_1546380(void *, int32_t, int32_t, int32_t);
int32_t g4r_15463d0(int32_t, int32_t, int32_t);
int32_t g4r_1546440(int32_t, int32_t, int32_t);
int32_t g4r_15464f0(int32_t, int32_t);
uint32_t g4r_1547800(void *);
int32_t g4r_15478d0(void *);
int32_t g4r_1547a70(void *, void *, int32_t);
uint8_t g4r_1547b70(void *, int32_t);
int32_t g4r_1547bc0(void *, uint32_t);
void * g4r_1547cc0(void *, void *, uint32_t);
void g4r_1547dd0(void *, void *, int32_t);
void * g4r_1547f30(void *, void *);
int32_t g4r_1548110(void *, void *, int32_t, int32_t);
void * g4r_15482c0(void *, void *);
int32_t g4r_1548410(int32_t, void *);
int32_t g4r_1548640(void *, void *, int32_t, int32_t);
int32_t g4r_15488f0(void *, void *);
void g4r_1549220(void *);
void * g4r_1549ff0(void *, void *, void *, void *);
int32_t g4r_154a470(void *, int32_t);
void * g4r_154bac0(void *, uint32_t);
void g4r_154bb10(void *, void *, int32_t);
void g4r_154bf20(void *);
int32_t g4r_154e2c0(void *);
void g4r_154f5d0(void *);
void * g4r_1550b10(void *, void *, void *, int32_t);
void g4r_1550b60(void *, void *, int32_t, int32_t);
void * g4r_1550bb0(void *, void *, int32_t, void *);
void * g4r_1550c50(void *, int32_t);
void * g4r_1550ce0(void *, void *);
int32_t g4r_1550ed0(void *, void *, int32_t);
void g4r_1550fc0(void *);
void * g4r_15510d0(void *, void *, int32_t, int32_t);
void g4r_1553b50(void *);
void g4r_1553b80(void *);
void g4r_1553bb0(void *);
int32_t g4r_1553d00(void *, void *, int32_t);
int32_t g4r_1553d90(void *, void *, int32_t, void *);
int32_t g4r_1553de0(void *, void *, int32_t);
int32_t g4r_1553e30(void *, void *);
int32_t g4r_1553e70(void *, void *, int32_t);
int32_t g4r_1553ec0(void *, int32_t);
int32_t g4r_1553f00(void *, void *, int32_t);
int32_t g4r_1553f90(void *, void *, int32_t, void *);
int32_t g4r_1553fe0(void *, void *, int32_t);
int32_t g4r_1554030(void *, void *);
int32_t g4r_1554070(void *, void *, int32_t);
int32_t g4r_15540c0(void *, int32_t);
int32_t g4r_1554100(void *, void *, int32_t);
int32_t g4r_1554190(void *, void *, int32_t, void *);
int32_t g4r_15541e0(void *, void *, int32_t);
int32_t g4r_1554230(void *, void *);
int32_t g4r_1554270(void *, void *, int32_t);
int32_t g4r_15542c0(void *, int32_t);
int32_t g4r_1554440(void *, int32_t, int32_t, int32_t, int32_t, int32_t);
void * g4r_15545a0(void *, int32_t, uint32_t);
int32_t g4r_15545f0(void *);
int32_t g4r_1554620(void *, int32_t);
void g4r_1554690(void *);
void * g4r_1554720(int32_t, uint32_t, int32_t);
void g4r_1554930(int32_t, int32_t, int32_t, void *, void *, int32_t, int32_t);
void * g4r_1555480(void *, int32_t, int32_t);
int32_t g4r_15554f0(void *, int32_t);
int32_t g4r_1555530(void *, uint32_t, uint32_t);
int32_t g4r_1555560(int32_t, void *, int32_t);
void * g4r_1555610(void *, int32_t, int32_t);
void * g4r_15556d0(int32_t, void *, int32_t);
uint8_t g4r_1555770(void *, int32_t);
int32_t g4r_15557d0(void *, void *);
void g4r_1556190(void *);
void g4r_1556310(int32_t, void *, int32_t, int32_t);
int32_t g4r_15565e0(int32_t, void *);
void g4r_1562270(void *);
void * g4r_1564b20(void *, void *, int32_t, void *);
void g4r_1564bd0(void *);
int32_t g4r_1564fa0(void *, void *);
int32_t g4r_1565000(void *, int32_t);
void * g4r_1565450(void *, void *, int32_t);
void * g4r_15654b0(void *, void *, int32_t);
void g4r_1566820(void *);
int32_t g4r_1574190(void *, int32_t);
void g4r_1574220(void *);
int32_t g4r_15749c0(void *, void *);
void * g4r_1575010(void *);
void * g4r_1575280(void *, int32_t);
void * g4r_1575790(void *, void *, void *, int32_t);
int32_t g4r_1578b50(void *, void *, int32_t);
void * g4r_1578bb0(void *, void *, void *, int32_t);
int32_t g4r_1578c30(void *, void *, int32_t, int32_t);
void * g4r_1579290(void *, int32_t);
void * g4r_15794e0(void *, void *, int32_t);
void * g4r_1579590(void *, void *, int32_t, void *);
void * g4r_1579740(void *);
void g4r_15799f0(void *);
void g4r_157be00(void *, void *, int32_t);
int32_t g4r_157be50(void *, void *, int32_t);
void g4r_157bf70(void *);
void * g4r_157bff0(void *);
void * g4r_157c050(void *);
int32_t g4r_1581160(int32_t, void *, int32_t, int32_t);
void g4r_15872a0(void *);
void g4r_15885e0(void *);
void * g4r_1588660(void *, void *, int32_t);
void * g4r_15888f0(void *, int32_t);
void * g4r_1588c30(void *, void *, int32_t);
int32_t g4r_1588c80(void *, void *, int32_t);
void g4r_1589030(void *);
void * g4r_1589630(void *, int32_t);
void * g4r_1589680(void *, void *);
int32_t g4r_15897c0(void *, void *, int32_t);
void g4r_15898a0(void *);
int32_t g4r_1589910(void *);
void * g4r_15899b0(void *, int32_t, int32_t, int32_t);
uint32_t g4r_158a0a0(void *, void *, uint32_t);
int32_t g4r_158a3a0(void *, void *, int32_t);
void * g4r_158a560(void *);
int32_t g4r_158a570(void);
int32_t g4r_1590560(void *, void *);
void * g4r_15905b0(void *, void *);
int32_t g4r_1590660(int32_t, void *, uint32_t, uint32_t);
int32_t g4r_15907e0(int32_t, void *, void *);
void * g4r_15908f0(void *, void *);
void g4r_1590960(void *);
int32_t g4r_1590ad0(void *, void *);
void * g4r_187e880(void *, int32_t);
int32_t g4r_187e8d0(void *, int32_t, int32_t);
void * g4r_187f090(void *);
int32_t g4r_187f1b0(void *, void *, int32_t);
void * g4r_18a0830(void *, int32_t);
int32_t g4r_18a0860(void *, void *, int32_t);
int32_t g4r_18a0890(void *);
void * g4r_18a08b0(void *, int32_t);
int32_t g4r_18a08e0(int32_t, int32_t, int32_t, int32_t);
uint32_t g4r_18a0930(void *);
int64_t g4r_1a86850(uint32_t, uint32_t, int32_t, int32_t);
void g4r_1a86a50(void *);
int32_t g4r_1a98dc0(int32_t, void *, void *, int32_t, void *, void *);
void * g4r_1a99510(int32_t, void *, void *);
void * g4r_1a99f90(int32_t, void *, void *, int32_t, int32_t, void *);
int32_t g4r_1a9a190(int32_t, void *, void *, int32_t, void *, void *);
int32_t g4r_1a9a4a0(int32_t, void *, int32_t, int32_t, void *, void *);
void * g4r_1a9a8e0(int32_t, void *, void *, int32_t, void *, void *);
void * g4r_1a9c7a0(int32_t, void *, void *, int32_t, int32_t, void *);
int32_t g4r_1a9cbd0(int32_t, void *, int32_t, void *, void *, void *);
void * g4r_1a9cd10(int32_t, void *, int32_t, void *, void *, void *);
}

namespace {
inline int32_t g4_ptr32(const void *p) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(p)); } // G4_PTR32
inline uint32_t g4_f32_to_bits(float f) { uint32_t u = 0; std::memcpy(&u, &f, 4); return u; }
inline float g4_bits_to_f32(uint32_t u) { float f = 0.0f; std::memcpy(&f, &u, 4); return f; }
void hkRouterFree(void *ptr, int32_t size) {
    if (ptr == nullptr) return;
    const uintptr_t addr = reinterpret_cast<uintptr_t>(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    uint32_t *const heap = *reinterpret_cast<uint32_t **>(*reinterpret_cast<uint32_t *>(addr) + 44);
    G4_VCALL<void>(heap, 12, ptr, size);
}
} // namespace

extern "C" {
void g4_kfn_1545a80(void *) __asm__("_ZN25hkMonitorStreamColorTable17Destroy_ea1545a80EPNS_4SelfE");
void * g4_kfn_15462c0(void *, int32_t) __asm__("_Z11sub_15462C0Pbi");
void * g4_kfn_15462f0(void *) __asm__("_ZN31hkAndroidAssetManagerFileSystem10openWriterEPj");
void * g4_kfn_15464a0(void *) __asm__("_Z11sub_15464A0Pj");
void * g4_kfn_1546670(void *) __asm__("_Z11sub_1546670Pj");
void * g4_kfn_1546790(void *, void *, void *, void *) __asm__("_ZN31hkAndroidAssetManagerFileSystem14createIteratorEPNS_4SelfEPKcPN8hkString4SelfES6_");
void * g4_kfn_1546910(void *, int32_t, int32_t, int8_t) __asm__("_ZN31hkAndroidAssetManagerFileSystem10openReaderEPjiic");
int32_t g4_kfn_1546ae0(void *, void *, void *) __asm__("_ZN31hkAndroidAssetManagerFileSystem4statEPNS_4SelfEPN8hkString4SelfEPN12hkFileSystem5Entry4SelfE");
void * g4_kfn_15477b0(void *) __asm__("_ZN19hkFreeListAllocator20getExtendedInterfaceEPNS_4SelfE");
int32_t g4_kfn_15477c0(void *) __asm__("_ZN19hkFreeListAllocator23getApproxTotalAllocatedEPNS_4SelfE");
int32_t g4_kfn_1547880(void *) __asm__("_ZN19hkFreeListAllocator18getMemorySoftLimitEPNS_4SelfE");
int32_t g4_kfn_1548ac0(void *, void *, int32_t) __asm__("_ZN19hkFreeListAllocator13addToSnapshotEPNS_4SelfEPN16hkMemorySnapshot4SelfEi");
int32_t g4_kfn_154a460(void) __asm__("_ZN14hkStreamReader19isSeekTellSupportedEv");
int32_t g4_kfn_154a4e0(void) __asm__("_ZN14hkStreamReader4peekEv");
void g4_kfn_154a7b0(void) __asm__("_ZN14hkStreamWriter5flushEv");
void * g4_kfn_154a800(void *) __asm__("_ZN49hkCrcStreamWriter_unsigned_int_3988292384u_79541a4isOkEP17hkCrcStreamWriterIjLj3988292384EE");
int32_t g4_kfn_154a810(void *, void *, int32_t) __asm__("_ZN49hkCrcStreamWriter_unsigned_int_3988292384u_79541a5writeEP17hkCrcStreamWriterIjLj3988292384EEPci");
int32_t g4_kfn_154ba70(void) __asm__("_ZN17hkMemoryAllocator20getExtendedInterfaceEv");
void * g4_kfn_154ba80(int32_t, void *) __asm__("_ZN17hkMallocAllocator19getMemoryStatisticsEiPj");
void * g4_kfn_154baa0(void *) __asm__("_ZN17hkMallocAllocator25resetPeakMemoryStatisticsEPNS_4SelfE");
int32_t g4_kfn_154bab0(void *, void *, int32_t) __asm__("_ZN17hkMallocAllocator16getAllocatedSizeEPNS_4SelfEPKvi");
int32_t g4_kfn_154be90(void) __asm__("_ZN18hkReferencedObject12getClassTypeEv");
void * g4_kfn_154bea0(void *) __asm__("_ZN18hkReferencedObject26deleteThisReferencedObjectEPNS_4SelfE");
void g4_kfn_154e1b0(void) __asm__("_ZN14hkMemorySystem12advanceFrameEv");
int32_t g4_kfn_154e1c0(void) __asm__("_ZN14hkMemorySystem17getDebugInterfaceEv");
void * g4_kfn_154e1d0(void *, void *) __asm__("_ZN14hkMemorySystem17getMemorySnapshotEPNS_4SelfEPN16hkMemorySnapshot4SelfE");
void * g4_kfn_154e1e0(void *, void *, void *, void *, void *) __asm__("_ZN14hkMemorySystem22getAllocationCallStackEPNS_4SelfEPKvPjPiS4_");
void g4_kfn_154e1f0(void) __asm__("_ZN14hkMemorySystem18setHeapScrubValuesEv");
int32_t g4_kfn_154e200(void) __asm__("_ZN14hkMemorySystem4isOkEv");
void g4_kfn_154e260(void) __asm__("_ZN14hkMemorySystem20garbageCollectThreadEv");
void g4_kfn_154e270(void) __asm__("_ZN14hkMemorySystem20garbageCollectSharedEv");
void * g4_kfn_154e280(void *, int32_t) __asm__("_ZN14hkMemorySystem16setHeapSoftLimitEPNS_4SelfEi");
int32_t g4_kfn_154e290(void) __asm__("_ZN14hkMemorySystem16getHeapSoftLimitEv");
int32_t g4_kfn_154e2a0(void) __asm__("_ZN14hkMemorySystem25solverCanAllocSingleBlockEv");
int32_t g4_kfn_154e2b0(void) __asm__("_ZN14hkMemorySystem17heapCanAllocTotalEv");
void * g4_kfn_154f5b0(void) __asm__("_ZN9hkOstream12getClassTypeEv");
void g4_kfn_1550a60(void) __asm__("_ZN17hkMemoryAllocator25resetPeakMemoryStatisticsEv");
int32_t g4_kfn_1550ac0(void *, void *) __asm__("_ZN17hkMemoryAllocator8bufAllocEPNS_4SelfEPi");
int32_t g4_kfn_1550ae0(void *, void *, int32_t) __asm__("_ZN17hkMemoryAllocator7bufFreeEPNS_4SelfEPvi");
void * g4_kfn_1550c30(void) __asm__("_ZN22hkBufferedStreamWriter12getClassTypeEv");
int32_t g4_kfn_1550c90(void *) __asm__("_ZN22hkBufferedStreamWriter4tellEPNS_4SelfE");
void * g4_kfn_1550cd0(void *) __asm__("_ZN22hkBufferedStreamWriter10isBufferedEPNS_4SelfE");
int32_t g4_kfn_1550f80(void *) __asm__("_ZN22hkBufferedStreamWriter5flushEPNS_4SelfE");
void g4_kfn_1551520(void) __asm__("_ZN16hkDummySingleton12forceLinkageEv");
void g4_kfn_15524d0(void *) __asm__("_ZN10hkOArchive7DestroyEPNS_4SelfE");
int32_t g4_kfn_1553d50(int32_t, int32_t) __asm__("_ZN24hkContainerHeapAllocator9Allocator19getMemoryStatisticsEii");
int32_t g4_kfn_1553f50(int32_t, int32_t) __asm__("_ZN25hkContainerDebugAllocator9Allocator19getMemoryStatisticsEii");
int32_t g4_kfn_1554150(int32_t, int32_t) __asm__("_ZN24hkContainerTempAllocator9Allocator19getMemoryStatisticsEii");
void g4_kfn_15543c0(void) __asm__("_ZN7hkError22setMinimumMessageLevelEv");
int32_t g4_kfn_15543d0(void) __asm__("_ZN7hkError22getMinimumMessageLevelEv");
void g4_kfn_15543e0(void) __asm__("_ZN7hkError12sectionBeginEv");
void g4_kfn_15543f0(void) __asm__("_ZN7hkError10sectionEndEv");
int32_t g4_kfn_1554420(int32_t, int32_t) __asm__("_ZN14hkDefaultError22setMinimumMessageLevelEii");
int32_t g4_kfn_1554430(void *) __asm__("_ZN14hkDefaultError22getMinimumMessageLevelEPNS_4SelfE");
void * g4_kfn_1554590(void *) __asm__("_ZN14hkDefaultError10sectionEndEPNS_4SelfE");
int32_t g4_kfn_1555460(void *) __asm__("_ZN22hkFreeListMemorySystem20garbageCollectSharedEPNS_4SelfE");
int32_t g4_kfn_15554d0(void *) __asm__("_ZN22hkFreeListMemorySystem16getHeapSoftLimitEPNS_4SelfE");
int32_t g4_kfn_1555520(void *) __asm__("_ZN22hkFreeListMemorySystem30getUncachedLockedHeapAllocatorEPNS_4SelfE");
void * g4_kfn_15557a0(void *, void *) __asm__("_ZN22hkFreeListMemorySystem20garbageCollectThreadEPNS_4SelfEPN14hkMemoryRouter4SelfE");
void * g4_kfn_1555d40(void *, void *, void *) __asm__("_ZN22hkFreeListMemorySystem17getMemorySnapshotEPNS_4SelfEPN16hkMemorySnapshot4SelfES4_");
void g4_kfn_1564b00(void) __asm__("_ZN15hkLifoAllocator19getMemoryStatisticsEv");
int32_t g4_kfn_1564b10(void *, void *, int32_t) __asm__("_ZN15hkLifoAllocator16getAllocatedSizeEPNS_4SelfEPKvi");
void g4_kfn_1570bc0(void *) __asm__("_ZN21hkLeakDetectAllocator7DestroyEPNS_4SelfE");
int32_t g4_kfn_1574030(void) __asm__("_ZN21hkLargeBlockAllocator22FixedMemoryBlockServer10blockAllocEv");
void g4_kfn_1574040(void) __asm__("_ZN21hkLargeBlockAllocator22FixedMemoryBlockServer9blockFreeEv");
int32_t g4_kfn_1574050(void *, void *, int32_t) __asm__("_ZN21hkLargeBlockAllocator22FixedMemoryBlockServer16getAllocatedSizeEPNS0_4SelfEPKvi");
void * g4_kfn_1574060(void *) __asm__("_ZN21hkLargeBlockAllocator20getExtendedInterfaceEPNS_4SelfE");
int32_t g4_kfn_1574070(void *, void *) __asm__("_ZN21hkLargeBlockAllocator22FixedMemoryBlockServer8bufAllocEPNS0_4SelfEPi");
void * g4_kfn_15740a0(void *, void *, int32_t) __asm__("_ZN21hkLargeBlockAllocator22FixedMemoryBlockServer7bufFreeEPNS0_4SelfEPvi");
void * g4_kfn_15740c0(void *, void *) __asm__("_ZN21hkLargeBlockAllocator22FixedMemoryBlockServer19getMemoryStatisticsEPjPi");
void g4_kfn_15740f0(void) __asm__("_ZN21hkLargeBlockAllocator25incrementalGarbageCollectEv");
void * g4_kfn_1574110(void *, uint32_t) __asm__("_ZN21hkLargeBlockAllocator18setMemorySoftLimitEPNS_4SelfEj");
int32_t g4_kfn_1574130(void) __asm__("_ZN21hkLargeBlockAllocator18getMemorySoftLimitEv");
int32_t g4_kfn_1574150(void *) __asm__("_ZN21hkLargeBlockAllocator23getApproxTotalAllocatedEPNS_4SelfE");
void g4_kfn_1574170(void) __asm__("_ZN21hkLargeBlockAllocator14setScrubValuesEv");
uint32_t g4_kfn_15741e0(void *, void *) __asm__("_ZN21hkLargeBlockAllocator16getAllocatedSizeEPNS_4SelfEPj");
void g4_kfn_15741f0(void *) __asm__("_ZN21hkLargeBlockAllocator22FixedMemoryBlockServer7DestroyEPNS0_4SelfE");
int32_t g4_kfn_1574350(void *, void *, int32_t) __asm__("_ZN21hkLargeBlockAllocator13addToSnapshotEPNS_4SelfEPN16hkMemorySnapshot4SelfEi");
uint32_t g4_kfn_1575900(void *, void *) __asm__("_ZN21hkLargeBlockAllocator19getMemoryStatisticsEPNS_4SelfEPi");
int32_t g4_kfn_15789a0(void *, void *) __asm__("_ZN14hkThreadMemory8bufAllocEPNS_4SelfEPi");
int32_t g4_kfn_15789c0(void *, void *, int32_t) __asm__("_ZN14hkThreadMemory7bufFreeEPNS_4SelfEPvi");
int32_t g4_kfn_15789f0(int32_t, void *) __asm__("_ZN14hkThreadMemory19getMemoryStatisticsEiPj");
int32_t g4_kfn_1579a70(int32_t, int32_t) __asm__("_ZN21hkLeakDetectAllocator19getMemoryStatisticsEii");
int32_t g4_kfn_1579a90(void *, void *, int32_t) __asm__("_ZN21hkLeakDetectAllocator16getAllocatedSizeEPNS_4SelfEPKvi");
int32_t g4_kfn_157a330(void *, void *, int32_t) __asm__("_ZN21hkLeakDetectAllocator9blockFreeEPNS_4SelfEPci");
int32_t g4_kfn_157a370(void *, void *, int32_t) __asm__("_ZN21hkLeakDetectAllocator7bufFreeEPNS_4SelfEPci");
uint32_t g4_kfn_157ad50(void *, int32_t) __asm__("_ZN21hkLeakDetectAllocator10blockAllocEPNS_4SelfEi");
uint32_t g4_kfn_157ad90(void *, void *) __asm__("_ZN21hkLeakDetectAllocator8bufAllocEPNS_4SelfEPi");
void * g4_kfn_157add0(void *, void *, int32_t, void *) __asm__("_ZN21hkLeakDetectAllocator10bufReallocEPNS_4SelfEPciPi");
void * g4_kfn_157bdb0(void *, void *) __asm__("_ZN20hkFixedSizeAllocator9blockFreeEPNS_4SelfEPj");
void * g4_kfn_157bdd0(void *, void *) __asm__("_ZN20hkFixedSizeAllocator7bufFreeEPNS_4SelfEPj");
void * g4_kfn_157bdf0(void *, void *) __asm__("_ZN20hkFixedSizeAllocator10bufReallocEPNS_4SelfEPv");
int32_t g4_kfn_157be40(void *) __asm__("_ZN20hkFixedSizeAllocator16getAllocatedSizeEPNS_4SelfE");
int32_t g4_kfn_157bf40(int32_t, int32_t) __asm__("_ZN20hkFixedSizeAllocator19getMemoryStatisticsEii");
void * g4_kfn_1581100(void *, int32_t) __asm__("_ZN22hkBufferedStreamReader4isOkEPNS_4SelfEi");
void * g4_kfn_1581150(void *) __asm__("_ZN22hkBufferedStreamReader19isSeekTellSupportedEPNS_4SelfE");
int32_t g4_kfn_15811b0(void *) __asm__("_ZN22hkBufferedStreamReader4tellEPNS_4SelfE");
int32_t g4_kfn_15811e0(void *, int32_t) __asm__("_ZN22hkBufferedStreamReader4skipEPNS_4SelfEi");
int32_t g4_kfn_15812e0(void *, void *, int32_t) __asm__("_ZN22hkBufferedStreamReader4readEPNS_4SelfEPci");
int32_t g4_kfn_1581410(void *, void *, int32_t) __asm__("_ZN22hkBufferedStreamReader4peekEPNS_4SelfEPN9hkMemUtil4SelfEi");
void g4_kfn_1581610(void *) __asm__("_ZN22hkBufferedStreamReader7DestroyEPNS_4SelfE");
void * g4_kfn_1588540(void *) __asm__("_ZN17hkRecallAllocator25resetPeakMemoryStatisticsEPNS_4SelfE");
int32_t g4_kfn_1588550(void *, void *, int32_t) __asm__("_ZN17hkRecallAllocator16getAllocatedSizeEPNS_4SelfEPKvi");
int32_t g4_kfn_15887e0(void *, void *) __asm__("_ZN17hkRecallAllocator19getMemoryStatisticsEPjS0_");
int32_t g4_kfn_1588be0(void *, void *, int32_t) __asm__("_ZN17hkSolverAllocator16getAllocatedSizeEPNS_4SelfEPKvi");
int32_t g4_kfn_1588bf0(void *, void *) __asm__("_ZN17hkSolverAllocator19getMemoryStatisticsEPjS0_");
void * g4_kfn_1588c20(void *) __asm__("_ZN17hkSolverAllocator25resetPeakMemoryStatisticsEPNS_4SelfE");
void * g4_kfn_15896e0(void *) __asm__("_ZN25hkMemoryTrackStreamWriter4isOkEPNS_4SelfE");
void * g4_kfn_15896f0(void *) __asm__("_ZN25hkMemoryTrackStreamWriter17seekTellSupportedEPNS_4SelfE");
void * g4_kfn_1589700(void *) __asm__("_ZN25hkMemoryTrackStreamWriter4seekEPj");
int32_t g4_kfn_1589710(void *) __asm__("_ZN25hkMemoryTrackStreamWriter4tellEPNS_4SelfE");
void * g4_kfn_1589730(void *, int32_t) __asm__("_ZN25hkMemoryTrackStreamReader4isOkEPNS_4SelfEi");
void * g4_kfn_1589760(void *) __asm__("_ZN19hkArrayStreamWriter4isOkEPNS_4SelfE");
void * g4_kfn_1589770(void *) __asm__("_ZN19hkArrayStreamWriter17seekTellSupportedEPNS_4SelfE");
int32_t g4_kfn_1589780(void *) __asm__("_ZN19hkArrayStreamWriter4tellEPNS_4SelfE");
void * g4_kfn_1589790(void) __asm__("_ZN19hkArrayStreamWriter12getClassTypeEv");
int32_t g4_kfn_15897b0(void) __asm__("_ZN25hkMemoryTrackStreamReader4skipEv");
void g4_kfn_1589d00(void *) __asm__("_ZN25hkMemoryTrackStreamWriter7DestroyEPNS_4SelfE");
void g4_kfn_1589d80(void *) __asm__("_ZN25hkMemoryTrackStreamReader7DestroyEPNS_4SelfE");
int32_t g4_kfn_1589f20(void *) __asm__("_ZN25hkMemoryTrackStreamWriter5clearEPPN13hkMemoryTrack4SelfE");
void * g4_kfn_158a550(void *) __asm__("_ZN14hkStreamWriter17seekTellSupportedEPNS_4SelfE");
void * g4_kfn_158a580(void *) __asm__("_ZN14hkStreamWriter10isBufferedEPNS_4SelfE");
uint32_t g4_kfn_1590520(void *) __asm__("_ZN18hkSimpleLocalFrame7getNameEPNS_4SelfE");
int32_t g4_kfn_1590530(void *) __asm__("_ZN18hkSimpleLocalFrame14getParentFrameEPNS_4SelfE");
void * g4_kfn_1590540(void *, void *) __asm__("_ZN18hkSimpleLocalFrame14setParentFrameEPNS_4SelfEPKN12hkLocalFrame4SelfE");
int32_t g4_kfn_1590550(void *) __asm__("_ZN18hkSimpleLocalFrame8getGroupEPNS_4SelfE");
void * g4_kfn_1590620(void *, void *) __asm__("_ZN18hkSimpleLocalFrame16getLocalPositionEPNS_4SelfEPN10hkVector4f4SelfE");
int32_t g4_kfn_1590640(void *) __asm__("_ZN18hkSimpleLocalFrame17getNumChildFramesEPNS_4SelfE");
int32_t g4_kfn_1590650(void *, int32_t) __asm__("_ZN18hkSimpleLocalFrame13getChildFrameEPNS_4SelfEi");
int32_t g4_kfn_183bce0(void *, void *, int32_t) __asm__("_ZN49hkCrcStreamWriter_unsigned_long_long_14514_714d725writeEP17hkCrcStreamWriterIyLy14514072000185962306EEPci");
void * g4_kfn_183bda0(void *) __asm__("_ZN49hkCrcStreamWriter_unsigned_long_long_14514_714d724isOkEP17hkCrcStreamWriterIyLy14514072000185962306EE");
void g4_kfn_1a849f0(void *) __asm__("_ZN21hkTrackerScanSnapshot7DestroyEPNS_4SelfE");
void g4_kfn_1a858d0(void *) __asm__("_ZN10hkIArchive7DestroyEPNS_4SelfE");
void * g4_kfn_1a86810(void *) __asm__("_ZN24hkOffsetOnlyStreamWriter4isOkEPNS_4SelfE");
int32_t g4_kfn_1a86820(void *, void *, int32_t) __asm__("_ZN24hkOffsetOnlyStreamWriter5writeEPNS_4SelfEPKvi");
void * g4_kfn_1a86840(void *) __asm__("_ZN24hkOffsetOnlyStreamWriter17seekTellSupportedEPNS_4SelfE");
int32_t g4_kfn_1a868c0(void *) __asm__("_ZN24hkOffsetOnlyStreamWriter4tellEPNS_4SelfE");
int32_t g4_kfn_1a88d20(void *, int32_t) __asm__("_ZN20hkMemoryStreamReader4skipEPNS_4SelfEi");
void * g4_kfn_1a88d50(void *, int32_t) __asm__("_ZN20hkMemoryStreamReader4isOkEPNS_4SelfEi");
void * g4_kfn_1a88d70(void *, int32_t, int32_t, int32_t) __asm__("_ZN20hkMemoryStreamReader4seekEPjiii");
int32_t g4_kfn_1a88de0(void *) __asm__("_ZN20hkMemoryStreamReader4tellEPNS_4SelfE");
int32_t g4_kfn_1a88df0(void *, void *, int32_t) __asm__("_ZN20hkMemoryStreamReader4readEPNS_4SelfEPN8hkString4SelfEi");
uint32_t g4_kfn_1a88e50(void *, void *, int32_t) __asm__("_ZN20hkMemoryStreamReader4peekEPNS_4SelfEPN9hkMemUtil4SelfEi");
void g4_kfn_1a88ea0(void *) __asm__("_ZN20hkMemoryStreamReader7DestroyEPNS_4SelfE");
int32_t g4_kfn_1a92290(void) __asm__("_ZN15hkMemoryTracker12getClassTypeEv");
void * g4_kfn_1a922e0(void) __asm__("_ZN22hkDefaultMemoryTracker12getClassTypeEv");
void * g4_kfn_1a92550(void *, void *, uint32_t, void *) __asm__("_ZN22hkDefaultMemoryTracker21onNewReferencedObjectEPNS_4SelfEPcjPv");
void * g4_kfn_1a925a0(void *, void *, uint32_t, void *) __asm__("_ZN22hkDefaultMemoryTracker11onNewObjectEPNS_4SelfEPcjPv");
void * g4_kfn_1a925f0(void *, void *, uint32_t, void *) __asm__("_ZN22hkDefaultMemoryTracker8onNewRawEPNS_4SelfEPcjPv");
void g4_kfn_1a92800(void *, void *) __asm__("_ZN22hkDefaultMemoryTracker24onDeleteReferencedObjectEPNS_4SelfEPv");
void g4_kfn_1a92830(void *, void *) __asm__("_ZN22hkDefaultMemoryTracker14onDeleteObjectEPNS_4SelfEPv");
void g4_kfn_1a92860(void *, void *) __asm__("_ZN22hkDefaultMemoryTracker11onDeleteRawEPNS_4SelfEPv");
void g4_kfn_1a92c20(void *) __asm__("_ZN22hkDefaultMemoryTracker7DestroyEP15pthread_mutex_t");
int32_t g4_kfn_1a92f10(int32_t, void *) __asm__("_ZN22hkDefaultMemoryTracker18getTypeDefinitionsEiPi");
int32_t g4_kfn_1a931c0(void *, void *) __asm__("_ZN22hkDefaultMemoryTracker18findTypeDefinitionEPNS_4SelfEPN8hkString4SelfE");
int32_t g4_kfn_1a93610(void *) __asm__("_ZN22hkDefaultMemoryTracker20clearTypeDefinitionsEPNS_4SelfE");
int32_t g4_kfn_1a93950(void *, void *) __asm__("_ZN22hkDefaultMemoryTracker17addTypeDefinitionEP15pthread_mutex_tPPN8hkString4SelfE");
void g4_kfn_1a964c0(void *) __asm__("_ZN19hkTrackerTypeLayout17Destroy_ea1a964c0EPNS_4SelfE");
void g4_kfn_1a967d0(void *) __asm__("_ZN25hkTrackerLayoutCalculator7DestroyEPNS_4SelfE");
int32_t g4_kfn_1a98960(void) __asm__("_ZN28hkTrackerPadSpuLayoutHandler7getSizeEv");
int32_t g4_kfn_1a98990(int32_t, void *, void *, int32_t, void *, void *) __asm__("_ZN28hkTrackerPadSpuLayoutHandler13getReferencesEiPjS0_iPN25hkTrackerLayoutCalculator4SelfEPi");
void g4_kfn_1a98a40(void) __asm__("_ZN24hkDummyMemoryTrackerImpl21onNewReferencedObjectEv");
void g4_kfn_1a98a50(void) __asm__("_ZN24hkDummyMemoryTrackerImpl24onDeleteReferencedObjectEv");
void g4_kfn_1a98a60(void) __asm__("_ZN24hkDummyMemoryTrackerImpl11onNewObjectEv");
void g4_kfn_1a98a70(void) __asm__("_ZN24hkDummyMemoryTrackerImpl14onDeleteObjectEv");
void g4_kfn_1a98a80(void) __asm__("_ZN24hkDummyMemoryTrackerImpl8onNewRawEv");
void g4_kfn_1a98a90(void) __asm__("_ZN24hkDummyMemoryTrackerImpl11onDeleteRawEv");
void g4_kfn_1a98aa0(void) __asm__("_ZN24hkDummyMemoryTrackerImpl17addTypeDefinitionEv");
int32_t g4_kfn_1a98ab0(void) __asm__("_ZN24hkDummyMemoryTrackerImpl18findTypeDefinitionEv");
int32_t g4_kfn_1a98ac0(void) __asm__("_ZN24hkDummyMemoryTrackerImpl18getTypeDefinitionsEv");
void g4_kfn_1a98ad0(void) __asm__("_ZN24hkDummyMemoryTrackerImpl20clearTypeDefinitionsEv");
int32_t g4_kfn_1a98d90(void) __asm__("_ZN25hkTrackerSetLayoutHandler7getSizeEv");
int32_t g4_kfn_1a994e0(void) __asm__("_ZN28hkTrackerRefPtrLayoutHandler7getSizeEv");
void g4_kfn_1a99700(void *) __asm__("_ZN22hkTrackerTypeTreeCache17Destroy_ea1a99700EPNS_4SelfE");
void g4_kfn_1a99e40(void) __asm__("_ZN26hkTrackerEnumLayoutHandler13getReferencesEv");
int32_t g4_kfn_1a99e70(void *, void *, void *) __asm__("_ZN26hkTrackerEnumLayoutHandler7getSizeEPNS_4SelfEPKN21hkTrackerTypeTreeNode4SelfEPN25hkTrackerLayoutCalculator4SelfE");
int32_t g4_kfn_1a99f00(void) __asm__("_ZN31hkTrackerStringPtrLayoutHandler7getSizeEv");
int32_t g4_kfn_1a9a100(void) __asm__("_ZN27hkTrackerQueueLayoutHandler7getSizeEv");
int32_t g4_kfn_1a9a3a0(void *, void *, void *) __asm__("_ZN27hkTrackerArrayLayoutHandler7getSizeEPNS_4SelfEPKN21hkTrackerTypeTreeNode4SelfEPN25hkTrackerLayoutCalculator4SelfE");
int32_t g4_kfn_1a9a830(void *, void *) __asm__("_ZN32hkTrackerPointerMapLayoutHandler7getSizeEPNS_4SelfEPKN21hkTrackerTypeTreeNode4SelfE");
void g4_kfn_1a9c650(void) __asm__("_ZN27hkTrackerFlagsLayoutHandler13getReferencesEv");
int32_t g4_kfn_1a9c680(void *, void *, void *) __asm__("_ZN27hkTrackerFlagsLayoutHandler7getSizeEPNS_4SelfEPKN21hkTrackerTypeTreeNode4SelfEPN25hkTrackerLayoutCalculator4SelfE");
int32_t g4_kfn_1a9c710(void) __asm__("_ZN31hkTrackerStringMapLayoutHandler7getSizeEv");
int32_t g4_kfn_1a9cb70(void) __asm__("_ZN30hkTrackerJobQueueLayoutHandler7getSizeEv");
int32_t g4_kfn_1a9cb80(void) __asm__("_ZN41hkTrackerJobQueueDynamicDataLayoutHandler7getSizeEv");
int32_t g4_kfn_6b1450(int32_t) __asm__("_Z10sub_6B1450i");
void g4_kfn_6b1e30(void *) __asm__("_Z10sub_6B1E30PN17hkMemoryAllocator4SelfE");
}

void hkReferencedObject::operator delete(void *p, size_t nbytes) {
    if (p == nullptr) return;
    const uint16_t sz = *reinterpret_cast<const uint16_t *>(reinterpret_cast<const uint8_t *>(p) + 6);
    hkRouterFree(p, (sz == 0xffffu) ? static_cast<int32_t>(nbytes) : static_cast<int32_t>(sz));
}
void hkStackTracer::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
void hkContainerDebugAllocator::Allocator::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
void hkContainerHeapAllocator::Allocator::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
void hkContainerTempAllocator::Allocator::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }

// --- Out-of-line Havok core base dtors (3A-12a Blocker #2: emit native _ZTVs) ---
hkBaseObject::~hkBaseObject() = default; // [0..1] 0x6b0bf0 / 0x6b0c10 (NONHEAP_NO_FREE_D0)
hkSeekableStreamReader::~hkSeekableStreamReader() = default; // [0..1] 0x6b1460 / 0x6b2480
int32_t hkSeekableStreamReader::vslot_09_isSeekTellSupported() { return g4_kfn_6b1450(g4_ptr32(this)); } // [9] 0x6b1450
hkFileSystem::~hkFileSystem() = default; // [0..1] 0x6b1430 / 0x6b24f0

// --- hkMemoryAllocator::ExtendedInterface ---
hkMemoryAllocator::ExtendedInterface::~ExtendedInterface() = default; // trivial D1 (0x1547790)

// --- hkMemoryAllocator ---
hkMemoryAllocator::~hkMemoryAllocator() = default; // trivial D1 (0x1550a70)
void * hkMemoryAllocator::bufAlloc(int &a0) { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_kfn_1550ac0(const_cast<void *>(static_cast<const void *>(this)), &a0))); } // RDI_KFNMAP 0x1550ac0
int32_t hkMemoryAllocator::bufFree(void *a0, int32_t a1) { return static_cast<int32_t>(g4_kfn_1550ae0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // RDI_KFNMAP 0x1550ae0
void * hkMemoryAllocator::bufRealloc(void *a0, int32_t a1, int &a2) { return reinterpret_cast<void *>(g4r_1550bb0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1), &a2)); } // G4R_RECOVERED 0x1550bb0
int32_t hkMemoryAllocator::blockAllocBatch(void **a0, int32_t a1, int32_t a2) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_1550b10(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), reinterpret_cast<void *>(static_cast<uintptr_t>(a1)), static_cast<int32_t>(a2)))); } // G4R_RECOVERED 0x1550b10
int32_t hkMemoryAllocator::blockFreeBatch(void **a0, int32_t a1, int32_t a2) { g4r_1550b60(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1), static_cast<int32_t>(a2)); return 0; } // G4R_RECOVERED 0x1550b60
int32_t hkMemoryAllocator::vslot_11_resetPeakMemoryStatistics() { g4_kfn_1550a60(); return 0; } // RDI_KFNMAP 0x1550a60
hkMemoryAllocator::ExtendedInterface * hkMemoryAllocator::vslot_12_getExtendedInterface() { return reinterpret_cast<hkMemoryAllocator::ExtendedInterface *>(static_cast<uintptr_t>(g4_kfn_154ba70())); } // RDI_KFNMAP 0x154ba70

// --- hkContainerDebugAllocator::Allocator ---
hkContainerDebugAllocator::Allocator::~Allocator() { g4r_1553bb0(reinterpret_cast<void *>(this)); } // D1 0x1553bb0
void * hkContainerDebugAllocator::Allocator::blockAlloc(int32_t a0) { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4r_15540c0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0)))); } // G4R_RECOVERED 0x15540c0
int32_t hkContainerDebugAllocator::Allocator::blockFree(void *a0, int32_t a1) { return static_cast<int32_t>(g4r_1554070(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x1554070
void * hkContainerDebugAllocator::Allocator::bufAlloc(int &a0) { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4r_1554030(const_cast<void *>(static_cast<const void *>(this)), &a0))); } // G4R_RECOVERED 0x1554030
int32_t hkContainerDebugAllocator::Allocator::bufFree(void *a0, int32_t a1) { return static_cast<int32_t>(g4r_1553fe0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x1553fe0
void * hkContainerDebugAllocator::Allocator::bufRealloc(void *a0, int32_t a1, int &a2) { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4r_1553f90(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1), &a2))); } // G4R_RECOVERED 0x1553f90
int32_t hkContainerDebugAllocator::Allocator::getMemoryStatistics(void *a0) const { return static_cast<int32_t>(g4_kfn_1553f50(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))))); } // RDI_KFNMAP 0x1553f50
int32_t hkContainerDebugAllocator::Allocator::getAllocatedSize(const void *a0, int32_t a1) const { return static_cast<int32_t>(g4r_1553f00(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x1553f00

// --- hkContainerHeapAllocator::Allocator ---
hkContainerHeapAllocator::Allocator::~Allocator() { g4r_1553b80(reinterpret_cast<void *>(this)); } // D1 0x1553b80
void * hkContainerHeapAllocator::Allocator::blockAlloc(int32_t a0) { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4r_1553ec0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0)))); } // G4R_RECOVERED 0x1553ec0
int32_t hkContainerHeapAllocator::Allocator::blockFree(void *a0, int32_t a1) { return static_cast<int32_t>(g4r_1553e70(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x1553e70
void * hkContainerHeapAllocator::Allocator::bufAlloc(int &a0) { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4r_1553e30(const_cast<void *>(static_cast<const void *>(this)), &a0))); } // G4R_RECOVERED 0x1553e30
int32_t hkContainerHeapAllocator::Allocator::bufFree(void *a0, int32_t a1) { return static_cast<int32_t>(g4r_1553de0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x1553de0
void * hkContainerHeapAllocator::Allocator::bufRealloc(void *a0, int32_t a1, int &a2) { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4r_1553d90(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1), &a2))); } // G4R_RECOVERED 0x1553d90
int32_t hkContainerHeapAllocator::Allocator::getMemoryStatistics(void *a0) const { return static_cast<int32_t>(g4_kfn_1553d50(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))))); } // RDI_KFNMAP 0x1553d50
int32_t hkContainerHeapAllocator::Allocator::getAllocatedSize(const void *a0, int32_t a1) const { return static_cast<int32_t>(g4r_1553d00(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x1553d00

// --- hkContainerTempAllocator::Allocator ---
hkContainerTempAllocator::Allocator::~Allocator() { g4r_1553b50(reinterpret_cast<void *>(this)); } // D1 0x1553b50
void * hkContainerTempAllocator::Allocator::blockAlloc(int32_t a0) { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4r_15542c0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0)))); } // G4R_RECOVERED 0x15542c0
int32_t hkContainerTempAllocator::Allocator::blockFree(void *a0, int32_t a1) { return static_cast<int32_t>(g4r_1554270(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x1554270
void * hkContainerTempAllocator::Allocator::bufAlloc(int &a0) { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4r_1554230(const_cast<void *>(static_cast<const void *>(this)), &a0))); } // G4R_RECOVERED 0x1554230
int32_t hkContainerTempAllocator::Allocator::bufFree(void *a0, int32_t a1) { return static_cast<int32_t>(g4r_15541e0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x15541e0
void * hkContainerTempAllocator::Allocator::bufRealloc(void *a0, int32_t a1, int &a2) { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4r_1554190(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1), &a2))); } // G4R_RECOVERED 0x1554190
int32_t hkContainerTempAllocator::Allocator::getMemoryStatistics(void *a0) const { return static_cast<int32_t>(g4_kfn_1554150(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))))); } // RDI_KFNMAP 0x1554150
int32_t hkContainerTempAllocator::Allocator::getAllocatedSize(const void *a0, int32_t a1) const { return static_cast<int32_t>(g4r_1554100(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x1554100

// --- hkFixedSizeAllocator ---
hkFixedSizeAllocator::~hkFixedSizeAllocator() { g4r_157bf70(reinterpret_cast<void *>(this)); } // D1 0x157bf70
void * hkFixedSizeAllocator::blockAlloc(int32_t a0) { return reinterpret_cast<void *>(g4r_157c050(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x157c050
int32_t hkFixedSizeAllocator::blockFree(void *a0, int32_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_157bdb0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))))); } // RDI_KFNMAP 0x157bdb0
void * hkFixedSizeAllocator::bufAlloc(int &a0) { return reinterpret_cast<void *>(g4r_157bff0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x157bff0
int32_t hkFixedSizeAllocator::bufFree(void *a0, int32_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_157bdd0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))))); } // RDI_KFNMAP 0x157bdd0
void * hkFixedSizeAllocator::bufRealloc(void *a0, int32_t a1, int &a2) { return reinterpret_cast<void *>(g4_kfn_157bdf0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // RDI_KFNMAP 0x157bdf0
int32_t hkFixedSizeAllocator::blockAllocBatch(void **a0, int32_t a1, int32_t a2) { return static_cast<int32_t>(g4r_157be50(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x157be50
int32_t hkFixedSizeAllocator::blockFreeBatch(void **a0, int32_t a1, int32_t a2) { g4r_157be00(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)); return 0; } // G4R_RECOVERED 0x157be00
int32_t hkFixedSizeAllocator::getMemoryStatistics(void *a0) const { return static_cast<int32_t>(g4_kfn_157bf40(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))))); } // RDI_KFNMAP 0x157bf40
int32_t hkFixedSizeAllocator::getAllocatedSize(const void *a0, int32_t a1) const { return static_cast<int32_t>(g4_kfn_157be40(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x157be40

// --- hkFreeListAllocator ---
hkFreeListAllocator::~hkFreeListAllocator() { g4r_1549220(reinterpret_cast<void *>(this)); } // D1 0x1549220
void *hkFreeListAllocator::blockAlloc(int32_t a0) {
    int numBytes = a0;
    return bufAlloc(numBytes);
}
int32_t hkFreeListAllocator::blockFree(void *a0, int32_t a1) { g4r_1547dd0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)); return 0; } // G4R_RECOVERED 0x1547dd0
void * hkFreeListAllocator::bufAlloc(int &a0) { return reinterpret_cast<void *>(g4r_1547f30(const_cast<void *>(static_cast<const void *>(this)), &a0)); } // G4R_RECOVERED 0x1547f30
int32_t hkFreeListAllocator::blockAllocBatch(void **a0, int32_t a1, int32_t a2) { return static_cast<int32_t>(g4r_1548640(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1), static_cast<int32_t>(a2))); } // G4R_RECOVERED 0x1548640
int32_t hkFreeListAllocator::blockFreeBatch(void **a0, int32_t a1, int32_t a2) { return static_cast<int32_t>(g4r_1548110(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1), static_cast<int32_t>(a2))); } // G4R_RECOVERED 0x1548110
int32_t hkFreeListAllocator::getMemoryStatistics(void *a0) const { return static_cast<int32_t>(g4r_1548410(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x1548410
int32_t hkFreeListAllocator::getAllocatedSize(const void *a0, int32_t a1) const { return static_cast<int32_t>(g4r_1547a70(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x1547a70
int32_t hkFreeListAllocator::vslot_11_resetPeakMemoryStatistics() { return static_cast<int32_t>(g4r_1547800(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x1547800
hkMemoryAllocator::ExtendedInterface * hkFreeListAllocator::vslot_12_getExtendedInterface() { return reinterpret_cast<hkMemoryAllocator::ExtendedInterface *>(g4_kfn_15477b0(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x15477b0
int32_t hkFreeListAllocator::garbageCollect() { return static_cast<int32_t>(g4r_15478d0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x15478d0
int32_t hkFreeListAllocator::incrementalGarbageCollect(int32_t a0) { return static_cast<int32_t>(g4r_15488f0(const_cast<void *>(static_cast<const void *>(this)), reinterpret_cast<void *>(static_cast<uintptr_t>(a0)))); } // G4R_RECOVERED 0x15488f0
G4HkSret4 hkFreeListAllocator::setMemorySoftLimit(uint32_t a0) { G4HkSret4 ret; g4r_1547cc0(&ret, const_cast<void *>(static_cast<const void *>(this)), static_cast<uint32_t>(a0)); return ret; } // G4R_RECOVERED 0x1547cc0
int32_t hkFreeListAllocator::vslot_05_getMemorySoftLimit() const { return static_cast<int32_t>(g4_kfn_1547880(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x1547880
int32_t hkFreeListAllocator::canAllocTotal(int32_t a0) { return static_cast<int32_t>(g4r_1547b70(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x1547b70
G4HkSret4 hkFreeListAllocator::walkMemory(void (*a0)(void *, size_t, bool, int, void *), void *a1) { G4HkSret4 ret; g4r_1549ff0(&ret, const_cast<void *>(static_cast<const void *>(this)), reinterpret_cast<void *>(a0), const_cast<void *>(static_cast<const void *>(a1))); return ret; } // G4R_RECOVERED 0x1549ff0
int32_t hkFreeListAllocator::getApproxTotalAllocated() const { return static_cast<int32_t>(g4_kfn_15477c0(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x15477c0
int32_t hkFreeListAllocator::setScrubValues(uint32_t a0, uint32_t a1) { return static_cast<int32_t>(g4r_1547bc0(const_cast<void *>(static_cast<const void *>(this)), static_cast<uint32_t>(a0))); } // G4R_RECOVERED 0x1547bc0
int32_t hkFreeListAllocator::addToSnapshot(void *a0, int32_t a1) { return static_cast<int32_t>(g4_kfn_1548ac0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // RDI_KFNMAP 0x1548ac0
G4HkSret4 hkFreeListAllocator::isOk() const { G4HkSret4 ret; g4r_15482c0(&ret, const_cast<void *>(static_cast<const void *>(this))); return ret; } // G4R_RECOVERED 0x15482c0

// --- hkLargeBlockAllocator::FixedMemoryBlockServer ---
hkLargeBlockAllocator::FixedMemoryBlockServer::~FixedMemoryBlockServer() { g4_kfn_15741f0(reinterpret_cast<void *>(this)); } // D1 0x15741f0
void * hkLargeBlockAllocator::FixedMemoryBlockServer::blockAlloc(int32_t a0) { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_kfn_1574030())); } // RDI_KFNMAP 0x1574030
int32_t hkLargeBlockAllocator::FixedMemoryBlockServer::blockFree(void *a0, int32_t a1) { g4_kfn_1574040(); return 0; } // RDI_KFNMAP 0x1574040
void * hkLargeBlockAllocator::FixedMemoryBlockServer::bufAlloc(int &a0) { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_kfn_1574070(const_cast<void *>(static_cast<const void *>(this)), &a0))); } // RDI_KFNMAP 0x1574070
int32_t hkLargeBlockAllocator::FixedMemoryBlockServer::bufFree(void *a0, int32_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_15740a0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)))); } // RDI_KFNMAP 0x15740a0
int32_t hkLargeBlockAllocator::FixedMemoryBlockServer::getMemoryStatistics(void *a0) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_15740c0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))))); } // RDI_KFNMAP 0x15740c0
int32_t hkLargeBlockAllocator::FixedMemoryBlockServer::getAllocatedSize(const void *a0, int32_t a1) const { return static_cast<int32_t>(g4_kfn_1574050(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // RDI_KFNMAP 0x1574050

// --- hkLargeBlockAllocator ---
hkLargeBlockAllocator::~hkLargeBlockAllocator() { g4r_1574220(reinterpret_cast<void *>(this)); } // D1 0x1574220
void * hkLargeBlockAllocator::blockAlloc(int32_t a0) { return reinterpret_cast<void *>(g4r_1575280(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x1575280
int32_t hkLargeBlockAllocator::blockFree(void *a0, int32_t a1) { return static_cast<int32_t>(g4r_15749c0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x15749c0
int32_t hkLargeBlockAllocator::getMemoryStatistics(void *a0) const { return static_cast<int32_t>(g4_kfn_1575900(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // RDI_KFNMAP 0x1575900
int32_t hkLargeBlockAllocator::getAllocatedSize(const void *a0, int32_t a1) const { return static_cast<int32_t>(g4_kfn_15741e0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // RDI_KFNMAP 0x15741e0
hkMemoryAllocator::ExtendedInterface * hkLargeBlockAllocator::vslot_12_getExtendedInterface() { return reinterpret_cast<hkMemoryAllocator::ExtendedInterface *>(g4_kfn_1574060(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x1574060
int32_t hkLargeBlockAllocator::garbageCollect() { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_1575010(const_cast<void *>(static_cast<const void *>(this))))); } // G4R_RECOVERED 0x1575010
int32_t hkLargeBlockAllocator::incrementalGarbageCollect(int32_t a0) { g4_kfn_15740f0(); return 0; } // RDI_KFNMAP 0x15740f0
G4HkSret4 hkLargeBlockAllocator::setMemorySoftLimit(uint32_t a0) { G4HkSret4 ret; g4_kfn_1574110(&ret, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))); return ret; } // RDI_KFNMAP 0x1574110
int32_t hkLargeBlockAllocator::vslot_05_getMemorySoftLimit() const { return static_cast<int32_t>(g4_kfn_1574130()); } // RDI_KFNMAP 0x1574130
int32_t hkLargeBlockAllocator::canAllocTotal(int32_t a0) { return static_cast<int32_t>(g4r_1574190(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x1574190
G4HkSret4 hkLargeBlockAllocator::walkMemory(void (*a0)(void *, size_t, bool, int, void *), void *a1) { G4HkSret4 ret; g4r_1575790(&ret, const_cast<void *>(static_cast<const void *>(this)), reinterpret_cast<void *>(a0), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1))))); return ret; } // G4R_RECOVERED 0x1575790
int32_t hkLargeBlockAllocator::addToSnapshot(void *a0, int32_t a1) { return static_cast<int32_t>(g4_kfn_1574350(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // RDI_KFNMAP 0x1574350
int32_t hkLargeBlockAllocator::getApproxTotalAllocated() const { return static_cast<int32_t>(g4_kfn_1574150(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x1574150
int32_t hkLargeBlockAllocator::setScrubValues(uint32_t a0, uint32_t a1) { g4_kfn_1574170(); return 0; } // RDI_KFNMAP 0x1574170

// --- hkLifoAllocator ---
hkLifoAllocator::~hkLifoAllocator() { g4r_1564bd0(reinterpret_cast<void *>(this)); } // D1 0x1564bd0
void * hkLifoAllocator::blockAlloc(int32_t a0) { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4r_1565000(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0)))); } // G4R_RECOVERED 0x1565000
int32_t hkLifoAllocator::blockFree(void *a0, int32_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_15654b0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)))); } // G4R_RECOVERED 0x15654b0
void * hkLifoAllocator::bufAlloc(int &a0) { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4r_1564fa0(const_cast<void *>(static_cast<const void *>(this)), &a0))); } // G4R_RECOVERED 0x1564fa0
int32_t hkLifoAllocator::bufFree(void *a0, int32_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_1565450(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)))); } // G4R_RECOVERED 0x1565450
void * hkLifoAllocator::bufRealloc(void *a0, int32_t a1, int &a2) { return reinterpret_cast<void *>(g4r_1564b20(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1), &a2)); } // G4R_RECOVERED 0x1564b20
int32_t hkLifoAllocator::getMemoryStatistics(void *a0) const { g4_kfn_1564b00(); return 0; } // RDI_KFNMAP 0x1564b00
int32_t hkLifoAllocator::getAllocatedSize(const void *a0, int32_t a1) const { return static_cast<int32_t>(g4_kfn_1564b10(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // RDI_KFNMAP 0x1564b10

// --- hkMallocAllocator ---
hkMallocAllocator::~hkMallocAllocator() { g4_kfn_6b1e30(reinterpret_cast<void *>(this)); } // D1 0x6b1e30
void * hkMallocAllocator::blockAlloc(int32_t a0) { return reinterpret_cast<void *>(g4r_154bac0(const_cast<void *>(static_cast<const void *>(this)), static_cast<uint32_t>(a0))); } // G4R_RECOVERED 0x154bac0
int32_t hkMallocAllocator::blockFree(void *a0, int32_t a1) { g4r_154bb10(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)); return 0; } // G4R_RECOVERED 0x154bb10
int32_t hkMallocAllocator::getMemoryStatistics(void *a0) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_154ba80(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0))))); } // RDI_KFNMAP 0x154ba80
int32_t hkMallocAllocator::getAllocatedSize(const void *a0, int32_t a1) const { return static_cast<int32_t>(g4_kfn_154bab0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // RDI_KFNMAP 0x154bab0
int32_t hkMallocAllocator::vslot_11_resetPeakMemoryStatistics() { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_154baa0(const_cast<void *>(static_cast<const void *>(this))))); } // RDI_KFNMAP 0x154baa0

// --- hkMemorySystem ---
hkMemorySystem::~hkMemorySystem() = default; // trivial D1 (0x154e210)
G4HkSret4 hkMemorySystem::setHeapSoftLimit(int32_t a0) { G4HkSret4 ret; g4_kfn_154e280(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))); return ret; } // RDI_KFNMAP 0x154e280
int32_t hkMemorySystem::vslot_07_getHeapSoftLimit() const { return static_cast<int32_t>(g4_kfn_154e290()); } // RDI_KFNMAP 0x154e290
int32_t hkMemorySystem::solverCanAllocSingleBlock(int32_t a0) { return static_cast<int32_t>(g4_kfn_154e2a0()); } // RDI_KFNMAP 0x154e2a0
int32_t hkMemorySystem::heapCanAllocTotal(int32_t a0) { return static_cast<int32_t>(g4_kfn_154e2b0()); } // RDI_KFNMAP 0x154e2b0
int32_t hkMemorySystem::garbageCollectThread(void *a0) { g4_kfn_154e260(); return 0; } // RDI_KFNMAP 0x154e260
int32_t hkMemorySystem::vslot_14_garbageCollectShared() { g4_kfn_154e270(); return 0; } // RDI_KFNMAP 0x154e270
int32_t hkMemorySystem::garbageCollect() { return static_cast<int32_t>(g4r_154e2c0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x154e2c0
int32_t hkMemorySystem::vslot_16_advanceFrame() { g4_kfn_154e1b0(); return 0; } // RDI_KFNMAP 0x154e1b0
int32_t hkMemorySystem::vslot_17_getDebugInterface() { return static_cast<int32_t>(g4_kfn_154e1c0()); } // RDI_KFNMAP 0x154e1c0
G4HkSret4 hkMemorySystem::getMemorySnapshot(void *a0) const { G4HkSret4 ret; g4_kfn_154e1d0(&ret, const_cast<void *>(static_cast<const void *>(this))); return ret; } // RDI_KFNMAP 0x154e1d0
G4HkSret4 hkMemorySystem::getAllocationCallStack(const void *a0, void *a1, int &a2, unsigned int &a3) { G4HkSret4 ret; g4_kfn_154e1e0(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), &a2); return ret; } // RDI_KFNMAP 0x154e1e0
int32_t hkMemorySystem::setHeapScrubValues(uint32_t a0, uint32_t a1) { g4_kfn_154e1f0(); return 0; } // RDI_KFNMAP 0x154e1f0
int32_t hkMemorySystem::vslot_21_isOk() const { return static_cast<int32_t>(g4_kfn_154e200()); } // RDI_KFNMAP 0x154e200

// --- hkFreeListMemorySystem ---
hkFreeListMemorySystem::~hkFreeListMemorySystem() { g4r_1556190(reinterpret_cast<void *>(this)); } // D1 0x1556190
int32_t hkFreeListMemorySystem::mainInit(const void *a0, int32_t a1) { return static_cast<int32_t>(g4r_1555560(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x1555560
G4HkSret4 hkFreeListMemorySystem::mainQuit(int32_t a0) { G4HkSret4 ret; g4r_1555610(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(a0)); return ret; } // G4R_RECOVERED 0x1555610
int32_t hkFreeListMemorySystem::threadInit(void *a0, const char *a1, int32_t a2) { g4r_1556310(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), static_cast<int32_t>(a2)); return 0; } // G4R_RECOVERED 0x1556310
int32_t hkFreeListMemorySystem::threadQuit(void *a0, int32_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_15556d0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)))); } // G4R_RECOVERED 0x15556d0
G4HkSret4 hkFreeListMemorySystem::setHeapSoftLimit(int32_t a0) { G4HkSret4 ret; g4r_1555480(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(a0)); return ret; } // G4R_RECOVERED 0x1555480
int32_t hkFreeListMemorySystem::vslot_07_getHeapSoftLimit() const { return static_cast<int32_t>(g4_kfn_15554d0(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x15554d0
int32_t hkFreeListMemorySystem::solverCanAllocSingleBlock(int32_t a0) { return static_cast<int32_t>(g4r_1555770(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x1555770
int32_t hkFreeListMemorySystem::heapCanAllocTotal(int32_t a0) { return static_cast<int32_t>(g4r_15554f0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x15554f0
int32_t hkFreeListMemorySystem::printStatistics(void *a0) const { return static_cast<int32_t>(g4r_15557d0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x15557d0
int32_t hkFreeListMemorySystem::getMemoryStatistics(void *a0) { return static_cast<int32_t>(g4r_15565e0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x15565e0
int32_t hkFreeListMemorySystem::getUncachedLockedHeapAllocator() { return static_cast<int32_t>(g4_kfn_1555520(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x1555520
int32_t hkFreeListMemorySystem::garbageCollectThread(void *a0) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_15557a0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))))); } // RDI_KFNMAP 0x15557a0
int32_t hkFreeListMemorySystem::vslot_14_garbageCollectShared() { return static_cast<int32_t>(g4_kfn_1555460(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x1555460
G4HkSret4 hkFreeListMemorySystem::getMemorySnapshot(void *a0) const { G4HkSret4 ret; g4_kfn_1555d40(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))); return ret; } // RDI_KFNMAP 0x1555d40
int32_t hkFreeListMemorySystem::setHeapScrubValues(uint32_t a0, uint32_t a1) { return static_cast<int32_t>(g4r_1555530(const_cast<void *>(static_cast<const void *>(this)), static_cast<uint32_t>(a0), static_cast<uint32_t>(a1))); } // G4R_RECOVERED 0x1555530

// --- hkMemoryTracker ---
int32_t hkMemoryTracker::vslot_09_getClassType() const { return static_cast<int32_t>(g4_kfn_1a92290()); } // RDI_KFNMAP 0x1a92290
hkMemoryTracker::~hkMemoryTracker() = default; // trivial D1 (0x1a922a0)

// --- hkDefaultMemoryTracker ---
int32_t hkDefaultMemoryTracker::onNewReferencedObject(const char *a0, uint32_t a1, void *a2) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_1a92550(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<uint32_t>(a1), const_cast<void *>(static_cast<const void *>(a2))))); } // RDI_KFNMAP 0x1a92550
int32_t hkDefaultMemoryTracker::onDeleteReferencedObject(void *a0) { g4_kfn_1a92800(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))); return 0; } // RDI_KFNMAP 0x1a92800
int32_t hkDefaultMemoryTracker::onNewObject(const char *a0, uint32_t a1, void *a2) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_1a925a0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<uint32_t>(a1), const_cast<void *>(static_cast<const void *>(a2))))); } // RDI_KFNMAP 0x1a925a0
int32_t hkDefaultMemoryTracker::onDeleteObject(void *a0) { g4_kfn_1a92830(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))); return 0; } // RDI_KFNMAP 0x1a92830
int32_t hkDefaultMemoryTracker::onNewRaw(const char *a0, uint32_t a1, void *a2) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_1a925f0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<uint32_t>(a1), const_cast<void *>(static_cast<const void *>(a2))))); } // RDI_KFNMAP 0x1a925f0
int32_t hkDefaultMemoryTracker::onDeleteRaw(void *a0) { g4_kfn_1a92860(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))); return 0; } // RDI_KFNMAP 0x1a92860
int32_t hkDefaultMemoryTracker::addTypeDefinition(const void *a0) { return static_cast<int32_t>(g4_kfn_1a93950(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // RDI_KFNMAP 0x1a93950
int32_t hkDefaultMemoryTracker::vslot_07_clearTypeDefinitions() { return static_cast<int32_t>(g4_kfn_1a93610(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x1a93610
int32_t hkDefaultMemoryTracker::findTypeDefinition(const char *a0) { return static_cast<int32_t>(g4_kfn_1a931c0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // RDI_KFNMAP 0x1a931c0
int32_t hkDefaultMemoryTracker::vslot_09_getClassType() const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_1a922e0())); } // RDI_KFNMAP 0x1a922e0
int32_t hkDefaultMemoryTracker::getTypeDefinitions(const void *a0) { return static_cast<int32_t>(g4_kfn_1a92f10(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)))); } // RDI_KFNMAP 0x1a92f10
hkDefaultMemoryTracker::~hkDefaultMemoryTracker() { g4_kfn_1a92c20(reinterpret_cast<void *>(this)); } // D1 0x1a92c20

// --- hkDummyMemoryTrackerImpl ---
int32_t hkDummyMemoryTrackerImpl::onNewReferencedObject(const char *a0, uint32_t a1, void *a2) { g4_kfn_1a98a40(); return 0; } // RDI_KFNMAP 0x1a98a40
int32_t hkDummyMemoryTrackerImpl::onDeleteReferencedObject(void *a0) { g4_kfn_1a98a50(); return 0; } // RDI_KFNMAP 0x1a98a50
int32_t hkDummyMemoryTrackerImpl::onNewObject(const char *a0, uint32_t a1, void *a2) { g4_kfn_1a98a60(); return 0; } // RDI_KFNMAP 0x1a98a60
int32_t hkDummyMemoryTrackerImpl::onDeleteObject(void *a0) { g4_kfn_1a98a70(); return 0; } // RDI_KFNMAP 0x1a98a70
int32_t hkDummyMemoryTrackerImpl::onNewRaw(const char *a0, uint32_t a1, void *a2) { g4_kfn_1a98a80(); return 0; } // RDI_KFNMAP 0x1a98a80
int32_t hkDummyMemoryTrackerImpl::onDeleteRaw(void *a0) { g4_kfn_1a98a90(); return 0; } // RDI_KFNMAP 0x1a98a90
int32_t hkDummyMemoryTrackerImpl::addTypeDefinition(const void *a0) { g4_kfn_1a98aa0(); return 0; } // RDI_KFNMAP 0x1a98aa0
int32_t hkDummyMemoryTrackerImpl::vslot_07_clearTypeDefinitions() { g4_kfn_1a98ad0(); return 0; } // RDI_KFNMAP 0x1a98ad0
int32_t hkDummyMemoryTrackerImpl::findTypeDefinition(const char *a0) { return static_cast<int32_t>(g4_kfn_1a98ab0()); } // RDI_KFNMAP 0x1a98ab0
int32_t hkDummyMemoryTrackerImpl::getTypeDefinitions(const void *a0) { return static_cast<int32_t>(g4_kfn_1a98ac0()); } // RDI_KFNMAP 0x1a98ac0
hkDummyMemoryTrackerImpl::~hkDummyMemoryTrackerImpl() = default; // trivial D1 (0x1a98ae0)

// --- hkRecallAllocator ---
hkRecallAllocator::~hkRecallAllocator() { g4r_15885e0(reinterpret_cast<void *>(this)); } // D1 0x15885e0
void * hkRecallAllocator::blockAlloc(int32_t a0) { return reinterpret_cast<void *>(g4r_15888f0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x15888f0
int32_t hkRecallAllocator::blockFree(void *a0, int32_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_1588660(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)))); } // G4R_RECOVERED 0x1588660
int32_t hkRecallAllocator::getMemoryStatistics(void *a0) const { return static_cast<int32_t>(g4_kfn_15887e0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // RDI_KFNMAP 0x15887e0
int32_t hkRecallAllocator::getAllocatedSize(const void *a0, int32_t a1) const { return static_cast<int32_t>(g4_kfn_1588550(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // RDI_KFNMAP 0x1588550
int32_t hkRecallAllocator::vslot_11_resetPeakMemoryStatistics() { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_1588540(const_cast<void *>(static_cast<const void *>(this))))); } // RDI_KFNMAP 0x1588540

// --- hkReferencedObject ---
hkReferencedObject::~hkReferencedObject() = default; // trivial D1 (0x154be50)
int32_t hkReferencedObject::vslot_03_getClassType() const { return static_cast<int32_t>(g4_kfn_154be90()); } // RDI_KFNMAP 0x154be90
int32_t hkReferencedObject::deleteThisReferencedObject() const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_154bea0(const_cast<void *>(static_cast<const void *>(this))))); } // RDI_KFNMAP 0x154bea0

// --- hkDummySingleton ---
hkDummySingleton::~hkDummySingleton() = default; // trivial D1 (0x1551530)
int32_t hkDummySingleton::vslot_05_forceLinkage() { g4_kfn_1551520(); return 0; } // RDI_KFNMAP 0x1551520

// --- hkError ---
hkError::~hkError() = default; // trivial D1 (0x1554400)
int32_t hkError::setMinimumMessageLevel(int32_t a0) { g4_kfn_15543c0(); return 0; } // RDI_KFNMAP 0x15543c0
int32_t hkError::vslot_09_getMinimumMessageLevel() { return static_cast<int32_t>(g4_kfn_15543d0()); } // RDI_KFNMAP 0x15543d0
int32_t hkError::vslot_11_sectionBegin(int32_t a0, const char *a1) { g4_kfn_15543e0(); return 0; } // RDI_KFNMAP 0x15543e0
int32_t hkError::vslot_12_sectionEnd() { g4_kfn_15543f0(); return 0; } // RDI_KFNMAP 0x15543f0

// --- hkDefaultError ---
hkDefaultError::~hkDefaultError() { g4r_1554690(reinterpret_cast<void *>(this)); } // D1 0x1554690
int32_t hkDefaultError::message(int32_t a0, int32_t a1, const char *a2, const char *a3, int32_t a4) { return static_cast<int32_t>(g4r_1554440(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), static_cast<int32_t>(a1), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a3)))), static_cast<int32_t>(a4))); } // G4R_RECOVERED 0x1554440
int32_t hkDefaultError::setEnabled(int32_t a0, int32_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_1554720(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<uint32_t>(a0), static_cast<int32_t>(a1)))); } // G4R_RECOVERED 0x1554720
G4HkSret4 hkDefaultError::isEnabled(int32_t a0) { G4HkSret4 ret; g4r_15545a0(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<uint32_t>(a0)); return ret; } // G4R_RECOVERED 0x15545a0
int32_t hkDefaultError::setMinimumMessageLevel(int32_t a0) { return static_cast<int32_t>(g4_kfn_1554420(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(a0))); } // RDI_KFNMAP 0x1554420
int32_t hkDefaultError::vslot_09_getMinimumMessageLevel() { return static_cast<int32_t>(g4_kfn_1554430(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x1554430
int32_t hkDefaultError::enableAll() { return static_cast<int32_t>(g4r_15545f0(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x15545f0
int32_t hkDefaultError::vslot_11_sectionBegin(int32_t a0, const char *a1) { return static_cast<int32_t>(g4r_1554620(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x1554620
int32_t hkDefaultError::vslot_12_sectionEnd() { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_1554590(const_cast<void *>(static_cast<const void *>(this))))); } // RDI_KFNMAP 0x1554590
int32_t hkDefaultError::showMessage(const char *a0, int32_t a1, const char *a2, const char *a3, int32_t a4, int32_t a5) { g4r_1554930(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(a1), const_cast<void *>(static_cast<const void *>(a2)), const_cast<void *>(static_cast<const void *>(a3)), static_cast<int32_t>(a4), static_cast<int32_t>(a5)); return 0; } // G4R_RECOVERED 0x1554930

// --- hkHardwareInfo ---
hkHardwareInfo::~hkHardwareInfo() = default; // trivial D1 (0x1a76dc0)

// --- hkLocalFrame ---
hkLocalFrame::~hkLocalFrame() = default; // trivial D1 (0x1590500)
int32_t hkLocalFrame::getLocalPosition(void *a0) const { return static_cast<int32_t>(g4r_1590560(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x1590560
int32_t hkLocalFrame::getDescendants(const void *a0, void *a1) const { return static_cast<int32_t>(g4r_15907e0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // G4R_RECOVERED 0x15907e0

// --- hkLocalFrameGroup ---
hkLocalFrameGroup::~hkLocalFrameGroup() { g4r_15872a0(reinterpret_cast<void *>(this)); } // D1 0x15872a0

// --- hkMonitorStreamColorTable ---
hkMonitorStreamColorTable::~hkMonitorStreamColorTable() { g4_kfn_1545a80(reinterpret_cast<void *>(this)); } // D1 0x1545a80

// --- hkReferencedObjectLock ---
hkReferencedObjectLock::~hkReferencedObjectLock() { g4r_154bf20(reinterpret_cast<void *>(this)); } // D1 0x154bf20

// --- hkSimpleLocalFrame ---
hkSimpleLocalFrame::~hkSimpleLocalFrame() { g4r_1590960(reinterpret_cast<void *>(this)); } // D1 0x1590960
int32_t hkSimpleLocalFrame::getLocalTransform(void *a0) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_15905b0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x15905b0
int32_t hkSimpleLocalFrame::setLocalTransform(const void *a0) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_15908f0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x15908f0
int32_t hkSimpleLocalFrame::getLocalPosition(void *a0) const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_1590620(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))))); } // RDI_KFNMAP 0x1590620
int32_t hkSimpleLocalFrame::vslot_08_getNearbyFrames(const void *a0, float a1, void *a2) const { return static_cast<int32_t>(g4r_1590660(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<uint32_t>(g4_f32_to_bits(a1)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))))); } // G4R_RECOVERED 0x1590660
int32_t hkSimpleLocalFrame::getName() const { return static_cast<int32_t>(g4_kfn_1590520(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x1590520
int32_t hkSimpleLocalFrame::getParentFrame() const { return static_cast<int32_t>(g4_kfn_1590530(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x1590530
int32_t hkSimpleLocalFrame::setParentFrame(const void *a0) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_1590540(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))))); } // RDI_KFNMAP 0x1590540
int32_t hkSimpleLocalFrame::getNumChildFrames() const { return static_cast<int32_t>(g4_kfn_1590640(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x1590640
int32_t hkSimpleLocalFrame::getChildFrame(int32_t a0) const { return static_cast<int32_t>(g4_kfn_1590650(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // RDI_KFNMAP 0x1590650
int32_t hkSimpleLocalFrame::getGroup() const { return static_cast<int32_t>(g4_kfn_1590550(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x1590550
int32_t hkSimpleLocalFrame::setGroup(const void *a0) { return static_cast<int32_t>(g4r_1590ad0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // G4R_RECOVERED 0x1590ad0

// --- hkSolverAllocator ---
hkSolverAllocator::~hkSolverAllocator() { g4r_1589030(reinterpret_cast<void *>(this)); } // D1 0x1589030
void * hkSolverAllocator::blockAlloc(int32_t a0) { return reinterpret_cast<void *>(g4r_1589630(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x1589630
int32_t hkSolverAllocator::blockFree(void *a0, int32_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_1588c30(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)))); } // G4R_RECOVERED 0x1588c30
void * hkSolverAllocator::bufAlloc(int &a0) { return reinterpret_cast<void *>(g4r_1589680(const_cast<void *>(static_cast<const void *>(this)), &a0)); } // G4R_RECOVERED 0x1589680
int32_t hkSolverAllocator::bufFree(void *a0, int32_t a1) { return static_cast<int32_t>(g4r_1588c80(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x1588c80
int32_t hkSolverAllocator::getMemoryStatistics(void *a0) const { return static_cast<int32_t>(g4_kfn_1588bf0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // RDI_KFNMAP 0x1588bf0
int32_t hkSolverAllocator::getAllocatedSize(const void *a0, int32_t a1) const { return static_cast<int32_t>(g4_kfn_1588be0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // RDI_KFNMAP 0x1588be0
int32_t hkSolverAllocator::vslot_11_resetPeakMemoryStatistics() { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_1588c20(const_cast<void *>(static_cast<const void *>(this))))); } // RDI_KFNMAP 0x1588c20

// --- hkStreamReader ---
hkStreamReader::~hkStreamReader() = default; // trivial D1 (0x154a4f0)
int32_t hkStreamReader::skip(int32_t a0) { return static_cast<int32_t>(g4r_154a470(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x154a470
int32_t hkStreamReader::peek(void *a0, int32_t a1) { return static_cast<int32_t>(g4_kfn_154a4e0()); } // RDI_KFNMAP 0x154a4e0
int32_t hkStreamReader::vslot_09_isSeekTellSupported() { return static_cast<int32_t>(g4_kfn_154a460()); } // RDI_KFNMAP 0x154a460

// --- hkIArchive ---
hkIArchive::~hkIArchive() { g4_kfn_1a858d0(reinterpret_cast<void *>(this)); } // D1 0x1a858d0

// --- hkIstream ---
hkIstream::~hkIstream() { g4r_1a86a50(reinterpret_cast<void *>(this)); } // D1 0x1a86a50

// --- hkMemoryTrackStreamReader ---
hkMemoryTrackStreamReader::~hkMemoryTrackStreamReader() { g4_kfn_1589d80(reinterpret_cast<void *>(this)); } // D1 0x1589d80
G4HkSret4 hkMemoryTrackStreamReader::isOk() const { G4HkSret4 ret; g4_kfn_1589730(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))); return ret; } // RDI_KFNMAP 0x1589730
int32_t hkMemoryTrackStreamReader::read(void *a0, int32_t a1) { return static_cast<int32_t>(g4r_158a3a0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x158a3a0
int32_t hkMemoryTrackStreamReader::skip(int32_t a0) { return static_cast<int32_t>(g4_kfn_15897b0()); } // RDI_KFNMAP 0x15897b0

// --- hkBufferedStreamReader ---
hkBufferedStreamReader::~hkBufferedStreamReader() { g4_kfn_1581610(reinterpret_cast<void *>(this)); } // D1 0x1581610
G4HkSret4 hkBufferedStreamReader::isOk() const { G4HkSret4 ret; g4_kfn_1581100(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))); return ret; } // RDI_KFNMAP 0x1581100
int32_t hkBufferedStreamReader::read(void *a0, int32_t a1) { return static_cast<int32_t>(g4_kfn_15812e0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // RDI_KFNMAP 0x15812e0
int32_t hkBufferedStreamReader::skip(int32_t a0) { return static_cast<int32_t>(g4_kfn_15811e0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // RDI_KFNMAP 0x15811e0
int32_t hkBufferedStreamReader::peek(void *a0, int32_t a1) { return static_cast<int32_t>(g4_kfn_1581410(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // RDI_KFNMAP 0x1581410
int32_t hkBufferedStreamReader::vslot_09_isSeekTellSupported() { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_1581150(const_cast<void *>(static_cast<const void *>(this))))); } // RDI_KFNMAP 0x1581150
G4HkSret4 hkBufferedStreamReader::seek(int32_t a0, int32_t a1) { G4HkSret4 ret; g4r_1581160(static_cast<int32_t>(reinterpret_cast<uintptr_t>(&ret)), const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), static_cast<int32_t>(a1)); return ret; } // G4R_RECOVERED 0x1581160
int32_t hkBufferedStreamReader::tell() const { return static_cast<int32_t>(g4_kfn_15811b0(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x15811b0

// --- hkMemoryStreamReader ---
hkMemoryStreamReader::~hkMemoryStreamReader() { g4_kfn_1a88ea0(reinterpret_cast<void *>(this)); } // D1 0x1a88ea0
G4HkSret4 hkMemoryStreamReader::isOk() const { G4HkSret4 ret; g4_kfn_1a88d50(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))); return ret; } // RDI_KFNMAP 0x1a88d50
int32_t hkMemoryStreamReader::read(void *a0, int32_t a1) { return static_cast<int32_t>(g4_kfn_1a88df0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // RDI_KFNMAP 0x1a88df0
int32_t hkMemoryStreamReader::skip(int32_t a0) { return static_cast<int32_t>(g4_kfn_1a88d20(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // RDI_KFNMAP 0x1a88d20
int32_t hkMemoryStreamReader::peek(void *a0, int32_t a1) { return static_cast<int32_t>(g4_kfn_1a88e50(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // RDI_KFNMAP 0x1a88e50
int32_t hkMemoryStreamReader::vslot_09_isSeekTellSupported() { return static_cast<int32_t>(g4_kfn_6b1450(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))))); } // RDI_KFNMAP 0x6b1450
G4HkSret4 hkMemoryStreamReader::seek(int32_t a0, int32_t a1) { G4HkSret4 ret; g4_kfn_1a88d70(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(a0), static_cast<int32_t>(a1)); return ret; } // RDI_KFNMAP 0x1a88d70
int32_t hkMemoryStreamReader::tell() const { return static_cast<int32_t>(g4_kfn_1a88de0(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x1a88de0

// --- hkStreamWriter ---
hkStreamWriter::~hkStreamWriter() = default; // trivial D1 (0x158a590)
int32_t hkStreamWriter::vslot_07_flush() { g4_kfn_154a7b0(); return 0; } // RDI_KFNMAP 0x154a7b0
G4HkSret4 hkStreamWriter::seekTellSupported() const { G4HkSret4 ret; g4_kfn_158a550(&ret); return ret; } // RDI_KFNMAP 0x158a550
G4HkSret4 hkStreamWriter::seek(int32_t a0, int32_t a1) { G4HkSret4 ret; g4r_158a560(&ret); return ret; } // G4R_RECOVERED 0x158a560
int32_t hkStreamWriter::vslot_10_tell() const { return static_cast<int32_t>(g4r_158a570()); } // G4R_RECOVERED 0x158a570
G4HkSret4 hkStreamWriter::isBuffered() const { G4HkSret4 ret; g4_kfn_158a580(&ret); return ret; } // RDI_KFNMAP 0x158a580

// --- hkArrayStreamWriter ---
hkArrayStreamWriter::~hkArrayStreamWriter() { g4r_15898a0(reinterpret_cast<void *>(this)); } // D1 0x15898a0
int32_t hkArrayStreamWriter::vslot_03_getClassType() const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_1589790())); } // RDI_KFNMAP 0x1589790
G4HkSret4 hkArrayStreamWriter::isOk() const { G4HkSret4 ret; g4_kfn_1589760(&ret); return ret; } // RDI_KFNMAP 0x1589760
int32_t hkArrayStreamWriter::write(const void *a0, int32_t a1) { return static_cast<int32_t>(g4r_15897c0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x15897c0
G4HkSret4 hkArrayStreamWriter::seekTellSupported() const { G4HkSret4 ret; g4_kfn_1589770(&ret); return ret; } // RDI_KFNMAP 0x1589770
G4HkSret4 hkArrayStreamWriter::seek(int32_t a0, int32_t a1) { G4HkSret4 ret; g4r_15899b0(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(a0), static_cast<int32_t>(a1)); return ret; } // G4R_RECOVERED 0x15899b0
int32_t hkArrayStreamWriter::vslot_10_tell() const { return static_cast<int32_t>(g4_kfn_1589780(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x1589780
int32_t hkArrayStreamWriter::clear() { return static_cast<int32_t>(g4r_1589910(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x1589910

// --- hkBufferedStreamWriter ---
hkBufferedStreamWriter::~hkBufferedStreamWriter() { g4r_1550fc0(reinterpret_cast<void *>(this)); } // D1 0x1550fc0
int32_t hkBufferedStreamWriter::vslot_03_getClassType() const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_1550c30())); } // RDI_KFNMAP 0x1550c30
G4HkSret4 hkBufferedStreamWriter::isOk() const { G4HkSret4 ret; g4r_1550ce0(&ret, const_cast<void *>(static_cast<const void *>(this))); return ret; } // G4R_RECOVERED 0x1550ce0
int32_t hkBufferedStreamWriter::write(const void *a0, int32_t a1) { return static_cast<int32_t>(g4r_1550ed0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x1550ed0
int32_t hkBufferedStreamWriter::vslot_07_flush() { return static_cast<int32_t>(g4_kfn_1550f80(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x1550f80
G4HkSret4 hkBufferedStreamWriter::seekTellSupported() const { G4HkSret4 ret; g4r_1550c50(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))); return ret; } // G4R_RECOVERED 0x1550c50
G4HkSret4 hkBufferedStreamWriter::seek(int32_t a0, int32_t a1) { G4HkSret4 ret; g4r_15510d0(&ret, const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), static_cast<int32_t>(a1)); return ret; } // G4R_RECOVERED 0x15510d0
int32_t hkBufferedStreamWriter::vslot_10_tell() const { return static_cast<int32_t>(g4_kfn_1550c90(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x1550c90
G4HkSret4 hkBufferedStreamWriter::isBuffered() const { G4HkSret4 ret; g4_kfn_1550cd0(&ret); return ret; } // RDI_KFNMAP 0x1550cd0

// --- hkCrcStreamWriter<unsigned int, 3988292384u> ---
template <> hkCrcStreamWriter<unsigned int, 3988292384u>::~hkCrcStreamWriter() = default; // trivial D1 (0x154a7c0)
template <> G4HkSret4 hkCrcStreamWriter<unsigned int, 3988292384u>::isOk() const { G4HkSret4 ret; g4_kfn_154a800(&ret); return ret; } // RDI_KFNMAP 0x154a800
template <> int32_t hkCrcStreamWriter<unsigned int, 3988292384u>::write(const void *a0, int32_t a1) { return static_cast<int32_t>(g4_kfn_154a810(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // RDI_KFNMAP 0x154a810

// --- hkCrcStreamWriter<unsigned long long, 14514072000185962306ull> ---
template <> hkCrcStreamWriter<unsigned long long, 14514072000185962306ull>::~hkCrcStreamWriter() = default; // trivial D1 (0x183bcc0)
template <> G4HkSret4 hkCrcStreamWriter<unsigned long long, 14514072000185962306ull>::isOk() const { G4HkSret4 ret; g4_kfn_183bda0(&ret); return ret; } // RDI_KFNMAP 0x183bda0
template <> int32_t hkCrcStreamWriter<unsigned long long, 14514072000185962306ull>::write(const void *a0, int32_t a1) { return static_cast<int32_t>(g4_kfn_183bce0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // RDI_KFNMAP 0x183bce0

// --- hkCrc32StreamWriter ---
hkCrc32StreamWriter::~hkCrc32StreamWriter() = default; // trivial D1 (0x154a7e0)

// --- hkCrc64StreamWriter ---
hkCrc64StreamWriter::~hkCrc64StreamWriter() = default; // trivial D1 (0x183bd80)

// --- hkFileSystem::Iterator::Impl ---
hkFileSystem::Iterator::Impl::~Impl() = default; // trivial D1 (0x1546300)

// --- hkAndroidAssetManagerFileSystem ---
hkAndroidAssetManagerFileSystem::~hkAndroidAssetManagerFileSystem() = default; // trivial D1 (0x1546320)
G4HkSret4 hkAndroidAssetManagerFileSystem::openReader(const char *a0, int32_t a1) { G4HkSret4 ret; g4_kfn_1546910(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int8_t>(a1)); return ret; } // RDI_KFNMAP 0x1546910
G4HkSret4 hkAndroidAssetManagerFileSystem::openWriter(const char *a0, int32_t a1) { G4HkSret4 ret; g4_kfn_15462f0(&ret); return ret; } // RDI_KFNMAP 0x15462f0
int32_t hkAndroidAssetManagerFileSystem::stat(const char *a0, void *a1) { return static_cast<int32_t>(g4_kfn_1546ae0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // RDI_KFNMAP 0x1546ae0
G4HkSret4 hkAndroidAssetManagerFileSystem::createIterator(const char *a0, const char *a1) { G4HkSret4 ret; g4_kfn_1546790(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))); return ret; } // RDI_KFNMAP 0x1546790

// --- hkMemoryTrackStreamWriter ---
hkMemoryTrackStreamWriter::~hkMemoryTrackStreamWriter() { g4_kfn_1589d00(reinterpret_cast<void *>(this)); } // D1 0x1589d00
G4HkSret4 hkMemoryTrackStreamWriter::isOk() const { G4HkSret4 ret; g4_kfn_15896e0(&ret); return ret; } // RDI_KFNMAP 0x15896e0
int32_t hkMemoryTrackStreamWriter::write(const void *a0, int32_t a1) { return static_cast<int32_t>(g4r_158a0a0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<uint32_t>(a1))); } // G4R_RECOVERED 0x158a0a0
G4HkSret4 hkMemoryTrackStreamWriter::seekTellSupported() const { G4HkSret4 ret; g4_kfn_15896f0(&ret); return ret; } // RDI_KFNMAP 0x15896f0
G4HkSret4 hkMemoryTrackStreamWriter::seek(int32_t a0, int32_t a1) { G4HkSret4 ret; g4_kfn_1589700(&ret); return ret; } // RDI_KFNMAP 0x1589700
int32_t hkMemoryTrackStreamWriter::vslot_10_tell() const { return static_cast<int32_t>(g4_kfn_1589710(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x1589710
int32_t hkMemoryTrackStreamWriter::clear() { return static_cast<int32_t>(g4_kfn_1589f20(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x1589f20

// --- hkOArchive ---
hkOArchive::~hkOArchive() { g4_kfn_15524d0(reinterpret_cast<void *>(this)); } // D1 0x15524d0

// --- hkOffsetOnlyStreamWriter ---
hkOffsetOnlyStreamWriter::~hkOffsetOnlyStreamWriter() = default; // trivial D1 (0x1a868d0)
G4HkSret4 hkOffsetOnlyStreamWriter::isOk() const { G4HkSret4 ret; g4_kfn_1a86810(&ret); return ret; } // RDI_KFNMAP 0x1a86810
int32_t hkOffsetOnlyStreamWriter::write(const void *a0, int32_t a1) { return static_cast<int32_t>(g4_kfn_1a86820(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // RDI_KFNMAP 0x1a86820
G4HkSret4 hkOffsetOnlyStreamWriter::seekTellSupported() const { G4HkSret4 ret; g4_kfn_1a86840(&ret); return ret; } // RDI_KFNMAP 0x1a86840
G4HkSret4 hkOffsetOnlyStreamWriter::seek(int32_t a0, int32_t a1) { G4HkSret4 ret; g4r_1a86850(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ret)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(a0), static_cast<int32_t>(a1)); return ret; } // G4R_RECOVERED 0x1a86850
int32_t hkOffsetOnlyStreamWriter::vslot_10_tell() const { return static_cast<int32_t>(g4_kfn_1a868c0(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x1a868c0

// --- hkOstream ---
hkOstream::~hkOstream() { g4r_154f5d0(reinterpret_cast<void *>(this)); } // D1 0x154f5d0
int32_t hkOstream::vslot_03_getClassType() const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_154f5b0())); } // RDI_KFNMAP 0x154f5b0

// --- hkErrStream ---
hkErrStream::~hkErrStream() { // x86 0x1546b80: zeroes non-owned m_writer before ~hkOstream()
    m_writer = nullptr;
}

// --- hkLeakDetectAllocator ---
hkLeakDetectAllocator::~hkLeakDetectAllocator() { g4_kfn_1570bc0(reinterpret_cast<void *>(this)); } // D1 0x1570bc0
void * hkLeakDetectAllocator::blockAlloc(int32_t a0) { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_kfn_157ad50(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0)))); } // RDI_KFNMAP 0x157ad50
int32_t hkLeakDetectAllocator::blockFree(void *a0, int32_t a1) { return static_cast<int32_t>(g4_kfn_157a330(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // RDI_KFNMAP 0x157a330
void * hkLeakDetectAllocator::bufAlloc(int &a0) { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_kfn_157ad90(const_cast<void *>(static_cast<const void *>(this)), &a0))); } // RDI_KFNMAP 0x157ad90
int32_t hkLeakDetectAllocator::bufFree(void *a0, int32_t a1) { return static_cast<int32_t>(g4_kfn_157a370(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // RDI_KFNMAP 0x157a370
void * hkLeakDetectAllocator::bufRealloc(void *a0, int32_t a1, int &a2) { return reinterpret_cast<void *>(g4_kfn_157add0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1), &a2)); } // RDI_KFNMAP 0x157add0
int32_t hkLeakDetectAllocator::getMemoryStatistics(void *a0) const { return static_cast<int32_t>(g4_kfn_1579a70(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))))); } // RDI_KFNMAP 0x1579a70
int32_t hkLeakDetectAllocator::getAllocatedSize(const void *a0, int32_t a1) const { return static_cast<int32_t>(g4_kfn_1579a90(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // RDI_KFNMAP 0x1579a90

// --- hkStackTracer ---
hkStackTracer::~hkStackTracer() = default; // trivial D1 (0x1561760)

// --- hkStringObject ---
hkStringObject::~hkStringObject() { g4r_1566820(reinterpret_cast<void *>(this)); } // D1 0x1566820

// --- hkSubStreamWriter ---
hkSubStreamWriter::~hkSubStreamWriter() = default; // trivial D1 (0x18a0950)
G4HkSret4 hkSubStreamWriter::isOk() const { G4HkSret4 ret; g4r_18a0830(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))); return ret; } // G4R_RECOVERED 0x18a0830
int32_t hkSubStreamWriter::write(const void *a0, int32_t a1) { return static_cast<int32_t>(g4r_18a0860(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x18a0860
int32_t hkSubStreamWriter::vslot_07_flush() { return static_cast<int32_t>(g4r_18a0890(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a0890
G4HkSret4 hkSubStreamWriter::seekTellSupported() const { G4HkSret4 ret; g4r_18a08b0(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))); return ret; } // G4R_RECOVERED 0x18a08b0
G4HkSret4 hkSubStreamWriter::seek(int32_t a0, int32_t a1) { G4HkSret4 ret; g4r_18a08e0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(&ret)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(a0), static_cast<int32_t>(a1)); return ret; } // G4R_RECOVERED 0x18a08e0
int32_t hkSubStreamWriter::vslot_10_tell() const { return static_cast<int32_t>(g4r_18a0930(const_cast<void *>(static_cast<const void *>(this)))); } // G4R_RECOVERED 0x18a0930

// --- hkThreadMemory ---
hkThreadMemory::~hkThreadMemory() { g4r_15799f0(reinterpret_cast<void *>(this)); } // D1 0x15799f0
void * hkThreadMemory::blockAlloc(int32_t a0) { return reinterpret_cast<void *>(g4r_1579290(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0))); } // G4R_RECOVERED 0x1579290
int32_t hkThreadMemory::blockFree(void *a0, int32_t a1) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_15794e0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)))); } // G4R_RECOVERED 0x15794e0
void * hkThreadMemory::bufAlloc(int &a0) { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_kfn_15789a0(const_cast<void *>(static_cast<const void *>(this)), &a0))); } // RDI_KFNMAP 0x15789a0
int32_t hkThreadMemory::bufFree(void *a0, int32_t a1) { return static_cast<int32_t>(g4_kfn_15789c0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // RDI_KFNMAP 0x15789c0
void * hkThreadMemory::bufRealloc(void *a0, int32_t a1, int &a2) { return reinterpret_cast<void *>(g4r_1579590(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1), &a2)); } // G4R_RECOVERED 0x1579590
int32_t hkThreadMemory::blockAllocBatch(void **a0, int32_t a1, int32_t a2) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_1578bb0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), reinterpret_cast<void *>(static_cast<uintptr_t>(a1)), static_cast<int32_t>(a2)))); } // G4R_RECOVERED 0x1578bb0
int32_t hkThreadMemory::blockFreeBatch(void **a0, int32_t a1, int32_t a2) { return static_cast<int32_t>(g4r_1578c30(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1), static_cast<int32_t>(a2))); } // G4R_RECOVERED 0x1578c30
int32_t hkThreadMemory::getMemoryStatistics(void *a0) const { return static_cast<int32_t>(g4_kfn_15789f0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)))); } // RDI_KFNMAP 0x15789f0
int32_t hkThreadMemory::getAllocatedSize(const void *a0, int32_t a1) const { return static_cast<int32_t>(g4r_1578b50(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x1578b50
int32_t hkThreadMemory::releaseCachedMemory() { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_1579740(const_cast<void *>(static_cast<const void *>(this))))); } // G4R_RECOVERED 0x1579740

// --- hkTrackerLayoutHandler ---
hkTrackerLayoutHandler::~hkTrackerLayoutHandler() = default; // trivial D1 (0x1a96260)

// --- hkTrackerRefPtrLayoutHandler ---
hkTrackerRefPtrLayoutHandler::~hkTrackerRefPtrLayoutHandler() = default; // trivial D1 (0x1a994f0)
int32_t hkTrackerRefPtrLayoutHandler::getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_1a99510(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x1a99510
int32_t hkTrackerRefPtrLayoutHandler::vslot_06_getSize(const void *a0, void *a1) { return static_cast<int32_t>(g4_kfn_1a994e0()); } // RDI_KFNMAP 0x1a994e0

// --- hkTrackerStringMapLayoutHandler ---
hkTrackerStringMapLayoutHandler::~hkTrackerStringMapLayoutHandler() = default; // trivial D1 (0x1a9c720)
int32_t hkTrackerStringMapLayoutHandler::getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_1a9c7a0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a3)))), const_cast<void *>(static_cast<const void *>(a4))))); } // G4R_RECOVERED 0x1a9c7a0
int32_t hkTrackerStringMapLayoutHandler::vslot_06_getSize(const void *a0, void *a1) { return static_cast<int32_t>(g4_kfn_1a9c710()); } // RDI_KFNMAP 0x1a9c710

// --- hkTrackerTypeLayout ---
hkTrackerTypeLayout::~hkTrackerTypeLayout() { g4_kfn_1a964c0(reinterpret_cast<void *>(this)); } // D1 0x1a964c0

// --- hkTrackerTypeTreeCache ---
hkTrackerTypeTreeCache::~hkTrackerTypeTreeCache() { g4_kfn_1a99700(reinterpret_cast<void *>(this)); } // D1 0x1a99700

// --- hkTrackerLayoutCalculator ---
hkTrackerLayoutCalculator::~hkTrackerLayoutCalculator() { g4_kfn_1a967d0(reinterpret_cast<void *>(this)); } // D1 0x1a967d0

// --- hkTrackerArrayLayoutHandler ---
hkTrackerArrayLayoutHandler::~hkTrackerArrayLayoutHandler() = default; // trivial D1 (0x1a9a380)
int32_t hkTrackerArrayLayoutHandler::getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) { return static_cast<int32_t>(g4r_1a9a4a0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))), const_cast<void *>(static_cast<const void *>(a3)), const_cast<void *>(static_cast<const void *>(a4)))); } // G4R_RECOVERED 0x1a9a4a0
int32_t hkTrackerArrayLayoutHandler::vslot_06_getSize(const void *a0, void *a1) { return static_cast<int32_t>(g4_kfn_1a9a3a0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // RDI_KFNMAP 0x1a9a3a0

// --- hkTrackerEnumLayoutHandler ---
hkTrackerEnumLayoutHandler::~hkTrackerEnumLayoutHandler() = default; // trivial D1 (0x1a99e50)
int32_t hkTrackerEnumLayoutHandler::getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) { g4_kfn_1a99e40(); return 0; } // RDI_KFNMAP 0x1a99e40
int32_t hkTrackerEnumLayoutHandler::vslot_06_getSize(const void *a0, void *a1) { return static_cast<int32_t>(g4_kfn_1a99e70(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // RDI_KFNMAP 0x1a99e70

// --- hkTrackerFlagsLayoutHandler ---
hkTrackerFlagsLayoutHandler::~hkTrackerFlagsLayoutHandler() = default; // trivial D1 (0x1a9c660)
int32_t hkTrackerFlagsLayoutHandler::getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) { g4_kfn_1a9c650(); return 0; } // RDI_KFNMAP 0x1a9c650
int32_t hkTrackerFlagsLayoutHandler::vslot_06_getSize(const void *a0, void *a1) { return static_cast<int32_t>(g4_kfn_1a9c680(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)))); } // RDI_KFNMAP 0x1a9c680

// --- hkTrackerJobQueueDynamicDataLayoutHandler ---
hkTrackerJobQueueDynamicDataLayoutHandler::~hkTrackerJobQueueDynamicDataLayoutHandler() = default; // trivial D1 (0x1a9cb90)
int32_t hkTrackerJobQueueDynamicDataLayoutHandler::getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_1a9cd10(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), const_cast<void *>(static_cast<const void *>(a2)), const_cast<void *>(static_cast<const void *>(a3)), const_cast<void *>(static_cast<const void *>(a4))))); } // G4R_RECOVERED 0x1a9cd10
int32_t hkTrackerJobQueueDynamicDataLayoutHandler::vslot_06_getSize(const void *a0, void *a1) { return static_cast<int32_t>(g4_kfn_1a9cb80()); } // RDI_KFNMAP 0x1a9cb80

// --- hkTrackerJobQueueLayoutHandler ---
hkTrackerJobQueueLayoutHandler::~hkTrackerJobQueueLayoutHandler() = default; // trivial D1 (0x1a9cbb0)
int32_t hkTrackerJobQueueLayoutHandler::getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) { return static_cast<int32_t>(g4r_1a9cbd0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), const_cast<void *>(static_cast<const void *>(a2)), const_cast<void *>(static_cast<const void *>(a3)), const_cast<void *>(static_cast<const void *>(a4)))); } // G4R_RECOVERED 0x1a9cbd0
int32_t hkTrackerJobQueueLayoutHandler::vslot_06_getSize(const void *a0, void *a1) { return static_cast<int32_t>(g4_kfn_1a9cb70()); } // RDI_KFNMAP 0x1a9cb70

// --- hkTrackerPadSpuLayoutHandler ---
hkTrackerPadSpuLayoutHandler::~hkTrackerPadSpuLayoutHandler() = default; // trivial D1 (0x1a98970)
int32_t hkTrackerPadSpuLayoutHandler::getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) { return static_cast<int32_t>(g4_kfn_1a98990(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))), const_cast<void *>(static_cast<const void *>(a3)), const_cast<void *>(static_cast<const void *>(a4)))); } // RDI_KFNMAP 0x1a98990
int32_t hkTrackerPadSpuLayoutHandler::vslot_06_getSize(const void *a0, void *a1) { return static_cast<int32_t>(g4_kfn_1a98960()); } // RDI_KFNMAP 0x1a98960

// --- hkTrackerPointerMapLayoutHandler ---
hkTrackerPointerMapLayoutHandler::~hkTrackerPointerMapLayoutHandler() = default; // trivial D1 (0x1a9a810)
int32_t hkTrackerPointerMapLayoutHandler::getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_1a9a8e0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))), const_cast<void *>(static_cast<const void *>(a3)), const_cast<void *>(static_cast<const void *>(a4))))); } // G4R_RECOVERED 0x1a9a8e0
int32_t hkTrackerPointerMapLayoutHandler::vslot_06_getSize(const void *a0, void *a1) { return static_cast<int32_t>(g4_kfn_1a9a830(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // RDI_KFNMAP 0x1a9a830

// --- hkTrackerQueueLayoutHandler ---
hkTrackerQueueLayoutHandler::~hkTrackerQueueLayoutHandler() = default; // trivial D1 (0x1a9a110)
int32_t hkTrackerQueueLayoutHandler::getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) { return static_cast<int32_t>(g4r_1a9a190(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))), const_cast<void *>(static_cast<const void *>(a3)), const_cast<void *>(static_cast<const void *>(a4)))); } // G4R_RECOVERED 0x1a9a190
int32_t hkTrackerQueueLayoutHandler::vslot_06_getSize(const void *a0, void *a1) { return static_cast<int32_t>(g4_kfn_1a9a100()); } // RDI_KFNMAP 0x1a9a100

// --- hkTrackerScanSnapshot ---
hkTrackerScanSnapshot::~hkTrackerScanSnapshot() { g4_kfn_1a849f0(reinterpret_cast<void *>(this)); } // D1 0x1a849f0

// --- hkTrackerSetLayoutHandler ---
hkTrackerSetLayoutHandler::~hkTrackerSetLayoutHandler() = default; // trivial D1 (0x1a98da0)
int32_t hkTrackerSetLayoutHandler::getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) { return static_cast<int32_t>(g4r_1a98dc0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))), const_cast<void *>(static_cast<const void *>(a3)), const_cast<void *>(static_cast<const void *>(a4)))); } // G4R_RECOVERED 0x1a98dc0
int32_t hkTrackerSetLayoutHandler::vslot_06_getSize(const void *a0, void *a1) { return static_cast<int32_t>(g4_kfn_1a98d90()); } // RDI_KFNMAP 0x1a98d90

// --- hkTrackerStringPtrLayoutHandler ---
hkTrackerStringPtrLayoutHandler::~hkTrackerStringPtrLayoutHandler() = default; // trivial D1 (0x1a99f10)
int32_t hkTrackerStringPtrLayoutHandler::getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4r_1a99f90(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a3)))), const_cast<void *>(static_cast<const void *>(a4))))); } // G4R_RECOVERED 0x1a99f90
int32_t hkTrackerStringPtrLayoutHandler::vslot_06_getSize(const void *a0, void *a1) { return static_cast<int32_t>(g4_kfn_1a99f00()); } // RDI_KFNMAP 0x1a99f00

// --- hkUuidPseudoRandomGenerator ---
hkUuidPseudoRandomGenerator::~hkUuidPseudoRandomGenerator() { g4r_1562270(reinterpret_cast<void *>(this)); } // D1 0x1562270

// --- hkWorldMemoryAvailableWatchDog ---
hkWorldMemoryAvailableWatchDog::~hkWorldMemoryAvailableWatchDog() = default; // trivial D1 (0x172ce00)

template class hkCrcStreamWriter<unsigned int, 3988292384u>;
template class hkCrcStreamWriter<unsigned long long, 14514072000185962306ull>;

namespace {
// (anonymous namespace)::AndroidIter (29A-1: sizeof=24, dsize=24, align=4; _ZTV 0x2096960 (32B, 6 slots))
class AndroidIter : public hkFileSystem::Iterator::Impl {
public:
    struct Self { uint8_t opaque[256]; };
    ~AndroidIter() override; // [0..1] D1=0x1546670 D0=0x1546a40
    int32_t vslot_05_advance(void *a0) override; // [5] 0x15464f0
    uint32_t m_words[4];
};

// (anonymous namespace)::AAReader (29A-2: sizeof=16, dsize=13, align=4; _ZTV 0x2096920 (56B, 12 slots))
class AAReader : public hkSeekableStreamReader {
public:
    struct Self { uint8_t opaque[256]; };
    ~AAReader() override; // [0..1] D1=0x15464a0 D0=0x15469c0
    G4HkSret4 isOk() const override; // [5] 0x15462c0
    int32_t read(void *a0, int32_t a1) override; // [6] 0x1546440
    int32_t peek(void *a0, int32_t a1) override; // [8] 0x15463d0
    int32_t vslot_09_isSeekTellSupported() override; // [9] 0x6b1450
    G4HkSret4 seek(int32_t a0, int32_t a1) override; // [10] 0x1546380
    int32_t tell() const override; // [11] 0x1546340
    uint32_t m_words[1];
    uint8_t m_tailBytes[1];
};

// (anonymous namespace)::PeekStreamReader (29A-2: sizeof=28, dsize=28, align=4; _ZTV 0x20a63e0 (48B, 10 slots))
class PeekStreamReader : public hkStreamReader {
public:
    struct Self { uint8_t opaque[256]; };
    ~PeekStreamReader() override; // [0..1] D1=0x187f090 D0=0x187f100
    G4HkSret4 isOk() const override; // [5] 0x187e880
    int32_t read(void *a0, int32_t a1) override; // [6] 0x187e8d0
    int32_t peek(void *a0, int32_t a1) override; // [8] 0x187f1b0
    int32_t vslot_09_isSeekTellSupported() override; // [9] 0x187e900
    uint32_t m_words[5];
};

// --- (anonymous namespace)::AndroidIter ---
AndroidIter::~AndroidIter() { g4_kfn_1546670(reinterpret_cast<void *>(this)); } // D1 0x1546670
int32_t AndroidIter::vslot_05_advance(void *a0) { return static_cast<int32_t>(g4r_15464f0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))))); } // G4R_RECOVERED 0x15464f0

// --- (anonymous namespace)::AAReader ---
AAReader::~AAReader() { g4_kfn_15464a0(reinterpret_cast<void *>(this)); } // D1 0x15464a0
G4HkSret4 AAReader::isOk() const { G4HkSret4 ret; g4_kfn_15462c0(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))); return ret; } // RDI_KFNMAP 0x15462c0
int32_t AAReader::read(void *a0, int32_t a1) { return static_cast<int32_t>(g4r_1546440(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x1546440
int32_t AAReader::peek(void *a0, int32_t a1) { return static_cast<int32_t>(g4r_15463d0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x15463d0
int32_t AAReader::vslot_09_isSeekTellSupported() { return static_cast<int32_t>(g4_kfn_6b1450(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))))); } // RDI_KFNMAP 0x6b1450
G4HkSret4 AAReader::seek(int32_t a0, int32_t a1) { G4HkSret4 ret; g4r_1546380(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(a0), static_cast<int32_t>(a1)); return ret; } // G4R_RECOVERED 0x1546380
int32_t AAReader::tell() const { return static_cast<int32_t>(g4r_1546340(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))))); } // G4R_RECOVERED 0x1546340

// --- (anonymous namespace)::PeekStreamReader ---
PeekStreamReader::~PeekStreamReader() { g4r_187f090(reinterpret_cast<void *>(this)); } // D1 0x187f090
G4HkSret4 PeekStreamReader::isOk() const { G4HkSret4 ret; g4r_187e880(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))); return ret; } // G4R_RECOVERED 0x187e880
int32_t PeekStreamReader::read(void *a0, int32_t a1) { return static_cast<int32_t>(g4r_187e8d0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x187e8d0
int32_t PeekStreamReader::peek(void *a0, int32_t a1) { return static_cast<int32_t>(g4r_187f1b0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // G4R_RECOVERED 0x187f1b0
int32_t PeekStreamReader::vslot_09_isSeekTellSupported() { return 0; /* unmapped 0x187e900 */ }

} // namespace

extern "C" void *g4_havok_core_anon_vtable_anchor(int which, void *buf) {
    switch (which) {
        case 0: return new (buf) AndroidIter();
        case 1: return new (buf) AAReader();
        case 2: return new (buf) PeekStreamReader();
        default: return nullptr;
    }
}

namespace {
template <typename Base, size_t N> struct TailProbe : Base { uint8_t m_probe[N]; };
void VerifyHavokCoreLayouts() {
    static_assert(sizeof(AAReader) == 16 && alignof(AAReader) == 4, "(anonymous namespace)::AAReader");
    static_assert(sizeof(TailProbe<AAReader, 3>) == 16 && sizeof(TailProbe<AAReader, 4>) == 20, "(anonymous namespace)::AAReader dsize");
    static_assert(sizeof(AndroidIter) == 24 && alignof(AndroidIter) == 4, "(anonymous namespace)::AndroidIter");
    static_assert(sizeof(TailProbe<AndroidIter, 1>) == 28, "(anonymous namespace)::AndroidIter no tail pad");
    static_assert(sizeof(PeekStreamReader) == 28 && alignof(PeekStreamReader) == 4, "(anonymous namespace)::PeekStreamReader");
    static_assert(sizeof(TailProbe<PeekStreamReader, 1>) == 32, "(anonymous namespace)::PeekStreamReader no tail pad");
    static_assert(sizeof(hkAndroidAssetManagerFileSystem) == 8 && alignof(hkAndroidAssetManagerFileSystem) == 4, "hkAndroidAssetManagerFileSystem");
    static_assert(sizeof(TailProbe<hkAndroidAssetManagerFileSystem, 1>) == 12, "hkAndroidAssetManagerFileSystem no tail pad");
    static_assert(sizeof(hkArrayStreamWriter) == 24 && alignof(hkArrayStreamWriter) == 4, "hkArrayStreamWriter");
    static_assert(sizeof(TailProbe<hkArrayStreamWriter, 1>) == 28, "hkArrayStreamWriter no tail pad");
    static_assert(sizeof(hkBaseObject) == 4 && alignof(hkBaseObject) == 4, "hkBaseObject");
    static_assert(sizeof(TailProbe<hkBaseObject, 1>) == 8, "hkBaseObject no tail pad");
    static_assert(sizeof(hkBufferedStreamReader) == 32 && alignof(hkBufferedStreamReader) == 4, "hkBufferedStreamReader");
    static_assert(sizeof(TailProbe<hkBufferedStreamReader, 1>) == 36, "hkBufferedStreamReader no tail pad");
    static_assert(sizeof(hkBufferedStreamWriter) == 28 && alignof(hkBufferedStreamWriter) == 4, "hkBufferedStreamWriter");
    static_assert(sizeof(TailProbe<hkBufferedStreamWriter, 3>) == 28 && sizeof(TailProbe<hkBufferedStreamWriter, 4>) == 32, "hkBufferedStreamWriter dsize");
    static_assert(sizeof(hkContainerDebugAllocator::Allocator) == 4 && alignof(hkContainerDebugAllocator::Allocator) == 4, "hkContainerDebugAllocator::Allocator");
    static_assert(sizeof(TailProbe<hkContainerDebugAllocator::Allocator, 1>) == 8, "hkContainerDebugAllocator::Allocator no tail pad");
    static_assert(sizeof(hkContainerHeapAllocator::Allocator) == 4 && alignof(hkContainerHeapAllocator::Allocator) == 4, "hkContainerHeapAllocator::Allocator");
    static_assert(sizeof(TailProbe<hkContainerHeapAllocator::Allocator, 1>) == 8, "hkContainerHeapAllocator::Allocator no tail pad");
    static_assert(sizeof(hkContainerTempAllocator::Allocator) == 4 && alignof(hkContainerTempAllocator::Allocator) == 4, "hkContainerTempAllocator::Allocator");
    static_assert(sizeof(TailProbe<hkContainerTempAllocator::Allocator, 1>) == 8, "hkContainerTempAllocator::Allocator no tail pad");
    static_assert(sizeof(hkCrc32StreamWriter) == 12 && alignof(hkCrc32StreamWriter) == 4, "hkCrc32StreamWriter");
    static_assert(sizeof(TailProbe<hkCrc32StreamWriter, 1>) == 16, "hkCrc32StreamWriter no tail pad");
    static_assert(sizeof(hkCrc64StreamWriter) == 16 && alignof(hkCrc64StreamWriter) == 4, "hkCrc64StreamWriter");
    static_assert(sizeof(TailProbe<hkCrc64StreamWriter, 1>) == 20, "hkCrc64StreamWriter no tail pad");
    static_assert(sizeof(hkCrcStreamWriter<unsigned int, 3988292384u>) == 12 && alignof(hkCrcStreamWriter<unsigned int, 3988292384u>) == 4, "hkCrcStreamWriter<unsigned int, 3988292384u>");
    static_assert(sizeof(TailProbe<hkCrcStreamWriter<unsigned int, 3988292384u>, 1>) == 16, "hkCrcStreamWriter<unsigned int, 3988292384u> no tail pad");
    static_assert(sizeof(hkCrcStreamWriter<unsigned long long, 14514072000185962306ull>) == 16 && alignof(hkCrcStreamWriter<unsigned long long, 14514072000185962306ull>) == 4, "hkCrcStreamWriter<unsigned long long, 14514072000185962306ull>");
    static_assert(sizeof(TailProbe<hkCrcStreamWriter<unsigned long long, 14514072000185962306ull>, 1>) == 20, "hkCrcStreamWriter<unsigned long long, 14514072000185962306ull> no tail pad");
    static_assert(sizeof(hkDefaultError) == 44 && alignof(hkDefaultError) == 4, "hkDefaultError");
    static_assert(sizeof(TailProbe<hkDefaultError, 1>) == 48, "hkDefaultError no tail pad");
    static_assert(sizeof(hkDefaultMemoryTracker) == 128 && alignof(hkDefaultMemoryTracker) == 4, "hkDefaultMemoryTracker");
    static_assert(sizeof(TailProbe<hkDefaultMemoryTracker, 1>) == 132, "hkDefaultMemoryTracker no tail pad");
    static_assert(sizeof(hkDummyMemoryTrackerImpl) == 4 && alignof(hkDummyMemoryTrackerImpl) == 4, "hkDummyMemoryTrackerImpl");
    static_assert(sizeof(TailProbe<hkDummyMemoryTrackerImpl, 1>) == 8, "hkDummyMemoryTrackerImpl no tail pad");
    static_assert(sizeof(hkDummySingleton) == 8 && alignof(hkDummySingleton) == 4, "hkDummySingleton");
    static_assert(sizeof(TailProbe<hkDummySingleton, 1>) == 12, "hkDummySingleton no tail pad");
    static_assert(sizeof(hkErrStream) == 12 && alignof(hkErrStream) == 4, "hkErrStream");
    static_assert(sizeof(TailProbe<hkErrStream, 1>) == 16, "hkErrStream no tail pad");
    static_assert(sizeof(hkError) == 8 && alignof(hkError) == 4, "hkError");
    static_assert(sizeof(TailProbe<hkError, 1>) == 12, "hkError no tail pad");
    static_assert(sizeof(hkFileSystem) == 8 && alignof(hkFileSystem) == 4, "hkFileSystem");
    static_assert(sizeof(TailProbe<hkFileSystem, 1>) == 12, "hkFileSystem no tail pad");
    static_assert(sizeof(hkFileSystem::Iterator::Impl) == 8 && alignof(hkFileSystem::Iterator::Impl) == 4, "hkFileSystem::Iterator::Impl");
    static_assert(sizeof(TailProbe<hkFileSystem::Iterator::Impl, 1>) == 12, "hkFileSystem::Iterator::Impl no tail pad");
    static_assert(sizeof(hkFixedSizeAllocator) == 60 && alignof(hkFixedSizeAllocator) == 4, "hkFixedSizeAllocator");
    static_assert(sizeof(TailProbe<hkFixedSizeAllocator, 1>) == 64, "hkFixedSizeAllocator no tail pad");
    static_assert(sizeof(hkFreeListAllocator) == 2736 && alignof(hkFreeListAllocator) == 4, "hkFreeListAllocator");
    static_assert(sizeof(TailProbe<hkFreeListAllocator, 1>) == 2740, "hkFreeListAllocator no tail pad");
    static_assert(sizeof(hkFreeListMemorySystem) == 20152 && alignof(hkFreeListMemorySystem) == 4, "hkFreeListMemorySystem");
    static_assert(sizeof(TailProbe<hkFreeListMemorySystem, 1>) == 20156, "hkFreeListMemorySystem no tail pad");
    static_assert(sizeof(hkHardwareInfo) == 16 && alignof(hkHardwareInfo) == 4, "hkHardwareInfo");
    static_assert(sizeof(TailProbe<hkHardwareInfo, 1>) == 20, "hkHardwareInfo no tail pad");
    static_assert(sizeof(hkIArchive) == 16 && alignof(hkIArchive) == 4, "hkIArchive");
    static_assert(sizeof(TailProbe<hkIArchive, 3>) == 16 && sizeof(TailProbe<hkIArchive, 4>) == 20, "hkIArchive dsize");
    static_assert(sizeof(hkIstream) == 12 && alignof(hkIstream) == 4, "hkIstream");
    static_assert(sizeof(TailProbe<hkIstream, 1>) == 16, "hkIstream no tail pad");
    static_assert(sizeof(hkLargeBlockAllocator) == 220 && alignof(hkLargeBlockAllocator) == 4, "hkLargeBlockAllocator");
    static_assert(sizeof(TailProbe<hkLargeBlockAllocator, 1>) == 224, "hkLargeBlockAllocator no tail pad");
    static_assert(sizeof(hkLargeBlockAllocator::FixedMemoryBlockServer) == 20 && alignof(hkLargeBlockAllocator::FixedMemoryBlockServer) == 4, "hkLargeBlockAllocator::FixedMemoryBlockServer");
    static_assert(sizeof(TailProbe<hkLargeBlockAllocator::FixedMemoryBlockServer, 1>) == 24, "hkLargeBlockAllocator::FixedMemoryBlockServer no tail pad");
    static_assert(sizeof(hkLeakDetectAllocator) == 64 && alignof(hkLeakDetectAllocator) == 4, "hkLeakDetectAllocator");
    static_assert(sizeof(TailProbe<hkLeakDetectAllocator, 1>) == 68, "hkLeakDetectAllocator no tail pad");
    static_assert(sizeof(hkLifoAllocator) == 40 && alignof(hkLifoAllocator) == 4, "hkLifoAllocator");
    static_assert(sizeof(TailProbe<hkLifoAllocator, 1>) == 44, "hkLifoAllocator no tail pad");
    static_assert(sizeof(hkLocalFrame) == 8 && alignof(hkLocalFrame) == 4, "hkLocalFrame");
    static_assert(sizeof(TailProbe<hkLocalFrame, 1>) == 12, "hkLocalFrame no tail pad");
    static_assert(sizeof(hkLocalFrameGroup) == 12 && alignof(hkLocalFrameGroup) == 4, "hkLocalFrameGroup");
    static_assert(sizeof(TailProbe<hkLocalFrameGroup, 1>) == 16, "hkLocalFrameGroup no tail pad");
    static_assert(sizeof(hkMallocAllocator) == 16 && alignof(hkMallocAllocator) == 4, "hkMallocAllocator");
    static_assert(sizeof(TailProbe<hkMallocAllocator, 1>) == 20, "hkMallocAllocator no tail pad");
    static_assert(sizeof(hkMemoryAllocator) == 4 && alignof(hkMemoryAllocator) == 4, "hkMemoryAllocator");
    static_assert(sizeof(TailProbe<hkMemoryAllocator, 1>) == 8, "hkMemoryAllocator no tail pad");
    static_assert(sizeof(hkMemoryAllocator::ExtendedInterface) == 4 && alignof(hkMemoryAllocator::ExtendedInterface) == 4, "hkMemoryAllocator::ExtendedInterface");
    static_assert(sizeof(TailProbe<hkMemoryAllocator::ExtendedInterface, 1>) == 8, "hkMemoryAllocator::ExtendedInterface no tail pad");
    static_assert(sizeof(hkMemoryStreamReader) == 28 && alignof(hkMemoryStreamReader) == 4, "hkMemoryStreamReader");
    static_assert(sizeof(TailProbe<hkMemoryStreamReader, 3>) == 28 && sizeof(TailProbe<hkMemoryStreamReader, 4>) == 32, "hkMemoryStreamReader dsize");
    static_assert(sizeof(hkMemorySystem) == 4 && alignof(hkMemorySystem) == 4, "hkMemorySystem");
    static_assert(sizeof(TailProbe<hkMemorySystem, 1>) == 8, "hkMemorySystem no tail pad");
    static_assert(sizeof(hkMemoryTrackStreamReader) == 24 && alignof(hkMemoryTrackStreamReader) == 4, "hkMemoryTrackStreamReader");
    static_assert(sizeof(TailProbe<hkMemoryTrackStreamReader, 3>) == 24 && sizeof(TailProbe<hkMemoryTrackStreamReader, 4>) == 28, "hkMemoryTrackStreamReader dsize");
    static_assert(sizeof(hkMemoryTrackStreamWriter) == 16 && alignof(hkMemoryTrackStreamWriter) == 4, "hkMemoryTrackStreamWriter");
    static_assert(sizeof(TailProbe<hkMemoryTrackStreamWriter, 1>) == 20, "hkMemoryTrackStreamWriter no tail pad");
    static_assert(sizeof(hkMemoryTracker) == 4 && alignof(hkMemoryTracker) == 4, "hkMemoryTracker");
    static_assert(sizeof(TailProbe<hkMemoryTracker, 1>) == 8, "hkMemoryTracker no tail pad");
    static_assert(sizeof(hkMonitorStreamColorTable) == 24 && alignof(hkMonitorStreamColorTable) == 4, "hkMonitorStreamColorTable");
    static_assert(sizeof(TailProbe<hkMonitorStreamColorTable, 1>) == 28, "hkMonitorStreamColorTable no tail pad");
    static_assert(sizeof(hkOArchive) == 16 && alignof(hkOArchive) == 4, "hkOArchive");
    static_assert(sizeof(TailProbe<hkOArchive, 3>) == 16 && sizeof(TailProbe<hkOArchive, 4>) == 20, "hkOArchive dsize");
    static_assert(sizeof(hkOffsetOnlyStreamWriter) == 16 && alignof(hkOffsetOnlyStreamWriter) == 4, "hkOffsetOnlyStreamWriter");
    static_assert(sizeof(TailProbe<hkOffsetOnlyStreamWriter, 1>) == 20, "hkOffsetOnlyStreamWriter no tail pad");
    static_assert(sizeof(hkOstream) == 12 && alignof(hkOstream) == 4, "hkOstream");
    static_assert(sizeof(TailProbe<hkOstream, 1>) == 16, "hkOstream no tail pad");
    static_assert(sizeof(hkRecallAllocator) == 44 && alignof(hkRecallAllocator) == 4, "hkRecallAllocator");
    static_assert(sizeof(TailProbe<hkRecallAllocator, 1>) == 48, "hkRecallAllocator no tail pad");
    static_assert(sizeof(hkReferencedObject) == 8 && alignof(hkReferencedObject) == 4, "hkReferencedObject");
    static_assert(sizeof(TailProbe<hkReferencedObject, 1>) == 12, "hkReferencedObject no tail pad");
    static_assert(sizeof(hkReferencedObjectLock) == 36 && alignof(hkReferencedObjectLock) == 4, "hkReferencedObjectLock");
    static_assert(sizeof(TailProbe<hkReferencedObjectLock, 1>) == 40, "hkReferencedObjectLock no tail pad");
    static_assert(sizeof(hkSeekableStreamReader) == 8 && alignof(hkSeekableStreamReader) == 4, "hkSeekableStreamReader");
    static_assert(sizeof(TailProbe<hkSeekableStreamReader, 1>) == 12, "hkSeekableStreamReader no tail pad");
    static_assert(sizeof(hkSimpleLocalFrame) == 112 && alignof(hkSimpleLocalFrame) == 16, "hkSimpleLocalFrame");
    static_assert(sizeof(TailProbe<hkSimpleLocalFrame, 8>) == 112 && sizeof(TailProbe<hkSimpleLocalFrame, 9>) == 128, "hkSimpleLocalFrame dsize");
    static_assert(sizeof(hkSolverAllocator) == 556 && alignof(hkSolverAllocator) == 4, "hkSolverAllocator");
    static_assert(sizeof(TailProbe<hkSolverAllocator, 1>) == 560, "hkSolverAllocator no tail pad");
    static_assert(sizeof(hkStackTracer) == 4 && alignof(hkStackTracer) == 4, "hkStackTracer");
    static_assert(sizeof(TailProbe<hkStackTracer, 1>) == 8, "hkStackTracer no tail pad");
    static_assert(sizeof(hkStreamReader) == 8 && alignof(hkStreamReader) == 4, "hkStreamReader");
    static_assert(sizeof(TailProbe<hkStreamReader, 1>) == 12, "hkStreamReader no tail pad");
    static_assert(sizeof(hkStreamWriter) == 8 && alignof(hkStreamWriter) == 4, "hkStreamWriter");
    static_assert(sizeof(TailProbe<hkStreamWriter, 1>) == 12, "hkStreamWriter no tail pad");
    static_assert(sizeof(hkStringObject) == 12 && alignof(hkStringObject) == 4, "hkStringObject");
    static_assert(sizeof(TailProbe<hkStringObject, 1>) == 16, "hkStringObject no tail pad");
    static_assert(sizeof(hkSubStreamWriter) == 16 && alignof(hkSubStreamWriter) == 4, "hkSubStreamWriter");
    static_assert(sizeof(TailProbe<hkSubStreamWriter, 1>) == 20, "hkSubStreamWriter no tail pad");
    static_assert(sizeof(hkThreadMemory) == 296 && alignof(hkThreadMemory) == 4, "hkThreadMemory");
    static_assert(sizeof(TailProbe<hkThreadMemory, 1>) == 300, "hkThreadMemory no tail pad");
    static_assert(sizeof(hkTrackerArrayLayoutHandler) == 8 && alignof(hkTrackerArrayLayoutHandler) == 4, "hkTrackerArrayLayoutHandler");
    static_assert(sizeof(TailProbe<hkTrackerArrayLayoutHandler, 1>) == 12, "hkTrackerArrayLayoutHandler no tail pad");
    static_assert(sizeof(hkTrackerEnumLayoutHandler) == 8 && alignof(hkTrackerEnumLayoutHandler) == 4, "hkTrackerEnumLayoutHandler");
    static_assert(sizeof(TailProbe<hkTrackerEnumLayoutHandler, 1>) == 12, "hkTrackerEnumLayoutHandler no tail pad");
    static_assert(sizeof(hkTrackerFlagsLayoutHandler) == 8 && alignof(hkTrackerFlagsLayoutHandler) == 4, "hkTrackerFlagsLayoutHandler");
    static_assert(sizeof(TailProbe<hkTrackerFlagsLayoutHandler, 1>) == 12, "hkTrackerFlagsLayoutHandler no tail pad");
    static_assert(sizeof(hkTrackerJobQueueDynamicDataLayoutHandler) == 8 && alignof(hkTrackerJobQueueDynamicDataLayoutHandler) == 4, "hkTrackerJobQueueDynamicDataLayoutHandler");
    static_assert(sizeof(TailProbe<hkTrackerJobQueueDynamicDataLayoutHandler, 1>) == 12, "hkTrackerJobQueueDynamicDataLayoutHandler no tail pad");
    static_assert(sizeof(hkTrackerJobQueueLayoutHandler) == 8 && alignof(hkTrackerJobQueueLayoutHandler) == 4, "hkTrackerJobQueueLayoutHandler");
    static_assert(sizeof(TailProbe<hkTrackerJobQueueLayoutHandler, 1>) == 12, "hkTrackerJobQueueLayoutHandler no tail pad");
    static_assert(sizeof(hkTrackerLayoutCalculator) == 64 && alignof(hkTrackerLayoutCalculator) == 4, "hkTrackerLayoutCalculator");
    static_assert(sizeof(TailProbe<hkTrackerLayoutCalculator, 1>) == 68, "hkTrackerLayoutCalculator no tail pad");
    static_assert(sizeof(hkTrackerLayoutHandler) == 8 && alignof(hkTrackerLayoutHandler) == 4, "hkTrackerLayoutHandler");
    static_assert(sizeof(TailProbe<hkTrackerLayoutHandler, 1>) == 12, "hkTrackerLayoutHandler no tail pad");
    static_assert(sizeof(hkTrackerPadSpuLayoutHandler) == 8 && alignof(hkTrackerPadSpuLayoutHandler) == 4, "hkTrackerPadSpuLayoutHandler");
    static_assert(sizeof(TailProbe<hkTrackerPadSpuLayoutHandler, 1>) == 12, "hkTrackerPadSpuLayoutHandler no tail pad");
    static_assert(sizeof(hkTrackerPointerMapLayoutHandler) == 8 && alignof(hkTrackerPointerMapLayoutHandler) == 4, "hkTrackerPointerMapLayoutHandler");
    static_assert(sizeof(TailProbe<hkTrackerPointerMapLayoutHandler, 1>) == 12, "hkTrackerPointerMapLayoutHandler no tail pad");
    static_assert(sizeof(hkTrackerQueueLayoutHandler) == 8 && alignof(hkTrackerQueueLayoutHandler) == 4, "hkTrackerQueueLayoutHandler");
    static_assert(sizeof(TailProbe<hkTrackerQueueLayoutHandler, 1>) == 12, "hkTrackerQueueLayoutHandler no tail pad");
    static_assert(sizeof(hkTrackerRefPtrLayoutHandler) == 8 && alignof(hkTrackerRefPtrLayoutHandler) == 4, "hkTrackerRefPtrLayoutHandler");
    static_assert(sizeof(TailProbe<hkTrackerRefPtrLayoutHandler, 1>) == 12, "hkTrackerRefPtrLayoutHandler no tail pad");
    static_assert(sizeof(hkTrackerScanSnapshot) == 224 && alignof(hkTrackerScanSnapshot) == 4, "hkTrackerScanSnapshot");
    static_assert(sizeof(TailProbe<hkTrackerScanSnapshot, 1>) == 228, "hkTrackerScanSnapshot no tail pad");
    static_assert(sizeof(hkTrackerSetLayoutHandler) == 8 && alignof(hkTrackerSetLayoutHandler) == 4, "hkTrackerSetLayoutHandler");
    static_assert(sizeof(TailProbe<hkTrackerSetLayoutHandler, 1>) == 12, "hkTrackerSetLayoutHandler no tail pad");
    static_assert(sizeof(hkTrackerStringMapLayoutHandler) == 8 && alignof(hkTrackerStringMapLayoutHandler) == 4, "hkTrackerStringMapLayoutHandler");
    static_assert(sizeof(TailProbe<hkTrackerStringMapLayoutHandler, 1>) == 12, "hkTrackerStringMapLayoutHandler no tail pad");
    static_assert(sizeof(hkTrackerStringPtrLayoutHandler) == 8 && alignof(hkTrackerStringPtrLayoutHandler) == 4, "hkTrackerStringPtrLayoutHandler");
    static_assert(sizeof(TailProbe<hkTrackerStringPtrLayoutHandler, 1>) == 12, "hkTrackerStringPtrLayoutHandler no tail pad");
    static_assert(sizeof(hkTrackerTypeLayout) == 44 && alignof(hkTrackerTypeLayout) == 4, "hkTrackerTypeLayout");
    static_assert(sizeof(TailProbe<hkTrackerTypeLayout, 1>) == 48, "hkTrackerTypeLayout no tail pad");
    static_assert(sizeof(hkTrackerTypeTreeCache) == 196 && alignof(hkTrackerTypeTreeCache) == 4, "hkTrackerTypeTreeCache");
    static_assert(sizeof(TailProbe<hkTrackerTypeTreeCache, 1>) == 200, "hkTrackerTypeTreeCache no tail pad");
    static_assert(sizeof(hkUuidPseudoRandomGenerator) == 16 && alignof(hkUuidPseudoRandomGenerator) == 4, "hkUuidPseudoRandomGenerator");
    static_assert(sizeof(TailProbe<hkUuidPseudoRandomGenerator, 1>) == 20, "hkUuidPseudoRandomGenerator no tail pad");
    static_assert(sizeof(hkWorldMemoryAvailableWatchDog) == 8 && alignof(hkWorldMemoryAvailableWatchDog) == 4, "hkWorldMemoryAvailableWatchDog");
    static_assert(sizeof(TailProbe<hkWorldMemoryAvailableWatchDog, 1>) == 12, "hkWorldMemoryAvailableWatchDog no tail pad");
}
} // namespace


// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12a: Havok Core / Serialize / Geom / SceneData / DisplayMesh) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2054CB8, _ZTV12hkBaseObject, 8); // [ZTV_PRIMARY] 0x2054cb8
G4_BIND_VTABLE(off_20968B0, _ZTV25hkMonitorStreamColorTable, 8); // [ZTV_PRIMARY] 0x20968b0
G4_BIND_VTABLE(off_2096928, _ZTVN12_GLOBAL__N_18AAReaderE, 8); // [ZTV_PRIMARY] 0x2096928
G4_BIND_VTABLE(off_2096968, _ZTVN12_GLOBAL__N_111AndroidIterE, 8); // [ZTV_PRIMARY] 0x2096968
G4_BIND_VTABLE(off_2096A08, _ZTV31hkAndroidAssetManagerFileSystem, 8); // [ZTV_PRIMARY] 0x2096a08
G4_BIND_VTABLE(off_2096A48, _ZTV11hkErrStream, 8); // [ZTV_PRIMARY] 0x2096a48
G4_BIND_VTABLE(off_2096AE8, _ZTVN17hkMemoryAllocator17ExtendedInterfaceE, 8); // [ZTV_PRIMARY] 0x2096ae8
G4_BIND_VTABLE(off_2096B28, _ZTV19hkFreeListAllocator, 8); // [ZTV_PRIMARY] 0x2096b28
G4_BIND_VTABLE(off_2096B8C, _ZTV19hkFreeListAllocator, 108); // [ZTV_MI_1] 0x2096b8c
G4_BIND_VTABLE(off_2096C88, _ZTV19hkCrc32StreamWriter, 8); // [ZTV_PRIMARY] 0x2096c88
G4_BIND_VTABLE(off_2096CE8, _ZTV17hkMallocAllocator, 8); // [ZTV_PRIMARY] 0x2096ce8
G4_BIND_VTABLE(off_2096D68, _ZTV18hkReferencedObject, 8); // [ZTV_PRIMARY] 0x2096d68
G4_BIND_VTABLE(off_2096D88, _ZTV22hkReferencedObjectLock, 8); // [ZTV_PRIMARY] 0x2096d88
G4_BIND_VTABLE(off_2096DC8, _ZTV14hkMemorySystem, 8); // [ZTV_PRIMARY] 0x2096dc8
G4_BIND_VTABLE(off_2096EB0, _ZTV9hkOstream, 8); // [ZTV_PRIMARY] 0x2096eb0
G4_BIND_VTABLE(off_2096F08, _ZTV17hkMemoryAllocator, 8); // [ZTV_PRIMARY] 0x2096f08
G4_BIND_VTABLE(off_2096F68, _ZTV22hkBufferedStreamWriter, 8); // [ZTV_PRIMARY] 0x2096f68
G4_BIND_VTABLE(off_2096FC8, _ZTV16hkDummySingleton, 8); // [ZTV_PRIMARY] 0x2096fc8
G4_BIND_VTABLE(off_2097028, _ZTV10hkOArchive, 8); // [ZTV_PRIMARY] 0x2097028
G4_BIND_VTABLE(off_2097068, _ZTVN24hkContainerTempAllocator9AllocatorE, 8); // [ZTV_PRIMARY] 0x2097068
G4_BIND_VTABLE(off_20970A8, _ZTVN25hkContainerDebugAllocator9AllocatorE, 8); // [ZTV_PRIMARY] 0x20970a8
G4_BIND_VTABLE(off_20970E8, _ZTVN24hkContainerHeapAllocator9AllocatorE, 8); // [ZTV_PRIMARY] 0x20970e8
G4_BIND_VTABLE(off_20971C8, _ZTV14hkDefaultError, 8); // [ZTV_PRIMARY] 0x20971c8
G4_BIND_VTABLE(off_2097228, _ZTV22hkFreeListMemorySystem, 8); // [ZTV_PRIMARY] 0x2097228
G4_BIND_VTABLE(off_20972F0, _ZTV13hkStackTracer, 8); // [ZTV_PRIMARY] 0x20972f0
G4_BIND_VTABLE(off_2097328, _ZTV27hkUuidPseudoRandomGenerator, 8); // [ZTV_PRIMARY] 0x2097328
G4_BIND_VTABLE(off_2097368, _ZTV15hkLifoAllocator, 8); // [ZTV_PRIMARY] 0x2097368
G4_BIND_VTABLE(off_20974A8, _ZTV14hkStringObject, 8); // [ZTV_PRIMARY] 0x20974a8
G4_BIND_VTABLE(off_2097508, _ZTVN21hkLargeBlockAllocator22FixedMemoryBlockServerE, 8); // [ZTV_PRIMARY] 0x2097508
G4_BIND_VTABLE(off_2097548, _ZTV21hkLargeBlockAllocator, 8); // [ZTV_PRIMARY] 0x2097548
G4_BIND_VTABLE(off_20975A8, _ZTV21hkLargeBlockAllocator, 104); // [ZTV_MI_1] 0x20975a8
G4_BIND_VTABLE(off_20975E8, _ZTV14hkThreadMemory, 8); // [ZTV_PRIMARY] 0x20975e8
G4_BIND_VTABLE(off_2097648, _ZTV21hkLeakDetectAllocator, 8); // [ZTV_PRIMARY] 0x2097648
G4_BIND_VTABLE(off_20976A8, _ZTV20hkFixedSizeAllocator, 8); // [ZTV_PRIMARY] 0x20976a8
G4_BIND_VTABLE(off_2097748, _ZTV22hkBufferedStreamReader, 8); // [ZTV_PRIMARY] 0x2097748
G4_BIND_VTABLE(off_2097850, _ZTV17hkLocalFrameGroup, 8); // [ZTV_PRIMARY] 0x2097850
G4_BIND_VTABLE(off_2097988, _ZTV17hkRecallAllocator, 8); // [ZTV_PRIMARY] 0x2097988
G4_BIND_VTABLE(off_20979E8, _ZTV17hkSolverAllocator, 8); // [ZTV_PRIMARY] 0x20979e8
G4_BIND_VTABLE(off_2097A48, _ZTV25hkMemoryTrackStreamWriter, 8); // [ZTV_PRIMARY] 0x2097a48
G4_BIND_VTABLE(off_2097A88, _ZTV19hkArrayStreamWriter, 8); // [ZTV_PRIMARY] 0x2097a88
G4_BIND_VTABLE(off_2097AC8, _ZTV25hkMemoryTrackStreamReader, 8); // [ZTV_PRIMARY] 0x2097ac8
G4_BIND_VTABLE(off_2097BC8, _ZTV18hkSimpleLocalFrame, 8); // [ZTV_PRIMARY] 0x2097bc8
G4_BIND_VTABLE(off_20A32E8, _ZTV19hkCrc64StreamWriter, 8); // [ZTV_PRIMARY] 0x20a32e8
G4_BIND_VTABLE(off_20A63E8, _ZTVN12_GLOBAL__N_116PeekStreamReaderE, 8); // [ZTV_PRIMARY] 0x20a63e8
G4_BIND_VTABLE(off_20B0E68, _ZTV14hkHardwareInfo, 8); // [ZTV_PRIMARY] 0x20b0e68
G4_BIND_VTABLE(off_20B1080, _ZTV21hkTrackerScanSnapshot, 8); // [ZTV_PRIMARY] 0x20b1080
G4_BIND_VTABLE(off_20B10A8, _ZTV10hkIArchive, 8); // [ZTV_PRIMARY] 0x20b10a8
G4_BIND_VTABLE(off_20B10E8, _ZTV24hkOffsetOnlyStreamWriter, 8); // [ZTV_PRIMARY] 0x20b10e8
G4_BIND_VTABLE(off_20B1130, _ZTV9hkIstream, 8); // [ZTV_PRIMARY] 0x20b1130
G4_BIND_VTABLE(off_20B1168, _ZTV20hkMemoryStreamReader, 8); // [ZTV_PRIMARY] 0x20b1168
G4_BIND_VTABLE(off_20B1228, _ZTV15hkMemoryTracker, 8); // [ZTV_PRIMARY] 0x20b1228
G4_BIND_VTABLE(off_20B1268, _ZTV22hkDefaultMemoryTracker, 8); // [ZTV_PRIMARY] 0x20b1268
G4_BIND_VTABLE(off_20B12C8, _ZTV19hkTrackerTypeLayout, 8); // [ZTV_PRIMARY] 0x20b12c8
G4_BIND_VTABLE(off_20B1310, _ZTV25hkTrackerLayoutCalculator, 8); // [ZTV_PRIMARY] 0x20b1310
G4_BIND_VTABLE(off_20B1348, _ZTV28hkTrackerPadSpuLayoutHandler, 8); // [ZTV_PRIMARY] 0x20b1348
G4_BIND_VTABLE(off_20B1388, _ZTV24hkDummyMemoryTrackerImpl, 8); // [ZTV_PRIMARY] 0x20b1388
G4_BIND_VTABLE(off_20B13E8, _ZTV25hkTrackerSetLayoutHandler, 8); // [ZTV_PRIMARY] 0x20b13e8
G4_BIND_VTABLE(off_20B1428, _ZTV28hkTrackerRefPtrLayoutHandler, 8); // [ZTV_PRIMARY] 0x20b1428
G4_BIND_VTABLE(off_20B1458, _ZTV22hkTrackerTypeTreeCache, 8); // [ZTV_PRIMARY] 0x20b1458
G4_BIND_VTABLE(off_20B1488, _ZTV26hkTrackerEnumLayoutHandler, 8); // [ZTV_PRIMARY] 0x20b1488
G4_BIND_VTABLE(off_20B14C8, _ZTV31hkTrackerStringPtrLayoutHandler, 8); // [ZTV_PRIMARY] 0x20b14c8
G4_BIND_VTABLE(off_20B1508, _ZTV27hkTrackerQueueLayoutHandler, 8); // [ZTV_PRIMARY] 0x20b1508
G4_BIND_VTABLE(off_20B1548, _ZTV27hkTrackerArrayLayoutHandler, 8); // [ZTV_PRIMARY] 0x20b1548
G4_BIND_VTABLE(off_20B1588, _ZTV32hkTrackerPointerMapLayoutHandler, 8); // [ZTV_PRIMARY] 0x20b1588
G4_BIND_VTABLE(off_20B15C8, _ZTV27hkTrackerFlagsLayoutHandler, 8); // [ZTV_PRIMARY] 0x20b15c8
G4_BIND_VTABLE(off_20B1608, _ZTV31hkTrackerStringMapLayoutHandler, 8); // [ZTV_PRIMARY] 0x20b1608
G4_BIND_VTABLE(off_20B1648, _ZTV30hkTrackerJobQueueLayoutHandler, 8); // [ZTV_PRIMARY] 0x20b1648
G4_BIND_VTABLE(off_20B1688, _ZTV41hkTrackerJobQueueDynamicDataLayoutHandler, 8); // [ZTV_PRIMARY] 0x20b1688
// Bound 68 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
