#pragma once

// Phase 2 Slice #62 (Wave 24B/24C Base): `ActorGameBase` (base of all 175 Game Grapher actors).
// Zero-PCH header included via `G4_UP8Shop/sources/Game/Grapher/GameActorLegacyDecls.h`.
// Ground truth: build_work/lib/x86/libGangstar4.so (off_205D6A8, 11 slots, 52 B _ZTV, sizeof=52, dsize=52).
//
// ARM32 ABI & mangling invariants preserved:
//   1. Distinct nested `struct Self { uint8_t opaque[256]; };` + `static` legacy decls keep 100%
//      of `RelocatedDataInit.cpp` (`Destroy_ea84cd50`) and `Recovered/recovered_bulk.c`
//      (`Destroy_ea84cd50`, `CreateInstance_eabc4980`) symbols intact.
//   2. Forward-declares `struct GetObjectsFunctor;` and `struct GetObjectsFactionFunctor;` defined
//      out-of-line in `Game/Grapher/GrapherHelpers.{h,cpp}`.
//   3. `~ActorGameBase()` is empty/defaulted so C++ invokes base `grapher::ActorBase::~ActorBase()`
//      exactly once (zero double-destruction, zero circularity).

#include "Game/Grapher/GrapherCore.h"

#include <cstdint>

class ActorGameBase : public grapher::ActorBase {
public:
    static constexpr const char *kActorName = "GameBase";
    struct Self { uint8_t opaque[256]; };

    // Out-of-line nested functors defined in `Game/Grapher/GrapherHelpers.{h,cpp}`
    struct GetObjectsFunctor;
    struct GetObjectsFactionFunctor;

    ActorGameBase() = default;
    explicit ActorGameBase(uint32_t uniqueId);                          // 0x854ae0
    ~ActorGameBase() override;                                          // [0] D1 0x84cd50, [1] D0 0x84d2d0

    void Init() override;                                               // [2] 0x84c720
    int Update(int dt, grapher::ActorContext *ctx) override;            // [6] 0x835df0 (nop; ret 0)

    static void VerifyLayout();

    // Legacy static declarations migrated verbatim from GameActorLegacyDecls.h
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *); // 0x854ae0
    static grapher::ActorBase::Self *CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ov2(grapher::ActorBase::Self *a1);
    static void Destroy_ov3(grapher::ActorBase::Self *a1);
    static void Destroy_ov4(grapher::ActorBase::Self *a1);
    static void Destroy_ov5(grapher::ActorBase::Self *a1);
    static void Destroy_ov6(grapher::ActorBase::Self *a1);
    static void Destroy_ov7(grapher::ActorBase::Self *a1);
    static void Destroy_ov8(grapher::ActorBase::Self *a1);
    static void Destroy_ea84cd50(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self *CreateInstance_eabc4980(unsigned int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0>
    static inline auto Construct(A1 a1, A2 a2) -> int (**)(grapher::ActorBase::Self *) {
        return ActorGameBase::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2));
    }
};
