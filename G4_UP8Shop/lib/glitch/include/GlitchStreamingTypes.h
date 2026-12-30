#pragma once

// Phase 2 Slice W26-S5: Glitch Streaming (20 polymorphic classes, 21 sub-vtables,
// 233 slots, 0 VTTs) + 4 helper pure interfaces (IFrameSwappable, ICameraSettable,
// IStreamingRegisterer, IStreamingManager).
// 100% Zero-PCH; verified against v1.8.2f x86 libGangstar4.so and ARM32 Clang.

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Core/Utils/DecompTypes.h"
#include "Game/Rendering/GlitchZeroPchCore.h"
#include "GlfTypes.h"
#if __has_include("GlitchColladaFactoryDecl.h")
#include "GlitchColladaFactoryDecl.h"
#endif
#include "GlitchLegacyFwd.h"

namespace glitch {
namespace streaming {
namespace SCommandAndRegisterer { struct Self; }
namespace SStreamingItemDesc { struct Self; }
struct SGeometricInfo;

// ============================================================================
// W26-S5 Helper Pure Interfaces (4 non-ZTV RTTI bases)
// ============================================================================

// Pure interface: sizeof == 4, dsize == 4, align == 4.
class IFrameSwappable {
public:
    IFrameSwappable() = default;
    virtual ~IFrameSwappable(); // [0..1] D1: 0x8ad650, D0: 0x8ae930 (3A-14)
    virtual void swapFrame() = 0; // [2]
};

// Pure interface: sizeof == 4, dsize == 4, align == 4.
class ICameraSettable {
public:
    ICameraSettable() = default;
    virtual ~ICameraSettable();                     // [0..1] D1: 0x8ad690, D0: 0x8ae8d0 (3A-14)
    virtual void setCamera(const void *camera) = 0; // [2]
    virtual const void *getCamera() const = 0;      // [3]
};

// Pure interface (: glitch::IReferenceCounted): sizeof == 8, dsize == 8, align == 4.
class IStreamingRegisterer : public glitch::IReferenceCounted {
public:
    IStreamingRegisterer() = default;
    ~IStreamingRegisterer() override {}                                                            // [0..1]
    virtual void add(void *node, uint32_t id, void *weakPtr, uint32_t status, uint32_t flags) = 0; // [3]
    virtual void remove(void *node, uint32_t id, void *weakPtr, uint32_t flags) = 0;               // [4]
};

// Pure interface (16 slots, matches CBaseStreamingManager 72 B _ZTV):
// sizeof == 4, dsize == 4, align == 4.
class IStreamingManager {
public:
    IStreamingManager() = default;
    virtual ~IStreamingManager();                                                       // [0..1] D1: 0x8ad670, D0: 0x8ae900 (3A-14)
    virtual void slot02_pure() = 0;                                                     // [2]
    virtual void slot03_pure() = 0;                                                     // [3]
    virtual void slot04_pure() = 0;                                                     // [4]
    virtual void add(const void *begin, const void *end, const void *reg) = 0;          // [5]
    virtual void remove(const void *begin, const void *end, const void *reg) = 0;       // [6]
    virtual void setEnable(const void *begin, const void *end, bool enable) = 0;        // [7]
    virtual void setStringTable(void *table, uint32_t count) = 0;                       // [8]
    virtual void slot09_pure(const void *cfg) = 0;                                      // [9]
    virtual void setStreamingPackage(void *pkg) = 0;                                    // [10]
    virtual void extractGeometricInformation(const void *b, const void *e, void *o) = 0;// [11]
    virtual void extractGeometricInfos(void *outInfos) = 0;                             // [12]
    virtual void flushVisibility() = 0;                                                 // [13]
    virtual void flush() = 0;                                                           // [14]
    virtual void update() = 0;                                                          // [15]
};

// ============================================================================
// W26-S5 Classes (20 polymorphic classes / 21 sub-vtables / 233 slots)
// ============================================================================

// 1. IStreamingModule: _ZTV 0x206f0a0 (64 B, 14 slots), sizeof == 8, dsize == 6 (TAILPAD!), align == 4.
class IStreamingModule : public IFrameSwappable {
public:
    struct Self { uint8_t opaque[256]; };

    static void Destroy(Self *self);
    static void Destroy_eacd09d0(Self *self);

