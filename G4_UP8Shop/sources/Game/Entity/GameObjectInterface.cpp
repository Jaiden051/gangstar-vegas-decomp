#include "Core/Utils/DecompTypes.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Game/Entity/GameObjectInterface.h"
#include <new>

void GameObjectInterface::VerifyLayout()
{
    static_assert(sizeof(G4Quatf) == 16, "G4Quatf size mismatch");
    static_assert(sizeof(G4Mat4f) == 64, "G4Mat4f size mismatch");
    static_assert(sizeof(GameObjectInterface) == 0x3c, "GameObjectInterface size mismatch");
    static_assert(alignof(GameObjectInterface) == 4, "GameObjectInterface align mismatch");
    static_assert(offsetof(GameObjectInterface, m_ownerList) == 0x28, "GameObjectInterface::m_ownerList offset mismatch");
    static_assert(offsetof(GameObjectInterface, m_prev) == 0x2c, "GameObjectInterface::m_prev offset mismatch");
    static_assert(offsetof(GameObjectInterface, m_next) == 0x30, "GameObjectInterface::m_next offset mismatch");
    static_assert(offsetof(GameObjectInterface, m_listId) == 0x34, "GameObjectInterface::m_listId offset mismatch");
    static_assert(offsetof(GameObjectInterface, m_scriptLOD) == 0x38, "GameObjectInterface::m_scriptLOD offset mismatch");

    // Verify secondary base Gangstar::Handleable sits at +0x0c.
    alignas(GameObjectInterface) uint8_t dummy[sizeof(GameObjectInterface)];
    const GameObjectInterface *basePtr = reinterpret_cast<const GameObjectInterface *>(dummy);
    const Gangstar::Handleable *handlePtr = static_cast<const Gangstar::Handleable *>(basePtr);
    (void)handlePtr;
}

void Transformation::VerifyLayout()
{
    static_assert(sizeof(Transformation) == 0x58, "Transformation size mismatch");
    static_assert(alignof(Transformation) == 4, "Transformation align mismatch");
    static_assert(offsetof(Transformation, m_position) == 0x3c, "Transformation::m_position offset mismatch");
    static_assert(offsetof(Transformation, m_rotation) == 0x48, "Transformation::m_rotation offset mismatch");
}

// ============================================================================
// GameObjectInterface
// ============================================================================

// Binary VA: 0x734b50
GameObjectInterface::GameObjectInterface(const char *className)
    : XmlMap(className)
    , Gangstar::Handleable()
    , m_ownerList(nullptr)
    , m_prev(nullptr)
    , m_next(nullptr)
    , m_listId(-1)
    , m_scriptLOD(0)
{
}

void GameObjectInterface::ConstructBase(GameObjectInterface *self, const char *className)
{
    XmlMap::ConstructBase(self, className);
    uint32_t *words = reinterpret_cast<uint32_t *>(self);
    words[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2059548)); // G4_PTR32
    words[3] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205958C)); // G4_PTR32
    self->m_strongHandles = { nullptr, nullptr, nullptr };
    self->m_weakHandles = { nullptr, nullptr, nullptr };
    self->m_ownerList = nullptr;
    self->m_prev = nullptr;
    self->m_next = nullptr;
    self->m_listId = -1;
    self->m_scriptLOD = 0;
}

// Binary VA: 0x71c220 (D1) / 0x71c410 (D0), thunks -12: 0x71c210 / 0x71c400
GameObjectInterface::~GameObjectInterface()
{
}

// Binary VA: 0x774120
const void *GameObjectInterface::GetRttiStatic()
{
    return &dword_20D61E8;
}

const void *GameObjectInterface::GetRtti() const
{
    return GetRttiStatic();
}

// Binary VA: 0x714b80
void GameObjectInterface::WarmUp()
{
}

// Binary VA: 0x5e6110
void GameObjectInterface::Update(int32_t /*dt*/)
{
}

// Binary VA: 0x5e6120
void GameObjectInterface::DBG_Draw()
{
}

