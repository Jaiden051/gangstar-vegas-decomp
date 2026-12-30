#pragma once
// Phase 2 Wave 32D Residual: Non-hkp* Havok VDB & Socket Polymorphic Classes (5 classes):
//   1. hkSocket                (_ZTV 0x2097920, 68 B, 15 slots [7 pure], sizeof=32)
//   2. hkSocket::ReaderAdapter (_ZTV 0x20978a0, 48 B, 10 slots,          sizeof=12)
//   3. hkSocket::WriterAdapter (_ZTV 0x20978e0, 56 B, 12 slots,          sizeof=12)
//   4. hkBsdSocket             (_ZTV 0x2097c20, 68 B, 15 slots [0 pure], sizeof=36)
//   5. hkVisualDebugger        (_ZTV 0x20a8540, 36 B,  7 slots,          sizeof=156, dsize=153)
// 100% ZERO-PCH header (included by havok/HavokVdbLegacyDecls.h right after HavokVdbTypes.h).
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).

#include "havok/HavokVdbTypes.h"

#include <cstddef>
#include <cstdint>
#include <sys/types.h>

// ============================================================================
// 1..3. hkSocket + nested ReaderAdapter & WriterAdapter
// ============================================================================
class hkSocket : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };

    // hkSocket::ReaderAdapter (sizeof=12, dsize=12, align=4; _ZTV 0x20978a0, 48 B, 10 slots)
    class ReaderAdapter : public hkStreamReader {
    public:
        struct Self { uint8_t opaque[256]; };
        ~ReaderAdapter() override;                                              // [0..1] D1=0x1588300, D0=0x1588320
        G4HkSret4 isOk() const override;                                        // [5]    0x15881c0
        int32_t read(void *a0, int32_t a1) override;                            // [6]    0x1588160

        hkSocket *m_socket; // +0x08 (8)

        // Legacy decompiled static members (zero-mangling-churn)
        static int read(hkSocket::ReaderAdapter::Self *self, char *a2, int a3);
        static hkSocket::ReaderAdapter::Self *isOk(hkSocket::ReaderAdapter::Self *self, const uint8_t *a2);
        static void Destroy(hkSocket::ReaderAdapter::Self *self);
        static void Destroy_ea1588320(hkSocket::ReaderAdapter::Self *self);
    };

    // hkSocket::WriterAdapter (sizeof=12, dsize=12, align=4; _ZTV 0x20978e0, 56 B, 12 slots)
    class WriterAdapter : public hkStreamWriter {
    public:
        struct Self { uint8_t opaque[256]; };
        ~WriterAdapter() override;                                              // [0..1] D1=0x15882e0, D0=0x1588380
        G4HkSret4 isOk() const override;                                        // [5]    0x1588250
        int32_t write(const void *a0, int32_t a1) override;                     // [6]    0x15881f0

        hkSocket *m_socket; // +0x08 (8)

        // Legacy decompiled static members (zero-mangling-churn)
        static int write(hkSocket::WriterAdapter::Self *self, char *a2, int a3);
        static hkSocket::WriterAdapter::Self *isOk(hkSocket::WriterAdapter::Self *self, const uint8_t *a2);
        static void Destroy(hkSocket::WriterAdapter::Self *self);
        static void Destroy_ea1588380(hkSocket::WriterAdapter::Self *self);
    };

    ~hkSocket() override;                                                       // [0..1] D1=0x15882b0, D0=0x15883e0
    virtual G4HkSret1 vslot_05_isOk() const = 0;                                // [5]    pure (1-byte hkBool sret!)
    virtual void vslot_06_close() = 0;                                          // [6]    pure
    virtual int32_t vslot_07_read(void *buf, int32_t nbytes) = 0;               // [7]    pure
    virtual int32_t vslot_08_write(const void *buf, int32_t nbytes) = 0;        // [8]    pure
    virtual G4HkSret4 vslot_09_connect(const char *ipaddr, int32_t port) = 0;   // [9]    pure
    virtual G4HkSret4 vslot_10_listen(int32_t port) = 0;                        // [10]   pure
    virtual G4HkSret4 vslot_11_asyncSelect(void *notificationHandle,
                                           uint32_t message, int32_t events);   // [11]   0x1588140
    virtual bool vslot_12_canRead();                                            // [12]   0x1588150
    virtual hkSocket *vslot_13_pollForNewClient() = 0;                          // [13]   pure
    virtual void vslot_14_getAddress(void *addrBuf, int32_t *portOut) const;    // [14]   0x1588280

    ReaderAdapter m_reader; // +0x08 (8..19)
    WriterAdapter m_writer; // +0x14 (20..31)

    // Legacy decompiled static data & members (zero-mangling-churn)
    static uintptr_t create;
    static uintptr_t s_platformGetAddressString;
    static uintptr_t s_platformNetInit;
    static uintptr_t s_platformNetInitialized[64];
    static uintptr_t s_platformNetQuit;
    static uint32_t *asyncSelect(uint32_t *a1);
    static int canRead();
    static int *getAddress(hkSocket::Self *self, hkStringBuf::Self *a2, int *a3);
    static void Destroy(hkSocket::Self *self);
    static void Destroy_ea15883e0(hkSocket::Self *self);
    static void Construct(hkSocket::Self *self);
};

