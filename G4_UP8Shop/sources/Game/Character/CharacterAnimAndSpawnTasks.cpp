#include "Core/Utils/DecompTypes.h"
#include "Game/Character/CharacterAnimAndSpawnTasks.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

template <typename T>
struct TailProbe : T {
    uint8_t m_tailByte;
};

char *emptyCowRep()
{
    return reinterpret_cast<char *>(&dword_213B814);
}

} // namespace

// ============================================================================
// 1. InteractionFunctor & InteractionFunctorCharacterSetBool
// ============================================================================

void InteractionFunctor::VerifyLayout()
{
    static_assert(sizeof(InteractionFunctor) == 0x04, "InteractionFunctor size mismatch");
    static_assert(alignof(InteractionFunctor) == 4, "InteractionFunctor align mismatch");
}

// Binary VA: 0xa03770 (D1) / 0xa03df0 (D0)
InteractionFunctor::~InteractionFunctor() = default;

// [2] Binary VA: 0xa03790 (concrete NOP)
void InteractionFunctor::operator()(Character *ch, bool value)
{
    (void)ch;
    (void)value;
}

void InteractionFunctorCharacterSetBool::VerifyLayout()
{
    static_assert(sizeof(InteractionFunctorCharacterSetBool) == 0x0c, "InteractionFunctorCharacterSetBool size mismatch");
    static_assert(alignof(InteractionFunctorCharacterSetBool) == 4, "InteractionFunctorCharacterSetBool align mismatch");
    static_assert(offsetof(TailProbe<InteractionFunctorCharacterSetBool>, m_tailByte) == 0x0c, "dsize mismatch");
    static_assert(offsetof(InteractionFunctorCharacterSetBool, m_fnPtr) == 0x04, "m_fnPtr mismatch");
    static_assert(offsetof(InteractionFunctorCharacterSetBool, m_thisAdj) == 0x08, "m_thisAdj mismatch");
}

InteractionFunctorCharacterSetBool::InteractionFunctorCharacterSetBool(void *fnPtr, int32_t thisAdj)
    : m_fnPtr(fnPtr)
    , m_thisAdj(thisAdj)
{
}

// Binary VA: 0xa037a0 (D1) / 0xa03dc0 (D0)
InteractionFunctorCharacterSetBool::~InteractionFunctorCharacterSetBool() = default;

// [2] Binary VA: 0xa037c0 (Thumb-safe G4_PMF_IS_VIRTUAL dispatch)
void InteractionFunctorCharacterSetBool::operator()(Character *ch, bool value)
{
    if (ch != nullptr)
    {
        auto *adjThis = reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(ch) + m_thisAdj);
        char *fn = reinterpret_cast<char *>(m_fnPtr);
        if (G4_PMF_IS_VIRTUAL(fn))
            fn = *reinterpret_cast<char **>(&fn[*adjThis - 1]);
        reinterpret_cast<void (*)(uint32_t *, uint32_t)>(fn)(adjThis, value ? 1u : 0u);
    }
}

// ============================================================================
// 2. SpawnTaskImpl
// ============================================================================

void SpawnTaskImpl::VerifyLayout()
{
    static_assert(sizeof(SpawnParams) == 48, "SpawnParams size mismatch");
    static_assert(sizeof(SpawnTaskImpl) == 0x7c, "SpawnTaskImpl size mismatch");
    static_assert(alignof(SpawnTaskImpl) == 4, "SpawnTaskImpl align mismatch");
    static_assert(offsetof(TailProbe<SpawnTaskImpl>, m_tailByte) == 0x7c, "SpawnTaskImpl dsize mismatch");
    static_assert(offsetof(SpawnTaskImpl, m_params) == 0x04, "m_params mismatch");
    static_assert(offsetof(SpawnTaskImpl, m_flag34) == 0x34, "m_flag34 mismatch");
    static_assert(offsetof(SpawnTaskImpl, m_str40) == 0x40, "m_str40 mismatch");
    static_assert(offsetof(SpawnTaskImpl, m_str44) == 0x44, "m_str44 mismatch");
    static_assert(offsetof(SpawnTaskImpl, m_handles68) == 0x68, "m_handles68 mismatch");
    static_assert(offsetof(SpawnTaskImpl, m_ref74) == 0x74, "m_ref74 mismatch");
    static_assert(offsetof(SpawnTaskImpl, m_ref78) == 0x78, "m_ref78 mismatch");
}

// Binary VA: 0x766900
SpawnTaskImpl::SpawnTaskImpl()
{
    m_params.m_handle = 0;
    sub_5F76C0(&m_params.m_handle, 0);
    m_params.m_field18 = 0;
    m_params.m_flag2C = false;
    m_params.m_str1C.data = emptyCowRep();
    m_str40.data = emptyCowRep();
    m_str44.data = emptyCowRep();
    m_flag34 = false;
    m_field3C = 0;
    std::memset(m_fields48, 0, sizeof(m_fields48));
    m_handles68.m_start = nullptr;
    m_handles68.m_finish = nullptr;
    m_handles68.m_endOfStorage = nullptr;
    m_ref74 = 0;
    m_ref78 = 0;
}

