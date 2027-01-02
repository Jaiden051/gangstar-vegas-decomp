#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_DriverCallbackInterface.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" vox::Vox3DGeneralParameters *Vox3DGeneralParameters_Construct(vox::Vox3DGeneralParameters *self);

namespace {

struct SourceListNode {
    SourceListNode *next;  // +0x00
    SourceListNode *prev;  // +0x04
};
static_assert(sizeof(SourceListNode) == 8, "SourceListNode size");

// Verified layout of vox::DriverCallbackInterface (sizeof = 180).
struct DriverCallbackInterfaceLayout {
    uint32_t         vtable;              // +0x00
    pthread_mutex_t *mutex;               // +0x04 (vox::Mutex)
    bool             active;              // +0x08
    uint8_t          pad09[3];            // +0x09..+0x0b
    uint32_t         nextSourceId;        // +0x0c
    SourceListNode   sourceListSentinel;  // +0x10..+0x17
    uint32_t         general3d[27];       // +0x18..+0x83 (Vox3DGeneralParameters)
    uint32_t         listenerPos[3];      // +0x84..+0x8f
    uint32_t         listenerVel[3];      // +0x90..+0x9b
    uint32_t         listenerLookAt[3];   // +0x9c..+0xa7
    uint32_t         listenerUp[3];       // +0xa8..+0xb3
};
static_assert(offsetof(DriverCallbackInterfaceLayout, mutex) == 0x04, "mutex offset");
static_assert(offsetof(DriverCallbackInterfaceLayout, active) == 0x08, "active offset");
static_assert(offsetof(DriverCallbackInterfaceLayout, nextSourceId) == 0x0c, "nextSourceId offset");
static_assert(offsetof(DriverCallbackInterfaceLayout, sourceListSentinel) == 0x10, "sourceListSentinel offset");
static_assert(offsetof(DriverCallbackInterfaceLayout, general3d) == 0x18, "general3d offset");
static_assert(offsetof(DriverCallbackInterfaceLayout, listenerPos) == 0x84, "listenerPos offset");
static_assert(offsetof(DriverCallbackInterfaceLayout, listenerVel) == 0x90, "listenerVel offset");
static_assert(offsetof(DriverCallbackInterfaceLayout, listenerLookAt) == 0x9c, "listenerLookAt offset");
static_assert(offsetof(DriverCallbackInterfaceLayout, listenerUp) == 0xa8, "listenerUp offset");
static_assert(sizeof(DriverCallbackInterfaceLayout) == 180, "DriverCallbackInterfaceLayout size");

constexpr int32_t  kVtableOffsetDestroy       = 0;
constexpr uint32_t kDriverCallbackSourceSize  = 0x270u;

inline float AsFloat(uint32_t bits)
{
    float value = 0.0f;
    std::memcpy(&value, &bits, sizeof(value));
    return value;
}

inline uint32_t AsU32(float value)
{
    uint32_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    return bits;
}

inline int16_t ClampInt16(int32_t sample)
{
    if (sample < -32768)
        return -32768;
    if (sample > 32767)
        return 32767;
    return static_cast<int16_t>(sample);
}

// VoxJsonLinearSerializer internal list-stack layout helpers (offsets +0x0c, +0xc0, +0xc8).
struct JsonBoolListNode {
    JsonBoolListNode *next;  // +0x00
    JsonBoolListNode *prev;  // +0x04
    uint8_t           flag;  // +0x08
};
static_assert(offsetof(JsonBoolListNode, flag) == 0x08, "JsonBoolListNode::flag offset");

inline uint32_t *JsonOstream(uint32_t *serializer) { return serializer + 3; }

inline JsonBoolListNode *JsonFirstStackSentinel(uint32_t *serializer)
{
    return reinterpret_cast<JsonBoolListNode *>(serializer + 48);
}

inline JsonBoolListNode *JsonArrayStackSentinel(uint32_t *serializer)
{
    return reinterpret_cast<JsonBoolListNode *>(serializer + 50);
}

inline void JsonWriteBytes(uint32_t *serializer, const char *str, size_t len)
{
    g4_std_compat::ostream_write(JsonOstream(serializer), str, static_cast<int>(len));
}

inline bool JsonWriteSeparatorIfActive(uint32_t *serializer)
{
    JsonBoolListNode *sentinel = JsonFirstStackSentinel(serializer);
    JsonBoolListNode *head     = sentinel->next;
    if (head == sentinel)
        return false;
    if (head->flag != 0)
        head->flag = 0;
    else
        JsonWriteBytes(serializer, ",", 1);
    return true;
}

inline void JsonPushFlag(JsonBoolListNode *sentinel, uint8_t value)
{
    void *nodeMem = reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(0x0cu)));
    if (reinterpret_cast<uintptr_t>(nodeMem) != static_cast<uintptr_t>(-8))
        reinterpret_cast<JsonBoolListNode *>(nodeMem)->flag = value;
    sub_1901920(nodeMem, sentinel->next);
}

