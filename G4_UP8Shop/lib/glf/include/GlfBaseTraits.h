#pragma once

// Shared non-polymorphic glf:: base traits & task policy tags (x86 v1.8.2f ground truth).
// Included by both GlfTypes.h (Wave 25B) and GlfTaskRunnables.h (Wave 25A) with 0 cycles / 0 ODR drift.

#include <cstdint>

namespace glf {

class NonCopyable {
protected:
    NonCopyable() = default;
    ~NonCopyable() = default;
    NonCopyable(const NonCopyable &) = delete;
    NonCopyable &operator=(const NonCopyable &) = delete;
};

struct ios {
    enum seek {
        seek_beg = 0,
        seek_cur = 1,
        seek_end = 2,
    };
    enum openflag {
        open_read   = 1,
        open_write  = 2,
        open_append = 4,
    };
};

// Task category tag for glf::TaskHandler<glf::CPU_TASK> (EBO drain policy, sizeof == 16).
struct CPU_TASK {};

template <typename Tag>
struct TaskHandlerConsumeSingle {
};

template <typename Tag>
struct TaskHandlerConsumeDrain : public TaskHandlerConsumeSingle<Tag> {
};

// Align-4 safe 64-bit microsecond time slice (matches x86 alignof == 4 on ARM32).
template <typename Tag>
struct TaskHandlerConsumeTimeSlice : public TaskHandlerConsumeSingle<Tag> {
    uint32_t m_timeSliceUsLo; // +0x00
    uint32_t m_timeSliceUsHi; // +0x04
};

template <typename Tag>
struct TaskHandlerConsumePolicy : public TaskHandlerConsumeTimeSlice<Tag> {
};

// x86 RTTI 0x0208c84c -> 0x0208c858: CPU_TASK uses empty ConsumeDrain policy (EBO@+0).
template <>
struct TaskHandlerConsumePolicy<CPU_TASK> : public TaskHandlerConsumeDrain<CPU_TASK> {
};

} // namespace glf
