#pragma once
// Phase 2 Wave 31B Residual: hkxBlobMeshShape (completes 38/38 = 100% of hkx* polymorphic classes).
// 100% ZERO-PCH header (included by havok/HavokSerializeLegacyDecls.h).
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).

#include "havok/HavokDisplayMeshTypes.h"

#include <cstddef>
#include <cstdint>

// hkxBlobMeshShape (Wave 31B residual: sizeof=32, dsize=32, align=4; _ZTV 0x20a5760, 48 B, 10 slots)
class hkxBlobMeshShape : public hkMeshShape {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxBlobMeshShape() override;                                               // [0..1] D1=0x186ff80, D0=0x186fe50
    const void *vslot_03_getClassType() const override;                             // [3]    0x186fd30
    int32_t vslot_05_getNumSections() const override;                           // [5]    0x186fcf0
    void vslot_06_lockSection(int32_t a0, uint8_t a1, void *a2) const override; // [6]    0x186fd00
    void vslot_07_unlockSection(const void *a0) const override;                 // [7]    0x186fd10
    const char *vslot_08_getName() const override;                              // [8]    0x186fd20
    void vslot_09_setName(const char *a0) override;                             // [9]    0x186fd70

    uint32_t    m_blob[5];  // +0x08..+0x1b (hkxBlob: 20 B embedded hkReferencedObject + hkArray<uint8_t>)
    const char *m_name;     // +0x1c (28) hkStringPtr

    // Legacy decompiled static members (zero-mangling-churn)
    static int getNumSections();
    static void lockSection();
    static void unlockSection();
    static unsigned int getName(hkxBlobMeshShape::Self *self);
    static void *getClassType();
    static hkStringPtr::Self *setName(hkxBlobMeshShape::Self *self, hkString::Self *a2);
    static void Destroy(hkxBlobMeshShape::Self *self);
    static void Destroy_ea186ff80(hkxBlobMeshShape::Self *self);
    static void *staticClass();
};