inline bool JsonBeginObject(uint32_t *serializer)
{
    JsonBoolListNode *arraySentinel = JsonArrayStackSentinel(serializer);
    JsonBoolListNode *arrayHead     = arraySentinel->next;
    if (arrayHead != arraySentinel && arrayHead->flag != 0)
    {
        if (!JsonWriteSeparatorIfActive(serializer))
            return false;
    }

    JsonPushFlag(JsonFirstStackSentinel(serializer), 1);
    JsonPushFlag(arraySentinel, 0);
    JsonWriteBytes(serializer, "{", 1);
    return true;
}

inline void JsonEndObject(uint32_t *serializer)
{
    JsonBoolListNode *firstSentinel = JsonFirstStackSentinel(serializer);
    JsonBoolListNode *arraySentinel = JsonArrayStackSentinel(serializer);
    JsonBoolListNode *firstHead     = firstSentinel->next;
    if (firstHead == firstSentinel || arraySentinel->next == arraySentinel)
        return;

    sub_1901940(firstHead);
    opDelete(firstHead);
    JsonBoolListNode *arrayHead = arraySentinel->next;
    sub_1901940(arrayHead);
    opDelete(arrayHead);
    JsonWriteBytes(serializer, "}", 1);
}

inline void JsonWriteKey(uint32_t *serializer, const char *key)
{
    if (!JsonWriteSeparatorIfActive(serializer))
        return;
    JsonWriteBytes(serializer, "\"", 1);
    JsonWriteBytes(serializer, key, std::strlen(key));
    JsonWriteBytes(serializer, "\":", 2);
}

inline void JsonWriteBoolField(uint32_t *serializer, const char *key, bool value)
{
    if (!JsonWriteSeparatorIfActive(serializer))
        return;
    const char *text = value ? "true" : "false";
    JsonWriteBytes(serializer, "\"", 1);
    JsonWriteBytes(serializer, key, std::strlen(key));
    JsonWriteBytes(serializer, "\":", 2);
    JsonWriteBytes(serializer, text, std::strlen(text));
}

inline bool JsonWriteFloatField(uint32_t *serializer, const char *key, float value)
{
    if (!JsonWriteSeparatorIfActive(serializer))
        return false;
    JsonWriteBytes(serializer, "\"", 1);
    JsonWriteBytes(serializer, key, std::strlen(key));
    JsonWriteBytes(serializer, "\":", 2);
    const double asDouble = static_cast<double>(value);
    int64_t bits = 0;
    std::memcpy(&bits, &asDouble, sizeof(bits));
    g4_std::ostream::op_shl_double(JsonOstream(serializer), bits);
    return true;
}

