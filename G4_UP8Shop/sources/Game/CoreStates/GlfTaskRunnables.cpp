#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/CoreStates/GlfTaskRunnables.h"

#include <cstddef>
#include <cstdint>

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t tail;
};

struct DummyTag {};

inline void releaseSceneNodeVirtualBase(void *ptr)
{
    if (ptr != nullptr)
    {
        uint32_t *const node = static_cast<uint32_t *>(ptr);
        const int32_t vbaseOff = *reinterpret_cast<const int32_t *>(*node - 16u);
        sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<char *>(node) + vbaseOff));
    }
}

} // namespace

// ============================================================================
// Concrete functor bodies (matching v1.8.2f x86 ground truth)
// ============================================================================

namespace gameswf {

// Binary VA: 0x11811e0
void TextureTask::operator()() const
{
    gameswf::ASLoaderManager::process(
        static_cast<gameswf::ASLoaderManager::Self *>(m_loaderManager),
        static_cast<Request *>(m_request));
}

} // namespace gameswf

namespace glitch {
namespace scene {

// Binary VA: 0xf76d80 / 0xf76f10
SAddChildTask::~SAddChildTask()
{
    releaseSceneNodeVirtualBase(m_child);
    releaseSceneNodeVirtualBase(m_parent);
}

// Binary VA: 0xf767d0
void SAddChildTask::operator()()
{
    G4_VCALL<void>(m_parent, 112, &m_child);
}

// Binary VA: 0xf76df0 / 0xf76eb0
SRemoveNodeTask::~SRemoveNodeTask()
{
    releaseSceneNodeVirtualBase(m_node);
}

// Binary VA: 0xf767b0
void SRemoveNodeTask::operator()()
{
    G4_VCALL<void>(m_node, 140);
}

} // namespace scene

namespace video {

// Binary VA: 0xe772c0
void SGenerateMipmaps::operator()() const
{
    *m_outResult = static_cast<uint8_t>(
        glitch::video::ITexture::generateMipmaps(
            static_cast<glitch::video::ITexture::Self *>(m_texture)));
}

namespace detail {

// Binary VA: 0xd8e4e0 / 0xd90da0
SForceCommitShader::~SForceCommitShader()
{
    glitch::video::CMaterial::Self *const mat =
        static_cast<glitch::video::CMaterial::Self *>(m_material);
    if (mat != nullptr)
    {
        const bool shouldRemove = (*reinterpret_cast<uint32_t *>(mat) == 2u);
        _mm_mfence();
        if (shouldRemove)
        {
            glitch::video::CMaterial::removeFromRootSceneNode(mat);
        }
        if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(mat), -1) == 1)
        {
            glitch::video::CMaterial::Destroy(mat);
            gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(mat))); // G4_PTR32
        }
    }
}

// Binary VA: 0xd971d0
void SForceCommitShader::operator()()
{
    glf::Thread::sIsMain();
    const uintptr_t matAddr = reinterpret_cast<uintptr_t>(m_material);
    const uintptr_t inner = *reinterpret_cast<const uintptr_t *>(matAddr + 4u);
    glf::Thread::Self *const driver = *reinterpret_cast<glf::Thread::Self *const *>(inner + 4u);
    glitch::video::IVideoDriver::forceCommitShader(
        driver,
        reinterpret_cast<glitch::video::CMaterial::Self **>(&m_material));
}

// Binary VA: 0xdaeea0 / 0xdb1b40
SForceCommitTexture::~SForceCommitTexture()
{
    sub_5ED480(reinterpret_cast<int *>(&m_texture));
}

// Binary VA: 0xdb4d50
void SForceCommitTexture::operator()()
{
    glf::Thread::sIsMain();
    const uintptr_t texAddr = reinterpret_cast<uintptr_t>(m_texture);
    const uintptr_t inner = *reinterpret_cast<const uintptr_t *>(texAddr + 16u);
    glitch::video::IVideoDriver::Self *const driver =
        *reinterpret_cast<glitch::video::IVideoDriver::Self *const *>(inner + 24u);
    glitch::video::IVideoDriver::forceCommitTexture(
        driver,
        reinterpret_cast<const boost::intrusive_ptr<glitch::video::ITexture::Self> *>(&m_texture));
}

// Binary VA: 0xe43e00 / 0xe44d00
STextureUnbindTask::~STextureUnbindTask()
{
    sub_5ED480(reinterpret_cast<int *>(&m_texture));
}

// Binary VA: 0xe33280
void STextureUnbindTask::operator()() const
{
    glitch::video::ITexture::unbind(
        static_cast<glitch::video::ITexture::Self *>(m_texture), 4u, 0);
}

// Binary VA: 0xe33490
void SUnmapTextureTask::operator()() const
{
    glitch::video::ITexture::unmap(
        static_cast<glitch::video::ITexture::Self *>(m_texture));
}

