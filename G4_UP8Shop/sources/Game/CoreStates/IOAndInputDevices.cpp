#include "Core/Utils/DecompTypes.h"
#include "Game/CoreStates/IOAndInputDevices.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

namespace {

IFileStream *openGlfFileStream(const char *path)
{
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(8u, 1)));
    IFileStreamGlf *stream = new (mem) IFileStreamGlf();
    volatile int32_t *opened[7];
    uint32_t glfFs = *reinterpret_cast<uint32_t *>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(
            static_cast<uintptr_t>(dword_20DDDC0 + 832)) + 32));
    (*reinterpret_cast<void (**)(volatile int32_t **, uint32_t, char *)>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(glfFs)) + 12)))(
        opened, glfFs, const_cast<char *>(path));
    volatile int32_t *nextRef = opened[0];
    if (nextRef != nullptr)
        __sync_add_and_fetch(nextRef + 1, 1u);
    volatile int32_t *prevRef = stream->m_glfStream;
    stream->m_glfStream = nextRef;
    if (prevRef != nullptr)
        sub_5459C0(prevRef);
    if (opened[0] != nullptr)
        sub_5459C0(opened[0]);
    return stream;
}

void initTouchSlots(TouchScreenBase *self)
{
    self->m_enabled = true;
    self->m_maxActiveTouches = 0;
    TouchSlot *slots = reinterpret_cast<TouchSlot *>(
        static_cast<uintptr_t>(sub_4EBC30(4u * sizeof(TouchSlot), 1)));
    for (int i = 0; i < 4; ++i)
    {
        slots[i].m_isPressed = false;
        slots[i].m_isActive = false;
        slots[i].m_touchId = -1;
    }
    self->m_touchSlots = slots;
    self->m_lastUpdateTime = 0;
}

uint32_t clampAccelLimitBits(float val)
{
    return (val <= 0.0f) ? 0xBFC90FDBu : 0x3FC90FDBu;
}

} // namespace

// ============================================================================
// 1. IStreamBase / IFileStream / IFileStreamGlf
// ============================================================================

void IStreamBase::VerifyLayout()
{
    static_assert(sizeof(IStreamBase) == 0x04, "IStreamBase size mismatch");
    static_assert(alignof(IStreamBase) == 4, "IStreamBase align mismatch");
}

// Binary VA: 0x5e61c0 (D1) / 0x5e7630 (D0)
IStreamBase::~IStreamBase() = default;

void IFileStream::VerifyLayout()
{
    static_assert(sizeof(IFileStream) == 0x04, "IFileStream size mismatch");
    static_assert(alignof(IFileStream) == 4, "IFileStream align mismatch");
}

// Binary VA: 0x5e61e0 (D1) / 0x5e7600 (D0)
IFileStream::~IFileStream() = default;

void IFileStreamGlf::VerifyLayout()
{
    static_assert(sizeof(IFileStreamGlf) == 0x08, "IFileStreamGlf size mismatch");
    static_assert(alignof(IFileStreamGlf) == 4, "IFileStreamGlf align mismatch");
    static_assert(offsetof(IFileStreamGlf, m_glfStream) == 0x04, "IFileStreamGlf::m_glfStream offset mismatch");
}

IFileStreamGlf::IFileStreamGlf()
    : m_glfStream(nullptr)
{
}

// Binary VA: 0x5ebad0 (D1) / 0x5ebb30 (D0)
IFileStreamGlf::~IFileStreamGlf()
{
    volatile int32_t *stream = m_glfStream;
    m_glfStream = nullptr;
    if (stream != nullptr)
    {
        sub_5459C0(stream);
        if (m_glfStream != nullptr)
            sub_5459C0(m_glfStream);
    }
}

// [2] Binary VA: 0x5e6ba0
int64_t IFileStreamGlf::size() const
{
    return G4_VCALL<int>(m_glfStream, 32);
}

// [3] Binary VA: 0x5e6bc0
bool IFileStreamGlf::canRead() const
{
    return true;
}

// [4] Binary VA: 0x5e6bd0
bool IFileStreamGlf::canWrite() const
{
    return false;
}

// [5] Binary VA: 0x5e6be0
int64_t IFileStreamGlf::read(uint8_t *buf, uint64_t count)
{
    return G4_VCALL<int>(
        m_glfStream,
        12,
        buf,
        static_cast<int>(count));
}

// [6] Binary VA: 0x5e6c10
int64_t IFileStreamGlf::write(const uint8_t *buf, uint64_t count)
{
    (void)buf;
    (void)count;
    return 0;
}