inline void JsonWriteVec3ArrayField(uint32_t *serializer, const char *key, const float *vec)
{
    JsonWriteBytes(serializer, "\"", 1);
    JsonWriteBytes(serializer, key, std::strlen(key));
    JsonWriteBytes(serializer, "\":[", 3);

    int64_t bits0 = 0;
    const double d0 = static_cast<double>(vec[0]);
    std::memcpy(&bits0, &d0, sizeof(bits0));
    uint32_t *s1 = g4_std::ostream::op_shl_double(JsonOstream(serializer), bits0);
    g4_std_compat::ostream_write(s1, ",", 1);

    int64_t bits1 = 0;
    const double d1 = static_cast<double>(vec[1]);
    std::memcpy(&bits1, &d1, sizeof(bits1));
    uint32_t *s2 = g4_std::ostream::op_shl_double(s1, bits1);
    g4_std_compat::ostream_write(s2, ",", 1);

    int64_t bits2 = 0;
    const double d2 = static_cast<double>(vec[2]);
    std::memcpy(&bits2, &d2, sizeof(bits2));
    uint32_t *s3 = g4_std::ostream::op_shl_double(s2, bits2);
    g4_std_compat::ostream_write(s3, "]", 1);
}

inline void SetFloat3DParam(vox::DriverCallbackInterface::Self *self, int paramId, float value)
{
    uint32_t raw = AsU32(value);
    vox::DriverCallbackInterface::Set3DParameter(self, paramId, &raw);
}

