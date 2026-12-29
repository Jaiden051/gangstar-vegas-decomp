#pragma once

// Phase 2 Slice #56 (Wave 25A): Zero-PCH glf::task_detail::Runnable, 15 TRunnable<F>
// instantiations, and 10 non-polymorphic glf::* policy/tag bases (v1.8.2f x86 ground truth).
// 16 polymorphic classes / 16 sub-vtables / 48 slots, 100% zero-PCH.
// NOTE: vox::DecoderInterface is intentionally excluded (PCH-blocked by DFD:49061
// `extern uintptr_t DecoderInterface;` and emitted vtable off_206AF28).

#include <cstddef>
#include <cstdint>
#include "GlitchLegacyFwd.h"

namespace glitch {
namespace collada {
namespace CMeshSceneNode { struct Self; }
} // namespace collada
namespace scene {
namespace CSceneManager { struct Self; }
namespace ISceneNode { struct Self; }
} // namespace scene
} // namespace glitch

// Minimal ODR-clean Boost bind/mf1 definitions matching DecompForwardDecls.h:428-441.
namespace boost {
namespace _mfi {

template <typename R, typename T, typename A1>
struct mf1 {
    uintptr_t m_pmfPtr;
    int32_t   m_pmfAdj;
};

} // namespace _mfi

namespace _bi {

template <typename T>
struct value {
    T m_t;
};

template <typename A1, typename A2>
struct list2 {
    A1 m_a1;
    A2 m_a2;
};

template <typename R, typename F, typename L>
struct bind_t {
    F m_f;
    L m_l;
};

// ARM32 Thumb-safe PMF dispatch specialization: checks both bit 0 and < 0x10000u
// so non-virtual Thumb function pointers (bit 0 == 1) are never treated as vtable offsets.
template <typename T, typename A1>
struct bind_t<void, boost::_mfi::mf1<void, T, A1>, list2<value<T *>, value<A1>>> {
    boost::_mfi::mf1<void, T, A1> m_f;
    list2<value<T *>, value<A1>>  m_l;

    void operator()() const {
        uintptr_t fn = m_f.m_pmfPtr;
        const uintptr_t objAddr =
            reinterpret_cast<uintptr_t>(m_l.m_a1.m_t) + static_cast<uintptr_t>(m_f.m_pmfAdj);
        if ((fn & 1u) != 0u && fn < 0x10000u) {
            const uintptr_t vtbl = *reinterpret_cast<const uintptr_t *>(objAddr);
            fn = *reinterpret_cast<const uintptr_t *>(vtbl + fn - 1u);
        }
        reinterpret_cast<void (*)(uintptr_t, A1)>(fn)(objAddr, m_l.m_a2.m_t);
    }
};

} // namespace _bi
} // namespace boost

// ============================================================================
// Concrete task functors (4 DFD-clean + 9 anonymous glitch::video::detail)
// ============================================================================

namespace gameswf {

// Vtable off_2091718 (TRunnable sizeof == 12, align == 4, trivial dtor).
struct TextureTask {
    void *m_loaderManager; // +0x00 (+0x04 in TRunnable)
    void *m_request;       // +0x04 (+0x08 in TRunnable)

    void operator()() const;
};

} // namespace gameswf

namespace glitch {
namespace scene {

// Vtable off_208C928 (TRunnable sizeof == 12, align == 4, releases m_child then m_parent).
struct SAddChildTask {
    void *m_parent; // +0x00 (+0x04 in TRunnable) intrusive_ptr<ISceneNode>
    void *m_child;  // +0x04 (+0x08 in TRunnable) intrusive_ptr<ISceneNode>

    SAddChildTask() = default;
    ~SAddChildTask();
    void operator()();
};

// Vtable off_208C948 (TRunnable sizeof == 8, align == 4, releases m_node).
struct SRemoveNodeTask {
    void *m_node; // +0x00 (+0x04 in TRunnable) intrusive_ptr<ISceneNode>

    SRemoveNodeTask() = default;
    ~SRemoveNodeTask();
    void operator()();
};

} // namespace scene

namespace video {

// Vtable off_2080AC8 (TRunnable sizeof == 12, align == 4, trivial dtor).
struct SGenerateMipmaps {
    void    *m_texture;   // +0x00 (+0x04 in TRunnable)
    uint8_t *m_outResult; // +0x04 (+0x08 in TRunnable)

