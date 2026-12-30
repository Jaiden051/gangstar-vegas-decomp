// Phase 2 Wave 28A Completion: gameswf::SceneNode (1 VTT class, 2 ZTCs, 79 slots).
// Completes 100% of namespace gameswf::* (114 / 114 polymorphic classes).
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
// 100% Zero-PCH, ARM32/x86-verified.

#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"

#include <cstddef>
#include <cstdint>

int gll_operator_delete_arr(int ptr);

extern "C" {
// Shared dtor helpers (verified against live ARM32 libGangstar4.so)
uint16_t g4s_mr_getParameterID(int32_t, int32_t, int32_t, char) __asm__("_ZN6glitch5video17CMaterialRenderer14getParameterIDEiiic");
void g4s_mat_setParameter_tex(void *, uint16_t, uint32_t, int32_t *) __asm__("_ZN6glitch5video6detail51IMaterialParameters_video_CMaterial_ISharedM_2c225744setParameter_intrusive_ptr_video_ITex_4a91ceEPjtjPi");
void g4r_e4b900(void *);
void g4s_mat_removeFromRoot(void *) __asm__("_ZN6glitch5video9CMaterial23removeFromRootSceneNodeEPNS1_4SelfE");
void g4s_mat_destroy(void *) __asm__("_ZN6glitch5video9CMaterial7DestroyEPNS1_4SelfE");
int32_t g4s_swf_free_internal(void *) __asm__("_ZN7gameswf13free_internalEPNS_4SelfE");
void g4s_tex_removeFromManager(void *) __asm__("_ZN6glitch5video8ITexture24removeFromTextureManagerEPNS1_4SelfE");

// Virtual slot targets (100% verified against x86 0x208f1e0 & live ARM32 libGangstar4.so)
int32_t g4r_10d7960(uint32_t *g4p_this);
void *g4s_10d9800(void *) __asm__("_ZN7gameswf9SceneNode14getBoundingBoxEPNS0_4SelfE");
void g4s_10d51c0(void *, void *) __asm__("_ZN7gameswf9SceneNode14getCullingDataEPNS0_4SelfEPN6glitch5scene20ICullingDataConsumerE");
void g4s_10d9810(void *) __asm__("_ZN7gameswf9SceneNode5cloneEPNS0_4SelfE");
void g4s_10d97f0(void) __asm__("_ZN7gameswf9SceneNode6renderEv");
} // extern "C"

namespace {
template <typename Base>
struct NvTailProbe : public Base {
    uint8_t tail;
};

static inline void g4_release_swf_array(uint32_t *arrBase) {
    int32_t n = static_cast<int32_t>(arrBase[1]);
    if (n < 0) {
        int32_t off = 4 * n;
        do {
            uint32_t *p = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arrBase[0]) + static_cast<intptr_t>(off)); // G4_PTR32
            if (p != nullptr) {
                *p = 0u;
            }
            off += 4;
            ++n;
        } while (n != 0);
    }
    uint32_t ext = arrBase[3];
    arrBase[1] = 0u;
    if (ext == 0u) {
        void *buf = reinterpret_cast<void *>(static_cast<uintptr_t>(arrBase[0])); // G4_PTR32
        arrBase[2] = 0u;
        if (buf != nullptr) {
            g4s_swf_free_internal(buf);
        }
        arrBase[0] = 0u;
    }
}

static inline void g4_release_texture(uint32_t texAddr) {
    if (texAddr == 0u) return;
    uint8_t *tex = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(texAddr)); // G4_PTR32
    volatile int32_t *rcPtr = reinterpret_cast<volatile int32_t *>(tex + 4);
    for (;;) {
        int32_t rc = *rcPtr;
        __sync_synchronize();
        if (rc == 2) {
            if (*reinterpret_cast<const uint16_t *>(tex + 32) != 0xFFFFu) {
                g4s_tex_removeFromManager(tex);
                continue;
            }
        } else if (rc == 1) {
            (*(void (**)(void *))(*reinterpret_cast<const uintptr_t *>(tex) + 4u))(tex);
            break;
        }
        if (__sync_val_compare_and_swap(rcPtr, rc, rc - 1) == rc) {
            break;
        }
    }
}
} // namespace

