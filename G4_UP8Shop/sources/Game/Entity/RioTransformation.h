#pragma once

#include "Game/Entity/LevelObject.h"

#include <cstddef>
#include <cstdint>

// Spatial transform node inheriting LevelObject (original: RioTransformation / TU16,
// vtables off_2064C68 [+0, 91 slots] / off_2064DDC [+12, 2 slots], sizeof == 0x1e8).
struct RioTransformation : public LevelObject {
public:
    explicit RioTransformation(const char *className);             // 0x8f61f0

    void DeclareProperties() override;                             // [0]  (0x8dd1f0)
    void PostLoadProperties() override;                            // [1]  (0x8dd190)
    ~RioTransformation() override;                                 // [2..3] D1 (0x8dd350), D0 (0x8df150), -12 (0x8dd340/0x8df140)
    const void *GetRtti() const override;                          // [4]  (0x95e950)
    G4Vec3f GetPosition() const override;                          // [13] (0x8dba20, sret)
    const G4Quatf &GetRotation() const override;                   // [14] (0x8dba50)
    void grabSceneNode(bool load) override;                        // [20] (0x8dd290) [g4r]
    void dropSceneNode() override;                                 // [21] (0x8dd220)
    G4Vec3f GetRight() const override;                             // [73] (0x8e3210, sret)
    G4Vec3f GetFront() const override;                             // [74] (0x8e4500, sret)
    void SetPosition(const G4Vec3f &pos) override;                 // [77] (0x8db9c0)
    void SetRotation(const G4Vec3f &euler) override;               // [78] (0x8e34e0) [g4r]
    void SetRotation(const G4Quatf &quat) override;                // [79] (0x8db9f0)

    static const void *GetRttiStatic();
    static void VerifyLayout();

public:
    G4Vec3f m_rioPosition;                                         // +0x1cc..+0x1d7 (460..471)
    G4Quatf m_rioRotation;                                         // +0x1d8..+0x1e7 (472..487)
};
