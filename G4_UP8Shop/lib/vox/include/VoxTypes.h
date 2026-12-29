#pragma once

// Phase 2 Wave 25B (VOX-1..4): Complete 100% ZERO-PCH C++ class recovery for
// ALL 72 polymorphic `vox::*` classes (68 top-level + 4 `vox::vs::*` stream classes).
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86 ELF),
//               wave25b_pch_vox_glf blueprint, and wave25b_27_slot_binding_audit.
//
// Preserved ARM32 ABI & zero-mangling-churn invariants:
//   1. Distinct nested `struct Self { uint8_t opaque[256]; };` + `static` legacy decls
//      preserve 100% of RelocatedDataInit.cpp, GlobalSymbols.cpp, DecompStaticVars.cpp,
//      and Recovered/*.c symbol mangling.
//   2. `vox::DriverCallbackSourceInterface::{GetGain, GetPitch}` stay `virtual double`
//      (matching hot audio callers recovered_slots.c:331965,331997 / commit 23ceed62).
//   3. `vox::CustomDSP` defines `virtual ~CustomDSP() = 0;` (matching x86 __cxa_pure_virtual
//      at slots [0..1]) with an empty out-of-line definition in VoxTypes.cpp.
//   4. `vox::DecoderCursorInterface` preserves `dsize == 29` so `vox::DecoderRawCursor`
//      packs `bool m_rawCursorFlag1d` at offset +29 (`sizeof == 32, dsize == 30`).
//   5. All 64-bit handle IDs at 4-mod-8 offsets are split into `uint32_t lo/hi`
//      to maintain `alignof == 4` on ARM32 AAPCS.
//   6. Zero conflicts with TU20MiddlewareTypes.h (`vox::vs::VSSound/VSEvent*`);
//      exposes real `vox::MinibusDataGeneratorInterface` unblocking Wave 30A-rem.

#include "Core/Utils/DecompTypes.h"

#include <cstddef>
#include <cstdint>

namespace vox {

// Forward declarations (all 72 polymorphic classes)
class Handle;
class Handlable;
class DataHandle;
class EmitterHandle;
class DataObj;
class VoxCallback;
class VoxEmitterStateChangedCallback;
class Group;
class SegmentGroup;
class RandomGroup;
class SequentialGroup;
class FileInterface;
class FileLimited;
class FileArchive;
class FileSystemInterface;
class FileSystemStdio;
class VoxFolderArchive;
class CZipReader;
class VoxArchive;
class StreamInterface;
class StreamCursorInterface;
class StreamCFile;
class StreamCFileCursor;
class StreamMemoryBuffer;
class StreamMemoryBufferCursor;
class StreamNativeSegmentCursor;
class StreamNativeSegment;
class DecoderInterface;
class DecoderCursorInterface;
class DecoderRaw;
class DecoderRawCursor;
class DecoderMPC8;
class DecoderMPC8Cursor;
class DecoderMSWavCursor;
class DecoderMSWav;
class DecoderStbVorbis;
class DecoderStbVorbisCursor;
class DecoderNative;
class VoxMSWavSubDecoder;
class VoxMSWavSubDecoderPCM;
class VoxMSWavSubDecoderIMAADPCM;
class VoxMSWavSubDecoderMSADPCM;
class VoxNativeSubDecoder;
class DecoderNativeCursor;
class VoxNativeSubDecoderPCM;
class VoxNativeSubDecoderIMAADPCM;
class VoxNativeSubDecoderMSADPCM;
class VoxNativeSubDecoderMPC;
class NativeSubDecoderState;
class NativeSubDecoderPCMState;
class NativeSubDecoderIMAADPCMState;
class NativeSubDecoderMSADPCMState;
class NativeSubDecoderMPCState;
class CustomDSP;
class ReverbHQC;
class ReverbHQ;
class MiniBus;
class MiniAuxBus;
class MiniBusManager;
class MinibusDataGeneratorInterface;
class DriverSourceParam;
class DriverSourceInterface;
class EmitterObj;
class DriverCallbackSourceInterface;
class SourceDataGenerator;
class DriverInterface;
class DriverCallbackInterface;
class DriverAndroid;
namespace vs {
class VSStream;
class VSStreamCursor;
class VSFileStreamCursor;
class VSBufferStreamCursor;
} // namespace vs

// [VOX-1] vox::Handle (0x204a0c8, 6 slots, 0 pure, sizeof=32, dsize=32, align=4) [anon x86 vtable]
class Handle {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~Handle(); // [0] D1: 0x5e6070, [1] D0: 0x5e7690
    virtual uint64_t GetId(); // [2] 0x5e6090 (RDI)
    virtual void * GetObject(); // [3] 0x5e60a0 (RDI)
    virtual void GetCookie(uint32_t *outA, uint32_t *outB); // [4] 0x5e60b0 (RDI)
    virtual void SetCookie(uint32_t a, uint32_t b); // [5] 0x5e60d0 (RDI)

    uint32_t m_idLo;       // +0x04 (split uint64_t m_id for ARM32 align==4)
    uint32_t m_idHi;       // +0x08
    uint32_t m_cookie0;    // +0x0c
    uint32_t m_cookie1;    // +0x10
    void    *m_object;     // +0x14
    uint32_t m_handleTail[2]; // +0x18..+0x1f

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static bool opEq(vox::Handle::Self *self, const vox::Handle::Self *a2);
};

// [VOX-1] vox::Handlable (0x208d8c8, 4 slots, 0 pure, sizeof=24, dsize=24, align=4)
class Handlable {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~Handlable(); // [0] D1: 0x1037f70, [1] D0: 0x1038000
    virtual void Retain(); // [2] 0x1021180 (RDI)
    virtual void Release(); // [3] 0x1021130 (RDI)

    uint32_t m_idLo;       // +0x04 (split uint64_t m_id for ARM32 align==4)
    uint32_t m_idHi;       // +0x08
    int32_t  m_refCount;   // +0x0c
    uint32_t m_flags10;    // +0x10
    void    *m_mutex;      // +0x14 (vox::Mutex)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static pthread_mutex_t * Release(pthread_mutex_t **self);
    static pthread_mutex_t * Retain(pthread_mutex_t **self);
    static void Destroy(pthread_mutex_t **self);
    static void Destroy_ea1038000(pthread_mutex_t **self);
};

// [VOX-1] vox::DataHandle (0x208d888, 6 slots, 0 pure, sizeof=32, dsize=32, align=4)
class DataHandle : public Handle {
public:
    struct Self { uint8_t opaque[256]; };

    ~DataHandle() override; // [0] D1: 0x1026790, [1] D0: 0x10267f0

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static vox::DataHandle::Self * Construct(vox::DataHandle::Self *self, const vox::DataHandle::Self *a2);
    static vox::DataHandle::Self * opAssign(vox::DataHandle::Self *self, const vox::DataHandle::Self *a2);
    static void Destroy(vox::DataHandle::Self *self);
    static void Destroy_ea10267f0(vox::DataHandle::Self *self);
    static struct vox::DataHandle::Self *Construct( vox::DataHandle::Self *self, int64_t a2, vox::VoxEngineInternal::Self **a3, vox::Handlable::Self *a4, unsigned int a5, unsigned int a6);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline vox::DataHandle::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((vox::DataHandle::Self *(*)(vox::DataHandle::Self *, int64_t, vox::VoxEngineInternal::Self **, vox::Handlable::Self *, unsigned int, unsigned int))vox::DataHandle::Construct)(g4_arg_cast<vox::DataHandle::Self *>(a1), (int64_t)(a2), g4_arg_cast<vox::VoxEngineInternal::Self **>(a3), g4_arg_cast<vox::Handlable::Self *>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<unsigned int>(a6)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::DataHandle::Self *>::value && g4_can_pass<A2, const vox::DataHandle::Self *>::value)), int>::type = 0> static inline vox::DataHandle::Self * opAssign(A1 a1, A2 a2) { return vox::DataHandle::opAssign(g4_arg_cast<vox::DataHandle::Self *>(a1), g4_arg_cast<const vox::DataHandle::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::DataHandle::Self *>::value && g4_can_pass<A2, const vox::DataHandle::Self *>::value)), int>::type = 0> static inline vox::DataHandle::Self * Construct(A1 a1, A2 a2) { return vox::DataHandle::Construct(g4_arg_cast<vox::DataHandle::Self *>(a1), g4_arg_cast<const vox::DataHandle::Self *>(a2)); }
};

// [VOX-1] vox::EmitterHandle (0x208d8a8, 6 slots, 0 pure, sizeof=32, dsize=32, align=4)
class EmitterHandle : public Handle {
public:
    struct Self { uint8_t opaque[256]; };

