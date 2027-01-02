#include "Core/Utils/DecompTypes.h"
#include "vox_data_source.h"

#include <cstddef>
#include <cstdint>

namespace {

struct DataSourceCreationSettingsLayout {
  int32_t streamType;      // +0x00
  int32_t streamParam;     // +0x04
  int32_t decoderType;     // +0x08
  int32_t decoderParam;    // +0x0c
  int32_t loadingFlags;    // +0x10
  int32_t uid;             // +0x14 (-1 = unassigned)
  uint32_t groupId;        // +0x18
  uint32_t priorityBankId; // +0x1c
  uint32_t userDataPtr;    // +0x20
};

static_assert(offsetof(DataSourceCreationSettingsLayout, streamType) == 0x00, "layout mismatch");
static_assert(offsetof(DataSourceCreationSettingsLayout, streamParam) == 0x04, "layout mismatch");
static_assert(offsetof(DataSourceCreationSettingsLayout, decoderType) == 0x08, "layout mismatch");
static_assert(offsetof(DataSourceCreationSettingsLayout, decoderParam) == 0x0c, "layout mismatch");
static_assert(offsetof(DataSourceCreationSettingsLayout, loadingFlags) == 0x10, "layout mismatch");
static_assert(offsetof(DataSourceCreationSettingsLayout, uid) == 0x14, "layout mismatch");
static_assert(offsetof(DataSourceCreationSettingsLayout, groupId) == 0x18, "layout mismatch");
static_assert(offsetof(DataSourceCreationSettingsLayout, priorityBankId) == 0x1c, "layout mismatch");
static_assert(offsetof(DataSourceCreationSettingsLayout, userDataPtr) == 0x20, "layout mismatch");
static_assert(sizeof(DataSourceCreationSettingsLayout) == 0x24, "size mismatch");

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::data_source::CreationSettings::Construct  (binary VA: 0xfdae20)
// Original: vox::data_source::CreationSettings::CreationSettings
// ----------------------------------------------------------------------------
uint32_t * vox::data_source::CreationSettings::Construct(
    uint32_t *selfRaw,
    int streamType,
    int streamParam,
    int decoderType,
    int decoderParam,
    int loadingFlags)
{
  auto *settings = reinterpret_cast<DataSourceCreationSettingsLayout *>(selfRaw);
  settings->streamType = streamType;
  settings->streamParam = streamParam;
  settings->decoderType = decoderType;
  settings->decoderParam = decoderParam;
  settings->loadingFlags = loadingFlags;
  settings->uid = -1;
  settings->groupId = 0;
  settings->priorityBankId = 0;
  settings->userDataPtr = 0;
  return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: vox::data_source::CreationSettings::Construct  (binary VA: 0xfdae70)
// Original: vox::data_source::CreationSettings::CreationSettings
// ----------------------------------------------------------------------------
vox::data_source::CreationSettings::Self * vox::data_source::CreationSettings::Construct(
    vox::data_source::CreationSettings::Self *self)
{
  auto *settings = reinterpret_cast<DataSourceCreationSettingsLayout *>(self);
  settings->streamType = -1;
  settings->streamParam = 0;
  settings->decoderType = -1;
  settings->decoderParam = 0;
  settings->loadingFlags = 0;
  settings->uid = -1;
  settings->groupId = 0;
  settings->priorityBankId = 0;
  settings->userDataPtr = 0;
  return self;
}