inline void SetInt3DParam(vox::DriverCallbackInterface::Self *self, int paramId, uint32_t value)
{
    vox::DriverCallbackInterface::Set3DParameter(self, paramId, &value);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackInterface::Update  (binary VA: 0xffe720)
// Original: vox::DriverCallbackInterface::Update
// ----------------------------------------------------------------------------
void vox::DriverCallbackInterface::Update()
{
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackInterface::DestroyDriverSource  (binary VA: 0xfff020)
// Original: vox::DriverCallbackInterface::DestroyDriverSource
// ----------------------------------------------------------------------------
void vox::DriverCallbackInterface::DestroyDriverSource(
    vox::DriverCallbackInterface::Self *self, vox::DriverSourceInterface::Self *source)
{
    (void)self;
    if (source == nullptr)
        return;

    vox::MiniBusManager::Self *busMgr = vox::MiniBusManager::GetInstance();
    if (busMgr != nullptr)
    {
        // Detach embedded SourceDataGenerator subobject at +0x08 from the minibus mixer.
        auto *sourceWords = reinterpret_cast<uint32_t *>(source);
        vox::MiniBusManager::DetachDataGeneratorFromBus(
            reinterpret_cast<uint32_t *>(busMgr),
            static_cast<int>(reinterpret_cast<uintptr_t>(sourceWords + 2)));
    }

    G4_VCALL<void>(source, kVtableOffsetDestroy);
    VoxFreeInternal(source);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackInterface::SetDSPParameter  (binary VA: 0xfff8b0)
// Original: vox::DriverCallbackInterface::SetDSPParameter
// ----------------------------------------------------------------------------
void vox::DriverCallbackInterface::SetDSPParameter(
    vox::DriverCallbackInterface::Self *self, int paramId, void *value)
{
    (void)self;
    if (paramId != 0)
        return;

    vox::MiniBusManager::Self *busMgr = vox::MiniBusManager::GetInstance();
    if (busMgr != nullptr)
    {
        vox::MiniBusManager::SetBusRoutingVolumeChange(
            static_cast<int>(reinterpret_cast<uintptr_t>(busMgr)),
            static_cast<int>(reinterpret_cast<uintptr_t>(value)));
    }
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackInterface::Construct  (binary VA: 0x1003200)
// Original: vox::DriverCallbackInterface::DriverCallbackInterface
// ----------------------------------------------------------------------------
vox::DriverCallbackInterface::Self *vox::DriverCallbackInterface::Construct(vox::DriverCallbackInterface::Self *self)
{
    auto *driver = reinterpret_cast<DriverCallbackInterfaceLayout *>(self);
    driver->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D4C8));
    vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&driver->mutex));
    driver->active                  = false;
    driver->sourceListSentinel.next = &driver->sourceListSentinel;
    driver->sourceListSentinel.prev = &driver->sourceListSentinel;
    driver->nextSourceId            = 1;

    Vox3DGeneralParameters_Construct(
        reinterpret_cast<vox::Vox3DGeneralParameters *>(driver->general3d));

    std::memset(driver->listenerPos, 0, sizeof(driver->listenerPos));
    std::memset(driver->listenerVel, 0, sizeof(driver->listenerVel));
    std::memset(driver->listenerLookAt, 0, sizeof(driver->listenerLookAt));
    std::memset(driver->listenerUp, 0, sizeof(driver->listenerUp));
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackInterface::ResetStaticBuffers  (binary VA: 0x10032a0)
// Original: vox::DriverCallbackInterface::_ResetStaticBuffers
// ----------------------------------------------------------------------------
void *vox::DriverCallbackInterface::ResetStaticBuffers()
{
    auto *workBuf = reinterpret_cast<void *>(vox::DriverCallbackInterface::m_sWorkBuffer[1]);
    vox::DriverCallbackInterface::m_sWorkBuffer[0] = 0;
    if (workBuf != nullptr)
        VoxFreeInternal(workBuf);
    vox::DriverCallbackInterface::m_sWorkBuffer[1] = 0;

    auto *mixBuf = reinterpret_cast<void *>(vox::DriverCallbackInterface::m_sMixingBuffer[1]);
    vox::DriverCallbackInterface::m_sMixingBuffer[0] = 0;
    void *result = mixBuf;
    if (mixBuf != nullptr)
        result = reinterpret_cast<void *>(static_cast<uintptr_t>(VoxFreeInternal(mixBuf)));
    vox::DriverCallbackInterface::m_sMixingBuffer[1] = 0;
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackInterface::Init  (binary VA: 0x1003310)
// Original: vox::DriverCallbackInterface::Init
// ----------------------------------------------------------------------------
void *vox::DriverCallbackInterface::Init()
{
    return vox::DriverCallbackInterface::ResetStaticBuffers();
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackInterface::Destroy  (binary VA: 0x1003340)
// Original: vox::DriverCallbackInterface::~DriverCallbackInterface
// ----------------------------------------------------------------------------
void vox::DriverCallbackInterface::Destroy(vox::DriverCallbackInterface::Self *self)
{
    auto *driver = reinterpret_cast<DriverCallbackInterfaceLayout *>(self);
    driver->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D4C8));

    vox::Mutex::Lock(&driver->mutex);
    vox::DriverCallbackInterface::ResetStaticBuffers();
    vox::Mutex::Unlock(&driver->mutex);

    SourceListNode *sentinel = &driver->sourceListSentinel;
    SourceListNode *node     = sentinel->next;
    while (node != sentinel)
    {
        SourceListNode *next = node->next;
        VoxFreeInternal(node);
        node = next;
    }

    vox::Mutex::Destroy(&driver->mutex);
    driver->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D5C8));
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackInterface::Destroy_ea10033f0  (binary VA: 0x10033f0)
// Original: vox::DriverCallbackInterface::~DriverCallbackInterface
// ----------------------------------------------------------------------------
void vox::DriverCallbackInterface::Destroy_ea10033f0(vox::DriverCallbackInterface::Self *self)
{
    vox::DriverCallbackInterface::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackInterface::Update_ea1003430  (binary VA: 0x1003430)
// Original: vox::DriverCallbackInterface::_Update
// ----------------------------------------------------------------------------
void vox::DriverCallbackInterface::Update_ea1003430()
{
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackInterface::Set3DParameter  (binary VA: 0x1003440)
// Original: vox::DriverCallbackInterface::_Set3DParameter
// ----------------------------------------------------------------------------
void vox::DriverCallbackInterface::Set3DParameter(
    vox::DriverCallbackInterface::Self *self, int paramId, uint32_t *value)
{
    auto *driver = reinterpret_cast<DriverCallbackInterfaceLayout *>(self);
    switch (paramId)
    {
        case 0:  driver->general3d[0] = value[0]; break; // doppler_factor
        case 1:  driver->general3d[1] = value[0]; break; // speed_of_sound
        case 2:  driver->general3d[2] = value[0]; break; // distance_model
        case 3:  driver->general3d[3] = value[0]; break; // enable_enhanced_3d
        case 4:
            driver->listenerPos[0] = value[0];
            driver->listenerPos[1] = value[1];
            driver->listenerPos[2] = value[2];
            break;
        case 5:
            driver->listenerVel[0] = value[0];
            driver->listenerVel[1] = value[1];
            driver->listenerVel[2] = value[2];
            break;
        case 6:
            driver->listenerLookAt[0] = value[0];
            driver->listenerLookAt[1] = value[1];
            driver->listenerLookAt[2] = value[2];
            driver->listenerUp[0]     = value[3];
            driver->listenerUp[1]     = value[4];
            driver->listenerUp[2]     = value[5];
            break;
        case 7:  case 8:  case 9:  case 10: case 11: case 12:
        case 13: case 14: case 15: case 16: case 17: case 18:
        case 19: case 20: case 21: case 22: case 23: case 24:
            // Enhanced 3D tweak parameters stored sequentially at general3d[9..26] (+0x3c..+0x80).
            driver->general3d[paramId + 2] = value[0];
            break;
        default:
            break;
    }
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackInterface::Set3DParameter_ea1003660  (binary VA: 0x1003660)
// Original: vox::DriverCallbackInterface::Set3DParameter
// ----------------------------------------------------------------------------
void vox::DriverCallbackInterface::Set3DParameter_ea1003660(
    vox::DriverCallbackInterface::Self *self, int paramId, uint32_t *value)
{
    auto *driver = reinterpret_cast<DriverCallbackInterfaceLayout *>(self);
    vox::Mutex::Lock(&driver->mutex);
    vox::DriverCallbackInterface::Set3DParameter(self, paramId, value);
    vox::Mutex::Unlock(&driver->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackInterface::SetDefaultParameter  (binary VA: 0x10036f0)
// Original: vox::DriverCallbackInterface::SetDefaultParameter
// ----------------------------------------------------------------------------
void vox::DriverCallbackInterface::SetDefaultParameter(vox::DriverCallbackInterface::Self *self)
{
    SetFloat3DParam(self, 0, 1.0f);     // doppler_factor
    SetFloat3DParam(self, 1, 343.3f);   // speed_of_sound
    SetInt3DParam(self, 2, 1u);         // distance_model
    SetInt3DParam(self, 3, 0u);         // enable_enhanced_3d

    uint32_t zeroVec[3] = { 0, 0, 0 };
    vox::DriverCallbackInterface::Set3DParameter(self, 4, zeroVec); // listener_position
    vox::DriverCallbackInterface::Set3DParameter(self, 5, zeroVec); // listener_velocity

    uint32_t defaultOrient[6] = {
        AsU32(0.0f), AsU32(0.0f), AsU32(-1.0f), // lookAt = (0, 0, -1)
        AsU32(0.0f), AsU32(1.0f), AsU32(0.0f)   // up     = (0, 1, 0)
    };
    vox::DriverCallbackInterface::Set3DParameter(self, 6, defaultOrient);

    SetFloat3DParam(self, 7,  0.96f);   // stereo_panning_power
    SetFloat3DParam(self, 8,  0.355f);  // stereo_max_delay_front
    SetFloat3DParam(self, 9,  0.555f);  // stereo_max_delay_back
    SetFloat3DParam(self, 10, 40.0f);   // notch_depth
    SetFloat3DParam(self, 11, -0.5f);   // notch_depth_side
    SetFloat3DParam(self, 12, -0.1f);   // notch_depth_back
    SetFloat3DParam(self, 13, 0.0f);    // notch_depth_distance
    SetFloat3DParam(self, 14, 0.05f);   // notch_width
    SetFloat3DParam(self, 15, 5.0f);    // notch_width_side
    SetFloat3DParam(self, 16, 1.0f);    // notch_width_back
    SetFloat3DParam(self, 17, 0.0f);    // notch_width_distance
    SetFloat3DParam(self, 18, 3.0f);    // distance_width_minimum
    SetFloat3DParam(self, 19, 12.0f);   // distance_width_maximum
    SetFloat3DParam(self, 20, 1.0f);    // distance_width_curve
    SetFloat3DParam(self, 21, 0.0f);    // distance_width_side
    SetFloat3DParam(self, 22, 0.2f);    // distance_width_back
    SetFloat3DParam(self, 23, 1500.0f); // distance_frequency
    SetFloat3DParam(self, 24, 1.0f);    // rolloff_factor
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackInterface::FillBuffer  (binary VA: 0x1003a30)
// Original: vox::DriverCallbackInterface::_FillBuffer
// ----------------------------------------------------------------------------
int vox::DriverCallbackInterface::FillBuffer(
    vox::DriverCallbackInterface::Self *self, int16_t *outBuffer, int frameCount)
{
    const auto *driver = reinterpret_cast<const DriverCallbackInterfaceLayout *>(self);
    const uint32_t *g  = driver->general3d;

    vox::DriverCallbackSourceInterface::Set3DParameters(
        static_cast<int>(driver->listenerPos[0]),
        static_cast<int>(driver->listenerPos[1]),
        static_cast<int>(driver->listenerPos[2]),
        static_cast<int>(driver->listenerVel[0]),
        static_cast<int>(driver->listenerVel[1]),
        static_cast<int>(driver->listenerVel[2]),
        static_cast<int>(driver->listenerLookAt[0]),
        static_cast<int>(driver->listenerLookAt[1]),
        static_cast<int>(driver->listenerLookAt[2]),
        static_cast<int>(driver->listenerUp[0]),
        static_cast<int>(driver->listenerUp[1]),
        static_cast<int>(driver->listenerUp[2]),
        AsFloat(g[0]),
        AsFloat(g[1]),
        static_cast<int>(g[2]),
        static_cast<int>(g[3]),
        static_cast<int>(g[4]),
        static_cast<int>(g[5]),
        static_cast<int>(g[6]),
        static_cast<int>(g[7]),
        static_cast<int>(g[8]),
        static_cast<int>(g[9]),
        static_cast<int>(g[10]),
        static_cast<int>(g[11]),
        static_cast<int>(g[12]),
        static_cast<int>(g[13]),
        static_cast<int>(g[14]),
        static_cast<int>(g[15]),
        static_cast<int>(g[16]),
        static_cast<int>(g[17]),
        static_cast<int>(g[18]),
        static_cast<int>(g[19]),
        static_cast<int>(g[20]),
        static_cast<int>(g[21]),
        static_cast<int>(g[22]),
        static_cast<int>(g[23]),
        static_cast<int>(g[24]),
        static_cast<int>(g[25]),
        static_cast<int>(g[26]));

    const int32_t sampleCount = 2 * frameCount; // stereo interleaved
    int32_t mixCapacity = static_cast<int32_t>(vox::DriverCallbackInterface::m_sMixingBuffer[0]);
    if (frameCount > mixCapacity)
    {
        if (vox::DriverCallbackInterface::m_sMixingBuffer[1] != 0)
            VoxFreeInternal(reinterpret_cast<void *>(vox::DriverCallbackInterface::m_sMixingBuffer[1]));

        const int newBuf = VoxAllocInternal(
            static_cast<size_t>(4 * sampleCount),
            0,
            static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_driver_callback_template.cpp")),
            static_cast<int>(reinterpret_cast<uintptr_t>("_FillBuffer")),
            3955);
        vox::DriverCallbackInterface::m_sMixingBuffer[1] = static_cast<uintptr_t>(newBuf);
        if (newBuf == 0)
        {
            vox::DriverCallbackInterface::m_sMixingBuffer[0] = 0;
            return 0;
        }
        vox::DriverCallbackInterface::m_sMixingBuffer[0] = static_cast<uintptr_t>(frameCount);
        mixCapacity = frameCount;
    }

    if (mixCapacity > 0)
    {
        auto *mixBuf = reinterpret_cast<int32_t *>(vox::DriverCallbackInterface::m_sMixingBuffer[1]);
        std::memset(mixBuf, 0, static_cast<size_t>(4 * sampleCount));

        vox::MiniBusManager::Self *busMgr = vox::MiniBusManager::GetInstance();
        if (busMgr != nullptr)
        {
            vox::MiniBusManager::FillBuffer(
                reinterpret_cast<vox::MiniAuxBus::Self ***>(busMgr), mixBuf, frameCount);
        }

        mixBuf = reinterpret_cast<int32_t *>(vox::DriverCallbackInterface::m_sMixingBuffer[1]);
        for (int32_t i = 0; i < sampleCount; ++i)
            outBuffer[i] = ClampInt16(mixBuf[i]);
    }

    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackInterface::FillBuffer_ea1003c70  (binary VA: 0x1003c70)
// Original: vox::DriverCallbackInterface::FillBuffer
// ----------------------------------------------------------------------------
void vox::DriverCallbackInterface::FillBuffer_ea1003c70(
    vox::DriverCallbackInterface::Self *self, int16_t *outBuffer, int frameCount)
{
    auto *driver = reinterpret_cast<DriverCallbackInterfaceLayout *>(self);
    vox::Mutex::Lock(&driver->mutex);
    if (driver->active)
        vox::DriverCallbackInterface::FillBuffer(self, outBuffer, frameCount);
    vox::Mutex::Unlock(&driver->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackInterface::GetWorkBuffer  (binary VA: 0x1003d10)
// Original: vox::DriverCallbackInterface::GetWorkBuffer
// ----------------------------------------------------------------------------
int *vox::DriverCallbackInterface::GetWorkBuffer(int requiredBytes)
{
    if (static_cast<int32_t>(vox::DriverCallbackInterface::m_sWorkBuffer[0]) < requiredBytes)
    {
        if (vox::DriverCallbackInterface::m_sWorkBuffer[1] != 0)
            VoxFreeInternal(reinterpret_cast<void *>(vox::DriverCallbackInterface::m_sWorkBuffer[1]));

        const int newBuf = VoxAllocInternal(
            static_cast<size_t>(requiredBytes),
            0,
            static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_driver_callback_template.cpp")),
            static_cast<int>(reinterpret_cast<uintptr_t>("GetWorkBuffer")),
            4003);
        vox::DriverCallbackInterface::m_sWorkBuffer[1] = static_cast<uintptr_t>(newBuf);
        vox::DriverCallbackInterface::m_sWorkBuffer[0] = (newBuf != 0) ? static_cast<uintptr_t>(requiredBytes) : 0;
    }

    return reinterpret_cast<int *>(vox::DriverCallbackInterface::m_sWorkBuffer);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackInterface::Serialize  (binary VA: 0x1004770)
// Original: vox::DriverCallbackInterface::Serialize
// ----------------------------------------------------------------------------
int vox::DriverCallbackInterface::Serialize(void *selfRaw, uint32_t *serializer, char flags)
{
    auto *driver = static_cast<DriverCallbackInterfaceLayout *>(selfRaw);
    vox::Mutex::Lock(&driver->mutex);

    if (JsonBeginObject(serializer))
        JsonWriteBoolField(serializer, "active", driver->active);

    if ((flags & 0x01) != 0)
    {
        JsonWriteKey(serializer, "I3DL1");
        JsonBeginObject(serializer);

        if ((flags & 0x02) != 0)
        {
            if (JsonWriteFloatField(serializer, "doppler_factor", AsFloat(driver->general3d[0])))
                JsonWriteFloatField(serializer, "speed_of_sound", AsFloat(driver->general3d[1]));

            const char *distModelStr = reinterpret_cast<const char *>(
                vox::DistanceModelToString(reinterpret_cast<vox::Self *>(static_cast<uintptr_t>(driver->general3d[2]))));
            if (JsonWriteSeparatorIfActive(serializer))
            {
                JsonWriteBytes(serializer, "\"", 1);
                JsonWriteBytes(serializer, "distance_model", 14);
                JsonWriteBytes(serializer, "\":\"", 3);
                if (distModelStr != nullptr)
                {
                    JsonWriteBytes(serializer, distModelStr, std::strlen(distModelStr));
                }
                else
                {
                    auto *iosBase = reinterpret_cast<uint8_t *>(JsonOstream(serializer))
                                  + *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(serializer[3]) - 12);
                    const uint32_t state = *reinterpret_cast<uint32_t *>(iosBase + 20) | 1u;
                    sub_1911530(iosBase, state);
                }
                JsonWriteBytes(serializer, "\"", 1);
            }
        }

        bool listenerAborted = false;
        if ((flags & 0x04) != 0)
        {
            if (!JsonWriteSeparatorIfActive(serializer))
                listenerAborted = true;
            else
            {
                sub_FFFBE0(
                    static_cast<int>(reinterpret_cast<uintptr_t>(serializer)),
                    "listener_position",
                    reinterpret_cast<float *>(driver->listenerPos));

                if (!JsonWriteSeparatorIfActive(serializer))
                    listenerAborted = true;
                else
                {
                    sub_FFFBE0(
                        static_cast<int>(reinterpret_cast<uintptr_t>(serializer)),
                        "listener_velocity",
                        reinterpret_cast<float *>(driver->listenerVel));

                    if (!JsonWriteSeparatorIfActive(serializer))
                        listenerAborted = true;
                    else
                    {
                        JsonWriteVec3ArrayField(
                            serializer, "listener_up", reinterpret_cast<const float *>(driver->listenerUp));

                        if (!JsonWriteSeparatorIfActive(serializer))
                            listenerAborted = true;
                        else
                        {
                            sub_FFFBE0(
                                static_cast<int>(reinterpret_cast<uintptr_t>(serializer)),
                                "listener_lookat",
                                reinterpret_cast<float *>(driver->listenerLookAt));
                        }
                    }
                }
            }
        }

        if (!listenerAborted)
            JsonEndObject(serializer);

        if (driver->general3d[3] != 0 && (flags & 0x08) != 0)
        {
            JsonWriteKey(serializer, "enhanced_3d");
            if (JsonBeginObject(serializer))
            {
                static const char *const kEnhanced3DFieldNames[18] = {
                    "stereo_panning_power",
                    "stereo_max_delay_front",
                    "stereo_max_delay_back",
                    "notch_depth",
                    "notch_depth_side",
                    "notch_depth_back",
                    "notch_depth_distance",
                    "notch_width",
                    "notch_width_side",
                    "notch_width_back",
                    "notch_width_distance",
                    "distance_width_minimum",
                    "distance_width_maximum",
                    "distance_width_curve",
                    "distance_width_side",
                    "distance_width_back",
                    "distance_frequency",
                    "rolloff_factor"
                };

                bool allWritten = true;
                for (int i = 0; i < 18; ++i)
                {
                    if (!JsonWriteFloatField(serializer, kEnhanced3DFieldNames[i], AsFloat(driver->general3d[9 + i])))
                    {
                        allWritten = false;
                        break;
                    }
                }
                if (allWritten)
                    JsonEndObject(serializer);
            }
        }
    }

    if ((flags & 0x10) != 0)
    {
        vox::MiniBusManager::Self *busMgr = vox::MiniBusManager::GetInstance();
        if (busMgr != nullptr)
        {
            JsonWriteKey(serializer, "buses");
            vox::MiniBusManager::Serialize(
                static_cast<int>(reinterpret_cast<uintptr_t>(busMgr)),
                static_cast<int>(reinterpret_cast<uintptr_t>(serializer)));
        }
    }

    JsonEndObject(serializer);
    vox::Mutex::Unlock(&driver->mutex);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackInterface::CreateDriverSource  (binary VA: 0x1006470)
// Original: vox::DriverCallbackInterface::CreateDriverSource
// ----------------------------------------------------------------------------
vox::DriverCallbackSourceInterface::Self *vox::DriverCallbackInterface::CreateDriverSource(
    vox::DriverCallbackInterface::Self *self)
{
    auto *driver = reinterpret_cast<DriverCallbackInterfaceLayout *>(self);
    if (!driver->active)
        return nullptr;

    auto *source = reinterpret_cast<vox::DriverCallbackSourceInterface::Self *>(static_cast<uintptr_t>(VoxAllocInternal(
        kDriverCallbackSourceSize,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_driver_callback_template.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("CreateDriverSource")),
        3573)));
    vox::DriverCallbackSourceInterface::Construct(source, driver->nextSourceId);
    if (source != nullptr)
        ++driver->nextSourceId;
    return source;
}