    void operator()() const;
};

namespace detail {

// Vtable off_2031670 (TRunnable sizeof == 8, align == 4, CMaterial intrusive_ptr release).
struct SForceCommitShader {
    void *m_material; // +0x00 (+0x04 in TRunnable)

    SForceCommitShader() = default;
    ~SForceCommitShader();
    void operator()();
};

// Vtable off_2031688 (TRunnable sizeof == 8, align == 4, sub_5ED480 release).
struct SForceCommitTexture {
    void *m_texture; // +0x00 (+0x04 in TRunnable)

    SForceCommitTexture() = default;
    ~SForceCommitTexture();
    void operator()();
};

// Vtable off_20322B0 (TRunnable sizeof == 8, align == 4, sub_5ED480 release).
struct STextureUnbindTask {
    void *m_texture; // +0x00 (+0x04 in TRunnable)

    STextureUnbindTask() = default;
    ~STextureUnbindTask();
    void operator()() const;
};

// Vtable off_2032530 (TRunnable sizeof == 8, align == 4, trivial dtor).
struct SUnmapTextureTask {
    void *m_texture; // +0x00 (+0x04 in TRunnable)

    void operator()() const;
};

// Vtable off_20322C8 (TRunnable sizeof == 20, last initialized byte +17, align == 4).
struct SImageLoaderTask {
    void *m_a;       // +0x00 (+0x04 in TRunnable) sub_5459C0
    void *m_b;       // +0x04 (+0x08 in TRunnable) sub_5459C0
    void *m_texture; // +0x08 (+0x0c in TRunnable) sub_5ED480
    bool  m_flag0;   // +0x0c (+0x10 in TRunnable)
    bool  m_flag1;   // +0x0d (+0x11 in TRunnable) (+2 pad -> sizeof 16)

    SImageLoaderTask() = default;
    ~SImageLoaderTask();
    void operator()();
};

// Vtable off_2032518 (TRunnable sizeof == 20, last initialized byte +16, align == 4, trivial dtor).
struct SMapTextureTask {
    int      *m_outPtr;  // +0x00 (+0x04 in TRunnable)
    void     *m_texture; // +0x04 (+0x08 in TRunnable)
    uint32_t  m_flags;   // +0x08 (+0x0c in TRunnable)
    bool      m_flag;    // +0x0c (+0x10 in TRunnable) (+3 pad -> sizeof 16)

    void operator()() const;
};

// Vtable off_2031F80 (TRunnable sizeof == 24, align == 4, releases m_shaderCodeB then m_shaderCodeA).
struct SShaderManagerCreateShaderFromShaderCodeTask {
    void  *m_mgr;         // +0x00 (+0x04 in TRunnable)
    char  *m_name;        // +0x04 (+0x08 in TRunnable)
    void  *m_shaderCodeA; // +0x08 (+0x0c in TRunnable) sub_5459C0
    void  *m_shaderCodeB; // +0x0c (+0x10 in TRunnable) sub_5459C0
    void **m_outShader;   // +0x10 (+0x14 in TRunnable)

    SShaderManagerCreateShaderFromShaderCodeTask() = default;
    ~SShaderManagerCreateShaderFromShaderCodeTask();
    void operator()();
};

// Vtable off_2031FB0 (TRunnable sizeof == 28, align == 4, trivial dtor).
struct SShaderManagerCreateShaderCodeTask {
    void     *m_mgr;           // +0x00 (+0x04 in TRunnable)
    char     *m_name;          // +0x04 (+0x08 in TRunnable)
    char     *m_paramC;        // +0x08 (+0x0c in TRunnable)
    uint32_t  m_shaderType;    // +0x0c (+0x10 in TRunnable)
    uint32_t  m_readFile;      // +0x10 (+0x14 in TRunnable)
    void    **m_outShaderCode; // +0x14 (+0x18 in TRunnable)

