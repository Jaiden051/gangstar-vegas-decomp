#pragma once

#include "Game/Camera/Camera.h"
#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/Persistence/Persistence.h"

// Persistent player profile / save game manager (original: SaveGame.cpp / TU08,
// vtables off_20589A8 [+0, 2 slots] / off_20589B8 [+8, 2 slots], sizeof == 68).
class SaveGame : public Persistence, public glf::Singleton<SaveGame> {
public:
    // Key-value integer block base (vtable off_20589C8 [5 slots], sizeof == 20).
    class BlockData : public Persistence::Block {
    public:
        ~BlockData() override;                           // +0x00 D1 (0x7094a0), +0x04 D0 (0x709980)
        void Read(DataStream *stream) override;          // +0x08 (0x6d6d40)
        void Write(DataStream *stream) const override;   // +0x0c (0x6d7590)
        int32_t Size() const override;                   // +0x10 (0x6d4130, returns 16)

        int32_t m_key;   // +0x0c
        int32_t m_value; // +0x10
    };

    // Typed BlockData subclasses (vtables off_20590C8..off_2059128, inherit Read/Write/Size).
    class BlockAmmo : public BlockData {
    public:
        ~BlockAmmo() override;                           // +0x00 D1 (0x709500), +0x04 D0 (0x7098f0)
    };

    class BlockCurrency : public BlockData {
    public:
        ~BlockCurrency() override;                       // +0x00 D1 (0x709520), +0x04 D0 (0x7098c0)
    };

    class BlockAbilities : public BlockData {
    public:
        ~BlockAbilities() override;                      // +0x00 D1 (0x709540), +0x04 D0 (0x709890)
    };

    class BlockPawnShopItem : public BlockData {
    public:
        ~BlockPawnShopItem() override;                   // +0x00 D1 (0x709560), +0x04 D0 (0x709860)
    };

    // Extended inventory item block 'ITE2' (vtable off_20589E8 [5 slots], sizeof == 68).
    class BlockStockItem2 : public Persistence::Block {
    public:
        ~BlockStockItem2() override;                     // +0x00 D1 (0x7094c0), +0x04 D0 (0x709950)
        void Read(DataStream *stream) override;          // +0x08 (0x6d7280)
        void Write(DataStream *stream) const override;   // +0x0c (0x6d8d20)
        int32_t Size() const override;                   // +0x10 (0x6d4140, returns 60)

        int32_t m_field0C;  // +0x0c
        int32_t m_field10;  // +0x10
        int32_t m_field14;  // +0x14
        int32_t m_field18;  // +0x18
        uint8_t m_byte1C;   // +0x1c
        bool    m_bool1D;   // +0x1d
        bool    m_bool1E;   // +0x1e
        char    m_raw1F[24];// +0x1f..+0x36 (1B implicit pad at +0x37)
        int32_t m_field38;  // +0x38
        int32_t m_field3C;  // +0x3c
        bool    m_bool40;   // +0x40
    };

    // Legacy inventory item block 'ITEM' (vtable off_2058A08 [5 slots], sizeof == 24).
    class BlockStockItem : public Persistence::Block {
    public:
        ~BlockStockItem() override;                      // +0x00 D1 (0x7094e0), +0x04 D0 (0x709920)
        void Read(DataStream *stream) override;          // +0x08 (0x6d7340)
        void Write(DataStream *stream) const override;   // +0x0c (0x6d8e20)
        int32_t Size() const override;                   // +0x10 (0x6d4150, returns 18)

        int32_t m_itemId;   // +0x0c
        int32_t m_quantity; // +0x10
        bool    m_equipped; // +0x14
        bool    m_unlocked; // +0x15
    };

    // 3D position vector block 'PPOS' (vtable off_2058A28 [5 slots], sizeof == 24).
    class BlockV3D : public Persistence::Block {
    public:
        ~BlockV3D() override;                            // +0x00 D1 (0x709460), +0x04 D0 (0x7099e0)
        void Read(DataStream *stream) override;          // +0x08 (0x6d7150)
        void Write(DataStream *stream) const override;   // +0x0c (0x6d8b20)
        int32_t Size() const override;                   // +0x10 (0x6d4160, returns 20)

        G4Vec3f m_vec; // +0x0c..+0x17
    };

    // Gift blob block (vtable off_2058A48 [5 slots], sizeof == 224).
    class BlockGift : public Persistence::Block {
    public:
        ~BlockGift() override;                           // +0x00 D1 (0x7095e0), +0x04 D0 (0x7097a0)
        void Read(DataStream *stream) override;          // +0x08 (0x6d6e10)
        void Write(DataStream *stream) const override;   // +0x0c (0x6d8770)
        int32_t Size() const override;                   // +0x10 (0x6d4170, returns 220)

