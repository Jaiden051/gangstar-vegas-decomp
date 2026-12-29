#include "Game/CoreStates/TweakerCallbacks.h"

#include "Core/Utils/DecompTypes.h"

extern "C" {
int32_t g4r_7e4da0(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_7e4f30(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_7e4c60(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_7e4bc0(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_7e4b20(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_8ade70(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_8adf10(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_8addd0(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_8add30(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_8adc90(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af6860(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af67c0(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af6720(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af6680(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af65e0(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af6540(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af64a0(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af63d0(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af6250(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af61a0(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af6100(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af6060(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af5fc0(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af5f20(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af5e80(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af5e70(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af5dd0(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af5d30(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af5d20(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af5c80(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af5be0(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af5b40(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af5aa0(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af5a90(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af5a80(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af59e0(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af59d0(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af59c0(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_af5920(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_bc22a0(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_bc2200(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_bc2160(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_bc20c0(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_bc2020(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_bc1f80(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_bc1ee0(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_bc1e40(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_bc1e30(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_bc1d90(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_bc1ba0(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_bc1cf0(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_bc1c50(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_bc1bb0(int32_t g4p_a1, int32_t g4p_a2);
}

namespace {

inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

} // namespace

// ============================================================================
// Compile-time ABI layout verification (59 classes)
// ============================================================================
static_assert(sizeof(TweakerCallbackBase<bool>) == 4 && alignof(TweakerCallbackBase<bool>) == 4, "TweakerCallbackBase<bool> ABI mismatch");
static_assert(sizeof(TweakerCallbackBase<G4TweakerVec3>) == 4 && alignof(TweakerCallbackBase<G4TweakerVec3>) == 4, "TweakerCallbackBase<G4TweakerVec3> ABI mismatch");
static_assert(sizeof(TweakerCallbackBase<float>) == 4 && alignof(TweakerCallbackBase<float>) == 4, "TweakerCallbackBase<float> ABI mismatch");
static_assert(sizeof(TweakerCallbackBase<int32_t>) == 4 && alignof(TweakerCallbackBase<int32_t>) == 4, "TweakerCallbackBase<int32_t> ABI mismatch");
static_assert(sizeof(TweakerCallbackBase<G4TweakerVec4>) == 4 && alignof(TweakerCallbackBase<G4TweakerVec4>) == 4, "TweakerCallbackBase<G4TweakerVec4> ABI mismatch");
static_assert(sizeof(TweakerCallbackBase<G4CowStringSlot>) == 4 && alignof(TweakerCallbackBase<G4CowStringSlot>) == 4, "TweakerCallbackBase<G4CowStringSlot> ABI mismatch");
static_assert(sizeof(TweakerCallback<bool, Owner_0205A5F0>) == 68 && alignof(TweakerCallback<bool, Owner_0205A5F0>) == 4, "TweakerCallback<bool, Owner_0205A5F0> ABI mismatch");
static_assert(sizeof(TweakerCallback<G4TweakerVec3, Owner_0205A650>) == 68 && alignof(TweakerCallback<G4TweakerVec3, Owner_0205A650>) == 4, "TweakerCallback<G4TweakerVec3, Owner_0205A650> ABI mismatch");
static_assert(sizeof(TweakerCallback<float, Owner_0205A6B0>) == 68 && alignof(TweakerCallback<float, Owner_0205A6B0>) == 4, "TweakerCallback<float, Owner_0205A6B0> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_0205A710>) == 68 && alignof(TweakerCallback<int32_t, Owner_0205A710>) == 4, "TweakerCallback<int32_t, Owner_0205A710> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_0205A758>) == 68 && alignof(TweakerCallback<int32_t, Owner_0205A758>) == 4, "TweakerCallback<int32_t, Owner_0205A758> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_02063510>) == 68 && alignof(TweakerCallback<int32_t, Owner_02063510>) == 4, "TweakerCallback<int32_t, Owner_02063510> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_02063548>) == 68 && alignof(TweakerCallback<int32_t, Owner_02063548>) == 4, "TweakerCallback<int32_t, Owner_02063548> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_02063598>) == 68 && alignof(TweakerCallback<int32_t, Owner_02063598>) == 4, "TweakerCallback<int32_t, Owner_02063598> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_020635B0>) == 68 && alignof(TweakerCallback<int32_t, Owner_020635B0>) == 4, "TweakerCallback<int32_t, Owner_020635B0> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_020635C8>) == 68 && alignof(TweakerCallback<int32_t, Owner_020635C8>) == 4, "TweakerCallback<int32_t, Owner_020635C8> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_0206A150>) == 68 && alignof(TweakerCallback<int32_t, Owner_0206A150>) == 4, "TweakerCallback<int32_t, Owner_0206A150> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_0206A168>) == 68 && alignof(TweakerCallback<int32_t, Owner_0206A168>) == 4, "TweakerCallback<int32_t, Owner_0206A168> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, TemplateTweakers>) == 68 && alignof(TweakerCallback<int32_t, TemplateTweakers>) == 4, "TweakerCallback<int32_t, TemplateTweakers> ABI mismatch");
static_assert(sizeof(TweakerCallback<bool, Owner_0206A1A8>) == 68 && alignof(TweakerCallback<bool, Owner_0206A1A8>) == 4, "TweakerCallback<bool, Owner_0206A1A8> ABI mismatch");
static_assert(sizeof(TweakerCallback<bool, Owner_0206A1F0>) == 68 && alignof(TweakerCallback<bool, Owner_0206A1F0>) == 4, "TweakerCallback<bool, Owner_0206A1F0> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_0206A208>) == 68 && alignof(TweakerCallback<int32_t, Owner_0206A208>) == 4, "TweakerCallback<int32_t, Owner_0206A208> ABI mismatch");
static_assert(sizeof(TweakerCallback<float, Owner_0206A220>) == 68 && alignof(TweakerCallback<float, Owner_0206A220>) == 4, "TweakerCallback<float, Owner_0206A220> ABI mismatch");
static_assert(sizeof(TweakerCallback<G4TweakerVec3, Owner_0206A238>) == 68 && alignof(TweakerCallback<G4TweakerVec3, Owner_0206A238>) == 4, "TweakerCallback<G4TweakerVec3, Owner_0206A238> ABI mismatch");
static_assert(sizeof(TweakerCallback<G4TweakerVec4, Owner_0206A2B0>) == 68 && alignof(TweakerCallback<G4TweakerVec4, Owner_0206A2B0>) == 4, "TweakerCallback<G4TweakerVec4, Owner_0206A2B0> ABI mismatch");
static_assert(sizeof(TweakerCallback<G4CowStringSlot, Owner_0206A2E0>) == 68 && alignof(TweakerCallback<G4CowStringSlot, Owner_0206A2E0>) == 4, "TweakerCallback<G4CowStringSlot, Owner_0206A2E0> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_0206A348>) == 68 && alignof(TweakerCallback<int32_t, Owner_0206A348>) == 4, "TweakerCallback<int32_t, Owner_0206A348> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_0206A360>) == 68 && alignof(TweakerCallback<int32_t, Owner_0206A360>) == 4, "TweakerCallback<int32_t, Owner_0206A360> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_0206A458>) == 68 && alignof(TweakerCallback<int32_t, Owner_0206A458>) == 4, "TweakerCallback<int32_t, Owner_0206A458> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_0206A470>) == 68 && alignof(TweakerCallback<int32_t, Owner_0206A470>) == 4, "TweakerCallback<int32_t, Owner_0206A470> ABI mismatch");
static_assert(sizeof(TweakerCallback<bool, Owner_0206A488>) == 68 && alignof(TweakerCallback<bool, Owner_0206A488>) == 4, "TweakerCallback<bool, Owner_0206A488> ABI mismatch");
static_assert(sizeof(TweakerCallback<G4CowStringSlot, Owner_0206A4A0>) == 68 && alignof(TweakerCallback<G4CowStringSlot, Owner_0206A4A0>) == 4, "TweakerCallback<G4CowStringSlot, Owner_0206A4A0> ABI mismatch");
static_assert(sizeof(TweakerCallback<bool, DataManagerField_0206A4B8>) == 68 && alignof(TweakerCallback<bool, DataManagerField_0206A4B8>) == 4, "TweakerCallback<bool, DataManagerField_0206A4B8> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, DataManagerField_0206A4D0>) == 68 && alignof(TweakerCallback<int32_t, DataManagerField_0206A4D0>) == 4, "TweakerCallback<int32_t, DataManagerField_0206A4D0> ABI mismatch");
static_assert(sizeof(TweakerCallback<G4CowStringSlot, Owner_0206A4E8>) == 68 && alignof(TweakerCallback<G4CowStringSlot, Owner_0206A4E8>) == 4, "TweakerCallback<G4CowStringSlot, Owner_0206A4E8> ABI mismatch");
static_assert(sizeof(TweakerCallback<float, DataManagerField_0206A500>) == 68 && alignof(TweakerCallback<float, DataManagerField_0206A500>) == 4, "TweakerCallback<float, DataManagerField_0206A500> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, DataManagerField_0206A518>) == 68 && alignof(TweakerCallback<int32_t, DataManagerField_0206A518>) == 4, "TweakerCallback<int32_t, DataManagerField_0206A518> ABI mismatch");
static_assert(sizeof(TweakerCallback<float, DataManagerField_0206A530>) == 68 && alignof(TweakerCallback<float, DataManagerField_0206A530>) == 4, "TweakerCallback<float, DataManagerField_0206A530> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_0206A548>) == 68 && alignof(TweakerCallback<int32_t, Owner_0206A548>) == 4, "TweakerCallback<int32_t, Owner_0206A548> ABI mismatch");
static_assert(sizeof(TweakerCallback<G4CowStringSlot, Owner_0206A560>) == 68 && alignof(TweakerCallback<G4CowStringSlot, Owner_0206A560>) == 4, "TweakerCallback<G4CowStringSlot, Owner_0206A560> ABI mismatch");
static_assert(sizeof(TweakerCallback<G4CowStringSlot, Owner_0206A578>) == 68 && alignof(TweakerCallback<G4CowStringSlot, Owner_0206A578>) == 4, "TweakerCallback<G4CowStringSlot, Owner_0206A578> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_0206A590>) == 68 && alignof(TweakerCallback<int32_t, Owner_0206A590>) == 4, "TweakerCallback<int32_t, Owner_0206A590> ABI mismatch");
static_assert(sizeof(TweakerCallback<G4CowStringSlot, Owner_0206A5A8>) == 68 && alignof(TweakerCallback<G4CowStringSlot, Owner_0206A5A8>) == 4, "TweakerCallback<G4CowStringSlot, Owner_0206A5A8> ABI mismatch");
static_assert(sizeof(TweakerCallback<G4CowStringSlot, Owner_0206A5C0>) == 68 && alignof(TweakerCallback<G4CowStringSlot, Owner_0206A5C0>) == 4, "TweakerCallback<G4CowStringSlot, Owner_0206A5C0> ABI mismatch");
static_assert(sizeof(TweakerCallback<float, DataManagerField_0206A5D8>) == 68 && alignof(TweakerCallback<float, DataManagerField_0206A5D8>) == 4, "TweakerCallback<float, DataManagerField_0206A5D8> ABI mismatch");
static_assert(sizeof(TweakerCallback<bool, Owner_0206B218>) == 68 && alignof(TweakerCallback<bool, Owner_0206B218>) == 4, "TweakerCallback<bool, Owner_0206B218> ABI mismatch");
static_assert(sizeof(TweakerCallback<bool, Owner_0206B230>) == 68 && alignof(TweakerCallback<bool, Owner_0206B230>) == 4, "TweakerCallback<bool, Owner_0206B230> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_0206B248>) == 68 && alignof(TweakerCallback<int32_t, Owner_0206B248>) == 4, "TweakerCallback<int32_t, Owner_0206B248> ABI mismatch");
static_assert(sizeof(TweakerCallback<bool, Owner_0206B260>) == 68 && alignof(TweakerCallback<bool, Owner_0206B260>) == 4, "TweakerCallback<bool, Owner_0206B260> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_0206B278>) == 68 && alignof(TweakerCallback<int32_t, Owner_0206B278>) == 4, "TweakerCallback<int32_t, Owner_0206B278> ABI mismatch");
static_assert(sizeof(TweakerCallback<bool, Owner_0206B290>) == 68 && alignof(TweakerCallback<bool, Owner_0206B290>) == 4, "TweakerCallback<bool, Owner_0206B290> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_0206B2A8>) == 68 && alignof(TweakerCallback<int32_t, Owner_0206B2A8>) == 4, "TweakerCallback<int32_t, Owner_0206B2A8> ABI mismatch");
static_assert(sizeof(TweakerCallback<bool, Owner_0206B2C0>) == 68 && alignof(TweakerCallback<bool, Owner_0206B2C0>) == 4, "TweakerCallback<bool, Owner_0206B2C0> ABI mismatch");
static_assert(sizeof(TweakerCallback<G4CowStringSlot, Owner_0206B2D8>) == 68 && alignof(TweakerCallback<G4CowStringSlot, Owner_0206B2D8>) == 4, "TweakerCallback<G4CowStringSlot, Owner_0206B2D8> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_0206B300>) == 68 && alignof(TweakerCallback<int32_t, Owner_0206B300>) == 4, "TweakerCallback<int32_t, Owner_0206B300> ABI mismatch");
static_assert(sizeof(TweakerCallback<G4CowStringSlot, Owner_0206B318>) == 68 && alignof(TweakerCallback<G4CowStringSlot, Owner_0206B318>) == 4, "TweakerCallback<G4CowStringSlot, Owner_0206B318> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_0206B330>) == 68 && alignof(TweakerCallback<int32_t, Owner_0206B330>) == 4, "TweakerCallback<int32_t, Owner_0206B330> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_0206B358>) == 68 && alignof(TweakerCallback<int32_t, Owner_0206B358>) == 4, "TweakerCallback<int32_t, Owner_0206B358> ABI mismatch");
static_assert(sizeof(TweakerCallback<int32_t, Owner_0206B370>) == 68 && alignof(TweakerCallback<int32_t, Owner_0206B370>) == 4, "TweakerCallback<int32_t, Owner_0206B370> ABI mismatch");

// ============================================================================
// 6 TweakerCallbackBase<T> explicit instantiations (emit 24 B 0-pure _ZTVs)
// ============================================================================
template class TweakerCallbackBase<bool>; // 0x0205a5d8
template class TweakerCallbackBase<G4TweakerVec3>; // 0x0205a638
template class TweakerCallbackBase<float>; // 0x0205a698
template class TweakerCallbackBase<int32_t>; // 0x0205a6f8
template class TweakerCallbackBase<G4TweakerVec4>; // 0x0206a298
template class TweakerCallbackBase<G4CowStringSlot>; // 0x0206a2c8

// ============================================================================
// 53 TweakerCallback<T, Owner> explicit specializations & instantiations
// ============================================================================
// 0x0205a5f0: TweakerCallback<bool, Owner_0205A5F0> ([0]=g4r_7e4da0, [1]=sub_7E5830, [2]=sub_7E4DB0, [3]=sub_7E5890)
template <> void TweakerCallback<bool, Owner_0205A5F0>::SetObj(void *obj) { g4r_7e4da0(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<bool, Owner_0205A5F0>::Get(bool &outVal) { sub_7E5830(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint8_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<bool, Owner_0205A5F0>::Set(const bool &inVal) { sub_7E4DB0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint8_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<bool, Owner_0205A5F0>::GetRange(void *outVec) { sub_7E5890(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<bool, Owner_0205A5F0>;

// 0x0205a650: TweakerCallback<G4TweakerVec3, Owner_0205A650> ([0]=g4r_7e4f30, [1]=sub_7E5910, [2]=sub_7E4F40, [3]=sub_7E59A0)
template <> void TweakerCallback<G4TweakerVec3, Owner_0205A650>::SetObj(void *obj) { g4r_7e4f30(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<G4TweakerVec3, Owner_0205A650>::Get(G4TweakerVec3 &outVal) { sub_7E5910(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<G4TweakerVec3, Owner_0205A650>::Set(const G4TweakerVec3 &inVal) { sub_7E4F40(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<G4TweakerVec3, Owner_0205A650>::GetRange(void *outVec) { sub_7E59A0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<G4TweakerVec3, Owner_0205A650>;

// 0x0205a6b0: TweakerCallback<float, Owner_0205A6B0> ([0]=g4r_7e4c60, [1]=sub_7E5750, [2]=sub_7E4C70, [3]=sub_7E57B0)
template <> void TweakerCallback<float, Owner_0205A6B0>::SetObj(void *obj) { g4r_7e4c60(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<float, Owner_0205A6B0>::Get(float &outVal) { sub_7E5750(reinterpret_cast<uint32_t *>(this), reinterpret_cast<float *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<float, Owner_0205A6B0>::Set(const float &inVal) { sub_7E4C70(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<float, Owner_0205A6B0>::GetRange(void *outVec) { sub_7E57B0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<float, Owner_0205A6B0>;

// 0x0205a710: TweakerCallback<int32_t, Owner_0205A710> ([0]=g4r_7e4bc0, [1]=sub_7E5670, [2]=sub_7E4BD0, [3]=sub_7E56D0)
template <> void TweakerCallback<int32_t, Owner_0205A710>::SetObj(void *obj) { g4r_7e4bc0(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_0205A710>::Get(int32_t &outVal) { sub_7E5670(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_0205A710>::Set(const int32_t &inVal) { sub_7E4BD0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_0205A710>::GetRange(void *outVec) { sub_7E56D0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_0205A710>;

// 0x0205a758: TweakerCallback<int32_t, Owner_0205A758> ([0]=g4r_7e4b20, [1]=sub_7E5590, [2]=sub_7E4B30, [3]=sub_7E55F0)
template <> void TweakerCallback<int32_t, Owner_0205A758>::SetObj(void *obj) { g4r_7e4b20(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_0205A758>::Get(int32_t &outVal) { sub_7E5590(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_0205A758>::Set(const int32_t &inVal) { sub_7E4B30(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_0205A758>::GetRange(void *outVec) { sub_7E55F0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_0205A758>;

// 0x02063510: TweakerCallback<int32_t, Owner_02063510> ([0]=g4r_8ade70, [1]=sub_8AF540, [2]=sub_8ADE80, [3]=sub_8AF5A0)
template <> void TweakerCallback<int32_t, Owner_02063510>::SetObj(void *obj) { g4r_8ade70(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_02063510>::Get(int32_t &outVal) { sub_8AF540(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_02063510>::Set(const int32_t &inVal) { sub_8ADE80(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_02063510>::GetRange(void *outVec) { sub_8AF5A0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_02063510>;

// 0x02063548: TweakerCallback<int32_t, Owner_02063548> ([0]=g4r_8adf10, [1]=sub_8AF620, [2]=sub_8ADF20, [3]=sub_8AF680)
template <> void TweakerCallback<int32_t, Owner_02063548>::SetObj(void *obj) { g4r_8adf10(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_02063548>::Get(int32_t &outVal) { sub_8AF620(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_02063548>::Set(const int32_t &inVal) { sub_8ADF20(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_02063548>::GetRange(void *outVec) { sub_8AF680(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_02063548>;

// 0x02063598: TweakerCallback<int32_t, Owner_02063598> ([0]=g4r_8addd0, [1]=sub_8AF460, [2]=sub_8ADDE0, [3]=sub_8AF4C0)
template <> void TweakerCallback<int32_t, Owner_02063598>::SetObj(void *obj) { g4r_8addd0(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_02063598>::Get(int32_t &outVal) { sub_8AF460(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_02063598>::Set(const int32_t &inVal) { sub_8ADDE0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_02063598>::GetRange(void *outVec) { sub_8AF4C0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_02063598>;

// 0x020635b0: TweakerCallback<int32_t, Owner_020635B0> ([0]=g4r_8add30, [1]=sub_8AF380, [2]=sub_8ADD40, [3]=sub_8AF3E0)
template <> void TweakerCallback<int32_t, Owner_020635B0>::SetObj(void *obj) { g4r_8add30(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_020635B0>::Get(int32_t &outVal) { sub_8AF380(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_020635B0>::Set(const int32_t &inVal) { sub_8ADD40(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_020635B0>::GetRange(void *outVec) { sub_8AF3E0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_020635B0>;

// 0x020635c8: TweakerCallback<int32_t, Owner_020635C8> ([0]=g4r_8adc90, [1]=sub_8AF2A0, [2]=sub_8ADCA0, [3]=sub_8AF300)
template <> void TweakerCallback<int32_t, Owner_020635C8>::SetObj(void *obj) { g4r_8adc90(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_020635C8>::Get(int32_t &outVal) { sub_8AF2A0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_020635C8>::Set(const int32_t &inVal) { sub_8ADCA0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_020635C8>::GetRange(void *outVec) { sub_8AF300(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_020635C8>;

// 0x0206a150: TweakerCallback<int32_t, Owner_0206A150> ([0]=g4r_af6860, [1]=sub_AF93F0, [2]=sub_AF6870, [3]=sub_AF9450)
template <> void TweakerCallback<int32_t, Owner_0206A150>::SetObj(void *obj) { g4r_af6860(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_0206A150>::Get(int32_t &outVal) { sub_AF93F0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206A150>::Set(const int32_t &inVal) { sub_AF6870(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206A150>::GetRange(void *outVec) { sub_AF9450(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_0206A150>;

// 0x0206a168: TweakerCallback<int32_t, Owner_0206A168> ([0]=g4r_af67c0, [1]=sub_AF9310, [2]=sub_AF67D0, [3]=sub_AF9370)
template <> void TweakerCallback<int32_t, Owner_0206A168>::SetObj(void *obj) { g4r_af67c0(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_0206A168>::Get(int32_t &outVal) { sub_AF9310(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206A168>::Set(const int32_t &inVal) { sub_AF67D0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206A168>::GetRange(void *outVec) { sub_AF9370(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_0206A168>;

// 0x0206a190: TweakerCallback<int32_t, TemplateTweakers> ([0]=g4r_af6720, [1]=sub_AF9230, [2]=sub_AF6730, [3]=sub_AF9290)
template <> void TweakerCallback<int32_t, TemplateTweakers>::SetObj(void *obj) { g4r_af6720(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, TemplateTweakers>::Get(int32_t &outVal) { sub_AF9230(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, TemplateTweakers>::Set(const int32_t &inVal) { sub_AF6730(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, TemplateTweakers>::GetRange(void *outVec) { sub_AF9290(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, TemplateTweakers>;

// 0x0206a1a8: TweakerCallback<bool, Owner_0206A1A8> ([0]=g4r_af6680, [1]=sub_AF9150, [2]=sub_AF6690, [3]=sub_AF91B0)
template <> void TweakerCallback<bool, Owner_0206A1A8>::SetObj(void *obj) { g4r_af6680(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<bool, Owner_0206A1A8>::Get(bool &outVal) { sub_AF9150(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint8_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<bool, Owner_0206A1A8>::Set(const bool &inVal) { sub_AF6690(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint8_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<bool, Owner_0206A1A8>::GetRange(void *outVec) { sub_AF91B0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<bool, Owner_0206A1A8>;

// 0x0206a1f0: TweakerCallback<bool, Owner_0206A1F0> ([0]=g4r_af65e0, [1]=sub_AF9070, [2]=sub_AF65F0, [3]=sub_AF90D0)
template <> void TweakerCallback<bool, Owner_0206A1F0>::SetObj(void *obj) { g4r_af65e0(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<bool, Owner_0206A1F0>::Get(bool &outVal) { sub_AF9070(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint8_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<bool, Owner_0206A1F0>::Set(const bool &inVal) { sub_AF65F0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint8_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<bool, Owner_0206A1F0>::GetRange(void *outVec) { sub_AF90D0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<bool, Owner_0206A1F0>;

// 0x0206a208: TweakerCallback<int32_t, Owner_0206A208> ([0]=g4r_af6540, [1]=sub_AF8F90, [2]=sub_AF6550, [3]=sub_AF8FF0)
template <> void TweakerCallback<int32_t, Owner_0206A208>::SetObj(void *obj) { g4r_af6540(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_0206A208>::Get(int32_t &outVal) { sub_AF8F90(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206A208>::Set(const int32_t &inVal) { sub_AF6550(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206A208>::GetRange(void *outVec) { sub_AF8FF0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_0206A208>;

// 0x0206a220: TweakerCallback<float, Owner_0206A220> ([0]=g4r_af64a0, [1]=sub_AF8EB0, [2]=sub_AF64B0, [3]=sub_AF8F10)
template <> void TweakerCallback<float, Owner_0206A220>::SetObj(void *obj) { g4r_af64a0(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<float, Owner_0206A220>::Get(float &outVal) { sub_AF8EB0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<float *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<float, Owner_0206A220>::Set(const float &inVal) { sub_AF64B0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<float, Owner_0206A220>::GetRange(void *outVec) { sub_AF8F10(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<float, Owner_0206A220>;

// 0x0206a238: TweakerCallback<G4TweakerVec3, Owner_0206A238> ([0]=g4r_af63d0, [1]=sub_AF8DA0, [2]=sub_AF63E0, [3]=sub_AF8E30)
template <> void TweakerCallback<G4TweakerVec3, Owner_0206A238>::SetObj(void *obj) { g4r_af63d0(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<G4TweakerVec3, Owner_0206A238>::Get(G4TweakerVec3 &outVal) { sub_AF8DA0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<G4TweakerVec3, Owner_0206A238>::Set(const G4TweakerVec3 &inVal) { sub_AF63E0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<G4TweakerVec3, Owner_0206A238>::GetRange(void *outVec) { sub_AF8E30(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<G4TweakerVec3, Owner_0206A238>;

// 0x0206a2b0: TweakerCallback<G4TweakerVec4, Owner_0206A2B0> ([0]=g4r_af6250, [1]=sub_AF8C90, [2]=sub_AF6260, [3]=sub_AF8D20)
template <> void TweakerCallback<G4TweakerVec4, Owner_0206A2B0>::SetObj(void *obj) { g4r_af6250(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<G4TweakerVec4, Owner_0206A2B0>::Get(G4TweakerVec4 &outVal) { sub_AF8C90(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<G4TweakerVec4, Owner_0206A2B0>::Set(const G4TweakerVec4 &inVal) { sub_AF6260(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<G4TweakerVec4, Owner_0206A2B0>::GetRange(void *outVec) { sub_AF8D20(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<G4TweakerVec4, Owner_0206A2B0>;

// 0x0206a2e0: TweakerCallback<G4CowStringSlot, Owner_0206A2E0> ([0]=g4r_af61a0, [1]=sub_AF9540, [2]=sub_AF7750, [3]=sub_AF8C10)
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A2E0>::SetObj(void *obj) { g4r_af61a0(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A2E0>::Get(G4CowStringSlot &outVal) { sub_AF9540(reinterpret_cast<uint32_t *>(this), g4_ptr32(&outVal)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A2E0>::Set(const G4CowStringSlot &inVal) { sub_AF7750(reinterpret_cast<uint32_t *>(this), g4_ptr32(&inVal)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A2E0>::GetRange(void *outVec) { sub_AF8C10(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<G4CowStringSlot, Owner_0206A2E0>;

// 0x0206a348: TweakerCallback<int32_t, Owner_0206A348> ([0]=g4r_af6100, [1]=sub_AF8B30, [2]=sub_AF6110, [3]=sub_AF8B90)
template <> void TweakerCallback<int32_t, Owner_0206A348>::SetObj(void *obj) { g4r_af6100(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_0206A348>::Get(int32_t &outVal) { sub_AF8B30(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206A348>::Set(const int32_t &inVal) { sub_AF6110(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206A348>::GetRange(void *outVec) { sub_AF8B90(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_0206A348>;

// 0x0206a360: TweakerCallback<int32_t, Owner_0206A360> ([0]=g4r_af6060, [1]=sub_AF8A50, [2]=sub_AF6070, [3]=sub_AF8AB0)
template <> void TweakerCallback<int32_t, Owner_0206A360>::SetObj(void *obj) { g4r_af6060(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_0206A360>::Get(int32_t &outVal) { sub_AF8A50(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206A360>::Set(const int32_t &inVal) { sub_AF6070(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206A360>::GetRange(void *outVec) { sub_AF8AB0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_0206A360>;

// 0x0206a458: TweakerCallback<int32_t, Owner_0206A458> ([0]=g4r_af5fc0, [1]=sub_AF8970, [2]=sub_AF5FD0, [3]=sub_AF89D0)
template <> void TweakerCallback<int32_t, Owner_0206A458>::SetObj(void *obj) { g4r_af5fc0(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_0206A458>::Get(int32_t &outVal) { sub_AF8970(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206A458>::Set(const int32_t &inVal) { sub_AF5FD0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206A458>::GetRange(void *outVec) { sub_AF89D0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_0206A458>;

// 0x0206a470: TweakerCallback<int32_t, Owner_0206A470> ([0]=g4r_af5f20, [1]=sub_AF8890, [2]=sub_AF5F30, [3]=sub_AF88F0)
template <> void TweakerCallback<int32_t, Owner_0206A470>::SetObj(void *obj) { g4r_af5f20(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_0206A470>::Get(int32_t &outVal) { sub_AF8890(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206A470>::Set(const int32_t &inVal) { sub_AF5F30(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206A470>::GetRange(void *outVec) { sub_AF88F0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_0206A470>;

// 0x0206a488: TweakerCallback<bool, Owner_0206A488> ([0]=g4r_af5e80, [1]=sub_AF87B0, [2]=sub_AF5E90, [3]=sub_AF8810)
template <> void TweakerCallback<bool, Owner_0206A488>::SetObj(void *obj) { g4r_af5e80(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<bool, Owner_0206A488>::Get(bool &outVal) { sub_AF87B0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint8_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<bool, Owner_0206A488>::Set(const bool &inVal) { sub_AF5E90(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint8_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<bool, Owner_0206A488>::GetRange(void *outVec) { sub_AF8810(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<bool, Owner_0206A488>;

// 0x0206a4a0: TweakerCallback<G4CowStringSlot, Owner_0206A4A0> ([0]=g4r_af5e70, [1]=sub_AF95E0, [2]=sub_AF7820, [3]=sub_AF8730)
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A4A0>::SetObj(void *obj) { g4r_af5e70(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A4A0>::Get(G4CowStringSlot &outVal) { sub_AF95E0(reinterpret_cast<uint32_t *>(this), g4_ptr32(&outVal)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A4A0>::Set(const G4CowStringSlot &inVal) { sub_AF7820(reinterpret_cast<uint32_t *>(this), g4_ptr32(&inVal)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A4A0>::GetRange(void *outVec) { sub_AF8730(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<G4CowStringSlot, Owner_0206A4A0>;

// 0x0206a4b8: TweakerCallback<bool, DataManagerField_0206A4B8> ([0]=g4r_af5dd0, [1]=sub_AF8650, [2]=sub_AF5DE0, [3]=sub_AF86B0)
template <> void TweakerCallback<bool, DataManagerField_0206A4B8>::SetObj(void *obj) { g4r_af5dd0(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<bool, DataManagerField_0206A4B8>::Get(bool &outVal) { sub_AF8650(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint8_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<bool, DataManagerField_0206A4B8>::Set(const bool &inVal) { sub_AF5DE0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint8_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<bool, DataManagerField_0206A4B8>::GetRange(void *outVec) { sub_AF86B0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<bool, DataManagerField_0206A4B8>;

// 0x0206a4d0: TweakerCallback<int32_t, DataManagerField_0206A4D0> ([0]=g4r_af5d30, [1]=sub_AF8570, [2]=sub_AF5D40, [3]=sub_AF85D0)
template <> void TweakerCallback<int32_t, DataManagerField_0206A4D0>::SetObj(void *obj) { g4r_af5d30(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, DataManagerField_0206A4D0>::Get(int32_t &outVal) { sub_AF8570(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, DataManagerField_0206A4D0>::Set(const int32_t &inVal) { sub_AF5D40(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, DataManagerField_0206A4D0>::GetRange(void *outVec) { sub_AF85D0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, DataManagerField_0206A4D0>;

// 0x0206a4e8: TweakerCallback<G4CowStringSlot, Owner_0206A4E8> ([0]=g4r_af5d20, [1]=sub_AF9680, [2]=sub_AF78F0, [3]=sub_AF84F0)
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A4E8>::SetObj(void *obj) { g4r_af5d20(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A4E8>::Get(G4CowStringSlot &outVal) { sub_AF9680(reinterpret_cast<uint32_t *>(this), g4_ptr32(&outVal)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A4E8>::Set(const G4CowStringSlot &inVal) { sub_AF78F0(reinterpret_cast<uint32_t *>(this), g4_ptr32(&inVal)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A4E8>::GetRange(void *outVec) { sub_AF84F0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<G4CowStringSlot, Owner_0206A4E8>;

// 0x0206a500: TweakerCallback<float, DataManagerField_0206A500> ([0]=g4r_af5c80, [1]=sub_AF8410, [2]=sub_AF5C90, [3]=sub_AF8470)
template <> void TweakerCallback<float, DataManagerField_0206A500>::SetObj(void *obj) { g4r_af5c80(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<float, DataManagerField_0206A500>::Get(float &outVal) { sub_AF8410(reinterpret_cast<uint32_t *>(this), reinterpret_cast<float *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<float, DataManagerField_0206A500>::Set(const float &inVal) { sub_AF5C90(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<float, DataManagerField_0206A500>::GetRange(void *outVec) { sub_AF8470(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<float, DataManagerField_0206A500>;

// 0x0206a518: TweakerCallback<int32_t, DataManagerField_0206A518> ([0]=g4r_af5be0, [1]=sub_AF8330, [2]=sub_AF5BF0, [3]=sub_AF8390)
template <> void TweakerCallback<int32_t, DataManagerField_0206A518>::SetObj(void *obj) { g4r_af5be0(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, DataManagerField_0206A518>::Get(int32_t &outVal) { sub_AF8330(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, DataManagerField_0206A518>::Set(const int32_t &inVal) { sub_AF5BF0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, DataManagerField_0206A518>::GetRange(void *outVec) { sub_AF8390(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, DataManagerField_0206A518>;

// 0x0206a530: TweakerCallback<float, DataManagerField_0206A530> ([0]=g4r_af5b40, [1]=sub_AF8250, [2]=sub_AF5B50, [3]=sub_AF82B0)
template <> void TweakerCallback<float, DataManagerField_0206A530>::SetObj(void *obj) { g4r_af5b40(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<float, DataManagerField_0206A530>::Get(float &outVal) { sub_AF8250(reinterpret_cast<uint32_t *>(this), reinterpret_cast<float *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<float, DataManagerField_0206A530>::Set(const float &inVal) { sub_AF5B50(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<float, DataManagerField_0206A530>::GetRange(void *outVec) { sub_AF82B0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<float, DataManagerField_0206A530>;

// 0x0206a548: TweakerCallback<int32_t, Owner_0206A548> ([0]=g4r_af5aa0, [1]=sub_AF8170, [2]=sub_AF5AB0, [3]=sub_AF81D0)
template <> void TweakerCallback<int32_t, Owner_0206A548>::SetObj(void *obj) { g4r_af5aa0(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_0206A548>::Get(int32_t &outVal) { sub_AF8170(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206A548>::Set(const int32_t &inVal) { sub_AF5AB0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206A548>::GetRange(void *outVec) { sub_AF81D0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_0206A548>;

// 0x0206a560: TweakerCallback<G4CowStringSlot, Owner_0206A560> ([0]=g4r_af5a90, [1]=sub_AF9720, [2]=sub_AF79C0, [3]=sub_AF80F0)
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A560>::SetObj(void *obj) { g4r_af5a90(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A560>::Get(G4CowStringSlot &outVal) { sub_AF9720(reinterpret_cast<uint32_t *>(this), g4_ptr32(&outVal)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A560>::Set(const G4CowStringSlot &inVal) { sub_AF79C0(reinterpret_cast<uint32_t *>(this), g4_ptr32(&inVal)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A560>::GetRange(void *outVec) { sub_AF80F0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<G4CowStringSlot, Owner_0206A560>;

// 0x0206a578: TweakerCallback<G4CowStringSlot, Owner_0206A578> ([0]=g4r_af5a80, [1]=sub_AF97C0, [2]=sub_AF7A90, [3]=sub_AF8070)
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A578>::SetObj(void *obj) { g4r_af5a80(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A578>::Get(G4CowStringSlot &outVal) { sub_AF97C0(reinterpret_cast<uint32_t *>(this), g4_ptr32(&outVal)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A578>::Set(const G4CowStringSlot &inVal) { sub_AF7A90(reinterpret_cast<uint32_t *>(this), g4_ptr32(&inVal)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A578>::GetRange(void *outVec) { sub_AF8070(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<G4CowStringSlot, Owner_0206A578>;

// 0x0206a590: TweakerCallback<int32_t, Owner_0206A590> ([0]=g4r_af59e0, [1]=sub_AF7F90, [2]=sub_AF59F0, [3]=sub_AF7FF0)
template <> void TweakerCallback<int32_t, Owner_0206A590>::SetObj(void *obj) { g4r_af59e0(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_0206A590>::Get(int32_t &outVal) { sub_AF7F90(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206A590>::Set(const int32_t &inVal) { sub_AF59F0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206A590>::GetRange(void *outVec) { sub_AF7FF0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_0206A590>;

// 0x0206a5a8: TweakerCallback<G4CowStringSlot, Owner_0206A5A8> ([0]=g4r_af59d0, [1]=sub_AF9860, [2]=sub_AF7B60, [3]=sub_AF7F10)
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A5A8>::SetObj(void *obj) { g4r_af59d0(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A5A8>::Get(G4CowStringSlot &outVal) { sub_AF9860(reinterpret_cast<uint32_t *>(this), g4_ptr32(&outVal)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A5A8>::Set(const G4CowStringSlot &inVal) { sub_AF7B60(reinterpret_cast<uint32_t *>(this), g4_ptr32(&inVal)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A5A8>::GetRange(void *outVec) { sub_AF7F10(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<G4CowStringSlot, Owner_0206A5A8>;

// 0x0206a5c0: TweakerCallback<G4CowStringSlot, Owner_0206A5C0> ([0]=g4r_af59c0, [1]=sub_AF9900, [2]=sub_AF7C30, [3]=sub_AF7E90)
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A5C0>::SetObj(void *obj) { g4r_af59c0(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A5C0>::Get(G4CowStringSlot &outVal) { sub_AF9900(reinterpret_cast<uint32_t *>(this), g4_ptr32(&outVal)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A5C0>::Set(const G4CowStringSlot &inVal) { sub_AF7C30(reinterpret_cast<uint32_t *>(this), g4_ptr32(&inVal)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206A5C0>::GetRange(void *outVec) { sub_AF7E90(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<G4CowStringSlot, Owner_0206A5C0>;

// 0x0206a5d8: TweakerCallback<float, DataManagerField_0206A5D8> ([0]=g4r_af5920, [1]=sub_AF7DB0, [2]=sub_AF5930, [3]=sub_AF7E10)
template <> void TweakerCallback<float, DataManagerField_0206A5D8>::SetObj(void *obj) { g4r_af5920(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<float, DataManagerField_0206A5D8>::Get(float &outVal) { sub_AF7DB0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<float *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<float, DataManagerField_0206A5D8>::Set(const float &inVal) { sub_AF5930(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<float, DataManagerField_0206A5D8>::GetRange(void *outVec) { sub_AF7E10(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<float, DataManagerField_0206A5D8>;

// 0x0206b218: TweakerCallback<bool, Owner_0206B218> ([0]=g4r_bc22a0, [1]=sub_BCF920, [2]=sub_BC22B0, [3]=sub_BCF980)
template <> void TweakerCallback<bool, Owner_0206B218>::SetObj(void *obj) { g4r_bc22a0(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<bool, Owner_0206B218>::Get(bool &outVal) { sub_BCF920(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint8_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<bool, Owner_0206B218>::Set(const bool &inVal) { sub_BC22B0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint8_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<bool, Owner_0206B218>::GetRange(void *outVec) { sub_BCF980(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<bool, Owner_0206B218>;

// 0x0206b230: TweakerCallback<bool, Owner_0206B230> ([0]=g4r_bc2200, [1]=sub_BCF840, [2]=sub_BC2210, [3]=sub_BCF8A0)
template <> void TweakerCallback<bool, Owner_0206B230>::SetObj(void *obj) { g4r_bc2200(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<bool, Owner_0206B230>::Get(bool &outVal) { sub_BCF840(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint8_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<bool, Owner_0206B230>::Set(const bool &inVal) { sub_BC2210(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint8_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<bool, Owner_0206B230>::GetRange(void *outVec) { sub_BCF8A0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<bool, Owner_0206B230>;

// 0x0206b248: TweakerCallback<int32_t, Owner_0206B248> ([0]=g4r_bc2160, [1]=sub_BCF760, [2]=sub_BC2170, [3]=sub_BCF7C0)
template <> void TweakerCallback<int32_t, Owner_0206B248>::SetObj(void *obj) { g4r_bc2160(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_0206B248>::Get(int32_t &outVal) { sub_BCF760(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206B248>::Set(const int32_t &inVal) { sub_BC2170(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206B248>::GetRange(void *outVec) { sub_BCF7C0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_0206B248>;

// 0x0206b260: TweakerCallback<bool, Owner_0206B260> ([0]=g4r_bc20c0, [1]=sub_BCF680, [2]=sub_BC20D0, [3]=sub_BCF6E0)
template <> void TweakerCallback<bool, Owner_0206B260>::SetObj(void *obj) { g4r_bc20c0(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<bool, Owner_0206B260>::Get(bool &outVal) { sub_BCF680(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint8_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<bool, Owner_0206B260>::Set(const bool &inVal) { sub_BC20D0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint8_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<bool, Owner_0206B260>::GetRange(void *outVec) { sub_BCF6E0(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<bool, Owner_0206B260>;

// 0x0206b278: TweakerCallback<int32_t, Owner_0206B278> ([0]=g4r_bc2020, [1]=sub_BCF5A0, [2]=sub_BC2030, [3]=sub_BCF600)
template <> void TweakerCallback<int32_t, Owner_0206B278>::SetObj(void *obj) { g4r_bc2020(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_0206B278>::Get(int32_t &outVal) { sub_BCF5A0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206B278>::Set(const int32_t &inVal) { sub_BC2030(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206B278>::GetRange(void *outVec) { sub_BCF600(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_0206B278>;

// 0x0206b290: TweakerCallback<bool, Owner_0206B290> ([0]=g4r_bc1f80, [1]=sub_BCF4C0, [2]=sub_BC1F90, [3]=sub_BCF520)
template <> void TweakerCallback<bool, Owner_0206B290>::SetObj(void *obj) { g4r_bc1f80(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<bool, Owner_0206B290>::Get(bool &outVal) { sub_BCF4C0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint8_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<bool, Owner_0206B290>::Set(const bool &inVal) { sub_BC1F90(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint8_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<bool, Owner_0206B290>::GetRange(void *outVec) { sub_BCF520(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<bool, Owner_0206B290>;

// 0x0206b2a8: TweakerCallback<int32_t, Owner_0206B2A8> ([0]=g4r_bc1ee0, [1]=sub_BCF3E0, [2]=sub_BC1EF0, [3]=sub_BCF440)
template <> void TweakerCallback<int32_t, Owner_0206B2A8>::SetObj(void *obj) { g4r_bc1ee0(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_0206B2A8>::Get(int32_t &outVal) { sub_BCF3E0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206B2A8>::Set(const int32_t &inVal) { sub_BC1EF0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206B2A8>::GetRange(void *outVec) { sub_BCF440(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_0206B2A8>;

// 0x0206b2c0: TweakerCallback<bool, Owner_0206B2C0> ([0]=g4r_bc1e40, [1]=sub_BCF300, [2]=sub_BC1E50, [3]=sub_BCF360)
template <> void TweakerCallback<bool, Owner_0206B2C0>::SetObj(void *obj) { g4r_bc1e40(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<bool, Owner_0206B2C0>::Get(bool &outVal) { sub_BCF300(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint8_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<bool, Owner_0206B2C0>::Set(const bool &inVal) { sub_BC1E50(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint8_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<bool, Owner_0206B2C0>::GetRange(void *outVec) { sub_BCF360(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<bool, Owner_0206B2C0>;

// 0x0206b2d8: TweakerCallback<G4CowStringSlot, Owner_0206B2D8> ([0]=g4r_bc1e30, [1]=sub_BCFA00, [2]=sub_BC28C0, [3]=sub_BCF280)
template <> void TweakerCallback<G4CowStringSlot, Owner_0206B2D8>::SetObj(void *obj) { g4r_bc1e30(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206B2D8>::Get(G4CowStringSlot &outVal) { sub_BCFA00(reinterpret_cast<uint32_t *>(this), g4_ptr32(&outVal)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206B2D8>::Set(const G4CowStringSlot &inVal) { sub_BC28C0(reinterpret_cast<uint32_t *>(this), g4_ptr32(&inVal)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206B2D8>::GetRange(void *outVec) { sub_BCF280(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<G4CowStringSlot, Owner_0206B2D8>;

// 0x0206b300: TweakerCallback<int32_t, Owner_0206B300> ([0]=g4r_bc1d90, [1]=sub_BCF1A0, [2]=sub_BC1DA0, [3]=sub_BCF200)
template <> void TweakerCallback<int32_t, Owner_0206B300>::SetObj(void *obj) { g4r_bc1d90(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_0206B300>::Get(int32_t &outVal) { sub_BCF1A0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206B300>::Set(const int32_t &inVal) { sub_BC1DA0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206B300>::GetRange(void *outVec) { sub_BCF200(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_0206B300>;

// 0x0206b318: TweakerCallback<G4CowStringSlot, Owner_0206B318> ([0]=g4r_bc1ba0, [1]=sub_BCFAA0, [2]=sub_BC2990, [3]=sub_BCEE80)
template <> void TweakerCallback<G4CowStringSlot, Owner_0206B318>::SetObj(void *obj) { g4r_bc1ba0(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206B318>::Get(G4CowStringSlot &outVal) { sub_BCFAA0(reinterpret_cast<uint32_t *>(this), g4_ptr32(&outVal)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206B318>::Set(const G4CowStringSlot &inVal) { sub_BC2990(reinterpret_cast<uint32_t *>(this), g4_ptr32(&inVal)); }
template <> void TweakerCallback<G4CowStringSlot, Owner_0206B318>::GetRange(void *outVec) { sub_BCEE80(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<G4CowStringSlot, Owner_0206B318>;

// 0x0206b330: TweakerCallback<int32_t, Owner_0206B330> ([0]=g4r_bc1cf0, [1]=sub_BCF0C0, [2]=sub_BC1D00, [3]=sub_BCF120)
template <> void TweakerCallback<int32_t, Owner_0206B330>::SetObj(void *obj) { g4r_bc1cf0(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_0206B330>::Get(int32_t &outVal) { sub_BCF0C0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206B330>::Set(const int32_t &inVal) { sub_BC1D00(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206B330>::GetRange(void *outVec) { sub_BCF120(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_0206B330>;

// 0x0206b358: TweakerCallback<int32_t, Owner_0206B358> ([0]=g4r_bc1c50, [1]=sub_BCEFE0, [2]=sub_BC1C60, [3]=sub_BCF040)
template <> void TweakerCallback<int32_t, Owner_0206B358>::SetObj(void *obj) { g4r_bc1c50(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_0206B358>::Get(int32_t &outVal) { sub_BCEFE0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206B358>::Set(const int32_t &inVal) { sub_BC1C60(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206B358>::GetRange(void *outVec) { sub_BCF040(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_0206B358>;

// 0x0206b370: TweakerCallback<int32_t, Owner_0206B370> ([0]=g4r_bc1bb0, [1]=sub_BCEF00, [2]=sub_BC1BC0, [3]=sub_BCEF60)
template <> void TweakerCallback<int32_t, Owner_0206B370>::SetObj(void *obj) { g4r_bc1bb0(g4_ptr32(this), g4_ptr32(obj)); }
template <> void TweakerCallback<int32_t, Owner_0206B370>::Get(int32_t &outVal) { sub_BCEF00(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&outVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206B370>::Set(const int32_t &inVal) { sub_BC1BC0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&inVal)))); }
template <> void TweakerCallback<int32_t, Owner_0206B370>::GetRange(void *outVec) { sub_BCEF60(reinterpret_cast<uint32_t *>(this), g4_ptr32(outVec)); }
template class TweakerCallback<int32_t, Owner_0206B370>;
