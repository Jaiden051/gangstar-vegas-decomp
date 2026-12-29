#pragma once

#include "Game/Entity/GameObjectInterface.h"

#include <cstddef>
#include <cstdint>

// World 3D sound emitter entity (original: SoundEmitter.cpp / TU03,
// vtables off_2049BA8 [+0, 30 slots] / off_2049C28 [+12, 2 slots],
// RTTI dword_20D42F0 [parent: GameObjectInterface], sizeof == 0xbc).
class SoundEmitter : public GameObjectInterface {
public:
    explicit SoundEmitter(const char *className);             // 0x5bc060

    void DeclareProperties() override;                        // +0x00 (0x5c1b80)
    void PostLoadProperties() override;                       // +0x04 (0x5a7e40)
    ~SoundEmitter() override;                                 // +0x08 D1 (0x5a8a30), +0x0c D0 (0x5acfc0), -12 (0x5a8a20/0x5acfb0)
    const void *GetRtti() const override;                     // +0x10 (0x5e68c0 -> &dword_20D42F0)
    int32_t getFrameActions() const override;                 // +0x24 (0x5e68e0 -> -1)
    G4Vec3f GetPosition() const override;                     // +0x34 (0x5e68f0, sret)
    const G4Quatf &GetRotation() const override;              // +0x38 (0x5e6910)

    virtual G4Vec3f GetPosition(const G4Vec3f &listenerPos) const; // +0x3c (0x5e6920, sret)
    virtual double GetMaxDistance() const;                    // +0x40 (0x5e6940)
    virtual double GetMinDistance() const;                    // +0x44 (0x5e6950)
    virtual double GetDistanceFromPoint(const G4Vec3f &pt);   // +0x48 (0x5ac3f0)
    virtual double GetDistance() const;                       // +0x4c (0x5e6960)
    virtual void UpdateEmitter();                             // +0x50 (0x5e6970, nop)
    virtual void Load();                                      // +0x54 (0x5c4a50)
    virtual void Unload();                                    // +0x58 (0x5c5150)
    virtual void Reset();                                     // +0x5c (0x5a7e60)
    virtual G4VoxEmitterHandleFull GetEmitter() const;        // +0x60 (0x5e89e0, sret)
    virtual bool IsLoaded() const;                            // +0x64 (0x5e6980)
    virtual const char *GetSoundName() const;                 // +0x68 (0x5e6990)
    virtual const char *GetSoundLabel() const;                // +0x6c (0x5e69a0)
    virtual void SetMinMaxDistance();                         // +0x70 (0x5a7e80)
    virtual void RegisterEmitter();                           // +0x74 (0x5c3700)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    G4CowStringSlot        m_name;                            // +0x3c
    G4CowStringSlot        m_label;                           // +0x40
    G4Vec3f                m_position;                        // +0x44..+0x4f
    int32_t                m_priority;                        // +0x50
    uint8_t                m_isAmbience;                      // +0x54
    uint8_t                m_requiresLOS;                     // +0x55
    uint8_t                m_pad56[2];                        // +0x56..+0x57
    float                  m_crossfadeRadius;                 // +0x58
    float                  m_radius;                          // +0x5c
    int32_t                m_idleAmbientVFX;                  // +0x60
    int32_t                m_movingAmbientVFX;                // +0x64
    G4CowStringSlot        m_cubemapVFX;                      // +0x68
    G4CowStringSlot        m_ambienceSwitchSuffix;            // +0x6c
    float                  m_ambienceSwitchStart;             // +0x70
    float                  m_ambienceSwitchEnd;               // +0x74
    float                  m_minDistance;                     // +0x78
    float                  m_maxDistance;                     // +0x7c
    float                  m_distance;                        // +0x80
    uint8_t                m_isLoaded;                        // +0x84
    uint8_t                m_pad85[3];                        // +0x85..+0x87
    G4VoxEmitterHandleFull m_emitter;                         // +0x88..+0xa7
    int32_t                m_dayNightState;                   // +0xa8
    G4Quatf                m_rotation;                        // +0xac..+0xbb
};

