#include "Core/Utils/DecompTypes.h"
#include "Game/Persistence/SaveGame.h"

void SaveGame::VerifyLayout()
{
    static_assert(sizeof(SaveGame) == 68, "SaveGame size mismatch");
    // Critical Itanium tail-padding reuse of glf::Singleton<SaveGame> (dsize == 5 at +0x08 -> +0x0d..+0x0f)
    static_assert(offsetof(SaveGame, m_flag0D) == 0x0d, "SaveGame::m_flag0D tail-padding reuse broken");
    static_assert(offsetof(SaveGame, m_saveRequested) == 0x0e, "SaveGame::m_saveRequested offset mismatch");
    static_assert(offsetof(SaveGame, m_saveFlags) == 0x0f, "SaveGame::m_saveFlags offset mismatch");
    static_assert(offsetof(SaveGame, m_flag10) == 0x10, "SaveGame::m_flag10 offset mismatch");
    static_assert(offsetof(SaveGame, m_flag11) == 0x11, "SaveGame::m_flag11 offset mismatch");
    static_assert(offsetof(SaveGame, m_str14) == 0x14, "SaveGame::m_str14 offset mismatch");
    static_assert(offsetof(SaveGame, m_str18) == 0x18, "SaveGame::m_str18 offset mismatch");
    static_assert(offsetof(SaveGame, m_str1C) == 0x1c, "SaveGame::m_str1C offset mismatch");
    static_assert(offsetof(SaveGame, m_field20) == 0x20, "SaveGame::m_field20 offset mismatch");
    static_assert(offsetof(SaveGame, m_timer24) == 0x24, "SaveGame::m_timer24 offset mismatch");
    static_assert(offsetof(SaveGame, m_timer28) == 0x28, "SaveGame::m_timer28 offset mismatch");
    static_assert(offsetof(SaveGame, m_timer2C) == 0x2c, "SaveGame::m_timer2C offset mismatch");
    static_assert(offsetof(SaveGame, m_field30) == 0x30, "SaveGame::m_field30 offset mismatch");
    static_assert(offsetof(SaveGame, m_field34) == 0x34, "SaveGame::m_field34 offset mismatch");
    static_assert(offsetof(SaveGame, m_field38) == 0x38, "SaveGame::m_field38 offset mismatch");
    static_assert(offsetof(SaveGame, m_mutexHandle) == 0x3c, "SaveGame::m_mutexHandle offset mismatch");
    static_assert(offsetof(SaveGame, m_field40) == 0x40, "SaveGame::m_field40 offset mismatch");

    static_assert(sizeof(BlockData) == 20, "BlockData size mismatch");
    static_assert(offsetof(BlockData, m_key) == 0x0c, "BlockData::m_key offset mismatch");
    static_assert(offsetof(BlockData, m_value) == 0x10, "BlockData::m_value offset mismatch");
    static_assert(sizeof(BlockAmmo) == 20, "BlockAmmo size mismatch");
    static_assert(sizeof(BlockCurrency) == 20, "BlockCurrency size mismatch");
    static_assert(sizeof(BlockAbilities) == 20, "BlockAbilities size mismatch");
    static_assert(sizeof(BlockPawnShopItem) == 20, "BlockPawnShopItem size mismatch");

    static_assert(sizeof(BlockStockItem2) == 68, "BlockStockItem2 size mismatch");
    static_assert(offsetof(BlockStockItem2, m_byte1C) == 0x1c, "BlockStockItem2::m_byte1C offset mismatch");
    static_assert(offsetof(BlockStockItem2, m_bool1D) == 0x1d, "BlockStockItem2::m_bool1D offset mismatch");
    static_assert(offsetof(BlockStockItem2, m_bool1E) == 0x1e, "BlockStockItem2::m_bool1E offset mismatch");
    static_assert(offsetof(BlockStockItem2, m_raw1F) == 0x1f, "BlockStockItem2::m_raw1F offset mismatch");
    static_assert(offsetof(BlockStockItem2, m_field38) == 0x38, "BlockStockItem2::m_field38 offset mismatch");
    static_assert(offsetof(BlockStockItem2, m_field3C) == 0x3c, "BlockStockItem2::m_field3C offset mismatch");
    static_assert(offsetof(BlockStockItem2, m_bool40) == 0x40, "BlockStockItem2::m_bool40 offset mismatch");

    static_assert(sizeof(BlockStockItem) == 24, "BlockStockItem size mismatch");
    static_assert(offsetof(BlockStockItem, m_equipped) == 0x14, "BlockStockItem::m_equipped offset mismatch");
    static_assert(offsetof(BlockStockItem, m_unlocked) == 0x15, "BlockStockItem::m_unlocked offset mismatch");

    static_assert(sizeof(BlockV3D) == 24, "BlockV3D size mismatch");
    static_assert(offsetof(BlockV3D, m_vec) == 0x0c, "BlockV3D::m_vec offset mismatch");

    static_assert(sizeof(BlockGift) == 224, "BlockGift size mismatch");
    static_assert(sizeof(BlockGiftText) == 80, "BlockGiftText size mismatch");
    static_assert(sizeof(BlockMission) == 24, "BlockMission size mismatch");
    static_assert(sizeof(BlockClanEvent) == 88, "BlockClanEvent size mismatch");
    static_assert(sizeof(BlockSocialEvent) == 152, "BlockSocialEvent size mismatch");
    static_assert(sizeof(BlockWorldEvent) == 348, "BlockWorldEvent size mismatch");
}