    IStreamingModule() : m_priority(0) {}
    ~IStreamingModule() override;                                                              // [0..1]
    void swapFrame() override;                                                                 // [2]  0xcd09c0 (glitch_streaming.cpp)
    virtual void addObjects(const void *begin, const void *end) = 0;                           // [3]
    virtual void addObjects(uint32_t id, const void *data, const void *reg) = 0;               // [4]
    virtual void removeObjects(const void *begin, const void *end) = 0;                        // [5]
    virtual void removeObjects(uint32_t id, const void *data, const void *reg) = 0;            // [6]
    virtual void update() = 0;                                                                 // [7]
    virtual void decodeObjects(uint32_t a, uint32_t b, const void *data, void *out) = 0;       // [8]
    virtual void extractGeometricInformation(const void *b, const void *e, void *out) = 0;     // [9]
    virtual void setEnable(const void *begin, const void *end) = 0;                            // [10]
    virtual void clear() = 0;                                                                  // [11]
    virtual void preProcess();                                                                 // [12] 0xcd09a0 (glitch_streaming.cpp)
    virtual void postProcess();                                                                // [13] 0xcd09b0 (glitch_streaming.cpp)

    static void VerifyLayout();

    int16_t m_priority; // +0x04 (dsize == 6, 2-byte tail pad!)
};

// 2. CNullStreamingModule: _ZTV 0x206ef00 (72 B, 16 slots), sizeof == 8, dsize == 6 (TAILPAD!), align == 4.
class CNullStreamingModule : public IStreamingModule {
public:
    struct Self { uint8_t opaque[256]; };

    static void addObjects();
    static void addObjects_eacd06b0();
    static void removeObjects();
    static void removeObjects_eacd06d0();
    static void activateObjects();
    static void deactivateObjects();
    static Self *Construct(Self *self, int16_t a2);

    CNullStreamingModule() = default;
    ~CNullStreamingModule() override;                                                    // [0..1]
    void addObjects(const void *begin, const void *end) override;                        // [3]
    void addObjects(uint32_t id, const void *data, const void *reg) override;            // [4]
    void removeObjects(const void *begin, const void *end) override;                     // [5]
    void removeObjects(uint32_t id, const void *data, const void *reg) override;         // [6]
    virtual void activateObjects(const void *begin, const void *end);                    // [14]
    virtual void deactivateObjects(const void *begin, const void *end);                  // [15]
};

// 3. CStaticBatchStreamingModule: _ZTV 0x206efc0 (76 B, 17 slots), sizeof == 8, dsize == 6 (TAILPAD!), align == 4.
class CStaticBatchStreamingModule : public CNullStreamingModule {
public:
    struct Self { uint8_t opaque[256]; };

    static void (**ConstructLegacy(Self *self, int16_t a2))(Self *)
        __asm__("_ZN6glitch9streaming27CStaticBatchStreamingModule27CStaticBatchStreamingModuleEPNS1_4SelfEs");
    static void extractGeometricInformation();
    static void extractGeometricInformation_eacd07f0();
    static void setEnable();
    static uint8_t **removeObjects(void *a1, int a2, uint8_t *a3, uint32_t *a4);
    static void removeObjects(Self *self, const SCommandAndRegisterer::Self *a2, const SCommandAndRegisterer::Self *a3);
    static uint8_t **addObjects(void *a1, int a2, uint8_t *a3, uint32_t *a4);
    static void addObjects(Self *self, const SCommandAndRegisterer::Self *a2, const SCommandAndRegisterer::Self *a3);

    CStaticBatchStreamingModule() = default;
    ~CStaticBatchStreamingModule() override;                                             // [0..1] (= default)
    void addObjects(const void *begin, const void *end) override;                        // [3]
    void addObjects(uint32_t id, const void *data, const void *reg) override;            // [4]
    void removeObjects(const void *begin, const void *end) override;                     // [5]
    void removeObjects(uint32_t id, const void *data, const void *reg) override;         // [6]
    void update() override;                                                              // [7]  (glitch_streaming.cpp)
    void decodeObjects(uint32_t a, uint32_t b, const void *data, void *out) override;    // [8]
    void extractGeometricInformation(const void *b, const void *e, void *out) override;  // [9]
    void setEnable(const void *begin, const void *end) override;                         // [10]
    void clear() override;                                                               // [11] (glitch_streaming.cpp)
    virtual void extractGeometricInformation(uint32_t id, const void *data, void *out);  // [16]
};

// 4. CBatchStreamingModule: _ZTV 0x206ec20 (68 B, 15 slots), sizeof == 32, dsize == 32, align == 4.
class CBatchStreamingModule : public IStreamingModule {
public:
    struct Self { uint8_t opaque[256]; };

