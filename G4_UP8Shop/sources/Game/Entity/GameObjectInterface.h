#pragma once

#include "Game/Camera/Camera.h"
#include "Game/Entity/Handleable.h"
#include "Game/Entity/XmlMap.h"

#include <cstddef>
#include <cstdint>

class GameObjectList;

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
// vtables off_2059728 [+0, 15 slots] / off_205976C [+12, 2 slots], sizeof == 0x5c).
class Transformation : public GameObjectInterface {
public:
    explicit Transformation(const char *className);      // 0x7361d0

    void DeclareProperties() override;                   // +0x00 (0x71d850)
    void PostLoadProperties() override;                  // +0x04 (0x714b70)
    ~Transformation() override;                          // +0x08 D1 (0x71c560), +0x0c D0 (0x71c6e0), thunks -12 (0x71c550/0x71c6d0)
    const void *GetRtti() const override;                // +0x10 (0x7741c0)
    void Update(int32_t dt) override;                    // +0x18 (0x774170)
    void DBG_Draw() override;                            // +0x1c (0x774180)
    const char *GetName() const override;                // +0x2c (0x7741e0)
    G4Vec3f GetPosition() const override;                // +0x34 (0x774190, sret)
    const G4Quatf &GetRotation() const override;         // +0x38 (0x7741b0)

    void SetPosition(const G4Vec3f &pos);                // 0x734b10

    static const void *GetRttiStatic();
    static void VerifyLayout();

    G4Vec3f         m_position;                          // +0x3c..+0x47
    G4Quatf         m_rotation;                          // +0x48..+0x57
    G4CowStringSlot m_name;                              // +0x58..+0x5b (v1.8.2f)
};