namespace gameswf {

// Derived-only cleanup matching x86 0x10d5330 (stops before ISceneNode::D2 — C++ chains ~ISceneNode()).
SceneNode::~SceneNode() {
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    uint32_t *meshNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[65])); // G4_PTR32

    // Query mesh via virtual +288 (getMesh SRET) and material 0 via virtual +24 (getMaterial SRET)
    void *mesh = nullptr;
    (*(void (**)(void **, void *))(*reinterpret_cast<const uintptr_t *>(meshNode) + 288u))(&mesh, meshNode);
    uint32_t *mat = nullptr;
    (*(void (**)(uint32_t **, void *, int32_t))(*reinterpret_cast<const uintptr_t *>(mesh) + 24u))(&mat, mesh, 0);

    // Release temporary mesh intrusive_ptr (refcount @ +4, onRelease @ +8, D0 @ +4)
    if (mesh != nullptr &&
        __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(reinterpret_cast<uint8_t *>(mesh) + 4), -1) == 1) {
        uintptr_t vt = *reinterpret_cast<const uintptr_t *>(mesh);
        (*(void (**)(void *))(vt + 8u))(mesh);
        (*(void (**)(void *))(vt + 4u))(mesh);
    }

    // Unbind texture parameter and release material renderer + material
    if (mat != nullptr) {
        volatile int32_t *mr = reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(mat[1])); // G4_PTR32
        if (mr != nullptr) {
            __sync_add_and_fetch(mr, 1);
        }
        uint16_t paramId = g4s_mr_getParameterID(static_cast<int32_t>(reinterpret_cast<uintptr_t>(mr)), 2, 0, 0); // G4_PTR32
        *reinterpret_cast<uint16_t *>(reinterpret_cast<uint8_t *>(this) + 276) = paramId;
        if (paramId != 0xFFFFu) {
            g4s_mat_setParameter_tex(mat, paramId, 0u, reinterpret_cast<int32_t *>(w + 67));
        }
        if (mr != nullptr && __sync_fetch_and_add(mr, -1) == 1) {
            g4r_e4b900(const_cast<int32_t *>(mr));
            gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(mr))); // G4_PTR32
        }
        bool isTwo = (*mat == 2u);
        __sync_synchronize();
        if (isTwo) {
            g4s_mat_removeFromRoot(mat);
        }
        if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(mat), -1) == 1) {
            g4s_mat_destroy(mat);
            gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(mat))); // G4_PTR32
        }
    }

    // Release gameswf arrays at w[135..138] and w[131..134]
    g4_release_swf_array(w + 135);
    g4_release_swf_array(w + 131);

    // Release intrusive_ptr at w[68]
    uint32_t *p68 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[68])); // G4_PTR32
    if (p68 != nullptr && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(p68 + 1), -1) == 1) {
        uintptr_t vt = *reinterpret_cast<const uintptr_t *>(p68);
        (*(void (**)(void *))(vt + 8u))(p68);
        (*(void (**)(void *))(vt + 4u))(p68);
    }

    // Release ITexture intrusive_ptrs at w[67] and w[66]
    g4_release_texture(w[67]);
    g4_release_texture(w[66]);

    // Release mesh scene node at w[65] via virtual base IObject offset (-16)
    uint32_t *p65 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[65])); // G4_PTR32
    if (p65 != nullptr) {
        int32_t vbaseOff = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*p65) - 16u); // G4_PTR32
        uint32_t *vbase = reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(p65) + vbaseOff);
        if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(vbase + 1), -1) == 1) {
            uintptr_t vt = *reinterpret_cast<const uintptr_t *>(vbase);
            (*(void (**)(void *))(vt + 8u))(vbase);
            (*(void (**)(void *))(vt + 4u))(vbase);
        }
    }
}

void SceneNode::onRegisterSceneNodeInternal(const void *) {
    g4r_10d7960(reinterpret_cast<uint32_t *>(this));
}

const glitch::core::aabbox3d<float> &SceneNode::getBoundingBox() const {
    return *reinterpret_cast<const glitch::core::aabbox3d<float> *>(g4s_10d9800(const_cast<SceneNode *>(this)));
}

void SceneNode::getCullingData(glitch::scene::ICullingDataConsumer &consumer) {
    g4s_10d51c0(this, &consumer);
}

G4GlitchIntrusivePtrSret SceneNode::clone() const {
    G4GlitchIntrusivePtrSret ret{};
    g4s_10d9810(&ret);
    return ret;
}

void SceneNode::render(void *) {
    g4s_10d97f0();
}

// ============================================================================
// Compile-time layout parity (x86 / ARM32 Itanium ABI ground truth)
// ============================================================================
static_assert(sizeof(SceneNode) == 584 && alignof(SceneNode) == 4, "gameswf::SceneNode sizeof");
static_assert(offsetof(NvTailProbe<SceneNode>, tail) == 572, "gameswf::SceneNode nv_dsize");

} // namespace gameswf

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-9: GameSwf) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_208F00C, _ZTCN7gameswf9SceneNodeE572_N6glitch2io26IAttributeExchangingObjectE, 24); // [ZTC_68B_IAEO] 0x208f00c
G4_BIND_VTABLE(off_208F02C, _ZTCN7gameswf9SceneNodeE572_N6glitch2io26IAttributeExchangingObjectE, 56); // [ZTC_68B_IAEO] 0x208f02c
G4_BIND_VTABLE(off_208F1C4, _ZTTN7gameswf9SceneNodeE, 4); // [ZTT_SUB_VTT] 0x208f1c4
G4_BIND_VTABLE(off_208F1F0, _ZTVN7gameswf9SceneNodeE, 16); // [ZTV] 0x208f1f0
G4_BIND_VTABLE(off_208F328, _ZTVN7gameswf9SceneNodeE, 328); // [ZTV] 0x208f328
G4_BIND_VTABLE(off_208F348, _ZTVN7gameswf9SceneNodeE, 360); // [ZTV] 0x208f348
// Bound 6 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