    ~EmitterHandle() override; // [0] D1: 0x1025e20, [1] D0: 0x1025e80

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static vox::EmitterHandle::Self * Construct(vox::EmitterHandle::Self *self, const vox::EmitterHandle::Self *a2);
    static vox::EmitterHandle::Self * opAssign(vox::EmitterHandle::Self *self, const vox::EmitterHandle::Self *a2);
    static void Destroy(vox::EmitterHandle::Self *self);
    static void Destroy_ea1025e80(vox::EmitterHandle::Self *self);
    static struct vox::EmitterHandle::Self *Construct( vox::EmitterHandle::Self *self, int64_t a2, vox::VoxEngineInternal::Self **a3, vox::Handlable::Self *a4, unsigned int a5, unsigned int a6);
    static inline void Destroy() { vox::EmitterHandle::Destroy(g4_arg_cast<vox::EmitterHandle::Self *>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::EmitterHandle::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { vox::EmitterHandle::Destroy(g4_arg_cast<vox::EmitterHandle::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline vox::EmitterHandle::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((vox::EmitterHandle::Self *(*)(vox::EmitterHandle::Self *, int64_t, vox::VoxEngineInternal::Self **, vox::Handlable::Self *, unsigned int, unsigned int))vox::EmitterHandle::Construct)(g4_arg_cast<vox::EmitterHandle::Self *>(a1), (int64_t)(a2), g4_arg_cast<vox::VoxEngineInternal::Self **>(a3), g4_arg_cast<vox::Handlable::Self *>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<unsigned int>(a6)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::EmitterHandle::Self *>::value && g4_can_pass<A2, const vox::EmitterHandle::Self *>::value)), int>::type = 0> static inline vox::EmitterHandle::Self * Construct(A1 a1, A2 a2) { return vox::EmitterHandle::Construct(g4_arg_cast<vox::EmitterHandle::Self *>(a1), g4_arg_cast<const vox::EmitterHandle::Self *>(a2)); }
};

// [VOX-1] vox::DataObj (0x208d940, 4 slots, 0 pure, sizeof=92, dsize=92, align=4)
class DataObj : public Handlable {
public:
    struct Self { uint8_t opaque[256]; };

    ~DataObj() override; // [0] D1: 0x1038050, [1] D0: 0x10380c0

    uint32_t m_dataFields[17]; // +0x18..+0x5b (m_mutex @ +0x58)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static pthread_mutex_t * RegisterEmitter(pthread_mutex_t **self, int64_t a2);
    static pthread_mutex_t * UnregisterEmitter(pthread_mutex_t **self, int64_t a2);
    static int Update(vox::DataObj::Self *self);
    static pthread_mutex_t * NeedToDie(pthread_mutex_t **self);
    static int ShouldDie(pthread_mutex_t **self);
    static int GetGroup(pthread_mutex_t **self);
    static int IsChild(long double a1, vox::DataObj::Self *self, unsigned int a3);
    static int IsReady(pthread_mutex_t **self);
    static long double GetDuration(pthread_mutex_t **self);
    static pthread_mutex_t * SetUserData(int a1, int a2);
    static vox::DataObj::Self * GetUserData(vox::DataObj::Self *self, int a2);
    static pthread_mutex_t * PrintDebug(pthread_mutex_t **self);
    static void Destroy(pthread_mutex_t **self);
    static void Destroy_ea10380c0(pthread_mutex_t **self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value)), int>::type = 0> static inline void Destroy_ea10380c0(A1 a1) { vox::DataObj::Destroy_ea10380c0(g4_arg_cast<pthread_mutex_t **>(a1)); }
};

// [VOX-1] vox::VoxCallback (0x208d900, 3 slots, 1 pure, sizeof=4, dsize=4, align=4)
class VoxCallback {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~VoxCallback(); // [0] D1: 0x1037f20, [1] D0: 0x1037fa0
    virtual void Send() = 0; // [2] pure

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void Destroy(vox::VoxCallback::Self *self);
    static void Destroy_ea1037fa0(vox::VoxCallback::Self *self);
};

// [VOX-1] vox::VoxEmitterStateChangedCallback (0x208d918, 3 slots, 0 pure, sizeof=48, dsize=48, align=4)
class VoxEmitterStateChangedCallback : public VoxCallback {
public:
    struct Self { uint8_t opaque[256]; };

    ~VoxEmitterStateChangedCallback() override; // [0] D1: 0x1038140, [1] D0: 0x1038190
    void Send() override; // [2] 0x1037f40 (RDI)

    uint32_t m_emitterHandleRaw[8]; // +0x04..+0x23 (raw EmitterHandle, destroyed in Destroy())
    uint32_t m_callbackFields[3];   // +0x24..+0x2f

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static vox::VoxEmitterStateChangedCallback::Self * Send(vox::VoxEmitterStateChangedCallback::Self *self);
    static void Destroy(vox::VoxEmitterStateChangedCallback::Self *self);
    static void Destroy_ea1038190(vox::VoxEmitterStateChangedCallback::Self *self);
};

// [VOX-1] vox::Group (0x208dc40, 2 slots, 0 pure, sizeof=104, dsize=104, align=4)
class Group {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~Group(); // [0] D1: 0x10578c0, [1] D0: 0x10578e0

    uint32_t m_groupFields[25]; // +0x04..+0x67

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void Destroy(vox::Group::Self *self);
    static void Destroy_ea10578e0(vox::Group::Self *self);
    static vox::Group::Self * Construct(vox::Group::Self *self);
    static vox::Group::Self * Construct(vox::Group::Self *self, unsigned int a2, char *src, unsigned int a4);
    static vox::Group::Self * Update(vox::Group::Self *self, float a2);
    static int GetId(vox::Group::Self *self);
    static char * GetName(vox::Group::Self *self);
    static int GetParent(vox::Group::Self *self);
    static long double GetVolume(vox::Group::Self *self);
    static long double GetFaderVolume(vox::Group::Self *self);
    static int GetEnable(vox::Group::Self *self);
    static long double GetPitch(vox::Group::Self *self);
    static long double GetFaderPitch(vox::Group::Self *self);
    static vox::Group::Self * SetEnable(vox::Group::Self *self, bool a2, float a3);
    static int SetVolume(vox::Group::Self *self, float a2, float a3);
    static char * SetName(vox::Group::Self *self, char *src);
    static int SetPitch(vox::Group::Self *self, float a2, float a3);
    static vox::Group::Self * SetParent(vox::Group::Self *self, unsigned int a2);
    static vox::Group::Self * SetSnapshotControlled(vox::Group::Self *self, bool a2);
    static int IsSnapshotControlled(vox::Group::Self *self);
    static int Serialize(int a1, int a2, char a3);
};

// [VOX-1] vox::SegmentGroup (0x208d0e8, 7 slots, 4 pure, sizeof=32, dsize=32, align=4)
class SegmentGroup {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~SegmentGroup(); // [0] D1: 0xff1180, [1] D0: 0xff1400
    virtual int GetGroupElementPosition() = 0; // [2] pure
    virtual int PeekAtNextGroupElement(int mode) = 0; // [3] pure
    virtual void Reset(int a2) = 0; // [4] pure
    virtual int SetState(SegmentGroup &other); // [5] 0xff11a0 (RDI)
    virtual void SetToPreviousState() = 0; // [6] pure

    uint32_t m_segmentGroupFields[7]; // +0x04..+0x1f

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void Destroy(vox::SegmentGroup::Self *self);
    static vox::SegmentGroup::Self * SetState(vox::SegmentGroup::Self *self, vox::SegmentGroup::Self *a2);
    static void Destroy_eaff1400(vox::SegmentGroup::Self *self);
    static uint32_t * Construct(uint32_t *a1, uint32_t *a2);
    static vox::SegmentGroup::Self * Construct(vox::SegmentGroup::Self *self, vox::SegmentGroup::Self *a2);
    static int GetSelectMode(vox::SegmentGroup::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::SegmentGroup::Self *>::value && g4_can_pass<A2, vox::SegmentGroup::Self *>::value) || (g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline vox::SegmentGroup::Self * Construct(A1 a1, A2 a2) { return vox::SegmentGroup::Construct(g4_arg_cast<vox::SegmentGroup::Self *>(a1), g4_arg_cast<vox::SegmentGroup::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::SegmentGroup::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { vox::SegmentGroup::Destroy(g4_arg_cast<vox::SegmentGroup::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::SegmentGroup::Self *>::value && g4_can_pass<A2, vox::SegmentGroup::Self *>::value)), int>::type = 0> static inline vox::SegmentGroup::Self * SetState(A1 a1, A2 a2) { return vox::SegmentGroup::SetState(g4_arg_cast<vox::SegmentGroup::Self *>(a1), g4_arg_cast<vox::SegmentGroup::Self *>(a2)); }
};

// [VOX-1] vox::RandomGroup (0x208d128, 10 slots, 0 pure, sizeof=108, dsize=108, align=4)
class RandomGroup : public SegmentGroup {
public:
    struct Self { uint8_t opaque[256]; };

    ~RandomGroup() override; // [0] D1: 0xff1580, [1] D0: 0xff1650
    int GetGroupElementPosition() override; // [2] 0xff2c20 (G4R:g4r_ff2c20)
    int PeekAtNextGroupElement(int mode) override; // [3] 0xff14c0 (RDI)
    void Reset(int a2) override; // [4] 0xff2500 (G4R:g4r_ff2500)
    void SetToPreviousState() override; // [6] 0xff1ca0 (G4R:g4r_ff1ca0)
    virtual void GetState(void *outState); // [7] 0xff11e0 (RDI)
    virtual void SetState(RandomGroup &other); // [8] 0xff1690 (G4R:g4r_ff1690)
    virtual void SetState(void *state); // [9] 0xff19b0 (G4R:g4r_ff19b0)

    uint32_t m_randomGroupFields[19]; // +0x20..+0x6b

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static uint32_t * GetState(uint32_t *a1, uint32_t *a2);
    static int PeekAtNextGroupElement(uint32_t *a1, int a2);
    static void Destroy(vox::RandomGroup::Self *self);
    static void Destroy_eaff1650(vox::RandomGroup::Self *self);
    static void SetState(void **self, vox::RandomGroup::Self *a2);
    static void SetState(uint32_t *a1, uint32_t *a2);
    static void SetToPreviousState(vox::RandomGroup::Self *self);
    static int Construct(uint32_t *a1, uint32_t *a2);
    static int AddElement(int a1, uint32_t *a2);
    static int GetActiveElementIndex(vox::RandomGroup::Self *self);
    static void Reset(vox::RandomGroup::Self *self, int a2);
    static void Construct(char **self, vox::RandomGroup::Self *a2);
    static int GetGroupElementPosition(vox::RandomGroup::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, char **>::value && g4_can_pass<A2, vox::RandomGroup::Self *>::value) || (g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { vox::RandomGroup::Construct(g4_arg_cast<char **>(a1), g4_arg_cast<vox::RandomGroup::Self *>(a2)); }
};

// [VOX-1] vox::SequentialGroup (0x208d168, 10 slots, 0 pure, sizeof=52, dsize=52, align=4)
class SequentialGroup : public SegmentGroup {
public:
    struct Self { uint8_t opaque[256]; };

    ~SequentialGroup() override; // [0] D1: 0xff13b0, [1] D0: 0xff1440
    int GetGroupElementPosition() override; // [2] 0xff1230 (RDI)
    int PeekAtNextGroupElement(int mode) override; // [3] 0xff12e0 (RDI)
    void Reset(int a2) override; // [4] 0xff1480 (RDI)
    void SetToPreviousState() override; // [6] 0xff1390 (RDI)
    virtual void GetState(void *outState); // [7] 0xff12b0 (RDI)
    virtual int SetState(SequentialGroup &other); // [8] 0xff1310 (RDI)
    virtual void SetState(void *state); // [9] 0xff1360 (RDI)

    uint32_t m_sequentialGroupFields[5]; // +0x20..+0x33

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int GetGroupElementPosition(vox::SequentialGroup::Self *self);
    static uint32_t * GetState(uint32_t *a1, uint32_t *a2);
    static int PeekAtNextGroupElement(int a1, int a2);
    static int SetState(vox::SequentialGroup::Self *self, vox::SequentialGroup::Self *a2);
    static uint32_t * SetState(uint32_t *a1, uint32_t *a2);
    static vox::SequentialGroup::Self * SetToPreviousState(vox::SequentialGroup::Self *self);
    static void Destroy(void **self);
    static void Destroy_eaff1440(void **self);
    static vox::SequentialGroup::Self * Reset(vox::SequentialGroup::Self *self, int a2);
    static void Construct(void **self, vox::SequentialGroup::Self *a2);
    static size_t AddElement(vox::SequentialGroup::Self *self, int a2);
    static void (**Construct( uint32_t *a1, uint32_t *a2))(vox::SequentialGroup::Self * self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, void **>::value && g4_can_pass<A2, vox::SequentialGroup::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { vox::SequentialGroup::Construct(g4_arg_cast<void **>(a1), g4_arg_cast<vox::SequentialGroup::Self *>(a2)); }
};

// [VOX-2] vox::FileInterface (0x208d6a8, 8 slots, 0 pure, sizeof=8, dsize=8, align=4)
class FileInterface {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~FileInterface(); // [0] D1: 0x1008800, [1] D0: 0x1008870
    virtual int Read(void *buf, int size, int count); // [2] 0x1008f90 (G4R:g4r_1008f90)
    virtual int Seek(int offset, int origin); // [3] 0x1008ef0 (G4R:g4r_1008ef0)
    virtual int Tell(); // [4] 0x1008e60 (G4R:g4r_1008e60)
    virtual int Write(const void *buf, int size, int count); // [5] 0x1008da0 (G4R:g4r_1008da0)
    virtual int GetFilePath(); // [6] 0x10086e0 (RDI)
    virtual void * GetFilePtr(); // [7] 0x1008700 (RDI)

    void *m_filePtr; // +0x04

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int GetFilePath(vox::FileInterface::Self *self);
    static int GetFilePtr(vox::FileInterface::Self *self);
    static void Destroy(vox::FileInterface::Self *self);
    static void Destroy_ea1008870(vox::FileInterface::Self *self);
    static int Write(vox::FileInterface::Self *self, const void *a2, int a3, int a4);
    static int Tell(vox::FileInterface::Self *self);
    static int Seek(int a1, int a2, int a3);
    static int Read(vox::FileInterface::Self *self, void *a2, int a3, int a4);
    static vox::FileInterface::Self * Construct(vox::FileInterface::Self *self);
    static vox::FileInterface::Self * Construct(vox::FileInterface::Self *self, void *a2, char *s);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::FileInterface::Self *>::value)), int>::type = 0> static inline vox::FileInterface::Self * Construct(A1 a1) { return vox::FileInterface::Construct(g4_arg_cast<vox::FileInterface::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, vox::FileInterface::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> static inline vox::FileInterface::Self * Construct(A1 a1, A2 a2, A3 a3) { return vox::FileInterface::Construct(g4_arg_cast<vox::FileInterface::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<char *>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::FileInterface::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { vox::FileInterface::Destroy(g4_arg_cast<vox::FileInterface::Self *>(a1)); }
};

// [VOX-2] vox::FileLimited (0x208d6e8, 8 slots, 0 pure, sizeof=20, dsize=20, align=4)
class FileLimited : public FileInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~FileLimited() override; // [0] D1: 0x100d580, [1] D0: 0x100d5b0
    int Read(void *buf, int size, int count) override; // [2] 0x1008ca0 (G4R:g4r_1008ca0)
    int Seek(int offset, int origin) override; // [3] 0x1008b30 (G4R:g4r_1008b30)
    int Tell() override; // [4] 0x1008720 (RDI)
    int Write(const void *buf, int size, int count) override; // [5] 0x100d510 (RDI)

    uint32_t m_limitedFields[3]; // +0x08..+0x13

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int Tell(vox::FileLimited::Self *self);
    static int Seek(uint32_t *a1, int a2, int a3);
    static int Read(vox::FileLimited::Self *self, void *a2, int a3, int a4);
    static vox::FileLimited::Self * Construct(vox::FileLimited::Self *self);
    static vox::FileLimited::Self * Construct(vox::FileLimited::Self *self, void *a2, char *a3, int a4, int a5);
    static int Write();
    static void Destroy(vox::FileLimited::Self *self);
    static void Destroy_ea100d5b0(vox::FileLimited::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, vox::FileLimited::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline vox::FileLimited::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return vox::FileLimited::Construct(g4_arg_cast<vox::FileLimited::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
};

// [VOX-2] vox::FileArchive (0x208d728, 10 slots, 5 pure, sizeof=4, dsize=4, align=4)
class FileArchive {
public:
    struct Self { uint8_t opaque[256]; };

    struct VoxpackInfo {
        uint8_t opaque[256];
        static struct VoxpackInfo *Construct(struct VoxpackInfo *self);
    };

    // Authentic 12-byte trivial layout (passed by value in FileSystemInterface::_AddArchive)
    struct FileRange {
        struct Self { uint8_t opaque[256]; };
        bool    m_valid;   // +0x00
        uint8_t m_pad[3];  // +0x01..+0x03
        int32_t m_offset;  // +0x04
        int32_t m_size;    // +0x08
        static int64_t Subset(int64_t self, int a2);
        static vox::FileArchive::FileRange::Self * Subset(vox::FileArchive::FileRange::Self *self, vox::FileArchive::FileRange::Self *a2);
        static struct vox::FileArchive::FileRange::Self *Construct(vox::FileArchive::FileRange::Self *self) __asm__("_ZN3vox11FileArchive9FileRange9FileRangeEPNS1_4SelfE");
        template <typename A1> static inline int64_t Subset(A1 a1) { return vox::FileArchive::FileRange::Subset(g4_arg_cast<int64_t>(a1), g4_arg_cast<int>(0)); }
        template <typename A1, typename A2, typename A3> static inline int64_t Subset(A1 a1, A2 a2, A3 a3) { return vox::FileArchive::FileRange::Subset((int64_t)g4_pack64(a1, a2), g4_arg_cast<int>(a3)); }
    };

    virtual ~FileArchive(); // [0] D1: 0x100d520, [1] D0: 0x100d550
    virtual int getFileInfo(const char *path, int &offset, int &size) = 0; // [2] pure
    virtual int getFileInfo(const char *path, const char *&outArchiveName, FileRange &outRange); // [3] 0x1008730 (RDI)
    virtual void * getZipFileName() const = 0; // [4] pure
    virtual void * getArchiveLabelName() const; // [5] 0x1008780 (RDI)
    virtual int isValid() = 0; // [6] pure
    virtual int getFileCount() = 0; // [7] pure
    virtual int isVoxArchive() = 0; // [8] pure
    virtual int getArchiveVoxpackInfo(VoxpackInfo &info) const; // [9] 0x100d540 (RDI)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int getFileInfo(vox::FileArchive::Self *self, const char *a2, const char **a3, vox::FileArchive::FileRange::Self *a4);
    static int getArchiveLabelName(vox::FileArchive::Self *self);
    static void Destroy(vox::FileArchive::Self *self);
    static int getArchiveVoxpackInfo();
    static void Destroy_ea100d550(vox::FileArchive::Self *self);
};

// [VOX-2] vox::FileSystemInterface (0x208d648, 22 slots, 0 pure, sizeof=16, dsize=16, align=4)
class FileSystemInterface {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~FileSystemInterface(); // [0] D1: 0x10089e0, [1] D0: 0x1008af0
    virtual void * OpenFile(const char *path, int mode); // [2] 0x1009260 (G4R:g4r_1009260)
    virtual int CloseFile(FileInterface *file); // [3] 0x10091d0 (G4R:g4r_10091d0)
    virtual int SetArchive(const char *path, bool a3, bool a4, bool a5); // [4] 0x100c7f0 (G4R:g4r_100c7f0)
    virtual int AddArchive(const char *path, bool a3, bool a4, bool a5); // [5] 0x100c6d0 (RDI)
    virtual int AddFileSegmentArchive(const char *path, int offset, int size, bool a5, bool a6, bool a7, const char *label); // [6] 0x100c580 (RDI)
    virtual int AddFolderArchive(const char *path, int count, const char **exts, bool a5, bool a6); // [7] 0x1009050 (G4R:g4r_1009050)
    virtual int RemoveArchive(const char *path); // [8] 0x1009130 (G4R:g4r_1009130)
    virtual int GetArchiveVoxpackInfo(const char *name, FileArchive::VoxpackInfo &info); // [9] 0x10093c0 (G4R:g4r_10093c0)
    virtual int GetArchiveVoxpackInfo(int index, FileArchive::VoxpackInfo &info); // [10] 0x1009300 (G4R:g4r_1009300)
    virtual int GetArchiveCount(); // [11] 0x10086c0 (RDI)
    virtual int PushDirectory(const char *dir); // [12] 0x1009a90 (G4R:g4r_1009a90)
    virtual int PopDirectory(); // [13] 0x10094c0 (G4R:g4r_10094c0)
    virtual int IsDirectory(const char *path, bool &outIsDir); // [14] 0x100ab40 (RDI)
    virtual void * DoOpenFile(const char *path, int mode); // [15] 0x100c960 (RDI)
    virtual void * DoOpenArchiveFile(const char *path, FileArchive::FileRange &range, int mode); // [16] 0x100b900 (RDI)
    virtual int DoCloseFile(FileInterface *file); // [17] 0x10087a0 (RDI)
    virtual int DoCloseArchiveFile(FileInterface *file); // [18] 0x10086a0 (RDI)
    virtual int DoRemoveArchive(const char *path); // [19] 0x10088b0 (RDI)
    virtual int DoAddArchive(const char *path, bool a3, bool a4, bool a5, FileArchive::FileRange range, const char *label); // [20] 0x10095a0 (RDI)
    virtual int DoAddFolderArchive(const char *path, int count, const char **exts, bool a5, bool a6, const char *label); // [21] 0x100a200 (RDI)

    uint32_t m_fsFields[3]; // +0x04..+0x0f (bool@4, archives*@8, Mutex@12)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static uintptr_t _AddArchive;
    static uintptr_t _AddFolderArchive;
    static uintptr_t _CloseArchiveFile;
    static uintptr_t _CloseFile;
    static uintptr_t _OpenArchiveFile;
    static uintptr_t _OpenFile;
    static uintptr_t _RemoveArchive;
    static uintptr_t m_IOFunc;
    static uintptr_t m_instance;
    static uint8_t s_pathSeparator;
    static int CloseArchiveFile(vox::FileSystemInterface::Self *self, vox::FileInterface::Self *a2);
    static int GetArchiveCount(vox::FileSystemInterface::Self *self);
    static int CloseFile(vox::FileSystemInterface::Self *self, vox::FileInterface::Self *a2);
    static int RemoveArchive(vox::FileSystemInterface::Self *self, char *s1);
    static void Destroy(vox::FileSystemInterface::Self *self);
    static void Destroy_ea1008af0(vox::FileSystemInterface::Self *self);
    static int AddFolderArchive(vox::FileSystemInterface::Self *self, const char *a2, int a3, const char **a4, bool a5, bool a6);
    static int RemoveArchive(vox::FileSystemInterface::Self *self, const char *a2);
    static int CloseFile_ea10091d0(vox::FileSystemInterface::Self *self, vox::FileInterface::Self *a2);
    static int OpenFile(int a1, int a2, int a3);
    static int GetArchiveVoxpackInfo(vox::FileSystemInterface::Self *self, int a2, vox::FileArchive::VoxpackInfo *a3);
    static int GetArchiveVoxpackInfo(vox::FileSystemInterface::Self *self, char *a2, vox::FileArchive::VoxpackInfo *a3);
    static int PopDirectory(vox::FileSystemInterface::Self *self);
    static int AddArchive(int a1, vox::FileInterface::Self *a2, char a3, char a4, char a5, int a6, int a7, int a8, char *a9);
    static int PushDirectory(vox::FileSystemInterface::Self *self, char *src);
    static int AddFolderArchive(vox::FileSystemInterface::Self *self, char *s, int a3, const char **a4, bool a5, bool a6, const char *a7);
    static int IsDirectory(vox::FileSystemInterface::Self *self, char *s, bool *a3);
    static vox::FileSystemInterface::Self * Construct(vox::FileSystemInterface::Self *self);
    static vox::FileSystemStdio *GetInstance(); // return-type cycle break (zero mangling drift)
    static int DestroyInstance();
    static int GetDirectory(vox::FileSystemInterface::Self *self, char *a2, char *a3);
    static void SetPathSeparator(vox::FileSystemInterface::Self *self);
    static vox::FileLimited::Self * OpenArchiveFile(int a1, char *s, int a3, int a4);
    static int AddFileSegmentArchive(vox::FileSystemInterface::Self *self, const char *a2, int a3, int a4, bool a5, bool a6, bool a7, const char *a8);
    static int AddArchive(vox::FileSystemInterface::Self *self, const char *a2, bool a3, bool a4, bool a5);
    static int SetArchive(vox::FileSystemInterface::Self *self, const char *a2, bool a3, bool a4, bool a5);
    static vox::FileLimited::Self * OpenFile(int a1, char *s, int a3);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::FileSystemInterface::Self *>::value)), int>::type = 0> static inline vox::FileSystemInterface::Self * Construct(A1 a1) { return vox::FileSystemInterface::Construct(g4_arg_cast<vox::FileSystemInterface::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::FileSystemInterface::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { vox::FileSystemInterface::Destroy(g4_arg_cast<vox::FileSystemInterface::Self *>(a1)); }
    template <typename A1> static inline vox::FileSystemStdio * GetInstance(A1) { return vox::FileSystemInterface::GetInstance(); }
};

// [VOX-2] vox::FileSystemStdio (0x208d7a8, 22 slots, 0 pure, sizeof=16, dsize=16, align=4)
class FileSystemStdio : public FileSystemInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~FileSystemStdio() override; // [0] D1: 0x10113e0, [1] D0: 0x1011410

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void Destroy(vox::FileSystemStdio::Self *self);
    static void Destroy_ea1011410(vox::FileSystemStdio::Self *self);
    static vox::FileSystemStdio::Self * Construct(vox::FileSystemStdio::Self *self);
};

// [VOX-2] vox::VoxFolderArchive (0x208d768, 10 slots, 0 pure, sizeof=40, dsize=40, align=4)
class VoxFolderArchive : public FileArchive {
public:
    struct Self { uint8_t opaque[256]; };

    ~VoxFolderArchive() override; // [0] D1: 0x100d6c0, [1] D0: 0x100d770
    int getFileInfo(const char *path, int &offset, int &size) override; // [2] 0x100d650 (RDI)
    int getFileInfo(const char *path, const char *&outArchiveName, FileRange &outRange) override; // [3] 0x100d810 (RDI)
    void * getZipFileName() const override; // [4] 0x100d660 (RDI)
    void * getArchiveLabelName() const override; // [5] 0x100d670 (RDI)
    int isValid() override; // [6] 0x100d680 (cpp-0arg)
    int getFileCount() override; // [7] 0x100d690 (RDI)
    int isVoxArchive() override; // [8] 0x100d6b0 (cpp-0arg)

    uint32_t m_folderFields[9]; // +0x04..+0x27

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int getFileInfo();
    static int getZipFileName(vox::VoxFolderArchive::Self *self);
    static int getArchiveLabelName(vox::VoxFolderArchive::Self *self);
    static int getFileCount(vox::VoxFolderArchive::Self *self);
    static void Destroy(vox::VoxFolderArchive::Self *self);
    static void Destroy_ea100d770(vox::VoxFolderArchive::Self *self);
    static vox::VoxFolderArchive::Self * getFilenameWithoutPath(vox::VoxFolderArchive::Self *self);
    static int getFileInfo(vox::VoxFolderArchive::Self *self, vox::VoxFolderArchive::Self *s, const char **a3, vox::FileArchive::FileRange::Self *a4);
    static vox::VoxFolderArchive::Self * Construct(vox::VoxFolderArchive::Self *self, char *s, unsigned int a3, const char **a4, bool a5, char *a6);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::VoxFolderArchive::Self *>::value)), int>::type = 0> static inline vox::VoxFolderArchive::Self * getFilenameWithoutPath(A1 a1) { return vox::VoxFolderArchive::getFilenameWithoutPath(g4_arg_cast<vox::VoxFolderArchive::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, vox::VoxFolderArchive::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, const char **>::value && g4_can_pass<A5, bool>::value && g4_can_pass<A6, char *>::value)), int>::type = 0> static inline vox::VoxFolderArchive::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return vox::VoxFolderArchive::Construct(g4_arg_cast<vox::VoxFolderArchive::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<const char **>(a4), g4_arg_cast<bool>(a5), g4_arg_cast<char *>(a6)); }
};

// [VOX-2] vox::CZipReader (0x208d828, 10 slots, 0 pure, sizeof=60, dsize=58, align=4)
class CZipReader : public FileArchive {
public:
    struct Self { uint8_t opaque[256]; };

    ~CZipReader() override; // [0] D1: 0x1015c50, [1] D0: 0x1015cf0
    int getFileInfo(const char *path, int &offset, int &size) override; // [2] 0x1014770 (RDI)
    void * getZipFileName() const override; // [4] 0x10117d0 (RDI)
    void * getArchiveLabelName() const override; // [5] 0x10117e0 (RDI)
    int isValid() override; // [6] 0x1015d30 (RDI)
    int getFileCount() override; // [7] 0x10117c0 (RDI)
    int isVoxArchive() override; // [8] 0x1015d40 (cpp-0arg)

    uint32_t m_zipFields[13]; // +0x04..+0x37
    uint8_t  m_zipFlag38;     // +0x38
    uint8_t  m_zipFlag39;     // +0x39 (dsize == 58)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int getFileCount(vox::CZipReader::Self *self);
    static int getZipFileName(vox::CZipReader::Self *self);
    static int getArchiveLabelName(vox::CZipReader::Self *self);
    static void extractFilename(int a1, int a2);
    static bool scanLocalHeader(vox::CZipReader::Self *self);
    static uint8_t * deletePathFromFilename(vox::CZipReader::Self *self, uint8_t **a2);
    static int getFileInfo(vox::CZipReader::Self *self, char *s, int *a3, int *a4);
    static int ImportHeader(vox::CZipReader::Self *self, vox::ZipTableSerializer::Self *a2);
    static void Construct(vox::CZipReader::Self *self, vox::FileInterface::Self *a2, vox::FileArchive::FileRange::Self *a3, bool a4, bool a5, char *s);
    static void Destroy(void **self);
    static void Destroy_ea1015cf0(void **self);
    static int isValid(vox::CZipReader::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!(std::is_same<A1, vox::CZipReader::Self *>::value && std::is_same<A2, vox::FileInterface::Self *>::value && std::is_same<A3, vox::FileArchive::FileRange::Self *>::value && std::is_same<A4, bool>::value && std::is_same<A5, bool>::value && std::is_same<A6, char *>::value), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { vox::CZipReader::Construct(g4_arg_cast<vox::CZipReader::Self *>(a1), g4_arg_cast<vox::FileInterface::Self *>(a2), g4_arg_cast<vox::FileArchive::FileRange::Self *>(a3), g4_arg_cast<bool>(a4), g4_arg_cast<bool>(a5), g4_arg_cast<char *>(a6)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::CZipReader::Self *>::value)), int>::type = 0> static inline bool scanLocalHeader(A1 a1) { return vox::CZipReader::scanLocalHeader(g4_arg_cast<vox::CZipReader::Self *>(a1)); }
};

// [VOX-2] vox::VoxArchive (0x208dc08, 10 slots, 0 pure, sizeof=104, dsize=104, align=4)
class VoxArchive : public FileArchive {
public:
    struct Self { uint8_t opaque[256]; };

    ~VoxArchive() override; // [0] D1: 0x1056400, [1] D0: 0x10564c0
    int getFileInfo(const char *path, int &offset, int &size) override; // [2] 0x1056890 (RDI)
    void * getZipFileName() const override; // [4] 0x1056380 (RDI)
    void * getArchiveLabelName() const override; // [5] 0x10563a0 (RDI)
    int isValid() override; // [6] 0x1057350 (RDI)
    int getFileCount() override; // [7] 0x1057360 (RDI)
    int isVoxArchive() override; // [8] 0x1057370 (cpp-0arg)
    int getArchiveVoxpackInfo(VoxpackInfo &info) const override; // [9] 0x10563c0 (RDI)

    uint32_t m_archiveFields[25]; // +0x04..+0x67

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void * getZipFileName(vox::VoxArchive::Self *self);
    static void * getArchiveLabelName(vox::VoxArchive::Self *self);
    static int getArchiveVoxpackInfo(vox::VoxArchive::Self *self, vox::FileArchive::VoxpackInfo *a2);
    static void Destroy(vox::VoxArchive::Self *self);
    static void Destroy_ea10564c0(vox::VoxArchive::Self *self);
    static int ReadInt(vox::VoxArchive::Self *self, uint8_t *a2);
    static unsigned int ReverseInt(vox::VoxArchive::Self *self, unsigned int *a2);
    static vox::VoxArchive::Self * getFilenameWithoutPath(vox::VoxArchive::Self *self);
    static int getHashIndex(vox::VoxArchive::Self *self, vox::VoxArchive::Self *s, int *a3);
    static int getFileInfo(vox::VoxArchive::Self *self, vox::VoxArchive::Self *a2, int *a3, int *a4);
    static int overrideFile(vox::VoxArchive::Self *self, vox::VoxArchive::Self *a2, bool *a3);
    static int isVoxArchiveFormat(vox::VoxArchive::Self *self);
    static int collisionCheckStart(vox::VoxArchive::Self *self, unsigned int a2, unsigned int a3);
    static int collisionCheckCallback(vox::VoxArchive::Self *self, unsigned int a2, unsigned int a3);
    static int collisionCheck(vox::VoxArchive::Self *self, vox::VoxArchive::Self *a2);
    static int isValid(vox::VoxArchive::Self *self);
    static int getFileCount(vox::VoxArchive::Self *self);
    template <typename A1, typename A2> static inline int isVoxArchiveFormat(A1 a1, A2) { return vox::VoxArchive::isVoxArchiveFormat(g4_arg_cast<vox::VoxArchive::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::VoxArchive::Self *>::value && g4_can_pass<A2, vox::VoxArchive::Self *>::value)), int>::type = 0> static inline int collisionCheck(A1 a1, A2 a2) { return vox::VoxArchive::collisionCheck(g4_arg_cast<vox::VoxArchive::Self *>(a1), g4_arg_cast<vox::VoxArchive::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::VoxArchive::Self *>::value)), int>::type = 0> static inline int isValid(A1 a1) { return vox::VoxArchive::isValid(g4_arg_cast<vox::VoxArchive::Self *>(a1)); }
    static vox::VoxArchive::Self * Construct( vox::VoxArchive::Self *self, vox::FileInterface::Self *a2, const vox::FileArchive::FileRange::Self *a3, bool a4, bool a5, bool a6, const char *a7);
        template <typename... A> static inline vox::VoxArchive::Self * Construct(A&&... a) { return g4_adapt_call(static_cast<vox::VoxArchive::Self * (*)(vox::VoxArchive::Self *, vox::FileInterface::Self *, const vox::FileArchive::FileRange::Self *, bool, bool, bool, const char *)>(&Construct), a...); } // was a catch-all stub returning 0; real definition exists
};

// [VOX-2] vox::StreamInterface (0x208cba8, 8 slots, 3 pure, sizeof=8, dsize=8, align=4)
class StreamInterface {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~StreamInterface(); // [0] D1: 0xfcf4a0, [1] D0: 0xfcf6a0
    virtual void Init(); // [2] 0xfcf4c0 (cpp-0arg)
    virtual void Shutdown(); // [3] 0xfcf4d0 (cpp-0arg)
    virtual int Size(); // [4] 0xfcf4e0 (RDI)
    virtual int CreateNewCursor() = 0; // [5] pure
    virtual int DestroyCursor(StreamCursorInterface *cursor) = 0; // [6] pure
    virtual int GetType() = 0; // [7] pure

    int32_t m_size; // +0x04

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void Destroy(vox::StreamInterface::Self *self);
    static int Size(vox::StreamInterface::Self *self);
    static void Destroy_eafcf6a0(vox::StreamInterface::Self *self);
};

// [VOX-2] vox::StreamCursorInterface (0x208cb48, 13 slots, 5 pure, sizeof=8, dsize=8, align=4)
class StreamCursorInterface {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~StreamCursorInterface(); // [0] D1: 0xfcf4f0, [1] D0: 0xfcf670
    virtual void Init(); // [2] 0xfcf510 (cpp-0arg)
    virtual void Shutdown(); // [3] 0xfcf520 (cpp-0arg)
    virtual int Seek(int offset, int origin) = 0; // [4] pure
    virtual int IsSeekable() = 0; // [5] pure
    virtual int Tell() = 0; // [6] pure
    virtual int Read(uint8_t *buf, int size) = 0; // [7] pure
    virtual int ReadRef(uint8_t *&buf, int size); // [8] 0xfcf530 (RDI)
    virtual int EndOfStream() = 0; // [9] pure
    virtual int AllowBufferReference(); // [10] 0xfcf560 (cpp-0arg)
    virtual int Size(); // [11] 0xfcf570 (RDI)
    virtual int Serialize(void *serializer, uint64_t flags); // [12] 0xfcf590 (RDI)

    StreamInterface *m_stream; // +0x04

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void Destroy(vox::StreamCursorInterface::Self *self);
    static int ReadRef(vox::StreamCursorInterface::Self *self, uint8_t **a2, int a3);
    static int Size(vox::StreamCursorInterface::Self *self);
    static int Serialize();
    static void Destroy_eafcf670(vox::StreamCursorInterface::Self *self);
};

// [VOX-2] vox::StreamCFile (0x208d9a8, 8 slots, 0 pure, sizeof=12, dsize=12, align=4)
class StreamCFile : public StreamInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~StreamCFile() override; // [0] D1: 0x103c0b0, [1] D0: 0x103c1c0
    void Init() override; // [2] 0x103c080 (cpp-0arg)
    int CreateNewCursor() override; // [5] 0x103bfc0 (RDI)
    int DestroyCursor(StreamCursorInterface *cursor) override; // [6] 0x103b150 (G4R:g4r_103b150)
    int GetType() override; // [7] 0x103c090 (cpp-0arg)

    void *m_filePath; // +0x08

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int DestroyCursor(vox::StreamCFile::Self *self, vox::StreamCursorInterface::Self *a2);
    static vox::StreamCFile::Self * Construct(vox::StreamCFile::Self *self, char *s);
    static int CreateNewCursor(vox::StreamCFile::Self *self);
    static void Destroy(vox::StreamCFile::Self *self);
    static void Destroy_ea103c1c0(vox::StreamCFile::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::StreamCFile::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> static inline vox::StreamCFile::Self * Construct(A1 a1, A2 a2) { return vox::StreamCFile::Construct(g4_arg_cast<vox::StreamCFile::Self *>(a1), g4_arg_cast<char *>(a2)); }
};

// [VOX-2] vox::StreamCFileCursor (0x208d9e8, 13 slots, 0 pure, sizeof=20, dsize=17, align=4)
class StreamCFileCursor : public StreamCursorInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~StreamCFileCursor() override; // [0] D1: 0x103c120, [1] D0: 0x103c170
    void Init() override; // [2] 0x103b300 (G4R:g4r_103b300)
    void Shutdown() override; // [3] 0x103b440 (RDI)
    int Seek(int offset, int origin) override; // [4] 0x103b4c0 (RDI)
    int IsSeekable() override; // [5] 0x103c0a0 (cpp-0arg)
    int Tell() override; // [6] 0x103b5e0 (RDI)
    int Read(uint8_t *buf, int size) override; // [7] 0x103b190 (RDI)
    int EndOfStream() override; // [9] 0x103b250 (RDI)
    int Serialize(void *serializer, uint64_t flags) override; // [12] 0x103b670 (RDI)

    uint32_t m_cfileCursorFields[2]; // +0x08..+0x0f
    bool     m_cfileFlag10;          // +0x10 (dsize == 17)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int Read(vox::StreamCFileCursor::Self *self, uint8_t *a2, int a3);
    static bool EndOfStream(vox::StreamCFileCursor::Self *self);
    static void Init(vox::StreamCFileCursor::Self *self);
    static void Shutdown(vox::StreamCFileCursor::Self *self);
    static int Seek(vox::StreamCFileCursor::Self *self, int a2, int a3);
    static int Tell(vox::StreamCFileCursor::Self *self);
    static int Serialize(uint32_t *a1, int a2, int a3, int16_t a4);
    static int IsValid(vox::StreamCFileCursor::Self *self);
    static void Destroy(vox::StreamCFileCursor::Self *self);
    static void Destroy_ea103c170(vox::StreamCFileCursor::Self *self);
};

// [VOX-2] vox::StreamMemoryBuffer (0x208da48, 8 slots, 0 pure, sizeof=16, dsize=13, align=4)
class StreamMemoryBuffer : public StreamInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~StreamMemoryBuffer() override; // [0] D1: 0x103c420, [1] D0: 0x103c4b0
    int CreateNewCursor() override; // [5] 0x103c270 (RDI)
    int DestroyCursor(StreamCursorInterface *cursor) override; // [6] 0x103c230 (G4R:g4r_103c230)
    int GetType() override; // [7] 0x103cbd0 (cpp-0arg)

    void *m_buffer;      // +0x08
    bool  m_ownsBuffer;  // +0x0c (dsize == 13)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int DestroyCursor(vox::StreamMemoryBuffer::Self *self, vox::StreamCursorInterface::Self *a2);
    static uint32_t * CreateNewCursor(vox::StreamMemoryBuffer::Self *self);
    static void Destroy(void **self);
    static void Destroy_ea103c4b0(void **self);
    static int Construct(int a1, int a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, void **>::value)), int>::type = 0> static inline void Destroy(A1 a1) { vox::StreamMemoryBuffer::Destroy(g4_arg_cast<void **>(a1)); }
};

// [VOX-2] vox::StreamMemoryBufferCursor (0x208da88, 13 slots, 0 pure, sizeof=12, dsize=12, align=4)
class StreamMemoryBufferCursor : public StreamCursorInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~StreamMemoryBufferCursor() override; // [0] D1: 0x103cc10, [1] D0: 0x103cc30
    int Seek(int offset, int origin) override; // [4] 0x103c360 (RDI)
    int IsSeekable() override; // [5] 0x103cbe0 (cpp-0arg)
    int Tell() override; // [6] 0x103cbf0 (RDI)
    int Read(uint8_t *buf, int size) override; // [7] 0x103c5a0 (RDI)
    int ReadRef(uint8_t *&buf, int size) override; // [8] 0x103c4f0 (RDI)
    int EndOfStream() override; // [9] 0x103c2f0 (RDI)
    int AllowBufferReference() override; // [10] 0x103cc00 (cpp-0arg)
    int Serialize(void *serializer, uint64_t flags) override; // [12] 0x103c670 (RDI)

    int32_t m_cursorPos; // +0x08

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int EndOfStream(vox::StreamMemoryBufferCursor::Self *self);
    static int Seek(vox::StreamMemoryBufferCursor::Self *self, int a2, int a3);
    static int ReadRef(vox::StreamMemoryBufferCursor::Self *self, uint8_t **a2, int a3);
    static size_t Read(vox::StreamMemoryBufferCursor::Self *self, uint8_t *dest, int a3);
    static int Serialize(uint32_t *a1, int a2, int a3, int16_t a4);
    static int Tell(vox::StreamMemoryBufferCursor::Self *self);
    static void Destroy(vox::StreamMemoryBufferCursor::Self *self);
    static void Destroy_ea103cc30(vox::StreamMemoryBufferCursor::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::StreamMemoryBufferCursor::Self *>::value)), int>::type = 0> static inline int Tell(A1 a1) { return vox::StreamMemoryBufferCursor::Tell(g4_arg_cast<vox::StreamMemoryBufferCursor::Self *>(a1)); }
};

// [VOX-2] vox::StreamNativeSegmentCursor (0x208db28, 13 slots, 0 pure, sizeof=16, dsize=16, align=4)
class StreamNativeSegmentCursor : public StreamCursorInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~StreamNativeSegmentCursor() override; // [0] D1: 0x103d1a0, [1] D0: 0x103d1f0
    void Shutdown() override; // [3] 0x103cf70 (cpp-0arg)
    int Seek(int offset, int origin) override; // [4] 0x103ce80 (RDI)
    int IsSeekable() override; // [5] 0x103d140 (cpp-0arg)
    int Tell() override; // [6] 0x103ce00 (RDI)
    int Read(uint8_t *buf, int size) override; // [7] 0x103ccf0 (RDI)
    int EndOfStream() override; // [9] 0x103cc60 (RDI)

    uint32_t m_nativeSegCursorFields[2]; // +0x08..+0x0f

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static bool EndOfStream(vox::StreamNativeSegmentCursor::Self *self);
    static int Read(vox::StreamNativeSegmentCursor::Self *self, uint8_t *a2, int a3);
    static int Tell(vox::StreamNativeSegmentCursor::Self *self);
    static int Seek(vox::StreamNativeSegmentCursor::Self *self, int a2, int a3);
    static vox::StreamNativeSegmentCursor::Self * Construct(vox::StreamNativeSegmentCursor::Self *self, vox::StreamInterface::Self *a2);
    static void Destroy(vox::StreamNativeSegmentCursor::Self *self);
    static void Destroy_ea103d1f0(vox::StreamNativeSegmentCursor::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::StreamNativeSegmentCursor::Self *>::value && g4_can_pass<A2, vox::StreamInterface::Self *>::value)), int>::type = 0> static inline vox::StreamNativeSegmentCursor::Self * Construct(A1 a1, A2 a2) { return vox::StreamNativeSegmentCursor::Construct(g4_arg_cast<vox::StreamNativeSegmentCursor::Self *>(a1), g4_arg_cast<vox::StreamInterface::Self *>(a2)); }
};

