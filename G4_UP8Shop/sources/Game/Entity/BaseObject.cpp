#include "Core/Utils/DecompTypes.h"
#include "GlitchSceneLegacyDecls.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Game/Entity/BaseObject.h"
#include <new>

namespace {

inline void *GetWorldManagerSingleton()
{
    if (byte_20D4D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70)) != 0)
    {
        sub_5BEF40(static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D4D80))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5BEE10), &unk_20D4D80, &unk_20D1280);
    }
    return (byte_20D4D84 == 0) ? static_cast<void *>(&unk_20D4D80) : nullptr;
}

} // namespace

void BaseObject::VerifyLayout()
{
    static_assert(sizeof(BaseObject) == 0x1cc, "BaseObject size mismatch");
    static_assert(alignof(BaseObject) == 4, "BaseObject align mismatch");
}

// Binary VA: 0x733d70
BaseObject::BaseObject(const char *className)
    : LevelObject(className)
{
    setType(1u);
}

// Binary VA: 0x715240 (D1) / 0x716220 (D0) + -12 thunks (0x715230 / 0x716210)
BaseObject::~BaseObject() = default;

// [0] Binary VA: 0x71d6e0
void BaseObject::DeclareProperties()
{
    G4CowStringSlot emptyStr = { reinterpret_cast<char *>(&dword_213B814) };
    G4CowStringSlot defaultVal = { nullptr };
    g4_std::string::construct_copy(&defaultVal, &emptyStr);

    G4CowStringSlot tmpCopy = { nullptr };
    g4_std::string::construct_copy(&tmpCopy, &defaultVal);
    const char *label = m_alwaysNeedSymbols ? "name" : "NonEmptyString";
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(SimpleTypeProperty<G4CowStringSlot>)))); // G4_PTR32
    auto *prop = ::new (mem) SimpleTypeProperty<G4CowStringSlot>(
        static_cast<uint32_t>(offsetof(LevelObject, m_id)), label, tmpCopy, defaultVal);
    g4_std::string::Destroy(&tmpCopy);

    sub_A7A910(static_cast<int>(reinterpret_cast<uintptr_t>(this)), "name", prop); // G4_PTR32
    g4_std::string::Destroy(&defaultVal);
    g4_std::string::Destroy(&emptyStr);
    LevelObject::DeclareProperties();
}

// [1] Binary VA: 0x714b50
void BaseObject::PostLoadProperties()
{
}

// [4] Binary VA: 0x774240
const void *BaseObject::GetRtti() const
{
    return &dword_20D6244;
}

const void *BaseObject::GetRttiStatic()
{
    return &dword_20D6244;
}

// [5] Binary VA: 0x733f90
void BaseObject::WarmUp()
{
    LevelObject::WarmUp();
    G4Vec3f pos = m_position;
    G4_VCALL<void>(this, 308, &pos);
    initSceneNode();
}