// Spline-following sound emitter (original: SplineSoundEmitter.cpp / TU03,
// VTT 0x2049c30, primary vtable off_2049C4C [+0, 10 slots],
// virtual base SoundEmitter at +0x3c [off_2049CF0 / Handleable +0x48 off_2049D70],
// RTTI dword_20D42E4, sizeof == 0xf8).
class SplineSoundEmitter : public virtual SoundEmitter {
public:
    struct RawVector {
        void *m_start;
        void *m_finish;
        void *m_endOfStorage;
    };

    explicit SplineSoundEmitter(const char *className);       // 0x5bc460

    // Primary vtable declaration order matches x86 off_2049C4C exactly:
    const void *GetRtti() const override;                     // +0x00 (0x5e69c0 -> &dword_20D42E4)
    ~SplineSoundEmitter() override;                           // +0x04 D1 (0x5ad070), +0x08 D0 (0x5adc00)
    void DeclareProperties() override;                        // +0x0c (0x5c21b0)
    void PostLoadProperties() override;                       // +0x10 (0x5d7060)
    G4Vec3f GetPosition(const G4Vec3f &listenerPos) const override; // +0x14 (0x5c4d10, sret)
    void Load() override;                                     // +0x18 (0x5c4b80)
    void Unload() override;                                   // +0x1c (0x5c3780)
    void Reset() override;                                    // +0x20 (0x5a7ec0)
    void UpdateEmitter() override;                            // +0x24 (0x5c5020)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    G4CowStringSlot m_splineName;                             // +0x04
    RawVector       m_waypoints;                              // +0x08..+0x13
    RawVector       m_segmentPoints;                          // +0x14..+0x1f
    int32_t         m_curSegment;                             // +0x20
    int32_t         m_unk24;                                  // +0x24
    int32_t         m_vxaDayNightState;                       // +0x28
    G4CowStringSlot m_vxaNightLabel;                          // +0x2c
    G4CowStringSlot m_vxaLabel;                               // +0x30
    G4CowStringSlot m_reverbPreset;                           // +0x34
    int32_t         m_reverbPresetAux;                        // +0x38
    // virtual base SoundEmitter at +0x3c..+0xf7
};

// Reverb / ambience audio zone (original: VoxAmbienceZone.cpp / TU03,
// struct tag matches DecompForwardDecls.h:13522,
// VTT 0x2049d78, primary vtable off_2049DAC [+0, 10 slots],
// virtual base SoundEmitter at +0x0c [off_2049E50 / Handleable +0x18 off_2049ED0],
// RTTI dword_20D42D8, sizeof == 0xc8).
struct VoxAmbienceZone : public virtual SoundEmitter {
    explicit VoxAmbienceZone(const char *className);          // 0x5bc710

    // Primary vtable declaration order matches x86 off_2049DAC exactly:
    const void *GetRtti() const override;                     // +0x00 (0x5e69f0 -> &dword_20D42D8)
    ~VoxAmbienceZone() override;                              // +0x04 D1 (0x5ace20), +0x08 D0 (0x5acf00)
    void DeclareProperties() override;                        // +0x0c (0x5c2100)
    void PostLoadProperties() override;                       // +0x10 (0x5a7ef0)
    G4VoxEmitterHandleFull GetEmitter() const override;       // +0x14 (0x5e6a20, sret)
    void Load() override;                                     // +0x18 (0x5c3530)
    void Unload() override;                                   // +0x1c (0x5c34b0)
    void SetMinMaxDistance() override;                        // +0x20 (0x5a7f40)
    void RegisterEmitter() override;                          // +0x24 (0x5c3470)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    G4CowStringSlot m_reverbPreset;                           // +0x04
    int32_t         m_reverbPresetAux;                        // +0x08
    // virtual base SoundEmitter at +0x0c..+0xc7
};