// ============================================================================
// 4. hkBsdSocket (sizeof=36, dsize=36, align=4; _ZTV 0x2097c20, 68 B, 15 slots)
// ============================================================================
class hkBsdSocket : public hkSocket {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkBsdSocket() override;                                                    // [0..1] D1=0x1590ce0, D0=0x1590f00
    G4HkSret1 vslot_05_isOk() const override;                                   // [5]    0x1590c70 (setne (%eax); retl $4)
    void vslot_06_close() override;                                             // [6]    0x1590ca0
    int32_t vslot_07_read(void *buf, int32_t nbytes) override;                  // [7]    0x1590d90
    int32_t vslot_08_write(const void *buf, int32_t nbytes) override;           // [8]    0x1590e00
    G4HkSret4 vslot_09_connect(const char *ipaddr, int32_t port) override;      // [9]    0x1591050
    G4HkSret4 vslot_10_listen(int32_t port) override;                           // [10]   0x15914b0 (g4r_15914b0)
    G4HkSret4 vslot_11_asyncSelect(void *notificationHandle,
                                   uint32_t message, int32_t events) override;  // [11]   0x1590c90
    bool vslot_12_canRead() override;                                           // [12]   0x1590e70
    hkSocket *vslot_13_pollForNewClient() override;                             // [13]   0x1591520
    void vslot_14_getAddress(void *addrBuf, int32_t *portOut) const override;   // [14]   0x1590d20 (g4r_1590d20)

    int32_t m_socket; // +0x20 (32)

    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkBsdSocket::Self *isOk(hkBsdSocket::Self *self, const uint8_t *a2);
    static uint32_t *asyncSelect(uint32_t *a1);
    static int close(hkBsdSocket::Self *self);
    static void Destroy(hkBsdSocket::Self *self);
    static ssize_t read(hkBsdSocket::Self *self, void *buf, size_t n);
    static ssize_t write(hkBsdSocket::Self *self, void *buf, size_t n);
    static bool canRead(hkBsdSocket::Self *self);
    static void Destroy_ea1590f00(hkBsdSocket::Self *self);
    static hkBsdSocket::Self *createSocket(hkBsdSocket::Self *self, uint32_t *a2);
    static void Construct(hkBsdSocket::Self *self, int a2);
    static hkBsdSocket::Self *connect(hkBsdSocket::Self *self, char *a2, char *cp, int16_t a4);
    static uint32_t *setBlocking(uint32_t *a1);
    static hkBsdSocket::Self *pollForNewClient(hkBsdSocket::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkBsdSocket::Self *>::value)), int>::type = 0>
    static inline hkBsdSocket::Self *pollForNewClient(A1 a1) {
        return hkBsdSocket::pollForNewClient(g4_arg_cast<hkBsdSocket::Self *>(a1));
    }
};

// ============================================================================
// 5. hkVisualDebugger (sizeof=156, dsize=153, align=4; _ZTV 0x20a8540, 36 B, 7 slots)
// ============================================================================
class hkVisualDebugger : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkVisualDebugger() override;                                               // [0..1] D1=0x18d8270, D0=0x18d8580
    virtual void vslot_05_step(float frameTimeInMs);                            // [5]    0x18d90a0
    virtual void vslot_06_pollForNewClients();                                  // [6]    0x18d9080

    uint32_t m_words[36];               // +0x08..+0x97 (144 B)
    uint8_t  m_overrideFrameTimeIfZero; // +0x98 (152; tail padding +153..+155 -> sizeof=156, dsize=153)

    // Legacy decompiled static members (zero-mangling-churn)
    static int addContext(hkVisualDebugger::Self *self, hkProcessContext::Self *a2);
    static hkStringBuf::Self *createRequiredAndDefaultProcessList(int *a1, int a2, hkStringBuf::Self *a3);
    static int deleteClient(hkVisualDebugger::Self *self, int a2);
    static int endCapture(hkVisualDebugger::Self *self);
    static int SupressPollForNewClient(hkVisualDebugger::Self *self, int a2);
    static int writeStep(hkVisualDebugger::Self *self, int a2, float a3);
    static int createClient(hkVisualDebugger::Self *self, hkSocket::Self *a2, hkStreamReader::Self *a3, hkStreamWriter::Self *a4);
    static void clearDefaultAndRequiredProcesses(hkVisualDebugger::Self *self);
    static hkStringPtr::Self *addDefaultProcess(hkVisualDebugger::Self *self, hkString::Self *a2);
    static hkStringPtr::Self *addRequiredProcess(hkVisualDebugger::Self *self, hkString::Self *a2);
    static int addTrackedObject(hkVisualDebugger::Self *self, void *a2, const hkClass::Self *a3, const char *a4, unsigned int a5);
    static int removeTrackedObject(hkVisualDebugger::Self *self, void *a2);
    static int addTrackedObjectCallback(uint32_t *a1, int a2, int a3);
    static void removeTrackedObjectCallback(uint32_t *a1, int a2);
    static int getCurrentProcesses(int a1, int *a2);
    static hkVisualDebugger::Self *removeContext(hkVisualDebugger::Self *self, hkProcessContext::Self *a2);
    static int getCurrentProcessByName(hkVisualDebugger::Self *self, char *a2);
    static int Construct(hkVisualDebugger::Self *a1, uint32_t *a2, int a3);
    static int shutdown(hkVisualDebugger::Self *self);
    static void Destroy(hkVisualDebugger::Self *self);
    static void Destroy_ea18d8580(hkVisualDebugger::Self *self);
    static int serve(hkVisualDebugger::Self *self, char *a2);
    static int capture(hkVisualDebugger::Self *self, hkString::Self *a2);
    static int capture(hkVisualDebugger::Self *self, hkMemoryTrack::Self *a2, hkMemoryTrack::Self *a3);
    static hkVisualDebugger::Self *pollForNewClients(hkVisualDebugger::Self *self);
    static hkVisualDebugger::Self *step(hkVisualDebugger::Self *self, float a2);
    static int removeDefaultProcess(hkVisualDebugger::Self *self, hkString::Self *a2);
};