// [VOX-2] vox::StreamNativeSegment (0x208dae8, 8 slots, 0 pure, sizeof=20, dsize=20, align=4)
class StreamNativeSegment : public StreamInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~StreamNativeSegment() override; // [0] D1: 0x103d150, [1] D0: 0x103d170
    int CreateNewCursor() override; // [5] 0x103d0b0 (RDI)
    int DestroyCursor(StreamCursorInterface *cursor) override; // [6] 0x103cfd0 (G4R:g4r_103cfd0)
    int GetType() override; // [7] 0x103d130 (cpp-0arg)

    uint32_t m_nativeSegFields[3]; // +0x08..+0x13

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int DestroyCursor(vox::StreamNativeSegment::Self *self, vox::StreamCursorInterface::Self *a2);
    static uint32_t * Construct(uint32_t *a1, uint32_t *a2);
    static vox::StreamNativeSegmentCursor::Self * CreateNewCursor(vox::StreamNativeSegment::Self *self);
    static void Destroy(vox::StreamNativeSegment::Self *self);
    static void Destroy_ea103d170(vox::StreamNativeSegment::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1, A2 a2) { return vox::StreamNativeSegment::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
};

namespace vs {

// [VOX-2] vox::vs::VSStream (0x208ca28, 8 slots, 0 pure, sizeof=52, dsize=49, align=4)
class VSStream : public ::vox::StreamInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~VSStream() override; // [0] D1: 0xfcd090, [1] D0: 0xfcd140
    int CreateNewCursor() override; // [5] 0xfcf5a0 (cpp-0arg)
    int DestroyCursor(StreamCursorInterface *cursor) override; // [6] 0xfccf20 (G4R:g4r_fccf20)
    int GetType() override; // [7] 0xfcf5b0 (cpp-0arg)

    uint32_t m_vsStreamFields[10]; // +0x08..+0x2f
    bool     m_vsStreamFlag30;     // +0x30 (dsize == 49)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int DestroyCursor(vox::vs::VSStream::Self *self, vox::StreamCursorInterface::Self *a2);
    static void Destroy(vox::vs::VSStream::Self *self);
    static void Destroy_eafcd140(vox::vs::VSStream::Self *self);
    static void Close(vox::vs::VSStream::Self *self);
    static char * GetVersion(vox::vs::VSStream::Self *self);
    static void Construct(vox::vs::VSStream::Self *a1, uint32_t *a2);
    static size_t Read(vox::vs::VSStream::Self *self, void *a2, size_t n);
    static int ReadByte(vox::vs::VSStream::Self *self, uint8_t *a2);
    static int ReadFloat(vox::vs::VSStream::Self *self, float *a2);
    static int ReadInt(vox::vs::VSStream::Self *self, int *a2);
    static int ReadShort(vox::vs::VSStream::Self *self, int16_t *a2);
    static int ReadUnsignedInt(vox::vs::VSStream::Self *self, unsigned int *a2);
    static int ReadChunkHeader(vox::vs::VSStream::Self *a1, unsigned int *a2);
    static int Write(vox::vs::VSStream::Self *self, const void *a2, int a3);
    static int WriteByte(vox::vs::VSStream::Self *self, uint8_t a2);
    static int WriteInt(vox::vs::VSStream::Self *self, int a2);
    static int WriteShort(vox::vs::VSStream::Self *self, int16_t a2);
    static int Seek(int a1, int a2, int a3);
    static int GetDataStartPosition(vox::vs::VSStream::Self *self);
    static int IsValid(vox::vs::VSStream::Self *self);
    static vox::vs::VSBufferStreamCursor *CreateNewCursor(vox::vs::VSStream::Self *self, int a2, int a3, bool a4); // return-type cycle break (zero mangling drift)
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, vox::vs::VSStream::Self *>::value && std::is_same<A2, uint32_t *>::value), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { vox::vs::VSStream::Construct(g4_arg_cast<vox::vs::VSStream::Self *>(a1), g4_arg_cast<uint32_t *>(a2)); }
    static int ParseHeader(vox::vs::VSStream::Self *self);
        template <typename... A> static inline int ParseHeader(A&&... a) { return g4_adapt_call(static_cast<int (*)(vox::vs::VSStream::Self *)>(&ParseHeader), a...); } // was a catch-all stub returning 0; real definition exists
};

// [VOX-2] vox::vs::VSStreamCursor (0x208ca68, 14 slots, 5 pure, sizeof=20, dsize=20, align=4)
class VSStreamCursor : public ::vox::StreamCursorInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~VSStreamCursor() override; // [0] D1: 0xfcf5c0, [1] D0: 0xfcf640
    int IsSeekable() override; // [5] 0xfcf5e0 (cpp-0arg)
    int Size() override; // [11] 0xfcce90 (RDI)
    virtual void Copy(VSStreamCursor *other) = 0; // [13] pure

    uint32_t m_vsCursorFields[3]; // +0x08..+0x13

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int Size(vox::vs::VSStreamCursor::Self *self);
    static int Construct(uint32_t *a1, vox::vs::VSStream::Self *a2, int a3, int a4);
    static void Destroy(vox::vs::VSStreamCursor::Self *self);
    static void Destroy_eafcf640(vox::vs::VSStreamCursor::Self *self);
};

// [VOX-2] vox::vs::VSFileStreamCursor (0x208caa8, 14 slots, 0 pure, sizeof=24, dsize=24, align=4)
class VSFileStreamCursor : public VSStreamCursor {
public:
    struct Self { uint8_t opaque[256]; };

