#pragma once
// Wave 25B GLF Phase 2: All 93 polymorphic/base glf::* classes live in GlfTypes.h.
// This header retains ONLY non-converted supporting namespaces and top-level sub_XXXX decls/shims.

#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyFwd.h"
#include "GlitchLegacyFwd.h"

namespace glf { namespace Fs {
  struct Self { uint8_t opaque[256]; };
  /* Self already defined */
  int GetDir(int, void *);
  int MkDir(int, const void *, int);
  int RmDir(int, const void *);
  int GetInfo(int, const void *, void *);
  int MountDrive(int, const void *, const void *);
  int MountDrive(int a1, char *s, char *a3, int a4);
  int ResolvePath(int, const void *, void *);
  unsigned int ResolvePath(int a1, char *s, unsigned int a3, glf::Self *a4, char *a5);
  int SetDataDir(int, const void *);
  int SetHomeDir(int, const void *);
  void Destroy(void *self);
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const void *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int MkDir(A1 a1, A2 a2, A3 a3) { return glf::Fs::MkDir(g4_arg_cast<int>(a1), g4_arg_cast<const void *>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1> inline int RmDir(A1 a1) { return glf::Fs::RmDir(g4_arg_cast<int>(a1), g4_arg_cast<const void *>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> inline int GetDir(A1 a1, A2 a2) { return glf::Fs::GetDir(g4_arg_cast<int>(a1), g4_arg_cast<void *>(a2)); }
  template <typename A1, typename A2, typename A3> inline int RmDir(A1 a1, A2 a2, A3) { return glf::Fs::RmDir(g4_arg_cast<int>(a1), g4_arg_cast<const void *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const void *>::value)), int>::type = 0> inline int SetDataDir(A1 a1, A2 a2) { return glf::Fs::SetDataDir(g4_arg_cast<int>(a1), g4_arg_cast<const void *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const void *>::value)), int>::type = 0> inline int SetHomeDir(A1 a1, A2 a2) { return glf::Fs::SetHomeDir(g4_arg_cast<int>(a1), g4_arg_cast<const void *>(a2)); }
  Self *Construct(Self *self);
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0> inline Self *Construct(A1 a1) { return glf::Fs::Construct(g4_arg_cast<Self *>(a1)); }
  int CopyFile(int a1, int a2, int a3, int a4, int a5); template <typename... A> inline int CopyFile(A&&... a) { return g4_adapt_call(static_cast<int (*)(int, int, int, int, int)>(&CopyFile), a...); }
  extern uintptr_t sFs;
  int UnmountDrive(glf::Fs::Self *self, char *a2);
  int GetMountedDrive(glf::Fs::Self *self, char *a2);
  bool RemoveFile(glf::Fs::Self *self, char *name);
  int DoesFileExist(int a1, char *a2, char *a3);
  int DoesFileExist(glf::Fs::Self *self, char *a2);
  int SetTempDir(glf::Fs::Self *self, char *a2);
  int SetCachesDir(glf::Fs::Self *self, char *a2);
  inline int GetInfo() { return glf::Fs::GetInfo(g4_arg_cast<int>(0), g4_arg_cast<const void *>(0), g4_arg_cast<void *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int MountDrive(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::Fs::MountDrive(g4_arg_cast<int>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, glf::Self *>::value && g4_can_pass<A5, char *>::value)), int>::type = 0> inline unsigned int ResolvePath(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glf::Fs::ResolvePath(g4_arg_cast<int>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<glf::Self *>(a4), g4_arg_cast<char *>(a5)); }
  int GetHomeDir(glf::Fs::Self *self); template <typename... A> inline int GetHomeDir(A&&... a) { return g4_adapt_call(static_cast<int (*)(glf::Fs::Self *)>(&GetHomeDir), a...); } // was a catch-all stub returning 0; real definition exists
  int SetDir(int a1, int16_t a2, char *s); template <typename... A> inline int SetDir(A&&... a) { return g4_adapt_call(static_cast<int (*)(int, int16_t, char *)>(&SetDir), a...); } // was a catch-all stub returning 0; real definition exists
} } // namespace glf::Fs
namespace glf { namespace FunctionalTest {
  struct Self { uint8_t opaque[256]; };
  extern uintptr_t sEnabled[64];
  extern uintptr_t sPerfCountersEnabled[64];
  uint8_t * SetEnabled(glf::FunctionalTest::Self *self);
  uint8_t * SetPerfCountersEnabled(glf::FunctionalTest::Self *self);
  uint8_t * Terminate();
  void StartProfiler();
  void StopProfiler();
  int CheckPoint(int a1, int a2, int a3, int a4, int a5);
  void CheckPoint(int a1, int a2, int a3);
  template <typename A1> inline void CheckPoint(A1 a1) { glf::FunctionalTest::CheckPoint(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1> inline void StopProfiler(A1) { glf::FunctionalTest::StopProfiler(); }
  template <typename A1, typename A2> inline void StopProfiler(A1, A2) { glf::FunctionalTest::StopProfiler(); }
  template <typename A1> inline void StartProfiler(A1) { glf::FunctionalTest::StartProfiler(); }
  template <typename A1> inline uint8_t * Terminate(A1) { return glf::FunctionalTest::Terminate(); }
  template <typename A1, typename A2> inline uint8_t * SetEnabled(A1 a1, A2) { return glf::FunctionalTest::SetEnabled(g4_arg_cast<glf::FunctionalTest::Self *>(a1)); }
} } // namespace glf::FunctionalTest
namespace glf { namespace TaskHandlerImpl_SCENE_NODE_TASK_7a79e0 {
  struct Self { uint8_t opaque[256]; };
  bool IsEquivalent(int a1, int a2);
  glf::TaskManager::Self * GetTaskManagerPtr();
  void AddCondition(glf::TaskHandlerImpl<glitch::SCENE_NODE_TASK> *self, glf::TaskCondition::Self *a2);
  void RemoveCondition(glf::TaskHandlerImpl<glitch::SCENE_NODE_TASK> *self, glf::TaskCondition::Self *a2);
  void Destroy(glf::TaskHandlerImpl<glitch::SCENE_NODE_TASK> *self);
  void Destroy_eacf00a0(glf::TaskHandlerImpl<glitch::SCENE_NODE_TASK> *self);
  template <typename A1> inline bool IsEquivalent(A1 a1) { return glf::TaskHandlerImpl_SCENE_NODE_TASK_7a79e0::IsEquivalent(g4_arg_cast<int>(a1), g4_arg_cast<int>(0)); }
} } // namespace glf::TaskHandlerImpl_SCENE_NODE_TASK_7a79e0
namespace glf { namespace Tls_glf_ScopeMsg_bdc2a2 {
  struct Self { uint8_t opaque[256]; };
  void Destroy(glf::Tls<glf::ScopeMsg::Self *> *self);
} } // namespace glf::Tls_glf_ScopeMsg_bdc2a2
namespace glf { namespace Tls_glf_Thread_10f82f {
  struct Self { uint8_t opaque[256]; };
  void Destroy(glf::Tls<glf::Thread::Self *> *self);
} } // namespace glf::Tls_glf_Thread_10f82f
namespace glf { namespace Tls_glf_Thread_NativeTls_4851fb {
  struct Self { uint8_t opaque[256]; };
  void Destroy(glf::Tls<glf::Thread::NativeTls> *self);
} } // namespace glf::Tls_glf_Thread_NativeTls_4851fb
namespace glf { namespace TypegScopeMsgs_glf_ScopeMsg_f28cf0 {
  struct Self { uint8_t opaque[256]; };
  glf::TypegScopeMsgs<glf::ScopeMsg::Self *> * Construct(glf::TypegScopeMsgs<glf::ScopeMsg::Self *> *self);
  void Destruct();
} } // namespace glf::TypegScopeMsgs_glf_ScopeMsg_f28cf0
namespace glf { namespace task_detail { namespace TRunnable_bi_bind_t_void_mfi_mf1_v_54ba88 {
  struct Self { uint8_t opaque[256]; };
  void Destroy(glf::task_detail::TRunnable<boost::_bi::bind_t<void, boost::_mfi::mf1<void, glitch::scene::CSceneManager::Self, glitch::scene::ISceneNode::Self *>, boost::_bi::list2<boost::_bi::value<glitch::scene::CSceneManager::Self*>, boost::_bi::value<glitch::scene::ISceneNode::Self *>>>> *self);
  int Run(glf::task_detail::TRunnable<boost::_bi::bind_t<void, boost::_mfi::mf1<void, glitch::scene::CSceneManager::Self, glitch::scene::ISceneNode::Self *>, boost::_bi::list2<boost::_bi::value<glitch::scene::CSceneManager::Self*>, boost::_bi::value<glitch::scene::ISceneNode::Self *>>>> *self);
  void Destroy_eaf76860(glf::task_detail::TRunnable<boost::_bi::bind_t<void, boost::_mfi::mf1<void, glitch::scene::CSceneManager::Self, glitch::scene::ISceneNode::Self *>, boost::_bi::list2<boost::_bi::value<glitch::scene::CSceneManager::Self*>, boost::_bi::value<glitch::scene::ISceneNode::Self *>>>> *self);
} } } // namespace glf::task_detail::TRunnable_bi_bind_t_void_mfi_mf1_v_54ba88
namespace glf { namespace task_detail { namespace TRunnable_bi_bind_t_void_mfi_mf1_v_7167f8 {
  struct Self { uint8_t opaque[256]; };
  void Destroy(glf::task_detail::TRunnable<boost::_bi::bind_t<void, boost::_mfi::mf1<void, glitch::collada::CMeshSceneNode::Self, unsigned int>, boost::_bi::list2<boost::_bi::value<glitch::collada::CMeshSceneNode::Self*>, boost::_bi::value<unsigned int>>>> *self);
  int Run(glf::task_detail::TRunnable<boost::_bi::bind_t<void, boost::_mfi::mf1<void, glitch::collada::CMeshSceneNode::Self, unsigned int>, boost::_bi::list2<boost::_bi::value<glitch::collada::CMeshSceneNode::Self*>, boost::_bi::value<unsigned int>>>> *self);
  void Destroy_ead7e2f0(glf::task_detail::TRunnable<boost::_bi::bind_t<void, boost::_mfi::mf1<void, glitch::collada::CMeshSceneNode::Self, unsigned int>, boost::_bi::list2<boost::_bi::value<glitch::collada::CMeshSceneNode::Self*>, boost::_bi::value<unsigned int>>>> *self);
} } } // namespace glf::task_detail::TRunnable_bi_bind_t_void_mfi_mf1_v_7167f8
namespace glf { namespace AnalogicStick {
  int RaiseChangedEvent(glf::AnalogicStick::Self *self, glf::InputDevice::Self *a2, int a3, float a4, float a5);
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glf::AnalogicStick::Self *>::value && g4_can_pass<A2, glf::InputDevice::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, float>::value && g4_can_pass<A5, float>::value)), int>::type = 0> inline int RaiseChangedEvent(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glf::AnalogicStick::RaiseChangedEvent(g4_arg_cast<glf::AnalogicStick::Self *>(a1), g4_arg_cast<glf::InputDevice::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<float>(a4), g4_arg_cast<float>(a5)); }
} } // namespace glf::AnalogicStick
namespace glf { namespace TaskDirector {
  uint32_t * RemoveContitionFromRegisteredHandler(glf::TaskDirector::Self *self, glf::TaskCondition::Self *a2);
  uint32_t * AddContitionToRegisteredHandler(glf::TaskDirector::Self *self, glf::TaskCondition::Self *a2);
  template <typename A1, typename A2, typename A3> inline uint32_t * RemoveContitionFromRegisteredHandler(A1 a1, A2 a2, A3) { return glf::TaskDirector::RemoveContitionFromRegisteredHandler(g4_arg_cast<glf::TaskDirector::Self *>(a1), g4_arg_cast<glf::TaskCondition::Self *>(a2)); }
  template <typename A1, typename A2, typename A3> inline uint32_t * AddContitionToRegisteredHandler(A1 a1, A2 a2, A3) { return glf::TaskDirector::AddContitionToRegisteredHandler(g4_arg_cast<glf::TaskDirector::Self *>(a1), g4_arg_cast<glf::TaskCondition::Self *>(a2)); }
} } // namespace glf::TaskDirector
namespace glf { namespace TaskGroupScope {
  void Destroy(glf::TaskCondition::Self **self);
} } // namespace glf::TaskGroupScope
namespace glf { namespace TaskManager {
  uint32_t * Push(glf::TaskManager::Self *self, glf::Task::Self *a2, bool a3);
  uint32_t * AddTaskCondition(volatile int32_t **self, glf::TaskCondition::Self *a2);
  uint32_t * RemoveTaskCondition(volatile int32_t **self, glf::TaskCondition::Self *a2);
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, glf::TaskCondition::Self *>::value)), int>::type = 0> inline uint32_t * AddTaskCondition(A1 a1, A2 a2) { return glf::TaskManager::AddTaskCondition(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<glf::TaskCondition::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, glf::TaskCondition::Self *>::value)), int>::type = 0> inline uint32_t * RemoveTaskCondition(A1 a1, A2 a2) { return glf::TaskManager::RemoveTaskCondition(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<glf::TaskCondition::Self *>(a2)); }
} } // namespace glf::TaskManager
namespace glf { namespace ThreadMgr {
  uint32_t * Add(glf::ThreadMgr::Self *self, glf::Thread::Self *a2);
  uint32_t * Remove(glf::ThreadMgr::Self *self, glf::Thread::Self *a2);
  glf::Thread::Self * AddMirrorThreads(glf::ThreadMgr::Self *self, glf::Thread::Self *a2);
  glf::Thread::Self * GetCurrent(glf::ThreadMgr::Self *self);
  template <typename A1> inline uint32_t * Add(A1 a1) { return glf::ThreadMgr::Add(g4_arg_cast<glf::ThreadMgr::Self *>(a1), g4_arg_cast<glf::Thread::Self *>(0)); }
  template <typename A1> inline glf::Thread::Self * AddMirrorThreads(A1 a1) { return glf::ThreadMgr::AddMirrorThreads(g4_arg_cast<glf::ThreadMgr::Self *>(a1), g4_arg_cast<glf::Thread::Self *>(0)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::ThreadMgr::Self *>::value)), int>::type = 0> inline glf::Thread::Self * GetCurrent(A1 a1) { return glf::ThreadMgr::GetCurrent(g4_arg_cast<glf::ThreadMgr::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::ThreadMgr::Self *>::value && g4_can_pass<A2, glf::Thread::Self *>::value)), int>::type = 0> inline uint32_t * Add(A1 a1, A2 a2) { return glf::ThreadMgr::Add(g4_arg_cast<glf::ThreadMgr::Self *>(a1), g4_arg_cast<glf::Thread::Self *>(a2)); }
} } // namespace glf::ThreadMgr
namespace glf { namespace fs2 { namespace MountPoint {
  glf::fs2::FileSystem::Self * Construct(glf::fs2::Path::Self *a1, glf::RefCounted::Self *a2, glf::fs2::FileSystem::Self **a3, glf::fs2::Path::Self *a4);
  glf::fs2::FileSystem::Self * Construct(glf::fs2::Path::Self *a1, glf::RefCounted::Self *a2, glf::fs2::FileSystem::Self **a3);
} } } // namespace glf::fs2::MountPoint
namespace glf { namespace fs2 {
  glf::fs2::FileSystem::Self * Deinit();
} } // namespace glf::fs2
namespace glf { namespace io2 { namespace FileMgr {
  int UnregisterFile(pthread_mutex_t **self, glf::io2::File::Self *a2);
  int Awaken(pthread_mutex_t **self, glf::io2::File::Self *a2);
  int RegisterFile(pthread_mutex_t **self, glf::io2::File::Self *a2);
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value && g4_can_pass<A2, glf::io2::File::Self *>::value)), int>::type = 0> inline int RegisterFile(A1 a1, A2 a2) { return glf::io2::FileMgr::RegisterFile(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<glf::io2::File::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value && g4_can_pass<A2, glf::io2::File::Self *>::value)), int>::type = 0> inline int Awaken(A1 a1, A2 a2) { return glf::io2::FileMgr::Awaken(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<glf::io2::File::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value && g4_can_pass<A2, glf::io2::File::Self *>::value)), int>::type = 0> inline int UnregisterFile(A1 a1, A2 a2) { return glf::io2::FileMgr::UnregisterFile(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<glf::io2::File::Self *>(a2)); }
} } } // namespace glf::io2::FileMgr
namespace glf { namespace task_detail {
  glf::TaskCondition::Self * DropGroup(glf::TaskCondition::Self *a1);
  void Wait(glf::TaskCondition::Self *a1);
} } // namespace glf::task_detail
namespace glf {
  int WaitAllDone(glf::Self *self, const glf::FileStreamImpl::Self *a2);
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::Self *>::value && g4_can_pass<A2, const glf::FileStreamImpl::Self *>::value)), int>::type = 0> inline int WaitAllDone(A1 a1, A2 a2) { return glf::WaitAllDone(g4_arg_cast<glf::Self *>(a1), g4_arg_cast<const glf::FileStreamImpl::Self *>(a2)); }
} // namespace glf