// Binary VA: 0x766c60 (D1) / 0x766d40 (D0)
SpawnTaskImpl::~SpawnTaskImpl()
{
    if (m_ref78 != 0)
        sub_5459F0(static_cast<int>(reinterpret_cast<uintptr_t>(&m_ref78)), static_cast<int>(m_ref78 + 16)); // G4_PTR32
    m_ref78 = 0;
    if (m_ref74 != 0)
        sub_5459F0(static_cast<int>(reinterpret_cast<uintptr_t>(&m_ref74)), static_cast<int>(m_ref74 + 16)); // G4_PTR32
    m_ref74 = 0;

    auto *endPtr = reinterpret_cast<uint32_t *>(m_handles68.m_finish);
    auto *curPtr = reinterpret_cast<uint32_t *>(m_handles68.m_start);
    if (endPtr != curPtr)
    {
        do
        {
            uint32_t *elem = curPtr++;
            sub_5F76C0(elem, 0);
        } while (endPtr != curPtr);
        curPtr = reinterpret_cast<uint32_t *>(m_handles68.m_start);
    }
    if (curPtr != nullptr)
        opDelete(curPtr);

    g4_std::string::Destroy(&m_str44);
    g4_std::string::Destroy(&m_str40);
    g4_std::string::Destroy(&m_params.m_str1C);
    sub_5F76C0(&m_params.m_handle, 0);
}

// ============================================================================
// 3. CharacterAnimSet
// ============================================================================

void CharacterAnimSet::VerifyLayout()
{
    static_assert(sizeof(CharacterAnimSet) == 0x48, "CharacterAnimSet size mismatch");
    static_assert(alignof(CharacterAnimSet) == 4, "CharacterAnimSet align mismatch");
    static_assert(offsetof(TailProbe<CharacterAnimSet>, m_tailByte) == 0x48, "CharacterAnimSet dsize mismatch");
    static_assert(offsetof(CharacterAnimSet, m_animPackage) == 0x04, "m_animPackage mismatch");
    static_assert(offsetof(CharacterAnimSet, m_vecs) == 0x08, "m_vecs mismatch");
    static_assert(offsetof(CharacterAnimSet, m_animSetId) == 0x44, "m_animSetId mismatch");
}

// Binary VA: 0x8f6f50
CharacterAnimSet::CharacterAnimSet()
    : m_animPackage(nullptr)
    , m_animSetId(-1)
{
    std::memset(m_vecs, 0, sizeof(m_vecs));
}

// Binary VA: 0x8f6fb0
CharacterAnimSet::CharacterAnimSet(int32_t animSetId)
    : m_animPackage(nullptr)
    , m_animSetId(animSetId)
{
    std::memset(m_vecs, 0, sizeof(m_vecs));
    uint32_t pkgAddr = static_cast<uint32_t>((&dword_20D7000)[animSetId]);
    if (pkgAddr != 0)
        __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(pkgAddr + 4)), 1u);
    volatile int32_t *prev = m_animPackage;
    m_animPackage = reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(pkgAddr));
    if (prev != nullptr)
        sub_5459C0(prev);
}

// Binary VA: 0x8e8770 (D1) / 0x8e8850 (D0)
// CRITICAL: frees the 5 vector buffers via gll_operator_delete_arr (0x4ebe40), NOT opDelete!
CharacterAnimSet::~CharacterAnimSet()
{
    for (int i = 4; i >= 0; --i)
    {
        if (m_vecs[i].m_start != nullptr)
            gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(m_vecs[i].m_start))); // G4_PTR32
    }
    if (m_animPackage != nullptr)
        sub_5459C0(m_animPackage);
}

// ============================================================================
// 4. CharacterAnimBlender
// ============================================================================

void CharacterAnimBlender::VerifyLayout()
{
    static_assert(sizeof(CharacterAnimBlender) == 0x70, "CharacterAnimBlender size mismatch");
    static_assert(alignof(CharacterAnimBlender) == 4, "CharacterAnimBlender align mismatch");
    static_assert(offsetof(TailProbe<CharacterAnimBlender>, m_tailByte) == 0x70, "CharacterAnimBlender dsize mismatch");
    static_assert(offsetof(CharacterAnimBlender, m_fields1C) == 0x1c, "m_fields1C mismatch");
    static_assert(offsetof(CharacterAnimBlender, m_layerPtrs) == 0x38, "m_layerPtrs mismatch");
    static_assert(offsetof(CharacterAnimBlender, m_ref64) == 0x64, "m_ref64 mismatch");
    static_assert(offsetof(CharacterAnimBlender, m_refs68) == 0x68, "m_refs68 mismatch");
}

// Binary VA: 0x97b570
CharacterAnimBlender::CharacterAnimBlender()
    : m_field04(0)
    , m_field08(1)
    , m_field0C(0)
    , m_field10(1)
    , m_field14(0)
    , m_field18(1)
    , m_ref64(nullptr)
    , m_refs68{ nullptr, nullptr }
{
    std::memset(m_fields1C, 0, sizeof(m_fields1C));
    std::memset(m_layerPtrs, 0, sizeof(m_layerPtrs));
}

// Binary VA: 0x96c190 (D1) / 0x96c9b0 (D0)
CharacterAnimBlender::~CharacterAnimBlender()
{
    if (m_refs68[1] != nullptr)
        sub_5459C0(m_refs68[1]);
    if (m_refs68[0] != nullptr)
        sub_5459C0(m_refs68[0]);
    if (m_ref64 != nullptr)
        sub_5459C0(m_ref64);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2059790, _ZTV13SpawnTaskImpl, 8); // [ZTV] 0x2059790
G4_BIND_VTABLE(off_2064DF0, _ZTV16CharacterAnimSet, 8); // [ZTV] 0x2064df0
G4_BIND_VTABLE(off_2067210, _ZTV20CharacterAnimBlender, 8); // [ZTV] 0x2067210
G4_BIND_VTABLE(off_2067A80, _ZTV18InteractionFunctor, 8); // [ZTV] 0x2067a80
G4_BIND_VTABLE(off_2067A98, _ZTV34InteractionFunctorCharacterSetBool, 8); // [ZTV] 0x2067a98
// Bound 5 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