    ~VSFileStreamCursor() override; // [0] D1: 0xfcf5f0, [1] D0: 0xfcf6d0
    void Shutdown() override; // [3] 0xfccea0 (cpp-0arg)
    int Seek(int offset, int origin) override; // [4] 0xfcd180 (G4R:g4r_fcd180)
    int Tell() override; // [6] 0xfcd2a0 (G4R:g4r_fcd2a0)
    int Read(uint8_t *buf, int size) override; // [7] 0xfcd330 (G4R:g4r_fcd330)
    int EndOfStream() override; // [9] 0xfcd460 (G4R:g4r_fcd460)
    void Copy(VSStreamCursor *other) override; // [13] 0xfcceb0 (RDI)

    uint32_t m_vsFileCursorField14; // +0x14

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int Copy(vox::vs::VSFileStreamCursor::Self *self, vox::vs::VSStreamCursor::Self *a2);
    static int Seek(vox::vs::VSFileStreamCursor::Self *self, int a2, int a3);
    static int Tell(vox::vs::VSFileStreamCursor::Self *self);
    static int Read(vox::vs::VSFileStreamCursor::Self *self, uint8_t *a2, int a3);
    static bool EndOfStream(vox::vs::VSFileStreamCursor::Self *self);
    static void Destroy(vox::vs::VSFileStreamCursor::Self *self);
    static void Destroy_eafcf6d0(vox::vs::VSFileStreamCursor::Self *self);
    static void (**Construct(uint32_t *a1, vox::vs::VSStream::Self *a2, int a3, int a4))(::vox::vs::VSFileStreamCursor::Self *);
};

// [VOX-2] vox::vs::VSBufferStreamCursor (0x208cae8, 14 slots, 0 pure, sizeof=32, dsize=32, align=4)
class VSBufferStreamCursor : public VSStreamCursor {
public:
    struct Self { uint8_t opaque[256]; };

    ~VSBufferStreamCursor() override; // [0] D1: 0xfcf720, [1] D0: 0xfcf770
    void Init() override; // [2] 0xfce200 (RDI)
    void Shutdown() override; // [3] 0xfce170 (G4R:g4r_fce170)
    int Seek(int offset, int origin) override; // [4] 0xfcd520 (G4R:g4r_fcd520)
    int Tell() override; // [6] 0xfcd5e0 (G4R:g4r_fcd5e0)
    int Read(uint8_t *buf, int size) override; // [7] 0xfccfe0 (G4R:g4r_fccfe0)
    int EndOfStream() override; // [9] 0xfccf60 (G4R:g4r_fccf60)
    void Copy(VSStreamCursor *other) override; // [13] 0xfce0e0 (RDI)

    uint32_t m_vsBufCursorFields[3]; // +0x14..+0x1f

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static bool EndOfStream(vox::vs::VSBufferStreamCursor::Self *self);
    static size_t Read(vox::vs::VSBufferStreamCursor::Self *self, uint8_t *a2, signed int a3);
    static int Seek(vox::vs::VSBufferStreamCursor::Self *self, int a2, int a3);
    static int Tell(vox::vs::VSBufferStreamCursor::Self *self);
    static void Copy(vox::vs::VSBufferStreamCursor::Self *self, vox::vs::VSStreamCursor::Self *a2);
    static void Shutdown(vox::vs::VSBufferStreamCursor::Self *self);
    static int Init(vox::vs::VSBufferStreamCursor::Self *self);
    static vox::vs::VSBufferStreamCursor::Self * Construct(vox::vs::VSBufferStreamCursor::Self *self, vox::StreamInterface::Self *a2, int a3, int a4);
    static void Destroy(vox::vs::VSBufferStreamCursor::Self *self);
    static void Destroy_eafcf770(vox::vs::VSBufferStreamCursor::Self *self);
};

} // namespace vs

// [VOX-3] vox::DecoderInterface (0x206af28, 8 slots, 4 pure, sizeof=4, dsize=4, align=4) [anon x86 vtable]
class DecoderInterface {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~DecoderInterface(); // [0] D1: 0xbc1800, [1] D0: 0xbc24f0
    virtual void Init(); // [2] 0xbc1820 (RDI)
    virtual void Shutdown(); // [3] 0xbc1830 (RDI)
    virtual void * CreateNewCursor(StreamCursorInterface *streamCursor) = 0; // [4] pure
    virtual int DestroyCursor(DecoderCursorInterface *cursor) = 0; // [5] pure
    virtual int GetType() = 0; // [6] pure
    virtual int GetParam() = 0; // [7] pure
};

// [VOX-3] vox::DecoderCursorInterface (0x208cd28, 16 slots, 3 pure, sizeof=32, dsize=29, align=4)
class DecoderCursorInterface {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~DecoderCursorInterface(); // [0] D1: 0xfdf710, [1] D0: 0xfdf8f0
    virtual void Init(); // [2] 0xfdf730 (cpp-0arg)
    virtual void Shutdown(); // [3] 0xfdf740 (cpp-0arg)
    virtual int Decode(void *buf, int size) = 0; // [4] pure
    virtual int DecodeRef(void *&buf, int size); // [5] 0xfdf750 (RDI)
    virtual int HasData() = 0; // [6] pure
    virtual int IsSeekable(); // [7] 0xfdf780 (cpp-0arg)
    virtual void Reset(); // [8] 0xfdf790 (RDI)
    virtual int GetRewindLimit(); // [9] 0xfdf7b0 (cpp-0arg)
    virtual void Rewind(int samples); // [10] 0xfdf7c0 (RDI)
    virtual int Seek(unsigned int pos) = 0; // [11] pure
    virtual void SetLoop(bool loop); // [12] 0xfdf7d0 (RDI)
    virtual void * GetStreamCursor(); // [13] 0xfdf7e0 (RDI)
    virtual int AllowBufferReference(); // [14] 0xfdf7f0 (cpp-0arg)
    virtual int Serialize(void *serializer, uint64_t flags); // [15] 0xfdf800 (RDI)

    uint32_t m_cursorFields[6]; // +0x04..+0x1b
    bool     m_loop;            // +0x1c (dsize == 29; tail-pad reused by DecoderRawCursor!)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void Destroy(vox::DecoderCursorInterface::Self *self);
    static int DecodeRef(vox::DecoderCursorInterface::Self *self, void **a2, int a3);
    static int Reset(vox::DecoderCursorInterface::Self *self);
    static void Rewind();
    static vox::DecoderCursorInterface::Self * SetLoop(vox::DecoderCursorInterface::Self *self, bool a2);
    static int GetStreamCursor(vox::DecoderCursorInterface::Self *self);
    static int Serialize();
    static void Destroy_eafdf8f0(vox::DecoderCursorInterface::Self *self);
};

// [VOX-3] vox::DecoderRaw (0x208cc88, 8 slots, 0 pure, sizeof=20, dsize=20, align=4)
class DecoderRaw : public DecoderInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~DecoderRaw() override; // [0] D1: 0xfdf870, [1] D0: 0xfdf890
    void * CreateNewCursor(StreamCursorInterface *streamCursor) override; // [4] 0xfdf6a0 (RDI)
    int DestroyCursor(DecoderCursorInterface *cursor) override; // [5] 0xfdead0 (G4R:g4r_fdead0)
    int GetType() override; // [6] 0xfdf810 (cpp-0arg)
    int GetParam() override; // [7] 0xfdf820 (RDI)

    uint32_t m_rawParams[4]; // +0x04..+0x13

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int DestroyCursor(vox::DecoderRaw::Self *self, vox::DecoderCursorInterface::Self *a2);
    static uint32_t * Construct(uint32_t *a1, uint32_t *a2);
    static int CreateNewCursor(vox::DecoderRaw::Self *self, vox::StreamCursorInterface::Self *a2);
    static char * GetParam(vox::DecoderRaw::Self *self);
    static void Destroy(vox::DecoderRaw::Self *self);
    static void Destroy_eafdf890(vox::DecoderRaw::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1, A2 a2) { return vox::DecoderRaw::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
};

// [VOX-3] vox::DecoderRawCursor (0x208ccc8, 16 slots, 0 pure, sizeof=32, dsize=30, align=4)
class DecoderRawCursor : public DecoderCursorInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~DecoderRawCursor() override; // [0] D1: 0xfdf830, [1] D0: 0xfdf8c0
    int Decode(void *buf, int size) override; // [4] 0xfded70 (G4R:g4r_fded70)
    int DecodeRef(void *&buf, int size) override; // [5] 0xfdec60 (G4R:g4r_fdec60)
    int HasData() override; // [6] 0xfdeb10 (G4R:g4r_fdeb10)
    int IsSeekable() override; // [7] 0xfdee40 (G4R:g4r_fdee40)
    int Seek(unsigned int pos) override; // [11] 0xfdebc0 (G4R:g4r_fdebc0)
    int AllowBufferReference() override; // [14] 0xfdf850 (RDI)
    int Serialize(void *serializer, uint64_t flags) override; // [15] 0xfdeed0 (RDI)

    bool m_rawCursorFlag1d; // +0x1d (packed into DecoderCursorInterface tail pad; dsize == 30!)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int HasData(vox::DecoderRawCursor::Self *self);
    static int Seek(vox::DecoderRawCursor::Self *self, unsigned int a2);
    static int DecodeRef(vox::DecoderRawCursor::Self *self, void **a2, int a3);
    static int Decode(vox::DecoderRawCursor::Self *self, char *a2, int a3);
    static bool IsSeekable(vox::DecoderRawCursor::Self *self);
    static int Serialize(uint32_t *a1, int a2, int a3, char a4);
    static void Construct(int a1, uint32_t *a2, int a3);
    static void Destroy(vox::DecoderRawCursor::Self *self);
    static int AllowBufferReference(vox::DecoderRawCursor::Self *self);
    static void Destroy_eafdf8c0(vox::DecoderRawCursor::Self *self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, uint32_t *>::value && std::is_same<A3, int>::value), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3) { vox::DecoderRawCursor::Construct(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3)); }
};

// [VOX-3] vox::DecoderMPC8 (0x208cd88, 8 slots, 0 pure, sizeof=8, dsize=8, align=4)
class DecoderMPC8 : public DecoderInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~DecoderMPC8() override; // [0] D1: 0xfe0d00, [1] D0: 0xfe0d20
    void * CreateNewCursor(StreamCursorInterface *streamCursor) override; // [4] 0xfe0760 (RDI)
    int DestroyCursor(DecoderCursorInterface *cursor) override; // [5] 0xfdf920 (G4R:g4r_fdf920)
    int GetType() override; // [6] 0xfe0ce0 (cpp-0arg)
    int GetParam() override; // [7] 0xfe0cf0 (cpp-0arg)

    void *m_mpc8Params; // +0x04

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int DestroyCursor(vox::DecoderMPC8::Self *self, vox::DecoderCursorInterface::Self *a2);
    static uint32_t * Construct(uint32_t *a1, uint32_t *a2);
    static int CreateNewCursor(vox::DecoderMPC8::Self *self, vox::StreamCursorInterface::Self *a2);
    static void Destroy(vox::DecoderMPC8::Self *self);
    static void Destroy_eafe0d20(vox::DecoderMPC8::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1, A2 a2) { return vox::DecoderMPC8::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
};

// [VOX-3] vox::DecoderMPC8Cursor (0x208cdc8, 16 slots, 0 pure, sizeof=80, dsize=80, align=4)
class DecoderMPC8Cursor : public DecoderCursorInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~DecoderMPC8Cursor() override; // [0] D1: 0xfdfd30, [1] D0: 0xfdfdd0
    int Decode(void *buf, int size) override; // [4] 0xfe0940 (RDI)
    int HasData() override; // [6] 0xfdf960 (RDI)
    int IsSeekable() override; // [7] 0xfdfe10 (G4R:g4r_fdfe10)
    int Seek(unsigned int pos) override; // [11] 0xfdf9b0 (RDI)
    int Serialize(void *serializer, uint64_t flags) override; // [15] 0xfdfea0 (RDI)

    uint32_t m_mpc8CursorFields[12]; // +0x20..+0x4f

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static bool HasData(vox::DecoderMPC8Cursor::Self *self);
    static int Seek(vox::DecoderMPC8Cursor::Self *self, unsigned int a2);
    static void Destroy(vox::DecoderMPC8Cursor::Self *self);
    static void Destroy_eafdfdd0(vox::DecoderMPC8Cursor::Self *self);
    static bool IsSeekable(vox::DecoderMPC8Cursor::Self *self);
    static int Serialize(uint32_t *a1, int a2, int a3, char a4);
    static int Construct(int a1, int a2, int a3);
    static void ConvertFloatToShort(vox::DecoderMPC8Cursor::Self *self, int16_t *a2, float *a3, int a4);
    static int Decode(vox::DecoderMPC8Cursor::Self *self, int16_t *a2, int a3);
    static void ConvertFixedToShort();
    static int CheckForEndOfSample(void *self);
};

// [VOX-3] vox::DecoderMSWavCursor (0x208ce68, 16 slots, 0 pure, sizeof=40, dsize=40, align=4)
class DecoderMSWavCursor : public DecoderCursorInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~DecoderMSWavCursor() override; // [0] D1: 0xfe5be0, [1] D0: 0xfe5c70
    int Decode(void *buf, int size) override; // [4] 0xfe5b50 (G4R:g4r_fe5b50)
    int HasData() override; // [6] 0xfe59d0 (G4R:g4r_fe59d0)
    int IsSeekable() override; // [7] 0xfe5ad0 (G4R:g4r_fe5ad0)
    int Seek(unsigned int pos) override; // [11] 0xfe5a50 (G4R:g4r_fe5a50)
    void SetLoop(bool loop) override; // [12] 0xfe5970 (RDI)
    int Serialize(void *serializer, uint64_t flags) override; // [15] 0xfe60b0 (RDI)

    uint32_t m_mswavCursorFields[2]; // +0x20..+0x27

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int SetLoop(vox::DecoderMSWavCursor::Self *self, bool a2);
    static int HasData(vox::DecoderMSWavCursor::Self *self);
    static int Seek(vox::DecoderMSWavCursor::Self *self, unsigned int a2);
    static int IsSeekable(vox::DecoderMSWavCursor::Self *self);
    static int Decode(vox::DecoderMSWavCursor::Self *self, void *a2, int a3);
    static void Destroy(vox::DecoderMSWavCursor::Self *self);
    static void Destroy_eafe5c70(vox::DecoderMSWavCursor::Self *self);
    static int Serialize(uint32_t *a1, int a2, int a3, char a4);
    static bool ValidateTrackParams(int a1, uint32_t *a2);
    static int ParseFile(vox::DecoderMSWavCursor::Self *self);
    static void Construct(vox::DecoderMSWavCursor::Self *a1, int a2, int a3);
};

// [VOX-3] vox::DecoderMSWav (0x208ce28, 8 slots, 0 pure, sizeof=72, dsize=69, align=4)
class DecoderMSWav : public DecoderInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~DecoderMSWav() override; // [0] D1: 0xfe5e50, [1] D0: 0xfe6070
    void * CreateNewCursor(StreamCursorInterface *streamCursor) override; // [4] 0xfe7050 (RDI)
    int DestroyCursor(DecoderCursorInterface *cursor) override; // [5] 0xfe5990 (G4R:g4r_fe5990)
    int GetType() override; // [6] 0xfe70c0 (cpp-0arg)
    int GetParam() override; // [7] 0xfe70d0 (cpp-0arg)

    uint32_t m_mswavFields[16]; // +0x04..+0x43
    bool     m_mswavFlag44;     // +0x44 (dsize == 69)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int DestroyCursor(vox::DecoderMSWav::Self *self, vox::DecoderCursorInterface::Self *a2);
    static void Destroy(vox::DecoderMSWav::Self *self);
    static void Destroy_eafe6070(vox::DecoderMSWav::Self *self);
    static vox::DecoderMSWavCursor::Self * CreateNewCursor(vox::DecoderMSWav::Self *self, vox::StreamCursorInterface::Self *a2);
    static struct vox::DecoderMSWav::Self *Construct(vox::DecoderMSWav::Self *self) __asm__("_ZN3vox12DecoderMSWav12DecoderMSWavEPNS0_4SelfE");
};

// [VOX-3] vox::DecoderStbVorbis (0x208cf88, 8 slots, 0 pure, sizeof=12, dsize=12, align=4)
class DecoderStbVorbis : public DecoderInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~DecoderStbVorbis() override; // [0] D1: 0xfe9300, [1] D0: 0xfe9350
    void * CreateNewCursor(StreamCursorInterface *streamCursor) override; // [4] 0xfea1c0 (RDI)
    int DestroyCursor(DecoderCursorInterface *cursor) override; // [5] 0xfe9390 (G4R:g4r_fe9390)
    int GetType() override; // [6] 0xfea230 (cpp-0arg)
    int GetParam() override; // [7] 0xfea240 (cpp-0arg)

    uint32_t m_stbFields[2]; // +0x04..+0x0b

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void Destroy(vox::DecoderStbVorbis::Self *self);
    static void Destroy_eafe9350(vox::DecoderStbVorbis::Self *self);
    static int DestroyCursor(vox::DecoderStbVorbis::Self *self, vox::DecoderCursorInterface::Self *a2);
    static int CreateNewCursor(vox::DecoderStbVorbis::Self *self, vox::StreamCursorInterface::Self *a2);
};

// [VOX-3] vox::DecoderStbVorbisCursor (0x208cfc8, 16 slots, 0 pure, sizeof=44, dsize=41, align=4)
class DecoderStbVorbisCursor : public DecoderCursorInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~DecoderStbVorbisCursor() override; // [0] D1: 0xfe94c0, [1] D0: 0xfe9550
    int Decode(void *buf, int size) override; // [4] 0xfe9590 (G4R:g4r_fe9590)
    int HasData() override; // [6] 0xfe93d0 (RDI)
    int IsSeekable() override; // [7] 0xfe96c0 (G4R:g4r_fe96c0)
    int Seek(unsigned int pos) override; // [11] 0xfe9420 (G4R:g4r_fe9420)
    int Serialize(void *serializer, uint64_t flags) override; // [15] 0xfe9750 (RDI)

    uint32_t m_stbCursorFields[2]; // +0x20..+0x27
    bool     m_stbCursorFlag28;    // +0x28 (dsize == 41)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static bool HasData(vox::DecoderStbVorbisCursor::Self *self);
    static int Seek(vox::DecoderStbVorbisCursor::Self *self, unsigned int a2);
    static void Destroy(vox::DecoderStbVorbisCursor::Self *self);
    static void Destroy_eafe9550(vox::DecoderStbVorbisCursor::Self *self);
    static int Decode(vox::DecoderStbVorbisCursor::Self *self, void *a2, unsigned int a3);
    static bool IsSeekable(vox::DecoderStbVorbisCursor::Self *self);
    static int Serialize(int a1, int a2, int a3, char a4);
    static void Construct(int a1, int a2, vox::StreamCursorInterface::Self *a3);
};

// [VOX-3] vox::DecoderNative (0x208d028, 8 slots, 0 pure, sizeof=144, dsize=141, align=4)
class DecoderNative : public DecoderInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~DecoderNative() override; // [0] D1: 0xfed9f0, [1] D0: 0xfedb20
    void * CreateNewCursor(StreamCursorInterface *streamCursor) override; // [4] 0xfef910 (RDI)
    int DestroyCursor(DecoderCursorInterface *cursor) override; // [5] 0xfea250 (G4R:g4r_fea250)
    int GetType() override; // [6] 0xfef980 (cpp-0arg)
    int GetParam() override; // [7] 0xfef990 (cpp-0arg)

    uint32_t m_nativeFields[34]; // +0x04..+0x8b
    bool     m_nativeFlag8c;     // +0x8c (dsize == 141)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int DestroyCursor(vox::DecoderNative::Self *self, vox::DecoderCursorInterface::Self *a2);
    static vox::DecoderNative::Self * Construct(vox::DecoderNative::Self *self);
    static uint16_t * CreateFmtExtendedInfosContainer(vox::DecoderNative::Self *self);
    static int CreatePlaylistsContainer(vox::DecoderNative::Self *self, int a2);
    static int CreateSegmentsInfoContainers(vox::DecoderNative::Self *self, unsigned int a2, int a3);
    static int CreateStatesContainer(vox::DecoderNative::Self *self, int a2);
    static int CreateTransitionRulesContainer(vox::DecoderNative::Self *self, int a2, int a3);
    static unsigned int CreateTransitionsContainer(vox::DecoderNative::Self *self, unsigned int a2);
    static void Destroy(void **self);
    static void Destroy_eafedb20(void **self);
    static int CreateNewCursor(vox::DecoderNative::Self *self, vox::StreamCursorInterface::Self *a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::DecoderNative::Self *>::value)), int>::type = 0> static inline vox::DecoderNative::Self * Construct(A1 a1) { return vox::DecoderNative::Construct(g4_arg_cast<vox::DecoderNative::Self *>(a1)); }
};

