// ============================================================================
// Core/XmlData/XmlDataSchemaLoadersImpl.cpp
// Binary schema Init / Load / Unload implementations for xmldata::structures::*
// (474 TU18 functions; 0xa1a070..0xa37670, ground truth: v1.8.2f x86).
// External sub_* signatures remain ABI-compatible with DecompForwardDecls.h.
// ============================================================================

#include "Core/Utils/DecompTypes.h"
#include "Core/Utils/StreamBase.h"
#include "Core/XmlData/_base_struct.h"

#include <cstdint>
#include <cstring>

namespace {

constexpr char kEmptyString[] = "";

inline void StoreI32(uint8_t *dest, int32_t value)
{
    std::memcpy(dest, &value, sizeof(value));
}

inline void StoreU32(uint8_t *dest, uint32_t value)
{
    std::memcpy(dest, &value, sizeof(value));
}

inline void StoreFloat(uint8_t *dest, float value)
{
    std::memcpy(dest, &value, sizeof(value));
}

inline void StoreCStr(uint8_t *dest, const char *value)
{
    std::memcpy(dest, &value, sizeof(value));
}

inline void BeginSchemaLoad(uint8_t *self)
{
    auto *base = reinterpret_cast<xmldata::base_struct *>(self);
    if (base->m_isLoaded)
        base->Unload();
    base->m_isLoaded = true;
}

inline void ReadBool(StreamBase *stream, uint8_t *dest)
{
    uint8_t flagByte = 0;
    stream->Read(&flagByte, 1);
    *dest = (flagByte != 0) ? 1 : 0;
}

inline void ReadString(StreamBase *stream, uint8_t *destPtrField)
{
    uint32_t length = 0;
    stream->Read(&length, 4);
    // Raw byte allocation without C++ array cookie to match opDeleteArray in Unload().
    char *str = reinterpret_cast<char *>(static_cast<uintptr_t>(sub_4EBC30(length + 1, 1)));
    std::memcpy(destPtrField, &str, sizeof(str));
    stream->Read(str, length);
    str[length] = '\0';
}

inline void ReadWordArray(StreamBase *stream, uint8_t *destItemsField, uint8_t *destCountField)
{
    uint32_t count = 0;
    stream->Read(&count, 4);
    if (count == 0)
        return;

    auto *items = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_4EBC30(4 * count, 1)));
    std::memcpy(destItemsField, &items, sizeof(items));
    std::memcpy(destCountField, &count, sizeof(count));
    for (uint32_t index = 0; index < count; ++index)
        stream->Read(&items[index], 4);
}

inline void ReadStringArray(StreamBase *stream, uint8_t *destItemsField, uint8_t *destCountField)
{
    uint32_t count = 0;
    stream->Read(&count, 4);
    if (count == 0)
        return;

    auto **items = reinterpret_cast<char **>(static_cast<uintptr_t>(sub_4EBC30(4 * count, 1)));
    std::memcpy(destItemsField, &items, sizeof(items));
    std::memcpy(destCountField, &count, sizeof(count));
    for (uint32_t index = 0; index < count; ++index)
        ReadString(stream, reinterpret_cast<uint8_t *>(&items[index]));
}

inline void FreeString(uint8_t *strField)
{
    char *str = nullptr;
    std::memcpy(&str, strField, sizeof(str));
    if (str != nullptr)
    {
        opDeleteArray(str);
        str = nullptr;
        std::memcpy(strField, &str, sizeof(str));
    }
}

inline void FreeArray(uint8_t *itemsField, uint8_t *countField)
{
    void *items = nullptr;
    std::memcpy(&items, itemsField, sizeof(items));
    if (items != nullptr)
    {
        opDeleteArray(items);
        items = nullptr;
        uint32_t zero = 0;
        std::memcpy(itemsField, &items, sizeof(items));
        std::memcpy(countField, &zero, sizeof(zero));
    }
}

inline void FreeStringArray(uint8_t *itemsField, uint8_t *countField)
{
    char **items = nullptr;
    std::memcpy(&items, itemsField, sizeof(items));
    if (items != nullptr)
    {
        uint32_t count = 0;
        std::memcpy(&count, countField, sizeof(count));
        for (uint32_t index = 0; index < count; ++index)
        {
            if (items[index] != nullptr)
            {
                opDeleteArray(items[index]);
                items[index] = nullptr;
            }
        }
        opDeleteArray(items);
        items = nullptr;
        uint32_t zero = 0;
        std::memcpy(itemsField, &items, sizeof(items));
        std::memcpy(countField, &zero, sizeof(zero));
    }
}

} // namespace

