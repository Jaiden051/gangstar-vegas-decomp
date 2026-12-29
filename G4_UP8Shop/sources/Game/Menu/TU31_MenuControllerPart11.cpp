#include "Core/Utils/DecompTypes.h"
#include "Game/CoreStates/GSMain.h"
#include "TU31_MenuControllerPart11.h"

#include <new>

extern "C" int g4_noop_ret0();

// ----------------------------------------------------------------------------
// Function: sub_C0F2B0  (binary VA: 0xc0f2b0)
// Original: sub_C0F2B0
// ----------------------------------------------------------------------------
int sub_C0F2B0()
{
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  sub_1900D70(&unk_20DE7A4);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20DE7A4, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE7A8), "UNKNOWN", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE7A8, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE7AC), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE7AC, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE7B0), "HDIDFV", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE7B0, &unk_20D1280);
  dword_20DE7B4 = 1056964608;
  dword_20DE7B8 = 1056964608;
  dword_20DE7BC = 1056964608;
  dword_20DE79C = (int)(uintptr_t)(&dword_20D1870);
  dword_20DE798 = 1920234601;
  dword_20DE7A0 = (int)(uintptr_t)("GSInGameMenu");
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20DE798, &unk_20D1280);
  dword_20DE78C = (int)(uintptr_t)(&dword_20DE784);
  dword_20DE790 = (int)(uintptr_t)(&dword_20DE784);
  dword_20DE784 = 0;
  dword_20DE788 = 0;
  dword_20DE794 = 0;
  return __cxa_atexit((void (*)(void *))g4_std::map_string_string_7c7b5d::Destroy, &dword_20DE784 - 1, &unk_20D1280);
}

// ----------------------------------------------------------------------------
// Function: sub_C0F430  (binary VA: 0xc0f430)
// Original: GSMain::~GSMain() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_C0F430(uint32_t *a1)
{
  reinterpret_cast<GSMain *>(a1)->GSMain::~GSMain();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C0F450  (binary VA: 0xc0f450)
// Original: GSMain::~GSMain() [D0]
// ----------------------------------------------------------------------------
void sub_C0F450(uint32_t *a1)
{
  reinterpret_cast<GSMain *>(a1)->GSMain::~GSMain();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C0F480  (binary VA: 0xc0f480)
// Original: GSMain::LoadingMenu::~LoadingMenu() [D1]
// ----------------------------------------------------------------------------
int (**sub_C0F480(uint32_t *a1))(int)
{
  reinterpret_cast<GSMain::LoadingMenu *>(a1)->GSMain::LoadingMenu::~LoadingMenu();
  return (int (**)(int))(uintptr_t)(&off_206B518);
}

// ----------------------------------------------------------------------------
// Function: sub_C0F4E0  (binary VA: 0xc0f4e0)
// Original: GSMain::LoadingMenu::update(GSMain *)
// ----------------------------------------------------------------------------
uint8_t sub_C0F4E0(int a1)
{
  reinterpret_cast<GSMain::LoadingMenu *>(static_cast<uintptr_t>(a1))->GSMain::LoadingMenu::update(nullptr);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C0F560  (binary VA: 0xc0f560)
// Original: GSMain::LoadingMenu::~LoadingMenu() [D0]
// ----------------------------------------------------------------------------
void sub_C0F560(uint32_t *a1)
{
  reinterpret_cast<GSMain::LoadingMenu *>(a1)->GSMain::LoadingMenu::~LoadingMenu();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C0F5C0  (binary VA: 0xc0f5c0)
// Original: GSMain::update(StateMachine *)
// ----------------------------------------------------------------------------
int sub_C0F5C0(int a1)
{
  reinterpret_cast<GSMain *>(static_cast<uintptr_t>(a1))->GSMain::update(nullptr);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C0F930  (binary VA: 0xc0f930)
// Original: GSMain::MainMenu::update(GSMain *)
// ----------------------------------------------------------------------------
uint8_t * sub_C0F930()
{
  GSMain::MainMenu::UpdateImpl();
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_C0FA40  (binary VA: 0xc0fa40)
// Original: GSMain::dtor(const StateMachine *)
// ----------------------------------------------------------------------------
int sub_C0FA40(int a1)
{
  reinterpret_cast<GSMain *>(static_cast<uintptr_t>(a1))->GSMain::dtor(nullptr);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C0FB20  (binary VA: 0xc0fb20)
// Original: GSMain::ctor(const StateMachine *)
// ----------------------------------------------------------------------------
int sub_C0FB20(int a1)
{
  reinterpret_cast<GSMain *>(static_cast<uintptr_t>(a1))->GSMain::ctor(nullptr);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C0FBD0  (binary VA: 0xc0fbd0)
// Original: GSMain::MainMenu::~MainMenu() [D1]
// ----------------------------------------------------------------------------
int (**sub_C0FBD0(uint32_t *a1))(int)
{
  reinterpret_cast<GSMain::MainMenu *>(a1)->GSMain::MainMenu::~MainMenu();
  return (int (**)(int))(uintptr_t)(&off_206B518);
}

// ----------------------------------------------------------------------------
// Function: sub_C0FF00  (binary VA: 0xc0ff00)
// Original: GSMain::MainMenu::~MainMenu() [D0]
// ----------------------------------------------------------------------------
void sub_C0FF00(uint32_t *a1)
{
  reinterpret_cast<GSMain::MainMenu *>(a1)->GSMain::MainMenu::~MainMenu();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C0FF40  (binary VA: 0xc0ff40)
// Original: GSMain::GSMain()
// ----------------------------------------------------------------------------
uint8_t * sub_C0FF40(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) GSMain();
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_C0FFF0  (binary VA: 0xc0fff0)
// Original: GSMain::GetAvailablePopups(std::list<int>&)
// ----------------------------------------------------------------------------
int sub_C0FFF0(int a1, int a2)
{
  reinterpret_cast<GSMain *>(static_cast<uintptr_t>(a1))->GetAvailablePopups(
      reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C10300  (binary VA: 0xc10300)
// Original: GSMain::LoadingMenu::LoadingMenu()
// ----------------------------------------------------------------------------
int sub_C10300(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) GSMain::LoadingMenu();
  return dword_20DE7C0;
}

// ----------------------------------------------------------------------------
// Function: sub_C10450  (binary VA: 0xc10450)
// Original: GSMain::MainMenu::MainMenu()
// ----------------------------------------------------------------------------
int sub_C10450(uint32_t *a1)
{
  new (a1) GSMain::MainMenu();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C10790  (binary VA: 0xc10790)
// Original: GSMain::draw2d(const StateMachine *)
// ----------------------------------------------------------------------------
int sub_C10790()
{
  GSMain::Draw2dImpl();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C10C00  (binary VA: 0xc10c00)
// Original: GSMain::GetRtti() const
// ----------------------------------------------------------------------------
int * sub_C10C00()
{
  return const_cast<int *>(reinterpret_cast<const int *>(GSMain::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_C10C20  (binary VA: 0xc10c20)
// Original: GSMain::IntraState::~IntraState() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_C10C20(uint32_t *a1)
{
  reinterpret_cast<GSMain::IntraState *>(a1)->GSMain::IntraState::~IntraState();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C10C40  (binary VA: 0xc10c40)
// Original: GSMain::IntraState::~IntraState() [D0]
// ----------------------------------------------------------------------------
void sub_C10C40(uint32_t *a1)
{
  reinterpret_cast<GSMain::IntraState *>(a1)->GSMain::IntraState::~IntraState();
  opDelete(a1);
}