// ============================================================================
// SaveGame
// ============================================================================

// Binary VA: 0x6e55d0
SaveGame::SaveGame()
    : Persistence()
    , glf::Singleton<SaveGame>()
    , m_flag0D(true)
    , m_saveRequested(false)
    , m_saveFlags(0)
    , m_flag10(false)
    , m_flag11(false)
    , m_str14{ reinterpret_cast<char *>(&dword_213B814) }
    , m_str18{ reinterpret_cast<char *>(&dword_213B814) }
    , m_str1C{ reinterpret_cast<char *>(&dword_213B814) }
    , m_field20(0x40000000u)
    , m_timer24(1800000.0f)
    , m_timer28(1800000.0f)
    , m_timer2C(1800000.0f)
    , m_field30(0)
    , m_field34(0)
    , m_field38(0)
    , m_mutexHandle(0)
    , m_field40(-1)
{
    glf::Mutex::Construct(&m_mutexHandle, 0);
}

// Binary VA: 0x6d4bf0 (D1) / 0x6d6250 (D0), thunks -8: 0x6d4be0 / 0x6d6240
SaveGame::~SaveGame()
{
    glf::Mutex::Destroy(reinterpret_cast<glf::Mutex::Self *>(&m_mutexHandle));
    g4_std::string::Destroy(&m_str1C);
    g4_std::string::Destroy(&m_str18);
    g4_std::string::Destroy(&m_str14);
}

// Binary VA: 0x6e5770
bool SaveGame::RequestSave(uint8_t flags)
{
    m_saveRequested = true;
    m_saveFlags |= flags;
    return true;
}

// ============================================================================
// SaveGame::BlockData & subclasses
// ============================================================================

// Binary VA: 0x7094a0 (D1) / 0x709980 (D0)
SaveGame::BlockData::~BlockData()
{
}

// Binary VA: 0x6d6d40
void SaveGame::BlockData::Read(DataStream *stream)
{
    Block::Read(stream);
    m_key = stream->ReadInt();
    m_value = stream->ReadInt();
}

// Binary VA: 0x6d7590
void SaveGame::BlockData::Write(DataStream *stream) const
{
    Block::Write(stream);
    stream->WriteInt(m_key);
    stream->WriteInt(m_value);
}

// Binary VA: 0x6d4130
int32_t SaveGame::BlockData::Size() const
{
    return 16;
}

// Binary VA: 0x709500 (D1) / 0x7098f0 (D0)
SaveGame::BlockAmmo::~BlockAmmo() {}

// Binary VA: 0x709520 (D1) / 0x7098c0 (D0)
SaveGame::BlockCurrency::~BlockCurrency() {}

// Binary VA: 0x709540 (D1) / 0x709890 (D0)
SaveGame::BlockAbilities::~BlockAbilities() {}

// Binary VA: 0x709560 (D1) / 0x709860 (D0)
SaveGame::BlockPawnShopItem::~BlockPawnShopItem() {}

// ============================================================================
// SaveGame::BlockStockItem2
// ============================================================================

// Binary VA: 0x7094c0 (D1) / 0x709950 (D0)
SaveGame::BlockStockItem2::~BlockStockItem2()
{
}

// Binary VA: 0x6d7280
void SaveGame::BlockStockItem2::Read(DataStream *stream)
{
    Block::Read(stream);
    m_field0C = stream->ReadInt();
    m_field10 = stream->ReadInt();
    m_field14 = stream->ReadInt();
    m_field18 = stream->ReadInt();
    m_byte1C = static_cast<uint8_t>(stream->ReadByte());
    m_bool1D = stream->ReadBoolean();
    m_bool1E = stream->ReadBoolean();
    stream->Read(m_raw1F, 24);
    m_field38 = stream->ReadInt();
    m_field3C = stream->ReadInt();
    m_bool40 = stream->ReadBoolean();
}