    static void removeObjects();
    static void removeObjects_eacd0370();
    static void decodeObjects();
    static void extractGeometricInformation();
    static void extractGeometricInformation_eacd03b0();
    static void setEnable();
    static void Destroy(Self *self);
    static void Destroy_eacd4820(Self *self);
    static void Construct(int a1, int *a2, int *a3, boost::intrusive_ptr<glitch::io::IReadFile> *a4, uint32_t **a5, int *a6, glitch::collada::CColladaFactory::Self *a7, int16_t a8);
    static void addObjects(void *a1, int a2, uint8_t *a3, const void *a4);
    static void addObjects(Self *self, const SCommandAndRegisterer::Self *a2, const SCommandAndRegisterer::Self *a3);
    template <typename... Args> static inline int addSingleObject(Args... a) { return g4_recovered_call<int, 4>(&g4r_cdaf20, a...); }

    CBatchStreamingModule() = default;
    ~CBatchStreamingModule() override;                                                   // [0..1]
    void addObjects(const void *begin, const void *end) override;                        // [3]
    void addObjects(uint32_t id, const void *data, const void *reg) override;            // [4]
    void removeObjects(const void *begin, const void *end) override;                     // [5]
    void removeObjects(uint32_t id, const void *data, const void *reg) override;         // [6]
    void update() override;                                                              // [7]  (glitch_streaming.cpp)
    void decodeObjects(uint32_t a, uint32_t b, const void *data, void *out) override;    // [8]
    void extractGeometricInformation(const void *b, const void *e, void *out) override;  // [9]
    void setEnable(const void *begin, const void *end) override;                         // [10]
    void clear() override;                                                               // [11] (glitch_streaming.cpp)
    virtual void extractGeometricInformation(uint32_t id, const void *data, void *out);  // [14]

    void    *m_mesh;      // +0x08 (4-byte aligned, skips IStreamingModule tailpad)
    void    *m_file;      // +0x0c
    uint32_t m_data[4];   // +0x10..+0x1f
};

// 5. CLoadBDAEModule: _ZTV 0x206ecc0 (72 B, 16 slots), sizeof == 48, dsize == 48, align == 4.
class CLoadBDAEModule : public IStreamingModule {
public:
    struct Self { uint8_t opaque[256]; };

    static void activateObjects();
    static void deactivateObjects();
    static unsigned int removeObjects(uint32_t *a1, int a2, size_t *a3);
    static unsigned int removeObjects(Self *self, const SCommandAndRegisterer::Self *a2, const SCommandAndRegisterer::Self *a3);

    CLoadBDAEModule() = default;
    ~CLoadBDAEModule() override;                                                         // [0..1]
    void addObjects(const void *begin, const void *end) override;                        // [3]
    void addObjects(uint32_t id, const void *data, const void *reg) override;            // [4]
    void removeObjects(const void *begin, const void *end) override;                     // [5]
    void removeObjects(uint32_t id, const void *data, const void *reg) override;         // [6]
    virtual void activateObjects(const void *begin, const void *end);                    // [14]
    virtual void deactivateObjects(const void *begin, const void *end);                  // [15]

    uint32_t m_unorderedMap[6]; // +0x08..+0x1f
    void    *m_ptr20;           // +0x20
    uint32_t m_field24;         // +0x24
    void    *m_ptr28;           // +0x28
    void    *m_sharedString2c;  // +0x2c
};

// 6. CLodCache: _ZTV 0x206ed20 (52 B, 2 subs: top=0 5 sl, top=-8 4 sl), sizeof == 272, dsize == 272, align == 4.
class CLodCache : public glitch::IReferenceCounted, public ICameraSettable {
public:
    struct Self { uint8_t opaque[256]; };

    static unsigned int cleanupRecursive(int a1, int **a2);
    static void preProcess(Self *self);
    static uint32_t *fillLodNodeLine(int a1, uint32_t *a2, int a3, int *a4, int a5);
    static int *swapRecursive(int a1, int a2, int a3, int a4);
    static int postProcess(Self *self);
    static void setEnable();
    static void extractGeometricInformationInternal(Self *self, unsigned int a2, std::vector<SGeometricInfo, glitch::core::SAllocator<SGeometricInfo, 0>> *a3);
    template <typename... Args> static inline int extractGeometricInformationRecursive(Args... a) { return g4_recovered_call<int, 9>(&g4r_ce19f0, a...); }
    template <typename... Args> static inline int Construct(Args... a) { return g4_recovered_call<int, 4>(&g4r_ce4d90, a...); }

    CLodCache() = default;
    ~CLodCache() override;                           // SUB[0] [0..1], SUB[1] [0..1] thunk -8
    void setCamera(const void *camera) override;     // SUB[0] [3],    SUB[1] [2]    thunk -8
    const void *getCamera() const override;          // SUB[0] [4],    SUB[1] [3]    thunk -8

