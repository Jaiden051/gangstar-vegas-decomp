#include "Core/Utils/DecompTypes.h"
#include "havok/HavokSerializeLegacyDecls.h"

#include <cstddef>
#include <cstdint>

extern "C" {
void      g4r_186ff80(uint32_t *g4p_this);
uint32_t *g4r_186fd70(uint32_t *g4p_this, uint32_t *g4p_a2);
}

namespace {
template <typename T>
struct TailProbe : T {
    uint8_t tail;
};
} // namespace

static_assert(sizeof(hkxBlobMeshShape) == 32 && alignof(hkxBlobMeshShape) == 4, "hkxBlobMeshShape ABI");
static_assert(offsetof(TailProbe<hkxBlobMeshShape>, tail) == 32, "hkxBlobMeshShape dsize == 32");
static_assert(offsetof(hkxBlobMeshShape, m_blob) == 8, "hkxBlobMeshShape::m_blob @ +8");
static_assert(offsetof(hkxBlobMeshShape, m_name) == 28, "hkxBlobMeshShape::m_name @ +28");

// --- hkxBlobMeshShape ---
// Base ~hkMeshShape() and ~hkReferencedObject() are trivial; g4r_186ff80 tears down m_name + m_blob without freeing.
hkxBlobMeshShape::~hkxBlobMeshShape() {
    g4r_186ff80(reinterpret_cast<uint32_t *>(this));
}

int32_t hkxBlobMeshShape::vslot_03_getClassType() const {
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(hkxBlobMeshShape::getClassType())); // G4_PTR32
}

int32_t hkxBlobMeshShape::vslot_05_getNumSections() const {
    return static_cast<int32_t>(hkxBlobMeshShape::getNumSections());
}

void hkxBlobMeshShape::vslot_06_lockSection(int32_t a0, uint8_t a1, void *a2) const {
    (void)a0;
    (void)a1;
    (void)a2;
    hkxBlobMeshShape::lockSection();
}

void hkxBlobMeshShape::vslot_07_unlockSection(const void *a0) const {
    (void)a0;
    hkxBlobMeshShape::unlockSection();
}

const char *hkxBlobMeshShape::vslot_08_getName() const {
    return reinterpret_cast<const char *>(static_cast<uintptr_t>(
        hkxBlobMeshShape::getName(reinterpret_cast<hkxBlobMeshShape::Self *>(const_cast<hkxBlobMeshShape *>(this)))));
}

void hkxBlobMeshShape::vslot_09_setName(const char *a0) {
    g4r_186fd70(reinterpret_cast<uint32_t *>(this),
                reinterpret_cast<uint32_t *>(const_cast<char *>(a0)));
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12b: Havok Collide / Shapes / Agents / Broadphase) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20A5768, _ZTV16hkxBlobMeshShape, 8); // [ZTV_PRIMARY] 0x20a5768
// Bound 1 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