// ----------------------------------------------------------------------------
// Function: sub_A1A070  (binary VA: 0xa1a070)
// Implements: xmldata::structures::AnimationSet::Load(StreamBase *) (animation_sets.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1A070(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    // 571 consecutive 4-byte animation slot indices (+0x08..+0x8f0).
    for (uint32_t offset = 0x08; offset < 0x8f4; offset += 4)
        stream->Read(self + offset, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1DA40  (binary VA: 0xa1da40)
// Implements: xmldata::structures::AnimationDescriptor::Init() (animationdescriptors.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1DA40(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, -1);
    StoreI32(self + 0x0c, 0);
    self[0x10] = 0;
    StoreI32(self + 0x14, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1DA70  (binary VA: 0xa1da70)
// Implements: xmldata::structures::AnimationDescriptor::Load(StreamBase *) (animationdescriptors.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1DA70(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    ReadBool(stream, self + 0x10);
    stream->Read(self + 0x14, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1DB00  (binary VA: 0xa1db00)
// Implements: xmldata::structures::BatchGenerator::Init() (batch_generator.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1DB00(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreCStr(self + 0x10, kEmptyString);
    StoreCStr(self + 0x14, kEmptyString);
    StoreCStr(self + 0x18, kEmptyString);
    StoreCStr(self + 0x1c, kEmptyString);
    StoreCStr(self + 0x20, kEmptyString);
    StoreCStr(self + 0x24, kEmptyString);
    StoreI32(self + 0x28, 10000);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1DB40  (binary VA: 0xa1db40)
// Implements: xmldata::structures::SimpleBatchGenerator::Init() (batch_generator.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1DB40(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreCStr(self + 0x10, kEmptyString);
    StoreCStr(self + 0x14, kEmptyString);
    StoreCStr(self + 0x18, kEmptyString);
    StoreCStr(self + 0x1c, kEmptyString);
    StoreCStr(self + 0x20, kEmptyString);
    StoreI32(self + 0x24, 10000);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1DB80  (binary VA: 0xa1db80)
// Implements: xmldata::structures::MasterCamera::Init() (camera_presets.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1DB80(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 0);
    StoreFloat(self + 0x20, -20.0f);
    StoreFloat(self + 0x24, 65.0f);
    StoreFloat(self + 0x28, 70.0f);
    StoreFloat(self + 0x2c, 450.0f);
    StoreFloat(self + 0x30, 450.0f);
    StoreFloat(self + 0x34, 450.0f);
    StoreFloat(self + 0x38, 100.0f);
    StoreFloat(self + 0x3c, 120.0f);
    StoreFloat(self + 0x40, 500.0f);
    StoreFloat(self + 0x44, 50.0f);
    StoreI32(self + 0x48, 2000);
    StoreFloat(self + 0x4c, 5.0f);
    StoreFloat(self + 0x50, 5.0f);
    StoreI32(self + 0x54, 0);
    StoreI32(self + 0x58, 0);
    StoreFloat(self + 0x5c, 1500.0f);
    StoreFloat(self + 0x60, 320.0f);
    StoreFloat(self + 0x64, 600.0f);
    StoreI32(self + 0x68, 0);
    StoreFloat(self + 0x6c, 100.0f);
    StoreFloat(self + 0x70, 4000.0f);
    StoreI32(self + 0x74, 0);
    StoreFloat(self + 0x78, 0.8f);
    StoreFloat(self + 0x7c, 750.0f);
    StoreFloat(self + 0x80, 0.125f);
    StoreFloat(self + 0x84, 0.8f);
    StoreFloat(self + 0x88, 4.0f);
    StoreFloat(self + 0x8c, 0.02f);
    StoreFloat(self + 0x90, 0.5f);
    StoreFloat(self + 0x94, 0.5f);
    StoreFloat(self + 0x98, 0.5f);
    StoreFloat(self + 0x9c, 0.07f);
    StoreFloat(self + 0xa0, 60.0f);
    StoreFloat(self + 0xa4, 130.0f);
    StoreFloat(self + 0xa8, 20.0f);
    StoreFloat(self + 0xac, 90.0f);
    StoreFloat(self + 0xb0, 0.09f);
    StoreFloat(self + 0xb4, 200.0f);
    StoreFloat(self + 0xb8, 225.0f);
    StoreFloat(self + 0xbc, 4000000.0f);
    StoreFloat(self + 0xc0, 1.0f);
    StoreFloat(self + 0xc4, 1600.0f);
    StoreFloat(self + 0xc8, -1.0f);
    StoreFloat(self + 0xcc, 1000.0f);
    StoreFloat(self + 0xd0, 300.0f);
    StoreFloat(self + 0xd4, 6.0f);
    StoreFloat(self + 0xd8, 50.0f);
    StoreFloat(self + 0xdc, 60.0f);
    StoreFloat(self + 0xe0, 30.0f);
    StoreFloat(self + 0xe4, 200.0f);
    StoreFloat(self + 0xe8, 0.25f);
    StoreFloat(self + 0xec, 0.97f);
    StoreFloat(self + 0xf0, 10.0f);
    StoreFloat(self + 0xf4, 20.0f);
    StoreFloat(self + 0xf8, 10.0f);
    StoreI32(self + 0xfc, 0);
    StoreI32(self + 0x100, 0);
    self[0x104] = 1;
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1DD60  (binary VA: 0xa1dd60)
// Implements: xmldata::structures::MasterCamera::Load(StreamBase *) (camera_presets.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1DD60(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    stream->Read(self + 0x2c, 4);
    stream->Read(self + 0x30, 4);
    stream->Read(self + 0x34, 4);
    stream->Read(self + 0x38, 4);
    stream->Read(self + 0x3c, 4);
    stream->Read(self + 0x40, 4);
    stream->Read(self + 0x44, 4);
    stream->Read(self + 0x48, 4);
    stream->Read(self + 0x4c, 4);
    stream->Read(self + 0x50, 4);
    stream->Read(self + 0x54, 4);
    stream->Read(self + 0x58, 4);
    stream->Read(self + 0x5c, 4);
    stream->Read(self + 0x60, 4);
    stream->Read(self + 0x64, 4);
    stream->Read(self + 0x68, 4);
    stream->Read(self + 0x6c, 4);
    stream->Read(self + 0x70, 4);
    stream->Read(self + 0x74, 4);
    stream->Read(self + 0x78, 4);
    stream->Read(self + 0x7c, 4);
    stream->Read(self + 0x80, 4);
    stream->Read(self + 0x84, 4);
    stream->Read(self + 0x88, 4);
    stream->Read(self + 0x8c, 4);
    stream->Read(self + 0x90, 4);
    stream->Read(self + 0x94, 4);
    stream->Read(self + 0x98, 4);
    stream->Read(self + 0x9c, 4);
    stream->Read(self + 0xa0, 4);
    stream->Read(self + 0xa4, 4);
    stream->Read(self + 0xa8, 4);
    stream->Read(self + 0xac, 4);
    stream->Read(self + 0xb0, 4);
    stream->Read(self + 0xb4, 4);
    stream->Read(self + 0xb8, 4);
    stream->Read(self + 0xbc, 4);
    stream->Read(self + 0xc0, 4);
    stream->Read(self + 0xc4, 4);
    stream->Read(self + 0xc8, 4);
    stream->Read(self + 0xcc, 4);
    stream->Read(self + 0xd0, 4);
    stream->Read(self + 0xd4, 4);
    stream->Read(self + 0xd8, 4);
    stream->Read(self + 0xdc, 4);
    stream->Read(self + 0xe0, 4);
    stream->Read(self + 0xe4, 4);
    stream->Read(self + 0xe8, 4);
    stream->Read(self + 0xec, 4);
    stream->Read(self + 0xf0, 4);
    stream->Read(self + 0xf4, 4);
    stream->Read(self + 0xf8, 4);
    stream->Read(self + 0xfc, 4);
    stream->Read(self + 0x100, 4);
    ReadBool(stream, self + 0x104);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E3C0  (binary VA: 0xa1e3c0)
// Implements: xmldata::structures::CameraPresetGroup::Init() (camera_presets_groups.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1E3C0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, -1);
    StoreI32(self + 0x0c, -1);
    StoreI32(self + 0x10, -1);
    StoreI32(self + 0x14, -1);
    StoreI32(self + 0x18, -1);
    StoreI32(self + 0x1c, -1);
    StoreI32(self + 0x20, -1);
    StoreI32(self + 0x24, -1);
    StoreI32(self + 0x28, -1);
    StoreI32(self + 0x2c, -1);
    StoreI32(self + 0x30, -1);
    StoreI32(self + 0x34, -1);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E3E0  (binary VA: 0xa1e3e0)
// Implements: xmldata::structures::CameraPresetGroup::Load(StreamBase *) (camera_presets_groups.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1E3E0(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    stream->Read(self + 0x2c, 4);
    stream->Read(self + 0x30, 4);
    stream->Read(self + 0x34, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E520  (binary VA: 0xa1e520)
// Implements: xmldata::structures::CharacterSoundFX::Init() (character_sfx.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1E520(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreCStr(self + 0x10, kEmptyString);
    StoreCStr(self + 0x14, kEmptyString);
    StoreCStr(self + 0x18, kEmptyString);
    StoreCStr(self + 0x1c, kEmptyString);
    StoreCStr(self + 0x20, kEmptyString);
    StoreCStr(self + 0x24, kEmptyString);
    StoreCStr(self + 0x28, kEmptyString);
    StoreCStr(self + 0x2c, kEmptyString);
    StoreCStr(self + 0x30, kEmptyString);
    StoreCStr(self + 0x34, kEmptyString);
    StoreCStr(self + 0x38, kEmptyString);
    StoreCStr(self + 0x3c, kEmptyString);
    StoreCStr(self + 0x40, kEmptyString);
    StoreCStr(self + 0x44, kEmptyString);
    StoreCStr(self + 0x48, kEmptyString);
    StoreCStr(self + 0x4c, kEmptyString);
    StoreCStr(self + 0x50, kEmptyString);
    StoreCStr(self + 0x54, kEmptyString);
    StoreCStr(self + 0x58, kEmptyString);
    StoreCStr(self + 0x5c, kEmptyString);
    StoreCStr(self + 0x60, kEmptyString);
    StoreCStr(self + 0x64, kEmptyString);
    StoreCStr(self + 0x68, kEmptyString);
    StoreCStr(self + 0x6c, kEmptyString);
    StoreCStr(self + 0x70, kEmptyString);
    StoreCStr(self + 0x74, kEmptyString);
    StoreCStr(self + 0x78, kEmptyString);
    StoreCStr(self + 0x7c, kEmptyString);
    StoreCStr(self + 0x80, kEmptyString);
    StoreCStr(self + 0x84, kEmptyString);
    StoreCStr(self + 0x88, kEmptyString);
    StoreCStr(self + 0x8c, kEmptyString);
    StoreCStr(self + 0x90, kEmptyString);
    StoreCStr(self + 0x94, kEmptyString);
    StoreCStr(self + 0x98, kEmptyString);
    StoreCStr(self + 0x9c, kEmptyString);
    StoreCStr(self + 0xa0, kEmptyString);
    StoreCStr(self + 0xa4, kEmptyString);
    StoreCStr(self + 0xa8, kEmptyString);
    StoreCStr(self + 0xac, kEmptyString);
    StoreCStr(self + 0xb0, kEmptyString);
    StoreCStr(self + 0xb4, kEmptyString);
    StoreCStr(self + 0xb8, kEmptyString);
    StoreCStr(self + 0xbc, kEmptyString);
    StoreCStr(self + 0xc0, kEmptyString);
    StoreCStr(self + 0xc4, kEmptyString);
    StoreCStr(self + 0xc8, kEmptyString);
    StoreCStr(self + 0xcc, kEmptyString);
    StoreCStr(self + 0xd0, kEmptyString);
    StoreCStr(self + 0xd4, kEmptyString);
    StoreCStr(self + 0xd8, kEmptyString);
    StoreCStr(self + 0xdc, kEmptyString);
    StoreCStr(self + 0xe0, kEmptyString);
    StoreCStr(self + 0xe4, kEmptyString);
    StoreCStr(self + 0xe8, kEmptyString);
    StoreCStr(self + 0xec, kEmptyString);
    StoreCStr(self + 0xf0, kEmptyString);
    StoreCStr(self + 0xf4, kEmptyString);
    StoreCStr(self + 0xf8, kEmptyString);
    StoreCStr(self + 0xfc, kEmptyString);
    StoreCStr(self + 0x100, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E660  (binary VA: 0xa1e660)
// Implements: xmldata::structures::CheatScript::Init() (cheat_scripts.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1E660(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreCStr(self + 0x10, kEmptyString);
    StoreU32(self + 0x14, 0x0fffffffu);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E690  (binary VA: 0xa1e690)
// Implements: xmldata::structures::CheatSettingsSchema::Init() (cheat_settings.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1E690(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E6D0  (binary VA: 0xa1e6d0)
// Implements: xmldata::structures::Anim_ID::Load(StreamBase *) (classesanim_id.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1E6D0(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E720  (binary VA: 0xa1e720)
// Implements: xmldata::structures::DialogID::Init() (dialog_sounds.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1E720(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E740  (binary VA: 0xa1e740)
// Implements: xmldata::structures::Dialog::Init() (dialogs_.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1E740(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    self[0x14] = 1;
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 0);
    self[0x20] = 0;
    StoreI32(self + 0x24, -1);
    StoreI32(self + 0x28, -1);
    StoreCStr(self + 0x2c, kEmptyString);
    StoreCStr(self + 0x30, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E7A0  (binary VA: 0xa1e7a0)
// Implements: xmldata::structures::Faction::Init() (factions_.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1E7A0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, -1);
    StoreI32(self + 0x10, -1);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E7C0  (binary VA: 0xa1e7c0)
// Implements: xmldata::structures::Faction::Load(StreamBase *) (factions_.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1E7C0(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E830  (binary VA: 0xa1e830)
// Implements: xmldata::structures::Reputation::Init() (factions_.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1E830(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, -1);
    StoreI32(self + 0x0c, -1);
    StoreI32(self + 0x10, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E850  (binary VA: 0xa1e850)
// Implements: xmldata::structures::Reputation::Load(StreamBase *) (factions_.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1E850(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E8C0  (binary VA: 0xa1e8c0)
// Implements: xmldata::structures::ReputationLevel::Init() (factions_.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1E8C0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 0);
    StoreI32(self + 0x20, 0);
    StoreI32(self + 0x24, 0);
    StoreI32(self + 0x28, 0);
    StoreI32(self + 0x2c, 0);
    StoreI32(self + 0x30, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E920  (binary VA: 0xa1e920)
// Implements: xmldata::structures::GangBattlesSchema::Init() (gang_battles.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1E920(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreCStr(self + 0x10, kEmptyString);
    StoreCStr(self + 0x14, kEmptyString);
    StoreCStr(self + 0x18, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E950  (binary VA: 0xa1e950)
// Implements: xmldata::structures::CustomCategory::Init() (gear_.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1E950(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreCStr(self + 0x10, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E980  (binary VA: 0xa1e980)
// Implements: xmldata::structures::VehicleCategory::Init() (gear_.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1E980(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreCStr(self + 0x10, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E9B0  (binary VA: 0xa1e9b0)
// Implements: xmldata::structures::Gear::Init() (gear_.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1E9B0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, -1);
    StoreI32(self + 0x0c, -1);
    StoreI32(self + 0x10, -1);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E9D0  (binary VA: 0xa1e9d0)
// Implements: xmldata::structures::Gear::Load(StreamBase *) (gear_.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1E9D0(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1EA40  (binary VA: 0xa1ea40)
// Implements: xmldata::structures::SPCosts::Init() (giv_abilities.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1EA40(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1EA70  (binary VA: 0xa1ea70)
// Implements: xmldata::structures::SPCosts::Load(StreamBase *) (giv_abilities.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1EA70(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1EB10  (binary VA: 0xa1eb10)
// Implements: xmldata::structures::AbilitySections::Init() (giv_abilities.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1EB10(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreI32(self + 0x0c, 4);
    StoreI32(self + 0x10, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1EB40  (binary VA: 0xa1eb40)
// Implements: xmldata::structures::Abilities::Init() (giv_abilities.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1EB40(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, -1);
    StoreI32(self + 0x14, -1);
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 0);
    StoreCStr(self + 0x20, "menu_abilities_police.tga");
    StoreI32(self + 0x24, 0);
    StoreI32(self + 0x28, -1);
    StoreFloat(self + 0x2c, 0.6f);
    StoreI32(self + 0x30, -25);
    StoreI32(self + 0x34, 0);
    StoreI32(self + 0x38, 0);
    StoreI32(self + 0x3c, -1);
    StoreI32(self + 0x40, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1EBC0  (binary VA: 0xa1ebc0)
// Implements: xmldata::structures::AbilityDefinitions::Init() (giv_abilities_definitions.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1EBC0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreFloat(self + 0x08, 100.0f);
    StoreFloat(self + 0x0c, 110.0f);
    StoreFloat(self + 0x10, 115.0f);
    StoreFloat(self + 0x14, 130.0f);
    StoreFloat(self + 0x18, 140.0f);
    StoreFloat(self + 0x1c, 150.0f);
    StoreI32(self + 0x20, 12565);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1EC00  (binary VA: 0xa1ec00)
// Implements: xmldata::structures::AbilityDefinitions::Load(StreamBase *) (giv_abilities_definitions.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1EC00(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1ECD0  (binary VA: 0xa1ecd0)
// Implements: xmldata::structures::AbilityModel::Init() (giv_abilities_models.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1ECD0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1EDB0  (binary VA: 0xa1edb0)
// Implements: xmldata::structures::AiProperties::Load(StreamBase *) (giv_ai_properties.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1EDB0(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    stream->Read(self + 0x2c, 4);
    stream->Read(self + 0x30, 4);
    stream->Read(self + 0x34, 4);
    stream->Read(self + 0x38, 4);
    ReadBool(stream, self + 0x3c);
    ReadBool(stream, self + 0x3d);
    ReadBool(stream, self + 0x3e);
    stream->Read(self + 0x40, 4);
    stream->Read(self + 0x44, 4);
    stream->Read(self + 0x48, 4);
    stream->Read(self + 0x4c, 4);
    stream->Read(self + 0x50, 4);
    stream->Read(self + 0x54, 4);
    stream->Read(self + 0x58, 4);
    stream->Read(self + 0x5c, 4);
    stream->Read(self + 0x60, 4);
    stream->Read(self + 0x64, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F050  (binary VA: 0xa1f050)
// Implements: xmldata::structures::CollectibleInfo::Init() (giv_collectible.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F050(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreCStr(self + 0x10, kEmptyString);
    StoreCStr(self + 0x14, kEmptyString);
    StoreI32(self + 0x18, -1);
    StoreCStr(self + 0x1c, kEmptyString);
    StoreU32(self + 0x20, 0x00ffff66u);
    StoreI32(self + 0x24, 0);
    StoreI32(self + 0x28, 0);
    StoreI32(self + 0x2c, -1);
    StoreI32(self + 0x30, -1);
    StoreCStr(self + 0x34, kEmptyString);
    StoreI32(self + 0x38, 500);
    StoreI32(self + 0x3c, 49);
    StoreI32(self + 0x40, 2);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F0C0  (binary VA: 0xa1f0c0)
// Implements: xmldata::structures::DailyGift::Init() (giv_daily_gifts.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F0C0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F0E0  (binary VA: 0xa1f0e0)
// Implements: xmldata::structures::DailyGift::Load(StreamBase *) (giv_daily_gifts.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1F0E0(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F150  (binary VA: 0xa1f150)
// Implements: xmldata::structures::DamageInfoStruct::Init() (giv_damageinfo.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F150(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, -1);
    StoreI32(self + 0x10, -1);
    StoreI32(self + 0x14, -1);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F180  (binary VA: 0xa1f180)
// Implements: xmldata::structures::DamageInfoStruct::Load(StreamBase *) (giv_damageinfo.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1F180(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F210  (binary VA: 0xa1f210)
// Implements: xmldata::structures::GivDaytimeSchema::Init() (giv_daytime.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F210(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F230  (binary VA: 0xa1f230)
// Implements: xmldata::structures::GivDaytimeSchema::Load(StreamBase *) (giv_daytime.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1F230(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F2A0  (binary VA: 0xa1f2a0)
// Implements: xmldata::structures::FadeInfo::Init() (giv_fadeinfos.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F2A0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 1);
    StoreI32(self + 0x0c, 1000);
    StoreI32(self + 0x10, 1000);
    self[0x14] = 1;
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F2D0  (binary VA: 0xa1f2d0)
// Implements: xmldata::structures::FadeInfo::Load(StreamBase *) (giv_fadeinfos.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1F2D0(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    ReadBool(stream, self + 0x14);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F360  (binary VA: 0xa1f360)
// Implements: xmldata::structures::InteractionPropertiesPreset::Init() (giv_interaction_properties.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F360(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F390  (binary VA: 0xa1f390)
// Implements: xmldata::structures::TypeChoices::Init() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F390(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F3B0  (binary VA: 0xa1f3b0)
// Implements: xmldata::structures::BestWeaponSubtype::Init() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F3B0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F3D0  (binary VA: 0xa1f3d0)
// Implements: xmldata::structures::WeaponChoices::Init() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F3D0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F3F0  (binary VA: 0xa1f3f0)
// Implements: xmldata::structures::ClothChoices::Init() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F3F0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F410  (binary VA: 0xa1f410)
// Implements: xmldata::structures::VehicleChoices::Init() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F410(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F430  (binary VA: 0xa1f430)
// Implements: xmldata::structures::MiscChoices::Init() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F430(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F450  (binary VA: 0xa1f450)
// Implements: xmldata::structures::LevelChoices::Init() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F450(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F470  (binary VA: 0xa1f470)
// Implements: xmldata::structures::RarityChoices::Init() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F470(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F490  (binary VA: 0xa1f490)
// Implements: xmldata::structures::CashChoices::Init() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F490(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F4C0  (binary VA: 0xa1f4c0)
// Implements: xmldata::structures::AmmoChoices::Init() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F4C0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F4F0  (binary VA: 0xa1f4f0)
// Implements: xmldata::structures::LootTable::Init() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F4F0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, -1);
    StoreI32(self + 0x0c, -1);
    StoreI32(self + 0x10, -1);
    StoreI32(self + 0x14, -1);
    StoreI32(self + 0x18, -1);
    StoreI32(self + 0x1c, -1);
    StoreI32(self + 0x20, -1);
    StoreI32(self + 0x24, -1);
    StoreI32(self + 0x28, -1);
    StoreI32(self + 0x2c, -1);
    StoreI32(self + 0x30, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F550  (binary VA: 0xa1f550)
// Implements: xmldata::structures::LootTable::Load(StreamBase *) (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1F550(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    stream->Read(self + 0x2c, 4);
    stream->Read(self + 0x30, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F6A0  (binary VA: 0xa1f6a0)
// Implements: xmldata::structures::GivLootExtraSchema::Load(StreamBase *) (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1F6A0(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F6F0  (binary VA: 0xa1f6f0)
// Implements: xmldata::structures::PaletteChoices::Init() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F6F0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, -1);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F720  (binary VA: 0xa1f720)
// Implements: xmldata::structures::CrateLoot::Init() (giv_loot_crate.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F720(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, -1);
    StoreI32(self + 0x1c, 0);
    StoreI32(self + 0x20, 13227);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F780  (binary VA: 0xa1f780)
// Implements: xmldata::structures::GivLoyaltyPrizesSchema0::Load(StreamBase *) (giv_loyalty_prizes.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1F780(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F7D0  (binary VA: 0xa1f7d0)
// Implements: xmldata::structures::GivLoyaltyPrizesSchema1::Init() (giv_loyalty_prizes.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F7D0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F7F0  (binary VA: 0xa1f7f0)
// Implements: xmldata::structures::GivLoyaltyPrizesSchema2::Init() (giv_loyalty_prizes.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F7F0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, -1);
    StoreI32(self + 0x0c, -1);
    StoreI32(self + 0x10, 1);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F810  (binary VA: 0xa1f810)
// Implements: xmldata::structures::GivLoyaltyPrizesSchema2::Load(StreamBase *) (giv_loyalty_prizes.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1F810(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F880  (binary VA: 0xa1f880)
// Implements: xmldata::structures::MaterialInfo::Init() (giv_material.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F880(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreFloat(self + 0x0c, 0.8f);
    StoreCStr(self + 0x10, "ev_fs_start_concrete");
    StoreCStr(self + 0x14, "ev_fs_walk_concrete");
    StoreCStr(self + 0x18, "ev_fs_run_concrete");
    StoreCStr(self + 0x1c, "ev_fs_sprint_concrete");
    StoreCStr(self + 0x20, "ev_fs_end_concrete");
    StoreCStr(self + 0x24, "ev_fs_jump_concrete");
    StoreCStr(self + 0x28, "ev_fs_land_concrete");
    StoreCStr(self + 0x2c, "sfx_tires.vxvs");
    StoreCStr(self + 0x30, "ev_burnout_loop");
    StoreI32(self + 0x34, 80);
    StoreI32(self + 0x38, 130);
    StoreI32(self + 0x3c, 131);
    StoreI32(self + 0x40, 129);
    StoreI32(self + 0x44, 130);
    StoreI32(self + 0x48, 133);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F920  (binary VA: 0xa1f920)
// Implements: xmldata::structures::MaterialSetDefinition::Init() (giv_material.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1F920(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 3);
    StoreI32(self + 0x10, 5);
    StoreI32(self + 0x14, 8);
    StoreI32(self + 0x18, 9);
    StoreI32(self + 0x1c, 10);
    StoreI32(self + 0x20, 11);
    StoreI32(self + 0x24, 13);
    StoreI32(self + 0x28, 1);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F970  (binary VA: 0xa1f970)
// Implements: xmldata::structures::MaterialSetDefinition::Load(StreamBase *) (giv_material.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1F970(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FA70  (binary VA: 0xa1fa70)
// Implements: xmldata::structures::MeleeStrikes::Init() (giv_melee_strikes.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1FA70(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 0);
    StoreI32(self + 0x20, 0);
    StoreI32(self + 0x24, 0);
    StoreI32(self + 0x28, 0);
    StoreI32(self + 0x2c, 0);
    StoreI32(self + 0x30, 0);
    StoreI32(self + 0x34, 0);
    StoreCStr(self + 0x38, "MeleeWeaponGroundAttack");
    StoreCStr(self + 0x3c, "MeleeWeaponAttack");
    StoreCStr(self + 0x40, "MeleeWeaponComboAttack");
    StoreCStr(self + 0x44, "MeleeWeaponFierceAttack");
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FB00  (binary VA: 0xa1fb00)
// Implements: xmldata::structures::HudFeatureEnability::Init() (giv_menu_features_enability.xml.bin)
// ----------------------------------------------------------------------------
uint8_t *sub_A1FB00(uint8_t *self)
{
    self[0x04] = 0; // m_isLoaded
    self[0x05] = 0; // tail-pad reuse at +0x05
    self[0x06] = 0;
    self[0x07] = 0;
    self[0x08] = 0;
    return self;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FB20  (binary VA: 0xa1fb20)
// Implements: xmldata::structures::HudFeatureEnability::Load(StreamBase *) (giv_menu_features_enability.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1FB20(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadBool(stream, self + 0x05); // tail-pad reuse at +0x05
    ReadBool(stream, self + 0x06);
    ReadBool(stream, self + 0x07);
    ReadBool(stream, self + 0x08);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FBF0  (binary VA: 0xa1fbf0)
// Implements: xmldata::structures::MenuFeatureEnability::Load(StreamBase *) (giv_menu_features_enability.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1FBF0(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadBool(stream, self + 0x05); // tail-pad reuse at +0x05
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FC50  (binary VA: 0xa1fc50)
// Implements: xmldata::structures::MenuModel::Init() (giv_menu_models.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1FC50(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreCStr(self + 0x10, kEmptyString);
    StoreFloat(self + 0x14, 0.7f);
    StoreI32(self + 0x18, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FC90  (binary VA: 0xa1fc90)
// Implements: xmldata::structures::Language::Init() (giv_menu_options.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1FC90(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreI32(self + 0x0c, -1);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FCC0  (binary VA: 0xa1fcc0)
// Implements: xmldata::structures::GivMenuOptionsSchema0::Init() (giv_menu_options.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1FCC0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, -1);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FCE0  (binary VA: 0xa1fce0)
// Implements: xmldata::structures::GivMenuOptionsSchema1::Init() (giv_menu_options.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1FCE0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreCStr(self + 0x10, kEmptyString);
    StoreCStr(self + 0x14, kEmptyString);
    StoreI32(self + 0x18, 0);
    StoreCStr(self + 0x1c, "Zyyy");
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FD20  (binary VA: 0xa1fd20)
// Implements: xmldata::structures::SlotMachineSetting::Init() (giv_minigames_settings.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1FD20(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 5);
    StoreI32(self + 0x0c, 25);
    StoreI32(self + 0x10, 100);
    StoreI32(self + 0x14, -1);
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FD60  (binary VA: 0xa1fd60)
// Implements: xmldata::structures::PayTableSetting::Init() (giv_minigames_settings.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1FD60(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreI32(self + 0x10, 1);
    StoreI32(self + 0x14, 2);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FDA0  (binary VA: 0xa1fda0)
// Implements: xmldata::structures::MissionLoadout::Init() (giv_mission_constants.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1FDA0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 40970);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FDC0  (binary VA: 0xa1fdc0)
// Implements: xmldata::structures::RepeatableMissionGroups::Init() (giv_mission_constants.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1FDC0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, -1);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FDE0  (binary VA: 0xa1fde0)
// Implements: xmldata::structures::RepeatableMissionGroups::Load(StreamBase *) (giv_mission_constants.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1FDE0(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FE60  (binary VA: 0xa1fe60)
// Implements: xmldata::structures::MissionSections::Load(StreamBase *) (giv_mission_constants.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1FE60(uint8_t *self)
{
    BeginSchemaLoad(self);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FE90  (binary VA: 0xa1fe90)
// Implements: xmldata::structures::MissionTypes::Init() (giv_mission_constants.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1FE90(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, -1);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, -1);
    StoreI32(self + 0x18, -1);
    StoreI32(self + 0x1c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FED0  (binary VA: 0xa1fed0)
// Implements: xmldata::structures::MissionTypes::Load(StreamBase *) (giv_mission_constants.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1FED0(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FF90  (binary VA: 0xa1ff90)
// Implements: xmldata::structures::TraditionalRewards::Init() (giv_mission_constants.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A1FF90(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FFC0  (binary VA: 0xa1ffc0)
// Implements: xmldata::structures::TraditionalRewards::Load(StreamBase *) (giv_mission_constants.xml.bin)
// ----------------------------------------------------------------------------
int sub_A1FFC0(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A20060  (binary VA: 0xa20060)
// Implements: xmldata::structures::RepeatableRewards::Init() (giv_mission_constants.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A20060(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A20080  (binary VA: 0xa20080)
// Implements: xmldata::structures::RepeatableRewards::Load(StreamBase *) (giv_mission_constants.xml.bin)
// ----------------------------------------------------------------------------
int sub_A20080(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A20110  (binary VA: 0xa20110)
// Implements: xmldata::structures::GIV_MissionGiver::Init() (giv_missions.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A20110(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 20500);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreCStr(self + 0x10, "Idle");
    StoreCStr(self + 0x14, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A20150  (binary VA: 0xa20150)
// Implements: xmldata::structures::ChapterList::Init() (giv_missions.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A20150(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A20170  (binary VA: 0xa20170)
// Implements: xmldata::structures::ChapterList::Load(StreamBase *) (giv_missions.xml.bin)
// ----------------------------------------------------------------------------
int sub_A20170(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A201E0  (binary VA: 0xa201e0)
// Implements: xmldata::structures::MissionList::Init() (giv_missions.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A201E0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, -1);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, -1);
    StoreI32(self + 0x18, -1);
    StoreI32(self + 0x1c, -1);
    StoreI32(self + 0x20, -1);
    StoreI32(self + 0x24, 0);
    StoreI32(self + 0x28, 0);
    StoreI32(self + 0x2c, 0);
    StoreI32(self + 0x30, 1);
    StoreI32(self + 0x34, 200);
    StoreI32(self + 0x38, 20000);
    StoreCStr(self + 0x3c, "photo_mission1");
    self[0x40] = 0;
    self[0x41] = 0;
    self[0x42] = 1;
    self[0x43] = 0;
    StoreI32(self + 0x44, -1);
    StoreI32(self + 0x48, 0);
    StoreI32(self + 0x4c, -1);
    StoreI32(self + 0x50, 2);
    StoreI32(self + 0x54, 160000);
    StoreI32(self + 0x58, 130000);
    StoreI32(self + 0x5c, 90000);
    StoreI32(self + 0x60, -1);
    StoreI32(self + 0x64, 0);
    StoreI32(self + 0x68, 0);
    StoreI32(self + 0x6c, 0);
    StoreI32(self + 0x70, 0);
    StoreI32(self + 0x74, 0);
    StoreI32(self + 0x78, 0);
    StoreI32(self + 0x7c, 0);
    StoreCStr(self + 0x80, kEmptyString);
    self[0x84] = 1;
    self[0x85] = 0;
    self[0x86] = 0;
    self[0x87] = 0;
    self[0x88] = 0;
    StoreCStr(self + 0x8c, kEmptyString);
    self[0x90] = 0;
    StoreI32(self + 0x94, 0);
    StoreI32(self + 0x98, 0);
    StoreI32(self + 0x9c, -1);
    StoreCStr(self + 0xa0, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A20340  (binary VA: 0xa20340)
// Implements: xmldata::structures::GivOldUserGiftsSchema::Init() (giv_old_user_gifts.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A20340(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A20360  (binary VA: 0xa20360)
// Implements: xmldata::structures::GivOldUserGiftsSchema::Load(StreamBase *) (giv_old_user_gifts.xml.bin)
// ----------------------------------------------------------------------------
int sub_A20360(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A203D0  (binary VA: 0xa203d0)
// Implements: xmldata::structures::SocialFriend::Init() (giv_online_federation.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A203D0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreCStr(self + 0x10, "social_unknown_avatar");
    StoreI32(self + 0x14, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A20400  (binary VA: 0xa20400)
// Implements: xmldata::structures::FakedNPC_Friend::Init() (giv_online_federation.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A20400(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreCStr(self + 0x10, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A20430  (binary VA: 0xa20430)
// Implements: xmldata::structures::Leaderboard::Init() (giv_online_federation.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A20430(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreCStr(self + 0x10, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A20460  (binary VA: 0xa20460)
// Implements: xmldata::structures::SeshatKey::Init() (giv_online_federation.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A20460(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreCStr(self + 0x10, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A20490  (binary VA: 0xa20490)
// Implements: xmldata::structures::RewardInfo::Init() (giv_online_federation.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A20490(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A204B0  (binary VA: 0xa204b0)
// Implements: xmldata::structures::GivOnlineFederationExtraSchema::Init() (giv_online_federation.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A204B0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A204D0  (binary VA: 0xa204d0)
// Implements: xmldata::structures::GivOnlineFederationExtraSchema::Load(StreamBase *) (giv_online_federation.xml.bin)
// ----------------------------------------------------------------------------
int sub_A204D0(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A20540  (binary VA: 0xa20540)
// Implements: xmldata::structures::InAppConstant::Init() (giv_online_iap.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A20540(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreCStr(self + 0x10, kEmptyString);
    StoreCStr(self + 0x14, kEmptyString);
    StoreI32(self + 0x18, 0);
    StoreCStr(self + 0x1c, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A205A0  (binary VA: 0xa205a0)
// Implements: xmldata::structures::HelpMenuCategories::Load(StreamBase *) (giv_options_help.xml.bin)
// ----------------------------------------------------------------------------
int sub_A205A0(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A205F0  (binary VA: 0xa205f0)
// Implements: xmldata::structures::HelpMenuContentSections::Init() (giv_options_help.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A205F0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, -1);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreCStr(self + 0x10, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A20620  (binary VA: 0xa20620)
// Implements: xmldata::structures::ParachuteInfo::Init() (giv_parachute.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A20620(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreFloat(self + 0x0c, 0.5f);
    StoreFloat(self + 0x10, 5.0f);
    StoreFloat(self + 0x14, 32.0f);
    StoreFloat(self + 0x18, 20.0f);
    StoreFloat(self + 0x1c, 3.5f);
    StoreFloat(self + 0x20, 0.6f);
    StoreFloat(self + 0x24, 3.5f);
    StoreFloat(self + 0x28, 3.0f);
    StoreFloat(self + 0x2c, 0.02f);
    StoreFloat(self + 0x30, 0.05f);
    StoreFloat(self + 0x34, 15.0f);
    StoreFloat(self + 0x38, 3.0f);
    StoreFloat(self + 0x3c, 1.0f);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A206A0  (binary VA: 0xa206a0)
// Implements: xmldata::structures::PawnShop::Init() (giv_pawn_shop.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A206A0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 30);
    StoreI32(self + 0x0c, 10000);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 9);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A206D0  (binary VA: 0xa206d0)
// Implements: xmldata::structures::PawnShopOverrideItems::Init() (giv_pawn_shop.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A206D0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A206F0  (binary VA: 0xa206f0)
// Implements: xmldata::structures::MoneyTrackerStat::Init() (giv_player_status.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A206F0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreI32(self + 0x0c, -1);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A20720  (binary VA: 0xa20720)
// Implements: xmldata::structures::RadioAd::Init() (giv_radio_blaster_station.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A20720(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A20740  (binary VA: 0xa20740)
// Implements: xmldata::structures::RadioStation::Init() (giv_radio_blaster_station.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A20740(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 0);
    StoreCStr(self + 0x20, kEmptyString);
    StoreI32(self + 0x24, 0);
    StoreI32(self + 0x28, 0);
    self[0x2c] = 1;
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A207A0  (binary VA: 0xa207a0)
// Implements: xmldata::structures::Districts::Init() (giv_real_estate.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A207A0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, -1);
    StoreCStr(self + 0x14, kEmptyString);
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 0);
    StoreI32(self + 0x20, 29);
    StoreI32(self + 0x24, -1);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A20810  (binary VA: 0xa20810)
// Implements: xmldata::structures::GivRealEstateExtraSchema::Load(StreamBase *) (giv_real_estate.xml.bin)
// ----------------------------------------------------------------------------
int sub_A20810(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A20860  (binary VA: 0xa20860)
// Implements: xmldata::structures::Properties::Init() (giv_real_estate.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A20860(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, -1);
    StoreI32(self + 0x18, -1);
    StoreCStr(self + 0x1c, "menu_locations_photos_property_default.tga");
    StoreI32(self + 0x20, 28);
    StoreCStr(self + 0x24, "Respawn_Startup_StripClub");
    StoreI32(self + 0x28, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A208C0  (binary VA: 0xa208c0)
// Implements: xmldata::structures::RealEstateConstants::Init() (giv_real_estate_definitions.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A208C0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A208E0  (binary VA: 0xa208e0)
// Implements: xmldata::structures::DistrictUpgradeOrder::Init() (giv_real_estate_definitions.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A208E0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A20900  (binary VA: 0xa20900)
// Implements: xmldata::structures::DistrictUpgrades::Init() (giv_real_estate_definitions.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A20900(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 0);
    StoreI32(self + 0x20, 0);
    StoreI32(self + 0x24, 0);
    StoreI32(self + 0x28, -1);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A20950  (binary VA: 0xa20950)
// Implements: xmldata::structures::PropertySizes::Init() (giv_real_estate_definitions.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A20950(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A20970  (binary VA: 0xa20970)
// Implements: xmldata::structures::PropertySizes::Load(StreamBase *) (giv_real_estate_definitions.xml.bin)
// ----------------------------------------------------------------------------
int sub_A20970(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A20A00  (binary VA: 0xa20a00)
// Implements: xmldata::structures::LevelUpRewards::Load(StreamBase *) (giv_respect.xml.bin)
// ----------------------------------------------------------------------------
int sub_A20A00(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A20A50  (binary VA: 0xa20a50)
// Implements: xmldata::structures::RespectLevelCurve::Init() (giv_respect.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A20A50(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, -1);
    StoreI32(self + 0x10, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A20A70  (binary VA: 0xa20a70)
// Implements: xmldata::structures::RespectLevelCurve::Load(StreamBase *) (giv_respect.xml.bin)
// ----------------------------------------------------------------------------
int sub_A20A70(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A20AE0  (binary VA: 0xa20ae0)
// Implements: xmldata::structures::RespectActions::Init() (giv_respect.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A20AE0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A20B00  (binary VA: 0xa20b00)
// Implements: xmldata::structures::RespectActions::Load(StreamBase *) (giv_respect.xml.bin)
// ----------------------------------------------------------------------------
int sub_A20B00(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A20B70  (binary VA: 0xa20b70)
// Implements: xmldata::structures::TreeShaderInfo::Init() (giv_shaders.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A20B70(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreFloat(self + 0x08, 10.0f);
    StoreFloat(self + 0x0c, 32.0f);
    StoreFloat(self + 0x10, 5.0f);
    StoreFloat(self + 0x14, 0.5f);
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 0);
    StoreFloat(self + 0x20, 0.5f);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A20C30  (binary VA: 0xa20c30)
// Implements: xmldata::structures::SpawnInfo::Init() (giv_spawn_manager.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A20C30(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, -1);
    StoreI32(self + 0x0c, -1);
    StoreI32(self + 0x10, -1);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A20C50  (binary VA: 0xa20c50)
// Implements: xmldata::structures::SpawnInfo::Load(StreamBase *) (giv_spawn_manager.xml.bin)
// ----------------------------------------------------------------------------
int sub_A20C50(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A20CD0  (binary VA: 0xa20cd0)
// Implements: xmldata::structures::StatCounter::Load(StreamBase *) (giv_stat_counters.xml.bin)
// ----------------------------------------------------------------------------
int sub_A20CD0(uint8_t *self)
{
    BeginSchemaLoad(self);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A20D00  (binary VA: 0xa20d00)
// Implements: xmldata::structures::NPCSteeringBehavior::Init() (giv_steering_behaviors.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A20D00(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreFloat(self + 0x08, 1.0f);
    StoreFloat(self + 0x0c, 4.0f);
    StoreFloat(self + 0x10, 16.0f);
    StoreFloat(self + 0x14, 0.5f);
    StoreFloat(self + 0x18, 2.0f);
    StoreFloat(self + 0x1c, 5.0f);
    StoreFloat(self + 0x20, 200.0f);
    StoreFloat(self + 0x24, 0.5f);
    StoreI32(self + 0x28, 10);
    StoreI32(self + 0x2c, 400);
    StoreI32(self + 0x30, 5);
    StoreI32(self + 0x34, 15);
    StoreFloat(self + 0x38, 0.1f);
    StoreFloat(self + 0x3c, 0.8f);
    StoreFloat(self + 0x40, 2.0f);
    StoreFloat(self + 0x44, 50.0f);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A20D80  (binary VA: 0xa20d80)
// Implements: xmldata::structures::NPCSteeringBehavior::Load(StreamBase *) (giv_steering_behaviors.xml.bin)
// ----------------------------------------------------------------------------
int sub_A20D80(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    stream->Read(self + 0x2c, 4);
    stream->Read(self + 0x30, 4);
    stream->Read(self + 0x34, 4);
    stream->Read(self + 0x38, 4);
    stream->Read(self + 0x3c, 4);
    stream->Read(self + 0x40, 4);
    stream->Read(self + 0x44, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A20F20  (binary VA: 0xa20f20)
// Implements: xmldata::structures::VehicleDrivingBehavior::Init() (giv_steering_behaviors.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A20F20(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreFloat(self + 0x08, 0.04f);
    StoreFloat(self + 0x0c, 5.0f);
    StoreFloat(self + 0x10, 2.0f);
    StoreFloat(self + 0x14, 1.0f);
    StoreI32(self + 0x18, 200);
    StoreI32(self + 0x1c, 2000);
    StoreI32(self + 0x20, 50);
    StoreI32(self + 0x24, 200);
    StoreI32(self + 0x28, 0);
    StoreFloat(self + 0x2c, 1.3f);
    StoreFloat(self + 0x30, 1.0f);
    StoreFloat(self + 0x34, 1.0f);
    StoreFloat(self + 0x38, 0.15f);
    StoreFloat(self + 0x3c, -0.5f);
    StoreFloat(self + 0x40, 0.5f);
    StoreFloat(self + 0x44, -0.48f);
    StoreFloat(self + 0x48, 0.7f);
    StoreFloat(self + 0x4c, 0.2588f);
    StoreFloat(self + 0x50, 0.05f);
    StoreFloat(self + 0x54, 1.0f);
    StoreFloat(self + 0x58, 0.5f);
    StoreFloat(self + 0x5c, 0.8f);
    StoreFloat(self + 0x60, 0.1f);
    StoreFloat(self + 0x64, 2.5f);
    StoreI32(self + 0x68, 250);
    StoreFloat(self + 0x6c, 20.0f);
    StoreFloat(self + 0x70, 8.0f);
    StoreFloat(self + 0x74, 20.0f);
    StoreFloat(self + 0x78, 180.0f);
    StoreI32(self + 0x7c, 0);
    StoreFloat(self + 0x80, 11.0f);
    StoreFloat(self + 0x84, 2.0f);
    StoreI32(self + 0x88, 400);
    StoreFloat(self + 0x8c, 0.1f);
    StoreFloat(self + 0x90, 0.7f);
    StoreFloat(self + 0x94, 50.0f);
    StoreI32(self + 0x98, 800);
    StoreI32(self + 0x9c, 200);
    StoreI32(self + 0xa0, 0);
    StoreI32(self + 0xa4, 100);
    StoreI32(self + 0xa8, 9999999);
    StoreI32(self + 0xac, 0);
    StoreI32(self + 0xb0, 0);
    StoreI32(self + 0xb4, 4000);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21080  (binary VA: 0xa21080)
// Implements: xmldata::structures::VehicleDrivingBehavior::Load(StreamBase *) (giv_steering_behaviors.xml.bin)
// ----------------------------------------------------------------------------
int sub_A21080(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    stream->Read(self + 0x2c, 4);
    stream->Read(self + 0x30, 4);
    stream->Read(self + 0x34, 4);
    stream->Read(self + 0x38, 4);
    stream->Read(self + 0x3c, 4);
    stream->Read(self + 0x40, 4);
    stream->Read(self + 0x44, 4);
    stream->Read(self + 0x48, 4);
    stream->Read(self + 0x4c, 4);
    stream->Read(self + 0x50, 4);
    stream->Read(self + 0x54, 4);
    stream->Read(self + 0x58, 4);
    stream->Read(self + 0x5c, 4);
    stream->Read(self + 0x60, 4);
    stream->Read(self + 0x64, 4);
    stream->Read(self + 0x68, 4);
    stream->Read(self + 0x6c, 4);
    stream->Read(self + 0x70, 4);
    stream->Read(self + 0x74, 4);
    stream->Read(self + 0x78, 4);
    stream->Read(self + 0x7c, 4);
    stream->Read(self + 0x80, 4);
    stream->Read(self + 0x84, 4);
    stream->Read(self + 0x88, 4);
    stream->Read(self + 0x8c, 4);
    stream->Read(self + 0x90, 4);
    stream->Read(self + 0x94, 4);
    stream->Read(self + 0x98, 4);
    stream->Read(self + 0x9c, 4);
    stream->Read(self + 0xa0, 4);
    stream->Read(self + 0xa4, 4);
    stream->Read(self + 0xa8, 4);
    stream->Read(self + 0xac, 4);
    stream->Read(self + 0xb0, 4);
    stream->Read(self + 0xb4, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A214D0  (binary VA: 0xa214d0)
// Implements: xmldata::structures::Achievement::Init() (giv_tattoos_trophies.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A214D0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreCStr(self + 0x10, kEmptyString);
    StoreI32(self + 0x14, -1);
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 0);
    StoreI32(self + 0x20, 0);
    StoreI32(self + 0x24, 0);
    StoreI32(self + 0x28, 0);
    StoreI32(self + 0x2c, 0);
    StoreI32(self + 0x30, -1);
    StoreI32(self + 0x34, 0);
    StoreI32(self + 0x38, 0);
    self[0x3c] = 1;
    StoreI32(self + 0x40, 0);
    StoreI32(self + 0x44, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21560  (binary VA: 0xa21560)
// Implements: xmldata::structures::TeleportZones::Init() (giv_teleportzones.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A21560(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreCStr(self + 0x10, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21590  (binary VA: 0xa21590)
// Implements: xmldata::structures::VehicleCover::Init() (giv_vehicle_cover.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A21590(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreCStr(self + 0x0c, "CoverObjectCrouch");
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A215C0  (binary VA: 0xa215c0)
// Implements: xmldata::structures::VehicleCoverList::Init() (giv_vehicle_cover.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A215C0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A215E0  (binary VA: 0xa215e0)
// Implements: xmldata::structures::VFXInfo::Init() (giv_vfx.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A215E0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    self[0x05] = 0; // tail-pad reuse at +0x05
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    self[0x10] = 0;
    self[0x11] = 0;
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 0);
    self[0x1c] = 1;
    StoreFloat(self + 0x20, 1.0f);
    StoreI32(self + 0x24, 1);
    self[0x28] = 0;
    StoreCStr(self + 0x2c, kEmptyString);
    StoreCStr(self + 0x30, kEmptyString);
    StoreCStr(self + 0x34, kEmptyString);
    StoreI32(self + 0x38, 0);
    self[0x3c] = 0;
    self[0x3d] = 0;
    self[0x3e] = 0;
    StoreI32(self + 0x40, 0);
    StoreI32(self + 0x44, 4);
    StoreCStr(self + 0x48, kEmptyString);
    self[0x4c] = 1;
    StoreI32(self + 0x50, 0);
    self[0x54] = 0;
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21870  (binary VA: 0xa21870)
// Implements: xmldata::structures::MayhemAction::Init() (giv_wanted_level.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A21870(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21890  (binary VA: 0xa21890)
// Implements: xmldata::structures::GivWeaponConstantsSchema::Init() (giv_weapon_constants.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A21890(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 5);
    StoreI32(self + 0x0c, 8);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A218B0  (binary VA: 0xa218b0)
// Implements: xmldata::structures::GivWeaponConstantsSchema::Load(StreamBase *) (giv_weapon_constants.xml.bin)
// ----------------------------------------------------------------------------
int sub_A218B0(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A21920  (binary VA: 0xa21920)
// Implements: xmldata::structures::MountedWeaponInfo::Init() (giv_weapon_mounted.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A21920(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreCStr(self + 0x10, "gun_barrel-node");
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 0);
    StoreI32(self + 0x20, 0);
    StoreI32(self + 0x24, 0);
    StoreI32(self + 0x28, 0);
    StoreI32(self + 0x2c, 0);
    StoreI32(self + 0x30, 0);
    StoreI32(self + 0x34, 0);
    StoreI32(self + 0x38, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21970  (binary VA: 0xa21970)
// Implements: xmldata::structures::WeaponPreset::Init() (giv_weapon_presets.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A21970(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21990  (binary VA: 0xa21990)
// Implements: xmldata::structures::ProjectileInfo::Init() (giv_weapon_projectile.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A21990(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreFloat(self + 0x08, 2000.0f);
    StoreI32(self + 0x0c, 10);
    StoreFloat(self + 0x10, 45.0f);
    StoreFloat(self + 0x14, 45.0f);
    StoreI32(self + 0x18, 500);
    StoreI32(self + 0x1c, 0);
    StoreFloat(self + 0x20, 1.2f);
    StoreFloat(self + 0x24, 1.2f);
    StoreFloat(self + 0x28, 1.2f);
    StoreI32(self + 0x2c, 0);
    StoreI32(self + 0x30, -1);
    self[0x34] = 0;
    StoreI32(self + 0x38, 0);
    StoreI32(self + 0x3c, 0);
    StoreI32(self + 0x40, 0);
    StoreI32(self + 0x44, 0);
    StoreI32(self + 0x48, 0);
    StoreI32(self + 0x4c, 0);
    StoreI32(self + 0x50, 0);
    self[0x54] = 0;
    StoreI32(self + 0x58, 0);
    StoreI32(self + 0x5c, 0);
    StoreI32(self + 0x60, 88);
    StoreCStr(self + 0x64, kEmptyString);
    StoreCStr(self + 0x68, kEmptyString);
    StoreCStr(self + 0x6c, kEmptyString);
    StoreFloat(self + 0x70, 60000.0f);
    StoreFloat(self + 0x74, 1000.0f);
    StoreFloat(self + 0x78, 2000.0f);
    StoreI32(self + 0x7c, -1);
    self[0x80] = 0;
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21A50  (binary VA: 0xa21a50)
// Implements: xmldata::structures::HighlightStruct::Init() (highlights_array.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A21A50(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, -1);
    StoreI32(self + 0x0c, -1);
    StoreI32(self + 0x10, 6);
    StoreI32(self + 0x14, 1);
    StoreI32(self + 0x18, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21A80  (binary VA: 0xa21a80)
// Implements: xmldata::structures::HighlightStruct::Load(StreamBase *) (highlights_array.xml.bin)
// ----------------------------------------------------------------------------
int sub_A21A80(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A21B20  (binary VA: 0xa21b20)
// Implements: xmldata::structures::Level::Init() (levels_.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A21B20(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreCStr(self + 0x10, kEmptyString);
    StoreCStr(self + 0x14, kEmptyString);
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21B60  (binary VA: 0xa21b60)
// Implements: xmldata::structures::Location::Init() (locations_.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A21B60(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    self[0x05] = 1; // tail-pad reuse at +0x05
    StoreCStr(self + 0x08, kEmptyString);
    self[0x0c] = 0;
    StoreCStr(self + 0x10, kEmptyString);
    StoreCStr(self + 0x14, kEmptyString);
    StoreCStr(self + 0x18, kEmptyString);
    self[0x1c] = 0;
    self[0x1d] = 0;
    StoreI32(self + 0x20, 13);
    StoreI32(self + 0x24, 14);
    StoreI32(self + 0x28, -1);
    StoreI32(self + 0x2c, 0);
    StoreCStr(self + 0x30, kEmptyString);
    StoreCStr(self + 0x34, kEmptyString);
    StoreFloat(self + 0x38, -1000000.0f);
    StoreFloat(self + 0x3c, -1000000.0f);
    StoreFloat(self + 0x40, -1000000.0f);
    StoreI32(self + 0x44, 21227);
    StoreI32(self + 0x48, 21227);
    StoreI32(self + 0x4c, 21228);
    StoreI32(self + 0x50, 21228);
    StoreCStr(self + 0x54, "menu_locations_photos_property_default.tga");
    StoreI32(self + 0x58, 0);
    StoreI32(self + 0x5c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21C00  (binary VA: 0xa21c00)
// Implements: xmldata::structures::InfoLod::Init() (lods_.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A21C00(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21C20  (binary VA: 0xa21c20)
// Implements: xmldata::structures::InfoLod::Load(StreamBase *) (lods_.xml.bin)
// ----------------------------------------------------------------------------
int sub_A21C20(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A21C90  (binary VA: 0xa21c90)
// Implements: xmldata::structures::LodDesc::Init() (lods_.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A21C90(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    self[0x05] = 1; // tail-pad reuse at +0x05
    self[0x06] = 1;
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreCStr(self + 0x10, kEmptyString);
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 0);
    StoreI32(self + 0x20, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21CE0  (binary VA: 0xa21ce0)
// Implements: xmldata::structures::MaterialsPreloadEffectsSchema0::Init() (materials_preload_effects.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A21CE0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreCStr(self + 0x0c, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21D00  (binary VA: 0xa21d00)
// Implements: xmldata::structures::MaterialsPreloadEffectsSchema1::Init() (materials_preload_effects.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A21D00(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreI32(self + 0x10, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21D30  (binary VA: 0xa21d30)
// Implements: xmldata::structures::MenuConstantsExtraSchema::Init() (menu_constants.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A21D30(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreCStr(self + 0x0c, kEmptyString);
    self[0x10] = 1;
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21D60  (binary VA: 0xa21d60)
// Implements: xmldata::structures::FlashMenuType::Init() (menu_constants.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A21D60(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21DA0  (binary VA: 0xa21da0)
// Implements: xmldata::structures::Map::Init() (menu_constants.xml.bin)
// ----------------------------------------------------------------------------
__m128i *sub_A21DA0(__m128i *selfRaw)
{
    auto *self = reinterpret_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    self[0x0c] = 0;
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21DD0  (binary VA: 0xa21dd0)
// Implements: xmldata::structures::MenuTexture::Init() (menu_constants.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A21DD0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21DF0  (binary VA: 0xa21df0)
// Implements: xmldata::structures::HUDElemGroup::Init() (menu_hudelementgroup.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A21DF0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21E10  (binary VA: 0xa21e10)
// Implements: xmldata::structures::MenuControlScheme::Init() (menu_hudelementgroup.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A21E10(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 40970);
    StoreI32(self + 0x18, -1);
    StoreCStr(self + 0x1c, kEmptyString);
    self[0x20] = 0;
    self[0x21] = 0;
    StoreI32(self + 0x24, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21E60  (binary VA: 0xa21e60)
// Implements: xmldata::structures::MenuModelSetting::Init() (menu_settings.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A21E60(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 11);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21E80  (binary VA: 0xa21e80)
// Implements: xmldata::structures::MenuModelSetting::Load(StreamBase *) (menu_settings.xml.bin)
// ----------------------------------------------------------------------------
int sub_A21E80(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A21EF0  (binary VA: 0xa21ef0)
// Implements: xmldata::structures::MapTweaker::Init() (menu_tweakers.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A21EF0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 0);
    StoreI32(self + 0x20, 0);
    StoreI32(self + 0x24, 0);
    StoreI32(self + 0x28, 1);
    StoreI32(self + 0x2c, 0);
    StoreI32(self + 0x30, 1);
    StoreI32(self + 0x34, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A21F40  (binary VA: 0xa21f40)
// Implements: xmldata::structures::MapTweaker::Load(StreamBase *) (menu_tweakers.xml.bin)
// ----------------------------------------------------------------------------
int sub_A21F40(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    stream->Read(self + 0x2c, 4);
    stream->Read(self + 0x30, 4);
    stream->Read(self + 0x34, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A22080  (binary VA: 0xa22080)
// Implements: xmldata::structures::HudTweaker::Init() (menu_tweakers.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A22080(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A220A0  (binary VA: 0xa220a0)
// Implements: xmldata::structures::HudTweaker::Load(StreamBase *) (menu_tweakers.xml.bin)
// ----------------------------------------------------------------------------
int sub_A220A0(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A22110  (binary VA: 0xa22110)
// Implements: xmldata::structures::MenuTweaker::Init() (menu_tweakers.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A22110(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreFloat(self + 0x08, 0.001f);
    StoreFloat(self + 0x0c, 0.001f);
    StoreFloat(self + 0x10, 0.001f);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A22130  (binary VA: 0xa22130)
// Implements: xmldata::structures::MenuTweaker::Load(StreamBase *) (menu_tweakers.xml.bin)
// ----------------------------------------------------------------------------
int sub_A22130(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A221A0  (binary VA: 0xa221a0)
// Implements: xmldata::structures::NewYearDecorationsSchema0::Init() (new_year_decorations.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A221A0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreCStr(self + 0x0c, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A221C0  (binary VA: 0xa221c0)
// Implements: xmldata::structures::NewYearDecorationsSchema1::Init() (new_year_decorations.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A221C0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A22200  (binary VA: 0xa22200)
// Implements: xmldata::structures::Palette::Init() (palettes.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A22200(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A22220  (binary VA: 0xa22220)
// Implements: xmldata::structures::Palette::Load(StreamBase *) (palettes.xml.bin)
// ----------------------------------------------------------------------------
int sub_A22220(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A222B0  (binary VA: 0xa222b0)
// Implements: xmldata::structures::PaletteSettings::Init() (palettes.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A222B0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreCStr(self + 0x0c, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A222D0  (binary VA: 0xa222d0)
// Implements: xmldata::structures::ParametricControllersSchema::Init() (parametric_controllers.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A222D0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreFloat(self + 0x08, 1.0f);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A222F0  (binary VA: 0xa222f0)
// Implements: xmldata::structures::ParametricControllersSchema::Load(StreamBase *) (parametric_controllers.xml.bin)
// ----------------------------------------------------------------------------
int sub_A222F0(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A22340  (binary VA: 0xa22340)
// Implements: xmldata::structures::ParamSet::Init() (parametric_controllers.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A22340(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreCStr(self + 0x10, kEmptyString);
    StoreCStr(self + 0x14, kEmptyString);
    StoreCStr(self + 0x18, kEmptyString);
    StoreCStr(self + 0x1c, kEmptyString);
    StoreCStr(self + 0x20, kEmptyString);
    StoreCStr(self + 0x24, kEmptyString);
    StoreCStr(self + 0x28, kEmptyString);
    StoreCStr(self + 0x2c, kEmptyString);
    StoreCStr(self + 0x30, kEmptyString);
    StoreCStr(self + 0x34, kEmptyString);
    StoreCStr(self + 0x38, kEmptyString);
    StoreCStr(self + 0x3c, kEmptyString);
    StoreCStr(self + 0x40, kEmptyString);
    StoreCStr(self + 0x44, kEmptyString);
    StoreCStr(self + 0x48, kEmptyString);
    StoreCStr(self + 0x4c, kEmptyString);
    StoreCStr(self + 0x50, kEmptyString);
    StoreCStr(self + 0x54, kEmptyString);
    StoreCStr(self + 0x58, kEmptyString);
    StoreCStr(self + 0x5c, kEmptyString);
    StoreCStr(self + 0x60, kEmptyString);
    StoreCStr(self + 0x64, kEmptyString);
    StoreCStr(self + 0x68, kEmptyString);
    StoreCStr(self + 0x6c, kEmptyString);
    StoreCStr(self + 0x70, kEmptyString);
    StoreCStr(self + 0x74, kEmptyString);
    StoreCStr(self + 0x78, kEmptyString);
    StoreCStr(self + 0x7c, kEmptyString);
    StoreCStr(self + 0x80, kEmptyString);
    StoreCStr(self + 0x84, kEmptyString);
    StoreCStr(self + 0x88, kEmptyString);
    StoreCStr(self + 0x8c, kEmptyString);
    StoreCStr(self + 0x90, kEmptyString);
    StoreCStr(self + 0x94, kEmptyString);
    StoreCStr(self + 0x98, kEmptyString);
    StoreCStr(self + 0x9c, kEmptyString);
    StoreCStr(self + 0xa0, kEmptyString);
    StoreCStr(self + 0xa4, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A223F0  (binary VA: 0xa223f0)
// Implements: xmldata::structures::SoundMaxPlayback::Init() (phone_performance_profiles.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A223F0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A22420  (binary VA: 0xa22420)
// Implements: xmldata::structures::PerfProfile::Init() (phone_performance_profiles.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A22420(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreI32(self + 0x0c, 3);
    StoreI32(self + 0x10, -1);
    StoreI32(self + 0x14, -1);
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 0);
    self[0x20] = 1;
    StoreI32(self + 0x24, 5120);
    StoreI32(self + 0x28, 400);
    StoreI32(self + 0x2c, 11264);
    StoreI32(self + 0x30, 0);
    self[0x34] = 1;
    StoreI32(self + 0x38, 5000);
    StoreI32(self + 0x3c, 10);
    StoreI32(self + 0x40, 12000);
    StoreI32(self + 0x44, 60000);
    StoreI32(self + 0x48, 200000);
    StoreFloat(self + 0x4c, 1.5f);
    StoreI32(self + 0x50, 800);
    StoreFloat(self + 0x54, 1.0f);
    StoreI32(self + 0x58, 1);
    StoreI32(self + 0x5c, 1);
    StoreI32(self + 0x60, 1);
    StoreI32(self + 0x64, 1);
    StoreI32(self + 0x68, 1);
    StoreI32(self + 0x6c, 0);
    StoreI32(self + 0x70, 0);
    StoreI32(self + 0x74, 0);
    StoreI32(self + 0x78, 0);
    StoreI32(self + 0x7c, 0);
    StoreI32(self + 0x80, 0);
    StoreI32(self + 0x84, 0);
    StoreI32(self + 0x88, 64);
    StoreI32(self + 0x8c, 250);
    self[0x90] = 1;
    self[0x91] = 1;
    self[0x92] = 1;
    self[0x93] = 0;
    self[0x94] = 0;
    self[0x95] = 0;
    StoreI32(self + 0x98, 0);
    self[0x9c] = 0;
    self[0x9d] = 0;
    self[0x9e] = 0;
    self[0x9f] = 0;
    self[0xa0] = 0;
    self[0xa1] = 0;
    self[0xa2] = 0;
    self[0xa3] = 0;
    self[0xa4] = 1;
    self[0xa5] = 1;
    self[0xa6] = 1;
    self[0xa7] = 1;
    StoreI32(self + 0xa8, 10);
    StoreI32(self + 0xac, 15);
    StoreI32(self + 0xb0, 10);
    StoreI32(self + 0xb4, 15);
    StoreI32(self + 0xb8, 8);
    StoreI32(self + 0xbc, 4);
    StoreI32(self + 0xc0, 5);
    StoreI32(self + 0xc4, 15);
    StoreI32(self + 0xc8, 5000);
    self[0xcc] = 0;
    self[0xcd] = 0;
    StoreCStr(self + 0xd0, "ios");
    StoreI32(self + 0xd4, 3);
    StoreI32(self + 0xd8, 3);
    StoreI32(self + 0xdc, 5000);
    self[0xe0] = 1;
    StoreI32(self + 0xe4, 0);
    self[0xe8] = 1;
    StoreFloat(self + 0xec, 1.0f);
    StoreI32(self + 0xf0, 18);
    StoreI32(self + 0xf4, 35);
    self[0xf8] = 0;
    StoreI32(self + 0xfc, 500);
    StoreFloat(self + 0x100, 0.1f);
    self[0x104] = 0;
    StoreI32(self + 0x108, 6000);
    StoreI32(self + 0x10c, 7000);
    StoreFloat(self + 0x110, 3000.0f);
    StoreFloat(self + 0x114, 5000.0f);
    self[0x118] = 1;
    self[0x119] = 0;
    StoreI32(self + 0x11c, 4);
    self[0x120] = 0;
    self[0x121] = 0;
    self[0x122] = 0;
    StoreI32(self + 0x124, -1);
    StoreI32(self + 0x128, -1);
    self[0x12c] = 0;
    self[0x12d] = 0;
    StoreI32(self + 0x130, 512);
    StoreI32(self + 0x134, 512);
    StoreI32(self + 0x138, 512);
    self[0x13c] = 0;
    self[0x13d] = 0;
    self[0x13e] = 0;
    self[0x13f] = 1;
    StoreFloat(self + 0x140, 0.5f);
    self[0x144] = 0;
    self[0x145] = 1;
    self[0x146] = 0;
    self[0x147] = 0;
    self[0x148] = 0;
    StoreFloat(self + 0x14c, 1.4f);
    self[0x150] = 0;
    self[0x151] = 0;
    self[0x152] = 0;
    self[0x153] = 0;
    StoreFloat(self + 0x154, 1.0f);
    self[0x158] = 1;
    self[0x159] = 0;
    StoreI32(self + 0x15c, 0);
    self[0x160] = 0;
    self[0x161] = 0;
    StoreI32(self + 0x164, 10);
    StoreI32(self + 0x168, 3);
    StoreI32(self + 0x16c, 2500);
    StoreI32(self + 0x170, 20000);
    self[0x174] = 0;
    StoreFloat(self + 0x178, 0.41f);
    StoreFloat(self + 0x17c, 0.475f);
    StoreFloat(self + 0x180, 0.025f);
    StoreFloat(self + 0x184, 0.5f);
    StoreFloat(self + 0x188, 1.8f);
    self[0x18c] = 1;
    StoreCStr(self + 0x190, "splash_screen.tga");
    self[0x194] = 0;
    self[0x195] = 0;
    self[0x196] = 1;
    StoreI32(self + 0x198, 8);
    self[0x19c] = 1;
    self[0x19d] = 0;
    self[0x19e] = 1;
    StoreI32(self + 0x1a0, 30);
    self[0x1a4] = 0;
    self[0x1a5] = 1;
    StoreI32(self + 0x1a8, 0);
    StoreI32(self + 0x1ac, 0);
    StoreI32(self + 0x1b0, 0);
    StoreI32(self + 0x1b4, 0);
    StoreI32(self + 0x1b8, 0);
    StoreI32(self + 0x1bc, 0);
    StoreI32(self + 0x1c0, 0);
    StoreI32(self + 0x1c4, 0);
    StoreI32(self + 0x1c8, 0);
    StoreI32(self + 0x1cc, 0);
    StoreI32(self + 0x1d0, 0);
    StoreI32(self + 0x1d4, 0);
    self[0x1d8] = 0;
    StoreFloat(self + 0x1dc, 10.0f);
    self[0x1e0] = 1;
    StoreI32(self + 0x1e4, 1);
    self[0x1e8] = 0;
    StoreI32(self + 0x1ec, 0);
    StoreI32(self + 0x1f0, 0);
    StoreI32(self + 0x1f4, 0);
    StoreI32(self + 0x1f8, 0);
    StoreI32(self + 0x1fc, 0);
    StoreI32(self + 0x200, 0);
    StoreI32(self + 0x204, 0);
    StoreI32(self + 0x208, 0);
    StoreI32(self + 0x20c, 0);
    StoreI32(self + 0x210, 0);
    StoreI32(self + 0x214, 0);
    StoreI32(self + 0x218, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A229B0  (binary VA: 0xa229b0)
// Implements: xmldata::structures::physicsObject::Init() (physics.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A229B0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 2);
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 1);
    StoreFloat(self + 0x20, 50.0f);
    StoreI32(self + 0x24, 3000);
    StoreI32(self + 0x28, 0);
    StoreI32(self + 0x2c, -1);
    StoreI32(self + 0x30, 0);
    StoreCStr(self + 0x34, kEmptyString);
    StoreI32(self + 0x38, 100);
    StoreFloat(self + 0x3c, 1.0f);
    StoreI32(self + 0x40, 0);
    StoreI32(self + 0x44, 114);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A22A60  (binary VA: 0xa22a60)
// Implements: xmldata::structures::PhysicRef::Load(StreamBase *) (physics.xml.bin)
// ----------------------------------------------------------------------------
int sub_A22A60(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A22AB0  (binary VA: 0xa22ab0)
// Implements: xmldata::structures::PhysicsExport::Init() (physics_export.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A22AB0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreCStr(self + 0x10, kEmptyString);
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 1);
    StoreCStr(self + 0x20, kEmptyString);
    StoreI32(self + 0x24, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A22B00  (binary VA: 0xa22b00)
// Implements: xmldata::structures::PhysicsRenameFile::Init() (physics_export.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A22B00(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A22B20  (binary VA: 0xa22b20)
// Implements: xmldata::structures::PhysicsWorld::Init() (physics_settings.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A22B20(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreFloat(self + 0x08, 0.9f);
    StoreFloat(self + 0x0c, 0.8f);
    StoreFloat(self + 0x10, 0.2f);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A22B40  (binary VA: 0xa22b40)
// Implements: xmldata::structures::PhysicsWorld::Load(StreamBase *) (physics_settings.xml.bin)
// ----------------------------------------------------------------------------
int sub_A22B40(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A22BB0  (binary VA: 0xa22bb0)
// Implements: xmldata::structures::Race::Init() (races.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A22BB0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, "TriggerZone_RaceCheckpoint");
    StoreCStr(self + 0x0c, "TriggerZone_RaceCheckpointNext");
    StoreCStr(self + 0x10, "TriggerZone_RaceCheckpointEnd");
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A22BE0  (binary VA: 0xa22be0)
// Implements: xmldata::structures::RenderLightzonesSchema::Init() (render_lightzones.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A22BE0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreCStr(self + 0x0c, "./gamedata/lightzones/casino.xml");
    StoreI32(self + 0x10, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A22C10  (binary VA: 0xa22c10)
// Implements: xmldata::structures::RenderRtSettingsSchema0::Init() (render_rt_settings.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A22C10(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 13);
    StoreI32(self + 0x0c, 1);
    StoreI32(self + 0x10, 1);
    StoreI32(self + 0x14, -1);
    StoreI32(self + 0x18, -1);
    self[0x1c] = 1;
    StoreCStr(self + 0x20, "MainColorTarget");
    StoreI32(self + 0x24, 0);
    StoreI32(self + 0x28, 0);
    StoreI32(self + 0x2c, 4);
    StoreI32(self + 0x30, 2);
    self[0x34] = 0;
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A22C80  (binary VA: 0xa22c80)
// Implements: xmldata::structures::RenderRtSettingsSchema1::Init() (render_rt_settings.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A22C80(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A22CA0  (binary VA: 0xa22ca0)
// Implements: xmldata::structures::RenderRtSettingsSchema2::Init() (render_rt_settings.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A22CA0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A22CC0  (binary VA: 0xa22cc0)
// Implements: xmldata::structures::Skill::Init() (skills_.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A22CC0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 0);
    StoreCStr(self + 0x1c, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A22D00  (binary VA: 0xa22d00)
// Implements: xmldata::structures::SpawnEntry::Init() (spawn_groups.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A22D00(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 20);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A22D40  (binary VA: 0xa22d40)
// Implements: xmldata::structures::SpawnGroupName::Init() (spawn_groups.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A22D40(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A22D60  (binary VA: 0xa22d60)
// Implements: xmldata::structures::CustomBonus::Init() (stock_items.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A22D60(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 0);
    StoreI32(self + 0x20, 0);
    StoreI32(self + 0x24, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A22D80  (binary VA: 0xa22d80)
// Implements: xmldata::structures::CustomBonus::Load(StreamBase *) (stock_items.xml.bin)
// ----------------------------------------------------------------------------
int sub_A22D80(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A22E60  (binary VA: 0xa22e60)
// Implements: xmldata::structures::StockItem::Init() (stock_items.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A22E60(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, -1);
    StoreI32(self + 0x0c, -1);
    StoreI32(self + 0x10, 0);
    StoreCStr(self + 0x14, "hud_placeholder");
    StoreI32(self + 0x18, 0);
    self[0x1c] = 0;
    StoreI32(self + 0x20, 0);
    StoreI32(self + 0x24, 0);
    StoreI32(self + 0x28, 5);
    StoreI32(self + 0x2c, 5);
    StoreI32(self + 0x30, -1);
    StoreI32(self + 0x34, -1);
    StoreI32(self + 0x38, 0);
    StoreI32(self + 0x3c, 0);
    StoreI32(self + 0x40, 0);
    StoreI32(self + 0x44, 500);
    StoreI32(self + 0x48, -1);
    StoreCStr(self + 0x4c, kEmptyString);
    StoreFloat(self + 0x50, 0.6f);
    StoreI32(self + 0x54, 0);
    StoreI32(self + 0x58, 0);
    StoreI32(self + 0x5c, 0);
    StoreI32(self + 0x60, 0);
    StoreI32(self + 0x64, 0);
    StoreCStr(self + 0x68, kEmptyString);
    StoreCStr(self + 0x6c, kEmptyString);
    StoreI32(self + 0x70, 4);
    StoreI32(self + 0x74, -1);
    StoreI32(self + 0x78, -1);
    StoreI32(self + 0x7c, 0);
    StoreI32(self + 0x80, 0);
    StoreCStr(self + 0x84, kEmptyString);
    StoreI32(self + 0x88, 0);
    StoreI32(self + 0x8c, 0);
    StoreI32(self + 0x90, 0);
    StoreI32(self + 0x94, 0);
    StoreI32(self + 0x98, 0);
    StoreI32(self + 0x9c, -1);
    StoreI32(self + 0xa0, -1);
    StoreI32(self + 0xa4, 63231);
    self[0xa8] = 0;
    self[0xa9] = 1;
    StoreI32(self + 0xac, 0);
    StoreI32(self + 0xb0, 0);
    self[0xb4] = 0;
    self[0xb5] = 1;
    self[0xb6] = 1;
    StoreI32(self + 0xb8, 1000);
    StoreI32(self + 0xbc, 0);
    StoreI32(self + 0xc0, 11);
    StoreI32(self + 0xc4, -1);
    StoreI32(self + 0xc8, -1);
    StoreI32(self + 0xcc, -1);
    StoreI32(self + 0xd0, 0);
    self[0xd4] = 1;
    self[0xd5] = 1;
    self[0xd6] = 0;
    StoreI32(self + 0xd8, -1);
    StoreI32(self + 0xdc, -1);
    self[0xe0] = 0;
    self[0xe1] = 0;
    self[0xe2] = 0;
    StoreI32(self + 0xe4, 0);
    StoreI32(self + 0xe8, 0);
    self[0xec] = 0;
    StoreI32(self + 0xf0, -1);
    StoreI32(self + 0xf4, -1);
    StoreI32(self + 0xf8, 0);
    StoreI32(self + 0xfc, -1);
    self[0x100] = 0;
    StoreFloat(self + 0x104, 0.5f);
    StoreI32(self + 0x108, 3);
    StoreI32(self + 0x10c, 1);
    StoreI32(self + 0x110, -1);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A230C0  (binary VA: 0xa230c0)
// Implements: xmldata::structures::StockItemsExtraSchema::Init() (stock_items.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A230C0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, -1);
    StoreCStr(self + 0x0c, kEmptyString);
    StoreCStr(self + 0x10, kEmptyString);
    StoreCStr(self + 0x14, kEmptyString);
    StoreCStr(self + 0x18, kEmptyString);
    StoreI32(self + 0x1c, 0);
    StoreI32(self + 0x20, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A23100  (binary VA: 0xa23100)
// Implements: xmldata::structures::StockSection::Init() (stocks.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A23100(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, -1);
    StoreI32(self + 0x0c, -1);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    StoreCStr(self + 0x18, "hud_placeholder");
    StoreI32(self + 0x1c, 210);
    StoreI32(self + 0x20, 420);
    StoreI32(self + 0x24, 5750);
    StoreI32(self + 0x28, 2106);
    StoreI32(self + 0x2c, 2500);
    StoreI32(self + 0x30, 135);
    StoreI32(self + 0x34, 1350);
    StoreI32(self + 0x38, -1);
    StoreI32(self + 0x3c, 459);
    StoreFloat(self + 0x40, 18.7f);
    StoreI32(self + 0x44, 13200);
    StoreI32(self + 0x48, -1);
    self[0x4c] = 0;
    self[0x4d] = 0;
    StoreI32(self + 0x50, -1);
    self[0x54] = 1;
    StoreI32(self + 0x58, -1);
    StoreI32(self + 0x5c, 0);
    StoreI32(self + 0x60, -1);
    StoreI32(self + 0x64, -1);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A231E0  (binary VA: 0xa231e0)
// Implements: xmldata::structures::StocksExtraSchema::Load(StreamBase *) (stocks.xml.bin)
// ----------------------------------------------------------------------------
int sub_A231E0(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A23230  (binary VA: 0xa23230)
// Implements: xmldata::structures::TargetFactor::Init() (targeting_.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A23230(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 1200);
    StoreI32(self + 0x0c, 800);
    StoreI32(self + 0x10, 500);
    StoreI32(self + 0x14, 100);
    StoreI32(self + 0x18, 500);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A23260  (binary VA: 0xa23260)
// Implements: xmldata::structures::TargetFactor::Load(StreamBase *) (targeting_.xml.bin)
// ----------------------------------------------------------------------------
int sub_A23260(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A23380  (binary VA: 0xa23380)
// Implements: xmldata::structures::ThreatFactor::Load(StreamBase *) (targeting_.xml.bin)
// ----------------------------------------------------------------------------
int sub_A23380(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    stream->Read(self + 0x2c, 4);
    stream->Read(self + 0x30, 4);
    stream->Read(self + 0x34, 4);
    stream->Read(self + 0x38, 4);
    stream->Read(self + 0x3c, 4);
    stream->Read(self + 0x40, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A23500  (binary VA: 0xa23500)
// Implements: xmldata::structures::TextureBias::Init() (texture_bias.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A23500(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreCStr(self + 0x0c, kEmptyString);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A23530  (binary VA: 0xa23530)
// Implements: xmldata::structures::WeaponInfoStruct::Init() (types_info.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A23530(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 126);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreCStr(self + 0x14, kEmptyString);
    StoreI32(self + 0x18, 0);
    self[0x1c] = 0;
    self[0x1d] = 0;
    StoreI32(self + 0x20, -1);
    self[0x24] = 0;
    self[0x25] = 0;
    StoreI32(self + 0x28, -1);
    StoreI32(self + 0x2c, 0);
    StoreI32(self + 0x30, 0);
    StoreI32(self + 0x34, 0);
    StoreI32(self + 0x38, 0);
    StoreI32(self + 0x3c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A235B0  (binary VA: 0xa235b0)
// Implements: xmldata::structures::WeaponDeathAnimStruct::Init() (types_info.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A235B0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, kEmptyString);
    StoreI32(self + 0x0c, 0);
    StoreCStr(self + 0x10, kEmptyString);
    StoreI32(self + 0x14, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A235E0  (binary VA: 0xa235e0)
// Implements: xmldata::structures::DoorsAndSeats::Init() (vehicle_doors_and_seats.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A235E0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreCStr(self + 0x10, kEmptyString);
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 0);
    StoreCStr(self + 0x1c, kEmptyString);
    StoreI32(self + 0x20, -1);
    StoreCStr(self + 0x24, kEmptyString);
    StoreI32(self + 0x28, 0);
    StoreI32(self + 0x2c, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A23640  (binary VA: 0xa23640)
// Implements: xmldata::structures::DoorSeatsAndSeatDoorsStruct::Init() (vehicle_doors_and_seats.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A23640(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 0);
    StoreI32(self + 0x0c, 0);
    StoreI32(self + 0x10, 0);
    StoreI32(self + 0x14, 0);
    StoreI32(self + 0x18, 0);
    StoreI32(self + 0x1c, 0);
    StoreI32(self + 0x20, 0);
    StoreI32(self + 0x24, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A23690  (binary VA: 0xa23690)
// Implements: xmldata::structures::VehicleSoundSet::Init() (vehicle_soundsets.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A23690(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreCStr(self + 0x08, "ev_car_impact_small");
    StoreCStr(self + 0x0c, "ev_car_impact_medium");
    StoreCStr(self + 0x10, "ev_car_impact_hard");
    StoreCStr(self + 0x14, kEmptyString);
    StoreCStr(self + 0x18, "ev_car_hit_body_slow");
    StoreCStr(self + 0x1c, "ev_car_hit_body_fast");
    StoreCStr(self + 0x20, "sfx_car_grind");
    StoreCStr(self + 0x24, kEmptyString);
    StoreCStr(self + 0x28, "ev_car_explode");
    StoreCStr(self + 0x2c, "sfx_car_failing");
    StoreCStr(self + 0x30, kEmptyString);
    StoreCStr(self + 0x34, kEmptyString);
    StoreCStr(self + 0x38, "sfx_npc_skid");
    StoreCStr(self + 0x3c, "ev_splash_vehicle");
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A23720  (binary VA: 0xa23720)
// Implements: xmldata::structures::VehicleSteeringSetting::Init() (vehicle_steering_settings.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A23720(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreFloat(self + 0x08, 0.0f);
    StoreFloat(self + 0x0c, 0.0f);
    StoreFloat(self + 0x10, 0.0f);
    StoreFloat(self + 0x14, 0.0f);
    StoreFloat(self + 0x18, 0.0f);
    StoreFloat(self + 0x1c, 0.0f);
    StoreFloat(self + 0x20, 0.0f);
    StoreFloat(self + 0x24, 0.0f);
    StoreFloat(self + 0x28, 0.0f);
    StoreFloat(self + 0x2c, 0.0f);
    StoreFloat(self + 0x30, 0.0f);
    StoreFloat(self + 0x34, 0.0f);
    StoreFloat(self + 0x38, 0.0f);
    StoreFloat(self + 0x3c, 0.0f);
    StoreFloat(self + 0x40, 0.5f);
    StoreFloat(self + 0x44, 0.5f);
    StoreFloat(self + 0x48, 0.0f);
    StoreFloat(self + 0x4c, 0.0f);
    StoreFloat(self + 0x50, 1.0f);
    StoreFloat(self + 0x54, 1.0f);
    StoreFloat(self + 0x58, 0.0f);
    StoreFloat(self + 0x5c, 1.0f);
    StoreFloat(self + 0x60, 1.0f);
    StoreFloat(self + 0x64, 0.5f);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A23780  (binary VA: 0xa23780)
// Implements: xmldata::structures::VehicleSteeringSetting::Load(StreamBase *) (vehicle_steering_settings.xml.bin)
// ----------------------------------------------------------------------------
int sub_A23780(uint8_t *self, void *streamRaw)
{
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    stream->Read(self + 0x2c, 4);
    stream->Read(self + 0x30, 4);
    stream->Read(self + 0x34, 4);
    stream->Read(self + 0x38, 4);
    stream->Read(self + 0x3c, 4);
    stream->Read(self + 0x40, 4);
    stream->Read(self + 0x44, 4);
    stream->Read(self + 0x48, 4);
    stream->Read(self + 0x4c, 4);
    stream->Read(self + 0x50, 4);
    stream->Read(self + 0x54, 4);
    stream->Read(self + 0x58, 4);
    stream->Read(self + 0x5c, 4);
    stream->Read(self + 0x60, 4);
    stream->Read(self + 0x64, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A239D0  (binary VA: 0xa239d0)
// Implements: xmldata::structures::StructExample::Init() (xmldata_example.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A239D0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    self[0x04] = 0; // m_isLoaded
    StoreI32(self + 0x08, 666);
    StoreFloat(self + 0x0c, 3.14f);
    self[0x10] = 0;
    StoreI32(self + 0x14, -16711936);
    StoreI32(self + 0x18, 33);
    StoreI32(self + 0x1c, 0);
    StoreI32(self + 0x20, 6);
    StoreI32(self + 0x24, 50);
    StoreFloat(self + 0x28, 0.5f);
    StoreCStr(self + 0x2c, "hello world");
    StoreI32(self + 0x30, 40970);
    StoreI32(self + 0x34, -1);
    StoreI32(self + 0x38, -1);
    StoreI32(self + 0x3c, 0);
    StoreI32(self + 0x40, 0);
    StoreI32(self + 0x44, 0);
    StoreI32(self + 0x48, 0);
    StoreI32(self + 0x4c, 0);
    StoreI32(self + 0x50, 0);
    StoreI32(self + 0x54, 0);
    StoreI32(self + 0x58, 0);
    StoreI32(self + 0x5c, 0);
    StoreI32(self + 0x60, 0);
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A23C20  (binary VA: 0xa23c20)
// Implements: xmldata::structures::VehicleSoundSet::Load(StreamBase *) (vehicle_soundsets.xml.bin)
// ----------------------------------------------------------------------------
int sub_A23C20(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    ReadString(stream, self + 0x14);
    ReadString(stream, self + 0x18);
    ReadString(stream, self + 0x1c);
    ReadString(stream, self + 0x20);
    ReadString(stream, self + 0x24);
    ReadString(stream, self + 0x28);
    ReadString(stream, self + 0x2c);
    ReadString(stream, self + 0x30);
    ReadString(stream, self + 0x34);
    ReadString(stream, self + 0x38);
    ReadString(stream, self + 0x3c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A24090  (binary VA: 0xa24090)
// Implements: xmldata::structures::SpawnGroupName::Load(StreamBase *) (spawn_groups.xml.bin)
// ----------------------------------------------------------------------------
int sub_A24090(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A24130  (binary VA: 0xa24130)
// Implements: xmldata::structures::Race::Load(StreamBase *) (races.xml.bin)
// ----------------------------------------------------------------------------
int sub_A24130(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A24260  (binary VA: 0xa24260)
// Implements: xmldata::structures::PhysicsRenameFile::Load(StreamBase *) (physics_export.xml.bin)
// ----------------------------------------------------------------------------
int sub_A24260(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A24300  (binary VA: 0xa24300)
// Implements: xmldata::structures::ParamSet::Load(StreamBase *) (parametric_controllers.xml.bin)
// ----------------------------------------------------------------------------
int sub_A24300(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    ReadString(stream, self + 0x14);
    ReadString(stream, self + 0x18);
    ReadString(stream, self + 0x1c);
    ReadString(stream, self + 0x20);
    ReadString(stream, self + 0x24);
    ReadString(stream, self + 0x28);
    ReadString(stream, self + 0x2c);
    ReadString(stream, self + 0x30);
    ReadString(stream, self + 0x34);
    ReadString(stream, self + 0x38);
    ReadString(stream, self + 0x3c);
    ReadString(stream, self + 0x40);
    ReadString(stream, self + 0x44);
    ReadString(stream, self + 0x48);
    ReadString(stream, self + 0x4c);
    ReadString(stream, self + 0x50);
    ReadString(stream, self + 0x54);
    ReadString(stream, self + 0x58);
    ReadString(stream, self + 0x5c);
    ReadString(stream, self + 0x60);
    ReadString(stream, self + 0x64);
    ReadString(stream, self + 0x68);
    ReadString(stream, self + 0x6c);
    ReadString(stream, self + 0x70);
    ReadString(stream, self + 0x74);
    ReadString(stream, self + 0x78);
    ReadString(stream, self + 0x7c);
    ReadString(stream, self + 0x80);
    ReadString(stream, self + 0x84);
    ReadString(stream, self + 0x88);
    ReadString(stream, self + 0x8c);
    ReadString(stream, self + 0x90);
    ReadString(stream, self + 0x94);
    ReadString(stream, self + 0x98);
    ReadString(stream, self + 0x9c);
    ReadString(stream, self + 0xa0);
    ReadString(stream, self + 0xa4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A24F80  (binary VA: 0xa24f80)
// Implements: xmldata::structures::PaletteSettings::Load(StreamBase *) (palettes.xml.bin)
// ----------------------------------------------------------------------------
int sub_A24F80(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A25070  (binary VA: 0xa25070)
// Implements: xmldata::structures::NewYearDecorationsSchema0::Load(StreamBase *) (new_year_decorations.xml.bin)
// ----------------------------------------------------------------------------
int sub_A25070(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A25160  (binary VA: 0xa25160)
// Implements: xmldata::structures::MenuTexture::Load(StreamBase *) (menu_constants.xml.bin)
// ----------------------------------------------------------------------------
int sub_A25160(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A25200  (binary VA: 0xa25200)
// Implements: xmldata::structures::MaterialsPreloadEffectsSchema0::Load(StreamBase *) (materials_preload_effects.xml.bin)
// ----------------------------------------------------------------------------
int sub_A25200(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A252F0  (binary VA: 0xa252f0)
// Implements: xmldata::structures::VehicleCover::Load(StreamBase *) (giv_vehicle_cover.xml.bin)
// ----------------------------------------------------------------------------
int sub_A252F0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A253E0  (binary VA: 0xa253e0)
// Implements: xmldata::structures::RealEstateConstants::Load(StreamBase *) (giv_real_estate_definitions.xml.bin)
// ----------------------------------------------------------------------------
int sub_A253E0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A25480  (binary VA: 0xa25480)
// Implements: xmldata::structures::RadioAd::Load(StreamBase *) (giv_radio_blaster_station.xml.bin)
// ----------------------------------------------------------------------------
unsigned int sub_A25480(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadStringArray(stream, self + 0x08, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A25590  (binary VA: 0xa25590)
// Implements: xmldata::structures::SeshatKey::Load(StreamBase *) (giv_online_federation.xml.bin)
// ----------------------------------------------------------------------------
int sub_A25590(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A256C0  (binary VA: 0xa256c0)
// Implements: xmldata::structures::MeleeStrikes::Load(StreamBase *) (giv_melee_strikes.xml.bin)
// ----------------------------------------------------------------------------
int sub_A256C0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadStringArray(stream, self + 0x08, self + 0x0c);
    ReadStringArray(stream, self + 0x10, self + 0x14);
    ReadStringArray(stream, self + 0x18, self + 0x1c);
    ReadStringArray(stream, self + 0x20, self + 0x24);
    ReadStringArray(stream, self + 0x28, self + 0x2c);
    ReadStringArray(stream, self + 0x30, self + 0x34);
    ReadString(stream, self + 0x38);
    ReadString(stream, self + 0x3c);
    ReadString(stream, self + 0x40);
    ReadString(stream, self + 0x44);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A25D70  (binary VA: 0xa25d70)
// Implements: xmldata::structures::VehicleCategory::Load(StreamBase *) (gear_.xml.bin)
// ----------------------------------------------------------------------------
int sub_A25D70(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A25EA0  (binary VA: 0xa25ea0)
// Implements: xmldata::structures::CustomCategory::Load(StreamBase *) (gear_.xml.bin)
// ----------------------------------------------------------------------------
int sub_A25EA0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A25FD0  (binary VA: 0xa25fd0)
// Implements: xmldata::structures::GangBattlesSchema::Load(StreamBase *) (gang_battles.xml.bin)
// ----------------------------------------------------------------------------
int sub_A25FD0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    ReadString(stream, self + 0x14);
    ReadString(stream, self + 0x18);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A26190  (binary VA: 0xa26190)
// Implements: xmldata::structures::CheatScript::Load(StreamBase *) (cheat_scripts.xml.bin)
// ----------------------------------------------------------------------------
int sub_A26190(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    stream->Read(self + 0x14, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A262D0  (binary VA: 0xa262d0)
// Implements: xmldata::structures::CharacterSoundFX::Load(StreamBase *) (character_sfx.xml.bin)
// ----------------------------------------------------------------------------
int sub_A262D0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    ReadString(stream, self + 0x14);
    ReadString(stream, self + 0x18);
    ReadString(stream, self + 0x1c);
    ReadString(stream, self + 0x20);
    ReadString(stream, self + 0x24);
    ReadString(stream, self + 0x28);
    ReadString(stream, self + 0x2c);
    ReadString(stream, self + 0x30);
    ReadString(stream, self + 0x34);
    ReadString(stream, self + 0x38);
    ReadString(stream, self + 0x3c);
    ReadString(stream, self + 0x40);
    ReadString(stream, self + 0x44);
    ReadString(stream, self + 0x48);
    ReadString(stream, self + 0x4c);
    ReadString(stream, self + 0x50);
    ReadString(stream, self + 0x54);
    ReadString(stream, self + 0x58);
    ReadString(stream, self + 0x5c);
    ReadString(stream, self + 0x60);
    ReadString(stream, self + 0x64);
    ReadString(stream, self + 0x68);
    ReadString(stream, self + 0x6c);
    ReadString(stream, self + 0x70);
    ReadString(stream, self + 0x74);
    ReadString(stream, self + 0x78);
    ReadString(stream, self + 0x7c);
    ReadString(stream, self + 0x80);
    ReadString(stream, self + 0x84);
    ReadString(stream, self + 0x88);
    ReadString(stream, self + 0x8c);
    ReadString(stream, self + 0x90);
    ReadString(stream, self + 0x94);
    ReadString(stream, self + 0x98);
    ReadString(stream, self + 0x9c);
    ReadString(stream, self + 0xa0);
    ReadString(stream, self + 0xa4);
    ReadString(stream, self + 0xa8);
    ReadString(stream, self + 0xac);
    ReadString(stream, self + 0xb0);
    ReadString(stream, self + 0xb4);
    ReadString(stream, self + 0xb8);
    ReadString(stream, self + 0xbc);
    ReadString(stream, self + 0xc0);
    ReadString(stream, self + 0xc4);
    ReadString(stream, self + 0xc8);
    ReadString(stream, self + 0xcc);
    ReadString(stream, self + 0xd0);
    ReadString(stream, self + 0xd4);
    ReadString(stream, self + 0xd8);
    ReadString(stream, self + 0xdc);
    ReadString(stream, self + 0xe0);
    ReadString(stream, self + 0xe4);
    ReadString(stream, self + 0xe8);
    ReadString(stream, self + 0xec);
    ReadString(stream, self + 0xf0);
    ReadString(stream, self + 0xf4);
    ReadString(stream, self + 0xf8);
    ReadString(stream, self + 0xfc);
    ReadString(stream, self + 0x100);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A276D0  (binary VA: 0xa276d0)
// Implements: xmldata::structures::DoorSeatsAndSeatDoorsStruct::Load(StreamBase *) (vehicle_doors_and_seats.xml.bin)
// ----------------------------------------------------------------------------
int sub_A276D0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    ReadWordArray(stream, self + 0x10, self + 0x14);
    ReadWordArray(stream, self + 0x18, self + 0x1c);
    ReadWordArray(stream, self + 0x20, self + 0x24);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A27900  (binary VA: 0xa27900)
// Implements: xmldata::structures::DoorsAndSeats::Load(StreamBase *) (vehicle_doors_and_seats.xml.bin)
// ----------------------------------------------------------------------------
unsigned int sub_A27900(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadStringArray(stream, self + 0x08, self + 0x0c);
    ReadString(stream, self + 0x10);
    ReadStringArray(stream, self + 0x14, self + 0x18);
    ReadString(stream, self + 0x1c);
    stream->Read(self + 0x20, 4);
    ReadString(stream, self + 0x24);
    ReadStringArray(stream, self + 0x28, self + 0x2c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A27CE0  (binary VA: 0xa27ce0)
// Implements: xmldata::structures::WeaponDeathAnimStruct::Load(StreamBase *) (types_info.xml.bin)
// ----------------------------------------------------------------------------
int sub_A27CE0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    stream->Read(self + 0x0c, 4);
    ReadString(stream, self + 0x10);
    stream->Read(self + 0x14, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A27DF0  (binary VA: 0xa27df0)
// Implements: xmldata::structures::TextureBias::Load(StreamBase *) (texture_bias.xml.bin)
// ----------------------------------------------------------------------------
int sub_A27DF0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    ReadString(stream, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A27EA0  (binary VA: 0xa27ea0)
// Implements: xmldata::structures::SpawnEntry::Load(StreamBase *) (spawn_groups.xml.bin)
// ----------------------------------------------------------------------------
int sub_A27EA0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    ReadString(stream, self + 0x0c);
    ReadStringArray(stream, self + 0x10, self + 0x14);
    ReadWordArray(stream, self + 0x18, self + 0x1c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A28090  (binary VA: 0xa28090)
// Implements: xmldata::structures::Skill::Load(StreamBase *) (skills_.xml.bin)
// ----------------------------------------------------------------------------
int sub_A28090(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    ReadWordArray(stream, self + 0x0c, self + 0x10);
    ReadWordArray(stream, self + 0x14, self + 0x18);
    ReadString(stream, self + 0x1c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A28230  (binary VA: 0xa28230)
// Implements: xmldata::structures::RenderRtSettingsSchema2::Load(StreamBase *) (render_rt_settings.xml.bin)
// ----------------------------------------------------------------------------
int sub_A28230(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A282F0  (binary VA: 0xa282f0)
// Implements: xmldata::structures::RenderRtSettingsSchema1::Load(StreamBase *) (render_rt_settings.xml.bin)
// ----------------------------------------------------------------------------
int sub_A282F0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    stream->Read(self + 0x10, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A283C0  (binary VA: 0xa283c0)
// Implements: xmldata::structures::RenderLightzonesSchema::Load(StreamBase *) (render_lightzones.xml.bin)
// ----------------------------------------------------------------------------
int sub_A283C0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    stream->Read(self + 0x10, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A284D0  (binary VA: 0xa284d0)
// Implements: xmldata::structures::SoundMaxPlayback::Load(StreamBase *) (phone_performance_profiles.xml.bin)
// ----------------------------------------------------------------------------
int sub_A284D0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadStringArray(stream, self + 0x08, self + 0x0c);
    ReadWordArray(stream, self + 0x10, self + 0x14);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A28660  (binary VA: 0xa28660)
// Implements: xmldata::structures::NewYearDecorationsSchema1::Load(StreamBase *) (new_year_decorations.xml.bin)
// ----------------------------------------------------------------------------
unsigned int sub_A28660(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    stream->Read(self + 0x10, 4);
    ReadStringArray(stream, self + 0x14, self + 0x18);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A28830  (binary VA: 0xa28830)
// Implements: xmldata::structures::HUDElemGroup::Load(StreamBase *) (menu_hudelementgroup.xml.bin)
// ----------------------------------------------------------------------------
int sub_A28830(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A288F0  (binary VA: 0xa288f0)
// Implements: xmldata::structures::FlashMenuType::Load(StreamBase *) (menu_constants.xml.bin)
// ----------------------------------------------------------------------------
int sub_A288F0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A289C0  (binary VA: 0xa289c0)
// Implements: xmldata::structures::MaterialsPreloadEffectsSchema1::Load(StreamBase *) (materials_preload_effects.xml.bin)
// ----------------------------------------------------------------------------
int sub_A289C0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    stream->Read(self + 0x10, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A28AD0  (binary VA: 0xa28ad0)
// Implements: xmldata::structures::Level::Load(StreamBase *) (levels_.xml.bin)
// ----------------------------------------------------------------------------
int sub_A28AD0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    ReadString(stream, self + 0x10);
    ReadString(stream, self + 0x14);
    ReadWordArray(stream, self + 0x18, self + 0x1c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A28C60  (binary VA: 0xa28c60)
// Implements: xmldata::structures::WeaponPreset::Load(StreamBase *) (giv_weapon_presets.xml.bin)
// ----------------------------------------------------------------------------
int sub_A28C60(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    stream->Read(self + 0x10, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A28D30  (binary VA: 0xa28d30)
// Implements: xmldata::structures::MayhemAction::Load(StreamBase *) (giv_wanted_level.xml.bin)
// ----------------------------------------------------------------------------
int sub_A28D30(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A28DF0  (binary VA: 0xa28df0)
// Implements: xmldata::structures::VehicleCoverList::Load(StreamBase *) (giv_vehicle_cover.xml.bin)
// ----------------------------------------------------------------------------
int sub_A28DF0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A28EB0  (binary VA: 0xa28eb0)
// Implements: xmldata::structures::TeleportZones::Load(StreamBase *) (giv_teleportzones.xml.bin)
// ----------------------------------------------------------------------------
int sub_A28EB0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    ReadString(stream, self + 0x10);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A28F70  (binary VA: 0xa28f70)
// Implements: xmldata::structures::SpawnInputsPreset::Load(StreamBase *) (giv_spawn_manager.xml.bin)
// ----------------------------------------------------------------------------
int sub_A28F70(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    ReadWordArray(stream, self + 0x1c, self + 0x20);
    ReadWordArray(stream, self + 0x24, self + 0x28);
    ReadWordArray(stream, self + 0x2c, self + 0x30);
    ReadWordArray(stream, self + 0x34, self + 0x38);
    ReadWordArray(stream, self + 0x3c, self + 0x40);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A29290  (binary VA: 0xa29290)
// Implements: xmldata::structures::DistrictUpgrades::Load(StreamBase *) (giv_real_estate_definitions.xml.bin)
// ----------------------------------------------------------------------------
int sub_A29290(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    ReadWordArray(stream, self + 0x10, self + 0x14);
    ReadWordArray(stream, self + 0x18, self + 0x1c);
    ReadWordArray(stream, self + 0x20, self + 0x24);
    stream->Read(self + 0x28, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A29480  (binary VA: 0xa29480)
// Implements: xmldata::structures::DistrictUpgradeOrder::Load(StreamBase *) (giv_real_estate_definitions.xml.bin)
// ----------------------------------------------------------------------------
int sub_A29480(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A29540  (binary VA: 0xa29540)
// Implements: xmldata::structures::Properties::Load(StreamBase *) (giv_real_estate.xml.bin)
// ----------------------------------------------------------------------------
int sub_A29540(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    ReadString(stream, self + 0x1c);
    stream->Read(self + 0x20, 4);
    ReadString(stream, self + 0x24);
    stream->Read(self + 0x28, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A296C0  (binary VA: 0xa296c0)
// Implements: xmldata::structures::Districts::Load(StreamBase *) (giv_real_estate.xml.bin)
// ----------------------------------------------------------------------------
int sub_A296C0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    ReadString(stream, self + 0x14);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A297F0  (binary VA: 0xa297f0)
// Implements: xmldata::structures::MoneyTrackerStat::Load(StreamBase *) (giv_player_status.xml.bin)
// ----------------------------------------------------------------------------
int sub_A297F0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    stream->Read(self + 0x0c, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A298A0  (binary VA: 0xa298a0)
// Implements: xmldata::structures::PawnShopOverrideItems::Load(StreamBase *) (giv_pawn_shop.xml.bin)
// ----------------------------------------------------------------------------
int sub_A298A0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A29960  (binary VA: 0xa29960)
// Implements: xmldata::structures::PawnShop::Load(StreamBase *) (giv_pawn_shop.xml.bin)
// ----------------------------------------------------------------------------
int sub_A29960(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    ReadWordArray(stream, self + 0x10, self + 0x14);
    stream->Read(self + 0x18, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A29A60  (binary VA: 0xa29a60)
// Implements: xmldata::structures::HelpMenuContentSections::Load(StreamBase *) (giv_options_help.xml.bin)
// ----------------------------------------------------------------------------
int sub_A29A60(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A29B70  (binary VA: 0xa29b70)
// Implements: xmldata::structures::InAppConstant::Load(StreamBase *) (giv_online_iap.xml.bin)
// ----------------------------------------------------------------------------
int sub_A29B70(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    ReadString(stream, self + 0x14);
    stream->Read(self + 0x18, 4);
    ReadString(stream, self + 0x1c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A29D10  (binary VA: 0xa29d10)
// Implements: xmldata::structures::RewardInfo::Load(StreamBase *) (giv_online_federation.xml.bin)
// ----------------------------------------------------------------------------
int sub_A29D10(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A29DD0  (binary VA: 0xa29dd0)
// Implements: xmldata::structures::Leaderboard::Load(StreamBase *) (giv_online_federation.xml.bin)
// ----------------------------------------------------------------------------
int sub_A29DD0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A29EE0  (binary VA: 0xa29ee0)
// Implements: xmldata::structures::FakedNPC_Friend::Load(StreamBase *) (giv_online_federation.xml.bin)
// ----------------------------------------------------------------------------
int sub_A29EE0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A29FF0  (binary VA: 0xa29ff0)
// Implements: xmldata::structures::SocialFriend::Load(StreamBase *) (giv_online_federation.xml.bin)
// ----------------------------------------------------------------------------
int sub_A29FF0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    stream->Read(self + 0x14, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2A130  (binary VA: 0xa2a130)
// Implements: xmldata::structures::GIV_MissionGiver::Load(StreamBase *) (giv_missions.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2A130(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    ReadString(stream, self + 0x14);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2A270  (binary VA: 0xa2a270)
// Implements: xmldata::structures::MissionLoadout::Load(StreamBase *) (giv_mission_constants.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2A270(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    stream->Read(self + 0x10, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2A340  (binary VA: 0xa2a340)
// Implements: xmldata::structures::PayTableSetting::Load(StreamBase *) (giv_minigames_settings.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2A340(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    ReadString(stream, self + 0x0c);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2A410  (binary VA: 0xa2a410)
// Implements: xmldata::structures::SlotMachineSetting::Load(StreamBase *) (giv_minigames_settings.xml.bin)
// ----------------------------------------------------------------------------
unsigned int sub_A2A410(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    ReadStringArray(stream, self + 0x18, self + 0x1c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2A580  (binary VA: 0xa2a580)
// Implements: xmldata::structures::GivMenuOptionsSchema1::Load(StreamBase *) (giv_menu_options.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2A580(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    ReadString(stream, self + 0x14);
    stream->Read(self + 0x18, 4);
    ReadString(stream, self + 0x1c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2A760  (binary VA: 0xa2a760)
// Implements: xmldata::structures::GivMenuOptionsSchema0::Load(StreamBase *) (giv_menu_options.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2A760(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    ReadWordArray(stream, self + 0x0c, self + 0x10);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2A840  (binary VA: 0xa2a840)
// Implements: xmldata::structures::Language::Load(StreamBase *) (giv_menu_options.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2A840(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    stream->Read(self + 0x0c, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2A8F0  (binary VA: 0xa2a8f0)
// Implements: xmldata::structures::GivLoyaltyPrizesSchema1::Load(StreamBase *) (giv_loyalty_prizes.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2A8F0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2A9B0  (binary VA: 0xa2a9b0)
// Implements: xmldata::structures::BestWeaponSubtype::Load(StreamBase *) (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2A9B0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2AA70  (binary VA: 0xa2aa70)
// Implements: xmldata::structures::InteractionPropertiesPreset::Load(StreamBase *) (giv_interaction_properties.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2AA70(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    ReadWordArray(stream, self + 0x10, self + 0x14);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2ABB0  (binary VA: 0xa2abb0)
// Implements: xmldata::structures::CollectibleInfo::Load(StreamBase *) (giv_collectible.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2ABB0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    ReadString(stream, self + 0x14);
    stream->Read(self + 0x18, 4);
    ReadString(stream, self + 0x1c);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    stream->Read(self + 0x2c, 4);
    stream->Read(self + 0x30, 4);
    ReadString(stream, self + 0x34);
    stream->Read(self + 0x38, 4);
    stream->Read(self + 0x3c, 4);
    stream->Read(self + 0x40, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2AE90  (binary VA: 0xa2ae90)
// Implements: xmldata::structures::AbilitySections::Load(StreamBase *) (giv_abilities.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2AE90(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2AF50  (binary VA: 0xa2af50)
// Implements: xmldata::structures::ReputationLevel::Load(StreamBase *) (factions_.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2AF50(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    ReadWordArray(stream, self + 0x0c, self + 0x10);
    ReadWordArray(stream, self + 0x14, self + 0x18);
    ReadWordArray(stream, self + 0x1c, self + 0x20);
    ReadWordArray(stream, self + 0x24, self + 0x28);
    ReadWordArray(stream, self + 0x2c, self + 0x30);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2B220  (binary VA: 0xa2b220)
// Implements: xmldata::structures::DialogID::Load(StreamBase *) (dialog_sounds.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2B220(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2B2E0  (binary VA: 0xa2b2e0)
// Implements: xmldata::structures::CheatSettingsSchema::Load(StreamBase *) (cheat_settings.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2B2E0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2B3A0  (binary VA: 0xa2b3a0)
// Implements: xmldata::structures::SimpleBatchGenerator::Load(StreamBase *) (batch_generator.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2B3A0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    ReadString(stream, self + 0x14);
    ReadString(stream, self + 0x18);
    ReadString(stream, self + 0x1c);
    ReadString(stream, self + 0x20);
    stream->Read(self + 0x24, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2B610  (binary VA: 0xa2b610)
// Implements: xmldata::structures::BatchGenerator::Load(StreamBase *) (batch_generator.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2B610(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    ReadString(stream, self + 0x14);
    ReadString(stream, self + 0x18);
    ReadString(stream, self + 0x1c);
    ReadString(stream, self + 0x20);
    ReadString(stream, self + 0x24);
    stream->Read(self + 0x28, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2B8D0  (binary VA: 0xa2b8d0)
// Implements: xmldata::structures::WeaponInfoStruct::Load(StreamBase *) (types_info.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2B8D0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    ReadString(stream, self + 0x14);
    stream->Read(self + 0x18, 4);
    ReadBool(stream, self + 0x1c);
    ReadBool(stream, self + 0x1d);
    stream->Read(self + 0x20, 4);
    ReadBool(stream, self + 0x24);
    ReadBool(stream, self + 0x25);
    stream->Read(self + 0x28, 4);
    ReadStringArray(stream, self + 0x2c, self + 0x30);
    ReadStringArray(stream, self + 0x34, self + 0x38);
    stream->Read(self + 0x3c, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2BC40  (binary VA: 0xa2bc40)
// Implements: xmldata::structures::RenderRtSettingsSchema0::Load(StreamBase *) (render_rt_settings.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2BC40(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    ReadBool(stream, self + 0x1c);
    ReadString(stream, self + 0x20);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    stream->Read(self + 0x2c, 4);
    stream->Read(self + 0x30, 4);
    ReadBool(stream, self + 0x34);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2BDD0  (binary VA: 0xa2bdd0)
// Implements: xmldata::structures::MenuControlScheme::Load(StreamBase *) (menu_hudelementgroup.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2BDD0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    ReadString(stream, self + 0x1c);
    ReadBool(stream, self + 0x20);
    ReadBool(stream, self + 0x21);
    stream->Read(self + 0x24, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2BF20  (binary VA: 0xa2bf20)
// Implements: xmldata::structures::Map::Load(StreamBase *) (menu_constants.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2BF20(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadBool(stream, self + 0x0c);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2C040  (binary VA: 0xa2c040)
// Implements: xmldata::structures::MenuConstantsExtraSchema::Load(StreamBase *) (menu_constants.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2C040(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    ReadBool(stream, self + 0x10);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2C150  (binary VA: 0xa2c150)
// Implements: xmldata::structures::Achievement::Load(StreamBase *) (giv_tattoos_trophies.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2C150(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    ReadString(stream, self + 0x10);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    ReadWordArray(stream, self + 0x20, self + 0x24);
    ReadWordArray(stream, self + 0x28, self + 0x2c);
    stream->Read(self + 0x30, 4);
    stream->Read(self + 0x34, 4);
    stream->Read(self + 0x38, 4);
    ReadBool(stream, self + 0x3c);
    ReadWordArray(stream, self + 0x40, self + 0x44);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2C430  (binary VA: 0xa2c430)
// Implements: xmldata::structures::RadioStation::Load(StreamBase *) (giv_radio_blaster_station.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2C430(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadStringArray(stream, self + 0x08, self + 0x0c);
    ReadStringArray(stream, self + 0x10, self + 0x14);
    ReadStringArray(stream, self + 0x18, self + 0x1c);
    ReadString(stream, self + 0x20);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    ReadBool(stream, self + 0x2c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2C7B0  (binary VA: 0xa2c7b0)
// Implements: xmldata::structures::MissionList::Load(StreamBase *) (giv_missions.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2C7B0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    ReadWordArray(stream, self + 0x24, self + 0x28);
    stream->Read(self + 0x2c, 4);
    stream->Read(self + 0x30, 4);
    stream->Read(self + 0x34, 4);
    stream->Read(self + 0x38, 4);
    ReadString(stream, self + 0x3c);
    ReadBool(stream, self + 0x40);
    ReadBool(stream, self + 0x41);
    ReadBool(stream, self + 0x42);
    ReadBool(stream, self + 0x43);
    stream->Read(self + 0x44, 4);
    stream->Read(self + 0x48, 4);
    stream->Read(self + 0x4c, 4);
    stream->Read(self + 0x50, 4);
    stream->Read(self + 0x54, 4);
    stream->Read(self + 0x58, 4);
    stream->Read(self + 0x5c, 4);
    stream->Read(self + 0x60, 4);
    stream->Read(self + 0x64, 4);
    ReadStringArray(stream, self + 0x68, self + 0x6c);
    ReadStringArray(stream, self + 0x70, self + 0x74);
    ReadStringArray(stream, self + 0x78, self + 0x7c);
    ReadString(stream, self + 0x80);
    ReadBool(stream, self + 0x84);
    ReadBool(stream, self + 0x85);
    ReadBool(stream, self + 0x86);
    ReadBool(stream, self + 0x87);
    ReadBool(stream, self + 0x88);
    ReadString(stream, self + 0x8c);
    ReadBool(stream, self + 0x90);
    ReadWordArray(stream, self + 0x94, self + 0x98);
    stream->Read(self + 0x9c, 4);
    ReadString(stream, self + 0xa0);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2D010  (binary VA: 0xa2d010)
// Implements: xmldata::structures::Dialog::Load(StreamBase *) (dialogs_.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2D010(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    ReadBool(stream, self + 0x14);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    ReadBool(stream, self + 0x20);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    ReadString(stream, self + 0x2c);
    ReadString(stream, self + 0x30);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2D1C0  (binary VA: 0xa2d1c0)
// Implements: xmldata::structures::StructExample::Load(StreamBase *) (xmldata_example.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2D1C0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    ReadBool(stream, self + 0x10);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    ReadString(stream, self + 0x2c);
    stream->Read(self + 0x30, 4);
    stream->Read(self + 0x34, 4);
    stream->Read(self + 0x38, 4);
    ReadWordArray(stream, self + 0x3c, self + 0x40);
    ReadWordArray(stream, self + 0x44, self + 0x48);
    ReadWordArray(stream, self + 0x4c, self + 0x50);
    ReadWordArray(stream, self + 0x54, self + 0x58);
    ReadWordArray(stream, self + 0x5c, self + 0x60);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2D5E0  (binary VA: 0xa2d5e0)
// Implements: xmldata::structures::StockSection::Load(StreamBase *) (stocks.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2D5E0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    ReadWordArray(stream, self + 0x10, self + 0x14);
    ReadString(stream, self + 0x18);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    stream->Read(self + 0x2c, 4);
    stream->Read(self + 0x30, 4);
    stream->Read(self + 0x34, 4);
    stream->Read(self + 0x38, 4);
    stream->Read(self + 0x3c, 4);
    stream->Read(self + 0x40, 4);
    stream->Read(self + 0x44, 4);
    stream->Read(self + 0x48, 4);
    ReadBool(stream, self + 0x4c);
    ReadBool(stream, self + 0x4d);
    stream->Read(self + 0x50, 4);
    ReadBool(stream, self + 0x54);
    stream->Read(self + 0x58, 4);
    stream->Read(self + 0x5c, 4);
    stream->Read(self + 0x60, 4);
    stream->Read(self + 0x64, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2D910  (binary VA: 0xa2d910)
// Implements: xmldata::structures::StockItemsExtraSchema::Load(StreamBase *) (stock_items.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2D910(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    ReadString(stream, self + 0x14);
    ReadString(stream, self + 0x18);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2DAD0  (binary VA: 0xa2dad0)
// Implements: xmldata::structures::StockItem::Load(StreamBase *) (stock_items.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2DAD0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    ReadString(stream, self + 0x14);
    stream->Read(self + 0x18, 4);
    ReadBool(stream, self + 0x1c);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    stream->Read(self + 0x2c, 4);
    stream->Read(self + 0x30, 4);
    stream->Read(self + 0x34, 4);
    stream->Read(self + 0x38, 4);
    stream->Read(self + 0x3c, 4);
    stream->Read(self + 0x40, 4);
    stream->Read(self + 0x44, 4);
    stream->Read(self + 0x48, 4);
    ReadString(stream, self + 0x4c);
    stream->Read(self + 0x50, 4);
    stream->Read(self + 0x54, 4);
    stream->Read(self + 0x58, 4);
    stream->Read(self + 0x5c, 4);
    ReadStringArray(stream, self + 0x60, self + 0x64);
    ReadString(stream, self + 0x68);
    ReadString(stream, self + 0x6c);
    stream->Read(self + 0x70, 4);
    stream->Read(self + 0x74, 4);
    stream->Read(self + 0x78, 4);
    stream->Read(self + 0x7c, 4);
    stream->Read(self + 0x80, 4);
    ReadString(stream, self + 0x84);
    ReadWordArray(stream, self + 0x88, self + 0x8c);
    ReadWordArray(stream, self + 0x90, self + 0x94);
    stream->Read(self + 0x98, 4);
    stream->Read(self + 0x9c, 4);
    stream->Read(self + 0xa0, 4);
    stream->Read(self + 0xa4, 4);
    ReadBool(stream, self + 0xa8);
    ReadBool(stream, self + 0xa9);
    stream->Read(self + 0xac, 4);
    stream->Read(self + 0xb0, 4);
    ReadBool(stream, self + 0xb4);
    ReadBool(stream, self + 0xb5);
    ReadBool(stream, self + 0xb6);
    stream->Read(self + 0xb8, 4);
    stream->Read(self + 0xbc, 4);
    stream->Read(self + 0xc0, 4);
    stream->Read(self + 0xc4, 4);
    stream->Read(self + 0xc8, 4);
    stream->Read(self + 0xcc, 4);
    stream->Read(self + 0xd0, 4);
    ReadBool(stream, self + 0xd4);
    ReadBool(stream, self + 0xd5);
    ReadBool(stream, self + 0xd6);
    stream->Read(self + 0xd8, 4);
    stream->Read(self + 0xdc, 4);
    ReadBool(stream, self + 0xe0);
    ReadBool(stream, self + 0xe1);
    ReadBool(stream, self + 0xe2);
    stream->Read(self + 0xe4, 4);
    stream->Read(self + 0xe8, 4);
    ReadBool(stream, self + 0xec);
    stream->Read(self + 0xf0, 4);
    stream->Read(self + 0xf4, 4);
    stream->Read(self + 0xf8, 4);
    stream->Read(self + 0xfc, 4);
    ReadBool(stream, self + 0x100);
    stream->Read(self + 0x104, 4);
    stream->Read(self + 0x108, 4);
    stream->Read(self + 0x10c, 4);
    stream->Read(self + 0x110, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2E500  (binary VA: 0xa2e500)
// Implements: xmldata::structures::PhysicsExport::Load(StreamBase *) (physics_export.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2E500(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    ReadWordArray(stream, self + 0x14, self + 0x18);
    stream->Read(self + 0x1c, 4);
    ReadString(stream, self + 0x20);
    stream->Read(self + 0x24, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2E730  (binary VA: 0xa2e730)
// Implements: xmldata::structures::physicsObject::Load(StreamBase *) (physics.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2E730(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    stream->Read(self + 0x2c, 4);
    stream->Read(self + 0x30, 4);
    ReadString(stream, self + 0x34);
    stream->Read(self + 0x38, 4);
    stream->Read(self + 0x3c, 4);
    stream->Read(self + 0x40, 4);
    stream->Read(self + 0x44, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2E910  (binary VA: 0xa2e910)
// Implements: xmldata::structures::PerfProfile::Load(StreamBase *) (phone_performance_profiles.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2E910(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    ReadStringArray(stream, self + 0x18, self + 0x1c);
    ReadBool(stream, self + 0x20);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    stream->Read(self + 0x2c, 4);
    stream->Read(self + 0x30, 4);
    ReadBool(stream, self + 0x34);
    stream->Read(self + 0x38, 4);
    stream->Read(self + 0x3c, 4);
    stream->Read(self + 0x40, 4);
    stream->Read(self + 0x44, 4);
    stream->Read(self + 0x48, 4);
    stream->Read(self + 0x4c, 4);
    stream->Read(self + 0x50, 4);
    stream->Read(self + 0x54, 4);
    stream->Read(self + 0x58, 4);
    stream->Read(self + 0x5c, 4);
    stream->Read(self + 0x60, 4);
    stream->Read(self + 0x64, 4);
    stream->Read(self + 0x68, 4);
    stream->Read(self + 0x6c, 4);
    stream->Read(self + 0x70, 4);
    stream->Read(self + 0x74, 4);
    stream->Read(self + 0x78, 4);
    stream->Read(self + 0x7c, 4);
    stream->Read(self + 0x80, 4);
    stream->Read(self + 0x84, 4);
    stream->Read(self + 0x88, 4);
    stream->Read(self + 0x8c, 4);
    ReadBool(stream, self + 0x90);
    ReadBool(stream, self + 0x91);
    ReadBool(stream, self + 0x92);
    ReadBool(stream, self + 0x93);
    ReadBool(stream, self + 0x94);
    ReadBool(stream, self + 0x95);
    stream->Read(self + 0x98, 4);
    ReadBool(stream, self + 0x9c);
    ReadBool(stream, self + 0x9d);
    ReadBool(stream, self + 0x9e);
    ReadBool(stream, self + 0x9f);
    ReadBool(stream, self + 0xa0);
    ReadBool(stream, self + 0xa1);
    ReadBool(stream, self + 0xa2);
    ReadBool(stream, self + 0xa3);
    ReadBool(stream, self + 0xa4);
    ReadBool(stream, self + 0xa5);
    ReadBool(stream, self + 0xa6);
    ReadBool(stream, self + 0xa7);
    stream->Read(self + 0xa8, 4);
    stream->Read(self + 0xac, 4);
    stream->Read(self + 0xb0, 4);
    stream->Read(self + 0xb4, 4);
    stream->Read(self + 0xb8, 4);
    stream->Read(self + 0xbc, 4);
    stream->Read(self + 0xc0, 4);
    stream->Read(self + 0xc4, 4);
    stream->Read(self + 0xc8, 4);
    ReadBool(stream, self + 0xcc);
    ReadBool(stream, self + 0xcd);
    ReadString(stream, self + 0xd0);
    stream->Read(self + 0xd4, 4);
    stream->Read(self + 0xd8, 4);
    stream->Read(self + 0xdc, 4);
    ReadBool(stream, self + 0xe0);
    stream->Read(self + 0xe4, 4);
    ReadBool(stream, self + 0xe8);
    stream->Read(self + 0xec, 4);
    stream->Read(self + 0xf0, 4);
    stream->Read(self + 0xf4, 4);
    ReadBool(stream, self + 0xf8);
    stream->Read(self + 0xfc, 4);
    stream->Read(self + 0x100, 4);
    ReadBool(stream, self + 0x104);
    stream->Read(self + 0x108, 4);
    stream->Read(self + 0x10c, 4);
    stream->Read(self + 0x110, 4);
    stream->Read(self + 0x114, 4);
    ReadBool(stream, self + 0x118);
    ReadBool(stream, self + 0x119);
    stream->Read(self + 0x11c, 4);
    ReadBool(stream, self + 0x120);
    ReadBool(stream, self + 0x121);
    ReadBool(stream, self + 0x122);
    stream->Read(self + 0x124, 4);
    stream->Read(self + 0x128, 4);
    ReadBool(stream, self + 0x12c);
    ReadBool(stream, self + 0x12d);
    stream->Read(self + 0x130, 4);
    stream->Read(self + 0x134, 4);
    stream->Read(self + 0x138, 4);
    ReadBool(stream, self + 0x13c);
    ReadBool(stream, self + 0x13d);
    ReadBool(stream, self + 0x13e);
    ReadBool(stream, self + 0x13f);
    stream->Read(self + 0x140, 4);
    ReadBool(stream, self + 0x144);
    ReadBool(stream, self + 0x145);
    ReadBool(stream, self + 0x146);
    ReadBool(stream, self + 0x147);
    ReadBool(stream, self + 0x148);
    stream->Read(self + 0x14c, 4);
    ReadBool(stream, self + 0x150);
    ReadBool(stream, self + 0x151);
    ReadBool(stream, self + 0x152);
    ReadBool(stream, self + 0x153);
    stream->Read(self + 0x154, 4);
    ReadBool(stream, self + 0x158);
    ReadBool(stream, self + 0x159);
    stream->Read(self + 0x15c, 4);
    ReadBool(stream, self + 0x160);
    ReadBool(stream, self + 0x161);
    stream->Read(self + 0x164, 4);
    stream->Read(self + 0x168, 4);
    stream->Read(self + 0x16c, 4);
    stream->Read(self + 0x170, 4);
    ReadBool(stream, self + 0x174);
    stream->Read(self + 0x178, 4);
    stream->Read(self + 0x17c, 4);
    stream->Read(self + 0x180, 4);
    stream->Read(self + 0x184, 4);
    stream->Read(self + 0x188, 4);
    ReadBool(stream, self + 0x18c);
    ReadString(stream, self + 0x190);
    ReadBool(stream, self + 0x194);
    ReadBool(stream, self + 0x195);
    ReadBool(stream, self + 0x196);
    stream->Read(self + 0x198, 4);
    ReadBool(stream, self + 0x19c);
    ReadBool(stream, self + 0x19d);
    ReadBool(stream, self + 0x19e);
    stream->Read(self + 0x1a0, 4);
    ReadBool(stream, self + 0x1a4);
    ReadBool(stream, self + 0x1a5);
    ReadWordArray(stream, self + 0x1a8, self + 0x1ac);
    ReadWordArray(stream, self + 0x1b0, self + 0x1b4);
    ReadWordArray(stream, self + 0x1b8, self + 0x1bc);
    ReadWordArray(stream, self + 0x1c0, self + 0x1c4);
    ReadWordArray(stream, self + 0x1c8, self + 0x1cc);
    ReadWordArray(stream, self + 0x1d0, self + 0x1d4);
    ReadBool(stream, self + 0x1d8);
    stream->Read(self + 0x1dc, 4);
    ReadBool(stream, self + 0x1e0);
    stream->Read(self + 0x1e4, 4);
    ReadBool(stream, self + 0x1e8);
    stream->Read(self + 0x1ec, 4);
    stream->Read(self + 0x1f0, 4);
    stream->Read(self + 0x1f4, 4);
    stream->Read(self + 0x1f8, 4);
    stream->Read(self + 0x1fc, 4);
    stream->Read(self + 0x200, 4);
    stream->Read(self + 0x204, 4);
    stream->Read(self + 0x208, 4);
    stream->Read(self + 0x20c, 4);
    stream->Read(self + 0x210, 4);
    stream->Read(self + 0x214, 4);
    stream->Read(self + 0x218, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A2FEC0  (binary VA: 0xa2fec0)
// Implements: xmldata::structures::LodDesc::Load(StreamBase *) (lods_.xml.bin)
// ----------------------------------------------------------------------------
int sub_A2FEC0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadBool(stream, self + 0x05); // tail-pad reuse at +0x05
    ReadBool(stream, self + 0x06);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    ReadString(stream, self + 0x10);
    ReadWordArray(stream, self + 0x14, self + 0x18);
    ReadWordArray(stream, self + 0x1c, self + 0x20);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A30110  (binary VA: 0xa30110)
// Implements: xmldata::structures::Location::Load(StreamBase *) (locations_.xml.bin)
// ----------------------------------------------------------------------------
unsigned int sub_A30110(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadBool(stream, self + 0x05); // tail-pad reuse at +0x05
    ReadString(stream, self + 0x08);
    ReadBool(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    ReadString(stream, self + 0x14);
    ReadString(stream, self + 0x18);
    ReadBool(stream, self + 0x1c);
    ReadBool(stream, self + 0x1d);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    stream->Read(self + 0x2c, 4);
    ReadString(stream, self + 0x30);
    ReadString(stream, self + 0x34);
    stream->Read(self + 0x38, 4);
    stream->Read(self + 0x3c, 4);
    stream->Read(self + 0x40, 4);
    stream->Read(self + 0x44, 4);
    stream->Read(self + 0x48, 4);
    stream->Read(self + 0x4c, 4);
    stream->Read(self + 0x50, 4);
    ReadString(stream, self + 0x54);
    ReadStringArray(stream, self + 0x58, self + 0x5c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A305E0  (binary VA: 0xa305e0)
// Implements: xmldata::structures::ProjectileInfo::Load(StreamBase *) (giv_weapon_projectile.xml.bin)
// ----------------------------------------------------------------------------
int sub_A305E0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    stream->Read(self + 0x2c, 4);
    stream->Read(self + 0x30, 4);
    ReadBool(stream, self + 0x34);
    stream->Read(self + 0x38, 4);
    stream->Read(self + 0x3c, 4);
    stream->Read(self + 0x40, 4);
    stream->Read(self + 0x44, 4);
    stream->Read(self + 0x48, 4);
    stream->Read(self + 0x4c, 4);
    stream->Read(self + 0x50, 4);
    ReadBool(stream, self + 0x54);
    stream->Read(self + 0x58, 4);
    stream->Read(self + 0x5c, 4);
    stream->Read(self + 0x60, 4);
    ReadString(stream, self + 0x64);
    ReadString(stream, self + 0x68);
    ReadString(stream, self + 0x6c);
    stream->Read(self + 0x70, 4);
    stream->Read(self + 0x74, 4);
    stream->Read(self + 0x78, 4);
    stream->Read(self + 0x7c, 4);
    ReadBool(stream, self + 0x80);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A309A0  (binary VA: 0xa309a0)
// Implements: xmldata::structures::MountedWeaponInfo::Load(StreamBase *) (giv_weapon_mounted.xml.bin)
// ----------------------------------------------------------------------------
int sub_A309A0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadStringArray(stream, self + 0x08, self + 0x0c);
    ReadString(stream, self + 0x10);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    stream->Read(self + 0x2c, 4);
    stream->Read(self + 0x30, 4);
    stream->Read(self + 0x34, 4);
    stream->Read(self + 0x38, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A30BF0  (binary VA: 0xa30bf0)
// Implements: xmldata::structures::VFXInfo::Load(StreamBase *) (giv_vfx.xml.bin)
// ----------------------------------------------------------------------------
int sub_A30BF0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadBool(stream, self + 0x05); // tail-pad reuse at +0x05
    ReadStringArray(stream, self + 0x08, self + 0x0c);
    ReadBool(stream, self + 0x10);
    ReadBool(stream, self + 0x11);
    ReadWordArray(stream, self + 0x14, self + 0x18);
    ReadBool(stream, self + 0x1c);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    ReadBool(stream, self + 0x28);
    ReadString(stream, self + 0x2c);
    ReadString(stream, self + 0x30);
    ReadString(stream, self + 0x34);
    stream->Read(self + 0x38, 4);
    ReadBool(stream, self + 0x3c);
    ReadBool(stream, self + 0x3d);
    ReadBool(stream, self + 0x3e);
    stream->Read(self + 0x40, 4);
    stream->Read(self + 0x44, 4);
    ReadString(stream, self + 0x48);
    ReadBool(stream, self + 0x4c);
    stream->Read(self + 0x50, 4);
    ReadBool(stream, self + 0x54);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A31070  (binary VA: 0xa31070)
// Implements: xmldata::structures::TreeShaderInfo::Load(StreamBase *) (giv_shaders.xml.bin)
// ----------------------------------------------------------------------------
int sub_A31070(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    ReadWordArray(stream, self + 0x18, self + 0x1c);
    stream->Read(self + 0x20, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A311A0  (binary VA: 0xa311a0)
// Implements: xmldata::structures::ParachuteInfo::Load(StreamBase *) (giv_parachute.xml.bin)
// ----------------------------------------------------------------------------
int sub_A311A0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    stream->Read(self + 0x2c, 4);
    stream->Read(self + 0x30, 4);
    stream->Read(self + 0x34, 4);
    stream->Read(self + 0x38, 4);
    stream->Read(self + 0x3c, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A31350  (binary VA: 0xa31350)
// Implements: xmldata::structures::MenuModel::Load(StreamBase *) (giv_menu_models.xml.bin)
// ----------------------------------------------------------------------------
int sub_A31350(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    ReadString(stream, self + 0x0c);
    ReadString(stream, self + 0x10);
    stream->Read(self + 0x14, 4);
    stream->Read(self + 0x18, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A31470  (binary VA: 0xa31470)
// Implements: xmldata::structures::MaterialInfo::Load(StreamBase *) (giv_material.xml.bin)
// ----------------------------------------------------------------------------
int sub_A31470(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    ReadString(stream, self + 0x10);
    ReadString(stream, self + 0x14);
    ReadString(stream, self + 0x18);
    ReadString(stream, self + 0x1c);
    ReadString(stream, self + 0x20);
    ReadString(stream, self + 0x24);
    ReadString(stream, self + 0x28);
    ReadString(stream, self + 0x2c);
    ReadString(stream, self + 0x30);
    stream->Read(self + 0x34, 4);
    stream->Read(self + 0x38, 4);
    stream->Read(self + 0x3c, 4);
    stream->Read(self + 0x40, 4);
    stream->Read(self + 0x44, 4);
    stream->Read(self + 0x48, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A31820  (binary VA: 0xa31820)
// Implements: xmldata::structures::CrateLoot::Load(StreamBase *) (giv_loot_crate.xml.bin)
// ----------------------------------------------------------------------------
int sub_A31820(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    ReadWordArray(stream, self + 0x10, self + 0x14);
    stream->Read(self + 0x18, 4);
    stream->Read(self + 0x1c, 4);
    stream->Read(self + 0x20, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A319A0  (binary VA: 0xa319a0)
// Implements: xmldata::structures::PaletteChoices::Load(StreamBase *) (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
int sub_A319A0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    ReadWordArray(stream, self + 0x0c, self + 0x10);
    ReadWordArray(stream, self + 0x14, self + 0x18);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A31AF0  (binary VA: 0xa31af0)
// Implements: xmldata::structures::AmmoChoices::Load(StreamBase *) (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
int sub_A31AF0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    ReadWordArray(stream, self + 0x10, self + 0x14);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A31C30  (binary VA: 0xa31c30)
// Implements: xmldata::structures::CashChoices::Load(StreamBase *) (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
int sub_A31C30(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    ReadWordArray(stream, self + 0x10, self + 0x14);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A31D70  (binary VA: 0xa31d70)
// Implements: xmldata::structures::RarityChoices::Load(StreamBase *) (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
int sub_A31D70(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A31E30  (binary VA: 0xa31e30)
// Implements: xmldata::structures::LevelChoices::Load(StreamBase *) (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
int sub_A31E30(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A31EF0  (binary VA: 0xa31ef0)
// Implements: xmldata::structures::MiscChoices::Load(StreamBase *) (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
int sub_A31EF0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A31FB0  (binary VA: 0xa31fb0)
// Implements: xmldata::structures::VehicleChoices::Load(StreamBase *) (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
int sub_A31FB0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A32070  (binary VA: 0xa32070)
// Implements: xmldata::structures::ClothChoices::Load(StreamBase *) (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
int sub_A32070(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A32130  (binary VA: 0xa32130)
// Implements: xmldata::structures::WeaponChoices::Load(StreamBase *) (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
int sub_A32130(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A321F0  (binary VA: 0xa321f0)
// Implements: xmldata::structures::TypeChoices::Load(StreamBase *) (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
int sub_A321F0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadWordArray(stream, self + 0x08, self + 0x0c);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A322B0  (binary VA: 0xa322b0)
// Implements: xmldata::structures::AbilityModel::Load(StreamBase *) (giv_abilities_models.xml.bin)
// ----------------------------------------------------------------------------
int sub_A322B0(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    ReadString(stream, self + 0x08);
    stream->Read(self + 0x0c, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A32360  (binary VA: 0xa32360)
// Implements: xmldata::structures::Abilities::Load(StreamBase *) (giv_abilities.xml.bin)
// ----------------------------------------------------------------------------
int sub_A32360(void *selfRaw, void *streamRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *stream = static_cast<StreamBase *>(streamRaw);
    BeginSchemaLoad(self);
    stream->Read(self + 0x08, 4);
    stream->Read(self + 0x0c, 4);
    stream->Read(self + 0x10, 4);
    stream->Read(self + 0x14, 4);
    ReadWordArray(stream, self + 0x18, self + 0x1c);
    ReadString(stream, self + 0x20);
    stream->Read(self + 0x24, 4);
    stream->Read(self + 0x28, 4);
    stream->Read(self + 0x2c, 4);
    stream->Read(self + 0x30, 4);
    ReadStringArray(stream, self + 0x34, self + 0x38);
    stream->Read(self + 0x3c, 4);
    stream->Read(self + 0x40, 4);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A32850  (binary VA: 0xa32850)
// Implements: xmldata::structures::StructExample::Unload() (xmldata_example.xml.bin)
// ----------------------------------------------------------------------------
void sub_A32850(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x2c);
    FreeArray(self + 0x3c, self + 0x40);
    FreeArray(self + 0x44, self + 0x48);
    FreeArray(self + 0x4c, self + 0x50);
    FreeArray(self + 0x54, self + 0x58);
    FreeArray(self + 0x5c, self + 0x60);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A32930  (binary VA: 0xa32930)
// Implements: xmldata::structures::VehicleSteeringSetting::Unload() (vehicle_steering_settings.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A32930(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A32950  (binary VA: 0xa32950)
// Implements: xmldata::structures::VehicleSoundSet::Unload() (vehicle_soundsets.xml.bin)
// ----------------------------------------------------------------------------
void sub_A32950(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    FreeString(self + 0x14);
    FreeString(self + 0x18);
    FreeString(self + 0x1c);
    FreeString(self + 0x20);
    FreeString(self + 0x24);
    FreeString(self + 0x28);
    FreeString(self + 0x2c);
    FreeString(self + 0x30);
    FreeString(self + 0x34);
    FreeString(self + 0x38);
    FreeString(self + 0x3c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A32AC0  (binary VA: 0xa32ac0)
// Implements: xmldata::structures::DoorSeatsAndSeatDoorsStruct::Unload() (vehicle_doors_and_seats.xml.bin)
// ----------------------------------------------------------------------------
void sub_A32AC0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    FreeArray(self + 0x10, self + 0x14);
    FreeArray(self + 0x18, self + 0x1c);
    FreeArray(self + 0x20, self + 0x24);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A32B70  (binary VA: 0xa32b70)
// Implements: xmldata::structures::DoorsAndSeats::Unload() (vehicle_doors_and_seats.xml.bin)
// ----------------------------------------------------------------------------
void sub_A32B70(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeStringArray(self + 0x08, self + 0x0c);
    FreeString(self + 0x10);
    FreeStringArray(self + 0x14, self + 0x18);
    FreeString(self + 0x1c);
    FreeString(self + 0x24);
    FreeStringArray(self + 0x28, self + 0x2c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A32D00  (binary VA: 0xa32d00)
// Implements: xmldata::structures::WeaponDeathAnimStruct::Unload() (types_info.xml.bin)
// ----------------------------------------------------------------------------
void sub_A32D00(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x10);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A32D70  (binary VA: 0xa32d70)
// Implements: xmldata::structures::WeaponInfoStruct::Unload() (types_info.xml.bin)
// ----------------------------------------------------------------------------
void sub_A32D70(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x14);
    FreeStringArray(self + 0x2c, self + 0x30);
    FreeStringArray(self + 0x34, self + 0x38);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A32E70  (binary VA: 0xa32e70)
// Implements: xmldata::structures::TextureBias::Unload() (texture_bias.xml.bin)
// ----------------------------------------------------------------------------
void sub_A32E70(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A32EC0  (binary VA: 0xa32ec0)
// Implements: xmldata::structures::ThreatFactor::Unload() (targeting_.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A32EC0(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A32EE0  (binary VA: 0xa32ee0)
// Implements: xmldata::structures::TargetFactor::Unload() (targeting_.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A32EE0(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A32F00  (binary VA: 0xa32f00)
// Implements: xmldata::structures::StocksExtraSchema::Unload() (stocks.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A32F00(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A32F20  (binary VA: 0xa32f20)
// Implements: xmldata::structures::StockSection::Unload() (stocks.xml.bin)
// ----------------------------------------------------------------------------
void sub_A32F20(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x10, self + 0x14);
    FreeString(self + 0x18);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A32F90  (binary VA: 0xa32f90)
// Implements: xmldata::structures::StockItemsExtraSchema::Unload() (stock_items.xml.bin)
// ----------------------------------------------------------------------------
void sub_A32F90(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    FreeString(self + 0x14);
    FreeString(self + 0x18);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A33030  (binary VA: 0xa33030)
// Implements: xmldata::structures::StockItem::Unload() (stock_items.xml.bin)
// ----------------------------------------------------------------------------
void sub_A33030(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x14);
    FreeString(self + 0x4c);
    FreeStringArray(self + 0x60, self + 0x64);
    FreeString(self + 0x68);
    FreeString(self + 0x6c);
    FreeString(self + 0x84);
    FreeArray(self + 0x88, self + 0x8c);
    FreeArray(self + 0x90, self + 0x94);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A33190  (binary VA: 0xa33190)
// Implements: xmldata::structures::CustomBonus::Unload() (stock_items.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A33190(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A331B0  (binary VA: 0xa331b0)
// Implements: xmldata::structures::SpawnGroupName::Unload() (spawn_groups.xml.bin)
// ----------------------------------------------------------------------------
void sub_A331B0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A33200  (binary VA: 0xa33200)
// Implements: xmldata::structures::SpawnEntry::Unload() (spawn_groups.xml.bin)
// ----------------------------------------------------------------------------
void sub_A33200(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x0c);
    FreeStringArray(self + 0x10, self + 0x14);
    FreeArray(self + 0x18, self + 0x1c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A332D0  (binary VA: 0xa332d0)
// Implements: xmldata::structures::Skill::Unload() (skills_.xml.bin)
// ----------------------------------------------------------------------------
void sub_A332D0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x0c, self + 0x10);
    FreeArray(self + 0x14, self + 0x18);
    FreeString(self + 0x1c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A33360  (binary VA: 0xa33360)
// Implements: xmldata::structures::RenderRtSettingsSchema2::Unload() (render_rt_settings.xml.bin)
// ----------------------------------------------------------------------------
void sub_A33360(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A333C0  (binary VA: 0xa333c0)
// Implements: xmldata::structures::RenderRtSettingsSchema1::Unload() (render_rt_settings.xml.bin)
// ----------------------------------------------------------------------------
void sub_A333C0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A33420  (binary VA: 0xa33420)
// Implements: xmldata::structures::RenderRtSettingsSchema0::Unload() (render_rt_settings.xml.bin)
// ----------------------------------------------------------------------------
void sub_A33420(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x20);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A33470  (binary VA: 0xa33470)
// Implements: xmldata::structures::RenderLightzonesSchema::Unload() (render_lightzones.xml.bin)
// ----------------------------------------------------------------------------
void sub_A33470(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A334E0  (binary VA: 0xa334e0)
// Implements: xmldata::structures::Race::Unload() (races.xml.bin)
// ----------------------------------------------------------------------------
void sub_A334E0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A33560  (binary VA: 0xa33560)
// Implements: xmldata::structures::PhysicsWorld::Unload() (physics_settings.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A33560(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A33580  (binary VA: 0xa33580)
// Implements: xmldata::structures::PhysicsRenameFile::Unload() (physics_export.xml.bin)
// ----------------------------------------------------------------------------
void sub_A33580(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A335D0  (binary VA: 0xa335d0)
// Implements: xmldata::structures::PhysicsExport::Unload() (physics_export.xml.bin)
// ----------------------------------------------------------------------------
void sub_A335D0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    FreeArray(self + 0x14, self + 0x18);
    FreeString(self + 0x20);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A33680  (binary VA: 0xa33680)
// Implements: xmldata::structures::PhysicRef::Unload() (physics.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A33680(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A336A0  (binary VA: 0xa336a0)
// Implements: xmldata::structures::physicsObject::Unload() (physics.xml.bin)
// ----------------------------------------------------------------------------
void sub_A336A0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x34);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A336F0  (binary VA: 0xa336f0)
// Implements: xmldata::structures::PerfProfile::Unload() (phone_performance_profiles.xml.bin)
// ----------------------------------------------------------------------------
void sub_A336F0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeStringArray(self + 0x18, self + 0x1c);
    FreeString(self + 0xd0);
    FreeString(self + 0x190);
    FreeArray(self + 0x1a8, self + 0x1ac);
    FreeArray(self + 0x1b0, self + 0x1b4);
    FreeArray(self + 0x1b8, self + 0x1bc);
    FreeArray(self + 0x1c0, self + 0x1c4);
    FreeArray(self + 0x1c8, self + 0x1cc);
    FreeArray(self + 0x1d0, self + 0x1d4);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A338C0  (binary VA: 0xa338c0)
// Implements: xmldata::structures::SoundMaxPlayback::Unload() (phone_performance_profiles.xml.bin)
// ----------------------------------------------------------------------------
void sub_A338C0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeStringArray(self + 0x08, self + 0x0c);
    FreeArray(self + 0x10, self + 0x14);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A33970  (binary VA: 0xa33970)
// Implements: xmldata::structures::ParamSet::Unload() (parametric_controllers.xml.bin)
// ----------------------------------------------------------------------------
void sub_A33970(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    FreeString(self + 0x14);
    FreeString(self + 0x18);
    FreeString(self + 0x1c);
    FreeString(self + 0x20);
    FreeString(self + 0x24);
    FreeString(self + 0x28);
    FreeString(self + 0x2c);
    FreeString(self + 0x30);
    FreeString(self + 0x34);
    FreeString(self + 0x38);
    FreeString(self + 0x3c);
    FreeString(self + 0x40);
    FreeString(self + 0x44);
    FreeString(self + 0x48);
    FreeString(self + 0x4c);
    FreeString(self + 0x50);
    FreeString(self + 0x54);
    FreeString(self + 0x58);
    FreeString(self + 0x5c);
    FreeString(self + 0x60);
    FreeString(self + 0x64);
    FreeString(self + 0x68);
    FreeString(self + 0x6c);
    FreeString(self + 0x70);
    FreeString(self + 0x74);
    FreeString(self + 0x78);
    FreeString(self + 0x7c);
    FreeString(self + 0x80);
    FreeString(self + 0x84);
    FreeString(self + 0x88);
    FreeString(self + 0x8c);
    FreeString(self + 0x90);
    FreeString(self + 0x94);
    FreeString(self + 0x98);
    FreeString(self + 0x9c);
    FreeString(self + 0xa0);
    FreeString(self + 0xa4);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A33D50  (binary VA: 0xa33d50)
// Implements: xmldata::structures::ParametricControllersSchema::Unload() (parametric_controllers.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A33D50(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A33D70  (binary VA: 0xa33d70)
// Implements: xmldata::structures::PaletteSettings::Unload() (palettes.xml.bin)
// ----------------------------------------------------------------------------
void sub_A33D70(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A33DE0  (binary VA: 0xa33de0)
// Implements: xmldata::structures::Palette::Unload() (palettes.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A33DE0(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A33E00  (binary VA: 0xa33e00)
// Implements: xmldata::structures::NewYearDecorationsSchema1::Unload() (new_year_decorations.xml.bin)
// ----------------------------------------------------------------------------
void sub_A33E00(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    FreeStringArray(self + 0x14, self + 0x18);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A33EC0  (binary VA: 0xa33ec0)
// Implements: xmldata::structures::NewYearDecorationsSchema0::Unload() (new_year_decorations.xml.bin)
// ----------------------------------------------------------------------------
void sub_A33EC0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A33F30  (binary VA: 0xa33f30)
// Implements: xmldata::structures::MenuTweaker::Unload() (menu_tweakers.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A33F30(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A33F50  (binary VA: 0xa33f50)
// Implements: xmldata::structures::HudTweaker::Unload() (menu_tweakers.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A33F50(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A33F70  (binary VA: 0xa33f70)
// Implements: xmldata::structures::MapTweaker::Unload() (menu_tweakers.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A33F70(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A33F90  (binary VA: 0xa33f90)
// Implements: xmldata::structures::MenuModelSetting::Unload() (menu_settings.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A33F90(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A33FB0  (binary VA: 0xa33fb0)
// Implements: xmldata::structures::MenuControlScheme::Unload() (menu_hudelementgroup.xml.bin)
// ----------------------------------------------------------------------------
void sub_A33FB0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x1c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A34000  (binary VA: 0xa34000)
// Implements: xmldata::structures::HUDElemGroup::Unload() (menu_hudelementgroup.xml.bin)
// ----------------------------------------------------------------------------
void sub_A34000(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A34060  (binary VA: 0xa34060)
// Implements: xmldata::structures::MenuTexture::Unload() (menu_constants.xml.bin)
// ----------------------------------------------------------------------------
void sub_A34060(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A340B0  (binary VA: 0xa340b0)
// Implements: xmldata::structures::Map::Unload() (menu_constants.xml.bin)
// ----------------------------------------------------------------------------
void sub_A340B0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A34100  (binary VA: 0xa34100)
// Implements: xmldata::structures::FlashMenuType::Unload() (menu_constants.xml.bin)
// ----------------------------------------------------------------------------
void sub_A34100(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A34150  (binary VA: 0xa34150)
// Implements: xmldata::structures::MenuConstantsExtraSchema::Unload() (menu_constants.xml.bin)
// ----------------------------------------------------------------------------
void sub_A34150(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A341C0  (binary VA: 0xa341c0)
// Implements: xmldata::structures::MaterialsPreloadEffectsSchema1::Unload() (materials_preload_effects.xml.bin)
// ----------------------------------------------------------------------------
void sub_A341C0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A34230  (binary VA: 0xa34230)
// Implements: xmldata::structures::MaterialsPreloadEffectsSchema0::Unload() (materials_preload_effects.xml.bin)
// ----------------------------------------------------------------------------
void sub_A34230(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A342A0  (binary VA: 0xa342a0)
// Implements: xmldata::structures::LodDesc::Unload() (lods_.xml.bin)
// ----------------------------------------------------------------------------
void sub_A342A0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    FreeString(self + 0x10);
    FreeArray(self + 0x14, self + 0x18);
    FreeArray(self + 0x1c, self + 0x20);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A34350  (binary VA: 0xa34350)
// Implements: xmldata::structures::InfoLod::Unload() (lods_.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A34350(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A34370  (binary VA: 0xa34370)
// Implements: xmldata::structures::Location::Unload() (locations_.xml.bin)
// ----------------------------------------------------------------------------
void sub_A34370(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x10);
    FreeString(self + 0x14);
    FreeString(self + 0x18);
    FreeString(self + 0x30);
    FreeString(self + 0x34);
    FreeString(self + 0x54);
    FreeStringArray(self + 0x58, self + 0x5c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A344A0  (binary VA: 0xa344a0)
// Implements: xmldata::structures::Level::Unload() (levels_.xml.bin)
// ----------------------------------------------------------------------------
void sub_A344A0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x10);
    FreeString(self + 0x14);
    FreeArray(self + 0x18, self + 0x1c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A34530  (binary VA: 0xa34530)
// Implements: xmldata::structures::HighlightStruct::Unload() (highlights_array.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A34530(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A34550  (binary VA: 0xa34550)
// Implements: xmldata::structures::ProjectileInfo::Unload() (giv_weapon_projectile.xml.bin)
// ----------------------------------------------------------------------------
void sub_A34550(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x64);
    FreeString(self + 0x68);
    FreeString(self + 0x6c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A345D0  (binary VA: 0xa345d0)
// Implements: xmldata::structures::WeaponPreset::Unload() (giv_weapon_presets.xml.bin)
// ----------------------------------------------------------------------------
void sub_A345D0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A34630  (binary VA: 0xa34630)
// Implements: xmldata::structures::MountedWeaponInfo::Unload() (giv_weapon_mounted.xml.bin)
// ----------------------------------------------------------------------------
void sub_A34630(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeStringArray(self + 0x08, self + 0x0c);
    FreeString(self + 0x10);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A346E0  (binary VA: 0xa346e0)
// Implements: xmldata::structures::GivWeaponConstantsSchema::Unload() (giv_weapon_constants.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A346E0(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A34700  (binary VA: 0xa34700)
// Implements: xmldata::structures::MayhemAction::Unload() (giv_wanted_level.xml.bin)
// ----------------------------------------------------------------------------
void sub_A34700(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A34780  (binary VA: 0xa34780)
// Implements: xmldata::structures::VFXInfo::Unload() (giv_vfx.xml.bin)
// ----------------------------------------------------------------------------
void sub_A34780(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeStringArray(self + 0x08, self + 0x0c);
    FreeArray(self + 0x14, self + 0x18);
    FreeString(self + 0x2c);
    FreeString(self + 0x30);
    FreeString(self + 0x34);
    FreeString(self + 0x48);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A34890  (binary VA: 0xa34890)
// Implements: xmldata::structures::VehicleCoverList::Unload() (giv_vehicle_cover.xml.bin)
// ----------------------------------------------------------------------------
void sub_A34890(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A348F0  (binary VA: 0xa348f0)
// Implements: xmldata::structures::VehicleCover::Unload() (giv_vehicle_cover.xml.bin)
// ----------------------------------------------------------------------------
void sub_A348F0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A34960  (binary VA: 0xa34960)
// Implements: xmldata::structures::TeleportZones::Unload() (giv_teleportzones.xml.bin)
// ----------------------------------------------------------------------------
void sub_A34960(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x10);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A349B0  (binary VA: 0xa349b0)
// Implements: xmldata::structures::Achievement::Unload() (giv_tattoos_trophies.xml.bin)
// ----------------------------------------------------------------------------
void sub_A349B0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x10);
    FreeArray(self + 0x20, self + 0x24);
    FreeArray(self + 0x28, self + 0x2c);
    FreeArray(self + 0x40, self + 0x44);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A34A60  (binary VA: 0xa34a60)
// Implements: xmldata::structures::VehicleDrivingBehavior::Unload() (giv_steering_behaviors.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A34A60(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A34A80  (binary VA: 0xa34a80)
// Implements: xmldata::structures::NPCSteeringBehavior::Unload() (giv_steering_behaviors.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A34A80(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A34AA0  (binary VA: 0xa34aa0)
// Implements: xmldata::structures::StatCounter::Unload() (giv_stat_counters.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A34AA0(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A34AC0  (binary VA: 0xa34ac0)
// Implements: xmldata::structures::SpawnInfo::Unload() (giv_spawn_manager.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A34AC0(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A34AE0  (binary VA: 0xa34ae0)
// Implements: xmldata::structures::SpawnInputsPreset::Unload() (giv_spawn_manager.xml.bin)
// ----------------------------------------------------------------------------
void sub_A34AE0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x1c, self + 0x20);
    FreeArray(self + 0x24, self + 0x28);
    FreeArray(self + 0x2c, self + 0x30);
    FreeArray(self + 0x34, self + 0x38);
    FreeArray(self + 0x3c, self + 0x40);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A34BB0  (binary VA: 0xa34bb0)
// Implements: xmldata::structures::TreeShaderInfo::Unload() (giv_shaders.xml.bin)
// ----------------------------------------------------------------------------
void sub_A34BB0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x18, self + 0x1c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A34C10  (binary VA: 0xa34c10)
// Implements: xmldata::structures::RespectActions::Unload() (giv_respect.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A34C10(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A34C30  (binary VA: 0xa34c30)
// Implements: xmldata::structures::RespectLevelCurve::Unload() (giv_respect.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A34C30(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A34C50  (binary VA: 0xa34c50)
// Implements: xmldata::structures::LevelUpRewards::Unload() (giv_respect.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A34C50(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A34C70  (binary VA: 0xa34c70)
// Implements: xmldata::structures::PropertySizes::Unload() (giv_real_estate_definitions.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A34C70(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A34C90  (binary VA: 0xa34c90)
// Implements: xmldata::structures::DistrictUpgrades::Unload() (giv_real_estate_definitions.xml.bin)
// ----------------------------------------------------------------------------
void sub_A34C90(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x10, self + 0x14);
    FreeArray(self + 0x18, self + 0x1c);
    FreeArray(self + 0x20, self + 0x24);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A34D20  (binary VA: 0xa34d20)
// Implements: xmldata::structures::DistrictUpgradeOrder::Unload() (giv_real_estate_definitions.xml.bin)
// ----------------------------------------------------------------------------
void sub_A34D20(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A34D80  (binary VA: 0xa34d80)
// Implements: xmldata::structures::RealEstateConstants::Unload() (giv_real_estate_definitions.xml.bin)
// ----------------------------------------------------------------------------
void sub_A34D80(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A34DD0  (binary VA: 0xa34dd0)
// Implements: xmldata::structures::Properties::Unload() (giv_real_estate.xml.bin)
// ----------------------------------------------------------------------------
void sub_A34DD0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x1c);
    FreeString(self + 0x24);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A34E40  (binary VA: 0xa34e40)
// Implements: xmldata::structures::GivRealEstateExtraSchema::Unload() (giv_real_estate.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A34E40(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A34E60  (binary VA: 0xa34e60)
// Implements: xmldata::structures::Districts::Unload() (giv_real_estate.xml.bin)
// ----------------------------------------------------------------------------
void sub_A34E60(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x14);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A34EB0  (binary VA: 0xa34eb0)
// Implements: xmldata::structures::RadioStation::Unload() (giv_radio_blaster_station.xml.bin)
// ----------------------------------------------------------------------------
void sub_A34EB0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeStringArray(self + 0x08, self + 0x0c);
    FreeStringArray(self + 0x10, self + 0x14);
    FreeStringArray(self + 0x18, self + 0x1c);
    FreeString(self + 0x20);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A35010  (binary VA: 0xa35010)
// Implements: xmldata::structures::RadioAd::Unload() (giv_radio_blaster_station.xml.bin)
// ----------------------------------------------------------------------------
void sub_A35010(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeStringArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A350A0  (binary VA: 0xa350a0)
// Implements: xmldata::structures::MoneyTrackerStat::Unload() (giv_player_status.xml.bin)
// ----------------------------------------------------------------------------
void sub_A350A0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A350F0  (binary VA: 0xa350f0)
// Implements: xmldata::structures::PawnShopOverrideItems::Unload() (giv_pawn_shop.xml.bin)
// ----------------------------------------------------------------------------
void sub_A350F0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A35150  (binary VA: 0xa35150)
// Implements: xmldata::structures::PawnShop::Unload() (giv_pawn_shop.xml.bin)
// ----------------------------------------------------------------------------
void sub_A35150(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x10, self + 0x14);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A351B0  (binary VA: 0xa351b0)
// Implements: xmldata::structures::ParachuteInfo::Unload() (giv_parachute.xml.bin)
// ----------------------------------------------------------------------------
void sub_A351B0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A35200  (binary VA: 0xa35200)
// Implements: xmldata::structures::HelpMenuContentSections::Unload() (giv_options_help.xml.bin)
// ----------------------------------------------------------------------------
void sub_A35200(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A35270  (binary VA: 0xa35270)
// Implements: xmldata::structures::HelpMenuCategories::Unload() (giv_options_help.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A35270(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A35290  (binary VA: 0xa35290)
// Implements: xmldata::structures::InAppConstant::Unload() (giv_online_iap.xml.bin)
// ----------------------------------------------------------------------------
void sub_A35290(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    FreeString(self + 0x14);
    FreeString(self + 0x1c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A35330  (binary VA: 0xa35330)
// Implements: xmldata::structures::GivOnlineFederationExtraSchema::Unload() (giv_online_federation.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A35330(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A35350  (binary VA: 0xa35350)
// Implements: xmldata::structures::RewardInfo::Unload() (giv_online_federation.xml.bin)
// ----------------------------------------------------------------------------
void sub_A35350(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A353B0  (binary VA: 0xa353b0)
// Implements: xmldata::structures::SeshatKey::Unload() (giv_online_federation.xml.bin)
// ----------------------------------------------------------------------------
void sub_A353B0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A35430  (binary VA: 0xa35430)
// Implements: xmldata::structures::Leaderboard::Unload() (giv_online_federation.xml.bin)
// ----------------------------------------------------------------------------
void sub_A35430(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A354A0  (binary VA: 0xa354a0)
// Implements: xmldata::structures::FakedNPC_Friend::Unload() (giv_online_federation.xml.bin)
// ----------------------------------------------------------------------------
void sub_A354A0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A35510  (binary VA: 0xa35510)
// Implements: xmldata::structures::SocialFriend::Unload() (giv_online_federation.xml.bin)
// ----------------------------------------------------------------------------
void sub_A35510(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A35590  (binary VA: 0xa35590)
// Implements: xmldata::structures::GivOldUserGiftsSchema::Unload() (giv_old_user_gifts.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A35590(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A355B0  (binary VA: 0xa355b0)
// Implements: xmldata::structures::MissionList::Unload() (giv_missions.xml.bin)
// ----------------------------------------------------------------------------
void sub_A355B0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x24, self + 0x28);
    FreeString(self + 0x3c);
    FreeStringArray(self + 0x68, self + 0x6c);
    FreeStringArray(self + 0x70, self + 0x74);
    FreeStringArray(self + 0x78, self + 0x7c);
    FreeString(self + 0x80);
    FreeString(self + 0x8c);
    FreeArray(self + 0x94, self + 0x98);
    FreeString(self + 0xa0);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A357A0  (binary VA: 0xa357a0)
// Implements: xmldata::structures::ChapterList::Unload() (giv_missions.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A357A0(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A357C0  (binary VA: 0xa357c0)
// Implements: xmldata::structures::GIV_MissionGiver::Unload() (giv_missions.xml.bin)
// ----------------------------------------------------------------------------
void sub_A357C0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    FreeString(self + 0x14);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A35840  (binary VA: 0xa35840)
// Implements: xmldata::structures::RepeatableRewards::Unload() (giv_mission_constants.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A35840(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A35860  (binary VA: 0xa35860)
// Implements: xmldata::structures::TraditionalRewards::Unload() (giv_mission_constants.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A35860(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A35880  (binary VA: 0xa35880)
// Implements: xmldata::structures::MissionTypes::Unload() (giv_mission_constants.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A35880(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A358A0  (binary VA: 0xa358a0)
// Implements: xmldata::structures::MissionSections::Unload() (giv_mission_constants.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A358A0(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A358C0  (binary VA: 0xa358c0)
// Implements: xmldata::structures::RepeatableMissionGroups::Unload() (giv_mission_constants.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A358C0(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A358E0  (binary VA: 0xa358e0)
// Implements: xmldata::structures::MissionLoadout::Unload() (giv_mission_constants.xml.bin)
// ----------------------------------------------------------------------------
void sub_A358E0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A35940  (binary VA: 0xa35940)
// Implements: xmldata::structures::PayTableSetting::Unload() (giv_minigames_settings.xml.bin)
// ----------------------------------------------------------------------------
void sub_A35940(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A35990  (binary VA: 0xa35990)
// Implements: xmldata::structures::SlotMachineSetting::Unload() (giv_minigames_settings.xml.bin)
// ----------------------------------------------------------------------------
void sub_A35990(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeStringArray(self + 0x18, self + 0x1c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A35A20  (binary VA: 0xa35a20)
// Implements: xmldata::structures::GivMenuOptionsSchema1::Unload() (giv_menu_options.xml.bin)
// ----------------------------------------------------------------------------
void sub_A35A20(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    FreeString(self + 0x14);
    FreeString(self + 0x1c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A35AC0  (binary VA: 0xa35ac0)
// Implements: xmldata::structures::GivMenuOptionsSchema0::Unload() (giv_menu_options.xml.bin)
// ----------------------------------------------------------------------------
void sub_A35AC0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x0c, self + 0x10);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A35B20  (binary VA: 0xa35b20)
// Implements: xmldata::structures::Language::Unload() (giv_menu_options.xml.bin)
// ----------------------------------------------------------------------------
void sub_A35B20(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A35B70  (binary VA: 0xa35b70)
// Implements: xmldata::structures::MenuModel::Unload() (giv_menu_models.xml.bin)
// ----------------------------------------------------------------------------
void sub_A35B70(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A35BE0  (binary VA: 0xa35be0)
// Implements: xmldata::structures::MenuFeatureEnability::Unload() (giv_menu_features_enability.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A35BE0(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A35C00  (binary VA: 0xa35c00)
// Implements: xmldata::structures::HudFeatureEnability::Unload() (giv_menu_features_enability.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A35C00(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A35C20  (binary VA: 0xa35c20)
// Implements: xmldata::structures::MeleeStrikes::Unload() (giv_melee_strikes.xml.bin)
// ----------------------------------------------------------------------------
void sub_A35C20(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeStringArray(self + 0x08, self + 0x0c);
    FreeStringArray(self + 0x10, self + 0x14);
    FreeStringArray(self + 0x18, self + 0x1c);
    FreeStringArray(self + 0x20, self + 0x24);
    FreeStringArray(self + 0x28, self + 0x2c);
    FreeStringArray(self + 0x30, self + 0x34);
    FreeString(self + 0x38);
    FreeString(self + 0x3c);
    FreeString(self + 0x40);
    FreeString(self + 0x44);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A35EC0  (binary VA: 0xa35ec0)
// Implements: xmldata::structures::MaterialSetDefinition::Unload() (giv_material.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A35EC0(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A35EE0  (binary VA: 0xa35ee0)
// Implements: xmldata::structures::MaterialInfo::Unload() (giv_material.xml.bin)
// ----------------------------------------------------------------------------
void sub_A35EE0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x10);
    FreeString(self + 0x14);
    FreeString(self + 0x18);
    FreeString(self + 0x1c);
    FreeString(self + 0x20);
    FreeString(self + 0x24);
    FreeString(self + 0x28);
    FreeString(self + 0x2c);
    FreeString(self + 0x30);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A35FE0  (binary VA: 0xa35fe0)
// Implements: xmldata::structures::GivLoyaltyPrizesSchema2::Unload() (giv_loyalty_prizes.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A35FE0(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A36000  (binary VA: 0xa36000)
// Implements: xmldata::structures::GivLoyaltyPrizesSchema1::Unload() (giv_loyalty_prizes.xml.bin)
// ----------------------------------------------------------------------------
void sub_A36000(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A36060  (binary VA: 0xa36060)
// Implements: xmldata::structures::GivLoyaltyPrizesSchema0::Unload() (giv_loyalty_prizes.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A36060(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A36080  (binary VA: 0xa36080)
// Implements: xmldata::structures::CrateLoot::Unload() (giv_loot_crate.xml.bin)
// ----------------------------------------------------------------------------
void sub_A36080(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    FreeArray(self + 0x10, self + 0x14);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A36100  (binary VA: 0xa36100)
// Implements: xmldata::structures::PaletteChoices::Unload() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void sub_A36100(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x0c, self + 0x10);
    FreeArray(self + 0x14, self + 0x18);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A36180  (binary VA: 0xa36180)
// Implements: xmldata::structures::GivLootExtraSchema::Unload() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A36180(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A361A0  (binary VA: 0xa361a0)
// Implements: xmldata::structures::LootTable::Unload() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A361A0(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A361C0  (binary VA: 0xa361c0)
// Implements: xmldata::structures::AmmoChoices::Unload() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void sub_A361C0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    FreeArray(self + 0x10, self + 0x14);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A36240  (binary VA: 0xa36240)
// Implements: xmldata::structures::CashChoices::Unload() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void sub_A36240(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    FreeArray(self + 0x10, self + 0x14);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A362C0  (binary VA: 0xa362c0)
// Implements: xmldata::structures::RarityChoices::Unload() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void sub_A362C0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A36320  (binary VA: 0xa36320)
// Implements: xmldata::structures::LevelChoices::Unload() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void sub_A36320(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A36380  (binary VA: 0xa36380)
// Implements: xmldata::structures::MiscChoices::Unload() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void sub_A36380(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A363E0  (binary VA: 0xa363e0)
// Implements: xmldata::structures::VehicleChoices::Unload() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void sub_A363E0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A36440  (binary VA: 0xa36440)
// Implements: xmldata::structures::ClothChoices::Unload() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void sub_A36440(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A364A0  (binary VA: 0xa364a0)
// Implements: xmldata::structures::WeaponChoices::Unload() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void sub_A364A0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A36500  (binary VA: 0xa36500)
// Implements: xmldata::structures::BestWeaponSubtype::Unload() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void sub_A36500(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A36560  (binary VA: 0xa36560)
// Implements: xmldata::structures::TypeChoices::Unload() (giv_loot.xml.bin)
// ----------------------------------------------------------------------------
void sub_A36560(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A365C0  (binary VA: 0xa365c0)
// Implements: xmldata::structures::InteractionPropertiesPreset::Unload() (giv_interaction_properties.xml.bin)
// ----------------------------------------------------------------------------
void sub_A365C0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    FreeArray(self + 0x10, self + 0x14);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A36640  (binary VA: 0xa36640)
// Implements: xmldata::structures::FadeInfo::Unload() (giv_fadeinfos.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A36640(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A36660  (binary VA: 0xa36660)
// Implements: xmldata::structures::GivDaytimeSchema::Unload() (giv_daytime.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A36660(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A36680  (binary VA: 0xa36680)
// Implements: xmldata::structures::DamageInfoStruct::Unload() (giv_damageinfo.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A36680(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A366A0  (binary VA: 0xa366a0)
// Implements: xmldata::structures::DailyGift::Unload() (giv_daily_gifts.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A366A0(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A366C0  (binary VA: 0xa366c0)
// Implements: xmldata::structures::CollectibleInfo::Unload() (giv_collectible.xml.bin)
// ----------------------------------------------------------------------------
void sub_A366C0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    FreeString(self + 0x14);
    FreeString(self + 0x1c);
    FreeString(self + 0x34);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A36780  (binary VA: 0xa36780)
// Implements: xmldata::structures::AiProperties::Unload() (giv_ai_properties.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A36780(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A367A0  (binary VA: 0xa367a0)
// Implements: xmldata::structures::AbilityModel::Unload() (giv_abilities_models.xml.bin)
// ----------------------------------------------------------------------------
void sub_A367A0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A367F0  (binary VA: 0xa367f0)
// Implements: xmldata::structures::AbilityDefinitions::Unload() (giv_abilities_definitions.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A367F0(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A36810  (binary VA: 0xa36810)
// Implements: xmldata::structures::Abilities::Unload() (giv_abilities.xml.bin)
// ----------------------------------------------------------------------------
void sub_A36810(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x18, self + 0x1c);
    FreeString(self + 0x20);
    FreeStringArray(self + 0x34, self + 0x38);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A368D0  (binary VA: 0xa368d0)
// Implements: xmldata::structures::AbilitySections::Unload() (giv_abilities.xml.bin)
// ----------------------------------------------------------------------------
void sub_A368D0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A36920  (binary VA: 0xa36920)
// Implements: xmldata::structures::SPCosts::Unload() (giv_abilities.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A36920(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A36940  (binary VA: 0xa36940)
// Implements: xmldata::structures::Gear::Unload() (gear_.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A36940(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A36960  (binary VA: 0xa36960)
// Implements: xmldata::structures::VehicleCategory::Unload() (gear_.xml.bin)
// ----------------------------------------------------------------------------
void sub_A36960(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A369E0  (binary VA: 0xa369e0)
// Implements: xmldata::structures::CustomCategory::Unload() (gear_.xml.bin)
// ----------------------------------------------------------------------------
void sub_A369E0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A36A60  (binary VA: 0xa36a60)
// Implements: xmldata::structures::GangBattlesSchema::Unload() (gang_battles.xml.bin)
// ----------------------------------------------------------------------------
void sub_A36A60(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    FreeString(self + 0x14);
    FreeString(self + 0x18);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A36B00  (binary VA: 0xa36b00)
// Implements: xmldata::structures::ReputationLevel::Unload() (factions_.xml.bin)
// ----------------------------------------------------------------------------
void sub_A36B00(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x0c, self + 0x10);
    FreeArray(self + 0x14, self + 0x18);
    FreeArray(self + 0x1c, self + 0x20);
    FreeArray(self + 0x24, self + 0x28);
    FreeArray(self + 0x2c, self + 0x30);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A36BD0  (binary VA: 0xa36bd0)
// Implements: xmldata::structures::Reputation::Unload() (factions_.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A36BD0(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A36BF0  (binary VA: 0xa36bf0)
// Implements: xmldata::structures::Faction::Unload() (factions_.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A36BF0(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A36C10  (binary VA: 0xa36c10)
// Implements: xmldata::structures::Dialog::Unload() (dialogs_.xml.bin)
// ----------------------------------------------------------------------------
void sub_A36C10(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x2c);
    FreeString(self + 0x30);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A36C80  (binary VA: 0xa36c80)
// Implements: xmldata::structures::DialogID::Unload() (dialog_sounds.xml.bin)
// ----------------------------------------------------------------------------
void sub_A36C80(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A36CE0  (binary VA: 0xa36ce0)
// Implements: xmldata::structures::Anim_ID::Unload() (classesanim_id.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A36CE0(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A36D00  (binary VA: 0xa36d00)
// Implements: xmldata::structures::CheatSettingsSchema::Unload() (cheat_settings.xml.bin)
// ----------------------------------------------------------------------------
void sub_A36D00(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeArray(self + 0x08, self + 0x0c);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A36D60  (binary VA: 0xa36d60)
// Implements: xmldata::structures::CheatScript::Unload() (cheat_scripts.xml.bin)
// ----------------------------------------------------------------------------
void sub_A36D60(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A36DE0  (binary VA: 0xa36de0)
// Implements: xmldata::structures::CharacterSoundFX::Unload() (character_sfx.xml.bin)
// ----------------------------------------------------------------------------
void sub_A36DE0(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    FreeString(self + 0x14);
    FreeString(self + 0x18);
    FreeString(self + 0x1c);
    FreeString(self + 0x20);
    FreeString(self + 0x24);
    FreeString(self + 0x28);
    FreeString(self + 0x2c);
    FreeString(self + 0x30);
    FreeString(self + 0x34);
    FreeString(self + 0x38);
    FreeString(self + 0x3c);
    FreeString(self + 0x40);
    FreeString(self + 0x44);
    FreeString(self + 0x48);
    FreeString(self + 0x4c);
    FreeString(self + 0x50);
    FreeString(self + 0x54);
    FreeString(self + 0x58);
    FreeString(self + 0x5c);
    FreeString(self + 0x60);
    FreeString(self + 0x64);
    FreeString(self + 0x68);
    FreeString(self + 0x6c);
    FreeString(self + 0x70);
    FreeString(self + 0x74);
    FreeString(self + 0x78);
    FreeString(self + 0x7c);
    FreeString(self + 0x80);
    FreeString(self + 0x84);
    FreeString(self + 0x88);
    FreeString(self + 0x8c);
    FreeString(self + 0x90);
    FreeString(self + 0x94);
    FreeString(self + 0x98);
    FreeString(self + 0x9c);
    FreeString(self + 0xa0);
    FreeString(self + 0xa4);
    FreeString(self + 0xa8);
    FreeString(self + 0xac);
    FreeString(self + 0xb0);
    FreeString(self + 0xb4);
    FreeString(self + 0xb8);
    FreeString(self + 0xbc);
    FreeString(self + 0xc0);
    FreeString(self + 0xc4);
    FreeString(self + 0xc8);
    FreeString(self + 0xcc);
    FreeString(self + 0xd0);
    FreeString(self + 0xd4);
    FreeString(self + 0xd8);
    FreeString(self + 0xdc);
    FreeString(self + 0xe0);
    FreeString(self + 0xe4);
    FreeString(self + 0xe8);
    FreeString(self + 0xec);
    FreeString(self + 0xf0);
    FreeString(self + 0xf4);
    FreeString(self + 0xf8);
    FreeString(self + 0xfc);
    FreeString(self + 0x100);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A37450  (binary VA: 0xa37450)
// Implements: xmldata::structures::CameraPresetGroup::Unload() (camera_presets_groups.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A37450(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A37470  (binary VA: 0xa37470)
// Implements: xmldata::structures::MasterCamera::Unload() (camera_presets.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A37470(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A37490  (binary VA: 0xa37490)
// Implements: xmldata::structures::SimpleBatchGenerator::Unload() (batch_generator.xml.bin)
// ----------------------------------------------------------------------------
void sub_A37490(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    FreeString(self + 0x14);
    FreeString(self + 0x18);
    FreeString(self + 0x1c);
    FreeString(self + 0x20);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A37560  (binary VA: 0xa37560)
// Implements: xmldata::structures::BatchGenerator::Unload() (batch_generator.xml.bin)
// ----------------------------------------------------------------------------
void sub_A37560(void *selfRaw)
{
    auto *self = static_cast<uint8_t *>(selfRaw);
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return;

    base->m_isLoaded = false;
    FreeString(self + 0x08);
    FreeString(self + 0x0c);
    FreeString(self + 0x10);
    FreeString(self + 0x14);
    FreeString(self + 0x18);
    FreeString(self + 0x1c);
    FreeString(self + 0x20);
    FreeString(self + 0x24);
    base->Init();
}

// ----------------------------------------------------------------------------
// Function: sub_A37650  (binary VA: 0xa37650)
// Implements: xmldata::structures::AnimationDescriptor::Unload() (animationdescriptors.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A37650(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: sub_A37670  (binary VA: 0xa37670)
// Implements: xmldata::structures::AnimationSet::Unload() (animation_sets.xml.bin)
// ----------------------------------------------------------------------------
void *sub_A37670(void *selfRaw)
{
    auto *base = static_cast<xmldata::base_struct *>(selfRaw);
    if (!base->m_isLoaded)
        return selfRaw;

    base->m_isLoaded = false;
    base->Init();
    return selfRaw;
}