// Binary VA: 0x6d8d20
void SaveGame::BlockStockItem2::Write(DataStream *stream) const
{
    Block::Write(stream);
    stream->WriteInt(m_field0C);
    stream->WriteInt(m_field10);
    stream->WriteInt(m_field14);
    stream->WriteInt(m_field18);
    stream->WriteByte(m_byte1C);
    stream->WriteBoolean(m_bool1D);
    stream->WriteBoolean(m_bool1E);
    stream->Write(m_raw1F, 24);
    stream->WriteInt(m_field38);
    stream->WriteInt(m_field3C);
    stream->WriteBoolean(m_bool40);
}

// Binary VA: 0x6d4140
int32_t SaveGame::BlockStockItem2::Size() const
{
    return 60;
}

// ============================================================================
// SaveGame::BlockStockItem
// ============================================================================

// Binary VA: 0x7094e0 (D1) / 0x709920 (D0)
SaveGame::BlockStockItem::~BlockStockItem()
{
}

// Binary VA: 0x6d7340
void SaveGame::BlockStockItem::Read(DataStream *stream)
{
    Block::Read(stream);
    m_itemId = stream->ReadInt();
    m_quantity = stream->ReadInt();
    m_equipped = stream->ReadBoolean();
    m_unlocked = stream->ReadBoolean();
}

// Binary VA: 0x6d8e20
void SaveGame::BlockStockItem::Write(DataStream *stream) const
{
    Block::Write(stream);
    stream->WriteInt(m_itemId);
    stream->WriteInt(m_quantity);
    stream->WriteBoolean(m_equipped);
    stream->WriteBoolean(m_unlocked);
}

// Binary VA: 0x6d4150
int32_t SaveGame::BlockStockItem::Size() const
{
    return 18;
}

// ============================================================================
// SaveGame::BlockV3D
// ============================================================================

// Binary VA: 0x709460 (D1) / 0x7099e0 (D0)
SaveGame::BlockV3D::~BlockV3D()
{
}

// Binary VA: 0x6d7150
void SaveGame::BlockV3D::Read(DataStream *stream)
{
    Block::Read(stream);
    m_vec.x = stream->ReadFloat();
    m_vec.y = stream->ReadFloat();
    m_vec.z = stream->ReadFloat();
}

// Binary VA: 0x6d8b20
void SaveGame::BlockV3D::Write(DataStream *stream) const
{
    Block::Write(stream);
    stream->WriteFloat(m_vec.x);
    stream->WriteFloat(m_vec.y);
    stream->WriteFloat(m_vec.z);
}

// Binary VA: 0x6d4160
int32_t SaveGame::BlockV3D::Size() const
{
    return 20;
}

// ============================================================================
// SaveGame::BlockGift
// ============================================================================

// Binary VA: 0x7095e0 (D1) / 0x7097a0 (D0)
SaveGame::BlockGift::~BlockGift()
{
}

// Binary VA: 0x6d6e10
void SaveGame::BlockGift::Read(DataStream *stream)
{
    Block::Read(stream);
    stream->Read(m_data, 212);
}

// Binary VA: 0x6d8770
void SaveGame::BlockGift::Write(DataStream *stream) const
{
    Block::Write(stream);
    stream->Write(m_data, 212);
}

// Binary VA: 0x6d4170
int32_t SaveGame::BlockGift::Size() const
{
    return 220;
}

// ============================================================================
// SaveGame::BlockGiftText
// ============================================================================

// Binary VA: 0x709600 (D1) / 0x709770 (D0)
SaveGame::BlockGiftText::~BlockGiftText()
{
}

// Binary VA: 0x6d6da0
void SaveGame::BlockGiftText::Read(DataStream *stream)
{
    Block::Read(stream);
    stream->Read(m_data, 68);
}

// Binary VA: 0x6d86f0
void SaveGame::BlockGiftText::Write(DataStream *stream) const
{
    Block::Write(stream);
    stream->Write(m_data, 68);
}

// Binary VA: 0x6d4180
int32_t SaveGame::BlockGiftText::Size() const
{
    return 76;
}

// ============================================================================
// SaveGame::BlockMission
// ============================================================================

// Binary VA: 0x7095c0 (D1) / 0x7097d0 (D0)
SaveGame::BlockMission::~BlockMission()
{
}

// Binary VA: 0x6d7020
void SaveGame::BlockMission::Read(DataStream *stream)
{
    Block::Read(stream);
    m_missionId = stream->ReadInt();
    m_state = stream->ReadInt();
    m_score = stream->ReadInt();
}

// Binary VA: 0x6d88f0
void SaveGame::BlockMission::Write(DataStream *stream) const
{
    Block::Write(stream);
    stream->WriteInt(m_missionId);
    stream->WriteInt(m_state);
    stream->WriteInt(m_score);
}

// Binary VA: 0x6d4190
int32_t SaveGame::BlockMission::Size() const
{
    return 20;
}