// [25] Binary VA: 0x7201f0
void BaseObject::enable()
{
    LevelObject::enable();
    if (G4_VCALL<int>(this, 168) == 0)
        return;

    int node = G4_VCALL<int>(this, 168);
    G4_VCALL<void>(node, 76, 1);

    void *worldMgr = GetWorldManagerSingleton();
    int rootContainer = sub_5B9810(static_cast<int>(reinterpret_cast<uintptr_t>(worldMgr))); // G4_PTR32
    using AttachFn = void (*)(int, uint32_t **);
    AttachFn attachFn = *reinterpret_cast<AttachFn *>(
        *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(rootContainer)) + 104u); // G4_PTR32

    uint32_t *nodePtr = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(this, 168))); // G4_PTR32
    uint32_t *nodeRef = nodePtr;
    if (nodePtr != nullptr)
    {
        __sync_add_and_fetch(
            reinterpret_cast<volatile uint32_t *>(
                reinterpret_cast<char *>(nodePtr) + *reinterpret_cast<uint32_t *>(*nodePtr - 16) + 4),
            1u);
    }
    attachFn(rootContainer, &nodeRef);
    if (nodeRef != nullptr)
    {
        volatile int32_t *refCtrl = reinterpret_cast<volatile int32_t *>(
            reinterpret_cast<char *>(nodeRef) + *reinterpret_cast<uint32_t *>(*nodeRef - 16));
        if (__sync_fetch_and_add(refCtrl + 1, 0xFFFFFFFF) == 1)
        {
            G4_VCALL<void>(const_cast<int32_t *>(refCtrl), 8);
            G4_VCALL<void>(const_cast<int32_t *>(refCtrl), 4);
        }
    }

    using SetPosFn = void (*)(BaseObject *, G4Vec3f *);
    SetPosFn setPosFn = *reinterpret_cast<SetPosFn *>(*reinterpret_cast<uint32_t *>(this) + 308u); // G4_PTR32
    G4Vec3f pos;
    (*reinterpret_cast<void (**)(G4Vec3f *, BaseObject *)>(*reinterpret_cast<uint32_t *>(this) + 52u))(&pos, this); // G4_PTR32
    setPosFn(this, &pos);

    auto *sceneNode = reinterpret_cast<glitch::scene::ISceneNode::Self *>(
        static_cast<uintptr_t>(G4_VCALL<int>(this, 168))); // G4_PTR32
    glitch::scene::ISceneNode::updateAbsolutePosition(sceneNode, true);
}

// Binary VA: 0x733dd0
void BaseObject::initSceneNode()
{
    G4Vec3f pos;
    (*reinterpret_cast<void (**)(G4Vec3f *, BaseObject *)>(*reinterpret_cast<uint32_t *>(this) + 52u))(&pos, this); // G4_PTR32
    if (G4_VCALL<int>(this, 168) == 0)
        sub_C1BB90(reinterpret_cast<uint32_t *>(this));
    G4_VCALL<void>(this, 80, 0);
    if (G4_VCALL<int>(this, 168) == 0)
        return;

    int node = G4_VCALL<int>(this, 168);
    using SetVisibleFn = void (*)(int, uint32_t);
    SetVisibleFn setVis = *reinterpret_cast<SetVisibleFn *>(
        *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node)) + 76u); // G4_PTR32
    uint8_t vis = sub_C170A0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    setVis(node, vis);

    void *worldMgr = GetWorldManagerSingleton();
    int rootContainer = sub_5B9810(static_cast<int>(reinterpret_cast<uintptr_t>(worldMgr))); // G4_PTR32
    using AttachFn = void (*)(int, uint32_t **);
    AttachFn attachFn = *reinterpret_cast<AttachFn *>(
        *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(rootContainer)) + 104u); // G4_PTR32

    uint32_t *nodePtr = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(this, 168))); // G4_PTR32
    uint32_t *nodeRef = nodePtr;
    if (nodePtr != nullptr)
    {
        __sync_add_and_fetch(
            reinterpret_cast<volatile uint32_t *>(
                reinterpret_cast<char *>(nodePtr) + *reinterpret_cast<uint32_t *>(*nodePtr - 16) + 4),
            1u);
    }
    attachFn(rootContainer, &nodeRef);
    if (nodeRef != nullptr)
    {
        volatile int32_t *refCtrl = reinterpret_cast<volatile int32_t *>(
            reinterpret_cast<char *>(nodeRef) + *reinterpret_cast<uint32_t *>(*nodeRef - 16));
        if (__sync_fetch_and_add(refCtrl + 1, 0xFFFFFFFF) == 1)
        {
            G4_VCALL<void>(const_cast<int32_t *>(refCtrl), 8);
            G4_VCALL<void>(const_cast<int32_t *>(refCtrl), 4);
        }
    }

    G4_VCALL<void>(this, 308, &pos);
    auto *sceneNode = reinterpret_cast<glitch::scene::ISceneNode::Self *>(
        static_cast<uintptr_t>(G4_VCALL<int>(this, 168))); // G4_PTR32
    glitch::scene::ISceneNode::updateAbsolutePosition(sceneNode, true);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2059168, _ZTV10BaseObject, 8); // [ZTV] 0x2059168
G4_BIND_VTABLE(off_20592DC, _ZTV10BaseObject, 380); // [ZTV] 0x20592dc
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