// [7] Binary VA: 0x5e6c20
int32_t IFileStreamGlf::seek(uint32_t posLo, uint32_t posHi)
{
    (void)posHi;
    return G4_VCALL<int32_t>(m_glfStream, 24, static_cast<int>(posLo), static_cast<uint32_t>(0));
}

// [8] Binary VA: 0x5e6c50
int64_t IFileStreamGlf::tell() const
{
    return G4_VCALL<int>(m_glfStream, 36);
}

// ============================================================================
// 2. FileSystemBase / FileSystemGlf
// ============================================================================

void FileSystemBase::VerifyLayout()
{
    static_assert(sizeof(FileSystemBase) == 0x04, "FileSystemBase size mismatch");
    static_assert(alignof(FileSystemBase) == 4, "FileSystemBase align mismatch");
}

// Binary VA: 0x5bc8c0
FileSystemBase::FileSystemBase()
{
    dword_20D42D4 = this;
}

void FileSystemBase::ConstructBase(FileSystemBase *self)
{
    *reinterpret_cast<void **>(self) = &off_2049EE8;
    dword_20D42D4 = self;
}

// Binary VA: 0x5a7f60 (D1) / 0x5a8810 (D0)
FileSystemBase::~FileSystemBase()
{
    dword_20D42D4 = nullptr;
}

void FileSystemGlf::VerifyLayout()
{
    static_assert(sizeof(FileSystemGlf) == 0x04, "FileSystemGlf size mismatch");
    static_assert(alignof(FileSystemGlf) == 4, "FileSystemGlf align mismatch");
}

// Binary VA: 0x5bc8f0
FileSystemGlf::FileSystemGlf() = default;

// Binary VA: 0x5a7f90 (D1) / 0x5a87d0 (D0)
FileSystemGlf::~FileSystemGlf() = default;

// [2] Binary VA: 0x5a7fd0
const char *FileSystemGlf::getRootPath() const
{
    return reinterpret_cast<const char *>(&unk_1B15112);
}

// [3] Binary VA: 0x5a7ff0
const char *FileSystemGlf::getResourcesPath() const
{
    return reinterpret_cast<const char *>(&unk_1B15112);
}

// [4] Binary VA: 0x5a8010
const char *FileSystemGlf::getSaveFilesPath() const
{
    return reinterpret_cast<const char *>(&unk_1B15112);
}

// [5] Binary VA: 0x5a8030
int32_t FileSystemGlf::closeFile(IFileStream **stream)
{
    int32_t result = 0;
    if (*stream != nullptr)
        result = G4_VCALL<int32_t>(*stream, 4);
    *stream = nullptr;
    return result;
}

// [6] Binary VA: 0x5b0120
IFileStream *FileSystemGlf::openFile(const char *path)
{
    return openGlfFileStream(path);
}

// [7] Binary VA: 0x5b0060
IFileStream *FileSystemGlf::openResource(const char *path)
{
    return openGlfFileStream(path);
}

// [8] Binary VA: 0x5b01e0
IFileStream *FileSystemGlf::openSavefile(const char *path)
{
    return openGlfFileStream(path);
}

// [9] Binary VA: 0x5a7fc0
bool FileSystemGlf::isFileNewerThan(const char *a, const char *b)
{
    (void)a;
    (void)b;
    return true;
}

// ============================================================================
// 3. Accelerometer
// ============================================================================

void Accelerometer::VerifyLayout()
{
    static_assert(sizeof(Accelerometer) == 0x7c, "Accelerometer size mismatch");
    static_assert(alignof(Accelerometer) == 4, "Accelerometer align mismatch");
    static_assert(offsetof(Accelerometer, m_mutex) == 0x04, "Accelerometer::m_mutex offset mismatch");
    static_assert(offsetof(Accelerometer, m_field14) == 0x14, "Accelerometer::m_field14 offset mismatch");
    static_assert(offsetof(Accelerometer, m_field18) == 0x18, "Accelerometer::m_field18 offset mismatch");
    static_assert(offsetof(Accelerometer, m_angleRanges) == 0x44, "Accelerometer::m_angleRanges offset mismatch");
    static_assert(offsetof(Accelerometer, m_flag5C) == 0x5c, "Accelerometer::m_flag5C offset mismatch");
    static_assert(offsetof(Accelerometer, m_flag5D) == 0x5d, "Accelerometer::m_flag5D offset mismatch");
}