// [VOX-3] vox::VoxMSWavSubDecoder (0x208cee0, 5 slots, 3 pure, sizeof=48, dsize=48, align=4)
class VoxMSWavSubDecoder {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~VoxMSWavSubDecoder(); // [0] D1: 0xfe7fb0, [1] D0: 0xfe7fd0
    virtual int Decode(void *buf, int size) = 0; // [2] pure
    virtual int Seek(unsigned int pos) = 0; // [3] pure
    virtual int HasData() = 0; // [4] pure

    uint32_t m_mswavSubFields[11]; // +0x04..+0x2f

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void Destroy(vox::VoxMSWavSubDecoder::Self *self);
    static void Destroy_eafe7fd0(vox::VoxMSWavSubDecoder::Self *self);
    static void GoToNextDataChunk(vox::VoxMSWavSubDecoder::Self *self);
    static vox::VoxMSWavSubDecoder::Self * SetDataSize(vox::VoxMSWavSubDecoder::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::VoxMSWavSubDecoder::Self *>::value)), int>::type = 0> static inline void GoToNextDataChunk(A1 a1) { vox::VoxMSWavSubDecoder::GoToNextDataChunk(g4_arg_cast<vox::VoxMSWavSubDecoder::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::VoxMSWavSubDecoder::Self *>::value)), int>::type = 0> static inline vox::VoxMSWavSubDecoder::Self * SetDataSize(A1 a1) { return vox::VoxMSWavSubDecoder::SetDataSize(g4_arg_cast<vox::VoxMSWavSubDecoder::Self *>(a1)); }
};

// [VOX-3] vox::VoxMSWavSubDecoderPCM (0x208cf38, 5 slots, 0 pure, sizeof=60, dsize=60, align=4)
class VoxMSWavSubDecoderPCM : public VoxMSWavSubDecoder {
public:
    struct Self { uint8_t opaque[256]; };

    ~VoxMSWavSubDecoderPCM() override; // [0] D1: 0xfe89d0, [1] D0: 0xfe8a30
    int Decode(void *buf, int size) override; // [2] 0xfe9240 (G4R:g4r_fe9240)
    int Seek(unsigned int pos) override; // [3] 0xfe8ac0 (G4R:g4r_fe8ac0)
    int HasData() override; // [4] 0xfe8a70 (RDI)

    uint32_t m_pcmSubFields[3]; // +0x30..+0x3b

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void Destroy(void **self);
    static void Destroy_eafe8a30(void **self);
    static bool HasData(vox::VoxMSWavSubDecoderPCM::Self *self);
    static int Seek(vox::VoxMSWavSubDecoderPCM::Self *self, unsigned int a2);
    static int Decode16Bits(vox::VoxMSWavSubDecoderPCM::Self *self, char *a2, int a3);
    static int GetDataSize(vox::VoxMSWavSubDecoderPCM::Self *self);
    static void Construct(vox::VoxMSWavSubDecoderPCM::Self *a1, int a2, int a3);
    static int Read24Bits(vox::VoxMSWavSubDecoderPCM::Self *self, uint8_t *a2, int a3);
    static int Decode24Bits(vox::VoxMSWavSubDecoderPCM::Self *self, uint8_t *a2, int a3);
    static int Decode(vox::VoxMSWavSubDecoderPCM::Self *self, char *a2, int a3);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, vox::VoxMSWavSubDecoderPCM::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3) { vox::VoxMSWavSubDecoderPCM::Construct(g4_arg_cast<vox::VoxMSWavSubDecoderPCM::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
};

// [VOX-3] vox::VoxMSWavSubDecoderIMAADPCM (0x208cec0, 5 slots, 0 pure, sizeof=140, dsize=140, align=4)
class VoxMSWavSubDecoderIMAADPCM : public VoxMSWavSubDecoder {
public:
    struct Self { uint8_t opaque[256]; };

    ~VoxMSWavSubDecoderIMAADPCM() override; // [0] D1: 0xfe70e0, [1] D0: 0xfe7160
    int Decode(void *buf, int size) override; // [2] 0xfe7d10 (G4R:g4r_fe7d10)
    int Seek(unsigned int pos) override; // [3] 0xfe7e90 (G4R:g4r_fe7e90)
    int HasData() override; // [4] 0xfe71a0 (RDI)

    uint32_t m_imaSubFields[23]; // +0x30..+0x8b

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void Destroy(void **self);
    static void Destroy_eafe7160(void **self);
    static bool HasData(vox::VoxMSWavSubDecoderIMAADPCM::Self *self);
    static int Construct(vox::VoxMSWavSubDecoder::Self *a1, int a2, int a3);
    static int DecodeBlock(vox::VoxMSWavSubDecoderIMAADPCM::Self *self, char *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, char *a24);
};

// [VOX-3] vox::VoxMSWavSubDecoderMSADPCM (0x208cf10, 5 slots, 0 pure, sizeof=1108, dsize=1108, align=4)
class VoxMSWavSubDecoderMSADPCM : public VoxMSWavSubDecoder {
public:
    struct Self { uint8_t opaque[256]; };

    ~VoxMSWavSubDecoderMSADPCM() override; // [0] D1: 0xfe8000, [1] D0: 0xfe8060
    int Decode(void *buf, int size) override; // [2] 0xfe8730 (G4R:g4r_fe8730)
    int Seek(unsigned int pos) override; // [3] 0xfe88b0 (G4R:g4r_fe88b0)
    int HasData() override; // [4] 0xfe80a0 (RDI)

    uint32_t m_msadpcmSubFields[265]; // +0x30..+0x453

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void Destroy(void **self);
    static void Destroy_eafe8060(void **self);
    static bool HasData(vox::VoxMSWavSubDecoderMSADPCM::Self *self);
    static int Construct(vox::VoxMSWavSubDecoder::Self *a1, int a2, int a3);
    static int DecodeSample(int a1, uint16_t *a2, int a3, int16_t *a4);
    static int DecodeBlock(vox::VoxMSWavSubDecoderMSADPCM::Self *self, void *a2, int a3, int a4, int a5, int a6, int a7, int16_t *a8, int16_t *a9, int a10, int a11, int16_t a12, int a13, int a14);
    static int Decode(vox::VoxMSWavSubDecoderMSADPCM::Self *self, char *a2, int a3);
    static int Seek(int16_t a1, int a2, int a3, vox::VoxMSWavSubDecoderMSADPCM::Self *self, unsigned int a5);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int16_t>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, vox::VoxMSWavSubDecoderMSADPCM::Self *>::value && g4_can_pass<A5, unsigned int>::value)), int>::type = 0> static inline int Seek(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return vox::VoxMSWavSubDecoderMSADPCM::Seek(g4_arg_cast<int16_t>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<vox::VoxMSWavSubDecoderMSADPCM::Self *>(a4), g4_arg_cast<unsigned int>(a5)); }
};

// [VOX-3] vox::VoxNativeSubDecoder (0x208d1c8, 14 slots, 10 pure, sizeof=368, dsize=366, align=4)
class VoxNativeSubDecoder {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~VoxNativeSubDecoder(); // [0] D1: 0xff8100, [1] D0: 0xff8120
    virtual int HasData(); // [2] 0xff4d10 (RDI)
    virtual int Seek(unsigned int pos) = 0; // [3] pure
    virtual void Reset(); // [4] 0xff4dd0 (G4R:g4r_ff4dd0)
    virtual int DecodeCurrentSegmentWithOffset(void *buf, int size) = 0; // [5] pure
    virtual int DecodeSegment(void *buf, int size, uint32_t *segState) = 0; // [6] pure
    virtual int GetDecodingBuffer() = 0; // [7] pure
    virtual void ReleaseDecodingBuffer(int bufIdx) = 0; // [8] pure
    virtual int Seek(int samplePos, uint32_t *segState) = 0; // [9] pure
    virtual unsigned int SetCurrentSegmentInitialPosition(unsigned int pos) = 0; // [10] pure
    virtual void SetDecodingBufferToSegmentPosition(uint32_t *segState) = 0; // [11] pure
    virtual int EmulateDecodeCurrentSegmentWithOffset(int size) = 0; // [12] pure
    virtual int EmulateDecodeSegment(int size, uint32_t *segState) = 0; // [13] pure

    uint32_t m_nativeSubFields[90]; // +0x04..+0x16b
    bool     m_nativeSubFlag16c;    // +0x16c
    bool     m_nativeSubFlag16d;    // +0x16d (dsize == 366)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static uintptr_t s_nbMixingBufferBytes[64];
    static uintptr_t s_pMixingBuffer;
    static int HasData(vox::VoxNativeSubDecoder::Self *self);
    static void Reset(vox::NativePlaylistsManager::Self **self);
    static int Construct(int a1, int a2, uint32_t *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10);
    static int * Clean();
    static int CopySegmentState(int a1, int a2, uint8_t *a3);
    static void EmulateMixSegmentInBuffer(int a1, int a2, uint32_t *a3);
    static int EmulateMixMultipleSegments(vox::VoxNativeSubDecoder::Self *self, int a2);
    static int GetCurrentState(vox::VoxNativeSubDecoder::Self *self);
    static int GetNextDyingSegmentLifeState(vox::VoxNativeSubDecoder::Self *self);
    static vox::VoxNativeSubDecoder::Self * GetTrackParams(vox::VoxNativeSubDecoder::Self *self, int a2);
    static char IsExtraSegmentNeeded(uint32_t *a1, int a2);
    static int IsInError(vox::VoxNativeSubDecoder::Self *self);
    static bool IsStateChangeValid(vox::VoxNativeSubDecoder::Self *self, int a2, int a3);
    static void MixSegmentInBuffer(int a1, unsigned int a2, int a3, uint32_t *a4);
    static int MixMultipleSegments(vox::VoxNativeSubDecoder::Self *self, int16_t *a2, int a3);
    static vox::NativePlaylistsManager::Self ** GetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2);
    static void SetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2);
    static int StopSegment(int a1, int a2);
    static unsigned int SwapOldAndCurrentSegments(vox::VoxNativeSubDecoder::Self *self);
    static void ApplyTransitionRule(vox::VoxNativeSubDecoder::Self *a1, int a2);
    static void UpdateCurrentSegmentState(int a1, int a2);
    static void UpdateDyingSegmentState(int a1, int a2);
    static void UpdateOldSegmentState(int a1, int a2);
    static void UpdateSegmentsStates(vox::VoxNativeSubDecoder::Self *self);
    static void InterpretTransitionRule(vox::VoxNativeSubDecoder::Self *self, int a2);
    static int SetState(vox::VoxNativeSubDecoder::Self *self, int a2);
    static int EmulateDecode(vox::VoxNativeSubDecoder::Self *self, int a2);
    static int Decode(vox::VoxNativeSubDecoder::Self *self, int16_t *a2, int a3);
    static void Destroy(vox::VoxNativeSubDecoder::Self *self);
    static void Destroy_eaff8120(vox::VoxNativeSubDecoder::Self *self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint8_t *>::value)), int>::type = 0> static inline int CopySegmentState(A1 a1, A2 a2, A3 a3) { return vox::VoxNativeSubDecoder::CopySegmentState(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint8_t *>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::VoxNativeSubDecoder::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int EmulateDecode(A1 a1, A2 a2) { return vox::VoxNativeSubDecoder::EmulateDecode(g4_arg_cast<vox::VoxNativeSubDecoder::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::VoxNativeSubDecoder::Self *>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, vox::NativePlaylistsManager::Self **>::value && g4_can_pass<A2, vox::NativePlaylistsManager::Self **>::value)), int>::type = 0> static inline int SetState(A1 a1, A2 a2) { return vox::VoxNativeSubDecoder::SetState(g4_arg_cast<vox::VoxNativeSubDecoder::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return vox::VoxNativeSubDecoder::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::VoxNativeSubDecoder::Self *>::value)), int>::type = 0> static inline void UpdateSegmentsStates(A1 a1) { vox::VoxNativeSubDecoder::UpdateSegmentsStates(g4_arg_cast<vox::VoxNativeSubDecoder::Self *>(a1)); }
    template <typename A1> static inline vox::VoxNativeSubDecoder::Self * GetTrackParams(A1 a1) { return vox::VoxNativeSubDecoder::GetTrackParams(g4_arg_cast<vox::VoxNativeSubDecoder::Self *>(a1), g4_arg_cast<int>(0)); }
};

// [VOX-3] vox::DecoderNativeCursor (0x208d068, 16 slots, 0 pure, sizeof=116, dsize=113, align=4)
class DecoderNativeCursor : public DecoderCursorInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~DecoderNativeCursor() override; // [0] D1: 0xfea3d0, [1] D0: 0xfea4e0
    int Decode(void *buf, int size) override; // [4] 0xfec440 (G4R:g4r_fec440)
    int HasData() override; // [6] 0xfea290 (G4R:g4r_fea290)
    void Reset() override; // [8] 0xfea310 (G4R:g4r_fea310)
    int GetRewindLimit() override; // [9] 0xfec3d0 (RDI)
    void Rewind(int samples) override; // [10] 0xfec1b0 (G4R:g4r_fec1b0)
    int Seek(unsigned int pos) override; // [11] 0xfec120 (G4R:g4r_fec120)
    void SetLoop(bool loop) override; // [12] 0xfec0f0 (RDI)
    int Serialize(void *serializer, uint64_t flags) override; // [15] 0xfec640 (RDI)

    uint32_t m_nativeCursorFields[20]; // +0x20..+0x6f
    bool     m_nativeCursorFlag70;     // +0x70 (dsize == 113)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int HasData(vox::DecoderNativeCursor::Self *self);
    static void Reset(vox::DecoderNativeCursor::Self *self);
    static void Destroy(vox::DecoderNativeCursor::Self *self);
    static void Destroy_eafea4e0(vox::DecoderNativeCursor::Self *self);
    static int GetStateIndex(vox::DecoderNativeCursor::Self *self);
    static int IsInError(vox::VoxNativeSubDecoder::Self **self);
    static int SetLoop(vox::VoxNativeSubDecoder::Self **self);
    static int Seek(vox::VoxNativeSubDecoder::Self **self, unsigned int a2);
    static void Rewind(vox::DecoderNativeCursor::Self *self, int a2);
    static int GetRewindLimit(vox::VoxNativeSubDecoder::Self **self);
    static int Decode(vox::VoxNativeSubDecoder::Self **self, int16_t *a2, int a3);
    static int Serialize(vox::VoxNativeSubDecoder::Self **a1, int a2, int a3, char a4);
    static int IsStateChangeValid(vox::VoxNativeSubDecoder::Self **self, char *s);
    static void SetImplicitSegmentCues(int **self);
    static void SetInteractiveMusicState(vox::VoxNativeSubDecoder::Self **self, char *src);
    static int ParseFile(vox::DecoderNativeCursor::Self *self);
    static void Construct(int a1, int a2, int a3);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::DecoderNativeCursor::Self *>::value)), int>::type = 0> static inline void Reset(A1 a1) { vox::DecoderNativeCursor::Reset(g4_arg_cast<vox::DecoderNativeCursor::Self *>(a1)); }
};

// [VOX-3] vox::VoxNativeSubDecoderPCM (0x208d3c8, 14 slots, 0 pure, sizeof=368, dsize=366, align=4)
class VoxNativeSubDecoderPCM : public VoxNativeSubDecoder {
public:
    struct Self { uint8_t opaque[256]; };

    ~VoxNativeSubDecoderPCM() override; // [0] D1: 0xffd840, [1] D0: 0xffd880
    int Seek(unsigned int pos) override; // [3] 0xffe6b0 (RDI)
    void Reset() override; // [4] 0xffe4a0 (G4R:g4r_ffe4a0)
    int DecodeCurrentSegmentWithOffset(void *buf, int size) override; // [5] 0xffda20 (G4R:g4r_ffda20)
    int DecodeSegment(void *buf, int size, uint32_t *segState) override; // [6] 0xffdcf0 (G4R:g4r_ffdcf0)
    int GetDecodingBuffer() override; // [7] 0xffe6c0 (cpp-0arg)
    void ReleaseDecodingBuffer(int bufIdx) override; // [8] 0xffe6d0 (RDI)
    int Seek(int samplePos, uint32_t *segState) override; // [9] 0xffd930 (G4R:g4r_ffd930)
    unsigned int SetCurrentSegmentInitialPosition(unsigned int pos) override; // [10] 0xffd860 (RDI)
    void SetDecodingBufferToSegmentPosition(uint32_t *segState) override; // [11] 0xffe6e0 (RDI)
    int EmulateDecodeCurrentSegmentWithOffset(int size) override; // [12] 0xffdf70 (G4R:g4r_ffdf70)
    int EmulateDecodeSegment(int size, uint32_t *segState) override; // [13] 0xffe220 (G4R:g4r_ffe220)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void Destroy(vox::VoxNativeSubDecoderPCM::Self *self);
    static vox::VoxNativeSubDecoderPCM::Self * SetCurrentSegmentInitialPosition(vox::VoxNativeSubDecoderPCM::Self *self, unsigned int a2);
    static void Destroy_eaffd880(vox::VoxNativeSubDecoderPCM::Self *self);
    static int Seek(int a1, int a2, uint32_t *a3);
    static int DecodeCurrentSegmentWithOffset(vox::VoxNativeSubDecoderPCM::Self *self, char *a2, int a3);
    static int DecodeSegment(vox::VoxNativeSubDecoder::Self *a1, int a2, int a3, uint32_t *a4);
    static int EmulateDecodeCurrentSegmentWithOffset(vox::VoxNativeSubDecoderPCM::Self *self, int a2);
    static int EmulateDecodeSegment(vox::VoxNativeSubDecoder::Self *a1, int a2, uint32_t *a3);
    static void Reset(vox::NativePlaylistsManager::Self **self);
    static void GetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2);
    static void SetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2);
    static int Seek();
    static void ReleaseDecodingBuffer();
    static void SetDecodingBufferToSegmentPosition();
    static void (**Construct(uint32_t *a1, int a2, uint32_t *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10))(::vox::VoxNativeSubDecoderPCM::Self *);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::NativePlaylistsManager::Self **>::value && g4_can_pass<A2, vox::NativePlaylistsManager::Self **>::value)), int>::type = 0> static inline void GetState(A1 a1, A2 a2) { vox::VoxNativeSubDecoderPCM::GetState(g4_arg_cast<vox::NativePlaylistsManager::Self **>(a1), g4_arg_cast<vox::NativePlaylistsManager::Self **>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::NativePlaylistsManager::Self **>::value && g4_can_pass<A2, vox::NativePlaylistsManager::Self **>::value)), int>::type = 0> static inline void SetState(A1 a1, A2 a2) { vox::VoxNativeSubDecoderPCM::SetState(g4_arg_cast<vox::NativePlaylistsManager::Self **>(a1), g4_arg_cast<vox::NativePlaylistsManager::Self **>(a2)); }
};

// [VOX-3] vox::VoxNativeSubDecoderIMAADPCM (0x208d248, 15 slots, 0 pure, sizeof=448, dsize=448, align=4)
class VoxNativeSubDecoderIMAADPCM : public VoxNativeSubDecoder {
public:
    struct Self { uint8_t opaque[256]; };