// ============================================================================
// SaveGame::BlockClanEvent
// ============================================================================

// Binary VA: 0x709580 (D1) / 0x709830 (D0)
SaveGame::BlockClanEvent::~BlockClanEvent()
{
}

// Binary VA: 0x6d6fc0 (NOTE: reads m_size bytes, not hardcoded 76)
void SaveGame::BlockClanEvent::Read(DataStream *stream)
{
    Block::Read(stream);
    stream->Read(m_data, m_size);
}

// Binary VA: 0x6d8570
void SaveGame::BlockClanEvent::Write(DataStream *stream) const
{
    Block::Write(stream);
    stream->Write(m_data, 76);
}

// Binary VA: 0x6d41a0
int32_t SaveGame::BlockClanEvent::Size() const
{
    return 84;
}

// ============================================================================
// SaveGame::BlockSocialEvent
// ============================================================================

// Binary VA: 0x7095a0 (D1) / 0x709800 (D0)
SaveGame::BlockSocialEvent::~BlockSocialEvent()
{
}

// Binary VA: 0x6d62e0
void SaveGame::BlockSocialEvent::Read(DataStream *stream)
{
    Block::Read(stream);
    stream->Read(m_data, 140);
}

// Binary VA: 0x6d8670
void SaveGame::BlockSocialEvent::Write(DataStream *stream) const
{
    Block::Write(stream);
    stream->Write(m_data, 140);
}

// Binary VA: 0x6d41b0
int32_t SaveGame::BlockSocialEvent::Size() const
{
    return 148;
}

// ============================================================================
// SaveGame::BlockWorldEvent
// ============================================================================

// Binary VA: 0x709df0 (D1) / 0x70a570 (D0)
SaveGame::BlockWorldEvent::~BlockWorldEvent()
{
    sub_54EF20(reinterpret_cast<uint32_t *>(m_data));
}

// Binary VA: 0x6d6f60 (NOTE: reads m_size bytes, not hardcoded 336)
void SaveGame::BlockWorldEvent::Read(DataStream *stream)
{
    Block::Read(stream);
    stream->Read(m_data, m_size);
}

// Binary VA: 0x6d85f0
void SaveGame::BlockWorldEvent::Write(DataStream *stream) const
{
    Block::Write(stream);
    stream->Write(m_data, 336);
}

// Binary VA: 0x6d41c0
int32_t SaveGame::BlockWorldEvent::Size() const
{
    return 344;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20589A8, _ZTV8SaveGame, 8); // [ZTV] 0x20589a8
G4_BIND_VTABLE(off_20589B8, _ZTV8SaveGame, 24); // [ZTV] 0x20589b8
G4_BIND_VTABLE(off_20589C8, _ZTVN8SaveGame9BlockDataE, 8); // [ZTV] 0x20589c8
G4_BIND_VTABLE(off_20589E8, _ZTVN8SaveGame15BlockStockItem2E, 8); // [ZTV] 0x20589e8
G4_BIND_VTABLE(off_2058A08, _ZTVN8SaveGame14BlockStockItemE, 8); // [ZTV] 0x2058a08
G4_BIND_VTABLE(off_2058A28, _ZTVN8SaveGame8BlockV3DE, 8); // [ZTV] 0x2058a28
G4_BIND_VTABLE(off_2058A48, _ZTVN8SaveGame9BlockGiftE, 8); // [ZTV] 0x2058a48
G4_BIND_VTABLE(off_2058A68, _ZTVN8SaveGame13BlockGiftTextE, 8); // [ZTV] 0x2058a68
G4_BIND_VTABLE(off_2058A88, _ZTVN8SaveGame12BlockMissionE, 8); // [ZTV] 0x2058a88
G4_BIND_VTABLE(off_2058AA8, _ZTVN8SaveGame14BlockClanEventE, 8); // [ZTV] 0x2058aa8
G4_BIND_VTABLE(off_2058AC8, _ZTVN8SaveGame16BlockSocialEventE, 8); // [ZTV] 0x2058ac8
G4_BIND_VTABLE(off_2058AE8, _ZTVN8SaveGame15BlockWorldEventE, 8); // [ZTV] 0x2058ae8
G4_BIND_VTABLE(off_20590C8, _ZTVN8SaveGame9BlockAmmoE, 8); // [ZTV] 0x20590c8
G4_BIND_VTABLE(off_20590E8, _ZTVN8SaveGame13BlockCurrencyE, 8); // [ZTV] 0x20590e8
G4_BIND_VTABLE(off_2059108, _ZTVN8SaveGame14BlockAbilitiesE, 8); // [ZTV] 0x2059108
G4_BIND_VTABLE(off_2059128, _ZTVN8SaveGame17BlockPawnShopItemE, 8); // [ZTV] 0x2059128
// Bound 16 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
