#include "Core/Utils/DecompTypes.h"
#include "Game/Entity/GameObjectInterface.h"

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
    static_assert(sizeof(Transformation) == 0x5c, "Transformation size mismatch");
    static_assert(alignof(Transformation) == 4, "Transformation align mismatch");
    static_assert(offsetof(Transformation, m_position) == 0x3c, "Transformation::m_position offset mismatch");
    static_assert(offsetof(Transformation, m_rotation) == 0x48, "Transformation::m_rotation offset mismatch");
    static_assert(offsetof(Transformation, m_name) == 0x58, "Transformation::m_name offset mismatch");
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

// Binary VA: 0x7361d0
Transformation::Transformation(const char *className)
    : GameObjectInterface(className)
    , m_position{ 0.0f, 0.0f, 0.0f }
    , m_rotation{ 0.0f, 0.0f, 0.0f, 0.0f }
    , m_name{ reinterpret_cast<char *>(&dword_213B814) }
{
}

// Binary VA: 0x71d850
void Transformation::DeclareProperties()
{
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(this)); // G4_PTR32
    char allocTag0 = 0;
    char allocTag1 = 0;
    char allocTag2 = 0;

    // Property 1: "position" (Vector3f at offset 60)
    uint32_t *posDesc = reinterpret_cast<uint32_t *>(opNew(0x18u));
    posDesc[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8)); // G4_PTR32
    const char *posLabel = m_alwaysNeedSymbols ? "position" : "NonEmptyString";
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(posDesc + 2)), // G4_PTR32
        const_cast<char *>(posLabel),
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag0))); // G4_PTR32
    posDesc[1] = static_cast<uint32_t>(offsetof(Transformation, m_position));
    posDesc[3] = 0;
    posDesc[4] = 0;
    posDesc[5] = 0;
    posDesc[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204B1E8)); // G4_PTR32
    sub_A7A910(selfAddr, const_cast<char *>("position"), posDesc);

    // Property 2: "rotation" (Quaternion at offset 72, default (0, 0, 0, 1))
    uint32_t *rotDesc = reinterpret_cast<uint32_t *>(opNew(0x1Cu));
    rotDesc[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8)); // G4_PTR32
    const char *rotLabel = m_alwaysNeedSymbols ? "rotation" : "NonEmptyString";
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(rotDesc + 2)), // G4_PTR32
        const_cast<char *>(rotLabel),
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag1))); // G4_PTR32
    rotDesc[1] = static_cast<uint32_t>(offsetof(Transformation, m_rotation));
    rotDesc[3] = 0;
    rotDesc[4] = 0;
    rotDesc[5] = 0;
    rotDesc[6] = 0x3F800000u; // 1.0f
    rotDesc[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2059F48)); // G4_PTR32
    sub_A7A910(selfAddr, const_cast<char *>("rotation"), rotDesc);

    // Property 3: "name" (std::string at offset 88)
    G4CowStringSlot emptySrc = { reinterpret_cast<char *>(&dword_213B814) };
    G4CowStringSlot defaultCopy = { nullptr };
    G4CowStringSlot tmpCopy = { nullptr };
    g4_std::string::construct_copy(&defaultCopy, &emptySrc);

    uint32_t *nameDesc = reinterpret_cast<uint32_t *>(opNew(0x14u));
    g4_std::string::construct_copy(&tmpCopy, &defaultCopy);
    nameDesc[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8)); // G4_PTR32
    const char *nameLabel = m_alwaysNeedSymbols ? "name" : "NonEmptyString";
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(nameDesc + 2)), // G4_PTR32
        const_cast<char *>(nameLabel),
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag2))); // G4_PTR32
    nameDesc[1] = static_cast<uint32_t>(offsetof(Transformation, m_name));
    nameDesc[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A488)); // G4_PTR32
    g4_std::string::construct_copy(nameDesc + 3, &tmpCopy);
    g4_std::string::Destroy(&tmpCopy);
    nameDesc[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A4C8)); // G4_PTR32
    g4_std::string::construct_copy(nameDesc + 4, &defaultCopy);
    sub_A7A910(selfAddr, const_cast<char *>("name"), nameDesc);

    g4_std::string::Destroy(&defaultCopy);
    g4_std::string::Destroy(&emptySrc);
}

// Binary VA: 0x714b70
void Transformation::PostLoadProperties()
{
}

// Binary VA: 0x71c560 (D1) / 0x71c6e0 (D0), thunks -12: 0x71c550 / 0x71c6d0
Transformation::~Transformation()
{
    g4_std::string::Destroy(&m_name);
}

// Binary VA: 0x7741c0
const void *Transformation::GetRttiStatic()
{
    return &dword_20D61B8;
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

// Binary VA: 0x7741e0
const char *Transformation::GetName() const
{
    return m_name.data;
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