    ~VoxNativeSubDecoderIMAADPCM() override; // [0] D1: 0xff8330, [1] D0: 0xff8450
    int Seek(unsigned int pos) override; // [3] 0xffa1a0 (RDI)
    void Reset() override; // [4] 0xff8270 (G4R:g4r_ff8270)
    int DecodeCurrentSegmentWithOffset(void *buf, int size) override; // [5] 0xff9640 (G4R:g4r_ff9640)
    int DecodeSegment(void *buf, int size, uint32_t *segState) override; // [6] 0xff9340 (G4R:g4r_ff9340)
    int GetDecodingBuffer() override; // [7] 0xff8210 (RDI)
    void ReleaseDecodingBuffer(int bufIdx) override; // [8] 0xff8150 (RDI)
    int Seek(int samplePos, uint32_t *segState) override; // [9] 0xff91d0 (RDI)
    unsigned int SetCurrentSegmentInitialPosition(unsigned int pos) override; // [10] 0xff8180 (RDI)
    void SetDecodingBufferToSegmentPosition(uint32_t *segState) override; // [11] 0xff90e0 (G4R:g4r_ff90e0)
    int EmulateDecodeCurrentSegmentWithOffset(int size) override; // [12] 0xff9d90 (G4R:g4r_ff9d90)
    int EmulateDecodeSegment(int size, uint32_t *segState) override; // [13] 0xff9b30 (G4R:g4r_ff9b30)
    virtual void EmulateSetDecodingBufferToSegmentPosition(uint32_t *segState); // [14] 0xff9a70 (G4R:g4r_ff9a70)

    uint32_t m_nativeImaFields[20]; // +0x170..+0x1bf

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int ReleaseDecodingBuffer(vox::VoxNativeSubDecoderIMAADPCM::Self *self, int a2);
    static unsigned int SetCurrentSegmentInitialPosition(vox::VoxNativeSubDecoderIMAADPCM::Self *self, unsigned int a2);
    static int GetDecodingBuffer(vox::VoxNativeSubDecoderIMAADPCM::Self *self);
    static void Reset(vox::VoxNativeSubDecoderIMAADPCM::Self *self);
    static void Destroy(vox::VoxNativeSubDecoderIMAADPCM::Self *self);
    static void Destroy_eaff8450(vox::VoxNativeSubDecoderIMAADPCM::Self *self);
    static int Construct(int a1, int a2, uint32_t *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10);
    static int DecodeBlock(int a1, int a2, uint32_t *a3, unsigned int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, uint16_t *a15, int a16, int a17, int a18, int a19, int a20, int16_t a21, uint16_t *a22, int a23, int a24, int a25, int a26, int a27, int a28);
    static int EmulateDecodeBlock(int a1, uint32_t *a2);
    static void EmulateSetDecodingBufferToSegmentPosition(int a1, uint32_t *a2);
    static int EmulateDecodeSegment(vox::VoxNativeSubDecoder::Self *a1, int a2, int a3);
    static int EmulateDecodeCurrentSegmentWithOffset(vox::VoxNativeSubDecoderIMAADPCM::Self *self, int a2);
    static void GetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2);
    static void SetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2);
    static int Seek();
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::VoxNativeSubDecoderIMAADPCM::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { vox::VoxNativeSubDecoderIMAADPCM::Destroy(g4_arg_cast<vox::VoxNativeSubDecoderIMAADPCM::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::VoxNativeSubDecoderIMAADPCM::Self *>::value)), int>::type = 0> static inline void Destroy_eaff8450(A1 a1) { vox::VoxNativeSubDecoderIMAADPCM::Destroy_eaff8450(g4_arg_cast<vox::VoxNativeSubDecoderIMAADPCM::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::NativePlaylistsManager::Self **>::value && g4_can_pass<A2, vox::NativePlaylistsManager::Self **>::value)), int>::type = 0> static inline void GetState(A1 a1, A2 a2) { vox::VoxNativeSubDecoderIMAADPCM::GetState(g4_arg_cast<vox::NativePlaylistsManager::Self **>(a1), g4_arg_cast<vox::NativePlaylistsManager::Self **>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::NativePlaylistsManager::Self **>::value && g4_can_pass<A2, vox::NativePlaylistsManager::Self **>::value)), int>::type = 0> static inline void SetState(A1 a1, A2 a2) { vox::VoxNativeSubDecoderIMAADPCM::SetState(g4_arg_cast<vox::NativePlaylistsManager::Self **>(a1), g4_arg_cast<vox::NativePlaylistsManager::Self **>(a2)); }
};

// [VOX-3] vox::VoxNativeSubDecoderMSADPCM (0x208d348, 15 slots, 0 pure, sizeof=424, dsize=424, align=4)
class VoxNativeSubDecoderMSADPCM : public VoxNativeSubDecoder {
public:
    struct Self { uint8_t opaque[256]; };

    ~VoxNativeSubDecoderMSADPCM() override; // [0] D1: 0xffbf40, [1] D0: 0xffc050
    int Seek(unsigned int pos) override; // [3] 0xffd830 (RDI)
    void Reset() override; // [4] 0xffbe80 (G4R:g4r_ffbe80)
    int DecodeCurrentSegmentWithOffset(void *buf, int size) override; // [5] 0xffccd0 (G4R:g4r_ffccd0)
    int DecodeSegment(void *buf, int size, uint32_t *segState) override; // [6] 0xffc9d0 (G4R:g4r_ffc9d0)
    int GetDecodingBuffer() override; // [7] 0xffbe20 (RDI)
    void ReleaseDecodingBuffer(int bufIdx) override; // [8] 0xffbd50 (RDI)
    int Seek(int samplePos, uint32_t *segState) override; // [9] 0xffc850 (G4R:g4r_ffc850)
    unsigned int SetCurrentSegmentInitialPosition(unsigned int pos) override; // [10] 0xffbd80 (RDI)
    void SetDecodingBufferToSegmentPosition(uint32_t *segState) override; // [11] 0xffc750 (G4R:g4r_ffc750)
    int EmulateDecodeCurrentSegmentWithOffset(int size) override; // [12] 0xffd420 (G4R:g4r_ffd420)
    int EmulateDecodeSegment(int size, uint32_t *segState) override; // [13] 0xffd1c0 (G4R:g4r_ffd1c0)
    virtual void EmulateSetDecodingBufferToSegmentPosition(uint32_t *segState); // [14] 0xffd0f0 (G4R:g4r_ffd0f0)

    uint32_t m_nativeMsadpcmFields[14]; // +0x170..+0x1a7

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int ReleaseDecodingBuffer(vox::VoxNativeSubDecoderMSADPCM::Self *self, int a2);
    static unsigned int SetCurrentSegmentInitialPosition(vox::VoxNativeSubDecoderMSADPCM::Self *self, unsigned int a2);
    static int GetDecodingBuffer(vox::VoxNativeSubDecoderMSADPCM::Self *self);
    static void Reset(vox::VoxNativeSubDecoderMSADPCM::Self *self);
    static void Destroy(vox::VoxNativeSubDecoderMSADPCM::Self *self);
    static void Destroy_eaffc050(vox::VoxNativeSubDecoderMSADPCM::Self *self);
    static int Construct(vox::VoxThread::Self *a1, int a2, uint32_t *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
    static int DecodeSample(int a1, uint16_t *a2, int a3, int16_t *a4);
    static char * DecodeBlock(int a1, uint16_t *a2, uint32_t *a3, int a4, int16_t a5, int a6, int a7, int16_t *a8, int16_t *a9, int a10, int a11, int16_t a12, int a13, int a14);
    static void SetDecodingBufferToSegmentPosition(int16_t a1, int a2, int a3, int a4, uint32_t *a5);
    static int Seek(int a1, int a2, uint32_t *a3);
    static int DecodeSegment(vox::VoxNativeSubDecoder::Self *a1, int a2, int a3, int a4);
    static int DecodeCurrentSegmentWithOffset(vox::VoxNativeSubDecoderMSADPCM::Self *self, char *a2, int a3);
    static int EmulateDecodeBlock(int a1, uint32_t *a2);
    static void EmulateSetDecodingBufferToSegmentPosition(int a1, uint32_t *a2);
    static int EmulateDecodeSegment(vox::VoxNativeSubDecoder::Self *a1, int a2, int a3);
    static int EmulateDecodeCurrentSegmentWithOffset(vox::VoxNativeSubDecoderMSADPCM::Self *self, int a2);
    static void GetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2);
    static void SetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2);
    static int Seek();
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, vox::VoxNativeSubDecoderMSADPCM::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int DecodeCurrentSegmentWithOffset(A1 a1, A2 a2, A3 a3) { return vox::VoxNativeSubDecoderMSADPCM::DecodeCurrentSegmentWithOffset(g4_arg_cast<vox::VoxNativeSubDecoderMSADPCM::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline int EmulateDecodeBlock(A1 a1, A2 a2) { return vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeBlock(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::NativePlaylistsManager::Self **>::value && g4_can_pass<A2, vox::NativePlaylistsManager::Self **>::value)), int>::type = 0> static inline void GetState(A1 a1, A2 a2) { vox::VoxNativeSubDecoderMSADPCM::GetState(g4_arg_cast<vox::NativePlaylistsManager::Self **>(a1), g4_arg_cast<vox::NativePlaylistsManager::Self **>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::NativePlaylistsManager::Self **>::value && g4_can_pass<A2, vox::NativePlaylistsManager::Self **>::value)), int>::type = 0> static inline void SetState(A1 a1, A2 a2) { vox::VoxNativeSubDecoderMSADPCM::SetState(g4_arg_cast<vox::NativePlaylistsManager::Self **>(a1), g4_arg_cast<vox::NativePlaylistsManager::Self **>(a2)); }
};

// [VOX-3] vox::VoxNativeSubDecoderMPC (0x208d2c8, 14 slots, 0 pure, sizeof=396, dsize=396, align=4)
class VoxNativeSubDecoderMPC : public VoxNativeSubDecoder {
public:
    struct Self { uint8_t opaque[256]; };

    ~VoxNativeSubDecoderMPC() override; // [0] D1: 0xffb6e0, [1] D0: 0xffbb20
    int Seek(unsigned int pos) override; // [3] 0xffbb60 (RDI)
    void Reset() override; // [4] 0xffa250 (G4R:g4r_ffa250)
    int DecodeCurrentSegmentWithOffset(void *buf, int size) override; // [5] 0xffb460 (G4R:g4r_ffb460)
    int DecodeSegment(void *buf, int size, uint32_t *segState) override; // [6] 0xffb210 (G4R:g4r_ffb210)
    int GetDecodingBuffer() override; // [7] 0xffbb70 (cpp-0arg)
    void ReleaseDecodingBuffer(int bufIdx) override; // [8] 0xffbb80 (RDI)
    int Seek(int samplePos, uint32_t *segState) override; // [9] 0xffb140 (G4R:g4r_ffb140)
    unsigned int SetCurrentSegmentInitialPosition(unsigned int pos) override; // [10] 0xffa1b0 (RDI)
    void SetDecodingBufferToSegmentPosition(uint32_t *segState) override; // [11] 0xffbb90 (RDI)
    int EmulateDecodeCurrentSegmentWithOffset(int size) override; // [12] 0xffa2b0 (G4R:g4r_ffa2b0)
    int EmulateDecodeSegment(int size, uint32_t *segState) override; // [13] 0xffa4a0 (G4R:g4r_ffa4a0)

    uint32_t m_nativeMpcFields[7]; // +0x170..+0x18b

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int SetCurrentSegmentInitialPosition(vox::VoxNativeSubDecoderMPC::Self *self, unsigned int a2);
    static void Reset(vox::NativePlaylistsManager::Self **self);
    static int EmulateDecodeCurrentSegmentWithOffset(vox::VoxNativeSubDecoderMPC::Self *self, int a2);
    static int EmulateDecodeSegment(vox::VoxNativeSubDecoder::Self *a1, int a2, uint32_t *a3);
    static int Construct(vox::VoxThread::Self *a1, int a2, uint32_t *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10);
    static int CreateSegmentDecoder(int a1, uint32_t *a2);
    static void GetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2);
    static void SetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2);
    static int GetDecoderCursor(int a1, int a2);
    static int Seek(int a1, int a2, uint32_t *a3);
    static int DecodeSegment(vox::VoxNativeSubDecoder::Self *a1, int a2, int a3, uint32_t *a4);
    static signed int DecodeCurrentSegmentWithOffset(vox::VoxNativeSubDecoderMPC::Self *self, char *a2, int a3);
    static void Destroy(vox::VoxNativeSubDecoderMPC::Self *self);
    static void Destroy_eaffbb20(vox::VoxNativeSubDecoderMPC::Self *self);
    static int Seek();
    static void ReleaseDecodingBuffer();
    static void SetDecodingBufferToSegmentPosition();
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::NativePlaylistsManager::Self **>::value && g4_can_pass<A2, vox::NativePlaylistsManager::Self **>::value)), int>::type = 0> static inline void GetState(A1 a1, A2 a2) { vox::VoxNativeSubDecoderMPC::GetState(g4_arg_cast<vox::NativePlaylistsManager::Self **>(a1), g4_arg_cast<vox::NativePlaylistsManager::Self **>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::NativePlaylistsManager::Self **>::value && g4_can_pass<A2, vox::NativePlaylistsManager::Self **>::value)), int>::type = 0> static inline void SetState(A1 a1, A2 a2) { vox::VoxNativeSubDecoderMPC::SetState(g4_arg_cast<vox::NativePlaylistsManager::Self **>(a1), g4_arg_cast<vox::NativePlaylistsManager::Self **>(a2)); }
};

// [VOX-3] vox::NativeSubDecoderState (0x208d1a8, 2 slots, 0 pure, sizeof=324, dsize=324, align=4)
class NativeSubDecoderState {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~NativeSubDecoderState(); // [0] D1: 0xff4d30, [1] D0: 0xff4d90

    uint32_t m_stateFields[80]; // +0x04..+0x143

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void Destroy(vox::NativePlaylistsManager::Self **self);
    static void Destroy_eaff4d90(vox::NativePlaylistsManager::Self **self);
    static vox::NativeSubDecoderState::Self * Construct(vox::NativeSubDecoderState::Self *self, vox::NativePlaylistsManager::Self *a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::NativePlaylistsManager::Self **>::value)), int>::type = 0> static inline void Destroy_eaff4d90(A1 a1) { vox::NativeSubDecoderState::Destroy_eaff4d90(g4_arg_cast<vox::NativePlaylistsManager::Self **>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::NativeSubDecoderState::Self *>::value && g4_can_pass<A2, vox::NativePlaylistsManager::Self *>::value)), int>::type = 0> static inline vox::NativeSubDecoderState::Self * Construct(A1 a1, A2 a2) { return vox::NativeSubDecoderState::Construct(g4_arg_cast<vox::NativeSubDecoderState::Self *>(a1), g4_arg_cast<vox::NativePlaylistsManager::Self *>(a2)); }
};

// [VOX-3] vox::NativeSubDecoderPCMState (0x208d3a8, 2 slots, 0 pure, sizeof=324, dsize=324, align=4)
class NativeSubDecoderPCMState : public NativeSubDecoderState {
public:
    struct Self { uint8_t opaque[256]; };

    ~NativeSubDecoderPCMState() override; // [0] D1: 0xffd8c0, [1] D0: 0xffd8f0

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void Destroy(vox::NativePlaylistsManager::Self **self);
    static void Destroy_eaffd8f0(vox::NativePlaylistsManager::Self **self);
    static void (**Construct(::vox::NativeSubDecoderPCMState::Self *self, vox::NativePlaylistsManager::Self *a2))(::vox::NativeSubDecoderPCMState::Self *);
};

// [VOX-3] vox::NativeSubDecoderIMAADPCMState (0x208d220, 2 slots, 0 pure, sizeof=336, dsize=336, align=4)
class NativeSubDecoderIMAADPCMState : public NativeSubDecoderState {
public:
    struct Self { uint8_t opaque[256]; };

    ~NativeSubDecoderIMAADPCMState() override; // [0] D1: 0xff81a0, [1] D0: 0xff81d0

    uint32_t m_imaStateFields[3]; // +0x144..+0x14f

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void Destroy(vox::NativePlaylistsManager::Self **self);
    static void Destroy_eaff81d0(vox::NativePlaylistsManager::Self **self);
    static void (**Construct(::vox::NativeSubDecoderIMAADPCMState::Self *self, vox::NativePlaylistsManager::Self *a2))(::vox::NativeSubDecoderIMAADPCMState::Self *);
};

// [VOX-3] vox::NativeSubDecoderMSADPCMState (0x208d320, 2 slots, 0 pure, sizeof=336, dsize=336, align=4)
class NativeSubDecoderMSADPCMState : public NativeSubDecoderState {
public:
    struct Self { uint8_t opaque[256]; };

    ~NativeSubDecoderMSADPCMState() override; // [0] D1: 0xffbdb0, [1] D0: 0xffbde0

    uint32_t m_msadpcmStateFields[3]; // +0x144..+0x14f

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void Destroy(vox::NativePlaylistsManager::Self **self);
    static void Destroy_eaffbde0(vox::NativePlaylistsManager::Self **self);
    static void (**Construct(::vox::NativeSubDecoderMSADPCMState::Self *self, vox::NativePlaylistsManager::Self *a2))(::vox::NativeSubDecoderMSADPCMState::Self *);
};

// [VOX-3] vox::NativeSubDecoderMPCState (0x208d2a8, 2 slots, 0 pure, sizeof=324, dsize=324, align=4)
class NativeSubDecoderMPCState : public NativeSubDecoderState {
public:
    struct Self { uint8_t opaque[256]; };

    ~NativeSubDecoderMPCState() override; // [0] D1: 0xffa1e0, [1] D0: 0xffa210

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void Destroy(vox::NativePlaylistsManager::Self **self);
    static void Destroy_eaffa210(vox::NativePlaylistsManager::Self **self);
    static void (**Construct(::vox::NativeSubDecoderMPCState::Self *self, vox::NativePlaylistsManager::Self *a2))(::vox::NativeSubDecoderMPCState::Self *);
};

// [VOX-4] vox::CustomDSP (0x208cbe8, 7 slots, 3 pure, sizeof=8, dsize=8, align=4)
class CustomDSP {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~CustomDSP() = 0; // [0..1] x86 __cxa_pure_virtual; empty out-of-line dtor in VoxTypes.cpp
    virtual void Update(const int *inBuf, int *outBuf, int nbSamples) = 0; // [2] pure
    virtual bool ConnectToBus(float sampleRate, int channels, int format); // [3] 0xfdaf50 (RDI)
    virtual void DisconnectFromBus(); // [4] 0xfcce70 (cpp-0arg)
    virtual int WillOutput(bool active); // [5] 0xfdaf80 (RDI)
    virtual int Serialize(void *serializer); // [6] 0xfcce80 (RDI)