// Binary VA: 0xe43710 / 0xe44db0
SImageLoaderTask::~SImageLoaderTask()
{
    sub_5ED480(reinterpret_cast<int *>(&m_texture));
    if (m_b != nullptr)
    {
        sub_5459C0(static_cast<volatile int32_t *>(m_b));
    }
    if (m_a != nullptr)
    {
        sub_5459C0(static_cast<volatile int32_t *>(m_a));
    }
}

void SImageLoaderTask::operator()()
{
    // Dispatched via specialized TRunnable<SImageLoaderTask>::Run().
}

// Binary VA: 0xdfd080
void SMapTextureTask::operator()() const
{
    *m_outPtr = G4_VCALL<int>(m_texture, 52, 1, m_flags, static_cast<uint32_t>(m_flag));
}

// Binary VA: 0xd8ef90 / 0xd8eff0
SShaderManagerCreateShaderFromShaderCodeTask::~SShaderManagerCreateShaderFromShaderCodeTask()
{
    if (m_shaderCodeB != nullptr)
    {
        sub_5459C0(static_cast<volatile int32_t *>(m_shaderCodeB));
    }
    if (m_shaderCodeA != nullptr)
    {
        sub_5459C0(static_cast<volatile int32_t *>(m_shaderCodeA));
    }
}

// Binary VA: 0xdcb740
void SShaderManagerCreateShaderFromShaderCodeTask::operator()()
{
    volatile int32_t *created[7];
    created[0] = nullptr;
    glitch::video::CGLSLShaderManager::createShader(
        created,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m_mgr)), // G4_PTR32
        m_name,
        reinterpret_cast<int *>(&m_shaderCodeA),
        reinterpret_cast<int *>(&m_shaderCodeB));
    volatile int32_t **const outSlot = reinterpret_cast<volatile int32_t **>(static_cast<void *>(m_outShader));
    volatile int32_t *const next = created[0];
    if (next != nullptr)
    {
        sub_8B1B00(next + 1);
    }
    volatile int32_t *const prev = *outSlot;
    *outSlot = next;
    if (prev != nullptr)
    {
        sub_5459C0(prev);
    }
    if (created[0] != nullptr)
    {
        sub_5459C0(created[0]);
    }
}

// Binary VA: 0xdbb5c0
void SShaderManagerCreateShaderCodeTask::operator()() const
{
    glitch::video::CGLSLShaderCode::Self *created[7];
    created[0] = nullptr;
    glitch::video::CGLSLShaderManager::createShaderCode(
        created,
        static_cast<glitch::video::ICodeShaderManager::Self *>(m_mgr),
        m_name,
        m_shaderType,
        m_paramC,
        m_readFile);
    volatile int32_t **const outSlot = reinterpret_cast<volatile int32_t **>(static_cast<void *>(m_outShaderCode));
    volatile int32_t *const next = reinterpret_cast<volatile int32_t *>(created[0]);
    if (next != nullptr)
    {
        sub_8B1B00(next + 1);
    }
    volatile int32_t *const prev = *outSlot;
    *outSlot = next;
    if (prev != nullptr)
    {
        sub_5459C0(prev);
    }
    if (created[0] != nullptr)
    {
        sub_5459C0(reinterpret_cast<volatile int32_t *>(created[0]));
    }
}

// Binary VA: 0xdcb430
void SShaderManagerCreateShaderTask::operator()() const
{
    volatile int32_t *created[7];
    created[0] = nullptr;
    glitch::video::CGLSLShaderManager::createShader(
        created,
        static_cast<uint32_t *>(m_mgr),
        m_arg1,
        m_arg2,
        m_arg3,
        m_arg4,
        m_arg5,
        m_arg6,
        m_arg7);
    volatile int32_t **const outSlot = reinterpret_cast<volatile int32_t **>(static_cast<void *>(m_outShader));
    volatile int32_t *const next = created[0];
    if (next != nullptr)
    {
        sub_8B1B00(next + 1);
    }
    volatile int32_t *const prev = *outSlot;
    *outSlot = next;
    if (prev != nullptr)
    {
        sub_5459C0(prev);
    }
    if (created[0] != nullptr)
    {
        sub_5459C0(created[0]);
    }
}

} // namespace detail
} // namespace video
} // namespace glitch

// ============================================================================
// glf::task_detail::Runnable & explicit TRunnable<F> instantiations (16 _ZTVs)
// ============================================================================

namespace glf {
namespace task_detail {

// Binary VA: 0x5e5f90 (D1) / 0x5e77b0 (D0)
Runnable::~Runnable()
{
}

// Binary VA: 0xe47fb0
template <>
void TRunnable<glitch::video::detail::SImageLoaderTask>::Run()
{
    sub_E47D30(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_functor)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(this)));      // G4_PTR32
}