    uint32_t m_fields0c[65]; // +0x0c..+0x10f (260 B -> sizeof == 272)
};

// 7. CLodPreloadStreamingModule: _ZTV 0x206eda0 (68 B, 15 slots), sizeof == 12, dsize == 12, align == 4.
class CLodPreloadStreamingModule : public IStreamingModule {
public:
    struct Self { uint8_t opaque[256]; };

    static void setEnable();
    static void extractGeometricInformation();
    static void extractGeometricInformation_eacd0590();
    static int Construct(int a1, int *a2, int16_t a3);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int16_t>::value)), int>::type = 0>
    static inline int Construct(A1 a1, A2 a2, A3 a3) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int16_t>(a3)); }

    CLodPreloadStreamingModule() = default;
    ~CLodPreloadStreamingModule() override;                                              // [0..1]
    void addObjects(const void *begin, const void *end) override;                        // [3]
    void addObjects(uint32_t id, const void *data, const void *reg) override;            // [4]
    void removeObjects(const void *begin, const void *end) override;                     // [5]
    void removeObjects(uint32_t id, const void *data, const void *reg) override;         // [6]
    void update() override;                                                              // [7]  (glitch_streaming.cpp)
    void decodeObjects(uint32_t a, uint32_t b, const void *data, void *out) override;    // [8]
    void extractGeometricInformation(const void *b, const void *e, void *out) override;  // [9]
    void setEnable(const void *begin, const void *end) override;                         // [10]
    void clear() override;                                                               // [11]
    virtual void extractGeometricInformation(uint32_t id, const void *data, void *out);  // [14]

    void *m_lodCache; // +0x08
};

// 8. CLodStreamingModule: _ZTV 0x206ee00 (68 B, 15 slots), sizeof == 12, dsize == 12, align == 4.
class CLodStreamingModule : public IStreamingModule {
public:
    struct Self { uint8_t opaque[256]; };

    static void preProcess(CLodCache::Self **self);
    static int postProcess(CLodCache::Self **self);
    static void setEnable();
    static int Construct(int a1, int *a2, int16_t a3);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int16_t>::value)), int>::type = 0>
    static inline int Construct(A1 a1, A2 a2, A3 a3) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int16_t>(a3)); }

    CLodStreamingModule() = default;
    ~CLodStreamingModule() override;                                                     // [0..1]
    void swapFrame() override;                                                           // [2]
    void addObjects(const void *begin, const void *end) override;                        // [3]
    void addObjects(uint32_t id, const void *data, const void *reg) override;            // [4]
    void removeObjects(const void *begin, const void *end) override;                     // [5]
    void removeObjects(uint32_t id, const void *data, const void *reg) override;         // [6]
    void update() override;                                                              // [7]
    void decodeObjects(uint32_t a, uint32_t b, const void *data, void *out) override;    // [8]
    void extractGeometricInformation(const void *b, const void *e, void *out) override;  // [9]
    void setEnable(const void *begin, const void *end) override;                         // [10]
    void clear() override;                                                               // [11] (glitch_streaming.cpp)
    void preProcess() override;                                                          // [12]
    void postProcess() override;                                                         // [13]
    virtual void extractGeometricInformation(uint32_t id, const void *data, void *out);  // [14]

    void *m_lodCache; // +0x08
};

// 9. CModifierStreamingModule: _ZTV 0x206eea0 (76 B, 17 slots), sizeof == 96, dsize == 93 (TAILPAD!), align == 4.
class CModifierStreamingModule : public IStreamingModule {
public:
    struct Self { uint8_t opaque[256]; };
    struct SObject;

    static void setEnable();
    static void loadExtraData();
    static void unloadExtraData();
    static int postProcess(Self *self);
    static int *getRegisterer(int *a1, void *a2, const void *a3, int *a4);
    static uint8_t **decodeObjects(Self *self, unsigned int a2, unsigned int a3, uint8_t *a4);
    static int swapFrameInternal(Self *self);
    static uint8_t *extractGeometricInformationImpl(Self *self, unsigned int a2, std::vector<SGeometricInfo, glitch::core::SAllocator<SGeometricInfo, 0>> *a3);
    static uint8_t *extractGeometricInformation(Self *self, const SCommandAndRegisterer::Self *a2, const SCommandAndRegisterer::Self *a3, std::vector<SGeometricInfo, glitch::core::SAllocator<SGeometricInfo, 0>> *a4);

