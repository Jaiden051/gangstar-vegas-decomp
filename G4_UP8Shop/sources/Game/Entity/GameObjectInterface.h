#pragma once

#include "Game/Camera/Camera.h"
#include "Game/Entity/Handleable.h"
#include "Game/Entity/XmlMap.h"

#include <cstddef>
#include <cstdint>

class GameObjectList;

// Axis-aligned 3D bounding box (24 bytes, align 4).
struct G4AABBox3Df {
    G4Vec3f minEdge;
    G4Vec3f maxEdge;
};

// Salted/obfuscated 32-bit integer (sub_BDECE0, 8 bytes, align 4).
struct G4SecureInt32 {
    int32_t m_value;
    int32_t m_salted;
};

// TemplateID (sub_AB7AC0, 12 bytes, align 4).
struct G4TemplateID {
    uint32_t        m_hash;     // +0x00
    void           *m_template; // +0x04
    G4CowStringSlot m_name;     // +0x08
};

// vox::EmitterHandle raw layout (off_208D8A8 at +0x00, 12 bytes, align 4).
struct G4VoxEmitterHandle {
    void   *m_vptr;      // +0x00
    int32_t m_emitterId; // +0x04
    int32_t m_groupId;   // +0x08
};

// Full 32-byte vox::EmitterHandle layout (MUST remain alignof == 4 on ARM32
// to match v1.8.2f x86 data layout).
struct G4VoxEmitterHandleFull {
    void    *m_vptr;      // +0x00 (&off_208D8A8)
    int32_t  m_emitterId; // +0x04 (-1)
    int32_t  m_groupId;   // +0x08 (-1)
    uint32_t m_data[5];   // +0x0c..+0x1f (0)
};

// Raw GNU libstdc++ 32-bit std::list sentinel header (8 bytes, align 4).
// User-defined default ctor constructs circular empty list directly in caller's sret buffer.
struct G4ListRaw {
    void *m_next;
    void *m_prev;
    G4ListRaw() : m_next(this), m_prev(this) {}
};

// Core abstract world entity interface (original: GameObjectInterface.cpp / TU09 & TU03,
// vtables off_2059548 [+0, 15 slots] / off_205958C [+12, 2 slots], sizeof == 0x3c).
class GameObjectInterface : public XmlMap, public Gangstar::Handleable {
public:
    explicit GameObjectInterface(const char *className); // 0x734b50

    ~GameObjectInterface() override;                     // +0x08 D1 (0x71c220), +0x0c D0 (0x71c410), thunks -12 (0x71c210/0x71c400)
    virtual const void *GetRtti() const;                 // +0x10 (0x774120)
    virtual void WarmUp();                               // +0x14 (0x714b80)
    virtual void Update(int32_t dt);                     // +0x18 (0x5e6110)
    virtual void DBG_Draw();                             // +0x1c (0x5e6120)
    virtual void PostLoad();                             // +0x20 (0x5e6130)
    virtual int32_t getFrameActions() const;             // +0x24 (0x774140)
    virtual void SetFlag(int32_t flag, bool value);      // +0x28 (0x5e6140)
    virtual const char *GetName() const;                 // +0x2c (0x5e6150)
    virtual int32_t GetScriptLOD() const;                // +0x30 (0x5e6170)
    virtual G4Vec3f GetPosition() const = 0;             // +0x34 (__cxa_pure_virtual, sret)
    virtual const G4Quatf &GetRotation() const = 0;      // +0x38 (__cxa_pure_virtual)

    // Base field initializer for legacy abstract-base TU09 callers (sub_734B50).
    static void ConstructBase(GameObjectInterface *self, const char *className);
    static const void *GetRttiStatic();
    static int32_t GetDefaultFrameActions();
    static const char *GetDefaultName();
    static void VerifyLayout();

    GameObjectList      *m_ownerList;                    // +0x28
    GameObjectInterface *m_prev;                         // +0x2c
    GameObjectInterface *m_next;                         // +0x30
    int32_t              m_listId;                       // +0x34
    int32_t              m_scriptLOD;                    // +0x38
};

// Concrete spatial transform entity (original: Transformation.cpp / TU09,
// vtables off_20594E8 [+0, 15 slots] / off_205952C [+12, 2 slots],
// RTTI dword_20D61F4 [parent: GameObjectInterface dword_20D61E8], sizeof == 0x58).
class Transformation : public GameObjectInterface {
public:
    explicit Transformation(const char *className);

    void DeclareProperties() override;                   // +0x00 (0x716cc0: position, rotation)
    void PostLoadProperties() override;                  // +0x04 (0x714b70, nop)
    ~Transformation() override;                          // +0x08 D1 (0x71c370), +0x0c D0 (0x7184b0), thunks -12 (0x71c360/0x7184a0)
    const void *GetRtti() const override;                // +0x10 (0x774150 -> &dword_20D61F4)
    void Update(int32_t dt) override;                    // +0x18 (0x774170, nop)
    void DBG_Draw() override;                            // +0x1c (0x774180, nop)
    // +0x2c inherits GameObjectInterface::GetName() const (0x5e6150)
    G4Vec3f GetPosition() const override;                // +0x34 (0x774190, sret)
    const G4Quatf &GetRotation() const override;         // +0x38 (0x7741b0)

    void SetPosition(const G4Vec3f &pos);                // 0x734b10

    static const void *GetRttiStatic();
    static void VerifyLayout();

    G4Vec3f m_position;                                  // +0x3c..+0x47
    G4Quatf m_rotation;                                  // +0x48..+0x57
};