    void operator()() const;
};

// Vtable off_2031F98 (TRunnable sizeof == 40, align == 4, trivial dtor).
struct SShaderManagerCreateShaderTask {
    void     *m_mgr;       // +0x00 (+0x04 in TRunnable)
    char     *m_arg1;      // +0x04 (+0x08 in TRunnable)
    char     *m_arg2;      // +0x08 (+0x0c in TRunnable)
    char     *m_arg3;      // +0x0c (+0x10 in TRunnable)
    char     *m_arg4;      // +0x10 (+0x14 in TRunnable)
    char     *m_arg5;      // +0x14 (+0x18 in TRunnable)
    uint32_t  m_arg6;      // +0x18 (+0x1c in TRunnable)
    uint32_t  m_arg7;      // +0x1c (+0x20 in TRunnable)
    void    **m_outShader; // +0x20 (+0x24 in TRunnable)

    void operator()() const;
};

} // namespace detail
} // namespace video
} // namespace glitch

// ============================================================================
// glf:: non-polymorphic bases & glf::task_detail::Runnable / TRunnable<F>
// ============================================================================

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
};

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

namespace task_detail {

// Abstract task runnable base (RTTI _ZTIN3glf11task_detail8RunnableE,
// vtable off_204AB80: 3 slots [D1=0x5e5f90, D0=0x5e77b0, pure Run]).
// sizeof == 4, dsize == 4, align == 4.
class Runnable {
public:
    Runnable() = default;
    virtual ~Runnable();    // [0..1] +0x00, +0x04 (out-of-line key function)
    virtual void Run() = 0; // [2]    +0x08

    static void VerifyLayout();
};

// Concrete functor wrapper (DFD:613 `template <typename T0> struct TRunnable;`).
template <typename Functor>
struct TRunnable : public Runnable {
    Functor m_functor;

    TRunnable() = default;
    template <typename U>
    explicit TRunnable(const U &f) : m_functor(f) {}
    ~TRunnable() override = default;
    void Run() override { m_functor(); }
};

template <>
void TRunnable<glitch::video::detail::SImageLoaderTask>::Run();

// Canonical type aliases for the two Boost.Bind runnables.
using CMeshSceneNodeBindFunctor = boost::_bi::bind_t<
    void,
    boost::_mfi::mf1<void, glitch::collada::CMeshSceneNode::Self, unsigned int>,
    boost::_bi::list2<
        boost::_bi::value<glitch::collada::CMeshSceneNode::Self *>,
        boost::_bi::value<unsigned int>>>;

using CSceneManagerBindFunctor = boost::_bi::bind_t<
    void,
    boost::_mfi::mf1<void, glitch::scene::CSceneManager::Self, glitch::scene::ISceneNode::Self *>,
    boost::_bi::list2<
        boost::_bi::value<glitch::scene::CSceneManager::Self *>,
        boost::_bi::value<glitch::scene::ISceneNode::Self *>>>;

// All 15 emitted TRunnable<F> vtables (explicitly instantiated in GlfTaskRunnables.cpp).
extern template struct TRunnable<CMeshSceneNodeBindFunctor>;
extern template struct TRunnable<CSceneManagerBindFunctor>;
extern template struct TRunnable<gameswf::TextureTask>;
extern template struct TRunnable<glitch::scene::SAddChildTask>;
extern template struct TRunnable<glitch::scene::SRemoveNodeTask>;
extern template struct TRunnable<glitch::video::SGenerateMipmaps>;
extern template struct TRunnable<glitch::video::detail::SForceCommitShader>;
extern template struct TRunnable<glitch::video::detail::SForceCommitTexture>;
extern template struct TRunnable<glitch::video::detail::STextureUnbindTask>;
extern template struct TRunnable<glitch::video::detail::SUnmapTextureTask>;
extern template struct TRunnable<glitch::video::detail::SImageLoaderTask>;
extern template struct TRunnable<glitch::video::detail::SMapTextureTask>;
extern template struct TRunnable<glitch::video::detail::SShaderManagerCreateShaderFromShaderCodeTask>;
extern template struct TRunnable<glitch::video::detail::SShaderManagerCreateShaderCodeTask>;
extern template struct TRunnable<glitch::video::detail::SShaderManagerCreateShaderTask>;

} // namespace task_detail
} // namespace glf