    CModifierStreamingModule() = default;
    ~CModifierStreamingModule() override;                                                              // [0..1]
    void swapFrame() override = 0;                                                                     // [2] PURE!
    void addObjects(const void *begin, const void *end) override;                                      // [3]
    void addObjects(uint32_t id, const void *data, const void *reg) override;                          // [4]
    void removeObjects(const void *begin, const void *end) override;                                   // [5]
    void removeObjects(uint32_t id, const void *data, const void *reg) override;                       // [6]
    void update() override;                                                                            // [7]
    void decodeObjects(uint32_t a, uint32_t b, const void *data, void *out) override;                  // [8]
    void extractGeometricInformation(const void *b, const void *e, void *out) override;                // [9]
    void setEnable(const void *begin, const void *end) override;                                       // [10]
    void clear() override;                                                                             // [11]
    void postProcess() override;                                                                       // [13]
    virtual void loadExtraData(void *readFile, uint32_t size, const SObject *obj);                     // [14]
    virtual void unloadExtraData(const SObject *obj);                                                  // [15]
    virtual G4GlitchIntrusivePtrSret getRegisterer(const SObject *obj, const void *defaultReg);        // [16] sret 4 B

    uint32_t m_fields08[21]; // +0x08..+0x5b (84 B)
    uint8_t  m_mapHelper5c;  // +0x5c (empty CIntMapHelper 1 B -> dsize == 93, sizeof == 96!)
};

// 10. CSegmentStreamingModule: _ZTV 0x206ef60 (68 B, 15 slots), sizeof == 96, dsize == 96, align == 4.
class CSegmentStreamingModule : public IStreamingModule {
public:
    struct Self { uint8_t opaque[256]; };
    struct SSegmentInfo;
    struct SUpdateInfo;

    static int setEnable(uint8_t *a1, const uint8_t *a2, const uint8_t *a3);
    static int update(Self *self);
    static int swapFrame(Self *self);
    static void extractGeometricInformation();
    static void extractGeometricInformation_eacd07d0();
    static int postProcess(Self *self);
    static int Construct(int a1, int *a2, int a3, int *a4, int *a5, int16_t a6);
    static int removeSingleObject(void *a1, unsigned int a2, uint32_t *a3);
    static int removeObjects(Self *self, const SCommandAndRegisterer::Self *a2, const SCommandAndRegisterer::Self *a3);
    static uint8_t **removeObjects(void *a1, int a2, uint8_t *a3, uint32_t *a4);

    CSegmentStreamingModule() = default;
    ~CSegmentStreamingModule() override;                                                 // [0..1]
    void swapFrame() override;                                                           // [2]
    void addObjects(const void *begin, const void *end) override;                        // [3]
    void addObjects(uint32_t id, const void *data, const void *reg) override;            // [4]
    void removeObjects(const void *begin, const void *end) override;                     // [5]
    void removeObjects(uint32_t id, const void *data, const void *reg) override;         // [6]
    void update() override;                                                              // [7]
    void decodeObjects(uint32_t a, uint32_t b, const void *data, void *out) override;    // [8]
    void extractGeometricInformation(const void *b, const void *e, void *out) override;  // [9]
    void setEnable(const void *begin, const void *end) override;                         // [10]
    void clear() override;                                                               // [11]
    void postProcess() override;                                                         // [13]
    virtual void extractGeometricInformation(uint32_t id, const void *data, void *out);  // [14]

    uint32_t m_fields08[22]; // +0x08..+0x5f (88 B -> sizeof == 96)
};

// 11. CStaticSegmentStreamingModule: _ZTV 0x206f020 (76 B, 17 slots), sizeof == 44, dsize == 44, align == 4.
class CStaticSegmentStreamingModule : public IStreamingModule {
public:
    struct Self { uint8_t opaque[256]; };

    static int activateObjects(Self *self, const SCommandAndRegisterer::Self *a2, const SCommandAndRegisterer::Self *a3);
    static int deactivateObjects(Self *self, const SCommandAndRegisterer::Self *a2, const SCommandAndRegisterer::Self *a3);
    static int setEnable(uint8_t *a1, const uint8_t *a2, const uint8_t *a3);
    static uint8_t **removeObjects(uint8_t *a1, int a2, uint8_t *a3, uint32_t *a4);
    static void removeObjects(Self *self, const SCommandAndRegisterer::Self *a2, const SCommandAndRegisterer::Self *a3);
    static uint8_t **addObjects(uint8_t *a1, int a2, uint8_t *a3, uint32_t *a4);
    static void addObjects(Self *self, const SCommandAndRegisterer::Self *a2, const SCommandAndRegisterer::Self *a3);
    static uint32_t *Construct(int a1, int *a2, int a3, int16_t a4, const char *a5);

