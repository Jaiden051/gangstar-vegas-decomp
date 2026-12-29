#pragma once
// Unified PCH eviction legacy declarations (Wave27_25B:vox) — non-PCH.
// Wave 25B Phase 2: All 72 polymorphic vox::* classes recovered in VoxTypes.h.
#include "Core/Utils/DecompTypes.h"
#include "VoxTypes.h"

namespace g4_std {
namespace map_int_vox_DataHandle_694eff {
    struct Self { uint8_t opaque[256]; };
} // namespace map_int_vox_DataHandle_694eff
} // namespace g4_std
namespace g4_std {
namespace map_int_vox_EmitterHandle_d40ab1 {
    struct Self { uint8_t opaque[256]; };
} // namespace map_int_vox_EmitterHandle_d40ab1
} // namespace g4_std
namespace g4_std {
namespace vector_SoundManager_RadioStatio_d3fb6a {
    struct Self { uint8_t opaque[256]; };
} // namespace vector_SoundManager_RadioStatio_d3fb6a
} // namespace g4_std
namespace g4_std {
namespace map_int_vox_DataHandle_694eff {
    uint32_t * opIndex(std::map<int,vox::DataHandle::Self> *self, int *a2);
} // namespace map_int_vox_DataHandle_694eff
} // namespace g4_std
namespace g4_std {
namespace map_int_vox_EmitterHandle_d40ab1 {
    uint32_t * opIndex(std::map<int,vox::EmitterHandle::Self> *self, int *a2);
} // namespace map_int_vox_EmitterHandle_d40ab1
} // namespace g4_std
namespace g4_std {
namespace vector_SoundManager_RadioStatio_d3fb6a {
    void M_fill_insert(uint32_t *a1, int a2, unsigned int a3, vox::EmitterHandle::Self *a4);
} // namespace vector_SoundManager_RadioStatio_d3fb6a
} // namespace g4_std
namespace vox {
namespace HandlableContainer {
    void Add(vox::HandlableContainer::Self *self, vox::Handlable::Self *a2);
} // namespace HandlableContainer
} // namespace vox
namespace vox {
namespace PriorityBank {
    int RemoveEmitter(vox::PriorityBank::Self *self, vox::EmitterObj::Self *a2, bool a3, bool a4, bool a5);
    int AddEmitter(long double a1, vox::PriorityBank::Self *self, vox::EmitterObj::Self *a3, vox::PriorityBank::Self *a4, int a5);
} // namespace PriorityBank
} // namespace vox
namespace vox {
namespace PriorityBankManager {
    int AddEmitter(long double a1, pthread_mutex_t **self, unsigned int a3, vox::EmitterObj::Self *a4);
    int RemoveEmitter(pthread_mutex_t **self, unsigned int a2, vox::EmitterObj::Self *a3);
} // namespace PriorityBankManager
} // namespace vox
namespace vox {
namespace ReverbHQParameters {
    int loadReverbSettings(vox::ReverbHQParameters::Self *self, vox::FileInterface::Self *a2);
} // namespace ReverbHQParameters
} // namespace vox
namespace vox {
namespace VoxCallbackManager {
    void Add(vox::VoxCallbackManager::Self *self, vox::VoxCallback::Self *a2);
} // namespace VoxCallbackManager
} // namespace vox
namespace vox {
namespace VoxEngine {
    int RegisterStreamType(vox::VoxEngine::Self *self, vox::StreamInterface::Self *(*a2)(void *));
    vox::DataHandle::Self * LoadDataSourceAsync(vox::DataHandle::Self *a1, int a2, int a3, int a4, int a5, int a6, unsigned int a7, uint16_t a8);
    vox::DataHandle::Self * LoadDataSourceAsync(vox::DataHandle::Self *a1, int a2, int a3, int a4, int a5, int a6, char *a7, uint16_t a8);
    vox::VoxEngine::Self * ConvertToRawSource(vox::VoxEngine::Self *self, vox::DataHandle::Self *a2, int a3);
    vox::VoxEngine::Self * ConvertToRamBufferSource(vox::VoxEngine::Self *self, vox::DataHandle::Self *a2, int a3);
    vox::VoxEngine::Self * GetUserData(vox::VoxEngine::Self *self, vox::DataHandle::Self *a2, int a3);
    void SetPriorityBankId(vox::VoxEngine::Self *self, vox::DataHandle::Self *a2, unsigned int a3);
    void SetPriorityBankId(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, unsigned int a3);
    void SetUid(vox::VoxEngine::Self *self, vox::DataHandle::Self *a2, int a3);
    int GetUid(vox::VoxEngine::Self *self, vox::DataHandle::Self *a2);
    int GetUid(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    void ReleaseDatasource(vox::VoxEngine::Self *self, vox::DataHandle::Self *a2);
    int GetEmitterHandles(vox::VoxEngine::Self *self, vox::DataHandle::Self *a2, vox::EmitterHandle::Self *a3, int a4);
    int GetAllDataSources(vox::VoxEngine::Self *self, vox::DataHandle::Self *a2, int a3);
    int IsReady(vox::VoxEngine::Self *self, vox::DataHandle::Self *a2);
    int IsValid(vox::VoxEngine::Self *self, vox::DataHandle::Self *a2);
    long double GetDuration(vox::VoxEngine::Self *self, vox::DataHandle::Self *a2);
    vox::VoxEngine::Self * CreateEmitter(vox::VoxEngine::Self *self, vox::VoxEngine::Self *a2, vox::DataHandle::Self *a3, const vox::emitter::CreationSettings::Self *a4);
    vox::VoxEngine::Self * CreateEmitter(vox::VoxEngine::Self *self, vox::VoxEngine::Self *a2, vox::DataHandle::Self *a3, int a4, void *a5);
    vox::VoxEngine::Self * CreateEmitterAsync(vox::VoxEngine::Self *self, vox::VoxEngine::Self *a2, vox::DataHandle::Self *a3, const vox::emitter::CreationSettings::Self *a4);
    vox::VoxEngine::Self * CreateEmitterAsync(vox::VoxEngine::Self *self, vox::VoxEngine::Self *a2, vox::DataHandle::Self *a3, int a4, void *a5);
    vox::VoxEngine::Self * GetUserData(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, int a3);
    void ReleaseEmitter(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    vox::VoxEngine::Self * GetData(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, int a3);
    void SetGain(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, float a3, float a4);
    void SetGain(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, float a3);
    long double GetGain(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    void SetLoop(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, bool a3);
    void SetPitch(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, float a3, float a4);
    void SetPitch(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, float a3);
    long double GetPitch(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    int GetLoop(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    void SetPriority(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, int a3);
    int GetPriority(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    void Play(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, bool a3, float a4);
    void Play(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, bool a3);
    void Play(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, float a3);
    void Play(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    void PlayInteractiveMusic(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, const char *a3, float a4);
    void PlayInteractiveMusic(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, const char *a3);
    void Stop(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, float a3);
    void Stop(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    void Pause(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, float a3);
    void Pause(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    void Resume(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, float a3);
    void Resume(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    int GetAllEmitters(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, int a3);
    void SetGroup(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, unsigned int a3);
    void SetGroup(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, char *a3);
    int GetGroup(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    int IsMemberOfGroupById(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, unsigned int a3, bool a4);
    int IsMemberOfGroupByName(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, char *a3, bool a4);
    long double GetPlayCursor(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    long double GetTotalPlayTime(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    void SetPlayCursor(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, float a3);
    int GetRandomStartPositionMode(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    void SetRandomStartPositionMode(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, bool a3);
    long double GetPlaybackDelay(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    void SetPlaybackDelay(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, float a3);
    int IsReady(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    int IsValid(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    int IsAlive(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    int IsPlaying(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    int IsDone(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    int GetPauseCount(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    int GetStatus(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    void Set3DEmitterPosition(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, float a3, float a4, float a5);
    void Set3DEmitterVelocity(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, float a3, float a4, float a5);
    void Set3DEmitterDirection(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, float a3, float a4, float a5);
    void Set3DEmitterParameters(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, const vox::Vox3DEmitterParameters::Self *a3);
    void Set3DEmitterParameterf(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, int a3, float a4);
    void Set3DEmitterParameteri(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, int a3, int a4);
    void Get3DEmitterPosition(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, float *a3, float *a4, float *a5);
    void Get3DEmitterVelocity(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, float *a3, float *a4, float *a5);
    void Get3DEmitterDirection(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, float *a3, float *a4, float *a5);
    void Get3DEmitterParameters(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, vox::Vox3DEmitterParameters::Self *a3);
    void Get3DEmitterParameterf(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, int a3, float *a4);
    void Get3DEmitterParameteri(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, int a3, int *a4);
    int AttachDSP(vox::VoxEngine::Self *self, char *a2, vox::CustomDSP::Self *a3);
    void SetDSPEmitterParameter(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, int a3, char *a4);
    void SetInteractiveMusicState(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, const char *a3);
    void SetKillOnResume(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2, bool a3);
    int GetKillOnResume(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
    void UnregisterForEmitterStateChangeNotification(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *a2);
} // namespace VoxEngine
} // namespace vox
namespace vox {
namespace VoxEngineInternal {
    vox::FileSystemStdio::Self * Initialize(vox::VoxEngineInternal::Self *self);
    int RegisterStreamType(vox::VoxEngineInternal::Self *self, vox::StreamInterface::Self *(*a2)(void *));
    void SetDataSourceToUpdate(pthread_mutex_t **self, vox::DataObj::Self *a2);
    int AttachDSP(pthread_mutex_t **self, char *a2, vox::CustomDSP::Self *a3);
    int GetEmitterObject(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int SetPriorityBankId(vox::PriorityBankManager::Self **self, vox::EmitterHandle::Self *a2, unsigned int a3);
    bool IsValid(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int GetPriority(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int SetPriority(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, int a3);
    int IncreaseEmitterObjectRefCount(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int DecreaseEmitterObjectRefCount(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    vox::VoxEngineInternal::Self * GetUserData(vox::VoxEngineInternal::Self *self, vox::DataHandle::Self *a2, int *a3);
    vox::VoxEngineInternal::Self * GetData(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, vox::EmitterHandle::Self *a3);
    int ReleaseDatasource(vox::VoxEngineInternal::Self *self, vox::DataHandle::Self *a2);
    int DecreaseDataObjectRefCount(vox::VoxEngineInternal::Self *self, vox::DataHandle::Self *a2);
    vox::DataHandle::Self * LoadDataSourceAsync(vox::DataHandle::Self *a1, vox::VoxEngineInternal::Self *a2, int a3, int a4, int a5, int a6, unsigned int a7, uint16_t a8);
    vox::VoxEngineInternal::Self * ConvertToRamBufferSource(vox::VoxEngineInternal::Self *self, vox::DataHandle::Self *a2, int *a3);
    vox::VoxEngineInternal::Self * ConvertToRawSource(vox::VoxEngineInternal::Self *self, vox::DataHandle::Self *a2, int *a3);
    int GetAllEmitters(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, int a3);
    int GetEmitterHandles(vox::VoxEngineInternal::Self *self, vox::DataHandle::Self *a2, vox::EmitterHandle::Self *a3, int a4);
    int GetAllDataSources(vox::VoxEngineInternal::Self *self, vox::DataHandle::Self *a2, int a3);
    void KillEmitter(vox::VoxEngineInternal::Self *self, vox::EmitterObj::Self *a2);
    void ReleaseDatasource(vox::VoxEngineInternal::Self *self, vox::DataObj::Self *a2);
    pthread_mutex_t * Stop(vox::PriorityBankManager::Self **self, vox::EmitterObj::Self *a2, float a3);
    int Stop(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, float a3);
    int Pause(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, float a3);
    int Resume(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, float a3);
    int RegisterForEmitterStateChangeNotification(int a1, vox::EmitterHandle::Self *a2, int a3, int a4);
    int UnregisterForEmitterStateChangeNotification(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int SetAutoKillAfterDone(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, bool a3);
    int ReleaseEmitter(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int GetKillOnResume(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int SetKillOnResume(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, bool a3);
    int Resume(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int Pause(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int Stop(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int GetGroup(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int SetGroup(pthread_mutex_t **self, vox::EmitterHandle::Self *a2, pthread_mutex_t *a3);
    int IsMemberOfGroup(long double a1, vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a3, unsigned int a4, bool a5);
    long double GetGain(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int GetUid(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int SetGain(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, float a3, float a4);
    long double GetPitch(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int SetPitch(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, float a3, float a4);
    int GetLoop(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int SetLoop(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, bool a3);
    int IsReady(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    void Play(vox::PriorityBankManager::Self **self, vox::EmitterObj::Self *a2, bool a3, float a4);
    int IsPlaying(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    bool IsDone(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int IsAlive(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int GetStatus(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int GetPauseCount(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    long double GetPlayCursor(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    long double GetTotalPlayTime(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int SetPlayCursor(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, float a3);
    int GetRandomStartPositionMode(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int SetRandomStartPositionMode(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, bool a3);
    long double GetPlaybackDelay(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int SetPlaybackDelay(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, float a3);
    int SetUserData(int a1, vox::EmitterHandle::Self *a2, int a3);
    vox::VoxEngineInternal::Self * GetUserData(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, vox::EmitterHandle::Self *a3);
    int Set3DEmitterParameteri(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, int a3, pthread_mutex_t *a4);
    int Set3DEmitterParameterf(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, int a3, float a4);
    int Set3DEmitterParameters(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, const vox::Vox3DEmitterParameters::Self *a3);
    int Set3DEmitterDirection(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, float a3, float a4, float a5);
    int Set3DEmitterVelocity(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, float a3, float a4, float a5);
    int Set3DEmitterPosition(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, float a3, float a4, float a5);
    int Get3DEmitterParameteri(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, int a3, int *a4);
    int Get3DEmitterParameterf(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, int a3, float *a4);
    int Get3DEmitterParameters(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, vox::Vox3DEmitterParameters::Self *a3);
    int Get3DEmitterDirection(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, float *a3, float *a4, float *a5);
    int Get3DEmitterVelocity(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, float *a3, float *a4, float *a5);
    int Get3DEmitterPosition(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, float *a3, float *a4, float *a5);
    int SetDSPEmitterParameter(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, int a3, char *a4);
    vox::VoxEngineInternal::Self * CreateEmitterAsync(vox::VoxEngineInternal::Self *self, vox::DataHandle::Self *a2, const vox::emitter::CreationSettings::Self *a3, vox::emitter::CreationSettings::Self *a4);
    vox::VoxEngineInternal::Self * CreateEmitter(vox::VoxEngineInternal::Self *self, vox::DataHandle::Self *a2, const vox::emitter::CreationSettings::Self *a3, vox::emitter::CreationSettings::Self *a4);
    vox::VoxEngineInternal::Self * CreateEmitterAsync(vox::VoxEngineInternal::Self *self, vox::DataHandle::Self *a2, int *a3, void *a4, int a5);
    vox::VoxEngineInternal::Self * CreateEmitter(vox::VoxEngineInternal::Self *self, vox::DataHandle::Self *a2, int *a3, void *a4, int a5);
    int SetInteractiveMusicState(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, char *a3);
    void PlayInteractiveMusic(vox::PriorityBankManager::Self **self, vox::EmitterObj::Self *a2, char *a3);
    int PlayInteractiveMusic(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, char *a3);
    int Play(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2);
    int Play(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, bool a3);
    void PlayInteractiveMusic(vox::PriorityBankManager::Self **self, vox::EmitterObj::Self *a2, char *a3, float a4);
    int PlayInteractiveMusic(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, char *a3, float a4);
    int Play(vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *a2, bool a3, float a4);
} // namespace VoxEngineInternal
} // namespace vox
namespace vox {
namespace VoxGroupsSnapshot {
    int ApplySnapshot(vox::VoxGroupsSnapshot::Self *self, std::vector<vox::Group::Self, vox::SAllocator<vox::Group::Self, (int)0>> *a2, bool a3);
    int ApplySnapshot(vox::VoxGroupsSnapshot::Self *self, vox::Group::Self *a2);
} // namespace VoxGroupsSnapshot
} // namespace vox
namespace vox {
namespace VoxGroupsSnapshotsManager {
    int PushGroupSnapshot(uint32_t *a1, char *a2, std::vector<vox::Group::Self, vox::SAllocator<vox::Group::Self, (int)0>> *a3);
    int PopGroupSnapshot(uint32_t *a1, char *a2, std::vector<vox::Group::Self, vox::SAllocator<vox::Group::Self, (int)0>> *a3);
    vox::VoxGroupsSnapshot::Self * Reset(vox::VoxGroupsSnapshotsManager::Self *self, std::vector<vox::Group::Self, vox::SAllocator<vox::Group::Self, (int)0>> *a2);
    vox::Group::Self * AddGroup(vox::VoxGroupsSnapshotsManager::Self *self, vox::Group::Self *a2, vox::Group::Self *a3);
} // namespace VoxGroupsSnapshotsManager
} // namespace vox
namespace vox {
namespace ZipTableSerializer {
    void Construct(vox::ZipTableSerializer::Self *self, vox::FileInterface::Self *a2);
} // namespace ZipTableSerializer
} // namespace vox
namespace vox {
namespace vs {
    vox::vs::VSStream::Self * VSStreamFactory(vox::vs::Self *self);
} // namespace vs
} // namespace vox
namespace vox {
  vox::DecoderMSWav::Self * DecoderMSWavFactory();
  vox::DecoderNative::Self * DecoderNativeFactory();
  vox::FileSystemStdio::Self * VoxNewFileSystem();
  vox::StreamCFile::Self * StreamCFileFactory(vox::Self *self);
  vox::DriverAndroid::Self * CreateDriver();
} // namespace vox
uint32_t * sub_AA76B0(int a1, vox::EmitterHandle::Self *a2, char *s);
void sub_AA7770(int a1, char *s, vox::Handle::Self *a3);
vox::EmitterHandle::Self * sub_AC3450(vox::EmitterHandle::Self *a1, int a2, int a3, glf::Self *a4, int *a5);
void sub_AC51E0(glf::Self *a1, vox::EmitterHandle::Self *a2, float a3, float a4, int a5, char *a6);
vox::EmitterHandle::Self * sub_A96C20(int a1, int a2, vox::EmitterHandle::Self *a3);
void sub_A98250(int a1, vox::EmitterHandle::Self *a2, long double a3, float a4);
void sub_A9E890(vox::EmitterHandle::Self *a1, unsigned int a2, vox::EmitterHandle::Self *a3);
void sub_A9EEB0(vox::EmitterHandle::Self *a1, char *s, int a3);
int sub_AB0960(int a1, vox::EmitterHandle::Self *a2, float a3);
int sub_AB09B0(int a1, vox::EmitterHandle::Self *a2, float a3, float a4);
int sub_AB0A00(int a1, vox::EmitterHandle::Self *a2, char a3);
int sub_AB0A50(int a1, vox::EmitterHandle::Self *a2, float *a3);
int sub_AB0AB0(int a1, vox::EmitterHandle::Self *a2, float a3);
int sub_AB0B00(int a1, vox::EmitterHandle::Self *a2, float a3);
int sub_AB0B50(int a1, vox::EmitterHandle::Self *a2, float a3);
float * sub_AB0BA0(float *a1, int a2, vox::EmitterHandle::Self *a3);
long double sub_AB0C50(int a1, vox::EmitterHandle::Self *a2);
long double sub_AB0C90(int a1, vox::EmitterHandle::Self *a2);
int sub_AB0CD0(int a1, vox::EmitterHandle::Self *a2);
long double sub_AB0D10(int a1, vox::EmitterHandle::Self *a2);
long double sub_AB0D50(int a1, vox::EmitterHandle::Self *a2);
int sub_AB0DA0(int a1, vox::EmitterHandle::Self *a2);
int sub_AB0DE0(int a1, vox::EmitterHandle::Self *a2, char *a3);
bool sub_AB0E80(int a1, vox::EmitterHandle::Self *a2);
bool sub_AB0F00(int a1, vox::EmitterHandle::Self *a2);
vox::EmitterHandle::Self * sub_AB1730(vox::EmitterHandle::Self *a1, int a2, int a3, int a4);
int sub_AB1ED0(int a1, vox::EmitterHandle::Self *a2, float *a3);
int sub_AB1FF0(int a1, int a2, vox::EmitterHandle::Self *a3, int a4);
void sub_AB2470(int a1, vox::EmitterHandle::Self *a2);
vox::EmitterHandle::Self * sub_AB2AC0(vox::EmitterHandle::Self *a1, int a2, int a3, int a4);
vox::EmitterHandle::Self * sub_AB2D70(vox::EmitterHandle::Self *a1, int a2, int a3, int a4);
vox::EmitterHandle::Self * sub_AB2E90(vox::EmitterHandle::Self *a1, int a2, int a3, int *a4);
int sub_AB2FA0(int a1, int a2, vox::EmitterHandle::Self *a3, int a4);
void sub_AB46B0(int a1, vox::EmitterHandle::Self *a2, int a3, char a4);
long double sub_AB48A0(int a1, vox::EmitterHandle::Self *a2);
void sub_AB4920(int a2, vox::EmitterHandle::Self *a3, int a4, int a5);
void sub_AB4ED0(int a1, vox::EmitterHandle::Self *a2, char *s);
vox::EmitterHandle::Self * sub_AB54D0(vox::EmitterHandle::Self *a1, int a2);
int sub_AB58B0(int a1, vox::EmitterHandle::Self *a2, char *a3);
vox::EmitterHandle::Self * sub_AC4FE0(vox::EmitterHandle::Self *a1, int a2, glf::Self *a3, int a4);
vox::EmitterHandle::Self * sub_AC50D0(vox::EmitterHandle::Self *a1, int a2, glf::Self *a3, int *a4, int a5);
void sub_966250(vox::Handle::Self *a1, vox::Handle::Self *a2, int a3);
void sub_977950(vox::EmitterHandle::Self *a1);
void sub_9F34F0(vox::EmitterHandle::Self *a1, int a2);
vox::DecoderMSWav::Self * sub_B83B50(uint32_t *a1);
vox::vs::VSStream::Self * sub_B90080(int a1, int a2);
vox::EmitterHandle::Self * sub_5E89E0(vox::EmitterHandle::Self *a1, int a2);
int * stb_vorbis_open_file_section(vox::StreamCursorInterface::Self *a1, int a2, uint32_t *a3, int *a4, int a5);
int * stb_vorbis_open_file(vox::StreamCursorInterface::Self *a1, int a2, uint32_t *a3, int *a4);
int fgetc(vox::StreamCursorInterface::Self *a1);
unsigned int fread(void *a1, unsigned int a2, unsigned int a3, vox::StreamCursorInterface::Self *a4);
int ftell(vox::StreamCursorInterface::Self *a1);
int fseek(vox::StreamCursorInterface::Self *a1, int a2, int a3);
namespace g4_std {
namespace vector_SoundManager_RadioStatio_d3fb6a {
    void M_fill_insert(uint32_t *a1, int a2, unsigned int a3, vox::EmitterHandle::Self *a4);
} // namespace vector_SoundManager_RadioStatio_d3fb6a
} // namespace g4_std
namespace vox {
namespace PriorityBank {
    template <typename A1, typename A2, typename A3, typename A4> inline int AddEmitter(A1 a1, A2 a2, A3 a3, A4 a4) { return vox::PriorityBank::AddEmitter(0.0L, g4_arg_cast<vox::PriorityBank::Self *>(a1), g4_arg_cast<vox::EmitterObj::Self *>(a2), g4_arg_cast<vox::PriorityBank::Self *>(a3), g4_arg_cast<int>(a4)); }
} // namespace PriorityBank
} // namespace vox
namespace vox {
namespace VoxGroupsSnapshot {
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, vox::VoxGroupsSnapshot::Self *>::value && std::is_same<A2, std::vector<vox::Group::Self, vox::SAllocator<vox::Group::Self, (int)0>> *>::value && std::is_same<A3, bool>::value), int>::type = 0> inline int ApplySnapshot(A1 a1, A2 a2, A3 a3) { return vox::VoxGroupsSnapshot::ApplySnapshot(g4_arg_cast<vox::VoxGroupsSnapshot::Self *>(a1), g4_arg_cast<std::vector<vox::Group::Self, vox::SAllocator<vox::Group::Self, (int)0>> *>(a2), g4_arg_cast<bool>(a3)); }
} // namespace VoxGroupsSnapshot
} // namespace vox
namespace vox {
namespace VoxEngineInternal {
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, vox::VoxEngineInternal::Self *>::value && std::is_same<A2, vox::StreamInterface::Self *(*)(void *)>::value), int>::type = 0> inline int RegisterStreamType(A1 a1, A2 a2) { return vox::VoxEngineInternal::RegisterStreamType(g4_arg_cast<vox::VoxEngineInternal::Self *>(a1), g4_arg_cast<vox::StreamInterface::Self *(*)(void *)>(a2)); }
} // namespace VoxEngineInternal
} // namespace vox
namespace vox {
namespace VoxGroupsSnapshotsManager {
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, uint32_t *>::value && std::is_same<A2, char *>::value && std::is_same<A3, std::vector<vox::Group::Self, vox::SAllocator<vox::Group::Self, (int)0>> *>::value), int>::type = 0> inline int PushGroupSnapshot(A1 a1, A2 a2, A3 a3) { return vox::VoxGroupsSnapshotsManager::PushGroupSnapshot(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<std::vector<vox::Group::Self, vox::SAllocator<vox::Group::Self, (int)0>> *>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, uint32_t *>::value && std::is_same<A2, char *>::value && std::is_same<A3, std::vector<vox::Group::Self, vox::SAllocator<vox::Group::Self, (int)0>> *>::value), int>::type = 0> inline int PopGroupSnapshot(A1 a1, A2 a2, A3 a3) { return vox::VoxGroupsSnapshotsManager::PopGroupSnapshot(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<std::vector<vox::Group::Self, vox::SAllocator<vox::Group::Self, (int)0>> *>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, vox::VoxGroupsSnapshotsManager::Self *>::value && std::is_same<A2, std::vector<vox::Group::Self, vox::SAllocator<vox::Group::Self, (int)0>> *>::value), int>::type = 0> inline vox::VoxGroupsSnapshot::Self * Reset(A1 a1, A2 a2) { return vox::VoxGroupsSnapshotsManager::Reset(g4_arg_cast<vox::VoxGroupsSnapshotsManager::Self *>(a1), g4_arg_cast<std::vector<vox::Group::Self, vox::SAllocator<vox::Group::Self, (int)0>> *>(a2)); }
} // namespace VoxGroupsSnapshotsManager
} // namespace vox
namespace vox {
namespace PriorityBankManager {
    template <typename A1, typename A2> inline int AddEmitter(A1 a1, A2 a2) { return vox::PriorityBankManager::AddEmitter(0.0L, g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<vox::EmitterObj::Self *>(0)); }
} // namespace PriorityBankManager
} // namespace vox
namespace vox {
namespace VoxEngineInternal {
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, vox::VoxEngineInternal::Self *>::value && g4_can_pass<A2, vox::EmitterHandle::Self *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, float *>::value && g4_can_pass<A5, float *>::value)), int>::type = 0> inline int Get3DEmitterPosition(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return vox::VoxEngineInternal::Get3DEmitterPosition(g4_arg_cast<vox::VoxEngineInternal::Self *>(a1), g4_arg_cast<vox::EmitterHandle::Self *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<float *>(a4), g4_arg_cast<float *>(a5)); }
} // namespace VoxEngineInternal
} // namespace vox
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, vox::StreamCursorInterface::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int * stb_vorbis_open_file(A1 a1, A2 a2, A3 a3, A4 a4) { return ::stb_vorbis_open_file(g4_arg_cast<vox::StreamCursorInterface::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int *>(a4)); }
namespace vox {
namespace VoxEngineInternal {
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::HandlableContainer::Self *>::value && g4_can_pass<A2, int *>::value) || (g4_can_pass<A1, vox::VoxEngineInternal::Self *>::value && g4_can_pass<A2, vox::EmitterHandle::Self *>::value)), int>::type = 0> inline int GetUid(A1 a1, A2 a2) { return vox::VoxEngineInternal::GetUid(g4_arg_cast<vox::HandlableContainer::Self *>(a1), g4_arg_cast<int *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::HandlableContainer::Self *>::value && g4_can_pass<A2, int *>::value) || (g4_can_pass<A1, vox::VoxEngineInternal::Self *>::value && g4_can_pass<A2, vox::EmitterHandle::Self *>::value)), int>::type = 0> inline int IsReady(A1 a1, A2 a2) { return vox::VoxEngineInternal::IsReady(g4_arg_cast<vox::HandlableContainer::Self *>(a1), g4_arg_cast<int *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::HandlableContainer::Self *>::value && g4_can_pass<A2, int *>::value) || (g4_can_pass<A1, vox::VoxEngineInternal::Self *>::value && g4_can_pass<A2, vox::EmitterHandle::Self *>::value)), int>::type = 0> inline bool IsValid(A1 a1, A2 a2) { return vox::VoxEngineInternal::IsValid(g4_arg_cast<vox::HandlableContainer::Self *>(a1), g4_arg_cast<int *>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, vox::PriorityBankManager::Self **>::value && g4_can_pass<A2, vox::EmitterHandle::Self *>::value && g4_can_pass<A3, unsigned int>::value) || (g4_can_pass<A1, vox::HandlableContainer::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int SetPriorityBankId(A1 a1, A2 a2, A3 a3) { return vox::VoxEngineInternal::SetPriorityBankId(g4_arg_cast<vox::PriorityBankManager::Self **>(a1), g4_arg_cast<vox::EmitterHandle::Self *>(a2), g4_arg_cast<unsigned int>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, vox::HandlableContainer::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, vox::EmitterHandle::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int SetUserData(A1 a1, A2 a2, A3 a3) { return vox::VoxEngineInternal::SetUserData(g4_arg_cast<vox::HandlableContainer::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, vox::VoxEngineInternal::Self *>::value && g4_can_pass<A2, vox::DataHandle::Self *>::value && g4_can_pass<A3, const vox::emitter::CreationSettings::Self *>::value && g4_can_pass<A4, vox::emitter::CreationSettings::Self *>::value)), int>::type = 0> inline vox::VoxEngineInternal::Self * CreateEmitter(A1 a1, A2 a2, A3 a3, A4 a4) { return vox::VoxEngineInternal::CreateEmitter(g4_arg_cast<vox::VoxEngineInternal::Self *>(a1), g4_arg_cast<vox::DataHandle::Self *>(a2), g4_arg_cast<const vox::emitter::CreationSettings::Self *>(a3), g4_arg_cast<vox::emitter::CreationSettings::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, vox::VoxEngineInternal::Self *>::value && g4_can_pass<A2, vox::DataHandle::Self *>::value && g4_can_pass<A3, const vox::emitter::CreationSettings::Self *>::value && g4_can_pass<A4, vox::emitter::CreationSettings::Self *>::value)), int>::type = 0> inline vox::VoxEngineInternal::Self * CreateEmitterAsync(A1 a1, A2 a2, A3 a3, A4 a4) { return vox::VoxEngineInternal::CreateEmitterAsync(g4_arg_cast<vox::VoxEngineInternal::Self *>(a1), g4_arg_cast<vox::DataHandle::Self *>(a2), g4_arg_cast<const vox::emitter::CreationSettings::Self *>(a3), g4_arg_cast<vox::emitter::CreationSettings::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, vox::VoxEngineInternal::Self *>::value && g4_can_pass<A2, vox::EmitterHandle::Self *>::value && g4_can_pass<A3, char *>::value) || (g4_can_pass<A1, vox::PriorityBankManager::Self **>::value && g4_can_pass<A2, vox::EmitterObj::Self *>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> inline int PlayInteractiveMusic(A1 a1, A2 a2, A3 a3) { return vox::VoxEngineInternal::PlayInteractiveMusic(g4_arg_cast<vox::VoxEngineInternal::Self *>(a1), g4_arg_cast<vox::EmitterHandle::Self *>(a2), g4_arg_cast<char *>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, vox::VoxEngineInternal::Self *>::value && g4_can_pass<A2, vox::EmitterHandle::Self *>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, float>::value) || (g4_can_pass<A1, vox::PriorityBankManager::Self **>::value && g4_can_pass<A2, vox::EmitterObj::Self *>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, float>::value)), int>::type = 0> inline int PlayInteractiveMusic(A1 a1, A2 a2, A3 a3, A4 a4) { return vox::VoxEngineInternal::PlayInteractiveMusic(g4_arg_cast<vox::VoxEngineInternal::Self *>(a1), g4_arg_cast<vox::EmitterHandle::Self *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<float>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4> inline int IsMemberOfGroup(A1 a1, A2 a2, A3 a3, A4 a4) { return vox::VoxEngineInternal::IsMemberOfGroup(0.0L, g4_arg_cast<vox::VoxEngineInternal::Self *>(a1), g4_arg_cast<vox::EmitterHandle::Self *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<bool>(a4)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value && g4_can_pass<A2, vox::EmitterHandle::Self *>::value && g4_can_pass<A3, pthread_mutex_t *>::value)), int>::type = 0> inline int SetGroup(A1 a1, A2 a2, A3 a3) { return vox::VoxEngineInternal::SetGroup(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<vox::EmitterHandle::Self *>(a2), g4_arg_cast<pthread_mutex_t *>(a3)); }
} // namespace VoxEngineInternal
} // namespace vox
namespace vox {
  template <typename A1> inline vox::DriverAndroid::Self * CreateDriver(A1) { return vox::CreateDriver(); }
} // namespace vox
namespace vox {
namespace PriorityBankManager {
    template <typename A1, typename A2, typename A3> inline int AddEmitter(A1 a1, A2 a2, A3 a3) { return vox::PriorityBankManager::AddEmitter(0.0L, g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<vox::EmitterObj::Self *>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, vox::EmitterObj::Self *>::value)), int>::type = 0> inline int RemoveEmitter(A1 a1, A2 a2, A3 a3) { return vox::PriorityBankManager::RemoveEmitter(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<vox::EmitterObj::Self *>(a3)); }
} // namespace PriorityBankManager
} // namespace vox
namespace vox {
namespace VoxEngineInternal {
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, vox::CustomDSP::Self *>::value)), int>::type = 0> inline int AttachDSP(A1 a1, A2 a2, A3 a3) { return vox::VoxEngineInternal::AttachDSP(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<vox::CustomDSP::Self *>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, vox::EmitterHandle::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int RegisterForEmitterStateChangeNotification(A1 a1, A2 a2, A3 a3, A4 a4) { return vox::VoxEngineInternal::RegisterForEmitterStateChangeNotification(g4_arg_cast<int>(a1), g4_arg_cast<vox::EmitterHandle::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, vox::VoxEngineInternal::Self *>::value && g4_can_pass<A2, vox::EmitterHandle::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, pthread_mutex_t *>::value)), int>::type = 0> inline int Set3DEmitterParameteri(A1 a1, A2 a2, A3 a3, A4 a4) { return vox::VoxEngineInternal::Set3DEmitterParameteri(g4_arg_cast<vox::VoxEngineInternal::Self *>(a1), g4_arg_cast<vox::EmitterHandle::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<pthread_mutex_t *>(a4)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, vox::VoxEngineInternal::Self *>::value && g4_can_pass<A2, vox::EmitterHandle::Self *>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> inline int SetInteractiveMusicState(A1 a1, A2 a2, A3 a3) { return vox::VoxEngineInternal::SetInteractiveMusicState(g4_arg_cast<vox::VoxEngineInternal::Self *>(a1), g4_arg_cast<vox::EmitterHandle::Self *>(a2), g4_arg_cast<char *>(a3)); }
} // namespace VoxEngineInternal
} // namespace vox
namespace vox {
namespace HandlableContainer {
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, vox::HandlableContainer::Self *>::value && g4_can_pass<A2, vox::Handlable::Self *>::value)), int>::type = 0> inline void Add(A1 a1, A2 a2) { vox::HandlableContainer::Add(g4_arg_cast<vox::HandlableContainer::Self *>(a1), g4_arg_cast<vox::Handlable::Self *>(a2)); }
} // namespace HandlableContainer
} // namespace vox
namespace vox {
namespace VoxEngineInternal {
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, vox::DataHandle::Self *>::value && g4_can_pass<A2, vox::VoxEngineInternal::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, unsigned int>::value && g4_can_pass<A8, uint16_t>::value)), int>::type = 0> inline vox::DataHandle::Self * LoadDataSourceAsync(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return vox::VoxEngineInternal::LoadDataSourceAsync(g4_arg_cast<vox::DataHandle::Self *>(a1), g4_arg_cast<vox::VoxEngineInternal::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<unsigned int>(a7), g4_arg_cast<uint16_t>(a8)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, vox::VoxEngineInternal::Self *>::value && g4_can_pass<A2, vox::DataHandle::Self *>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline vox::VoxEngineInternal::Self * ConvertToRamBufferSource(A1 a1, A2 a2, A3 a3) { return vox::VoxEngineInternal::ConvertToRamBufferSource(g4_arg_cast<vox::VoxEngineInternal::Self *>(a1), g4_arg_cast<vox::DataHandle::Self *>(a2), g4_arg_cast<int *>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, vox::VoxEngineInternal::Self *>::value && g4_can_pass<A2, vox::DataHandle::Self *>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline vox::VoxEngineInternal::Self * ConvertToRawSource(A1 a1, A2 a2, A3 a3) { return vox::VoxEngineInternal::ConvertToRawSource(g4_arg_cast<vox::VoxEngineInternal::Self *>(a1), g4_arg_cast<vox::DataHandle::Self *>(a2), g4_arg_cast<int *>(a3)); }
} // namespace VoxEngineInternal
} // namespace vox
inline void sub_A98250() { ::sub_A98250(g4_arg_cast<int>(0), g4_arg_cast<vox::EmitterHandle::Self *>(0), g4_arg_cast<long double>(0), g4_arg_cast<float>(0)); }
template <typename A1, typename A2> inline void sub_A9E890(A1 a1, A2 a2) { ::sub_A9E890(g4_arg_cast<vox::EmitterHandle::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<vox::EmitterHandle::Self *>(0)); }
namespace g4_std {
namespace vector_SoundManager_RadioStatio_d3fb6a {
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, vox::EmitterHandle::Self *>::value)), int>::type = 0> inline void M_fill_insert(A1 a1, A2 a2, A3 a3, A4 a4) { g4_std::vector_SoundManager_RadioStatio_d3fb6a::M_fill_insert(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<vox::EmitterHandle::Self *>(a4)); }
} // namespace vector_SoundManager_RadioStatio_d3fb6a
} // namespace g4_std
template <typename A1, typename std::enable_if<!((g4_can_pass<A1, vox::StreamCursorInterface::Self *>::value)), int>::type = 0> inline int fgetc(A1 a1) { return ::fgetc(g4_arg_cast<vox::StreamCursorInterface::Self *>(a1)); }