// Binary VA: 0x5e6130
void GameObjectInterface::PostLoad()
{
}

// Binary VA: 0x774140
int32_t GameObjectInterface::GetDefaultFrameActions()
{
    return 0;
}

int32_t GameObjectInterface::getFrameActions() const
{
    return GetDefaultFrameActions();
}

// Binary VA: 0x5e6140
void GameObjectInterface::SetFlag(int32_t /*flag*/, bool /*value*/)
{
}

// Binary VA: 0x5e6150
const char *GameObjectInterface::GetDefaultName()
{
    return reinterpret_cast<const char *>(&unk_1B15112);
}

const char *GameObjectInterface::GetName() const
{
    return GetDefaultName();
}

// Binary VA: 0x5e6170
int32_t GameObjectInterface::GetScriptLOD() const
{
    return m_scriptLOD;
}

// ============================================================================
// Transformation
// ============================================================================

Transformation::Transformation(const char *className)
    : GameObjectInterface(className)
    , m_position{ 0.0f, 0.0f, 0.0f }
    , m_rotation{ 0.0f, 0.0f, 0.0f, 0.0f }
{
}

// Binary VA: 0x716cc0
void Transformation::DeclareProperties()
{
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(this)); // G4_PTR32

    // Property 1: "position" (Vector3f at offset 60)
    const char *posLabel = m_alwaysNeedSymbols ? "position" : "NonEmptyString";
    auto *posDesc = ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(SimpleTypeProperty<G4PropVec3>)))))
        SimpleTypeProperty<G4PropVec3>(
            static_cast<uint32_t>(offsetof(Transformation, m_position)), posLabel, G4PropVec3{0.0f, 0.0f, 0.0f});
    sub_A7A910(selfAddr, const_cast<char *>("position"), posDesc);

    // Property 2: "rotation" (Quaternion at offset 72, default (0, 0, 0, 1))
    const char *rotLabel = m_alwaysNeedSymbols ? "rotation" : "NonEmptyString";
    auto *rotDesc = ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(SimpleTypeProperty<G4PropGlitchQuat>)))))
        SimpleTypeProperty<G4PropGlitchQuat>(
            static_cast<uint32_t>(offsetof(Transformation, m_rotation)), rotLabel, G4PropGlitchQuat{0.0f, 0.0f, 0.0f, 1.0f});
    sub_A7A910(selfAddr, const_cast<char *>("rotation"), rotDesc);
}

// Binary VA: 0x714b70
void Transformation::PostLoadProperties()
{
}

// Binary VA: 0x71c370 (D1) / 0x7184b0 (D0), thunks -12: 0x71c360 / 0x7184a0
Transformation::~Transformation() = default;

// Binary VA: 0x774150
const void *Transformation::GetRttiStatic()
{
    return &dword_20D61F4;
}

const void *Transformation::GetRtti() const
{
    return GetRttiStatic();
}

// Binary VA: 0x774170
void Transformation::Update(int32_t /*dt*/)
{
}

// Binary VA: 0x774180
void Transformation::DBG_Draw()
{
}

// Binary VA: 0x774190
G4Vec3f Transformation::GetPosition() const
{
    return m_position;
}

// Binary VA: 0x7741b0
const G4Quatf &Transformation::GetRotation() const
{
    return m_rotation;
}

// Binary VA: 0x734b10
void Transformation::SetPosition(const G4Vec3f &pos)
{
    m_position = pos;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20594E8, _ZTV14Transformation, 8); // [ZTV] 0x20594e8
G4_BIND_VTABLE(off_205952C, _ZTV14Transformation, 76); // [ZTV] 0x205952c
G4_BIND_VTABLE(off_2059548, _ZTV19GameObjectInterface, 8); // [ZTV] 0x2059548
G4_BIND_VTABLE(off_205958C, _ZTV19GameObjectInterface, 76); // [ZTV] 0x205958c
// Bound 4 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