void Runnable::VerifyLayout()
{
    static_assert(sizeof(NonCopyable) == 1, "glf::NonCopyable size");
    static_assert(sizeof(ios) == 1, "glf::ios size");
    static_assert(sizeof(TaskHandlerConsumeTimeSlice<DummyTag>) == 8, "TimeSlice size");
    static_assert(alignof(TaskHandlerConsumeTimeSlice<DummyTag>) == 4, "TimeSlice align");

    static_assert(sizeof(Runnable) == 4, "Runnable size");
    static_assert(alignof(Runnable) == 4, "Runnable align");
    static_assert(offsetof(TailProbe<Runnable>, tail) == 4, "Runnable dsize");

    static_assert(sizeof(TRunnable<CMeshSceneNodeBindFunctor>) == 20, "TRunnable<bind CMeshSceneNode> size");
    static_assert(alignof(TRunnable<CMeshSceneNodeBindFunctor>) == 4, "TRunnable<bind CMeshSceneNode> align");
    static_assert(sizeof(TRunnable<CSceneManagerBindFunctor>) == 20, "TRunnable<bind CSceneManager> size");
    static_assert(alignof(TRunnable<CSceneManagerBindFunctor>) == 4, "TRunnable<bind CSceneManager> align");

    static_assert(sizeof(TRunnable<gameswf::TextureTask>) == 12, "TRunnable<TextureTask> size");
    static_assert(sizeof(TRunnable<glitch::scene::SAddChildTask>) == 12, "TRunnable<SAddChildTask> size");
    static_assert(sizeof(TRunnable<glitch::scene::SRemoveNodeTask>) == 8, "TRunnable<SRemoveNodeTask> size");
    static_assert(sizeof(TRunnable<glitch::video::SGenerateMipmaps>) == 12, "TRunnable<SGenerateMipmaps> size");

    static_assert(sizeof(TRunnable<glitch::video::detail::SForceCommitShader>) == 8, "SForceCommitShader size");
    static_assert(sizeof(TRunnable<glitch::video::detail::SForceCommitTexture>) == 8, "SForceCommitTexture size");
    static_assert(sizeof(TRunnable<glitch::video::detail::STextureUnbindTask>) == 8, "STextureUnbindTask size");
    static_assert(sizeof(TRunnable<glitch::video::detail::SUnmapTextureTask>) == 8, "SUnmapTextureTask size");
    static_assert(sizeof(TRunnable<glitch::video::detail::SImageLoaderTask>) == 20, "SImageLoaderTask size");
    static_assert(offsetof(glitch::video::detail::SImageLoaderTask, m_flag1) == 13, "SImageLoaderTask +17 byte");
    static_assert(sizeof(TRunnable<glitch::video::detail::SMapTextureTask>) == 20, "SMapTextureTask size");
    static_assert(offsetof(glitch::video::detail::SMapTextureTask, m_flag) == 12, "SMapTextureTask +16 byte");
    static_assert(sizeof(TRunnable<glitch::video::detail::SShaderManagerCreateShaderFromShaderCodeTask>) == 24, "CreateShaderFromCode size");
    static_assert(sizeof(TRunnable<glitch::video::detail::SShaderManagerCreateShaderCodeTask>) == 28, "CreateShaderCode size");
    static_assert(sizeof(TRunnable<glitch::video::detail::SShaderManagerCreateShaderTask>) == 40, "CreateShader size");
}

template struct TRunnable<CMeshSceneNodeBindFunctor>;
template struct TRunnable<CSceneManagerBindFunctor>;
template struct TRunnable<gameswf::TextureTask>;
template struct TRunnable<glitch::scene::SAddChildTask>;
template struct TRunnable<glitch::scene::SRemoveNodeTask>;
template struct TRunnable<glitch::video::SGenerateMipmaps>;
template struct TRunnable<glitch::video::detail::SForceCommitShader>;
template struct TRunnable<glitch::video::detail::SForceCommitTexture>;
template struct TRunnable<glitch::video::detail::STextureUnbindTask>;
template struct TRunnable<glitch::video::detail::SUnmapTextureTask>;
template struct TRunnable<glitch::video::detail::SImageLoaderTask>;
template struct TRunnable<glitch::video::detail::SMapTextureTask>;
template struct TRunnable<glitch::video::detail::SShaderManagerCreateShaderFromShaderCodeTask>;
template struct TRunnable<glitch::video::detail::SShaderManagerCreateShaderCodeTask>;
template struct TRunnable<glitch::video::detail::SShaderManagerCreateShaderTask>;

} // namespace task_detail
} // namespace glf

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204AB80, _ZTVN3glf11task_detail8RunnableE, 8); // [ZTV] 0x204ab80
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