    float m_sampleRate; // +0x04

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int Serialize();
    static vox::CustomDSP::Self * Construct(vox::CustomDSP::Self *self);
    static void Destroy(vox::CustomDSP::Self *self);
    static void Destroy_eafdaf10(vox::CustomDSP::Self *self);
    static bool ConnectToBus(vox::CustomDSP::Self *self, float a2, int a3, int a4);
    static int WillOutput();
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::CustomDSP::Self *>::value)), int>::type = 0> static inline vox::CustomDSP::Self * Construct(A1 a1) { return vox::CustomDSP::Construct(g4_arg_cast<vox::CustomDSP::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::CustomDSP::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { vox::CustomDSP::Destroy(g4_arg_cast<vox::CustomDSP::Self *>(a1)); }
};

// [VOX-4] vox::ReverbHQC (0x208c988, 7 slots, 0 pure, sizeof=608, dsize=608, align=4)
class ReverbHQC : public CustomDSP {
public:
    struct Self { uint8_t opaque[256]; };

    ~ReverbHQC() override; // [0] D1: 0xfc8ba0, [1] D0: 0xfc8c10
    void Update(const int *inBuf, int *outBuf, int nbSamples) override; // [2] 0xfcc680 (RDI)
    bool ConnectToBus(float sampleRate, int channels, int format) override; // [3] 0xfc9800 (RDI)
    int WillOutput(bool active) override; // [5] 0xfc86c0 (RDI)

    uint32_t m_reverbHqcFields[150]; // +0x08..+0x25f (Mutex @ +0x25c)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static uintptr_t _SetParameters;
    static bool WillOutput(vox::ReverbHQC::Self *self, bool a2);
    static void Destroy(void **self);
    static void Destroy_eafc8c10(void **self);
    static unsigned int CalcLengths(vox::ReverbHQC::Self *self, unsigned int *a2, float a3);
    static int CreateDelayLines(vox::ReverbHQC::Self *self);
    static int ConnectToBus(vox::ReverbHQC::Self *self, float a2, int a3, int a4);
    static int SetParameters(vox::ReverbHQC::Self *self, vox::ReverbHQParameters::Self *a2);
    static int SetParameters(vox::ReverbHQC::Self *self, vox::ReverbHQParameters::Self *a2, float a3);
    static void Construct(vox::ReverbHQC::Self *self);
    static void UpdateParameters(vox::ReverbHQC::Self *self, float a2);
    static int LoadParameterBank(void **self, char *a2);
    static int SetBankPresetByName(vox::ReverbHQC::Self *self, char *a2, float a3);
    static long double GetTailDecayTime(vox::ReverbHQC::Self *self);
    static void Update(vox::ReverbHQC::Self *self, const int *a2, int *s, int a4);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::ReverbHQC::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1) { vox::ReverbHQC::Construct(g4_arg_cast<vox::ReverbHQC::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::ReverbHQC::Self *>::value)), int>::type = 0> static inline int CreateDelayLines(A1 a1) { return vox::ReverbHQC::CreateDelayLines(g4_arg_cast<vox::ReverbHQC::Self *>(a1)); }
    template <typename A1, typename A2> static inline int SetBankPresetByName(A1 a1, A2 a2) { return vox::ReverbHQC::SetBankPresetByName(g4_arg_cast<vox::ReverbHQC::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<float>(0)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, vox::ReverbHQC::Self *>::value && g4_can_pass<A2, vox::ReverbHQParameters::Self *>::value && g4_can_pass<A3, float>::value)), int>::type = 0> static inline int SetParameters(A1 a1, A2 a2, A3 a3) { return vox::ReverbHQC::SetParameters(g4_arg_cast<vox::ReverbHQC::Self *>(a1), g4_arg_cast<vox::ReverbHQParameters::Self *>(a2), g4_arg_cast<float>(a3)); }
};

// [VOX-4] vox::ReverbHQ (0x208c9c8, 7 slots, 0 pure, sizeof=16, dsize=16, align=4)
class ReverbHQ : public CustomDSP {
public:
    struct Self { uint8_t opaque[256]; };

    ~ReverbHQ() override; // [0] D1: 0xfc87a0, [1] D0: 0xfc87f0
    void Update(const int *inBuf, int *outBuf, int nbSamples) override; // [2] 0xfc8730 (RDI)
    bool ConnectToBus(float sampleRate, int channels, int format) override; // [3] 0xfc86f0 (RDI)
    int WillOutput(bool active) override; // [5] 0xfc8770 (RDI)

    void    *m_reverbHQC; // +0x08 (owned ReverbHQC*, deleted in ~ReverbHQ)
    uint32_t m_field0c;   // +0x0c

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int ConnectToBus(vox::ReverbHQ::Self *self, float a2, int a3, int a4);
    static int Update(vox::ReverbHQ::Self *self, const int *a2, int *a3, int a4);
    static int WillOutput(vox::ReverbHQ::Self *self, bool a2);
    static void Destroy(vox::ReverbHQ::Self *self);
    static void Destroy_eafc87f0(vox::ReverbHQ::Self *self);
    static void Construct(vox::ReverbHQ::Self *self);
    static int SetParameters(vox::ReverbHQ::Self *self, vox::ReverbHQParameters::Self *a2, float a3);
    static int LoadParameterBank(void ***self, char *a2);
    static bool SetBankPresetByName(vox::ReverbHQC::Self **self, char *a2, float a3);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, void ***>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> static inline int LoadParameterBank(A1 a1, A2 a2) { return vox::ReverbHQ::LoadParameterBank(g4_arg_cast<void ***>(a1), g4_arg_cast<char *>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, vox::ReverbHQC::Self **>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, float>::value)), int>::type = 0> static inline bool SetBankPresetByName(A1 a1, A2 a2, A3 a3) { return vox::ReverbHQ::SetBankPresetByName(g4_arg_cast<vox::ReverbHQC::Self **>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<float>(a3)); }
};

// [VOX-4] vox::MiniBus (0x208cc28, 2 slots, 0 pure, sizeof=56, dsize=56, align=4)
class MiniBus {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~MiniBus(); // [0] D1: 0xfdaf90, [1] D0: 0xfdb030