    CStaticSegmentStreamingModule() = default;
    ~CStaticSegmentStreamingModule() override;                                           // [0..1]
    void addObjects(const void *begin, const void *end) override;                        // [3]
    void addObjects(uint32_t id, const void *data, const void *reg) override;            // [4]
    void removeObjects(const void *begin, const void *end) override;                     // [5]
    void removeObjects(uint32_t id, const void *data, const void *reg) override;         // [6]
    void update() override;                                                              // [7]  (glitch_streaming.cpp)
    void decodeObjects(uint32_t a, uint32_t b, const void *data, void *out) override;    // [8]
    void extractGeometricInformation(const void *b, const void *e, void *out) override;  // [9]
    void setEnable(const void *begin, const void *end) override;                         // [10]
    void clear() override;                                                               // [11] (glitch_streaming.cpp)
    virtual void activateObjects(const void *begin, const void *end);                    // [14]
    virtual void deactivateObjects(const void *begin, const void *end);                  // [15]
    virtual void extractGeometricInformation(uint32_t id, const void *data, void *out);  // [16]

    uint32_t m_fields08[9]; // +0x08..+0x2b (36 B -> sizeof == 44)
};

// 12. CBaseStreamingManager: _ZTV 0x206ebc0 (72 B, 16 slots), sizeof == 100, dsize == 100, align == 4.
class CBaseStreamingManager : public IStreamingManager {
public:
    struct Self { uint8_t opaque[256]; };

    static Self *update(Self *self);
    static Self *Construct(Self *self);
    static int requestTemporaryBuffer(Self *self, size_t a2);
    static unsigned int resolveString(Self *self, unsigned int a2);
    static unsigned int setStringTable(Self *self, glitch::core::SSharedString::Self *a2, unsigned int a3);
    template <typename A1, typename... Rest> static inline int flush(A1 a1, Rest... rest) { return g4_recovered_call<int, 1>(&g4r_ce76a0, a1, rest...); }

    CBaseStreamingManager() = default;
    ~CBaseStreamingManager() override;                                                       // [0..1] 0x8b5180 / 0x8b57a0
    void add(const void *begin, const void *end, const void *reg) override;                  // [5]
    void remove(const void *begin, const void *end, const void *reg) override;               // [6]
    void setEnable(const void *begin, const void *end, bool enable) override;                // [7]
    void setStringTable(void *table, uint32_t count) override;                               // [8]
    void setStreamingPackage(void *pkg) override;                                            // [10]   0x8ad6d0
    void extractGeometricInformation(const void *b, const void *e, void *o) override;        // [11]
    void flushVisibility() override;                                                         // [13]
    void flush() override;                                                                   // [14]
    void update() override;                                                                  // [15]

    uint32_t m_fields04[24]; // +0x04..+0x63 (96 B -> sizeof == 100)
};

// 13. CBaseGridStreamingManager: _ZTV 0x206eb60 (72 B, 16 slots), sizeof == 172, dsize == 172, align == 4.
class CBaseGridStreamingManager : public CBaseStreamingManager {
public:
    struct Self { uint8_t opaque[256]; };

    static Self *getData(Self *self, unsigned int a2, int a3);
    static Self *Construct(Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2);

    CBaseGridStreamingManager() = default;
    ~CBaseGridStreamingManager() override;                  // [0..1] (derived-only split cleanup)
    void extractGeometricInfos(void *outInfos) override;    // [12]

    uint32_t          m_gridPad64[9];   // +0x64..+0x87 (w[25..33])
    void             *m_buf88;          // +0x88 (w[34])
    volatile int32_t *m_ref8c;          // +0x8c (w[35])
    volatile int32_t *m_ref90;          // +0x90 (w[36])
    uint32_t          m_gridPad94;      // +0x94 (w[37])
    uint32_t          m_bucketCount98;  // +0x98 (w[38])
    uint32_t          m_size9c;         // +0x9c (w[39])
    uint32_t          m_gridPadA0;      // +0xa0 (w[40])
    uint32_t          m_gridStateA4;    // +0xa4 (w[41])
    void            **m_bucketsA8;      // +0xa8 (w[42], 72 B -> sizeof == 172)
};

// 14. CCommandEmitter: _ZTV 0x206ec80 (36 B, 7 slots), sizeof == 40, dsize == 40, align == 4.
class CCommandEmitter : public IStreamingEmitter {
public:
    struct Self { uint8_t opaque[256]; };