// Binary VA: 0x5b9ed0
Accelerometer::Accelerometer()
{
    glf::Mutex::Construct(
        reinterpret_cast<pthread_mutex_t **>(m_mutex), 0);
    m_flag5C = 0;
    m_flag5D = 0;
    dword_20D4314 = 2;

    float v1 = m_angleRanges[1];
    m_angleRanges[0] = v1;
    uint32_t c1 = clampAccelLimitBits(v1);
    std::memcpy(&m_angleRanges[1], &c1, sizeof(c1));

    float v3 = m_angleRanges[3];
    m_angleRanges[2] = v3;
    uint32_t c3 = clampAccelLimitBits(v3);
    std::memcpy(&m_angleRanges[3], &c3, sizeof(c3));

    float v5 = m_angleRanges[5];
    m_angleRanges[4] = v5;
    uint32_t c5 = clampAccelLimitBits(v5);
    std::memcpy(&m_angleRanges[5], &c5, sizeof(c5));

    m_field18[0] = 0;
    m_field18[1] = 0;
    m_field14 = 0;
    m_field20 = 0;
    m_field38 = 0;
    m_field2C = 0;
    m_field24 = 0;
    m_field28 = 0;
}

// Binary VA: 0x5e7b10 (D1) / 0x5e8ce0 (D0)
Accelerometer::~Accelerometer()
{
    glf::Mutex::Destroy(reinterpret_cast<glf::Mutex::Self *>(m_mutex));
}

// ============================================================================
// 4. TouchScreenBase / TouchScreenGlf
// ============================================================================

void TouchScreenBase::VerifyLayout()
{
    static_assert(sizeof(TouchSlot) == 0x2c, "TouchSlot size mismatch");
    static_assert(alignof(TouchSlot) == 4, "TouchSlot align mismatch");
    static_assert(offsetof(TouchSlot, m_lastEventTime) == 0x14, "TouchSlot::m_lastEventTime offset mismatch");
    static_assert(offsetof(TouchSlot, m_isPressed) == 0x18, "TouchSlot::m_isPressed offset mismatch");
    static_assert(offsetof(TouchSlot, m_moveCount) == 0x1c, "TouchSlot::m_moveCount offset mismatch");
    static_assert(offsetof(TouchSlot, m_swipeDirection) == 0x20, "TouchSlot::m_swipeDirection offset mismatch");
    static_assert(offsetof(TouchSlot, m_isActive) == 0x24, "TouchSlot::m_isActive offset mismatch");
    static_assert(offsetof(TouchSlot, m_touchId) == 0x28, "TouchSlot::m_touchId offset mismatch");
    static_assert(sizeof(G4TouchPointSret) == 4, "G4TouchPointSret size mismatch");
    static_assert(sizeof(TouchScreenBase) == 0x14, "TouchScreenBase size mismatch");
    static_assert(alignof(TouchScreenBase) == 4, "TouchScreenBase align mismatch");
    static_assert(offsetof(TouchScreenBase, m_touchSlots) == 0x04, "TouchScreenBase::m_touchSlots offset mismatch");
    static_assert(offsetof(TouchScreenBase, m_lastUpdateTime) == 0x08, "TouchScreenBase::m_lastUpdateTime offset mismatch");
    static_assert(offsetof(TouchScreenBase, m_enabled) == 0x0c, "TouchScreenBase::m_enabled offset mismatch");
    static_assert(offsetof(TouchScreenBase, m_maxActiveTouches) == 0x10, "TouchScreenBase::m_maxActiveTouches offset mismatch");
}

// Binary VA: 0x5bc9b0
TouchScreenBase::TouchScreenBase()
{
    initTouchSlots(this);
}

void TouchScreenBase::ConstructBase(TouchScreenBase *self)
{
    *reinterpret_cast<void **>(self) = &off_2049F88;
    initTouchSlots(self);
}

// Binary VA: 0x5a8950 (D1) / 0x5ac270 (D0)
TouchScreenBase::~TouchScreenBase()
{
    for (int i = 0; i < 4; ++i)
        m_touchSlots[i].m_isActive = false;
    if (m_touchSlots != nullptr)
        opDeleteArray(m_touchSlots);
    m_touchSlots = nullptr;
}

// [2] Binary VA: 0x5a8260
void TouchScreenBase::update(int dt)
{
    sub_5A8260(reinterpret_cast<uint32_t *>(this), dt);
}

// [7] Binary VA: 0x5a8080
int32_t TouchScreenBase::onTouchDown(int32_t *pos, int32_t touchId)
{
    return sub_5A8080(reinterpret_cast<uint32_t *>(this), reinterpret_cast<int *>(pos), touchId);
}

// [8] Binary VA: 0x5a80f0
int32_t TouchScreenBase::onTouchMove(uint32_t *pos, int32_t touchId)
{
    return sub_5A80F0(this, pos, touchId);
}