    uint32_t m_miniBusFields[13]; // +0x04..+0x37 (Mutex @ +0x34)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static uintptr_t s_mixingSampleRate;
    static void Destroy(vox::MiniBus::Self *self);
    static void Destroy_eafdb030(vox::MiniBus::Self *self);
    static void Construct(vox::MiniBus::Self *self);
    static long double GetVolume(int *a1, int a2);
    static void SetVolume(int a1, int a2, int a3, int a4);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::MiniBus::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1) { vox::MiniBus::Construct(g4_arg_cast<vox::MiniBus::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::MiniBus::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { vox::MiniBus::Destroy(g4_arg_cast<vox::MiniBus::Self *>(a1)); }
};

// [VOX-4] vox::MiniAuxBus (0x208cc38, 2 slots, 0 pure, sizeof=64, dsize=61, align=4)
class MiniAuxBus : public MiniBus {
public:
    struct Self { uint8_t opaque[256]; };

    ~MiniAuxBus() override; // [0] D1: 0xfdafc0, [1] D0: 0xfdaff0

    uint32_t m_auxBusField38; // +0x38
    bool     m_auxBusFlag3c;  // +0x3c (dsize == 61)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static uintptr_t _InitializeWetBuffer;
    static uintptr_t s_nbWetSamples;
    static uintptr_t s_pWetBuffer;
    static void Destroy(vox::MiniAuxBus::Self *self);
    static void Destroy_eafdaff0(vox::MiniAuxBus::Self *self);
    static void Clean();
    static int GetDSP(vox::MiniAuxBus::Self *self);
    static int InitializeWetBuffer(vox::MiniAuxBus::Self *self, int a2);
    static void FillBuffer(vox::MiniAuxBus::Self *self, int *a2, int *a3, int a4);
    static void SetDSP(vox::MiniAuxBus::Self *self, vox::CustomDSP::Self *a2);
    static void UpdateVolumes(vox::MiniAuxBus::Self *self, float a2);
    static void (**Construct(::vox::MiniAuxBus::Self *self))(::vox::MiniAuxBus::Self *) __asm__("_ZN3vox10MiniAuxBus10MiniAuxBusEPNS0_4SelfE");
    template <typename A1> static inline void SetDSP(A1 a1) { vox::MiniAuxBus::SetDSP(g4_arg_cast<vox::MiniAuxBus::Self *>(a1), g4_arg_cast<vox::CustomDSP::Self *>(0)); }
};

// [VOX-4] vox::MiniBusManager (0x208cc48, 2 slots, 0 pure, sizeof=60, dsize=60, align=4)
class MiniBusManager {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~MiniBusManager(); // [0] D1: 0xfdb520, [1] D0: 0xfdb740

    uint32_t m_busMgrFields[14]; // +0x04..+0x3b

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static uintptr_t _InitializeBusBuffers;
    static uint8_t s_isActive;
    static uintptr_t s_pInstance;
    static void Destroy(void ***self);
    static void Destroy_eafdb740(void ***self);
    static void ReleaseInstance();
    static vox::MiniBusManager::Self * Construct(vox::MiniBusManager::Self *self);
    static vox::MiniBusManager::Self * GetInstance();
    static void AttachDataGeneratorToBus(int a1, int a2, int a3);
    static void DetachDataGeneratorFromBus(uint32_t *a1, int a2);
    static int AttachDSP(vox::MiniAuxBus::Self ***self, char *a2, vox::CustomDSP::Self *a3);
    static int InitializeBusBuffers(vox::MiniBusManager::Self *self, int a2);
    static void UpdateDataGeneratorsList(vox::MiniBusManager::Self *self);
    static void FillBuffer(vox::MiniAuxBus::Self ***self, int *a2, int a3);
    static void SetBusRoutingVolumeChange(int a1, int a2);
    static void SetMixingSampleRate(vox::MiniBusManager::Self *self, int a2);
    static int Serialize(int a1, int a2);
    template <typename A1> static inline vox::MiniBusManager::Self * GetInstance(A1) { return vox::MiniBusManager::GetInstance(); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, vox::MiniAuxBus::Self ***>::value && std::is_same<A2, int *>::value && std::is_same<A3, int>::value), int>::type = 0> static inline void FillBuffer(A1 a1, A2 a2, A3 a3) { vox::MiniBusManager::FillBuffer(g4_arg_cast<vox::MiniAuxBus::Self ***>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, vox::MiniAuxBus::Self ***>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, vox::CustomDSP::Self *>::value)), int>::type = 0> static inline int AttachDSP(A1 a1, A2 a2, A3 a3) { return vox::MiniBusManager::AttachDSP(g4_arg_cast<vox::MiniAuxBus::Self ***>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<vox::CustomDSP::Self *>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::MiniBusManager::Self *>::value)), int>::type = 0> static inline vox::MiniBusManager::Self * Construct(A1 a1) { return vox::MiniBusManager::Construct(g4_arg_cast<vox::MiniBusManager::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, void ***>::value)), int>::type = 0> static inline void Destroy(A1 a1) { vox::MiniBusManager::Destroy(g4_arg_cast<void ***>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline void DetachDataGeneratorFromBus(A1 a1, A2 a2) { vox::MiniBusManager::DetachDataGeneratorFromBus(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
};

// [VOX-4] vox::MinibusDataGeneratorInterface (0x206af10, 3 slots, 1 pure, sizeof=4, dsize=4, align=4) [anon x86 vtable]
class MinibusDataGeneratorInterface {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~MinibusDataGeneratorInterface(); // [0] D1: 0xbc17e0, [1] D0: 0xbc2520
    virtual int GetData(int *buf, int nbSamples, int flags) = 0; // [2] pure

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static uint32_t s_driverSampleRate;
    static uint32_t s_driverCallbackPeriod;
    template <typename... A> static inline Self *Construct(A...) { return nullptr; }
    template <typename... A> static inline void Destroy(A...) {}
};

// [VOX-4] vox::DriverSourceParam (0x208d968, 2 slots, 0 pure, sizeof=12, dsize=12, align=4)
class DriverSourceParam {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~DriverSourceParam(); // [0] D1: 0x1037f00, [1] D0: 0x1037fd0

    uint32_t m_paramFields[2]; // +0x04..+0x0b

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void Destroy(vox::DriverSourceParam::Self *self);
    static void Destroy_ea1037fd0(vox::DriverSourceParam::Self *self);
    static struct vox::DriverSourceParam::Self *Construct(vox::DriverSourceParam::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::DriverSourceParam::Self *>::value)), int>::type = 0> static inline auto Construct(A1 a1) { return ::vox::DriverSourceParam::Construct(g4_arg_cast<vox::DriverSourceParam::Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto Construct(A1 a1, Extra1, ExtraRest...) { return ::vox::DriverSourceParam::Construct(g4_arg_cast<vox::DriverSourceParam::Self *>(a1)); }
};

// [VOX-4] vox::DriverSourceInterface (0x208d528, 25 slots, 18 pure, sizeof=4, dsize=4, align=4)
class DriverSourceInterface {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~DriverSourceInterface(); // [0] D1: 0x1008440, [1] D0: 0x1008620
    virtual void Init(void *driver, const DriverSourceParam &param) = 0; // [2] pure
    virtual void Play() = 0; // [3] pure
    virtual void Stop() = 0; // [4] pure
    virtual void Pause() = 0; // [5] pure
    virtual void Reset() = 0; // [6] pure
    virtual int GetState() = 0; // [7] pure
    virtual int GetByteOffset() = 0; // [8] pure
    virtual void SetByteOffset(int offset) = 0; // [9] pure
    virtual int NeedData() = 0; // [10] pure
    virtual void UploadData(void *data, int size) = 0; // [11] pure
    virtual void SetGain(float gain) = 0; // [12] pure
    virtual void SetPitch(float pitch) = 0; // [13] pure
    virtual double GetGain() = 0; // [14] pure
    virtual double GetPitch() = 0; // [15] pure
    virtual void Set3DParameter(int param, void *value) = 0; // [16] pure
    virtual void SetDSPParameter(int param, void *value); // [17] 0x1008460 (RDI)
    virtual void Update(float dt); // [18] 0x1008470 (RDI)
    virtual int AllowBufferReference(); // [19] 0x1008480 (cpp-0arg)
    virtual int FreeDisposableData(int a2, int &a3, int &a4); // [20] 0x1008490 (RDI)
    virtual int Serialize(void *serializer, uint64_t flags); // [21] 0x10084a0 (RDI)
    virtual void PrintDebug() = 0; // [22] pure
    virtual int GetBufferCount() = 0; // [23] pure
    virtual void Cleanup() = 0; // [24] pure

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void Destroy(vox::DriverSourceInterface::Self *self);
    static void SetDSPParameter();
    static void Update();
    static void FreeDisposableData();
    static int Serialize();
    static void Destroy_ea1008620(vox::DriverSourceInterface::Self *self);
};

// [VOX-1] vox::EmitterObj (0x208d8e0, 4 slots, 0 pure, sizeof=428, dsize=428, align=4)
class EmitterObj : public Handlable {
public:
    struct Self { uint8_t opaque[256]; };

    ~EmitterObj() override; // [0] D1: 0x10215e0, [1] D0: 0x1021710

    uint32_t m_emitterFields[101]; // +0x18..+0x1ab (embeds DriverSourceParam @ +0xd4..+0xdf)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static uintptr_t _GetRandomStartPosition;
    static uintptr_t _IsDone;
    static uintptr_t _ResetInteractiveMusicState;
    static uintptr_t _SetPlayCursor;
    static uintptr_t _SkipToPosition;
    static void Destroy(vox::EmitterObj::Self *self);
    static void Destroy_ea1021710(vox::EmitterObj::Self *self);
    static vox::EmitterObj::Self * SetMustInitDriverSource(vox::EmitterObj::Self *self);
    static void CleanUp(vox::EmitterObj::Self *self);
    static vox::EmitterObj::Self * ForceStateChanged(vox::EmitterObj::Self *self, bool a2);
    static void ProcessNativeData(vox::EmitterObj::Self *self, float a2);
    static int ProcessNonNativeData(vox::EmitterObj::Self *self, float a2);
    static void Update3D(vox::EmitterObj::Self *self);
    static void UpdateDSP(void **self, float a2);
    static void Play(pthread_mutex_t **self, float a2);
    static pthread_mutex_t * Stop(pthread_mutex_t **self, float a2);
    static pthread_mutex_t * Pause(pthread_mutex_t **self, float a2);
    static pthread_mutex_t * Resume(pthread_mutex_t **self, float a2);
    static pthread_mutex_t * RegisterStateChangedCallback(int a1, int a2, int a3);
    static pthread_mutex_t * UnregisterStateChangedCallback(pthread_mutex_t **self);
    static int NeedToSendStateChangedCallback(int a1, uint32_t *a2, uint32_t *a3, uint32_t *a4);
    static pthread_mutex_t * SetAutoKillAfterDone(pthread_mutex_t **self, bool a2);
    static pthread_mutex_t * NeedToDie(pthread_mutex_t **self);
    static int GetKillOnResume(pthread_mutex_t **self);
    static pthread_mutex_t * SetKillOnResume(pthread_mutex_t **self, bool a2);
    static long double GetFadeOnPlay(pthread_mutex_t **self);
    static long double GetFadeOnStop(pthread_mutex_t **self);
    static int GetDefaultInteractiveMusicState(vox::EmitterObj::Self *self);
    static int GetGroup(pthread_mutex_t **self);
    static pthread_mutex_t * SetGroup(pthread_mutex_t **self, pthread_mutex_t *a2);
    static int IsMemberOfGroup(long double a1, vox::EmitterObj::Self *self, unsigned int a3, bool a4);
    static int IsChild(long double a1, vox::EmitterObj::Self *self, unsigned int a3);
    static long double GetGain(pthread_mutex_t **self);
    static int GetUid(pthread_mutex_t **self);
    static pthread_mutex_t * SetGain(pthread_mutex_t **self, float a2, float a3);
    static vox::EmitterObj::Self * SetGainModifier(vox::EmitterObj::Self *self, float a2);
    static vox::EmitterObj::Self * SetPitchModifier(vox::EmitterObj::Self *self, float a2);
    static long double GetAttenuation(long double a1, vox::EmitterObj::Self *self);
    static long double GetPitch(pthread_mutex_t **self);
    static pthread_mutex_t * SetPitch(pthread_mutex_t **self, float a2, float a3);
    static int GetState(pthread_mutex_t **self);
    static pthread_mutex_t * SetState(pthread_mutex_t **self, pthread_mutex_t *a2);
    static int GetLoop(pthread_mutex_t **self);
    static pthread_mutex_t * SetLoop(pthread_mutex_t **self, bool a2);
    static pthread_mutex_t * Reset(pthread_mutex_t **self);
    static int IsReady(vox::EmitterObj::Self *self);
    static int IsPlaying(pthread_mutex_t **self);
    static bool IsDone(vox::EmitterObj::Self *self);
    static bool IsDone(pthread_mutex_t **self);
    static int ShouldDie(pthread_mutex_t **self);
    static int IsAlive(pthread_mutex_t **self);
    static int GetStatus(pthread_mutex_t **self);
    static int GetPauseCount(pthread_mutex_t **self);
    static long double GetPlayCursor(pthread_mutex_t **self);
    static long double GetTotalPlayTime(pthread_mutex_t **self);
    static void SetPlayCursor(vox::EmitterObj::Self *self, float a2);
    static void SetPlayCursor(pthread_mutex_t **self, float a2);
    static int GetRandomStartPositionMode(pthread_mutex_t **self);
    static void SetRandomStartPositionMode(pthread_mutex_t **self, bool a2);
    static long double GetPlaybackDelay(pthread_mutex_t **self);
    static void SetPlaybackDelay(pthread_mutex_t **self, float a2);
    static void ResetInteractiveMusicState(vox::EmitterObj::Self *self);
    static long double GetRandomStartPosition(vox::EmitterObj::Self *self);
    static void SkipToPosition(vox::EmitterObj::Self *self);
    static pthread_mutex_t * SetUserData(int a1, int a2);
    static vox::EmitterObj::Self * GetUserData(vox::EmitterObj::Self *self, int a2);
    static pthread_mutex_t * Set3DParameteri(pthread_mutex_t **self, int a2, pthread_mutex_t *a3);
    static pthread_mutex_t * Set3DParameterf(pthread_mutex_t **self, int a2, float a3);
    static pthread_mutex_t * Set3DParameter3f(pthread_mutex_t **self, int a2, float a3, float a4, float a5);
    static pthread_mutex_t * Set3DParameterfv(int a1, int a2, uint32_t *a3);
    static void SetDefaultParameters(pthread_mutex_t **self);
    static void Construct(vox::EmitterObj::Self *self, int64_t a2, int a3, int a4, vox::DriverSourceParam::Self *a5, vox::DriverSourceInterface::Self *a6, vox::DataObj::Self *a7);
    static pthread_mutex_t * Get3DParameteri(pthread_mutex_t **self, int a2, int *a3);
    static pthread_mutex_t * Get3DParameterf(pthread_mutex_t **self, int a2, float *a3);
    static pthread_mutex_t * Get3DParameter3f(pthread_mutex_t **self, int a2, float *a3, float *a4, float *a5);
    static pthread_mutex_t * Get3DParameterfv(int a1, int a2, uint32_t *a3);
    static void SetDSPParameter(vox::EmitterObj::Self *self, int a2, char *s);
    static pthread_mutex_t * Parametrize(vox::EmitterObj::Self *self, const vox::emitter::CreationSettings::Self *a2);
    static void Construct(vox::EmitterObj::Self *self, int64_t a2, const vox::emitter::CreationSettings::Self *a3, vox::DriverSourceInterface::Self *a4, vox::DataObj::Self *a5);
    static int Serialize(vox::EmitterObj::Self *a1, uint32_t *a2, int a3, int a4, char *a5, char *a6);
    static pthread_mutex_t * PrintDebug(pthread_mutex_t **self);
    static int LoadAsync(vox::EmitterObj::Self *self);
    static void Update(pthread_mutex_t **self, float a2);
    static void SetInteractiveMusicState(vox::EmitterObj::Self *self, char *s, bool a3, bool a4);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value && std::is_same<A3, uint32_t *>::value), int>::type = 0> static inline pthread_mutex_t * Set3DParameterfv(A1 a1, A2 a2, A3 a3) { return vox::EmitterObj::Set3DParameterfv(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { vox::EmitterObj::Construct(g4_arg_cast<vox::EmitterObj::Self *>(a1), g4_arg_cast<int64_t>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<vox::DriverSourceParam::Self *>(a5), g4_arg_cast<vox::DriverSourceInterface::Self *>(a6), g4_arg_cast<vox::DataObj::Self *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8> static inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { vox::EmitterObj::Construct(g4_arg_cast<vox::EmitterObj::Self *>(a1), (int64_t)g4_pack64(a2, a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<vox::DriverSourceParam::Self *>(a6), g4_arg_cast<vox::DriverSourceInterface::Self *>(a7), g4_arg_cast<vox::DataObj::Self *>(a8)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> static inline int NeedToSendStateChangedCallback(A1 a1, A2 a2, A3 a3, A4 a4) { return vox::EmitterObj::NeedToSendStateChangedCallback(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, vox::EmitterObj::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char *>::value && g4_can_pass<A6, char *>::value)), int>::type = 0> static inline int Serialize(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return vox::EmitterObj::Serialize(g4_arg_cast<vox::EmitterObj::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char *>(a5), g4_arg_cast<char *>(a6)); }
};

// [VOX-4] vox::DriverCallbackSourceInterface (0x208d448, 26 slots, 0 pure, sizeof=624, dsize=624, align=4)
class DriverCallbackSourceInterface : public DriverSourceInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~DriverCallbackSourceInterface() override; // [0] D1: 0xffef30, [1] D0: 0xffefe0
    void Init(void *driver, const DriverSourceParam &param) override; // [2] 0xffecb0 (RDI)
    void Play() override; // [3] 0xfff210 (G4R:g4r_fff210)
    void Stop() override; // [4] 0x1002e60 (G4R:g4r_1002e60)
    void Pause() override; // [5] 0xfff2a0 (G4R:g4r_fff2a0)
    void Reset() override; // [6] 0x1002f10 (G4R:g4r_1002f10)
    int GetState() override; // [7] 0xfff160 (G4R:g4r_fff160)
    int GetByteOffset() override; // [8] 0xfff650 (G4R:g4r_fff650)
    void SetByteOffset(int offset) override; // [9] 0xfff6d0 (G4R:g4r_fff6d0)
    int NeedData() override; // [10] 0xfff0b0 (G4R:g4r_fff0b0)
    void UploadData(void *data, int size) override; // [11] 0xfffab0 (G4R:g4r_fffab0)
    void SetGain(float gain) override; // [12] 0xfff340 (G4R:g4r_fff340)
    void SetPitch(float pitch) override; // [13] 0xfff410 (G4R:g4r_fff410)
    double GetGain() override; // [14] 0xfff510 (G4R:g4r_fff510)
    double GetPitch() override; // [15] 0xfff5b0 (G4R:g4r_fff5b0)
    void Set3DParameter(int param, void *value) override; // [16] 0xfff930 (G4R:g4r_fff930)
    void SetDSPParameter(int param, void *value) override; // [17] 0xfff760 (G4R:g4r_fff760)
    void Update(float dt) override; // [18] 0xfff830 (G4R:g4r_fff830)
    int AllowBufferReference() override; // [19] 0x1008590 (cpp-0arg)
    int FreeDisposableData(int a2, int &a3, int &a4) override; // [20] 0xffe730 (RDI)
    int Serialize(void *serializer, uint64_t flags) override; // [21] 0x1000450 (RDI)
    void PrintDebug() override; // [22] 0x10085b0 (cpp-0arg)
    int GetBufferCount() override; // [23] 0x10085a0 (RDI)
    void Cleanup() override; // [24] 0xffeeb0 (G4R:g4r_ffeeb0)
    virtual void FillBuffer(int *buf, int nbSamples); // [25] 0x1008140 (G4R:g4r_1008140)

    uint32_t m_callbackSrcFields[155]; // +0x04..+0x26f (embeds SourceDataGenerator @ +0x08..+0x0f)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static float s_alteredSpeedOfSound;
    static uintptr_t s_distanceModel;
    static float s_dopplerFactor;
    static uintptr_t s_driverCallbackPeriod;
    static uintptr_t s_driverSampleRate;
    static uintptr_t s_enable3dSimulation;
    static float s_listenerParameters;
    static float s_tweakParameters;
    static int FreeDisposableData(vox::DriverCallbackSourceInterface::Self *self, int a2, int *a3, int *a4);
    static void Init(vox::DriverCallbackSourceInterface::Self *self, uint32_t *a2, const vox::DriverSourceParam::Self *a3);
    static void Cleanup(vox::DriverCallbackSourceInterface::Self *self);
    static void Destroy(void **self);
    static void Destroy_eaffefe0(void **self);
    static int NeedData(vox::DriverCallbackSourceInterface::Self *self);
    static int GetState(vox::DriverCallbackSourceInterface::Self *self);
    static void Play(vox::DriverCallbackSourceInterface::Self *self);
    static void Pause(vox::DriverCallbackSourceInterface::Self *self);
    static void SetGain(vox::DriverCallbackSourceInterface::Self *self, float a2);
    static void SetPitch(vox::DriverCallbackSourceInterface::Self *self, float a2);
    static long double GetGain(vox::DriverCallbackSourceInterface::Self *self);
    static long double GetPitch(vox::DriverCallbackSourceInterface::Self *self);
    static int GetByteOffset(vox::DriverCallbackSourceInterface::Self *self);
    static void SetByteOffset(vox::DriverCallbackSourceInterface::Self *self, int a2);
    static void SetDSPParameter(vox::DriverCallbackSourceInterface::Self *self, int a2, char *a3);
    static void Update(vox::DriverCallbackSourceInterface::Self *self, float a2);
    static void Set3DParameter(vox::DriverCallbackSourceInterface::Self *self, int a2, uint32_t *a3);
    static void UploadData(vox::DriverCallbackSourceInterface::Self *self, void *a2, int a3);
    static int GetDirectionalGain(vox::DriverCallbackSourceInterface::Self *self);
    static int GetDistanceGain(vox::DriverCallbackSourceInterface::Self *self);
    static long double GetDopplerPitch(vox::DriverCallbackSourceInterface::Self *self);
    static int Serialize(vox::DriverCallbackSourceInterface::Self *a1, int a2, int a3);
    static void GetStereoPanning(vox::DriverCallbackSourceInterface::Self *self, int *a2, int *a3);
    static void GetNormalizedPosition(vox::DriverCallbackSourceInterface::Self *self, float *a2, float *a3, float *a4);
    static int GetNbAvailableSamples(vox::DriverCallbackSourceInterface::Self *self, int a2);
    static void FillBufferMono16NoInter(vox::DriverCallbackSourceInterface::Self *self, int *a2, int a3);
    static void FillBufferStereo16NoInter(vox::DriverCallbackSourceInterface::Self *self, int *a2, int a3);
    static int GetWorkData(vox::DriverCallbackSourceInterface::Self *self, uint8_t *a2, int a3, int a4);
    static void FreeAllBuffer(vox::DriverCallbackSourceInterface::Self *self);
    static void Stop(vox::DriverCallbackSourceInterface::Self *self);
    static void Reset(vox::DriverCallbackSourceInterface::Self *self);
    static void Set3DParameters(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, float a13, float a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39);
    static int SetDriverCallbackPeriod(vox::DriverCallbackSourceInterface::Self *self);
    static void SetDriverSampleRate(vox::DriverCallbackSourceInterface::Self *self);
    static void FillBufferMono16(vox::DriverCallbackSourceInterface::Self *self, int *a2, int a3);
    static void FillBufferStereo16(vox::DriverCallbackSourceInterface::Self *self, int *a2, int a3);
    static void Construct(vox::DriverCallbackSourceInterface::Self *self, unsigned int a2);
    static void FillBufferMono16Biquad(vox::DriverCallbackSourceInterface::Self *self, int *a2, int a3);
    static void FillBuffer(vox::DriverCallbackSourceInterface::Self *self, int *a2, int a3);
    static int GetBufferCount(vox::DriverCallbackSourceInterface::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::DriverCallbackSourceInterface::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline void SetByteOffset(A1 a1, A2 a2) { vox::DriverCallbackSourceInterface::SetByteOffset(g4_arg_cast<vox::DriverCallbackSourceInterface::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2> static inline void SetDSPParameter(A1 a1, A2 a2) { vox::DriverCallbackSourceInterface::SetDSPParameter(g4_arg_cast<vox::DriverCallbackSourceInterface::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char *>(0)); }
    template <typename A1, typename A2> static inline int SetDriverCallbackPeriod(A1 a1, A2) { return vox::DriverCallbackSourceInterface::SetDriverCallbackPeriod(g4_arg_cast<vox::DriverCallbackSourceInterface::Self *>(a1)); }
    template <typename A1, typename A2> static inline void SetDriverSampleRate(A1 a1, A2) { vox::DriverCallbackSourceInterface::SetDriverSampleRate(g4_arg_cast<vox::DriverCallbackSourceInterface::Self *>(a1)); }
};

// [VOX-4] vox::SourceDataGenerator (0x208d430, 3 slots, 0 pure, sizeof=8, dsize=8, align=4)
class SourceDataGenerator : public MinibusDataGeneratorInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~SourceDataGenerator() override; // [0] D1: 0x1008570, [1] D0: 0x10085c0
    int GetData(int *buf, int nbSamples, int flags) override; // [2] 0xffe6f0 (RDI)

    void *m_parent; // +0x04 (DriverCallbackSourceInterface*)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static int GetData(vox::SourceDataGenerator::Self *self, int *a2, int a3);
    static vox::SourceDataGenerator::Self * setParent(vox::SourceDataGenerator::Self *self, vox::DriverCallbackSourceInterface::Self *a2);
    static void Destroy(vox::SourceDataGenerator::Self *self);
    static void Destroy_ea10085c0(vox::SourceDataGenerator::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::SourceDataGenerator::Self *>::value && g4_can_pass<A2, vox::DriverCallbackSourceInterface::Self *>::value)), int>::type = 0> static inline vox::SourceDataGenerator::Self * setParent(A1 a1, A2 a2) { return vox::SourceDataGenerator::setParent(g4_arg_cast<vox::SourceDataGenerator::Self *>(a1), g4_arg_cast<vox::DriverCallbackSourceInterface::Self *>(a2)); }
};

// [VOX-4] vox::DriverInterface (0x208d5c8, 20 slots, 8 pure, sizeof=4, dsize=4, align=4)
class DriverInterface {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~DriverInterface(); // [0] D1: 0x10084b0, [1] D0: 0x10085f0
    virtual void Init(void *param) = 0; // [2] pure
    virtual void Shutdown() = 0; // [3] pure
    virtual void Suspend() = 0; // [4] pure
    virtual void Resume() = 0; // [5] pure
    virtual void Reset(); // [6] 0x10084d0 (cpp-0arg)
    virtual void RampOut(); // [7] 0x10084e0 (cpp-0arg)
    virtual void RampIn(); // [8] 0x10084f0 (cpp-0arg)
    virtual void Update(float dt); // [9] 0x1008500 (RDI)
    virtual void Set3DParameter(int param, void *value) = 0; // [10] pure
    virtual void SetDSPParameter(int param, void *value); // [11] 0x1008510 (RDI)
    virtual int SetOutputMode(int mode); // [12] 0x1008520 (RDI)
    virtual int GetOutputMode(); // [13] 0x1008530 (cpp-0arg)
    virtual void PrintDebug() = 0; // [14] pure
    virtual void * CreateDriverSource() = 0; // [15] pure
    virtual void DestroyDriverSource(DriverSourceInterface *src) = 0; // [16] pure
    virtual int SetMicrophoneCallback(void *receptor); // [17] 0x1008540 (RDI)
    virtual void RemoveMicrophoneCallback(); // [18] 0x1008550 (cpp-0arg)
    virtual int Serialize(void *serializer, uint64_t flags); // [19] 0x1008560 (RDI)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static void Destroy(vox::DriverInterface::Self *self);
    static void Update();
    static void SetDSPParameter();
    static int SetOutputMode();
    static int SetMicrophoneCallback();
    static int Serialize();
    static void Destroy_ea10085f0(vox::DriverInterface::Self *self);
    template <typename A1> static inline int Serialize(A1) { return vox::DriverInterface::Serialize(); }
};

// [VOX-4] vox::DriverCallbackInterface (0x208d4c8, 21 slots, 4 pure, sizeof=180, dsize=180, align=4)
class DriverCallbackInterface : public DriverInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~DriverCallbackInterface() override; // [0] D1: 0x1003340, [1] D0: 0x10033f0
    void Init(void *param) override; // [2] 0x1003310 (RDI)
    void Update(float dt) override; // [9] 0xffe720 (RDI)
    void Set3DParameter(int param, void *value) override; // [10] 0x1003660 (G4R:g4r_1003660)
    void SetDSPParameter(int param, void *value) override; // [11] 0xfff8b0 (G4R:g4r_fff8b0)
    void * CreateDriverSource() override; // [15] 0x1006470 (G4R:g4r_1006470)
    void DestroyDriverSource(DriverSourceInterface *src) override; // [16] 0xfff020 (G4R:g4r_fff020)
    int Serialize(void *serializer, uint64_t flags) override; // [19] 0x1004770 (RDI)
    virtual void FillBuffer(int16_t *buf, int nbSamples); // [20] 0x1003c70 (G4R:g4r_1003c70)

    uint32_t m_callbackDrvFields[44]; // +0x04..+0xb3 (Mutex @ +0x04, list @ +0x10)

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static uintptr_t _FillBuffer;
    static uintptr_t _ResetStaticBuffers;
    static uintptr_t _Set3DParameter;
    static uintptr_t _Update;
    static uintptr_t m_sMixingBuffer[64];
    static uintptr_t m_sWorkBuffer[64];
    static void Update();
    static void DestroyDriverSource(vox::DriverCallbackInterface::Self *self, vox::DriverSourceInterface::Self *a2);
    static void SetDSPParameter(vox::DriverCallbackInterface::Self *self, int a2, void *a3);
    static vox::DriverCallbackInterface::Self * Construct(vox::DriverCallbackInterface::Self *self);
    static void * ResetStaticBuffers();
    static void * Init();
    static void Destroy(vox::DriverCallbackInterface::Self *self);
    static void Destroy_ea10033f0(vox::DriverCallbackInterface::Self *self);
    static void Update_ea1003430();
    static void Set3DParameter(vox::DriverCallbackInterface::Self *self, int a2, uint32_t *a3);
    static void Set3DParameter_ea1003660(vox::DriverCallbackInterface::Self *self, int a2, uint32_t *a3);
    static void SetDefaultParameter(vox::DriverCallbackInterface::Self *self);
    static int FillBuffer(vox::DriverCallbackInterface::Self *self, int16_t *a2, int a3);
    static void FillBuffer_ea1003c70(vox::DriverCallbackInterface::Self *self, int16_t *a2, int a3);
    static int * GetWorkBuffer(int self);
    static int Serialize(int a1, uint32_t *a2, char a3);
    static vox::DriverCallbackSourceInterface::Self * CreateDriverSource(vox::DriverCallbackInterface::Self *self);
    template <typename A1, typename std::enable_if<!(std::is_same<A1, vox::DriverCallbackInterface::Self *>::value), int>::type = 0> static inline void SetDefaultParameter(A1 a1) { vox::DriverCallbackInterface::SetDefaultParameter(g4_arg_cast<vox::DriverCallbackInterface::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!(std::is_same<A1, vox::DriverCallbackInterface::Self *>::value), int>::type = 0> static inline vox::DriverCallbackInterface::Self * Construct(A1 a1) { return vox::DriverCallbackInterface::Construct(g4_arg_cast<vox::DriverCallbackInterface::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::DriverCallbackInterface::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { vox::DriverCallbackInterface::Destroy(g4_arg_cast<vox::DriverCallbackInterface::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, vox::DriverCallbackInterface::Self *>::value && g4_can_pass<A2, int16_t *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int FillBuffer(A1 a1, A2 a2, A3 a3) { return vox::DriverCallbackInterface::FillBuffer(g4_arg_cast<vox::DriverCallbackInterface::Self *>(a1), g4_arg_cast<int16_t *>(a2), g4_arg_cast<int>(a3)); }
};

// [VOX-4] vox::DriverAndroid (0x208db88, 21 slots, 0 pure, sizeof=232, dsize=232, align=4)
class DriverAndroid : public DriverCallbackInterface {
public:
    struct Self { uint8_t opaque[256]; };

    ~DriverAndroid() override; // [0] D1: 0x1055730, [1] D0: 0x1055780
    void Init(void *param) override; // [2] 0x10561e0 (RDI)
    void Shutdown() override; // [3] 0x10556a0 (RDI)
    void Suspend() override; // [4] 0x1055840 (RDI)
    void Resume() override; // [5] 0x1055950 (RDI)
    void Reset() override; // [6] 0x1055500 (RDI)
    void Update(float dt) override; // [9] 0x1056140 (RDI)
    void PrintDebug() override; // [14] 0x10554d0 (cpp-0arg)
    int SetMicrophoneCallback(void *receptor) override; // [17] 0x10554e0 (RDI)
    void RemoveMicrophoneCallback() override; // [18] 0x10554f0 (cpp-0arg)

    uint32_t m_androidDrvFields[13]; // +0xb4..+0xe7

    // Legacy static data/methods/shims migrated verbatim from VoxLegacyDecls.h
    static uintptr_t _Init;
    static uintptr_t _InitAT;
    static uintptr_t _InitOSL;
    static uintptr_t _ResetOSL;
    static uintptr_t _ResumeAT;
    static uintptr_t _ResumeOSL;
    static uintptr_t _ShutdownAT;
    static uintptr_t _ShutdownOSL;
    static uintptr_t _SuspendAT;
    static uintptr_t _SuspendOSL;
    static uintptr_t _UpdateAT;
    static uintptr_t _UpdateOSL;
    static uintptr_t m_externalSampleRate[64];
    static uintptr_t s_androidAPILevel[64];
    static int SetMicrophoneCallback();
    static void Reset(pthread_mutex_t **self);
    static void InitAT();
    static void ShutdownAT();
    static int ShutdownOSL(vox::DriverAndroid::Self *self);
    static void Shutdown(vox::DriverAndroid::Self *self);
    static void Destroy(vox::DriverAndroid::Self *self);
    static void Destroy_ea1055780(vox::DriverAndroid::Self *self);
    static void SuspendAT();
    static pthread_mutex_t * SuspendOSL(pthread_mutex_t **self);
    static void Suspend(vox::DriverAndroid::Self *self);
    static void ResumeAT();
    static pthread_mutex_t * ResumeOSL(pthread_mutex_t **self);
    static void Resume(vox::DriverAndroid::Self *self);
    static void ResetAT();
    static size_t DoCallbackOSL(vox::DriverAndroid::Self *self);
    static pthread_mutex_t * CallbackOSL(int a1, pthread_mutex_t **a2);
    static int InitOSL(vox::DriverAndroid::Self *self);
    static void Init(vox::DriverAndroid::Self *self);
    static void ResetOSL(vox::DriverAndroid::Self *self);
    static void Update(vox::DriverAndroid::Self *self);
    static void Init(pthread_mutex_t **self);
    static void Construct(vox::DriverAndroid::Self *self);
    static void DoRecordCallbackOSL();
    static void RecordCallbackOSL();
    static void UpdateAT();
    static void UpdateOSL();
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::DriverAndroid::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1) { vox::DriverAndroid::Construct(g4_arg_cast<vox::DriverAndroid::Self *>(a1)); }
};

void VerifyVoxLayouts();

} // namespace vox