    static void getAdditionalFiles();
    static unsigned int emitAll(uint32_t *a1, void *a2, void *a3, void *a4);
    static Self *getGlobalBoundingBox(Self *self, uint32_t *a2);
    static void addCompressor();
    static Self *Construct(Self *self);

    CCommandEmitter() = default;
    ~CCommandEmitter() override;                                                                   // [0..1]
    void getAdditionalFiles(void *outFiles) override;                                              // [2]
    void emit(void *receiver, const void *data, void *stringPool, void *outDeps) override;         // [3]
    void emitAll(void *receiver, void *stringPool, void *outDeps) override;                        // [4]
    glitch::core::aabbox3d<float> getGlobalBoundingBox() const override;                           // [5] sret 24 B
    void addCompressor(void *codec) override;                                                      // [6]

    G4GlitchVecRaw                m_commands; // +0x04..+0x0f
    glitch::core::aabbox3d<float> m_bbox;     // +0x10..+0x27 (24 B -> sizeof == 40)
};

// 15. CLodEmitter: _ZTV 0x206ed60 (36 B, 7 slots), sizeof == 128, dsize == 125 (TAILPAD!), align == 4.
class CLodEmitter : public IStreamingEmitter {
public:
    struct Self { uint8_t opaque[256]; };
    struct SLodLevel {
        struct Self { uint8_t opaque[256]; };
        static Self *opAssign(Self *self, const Self *a2);
    };
    struct SLodObject {
        struct Self { uint8_t opaque[256]; };
        static int Construct(Self *self, const SStreamingItemDesc::Self ***a2);
        static Self *opAssign(const SStreamingItemDesc::Self ***self, const SStreamingItemDesc::Self ***a2);
    };

    static unsigned int emitAll(uint32_t *a1, void *a2, void *a3, void *a4);
    static Self *getGlobalBoundingBox(Self *self, uint32_t *a2);
    static void addCompressor();
    static volatile int32_t *Construct(uint32_t *a1, int *a2, int a3);

    CLodEmitter() = default;
    ~CLodEmitter() override;                                                                       // [0..1]
    void getAdditionalFiles(void *outFiles) override;                                              // [2]
    void emit(void *receiver, const void *data, void *stringPool, void *outDeps) override;         // [3]
    void emitAll(void *receiver, void *stringPool, void *outDeps) override;                        // [4]
    glitch::core::aabbox3d<float> getGlobalBoundingBox() const override;                           // [5] sret 24 B
    void addCompressor(void *codec) override;                                                      // [6]

    uint32_t m_fields04[30]; // +0x04..+0x7b (120 B)
    bool     m_flag7c;       // +0x7c (dsize == 125, sizeof == 128!)
};

namespace detail {

// 16. detail::CU32IdCodec: _ZTV 0x206f0e0 (20 B, 3 slots), sizeof == 4, dsize == 4, align == 4.
class CU32IdCodec : public IStreamingChannelCodec {
public:
    struct Self { uint8_t opaque[256]; };

    CU32IdCodec() = default;
    ~CU32IdCodec() override;                                                 // [0..1] (= default)
    G4GlitchCompressedChunk compress(const void *src, const void *end) override; // [2] sret 8 B
};

} // namespace detail

// 17. CModifierEmitterBase: _ZTV 0x206ee60 (36 B, 7 slots), sizeof == 104, dsize == 101 (TAILPAD!), align == 4.
class CModifierEmitterBase : public IStreamingEmitter {
public:
    struct Self { uint8_t opaque[256]; };
    struct SObject {
        struct Self { uint8_t opaque[256]; };
        template <typename... A> static inline Self *Construct(A...) { return nullptr; }
        template <typename... A> static inline void Destroy(A... a) { g4_recovered_call<void, 1>(&g4r_cf0f40, a...); }
    };

    static unsigned int emitAll(uint32_t *a1, void *a2, void *a3, void *a4);
    static Self *getGlobalBoundingBox(Self *self, uint32_t *a2);
    static int addCompressor(uint8_t *a1, void *a2);
    static void Destroy(Self *self);
    static void Destroy_eacdba30(Self *self);
    static void (**Construct(int a1, int *a2, int *a3, int *a4, int a5))(detail::CU32IdCodec::Self *self);

    CModifierEmitterBase() = default;
    ~CModifierEmitterBase() override;                                                              // [0..1]
    void getAdditionalFiles(void *outFiles) override;                                              // [2]
    void emit(void *receiver, const void *data, void *stringPool, void *outDeps) override;         // [3]
    void emitAll(void *receiver, void *stringPool, void *outDeps) override;                        // [4]
    glitch::core::aabbox3d<float> getGlobalBoundingBox() const override;                           // [5] sret 24 B
    void addCompressor(void *codec) override;                                                      // [6]