// [9] Binary VA: 0x5ad160
int32_t TouchScreenBase::onTouchUpDispatch(int32_t pos, int32_t touchId)
{
    return sub_5AD160(this, pos, touchId);
}

// [10] Binary VA: 0x5a8180
int32_t TouchScreenBase::onTouchUp(int32_t pos, int32_t touchId)
{
    return sub_5A8180(this, pos, touchId);
}

// [11] Binary VA: 0x5a84a0
bool TouchScreenBase::isTouchInRect(float *rect) const
{
    return sub_5A84A0(this, rect) != 0;
}

// [12] Binary VA: 0x5ab3f0
int32_t TouchScreenBase::getTouchDownInRect(float *rect) const
{
    return sub_5AB3F0(this, rect);
}

// [13] Binary VA: 0x5ab370
int32_t TouchScreenBase::getTouchInRect(float *rect) const
{
    return sub_5AB370(this, rect);
}

// [14] Binary VA: 0x5a81c0
const void *TouchScreenBase::getTouchPosition(int32_t touchId) const
{
    return reinterpret_cast<const void *>(static_cast<uintptr_t>(
        sub_5A81C0(this, touchId)));
}

// [15] Binary VA: 0x5a81e0
const void *TouchScreenBase::getTouchDownPosition(int32_t touchId) const
{
    return reinterpret_cast<const void *>(static_cast<uintptr_t>(
        sub_5A81E0(this, touchId)));
}

// [16] Binary VA: 0x5a8c90
int32_t TouchScreenBase::getTouchCount(int32_t touchId) const
{
    return sub_5A8C90(this, touchId);
}

// [17] Binary VA: 0x5a8200 (sret via G4TouchPointSret non-trivial copy ctor)
G4TouchPointSret TouchScreenBase::getTouchDisplacement(long touchId) const
{
    G4TouchPointSret out;
    sub_5A8200(
        reinterpret_cast<uint16_t *>(&out),
        this,
        static_cast<int>(touchId));
    return out;
}

// [18] Binary VA: 0x5a8cb0
int32_t TouchScreenBase::getTouchDirection(int32_t touchId) const
{
    return sub_5A8CB0(this, touchId);
}

// [19] Binary VA: 0x5c8360 (sret via G4ListRaw NRVO)
G4ListRaw TouchScreenBase::getTouchIDList() const
{
    G4ListRaw out;
    sub_5C8360(
        reinterpret_cast<std::list<long, GameAllocator<long>> *>(&out),
        this);
    return out;
}

void TouchScreenGlf::VerifyLayout()
{
    static_assert(sizeof(TouchScreenGlf) == 0x14, "TouchScreenGlf size mismatch");
    static_assert(alignof(TouchScreenGlf) == 4, "TouchScreenGlf align mismatch");
}

// Binary VA: 0x5bcb90
TouchScreenGlf::TouchScreenGlf()
    : TouchScreenBase()
{
    m_maxActiveTouches = 0;
    dword_20D42C0 = this;
}

// Binary VA: 0x5ea310 (D1) / 0x5ea2a0 (D0)
TouchScreenGlf::~TouchScreenGlf() = default;

// [3] Binary VA: 0x5e6180
int32_t TouchScreenGlf::getLeftBound() const
{
    return 0;
}

// [4] Binary VA: 0x5e6190
int32_t TouchScreenGlf::getRightBound() const
{
    return 0;
}

// [5] Binary VA: 0x5e61a0
int32_t TouchScreenGlf::getTopBound() const
{
    return 0;
}

// [6] Binary VA: 0x5e61b0
int32_t TouchScreenGlf::getBottomBound() const
{
    return 0;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2049EE8, _ZTV14FileSystemBase, 8); // [ZTV] 0x2049ee8
G4_BIND_VTABLE(off_2049F28, _ZTV13FileSystemGlf, 8); // [ZTV] 0x2049f28
G4_BIND_VTABLE(off_2049F88, _ZTV15TouchScreenBase, 8); // [ZTV] 0x2049f88
G4_BIND_VTABLE(off_204B168, _ZTV13Accelerometer, 8); // [ZTV] 0x204b168
G4_BIND_VTABLE(off_204B2A8, _ZTV11IStreamBase, 8); // [ZTV] 0x204b2a8
G4_BIND_VTABLE(off_204B328, _ZTV14IFileStreamGlf, 8); // [ZTV] 0x204b328
G4_BIND_VTABLE(off_204B368, _ZTV14TouchScreenGlf, 8); // [ZTV] 0x204b368
// Bound 7 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