// Top-level sub_XXXX declarations and legacy shims
int sub_AA67A0(glf::debugger::Tweakable::Self *a1, char *s);
int sub_AA6830(glf::debugger::Tweakable::Self *a1);
int sub_AA6910(glf::debugger::Tweakable::Self *a1);
void sub_542570(glf::FileStreamImpl::Self *a1);
void sub_542930(glf::FileStreamImpl::Self *a1);
void sub_A98F20(glf::debugger::Tweakable::Self *a1);
void sub_A98FB0(glf::debugger::Tweakable::Self *a1);
void sub_A99040(glf::debugger::Tweakable::Self *a1);
void sub_A99110(glf::debugger::Tweakable::Self *a1);
void sub_A9B0F0(glf::debugger::Tweakable::Self *a1);
void sub_A9B1F0(glf::debugger::Tweakable::Self *a1);
int sub_AD1B60(glf::debugger::Tweakable::Self *a1);
void sub_AFC040(glf::debugger::Tweakable::Self *a1);
void sub_AFC290(glf::debugger::Tweakable::Self *a1);
int sub_AFEB60(glf::debugger::Tweakable::Self *a1);
int sub_AFED20(glf::debugger::Tweakable::Self *a1);
int sub_AFEF20(glf::debugger::Tweakable::Self *a1);
int sub_AFF0C0(glf::debugger::Tweakable::Self *a1);
int sub_AFF480(glf::debugger::Tweakable::Self *a1, int a2);
int sub_AFF5F0(int a1, int a2, glf::debugger::Tweakable::Self *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, char *a28, char *a29, int a30, int a31, char *a32, char *a33, int a34, int a35, char *a36, char *a37);
int sub_A43A10(glf::Thread::Self *a1, int a2, int a3, int a4);
int sub_A43B00(glf::Thread::Self *a1, int a2, int a3);
unsigned int sub_A757F0(glf::Self *a1, glf::InputManager::Self *a2);
void sub_A86760(glf::Thread::Self *a1);
void sub_A86A70(glf::App::Self *a1);
int sub_A86AA0(glf::App::Self *a1, int a2);
void sub_A86E10(glf::Thread::Self *a1);
void sub_A86E40(glf::Thread::Self *a1);
void sub_A86E80(glf::App::Self *a1);
void sub_A86EC0(glf::Thread::Self *a1);
void sub_A86F00(glf::debugger::Tweakable::Self *a1);
void sub_A86F40(glf::debugger::Tweakable::Self *a1);
void sub_A86F80(glf::debugger::Tweakable::Self *a1);
void sub_A86FE0(glf::debugger::Tweakable::Self *a1);
void sub_A87010(glf::debugger::Tweakable::Self *a1);
void sub_A87040(glf::debugger::Tweakable::Self *a1);
void sub_A87070(glf::debugger::Tweakable::Self *a1);
void sub_A870A0(glf::debugger::Tweakable::Self *a1);
void sub_A870D0(glf::debugger::Tweakable::Self *a1);
void sub_A87100(glf::debugger::Tweakable::Self *a1);
void sub_A87170(glf::debugger::Tweakable::Self *a1);
void sub_A871D0(glf::debugger::Tweakable::Self *a1);
void sub_A87220(glf::debugger::Tweakable::Self *a1);
void sub_A87270(glf::debugger::Tweakable::Self *a1);
void sub_A872C0(glf::debugger::Tweakable::Self *a1);
void sub_A87300(glf::debugger::Tweakable::Self *a1);
void sub_A87340(glf::debugger::Tweakable::Self *a1);
void sub_A87380(glf::debugger::Tweakable::Self *a1);
void sub_A873C0(glf::debugger::Tweakable::Self *a1);
void sub_A87420(glf::debugger::Tweakable::Self *a1);
void sub_A87480(glf::debugger::Tweakable::Self *a1);
void sub_A874E0(glf::debugger::Tweakable::Self *a1);
void sub_A87550(glf::debugger::Tweakable::Self *a1);
glf::debugger::Tweakable::Self * sub_A87FC0(int a1);
void sub_A89750(glf::debugger::Tweakable::Self *a1);
glf::debugger::Tweakable::Self * sub_A8A8C0(int a1);
glf::debugger::Tweakable::Self * sub_A8B060(int a1);
glf::debugger::Tweakable::Self * sub_A8B180(int a1);
glf::debugger::Tweakable::Self * sub_A8B260(int a1);
glf::debugger::Tweakable::Self * sub_A8B480(int a1);
glf::debugger::Tweakable::Self * sub_A8BC90(int a1);
int sub_A8BEF0(glf::debugger::Tweakable::Self *a1, int a2);
glf::debugger::Tweakable::Self * sub_A8D890(int a1);
int sub_A8E8F0(long double a1, glf::debugger::Tweakable::Self *a2, glf::Self **a3);
int sub_A8EFE0(glf::debugger::Tweakable::Self *a1, int a2);
glf::debugger::Tweakable::Self * sub_A8F540(int a1);
int sub_9A0D20(glf::debugger::Tweakable::Self *a1, int a2, int a3, int a4);
void sub_A03FF0(glf::debugger::Tweakable::Self *a1);
void sub_A04030(glf::debugger::Tweakable::Self *a1);
char * sub_900040(glf::Thread::Self *a1, uint8_t a2);
char * sub_9020A0(glf::Thread::Self *a1, uint8_t a2);
void sub_B66B50(glf::debugger::Tweakable::Self *a1);
void sub_B66BA0(glf::debugger::Tweakable::Self *a1);
void sub_B66C20(glf::debugger::Tweakable::Self *a1);
void sub_B688E0(glf::debugger::Tweakable::Self *a1);
void sub_B6D6F0(glf::debugger::Tweakable::Self *a1);
int sub_B6E990(glf::debugger::Tweakable::Self *a1);
int sub_B6EA30(glf::debugger::Tweakable::Self *a1, const char **a2);
int sub_B6FDF0(glf::App::Self *a1, int a2);
void sub_B757A0(glf::App::Self *a1);
void sub_B75920(glf::App::Self *a1);
void sub_B76F20(glf::debugger::Tweakable::Self *a1);
int sub_B92980(glf::debugger::Tweakable::Self *a1, const char **a2);
int * sub_B980E0(glf::App::Self *a1);
glf::App::Self * sub_B9E6B0(int a1, char **a2);
void sub_BA4990(glf::debugger::Tweakable::Self *a1, const char **a2);
int sub_BA5ED0(glf::App::Self *a1);
int sub_BB3B30(glf::App::Self *a2, volatile int32_t **a3);
int sub_BB4DC0(glf::App::Self *a1);
int sub_BB6660(glf::debugger::Tweakable::Self *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, void *a16, void *a17, int a18, int a19, void **a20, void **a21);
void sub_BC2B30(glf::TaskThreadImpl::Self *a1);
void sub_BC2B60(glf::TaskThreadImpl::Self *a1);
void sub_BC2B90(glf::Task::Self *a1);
void sub_BCFB40(glf::Task::Self *a1);
void sub_BCFBC0(glf::TaskThreadImpl::Self *a1);
void sub_BCFC00(glf::TaskThreadImpl::Self *a1);
void sub_BD01C0(int a1, glf::TaskCondition::Self *a2);
void sub_BD02F0(int a1, glf::TaskCondition::Self *a2);
void sub_BD0BB0(int a1, glf::TaskCondition::Self *a2);
void sub_BD0CE0(int a1, glf::TaskCondition::Self *a2);
void sub_BD1200(glf::TaskThreadImpl::Self *a1);
void sub_BD1810(int a1, glf::TaskCondition::Self *a2);
void sub_BD1940(int a1, glf::TaskCondition::Self *a2);
void sub_C20530(glf::InputDevice::Self *a1);
void sub_C20590(glf::InputDevice::Self *a1);
void sub_70A0E0(glf::MemoryStream::Self *a1);
void sub_70A620(glf::MemoryStream::Self *a1);
void sub_7E5400(glf::debugger::Tweakable::Self *a1);
void sub_7E5530(glf::Task::Self *a1);
void sub_7E5A20(glf::Task::Self *a1);
void sub_7E5A60(glf::debugger::Tweakable::Self *a1);
void sub_7E5AA0(glf::debugger::Tweakable::Self *a1);
void sub_7E5AD0(glf::debugger::Tweakable::Self *a1);
void sub_7E5B10(glf::Stream::Self *a1);
void sub_7E5BE0(glf::Stream::Self *a1);
glf::debugger::Tweakable::Self * sub_7E8690(int a1);
void sub_67DA40(glf::Task::Self *a1);
void sub_67DB30(glf::Task::Self *a1);
void sub_85C0F0(glf::debugger::Tweakable::Self *a1);
void sub_8611D0(glf::debugger::Tweakable::Self *a1);
glf::IOStream::Self * sub_871B40(int a1, char *a2);
int sub_871EB0(glf::debugger::Tweakable::Self *a1);
int sub_88D9A0(glf::debugger::Tweakable::Self *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, uint32_t *a38, uint32_t *a39, int a40, int a41, uint32_t *a42, uint32_t *a43, int a44, int a45, uint32_t *a46, uint32_t *a47, int a48, int a49, uint32_t *a50, uint32_t *a51, int a52, int a53, uint32_t *a54, uint32_t *a55, ...);
void sub_8AEFF0(glf::Task::Self *a1);
void sub_8AFA00(glf::Task::Self *a1);
void sub_8AFB10(glf::debugger::Tweakable::Self *a1);
void sub_8AFD30(glf::debugger::Tweakable::Self *a1);
volatile int32_t ** sub_8B1B80(volatile int32_t **a1, int a2, glf::Fs::Self *a3);
void sub_774840(glf::TaskThreadImpl::Self *a1);
void sub_774870(glf::Task::Self *a1);
void sub_774960(glf::Task::Self *a1);
void sub_7749A0(glf::TaskThreadImpl::Self *a1);
void sub_775150(int a1, glf::TaskCondition::Self *a2);
void sub_775280(int a1, glf::TaskCondition::Self *a2);
void sub_7758F0(glf::TaskThreadImpl::Self *a1);
int sub_5C6B50(int a1, glf::Gamepad::Self *a2, std::map<int,bool> *a3, std::map<int,AnalogStickMov> *a4);
bool sub_1172C60(glf::IOStream::Self *a1);
void sub_D8AD40(glf::Task::Self *a1);
void sub_D8C1D0(glf::Task::Self *a1);
void sub_DAEE50(glf::Task::Self *a1);
void sub_DB1B90(glf::Task::Self *a1);
template <typename A1, typename A2> inline int sub_5C6B50(A1 a1, A2 a2) { return ::sub_5C6B50(g4_arg_cast<int>(a1), g4_arg_cast<glf::Gamepad::Self *>(a2), g4_arg_cast<std::map<int,bool> *>(0), g4_arg_cast<std::map<int,AnalogStickMov> *>(0)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glf::Thread::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int sub_A43A10(A1 a1, A2 a2, A3 a3, A4 a4) { return ::sub_A43A10(g4_arg_cast<glf::Thread::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char **>::value)), int>::type = 0> inline glf::App::Self * sub_B9E6B0(A1 a1, A2 a2) { return ::sub_B9E6B0(g4_arg_cast<int>(a1), g4_arg_cast<char **>(a2)); }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::Thread::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int sub_A43B00(A1 a1, A2 a2, A3 a3) { return ::sub_A43B00(g4_arg_cast<glf::Thread::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::App::Self *>::value && g4_can_pass<A2, volatile int32_t **>::value)), int>::type = 0> inline int sub_BB3B30(A1 a1, A2 a2) { return ::sub_BB3B30(g4_arg_cast<glf::App::Self *>(a1), g4_arg_cast<volatile int32_t **>(a2)); }
template <typename A1> inline int sub_A43B00(A1 a1) { return ::sub_A43B00(g4_arg_cast<glf::Thread::Self *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