    uint32_t m_fields04[23]; // +0x04..+0x5f (92 B)
    uint32_t m_codec60Word;  // +0x60..+0x63 (embedded CU32IdCodec storage; raw to prevent double-dtor)
    bool     m_flag64;       // +0x64 (dsize == 101, sizeof == 104!)
};

namespace streaming_package {

// 18. streaming_package::SStreamTask: _ZTV 0x206f088 (20 B, 3 slots), sizeof == 44, dsize == 44, align == 4.
// Inherits LIVE glf::Task (sizeof == 36, virtual int Run(), custom operator delete -> glf::Task::opDelete).
struct SStreamTask : public glf::Task {
    struct Self { uint8_t opaque[256]; };

    static int Run(Self *self);

    SStreamTask() = default;
    ~SStreamTask() override; // [0..1] (= default; glf::Task dtor runs automatically)
    int Run() override;      // [2]

    void    *m_package; // +0x24
    uint32_t m_field28; // +0x28
};

} // namespace streaming_package

// 19. CStreamingPackage: _ZTV 0x206f070 (20 B, 3 slots), sizeof == 100, dsize == 98 (TAILPAD!), align == 4.
class CStreamingPackage {
public:
    struct Self { uint8_t opaque[256]; };

    static int swapFrame(Self *self);
    static void Destroy(Self *self);
    static void Destroy_eacd4740(Self *self);
    static int addImpl(Self *self, const char *a2, const SCommandAndRegisterer::Self *a3, const SCommandAndRegisterer::Self *a4);
    static int addImpl(int a1, unsigned int a2, int a3, int a4, int a5);
    static int removeImpl(Self *self, const char *a2, const SCommandAndRegisterer::Self *a3, const SCommandAndRegisterer::Self *a4);
    static int removeImpl(int a1, unsigned int a2, int a3, int a4, int a5);
    static int decodeImpl(Self *self, const char *a2, unsigned int a3, unsigned int a4, const void *a5, std::vector<SCommandAndRegisterer::Self, glitch::core::SAllocator<SCommandAndRegisterer::Self, 0>> *a6);
    static int setEnableImpl(int a1, unsigned int a2, int a3, int a4);
    static int getGeometricInfoImpl(Self *self, const char *a2, const SCommandAndRegisterer::Self *a3, const SCommandAndRegisterer::Self *a4, std::vector<SGeometricInfo, glitch::core::SAllocator<SGeometricInfo, 0>> *a5);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0>
    static inline int addImpl(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return addImpl(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0>
    static inline int removeImpl(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return removeImpl(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
    template <typename... Args> static inline int process(Args... a) { return g4_recovered_call<int, 2>(&g4r_ce10e0, a...); }

    CStreamingPackage() = default;
    virtual ~CStreamingPackage(); // [0..1]
    virtual void swapFrame();     // [2]

    uint32_t m_fields04[11];    // +0x04..+0x2f (44 B)
    uint32_t m_task30Words[11]; // +0x30..+0x5b (embedded SStreamTask storage; destroyed inside Destroy(Self*))
    void    *m_sharedData5c;    // +0x5c
    bool     m_flag60;          // +0x60
    bool     m_flag61;          // +0x61 (dsize == 98, sizeof == 100!)
};

namespace lod_cache {

// 20. lod_cache::CStreamingStateCallback: _ZTV 0x206f3f0 (28 B, 5 slots), sizeof == 32, dsize == 32, align == 4.
// Custom operator delete -> opDelete(uint32_t*) (matches x86 D0 0xcf0db0 -> 0xcd8e10!).
class CStreamingStateCallback : public IStreamingRegisterer {
public:
    struct Self { uint8_t opaque[256]; };

    static uint32_t *opNew();
    static void opDelete(uint32_t *a1);
    static void operator delete(void *p) noexcept { opDelete(reinterpret_cast<uint32_t *>(p)); }

    CStreamingStateCallback() = default;
    ~CStreamingStateCallback() override;                                                        // [0..1]
    void add(void *node, uint32_t id, void *weakPtr, uint32_t status, uint32_t flags) override; // [3]
    void remove(void *node, uint32_t id, void *weakPtr, uint32_t flags) override;               // [4]

    uint32_t m_fields08[6]; // +0x08..+0x1f (24 B -> sizeof == 32)
};

} // namespace lod_cache
} // namespace streaming
} // namespace glitch
