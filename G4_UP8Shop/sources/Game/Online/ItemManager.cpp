#include "Core/Utils/DecompTypes.h"
#include "Game/Online/ItemManager.h"

#include <new>

extern "C" void g4r_7ceff0(int32_t g4p_a1, uint32_t *g4p_a2);

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

} // namespace

void ItemManager::VerifyLayout()
{
    static_assert(sizeof(ItemManager) == 0x18, "ItemManager size mismatch");
    static_assert(alignof(ItemManager) == 4, "ItemManager align mismatch");
    static_assert(offsetof(TailProbe<ItemManager>, m_probe) == 0x16, "ItemManager dsize != 0x16 (tail pad!)");
    static_assert(offsetof(ItemManager, m_lootTables) == 0x08, "ItemManager::m_lootTables");
    static_assert(offsetof(ItemManager, m_debugPrint) == 0x14, "ItemManager::m_debugPrint");
    static_assert(offsetof(ItemManager, m_flag15) == 0x15, "ItemManager::m_flag15");
}

// Binary VA: 0x7d1280 (tail-calls ItemManager::LoadTable 0x7ceff0 [g4r_7ceff0])
ItemManager::ItemManager()
    : glf::Singleton<ItemManager>()
    , m_lootTables{ nullptr, nullptr, nullptr }
    , m_debugPrint(false)
    , m_flag15(false)
{
    g4r_7ceff0(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(&off_205A240)), // G4_PTR32
        reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x789df0 (D1) / 0x789f30 (D0)
ItemManager::~ItemManager()
{
    sub_789CD0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32

    void *****v10 = static_cast<void *****>(m_lootTables.m_finish);
    void *****v8 = static_cast<void *****>(m_lootTables.m_start);
    if (v10 != v8)
    {
        do
        {
            void ****v1 = *v8;
            void ****v9 = v8[1];
            void ****v7 = *v8;
            if (v9 != *v8)
            {
                do
                {
                    void ***v2 = *v1;
                    void ***v6 = v7[1];
                    if (v6 != *v1)
                    {
                        do
                        {
                            void **v3 = v2[1];
                            void **v4 = *v2;
                            if (v3 != *v2)
                            {
                                do
                                {
                                    if (*v4 != nullptr)
                                        opDelete(*v4);
                                    v4 += 3;
                                }
                                while (v3 != v4);
                                v4 = *v2;
                            }
                            if (v4 != nullptr)
                                opDelete(v4);
                            v2 += 3;
                        }
                        while (v6 != v2);
                        v2 = *v7;
                    }
                    if (v2 != nullptr)
                        opDelete(v2);
                    v7 += 3;
                    v1 = v7;
                }
                while (v9 != v7);
                v7 = *v8;
            }
            if (v7 != nullptr)
                opDelete(v7);
            v8 += 3;
        }
        while (v10 != v8);
        v8 = static_cast<void *****>(m_lootTables.m_start);
    }
    if (v8 != nullptr)
        opDelete(v8);
}

ItemManager *ItemManager::GetInstance()
{
    if (byte_20D2430 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2430)) != 0)
    {
        new (&dword_20D2438) ItemManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2430));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_789DF0), &dword_20D2438, &unk_20D1280);
    }
    return (byte_20D243C == 0) ? reinterpret_cast<ItemManager *>(&dword_20D2438) : nullptr;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205A240, _ZTV11ItemManager, 8); // [ZTV] 0x205a240
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