        uint8_t m_data[212]; // +0x0c..+0xdf
    };

    // Gift text blob block 'SGTX' (vtable off_2058A68 [5 slots], sizeof == 80).
    class BlockGiftText : public Persistence::Block {
    public:
        ~BlockGiftText() override;                       // +0x00 D1 (0x709600), +0x04 D0 (0x709770)
        void Read(DataStream *stream) override;          // +0x08 (0x6d6da0)
        void Write(DataStream *stream) const override;   // +0x0c (0x6d86f0)
        int32_t Size() const override;                   // +0x10 (0x6d4180, returns 76)

        uint8_t m_data[68]; // +0x0c..+0x4f
    };

    // Mission record block 'MINT'/'RUSC' (vtable off_2058A88 [5 slots], sizeof == 24).
    class BlockMission : public Persistence::Block {
    public:
        ~BlockMission() override;                        // +0x00 D1 (0x7095c0), +0x04 D0 (0x7097d0)
        void Read(DataStream *stream) override;          // +0x08 (0x6d7020)
        void Write(DataStream *stream) const override;   // +0x0c (0x6d88f0)
        int32_t Size() const override;                   // +0x10 (0x6d4190, returns 20)

        int32_t m_missionId; // +0x0c
        int32_t m_state;     // +0x10
        int32_t m_score;     // +0x14
    };

    // Clan event blob block 'CSEV' (vtable off_2058AA8 [5 slots], sizeof == 88).
    class BlockClanEvent : public Persistence::Block {
    public:
        ~BlockClanEvent() override;                      // +0x00 D1 (0x709580), +0x04 D0 (0x709830)
        void Read(DataStream *stream) override;          // +0x08 (0x6d6fc0, reads m_size bytes)
        void Write(DataStream *stream) const override;   // +0x0c (0x6d8570, writes 76 bytes)
        int32_t Size() const override;                   // +0x10 (0x6d41a0, returns 84)

        uint8_t m_data[76]; // +0x0c..+0x57
    };

    // Social event blob block 'SCEV' (vtable off_2058AC8 [5 slots], sizeof == 152).
    class BlockSocialEvent : public Persistence::Block {
    public:
        ~BlockSocialEvent() override;                    // +0x00 D1 (0x7095a0), +0x04 D0 (0x709800)
        void Read(DataStream *stream) override;          // +0x08 (0x6d62e0)
        void Write(DataStream *stream) const override;   // +0x0c (0x6d8670)
        int32_t Size() const override;                   // +0x10 (0x6d41b0, returns 148)

        uint8_t m_data[140]; // +0x0c..+0x97
    };

    // World event blob block 'AWEV' (vtable off_2058AE8 [5 slots], sizeof == 348).
    class BlockWorldEvent : public Persistence::Block {
    public:
        ~BlockWorldEvent() override;                     // +0x00 D1 (0x709df0), +0x04 D0 (0x70a570)
        void Read(DataStream *stream) override;          // +0x08 (0x6d6f60, reads m_size bytes)
        void Write(DataStream *stream) const override;   // +0x0c (0x6d85f0, writes 336 bytes)
        int32_t Size() const override;                   // +0x10 (0x6d41c0, returns 344)

        uint8_t m_data[336]; // +0x0c..+0x15b (embeds polymorphic payload destroyed via sub_54EF20)
    };

    SaveGame();                                          // 0x6e55d0
    ~SaveGame() override;                                // +0x00 D1 (0x6d4bf0), +0x04 D0 (0x6d6250), thunks -8 (0x6d4be0/0x6d6240)

    bool RequestSave(uint8_t flags);                     // 0x6e5770

    static void VerifyLayout();

    // NOTE: m_flag0D..m_saveFlags pack into glf::Singleton<SaveGame>'s tail padding (+0x0d..+0x0f)!
    bool           m_flag0D;       // +0x0d
    bool           m_saveRequested;// +0x0e
    uint8_t        m_saveFlags;    // +0x0f
    bool           m_flag10;       // +0x10
    bool           m_flag11;       // +0x11
    G4CowStringRaw m_str14;        // +0x14
    G4CowStringRaw m_str18;        // +0x18
    G4CowStringRaw m_str1C;        // +0x1c
    uint32_t       m_field20;      // +0x20
    float          m_timer24;      // +0x24
    float          m_timer28;      // +0x28
    float          m_timer2C;      // +0x2c
    uint32_t       m_field30;      // +0x30
    uint32_t       m_field34;      // +0x34
    uint32_t       m_field38;      // +0x38
    uint32_t       m_mutexHandle;  // +0x3c (glf::Mutex)
    int32_t        m_field40;      // +0x40
};
