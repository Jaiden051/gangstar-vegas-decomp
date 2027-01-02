#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Core/Memory/GameAllocator.h"
#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "GlitchColladaLegacyDecls.h"
#include "Game/Rendering/GameColladaFactories.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "Game/Rendering/Wave30SceneAndStreaming.h"
#include "GlitchVideoLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/Camera/Camera.h"
#include "Game/Camera/CameraManager.h"
#include "Game/Camera/CameraSubclasses.h"
#include "Game/Camera/CinematicAndSceneCamera.h"
#include "Game/Character/Character.h"
#include "Game/Character/CharacterAnimAndSpawnTasks.h"
#include "Game/Character/CinematicAndFadeManagers.h"
#include "Game/Character/WantedLevelManager.h"
#include "Game/CoreStates/ControlHandlers.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/CoreStates/DebugTabsAndTweaks.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Physics/PhysicsVehicleBody.h"
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"
#include "Game/Vehicle/Vehicle.h"
#include "Game/Character/TU17_CharacterAndAnimation.h"
#include <cstddef>
#include <cstring>
#include <new>

#include "Core/Utils/DecompTypes.h"
#include "Game/Character/CharacterAnimAndSpawnTasks.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

template <typename T>
struct TailProbe : T {
    uint8_t m_tailByte;
};

char *emptyCowRep()
{
    return reinterpret_cast<char *>(&dword_213B814);
}

} // namespace

// ============================================================================
// 1. InteractionFunctor & InteractionFunctorCharacterSetBool
// ============================================================================

void InteractionFunctor::VerifyLayout()
{
    static_assert(sizeof(InteractionFunctor) == 0x04, "InteractionFunctor size mismatch");
    static_assert(alignof(InteractionFunctor) == 4, "InteractionFunctor align mismatch");
}

// Binary VA: 0xa03770 (D1) / 0xa03df0 (D0)
InteractionFunctor::~InteractionFunctor() = default;

// [2] Binary VA: 0xa03790 (concrete NOP)
void InteractionFunctor::operator()(Character *ch, bool value)
{
    (void)ch;
    (void)value;
}

void InteractionFunctorCharacterSetBool::VerifyLayout()
{
    static_assert(sizeof(InteractionFunctorCharacterSetBool) == 0x0c, "InteractionFunctorCharacterSetBool size mismatch");
    static_assert(alignof(InteractionFunctorCharacterSetBool) == 4, "InteractionFunctorCharacterSetBool align mismatch");
    static_assert(offsetof(TailProbe<InteractionFunctorCharacterSetBool>, m_tailByte) == 0x0c, "dsize mismatch");
    static_assert(offsetof(InteractionFunctorCharacterSetBool, m_fnPtr) == 0x04, "m_fnPtr mismatch");
    static_assert(offsetof(InteractionFunctorCharacterSetBool, m_thisAdj) == 0x08, "m_thisAdj mismatch");
}

InteractionFunctorCharacterSetBool::InteractionFunctorCharacterSetBool(void *fnPtr, int32_t thisAdj)
    : m_fnPtr(fnPtr)
    , m_thisAdj(thisAdj)
{
}

// Binary VA: 0xa037a0 (D1) / 0xa03dc0 (D0)
InteractionFunctorCharacterSetBool::~InteractionFunctorCharacterSetBool() = default;

// [2] Binary VA: 0xa037c0 (Thumb-safe G4_PMF_IS_VIRTUAL dispatch)
void InteractionFunctorCharacterSetBool::operator()(Character *ch, bool value)
{
    if (ch != nullptr)
    {
        auto *adjThis = reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(ch) + m_thisAdj);
        char *fn = reinterpret_cast<char *>(m_fnPtr);
        if (G4_PMF_IS_VIRTUAL(fn))
            fn = *reinterpret_cast<char **>(&fn[*adjThis - 1]);
        reinterpret_cast<void (*)(uint32_t *, uint32_t)>(fn)(adjThis, value ? 1u : 0u);
    }
}

// ============================================================================
// 2. SpawnTaskImpl
// ============================================================================

void SpawnTaskImpl::VerifyLayout()
{
    static_assert(sizeof(SpawnParams) == 48, "SpawnParams size mismatch");
    static_assert(sizeof(SpawnTaskImpl) == 0x7c, "SpawnTaskImpl size mismatch");
    static_assert(alignof(SpawnTaskImpl) == 4, "SpawnTaskImpl align mismatch");
    static_assert(offsetof(TailProbe<SpawnTaskImpl>, m_tailByte) == 0x7c, "SpawnTaskImpl dsize mismatch");
    static_assert(offsetof(SpawnTaskImpl, m_params) == 0x04, "m_params mismatch");
    static_assert(offsetof(SpawnTaskImpl, m_flag34) == 0x34, "m_flag34 mismatch");
    static_assert(offsetof(SpawnTaskImpl, m_str40) == 0x40, "m_str40 mismatch");
    static_assert(offsetof(SpawnTaskImpl, m_str44) == 0x44, "m_str44 mismatch");
    static_assert(offsetof(SpawnTaskImpl, m_handles68) == 0x68, "m_handles68 mismatch");
    static_assert(offsetof(SpawnTaskImpl, m_ref74) == 0x74, "m_ref74 mismatch");
    static_assert(offsetof(SpawnTaskImpl, m_ref78) == 0x78, "m_ref78 mismatch");
}

// Binary VA: 0x766900
SpawnTaskImpl::SpawnTaskImpl()
{
    m_params.m_handle = 0;
    sub_5F76C0(&m_params.m_handle, 0);
    m_params.m_field18 = 0;
    m_params.m_flag2C = false;
    m_params.m_str1C.data = emptyCowRep();
    m_str40.data = emptyCowRep();
    m_str44.data = emptyCowRep();
    m_flag34 = false;
    m_field3C = 0;
    std::memset(m_fields48, 0, sizeof(m_fields48));
    m_handles68.m_start = nullptr;
    m_handles68.m_finish = nullptr;
    m_handles68.m_endOfStorage = nullptr;
    m_ref74 = 0;
    m_ref78 = 0;
}

// Binary VA: 0x766c60 (D1) / 0x766d40 (D0)
SpawnTaskImpl::~SpawnTaskImpl()
{
    if (m_ref78 != 0)
        sub_5459F0(&m_ref78, static_cast<int>(m_ref78 + 16));
    m_ref78 = 0;
    if (m_ref74 != 0)
        sub_5459F0(&m_ref74, static_cast<int>(m_ref74 + 16));
    m_ref74 = 0;

    auto *endPtr = reinterpret_cast<uint32_t *>(m_handles68.m_finish);
    auto *curPtr = reinterpret_cast<uint32_t *>(m_handles68.m_start);
    if (endPtr != curPtr)
    {
        do
        {
            uint32_t *elem = curPtr++;
            sub_5F76C0(elem, 0);
        } while (endPtr != curPtr);
        curPtr = reinterpret_cast<uint32_t *>(m_handles68.m_start);
    }
    if (curPtr != nullptr)
        opDelete(curPtr);

    g4_std::string::Destroy(&m_str44);
    g4_std::string::Destroy(&m_str40);
    g4_std::string::Destroy(&m_params.m_str1C);
    sub_5F76C0(&m_params.m_handle, 0);
}

// ============================================================================
// 3. CharacterAnimSet
// ============================================================================

void CharacterAnimSet::VerifyLayout()
{
    static_assert(sizeof(CharacterAnimSet) == 0x48, "CharacterAnimSet size mismatch");
    static_assert(alignof(CharacterAnimSet) == 4, "CharacterAnimSet align mismatch");
    static_assert(offsetof(TailProbe<CharacterAnimSet>, m_tailByte) == 0x48, "CharacterAnimSet dsize mismatch");
    static_assert(offsetof(CharacterAnimSet, m_animPackage) == 0x04, "m_animPackage mismatch");
    static_assert(offsetof(CharacterAnimSet, m_vecs) == 0x08, "m_vecs mismatch");
    static_assert(offsetof(CharacterAnimSet, m_animSetId) == 0x44, "m_animSetId mismatch");
}

// Binary VA: 0x8f6f50
CharacterAnimSet::CharacterAnimSet()
    : m_animPackage(nullptr)
    , m_animSetId(-1)
{
    std::memset(m_vecs, 0, sizeof(m_vecs));
}

// Binary VA: 0x8f6fb0
CharacterAnimSet::CharacterAnimSet(int32_t animSetId)
    : m_animPackage(nullptr)
    , m_animSetId(animSetId)
{
    std::memset(m_vecs, 0, sizeof(m_vecs));
    uint32_t pkgAddr = static_cast<uint32_t>((&dword_20D7000)[animSetId]);
    if (pkgAddr != 0)
        __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(pkgAddr + 4)), 1u);
    volatile int32_t *prev = m_animPackage;
    m_animPackage = reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(pkgAddr));
    if (prev != nullptr)
        sub_5459C0(prev);
}

// Binary VA: 0x8e8770 (D1) / 0x8e8850 (D0)
// CRITICAL: frees the 5 vector buffers via gll_operator_delete_arr (0x4ebe40), NOT opDelete!
CharacterAnimSet::~CharacterAnimSet()
{
    for (int i = 4; i >= 0; --i)
    {
        if (m_vecs[i].m_start != nullptr)
            opDeleteArray(m_vecs[i].m_start);
    }
    if (m_animPackage != nullptr)
        sub_5459C0(m_animPackage);
}

// ============================================================================
// 4. CharacterAnimBlender
// ============================================================================

void CharacterAnimBlender::VerifyLayout()
{
    static_assert(sizeof(CharacterAnimBlender) == 0x70, "CharacterAnimBlender size mismatch");
    static_assert(alignof(CharacterAnimBlender) == 4, "CharacterAnimBlender align mismatch");
    static_assert(offsetof(TailProbe<CharacterAnimBlender>, m_tailByte) == 0x70, "CharacterAnimBlender dsize mismatch");
    static_assert(offsetof(CharacterAnimBlender, m_fields1C) == 0x1c, "m_fields1C mismatch");
    static_assert(offsetof(CharacterAnimBlender, m_layerPtrs) == 0x38, "m_layerPtrs mismatch");
    static_assert(offsetof(CharacterAnimBlender, m_ref64) == 0x64, "m_ref64 mismatch");
    static_assert(offsetof(CharacterAnimBlender, m_refs68) == 0x68, "m_refs68 mismatch");
}

// Binary VA: 0x97b570
CharacterAnimBlender::CharacterAnimBlender()
    : m_field04(0)
    , m_field08(1)
    , m_field0C(0)
    , m_field10(1)
    , m_field14(0)
    , m_field18(1)
    , m_ref64(nullptr)
    , m_refs68{ nullptr, nullptr }
{
    std::memset(m_fields1C, 0, sizeof(m_fields1C));
    std::memset(m_layerPtrs, 0, sizeof(m_layerPtrs));
}

// Binary VA: 0x96c190 (D1) / 0x96c9b0 (D0)
CharacterAnimBlender::~CharacterAnimBlender()
{
    if (m_refs68[1] != nullptr)
        sub_5459C0(m_refs68[1]);
    if (m_refs68[0] != nullptr)
        sub_5459C0(m_refs68[0]);
    if (m_ref64 != nullptr)
        sub_5459C0(m_ref64);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2059790, _ZTV13SpawnTaskImpl, 8); // [ZTV] 0x2059790
G4_BIND_VTABLE(off_2064DF0, _ZTV16CharacterAnimSet, 8); // [ZTV] 0x2064df0
G4_BIND_VTABLE(off_2067210, _ZTV20CharacterAnimBlender, 8); // [ZTV] 0x2067210
G4_BIND_VTABLE(off_2067A80, _ZTV18InteractionFunctor, 8); // [ZTV] 0x2067a80
G4_BIND_VTABLE(off_2067A98, _ZTV34InteractionFunctorCharacterSetBool, 8); // [ZTV] 0x2067a98
// Bound 5 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===

// ============================================================================
// Extracted from TU17_CharacterAndAnimation.cpp (Wave 3D-1 Pure Move)
// ============================================================================

extern "C" void g4r_968330(void);
extern "C" void g4r_998200(void);
extern "C" void g4r_999100(void);
extern "C" void g4r_999b20(void);

// ----------------------------------------------------------------------------
// Function: sub_967F60  (binary VA: 0x967f60)
// Original: sub_967F60
// ----------------------------------------------------------------------------
void * sub_967F60(uint32_t *a1, unsigned int a2)
{
  uint8_t *v2;
  unsigned int v4;
  unsigned int v5;
  int v6;
  int v7;
  int v8;
  size_t n;
  void *result;
  void *v11;
  unsigned int v12;
  uint8_t *src;

  v2 = (uint8_t *)*a1;
  v4 = *(uint32_t *)(*a1 - 12);
  v5 = *(uint32_t *)(*a1 - 8);
  if ( a2 >= *((uint32_t *)v2 - 3) )
    v4 = a2;
  if ( v4 > 0x3FFFFFFC )
    sub_1900180("basic_string::_S_create");
  if ( v5 < v4 )
  {
    if ( v4 < 2 * v5 )
      v4 = 2 * v5;
    if ( v4 + 29 > 0x1000 && v4 > v5 )
    {
      v12 = v4 + 4096 - (((uint16_t)v4 + 29) & 0xFFF);
      v4 = 1073741820;
      if ( v12 <= 0x3FFFFFFC )
        v4 = v12;
    }
  }
  src = v2;
  v6 = sub_4EBDC0(v4 + 13);
  *(uint32_t *)(v6 + 4) = v4;
  *(uint32_t *)(v6 + 8) = 0;
  v7 = v6;
  v8 = 0;
  n = *((uint32_t *)src - 3);
  if ( n != 0 )
  {
    if ( n == 1 )
      *(uint8_t *)(v7 + 12) = *src;
    else
      memcpy((void *)(v7 + 12), src, n);
    v8 = *((uint32_t *)src - 3);
  }
  result = &unk_20D3E6C;
  if ( (void *)v7 != &unk_20D3E6C )
  {
    *(uint32_t *)(v7 + 8) = 0;
    *(uint32_t *)v7 = v8;
    *(uint8_t *)(v7 + v8 + 12) = 0;
  }
  v11 = (void *)(*a1 - 12);
  if ( v11 != &unk_20D3E6C )
  {
    result = (void *)__sync_fetch_and_add((volatile int32_t *)(*a1 - 4), 0xFFFFFFFF);
    if ( (int)(uintptr_t)(result) <= 0 )
      result = (void *)gll_operator_delete_arr((int)(uintptr_t)(v11));
  }
  *a1 = v7 + 12;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9680C0  (binary VA: 0x9680c0)
// Original: sub_9680C0
// ----------------------------------------------------------------------------
int sub_9680C0(int a1)
{
  unsigned int v1;
  unsigned int v3;
  unsigned int v4;
  int v5;
  size_t v6;

  v1 = *(uint32_t *)a1;
  v3 = *(uint32_t *)(a1 + 4);
  if ( v1 > 0x3FFFFFFC )
    sub_1900180("basic_string::_S_create");
  if ( v1 > v3 && v1 < 2 * v3 )
    v1 = 2 * v3;
  if ( v1 + 29 > 0x1000 && v3 < v1 )
  {
    v4 = v1 + 4096 - (((uint16_t)v1 + 29) & 0xFFF);
    v1 = 1073741820;
    if ( v4 <= 0x3FFFFFFC )
      v1 = v4;
  }
  v5 = sub_4EBDC0(v1 + 13);
  *(uint32_t *)(v5 + 4) = v1;
  *(uint32_t *)(v5 + 8) = 0;
  v6 = 0;
  if ( *(uint32_t *)a1 != 0 )
  {
    if ( *(uint32_t *)a1 == 1 )
      *(uint8_t *)(v5 + 12) = *(uint8_t *)(a1 + 12);
    else
      memcpy((void *)(v5 + 12), (const void *)(a1 + 12), *(uint32_t *)a1);
    v6 = *(uint32_t *)a1;
  }
  if ( (void *)v5 != &unk_20D3E6C )
  {
    *(uint32_t *)(v5 + 8) = 0;
    *(uint32_t *)v5 = v6;
    *(uint8_t *)(v5 + v6 + 12) = 0;
  }
  return v5 + 12;
}

// ----------------------------------------------------------------------------
// Function: sub_9681D0  (binary VA: 0x9681d0)
// Original: sub_9681D0
// ----------------------------------------------------------------------------
uint32_t * sub_9681D0(uint32_t *a1, const char *s)
{
  size_t v3;
  size_t n;
  unsigned int v5;
  int v6;
  int v7;
  void *v8;
  int v10;
  void *v11;

  if ( s == nullptr )
    sub_18FFFD0("basic_string::_S_construct null not valid");
  v3 = strlen(s);
  if ( s == &s[v3] )
  {
    v8 = &unk_20D3E78;
    goto LABEL_12;
  }
  n = v3;
  if ( v3 > 0x3FFFFFFC )
    sub_1900180("basic_string::_S_create");
  if ( v3 + 29 > 0x1000 && v3 != 0 )
  {
    v5 = v3 + 4096 - (((uint16_t)v3 + 29) & 0xFFF);
    v6 = 1073741820;
    if ( v5 <= 0x3FFFFFFC )
      v6 = v5;
    v10 = v6;
    v7 = sub_4EBDC0(v6 + 13);
    *(uint32_t *)(v7 + 4) = v10;
    *(uint32_t *)(v7 + 8) = 0;
    v8 = (void *)(v7 + 12);
    goto LABEL_9;
  }
  v7 = sub_4EBDC0(v3 + 13);
  *(uint32_t *)(v7 + 4) = n;
  *(uint32_t *)(v7 + 8) = 0;
  v8 = (void *)(v7 + 12);
  if ( n != 1 )
  {
LABEL_9:
    v11 = v8;
    memcpy(v8, s, n);
    v8 = v11;
    goto LABEL_10;
  }
  *(uint8_t *)(v7 + 12) = *s;
LABEL_10:
  if ( (void *)v7 != &unk_20D3E6C )
  {
    *(uint32_t *)(v7 + 8) = 0;
    *(uint32_t *)v7 = n;
    *((uint8_t *)v8 + n) = 0;
  }
LABEL_12:
  *a1 = (uint32_t)(uintptr_t)(v8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_968330  (binary VA: 0x968330)
// Original: sub_968330
// ----------------------------------------------------------------------------
uint32_t * sub_968330(int a1, const char *a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_968330)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_969A10  (binary VA: 0x969a10)
// Original: sub_969A10
// ----------------------------------------------------------------------------
int sub_969A10(int a1, int a2, int a3)
{
  int v3;
  bool v4;
  int result;
  uint32_t *v6;

  v3 = a1;
  v4 = a2 == a1;
  result = a3;
  if ( !v4 )
  {
    do
    {
      if ( result != 0 )
      {
        v6 = *(uint32_t **)v3;
        v4 = *(uint32_t *)v3 == 0;
        *(uint32_t *)result = *(uint32_t *)v3;
        if ( !v4 )
          __sync_add_and_fetch((uint32_t *)((char *)v6 + *(uint32_t *)(*v6 - 16) + 4), 1u);
        *(uint32_t *)(result + 4) = *(uint32_t *)(v3 + 4);
        *(uint32_t *)(result + 8) = *(uint32_t *)(v3 + 8);
        *(uint32_t *)(result + 12) = *(uint32_t *)(v3 + 12);
        *(uint32_t *)(result + 16) = *(uint32_t *)(v3 + 16);
        *(uint32_t *)(result + 20) = *(uint32_t *)(v3 + 20);
        *(uint8_t *)(result + 24) = *(uint8_t *)(v3 + 24);
        *(uint8_t *)(result + 25) = *(uint8_t *)(v3 + 25);
      }
      v3 += 28;
      result += 28;
    }
    while ( v3 != a2 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_96B5A0  (binary VA: 0x96b5a0)
// Original: sub_96B5A0
// ----------------------------------------------------------------------------
volatile int32_t * sub_96B5A0(volatile int32_t ***a1, volatile int32_t **a2, int *a3)
{
  volatile int32_t ***v3;
  volatile int32_t **v4;
  int *v5;
  volatile int32_t **v6;
  int v7;
  void *v8;
  volatile int32_t **v9;
  volatile int32_t *result;
  char *v11;
  volatile int32_t *src;
  unsigned int v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  size_t n;
  int v18;
  volatile int32_t *v19;
  volatile int32_t *v20;
  volatile int32_t *v21;
  volatile int32_t **v22;
  unsigned int v23;
  unsigned int v24;
  int v25;
  size_t v26;
  int v27;
  int v28;
  int *v29;
  int v30;
  void *v31;
  volatile int32_t **v32;
  volatile int32_t **v33;
  volatile int32_t *v34;
  unsigned int v35;
  unsigned int v36;
  unsigned int v37;
  int v38;
  size_t v39;
  volatile int32_t **v40;
  volatile int32_t *v41;
  unsigned int v42;
  unsigned int v43;
  unsigned int v44;
  int v45;
  size_t v46;
  int v47;
  volatile int32_t **v48;
  volatile int32_t **v49;
  volatile int32_t *v50;
  int v51;
  unsigned int v52;
  int v53;
  volatile int32_t ***v54;
  unsigned int v55;
  unsigned int v56;
  volatile int32_t ***v57;
  volatile int32_t ***v58;
  volatile int32_t ***v59;
  int v60;
  int v61;
  volatile int32_t ***v62;
  volatile int32_t *v63;
  int v64;
  void *v65;
  volatile int32_t **v66;
  volatile int32_t ***v67;
  volatile int32_t **v68;
  volatile int32_t **v69;
  volatile int32_t **v70;
  void *v71;
  volatile int32_t **v72;
  volatile int32_t **v73;
  int v74;
  volatile int32_t ***v76;
  volatile int32_t *v77;
  volatile int32_t ***v78;
  int v79;
  void *dest;
  uint8_t *v81;
  volatile int32_t *v82;

  v3 = a1;
  v4 = a2;
  v5 = (int *)a1[1];
  if ( v5 != (int *)a1[2] )
  {
    v6 = nullptr;
    if ( v5 != nullptr )
    {
      v7 = *(v5 - 1);
      v8 = (void *)(v7 - 12);
      if ( *(int *)(v7 - 4) < 0 )
      {
        v59 = v3;
        v7 = sub_9680C0((int)(uintptr_t)(v8));
        v3 = v59;
      }
      else if ( v8 != &unk_20D3E6C )
      {
        __sync_add_and_fetch((volatile int32_t *)(v7 - 4), 1u);
      }
      *v5 = v7;
      v6 = v3[1];
    }
    v9 = v6 + 1;
    v3[1] = v9;
    v77 = (volatile int32_t *)*a3;
    result = (volatile int32_t *)(*a3 - 12);
    if ( *(int *)(*a3 - 4) < 0 )
    {
      v58 = v3;
      result = (volatile int32_t *)sub_9680C0((int)(uintptr_t)(result));
      v77 = result;
      v9 = v58[1];
    }
    else if ( result != (volatile int32_t *)&unk_20D3E6C )
    {
      __sync_add_and_fetch(v77 - 1, 1u);
      v9 = v3[1];
    }
    v11 = (char *)(v9 - 2);
    v64 = v9 - 2 - a2;
    if ( v64 > 0 )
    {
      v69 = v9 - 2;
      v73 = v9 - 3;
      do
      {
        v82 = *(volatile int32_t **)v11;
        result = (volatile int32_t *)(*(uint32_t *)v11 - 12);
        src = *(volatile int32_t **)((char *)v73  + ((uintptr_t)(v11) - (uintptr_t)(char *)(v69)));
        if ( src - 3 != result )
        {
          if ( *((int *)src - 1) >= 0 )
          {
            if ( src - 3 != (volatile int32_t *)&unk_20D3E6C )
            {
              __sync_add_and_fetch(src - 1, 1u);
              v82 = *(volatile int32_t **)v11;
              result = (volatile int32_t *)(*(uint32_t *)v11 - 12);
            }
          }
          else
          {
            v13 = *((uint32_t *)src - 3);
            v14 = *((uint32_t *)src - 2);
            if ( v13 > 0x3FFFFFFC )
              goto LABEL_122;
            if ( v13 > v14 && v13 < 2 * v14 )
              v13 = 2 * v14;
            if ( v13 + 29 > 0x1000 && v14 < v13 )
            {
              v15 = v13 + 4096 - (((uint16_t)v13 + 29) & 0xFFF);
              v13 = 1073741820;
              if ( v15 <= 0x3FFFFFFC )
                v13 = v15;
            }
            v52 = v13;
            v16 = sub_4EBDC0(v13 + 13);
            *(uint32_t *)(v16 + 8) = 0;
            *(uint32_t *)(v16 + 4) = v52;
            n = *((uint32_t *)src - 3);
            v18 = v16;
            v51 = 0;
            dest = (void *)(v16 + 12);
            if ( n != 0 )
            {
              if ( n == 1 )
              {
                *(uint8_t *)(v16 + 12) = *(uint8_t *)src;
              }
              else
              {
                v53 = v16;
                memcpy(dest, (const void *)src, n);
                v18 = v53;
              }
              v51 = *((uint32_t *)src - 3);
            }
            if ( (void *)v18 != &unk_20D3E6C )
            {
              *(uint32_t *)(v18 + 8) = 0;
              *(uint32_t *)v18 = v51;
              *(uint8_t *)(v18 + v51 + 12) = 0;
            }
            src = (volatile int32_t *)dest;
            v82 = *(volatile int32_t **)v11;
            result = (volatile int32_t *)(*(uint32_t *)v11 - 12);
          }
          if ( result != (volatile int32_t *)&unk_20D3E6C && __sync_fetch_and_add(v82 - 1, 0xFFFFFFFF) <= 0 )
            result = (volatile int32_t *)gll_operator_delete_arr((int)(uintptr_t)(result));
          *(uint32_t *)v11 = (uint32_t)(uintptr_t)(src);
        }
        v11 -= 4;
        --v64;
      }
      while ( v64 != 0 );
    }
    v19 = v77 - 3;
    v20 = *a2;
    v21 = *a2 - 3;
    if ( v77 - 3 != v21 )
    {
      if ( *((int *)v77 - 1) < 0 )
      {
        result = (volatile int32_t *)sub_9680C0((int)(uintptr_t)(v19));
        v20 = *a2;
        v21 = *a2 - 3;
      }
      else if ( v19 == (volatile int32_t *)&unk_20D3E6C )
      {
        result = v77;
      }
      else
      {
        __sync_add_and_fetch(v77 - 1, 1u);
        result = v77;
        v20 = *a2;
        v21 = *a2 - 3;
      }
      if ( v21 != (volatile int32_t *)&unk_20D3E6C && __sync_fetch_and_add(v20 - 1, 0xFFFFFFFF) <= 0 )
      {
        v63 = result;
        gll_operator_delete_arr((int)(uintptr_t)(v21));
        result = v63;
      }
      *a2 = result;
    }
    if ( v19 != (volatile int32_t *)&unk_20D3E6C )
    {
      result = (volatile int32_t *)__sync_fetch_and_add(v77 - 1, 0xFFFFFFFF);
      if ( (int)(uintptr_t)(result) <= 0 )
        return (volatile int32_t *)gll_operator_delete_arr((int)(uintptr_t)(v19));
    }
    return result;
  }
  v22 = *a1;
  v23 = ((char *)v5 - (char *)v22) >> 2;
  if ( v23 == 0 )
  {
    v24 = 1;
    v27 = a2 - v22;
LABEL_106:
    v26 = 4 * v24;
    v74 = v24;
    goto LABEL_46;
  }
  v24 = 2 * v23;
  if ( v23 <= 2 * v23 && v24 <= 0x3FFFFFFF )
  {
    v27 = a2 - v22;
    if ( v24 == 0 )
    {
      v68 = nullptr;
      v74 = 0;
      v28 = 0;
      goto LABEL_47;
    }
    goto LABEL_106;
  }
  v74 = 0x3FFFFFFF;
  v25 = (char *)a2 - (char *)v22;
  v26 = 0xFFFFFFFC;
  v27 = v25 >> 2;
LABEL_46:
  v54 = v3;
  v28 = opNew(v26);
  v68 = (volatile int32_t **)v28;
  v3 = v54;
LABEL_47:
  v29 = (int *)(v28 + 4 * v27);
  if ( v29 != nullptr )
  {
    v30 = *a3;
    v31 = (void *)(*a3 - 12);
    if ( *(int *)(*a3 - 4) < 0 )
    {
      v62 = v3;
      v30 = sub_9680C0((int)(uintptr_t)(v31));
      v3 = v62;
    }
    else if ( v31 != &unk_20D3E6C )
    {
      __sync_add_and_fetch((volatile int32_t *)(v30 - 4), 1u);
    }
    *v29 = v30;
  }
  v32 = v68;
  if ( a2 != *v3 )
  {
    v70 = v4;
    v33 = *v3;
    v78 = v3;
    do
    {
      if ( v32 != nullptr )
      {
        v34 = *v33;
        if ( *((int *)*v33 - 1) >= 0 )
        {
          if ( v34 - 3 != (volatile int32_t *)&unk_20D3E6C )
            __sync_add_and_fetch(v34 - 1, 1u);
        }
        else
        {
          v35 = *((uint32_t *)v34 - 3);
          v36 = *((uint32_t *)v34 - 2);
          if ( v35 > 0x3FFFFFFC )
LABEL_122:
            sub_1900180("basic_string::_S_create");
          if ( v35 > v36 && v35 < 2 * v36 )
            v35 = 2 * v36;
          if ( v35 + 29 > 0x1000 && v36 < v35 )
          {
            v37 = v35 + 4096 - (((uint16_t)v35 + 29) & 0xFFF);
            v35 = 1073741820;
            if ( v37 <= 0x3FFFFFFC )
              v35 = v37;
          }
          v55 = v35;
          v38 = sub_4EBDC0(v35 + 13);
          *(uint32_t *)(v38 + 4) = v55;
          *(uint32_t *)(v38 + 8) = 0;
          v39 = *((uint32_t *)v34 - 3);
          v81 = nullptr;
          v65 = (void *)(v38 + 12);
          if ( v39 != 0 )
          {
            if ( v39 == 1 )
            {
              *(uint8_t *)(v38 + 12) = *(uint8_t *)v34;
            }
            else
            {
              v61 = v38;
              memcpy(v65, (const void *)v34, v39);
              v38 = v61;
            }
            v81 = *((uint8_t **)v34 - 3);
          }
          if ( (void *)v38 != &unk_20D3E6C )
          {
            *(uint32_t *)(v38 + 8) = 0;
            *(uint32_t *)v38 = (uint32_t)(uintptr_t)(v81);
            v81[v38 + 12] = 0;
          }
          v34 = (volatile int32_t *)v65;
        }
        *v32 = v34;
      }
      ++v33;
      ++v32;
    }
    while ( a2 != v33 );
    v4 = v70;
    v3 = v78;
  }
  v40 = v32 + 1;
  v66 = v3[1];
  if ( a2 != v66 )
  {
    v76 = v3;
    do
    {
      if ( v40 != nullptr )
      {
        v41 = *v4;
        if ( *((int *)*v4 - 1) >= 0 )
        {
          if ( v41 - 3 != (volatile int32_t *)&unk_20D3E6C )
            __sync_add_and_fetch(v41 - 1, 1u);
        }
        else
        {
          v42 = *((uint32_t *)v41 - 3);
          v43 = *((uint32_t *)v41 - 2);
          if ( v42 > 0x3FFFFFFC )
            goto LABEL_122;
          if ( v42 > v43 && v42 < 2 * v43 )
            v42 = 2 * v43;
          if ( v42 + 29 > 0x1000 && v43 < v42 )
          {
            v44 = v42 + 4096 - (((uint16_t)v42 + 29) & 0xFFF);
            v42 = 1073741820;
            if ( v44 <= 0x3FFFFFFC )
              v42 = v44;
          }
          v56 = v42;
          v45 = sub_4EBDC0(v42 + 13);
          *(uint32_t *)(v45 + 8) = 0;
          *(uint32_t *)(v45 + 4) = v56;
          v46 = *((uint32_t *)v41 - 3);
          v47 = v45;
          v79 = 0;
          v71 = (void *)(v45 + 12);
          if ( v46 != 0 )
          {
            if ( v46 == 1 )
            {
              *(uint8_t *)(v45 + 12) = *(uint8_t *)v41;
            }
            else
            {
              v60 = v45;
              memcpy(v71, (const void *)v41, v46);
              v47 = v60;
            }
            v79 = *((uint32_t *)v41 - 3);
          }
          if ( (void *)v47 != &unk_20D3E6C )
          {
            *(uint32_t *)(v47 + 8) = 0;
            *(uint32_t *)v47 = v79;
            *(uint8_t *)(v47 + v79 + 12) = 0;
          }
          v41 = (volatile int32_t *)v71;
        }
        *v40 = v41;
      }
      ++v4;
      ++v40;
    }
    while ( v66 != v4 );
    v3 = v76;
    v66 = v76[1];
  }
  v48 = *v3;
  if ( v66 != *v3 )
  {
    v72 = v40;
    v49 = v66;
    v67 = v3;
    do
    {
      v50 = *v48 - 3;
      if ( v50 != (volatile int32_t *)&unk_20D3E6C && __sync_fetch_and_add(*v48 - 1, 0xFFFFFFFF) <= 0 )
        gll_operator_delete_arr((int)(uintptr_t)(v50));
      ++v48;
    }
    while ( v49 != v48 );
    v3 = v67;
    v40 = v72;
    v48 = *v67;
  }
  if ( v48 != nullptr )
  {
    v57 = v3;
    opDelete(v48);
    v3 = v57;
  }
  *v3 = v68;
  v3[1] = v40;
  result = (volatile int32_t *)&v68[v74];
  v3[2] = (volatile int32_t **)result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_96C190  (binary VA: 0x96c190)
// Original: sub_96C190
// ----------------------------------------------------------------------------
int sub_96C190(uint32_t *a1)
{
  reinterpret_cast<CharacterAnimBlender *>(a1)->CharacterAnimBlender::~CharacterAnimBlender();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_96C9B0  (binary VA: 0x96c9b0)
// Original: sub_96C9B0
// ----------------------------------------------------------------------------
void sub_96C9B0(volatile int32_t **a1)
{
  reinterpret_cast<CharacterAnimBlender *>(a1)->CharacterAnimBlender::~CharacterAnimBlender();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_976070  (binary VA: 0x976070)
// Original: sub_976070
// ----------------------------------------------------------------------------
uint32_t * sub_976070(int a1, int a2, glitch::scene::ISceneNode::Self **a3, glitch::scene::ISceneNode::Self *a4)
{
  void (*v5)(glitch::scene::ISceneNode::Self **, int);
  int v6;
  void (*v7)(glitch::scene::ISceneNode::Self **, int);
  int v8;
  void (*v9)(glitch::scene::ISceneNode::Self **, int);
  int v10;
  int v11;
  uint32_t *Children;
  uint32_t *v13;
  uint32_t *result;
  uint32_t *v15;
  int i;
  glitch::scene::ISceneNode::Self *v17;
  glitch::scene::ISceneNode::Self *v18;
  glitch::scene::ISceneNode::Self *v19;
  int v20;
  const glitch::core::CMatrix4<float> *RelativeTransformation;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  int j;
  uint32_t *v26;
  glitch::scene::ISceneNode::Self *v27;
  glitch::scene::ISceneNode::Self *v28;
  glitch::scene::ISceneNode::Self *v29;

  v5 = *((void (**)(glitch::scene::ISceneNode::Self **, int))*a3 + 46);
  v6 = G4_VCALL<int>(a4, 180);
  v5(a3, v6);
  v7 = *((void (**)(glitch::scene::ISceneNode::Self **, int))*a3 + 44);
  v8 = G4_VCALL<int>(a4, 172);
  v7(a3, v8);
  v9 = *((void (**)(glitch::scene::ISceneNode::Self **, int))*a3 + 42);
  v10 = G4_VCALL<int>(a4, 164);
  v9(a3, v10);
  v11 = 0;
  v27 = a3[53];
  v26 = *((uint32_t **)a4 + 53);
  Children = (uint32_t *)glitch::scene::ISceneNode::getChildren((glitch::scene::ISceneNode::Self *)a3);
  v13 = Children;
  while ( 1 )
  {
    v13 = (uint32_t *)*v13;
    if ( Children == v13 )
      break;
    ++v11;
  }
  result = (uint32_t *)glitch::scene::ISceneNode::getChildren(a4);
  v15 = result;
  for ( i = 0; ; ++i )
  {
    v15 = (uint32_t *)*v15;
    if ( result == v15 )
      break;
  }
  if ( i == v11 && v27 != (glitch::scene::ISceneNode::Self *)(a3 + 53) )
  {
    v17 = v27;
    do
    {
      v18 = nullptr;
      if ( v17 != nullptr )
        v18 = (glitch::scene::ISceneNode::Self *)((char *)v17 - 4);
      v28 = v18;
      v19 = nullptr;
      if ( v26 != nullptr )
        v19 = (glitch::scene::ISceneNode::Self *)(v26 - 1);
      v20 = 0;
      v29 = v19;
      RelativeTransformation = (const glitch::core::CMatrix4<float> *)glitch::scene::ISceneNode::getRelativeTransformation(v19);
      glitch::scene::ISceneNode::setRelativeTransformation(v28, RelativeTransformation);
      v22 = (uint32_t *)glitch::scene::ISceneNode::getChildren(v28);
      v23 = v22;
      while ( 1 )
      {
        v23 = (uint32_t *)*v23;
        if ( v22 == v23 )
          break;
        ++v20;
      }
      result = (uint32_t *)glitch::scene::ISceneNode::getChildren(v29);
      v24 = result;
      for ( j = 0; ; ++j )
      {
        v24 = (uint32_t *)*v24;
        if ( result == v24 )
          break;
      }
      if ( j == v20 )
        result = (uint32_t *)sub_976070(a1, a2, v28, v29);
      v17 = *(glitch::scene::ISceneNode::Self **)v17;
      v26 = (uint32_t *)*v26;
    }
    while ( v17 != (glitch::scene::ISceneNode::Self *)(a3 + 53) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_977140  (binary VA: 0x977140)
// Original: sub_977140
// ----------------------------------------------------------------------------
uint32_t * sub_977140(int a1, char *needle)
{
  const char *haystack;

  haystack = (const char *)G4_VCALL<int>(a1, 48);
  if ( strstr(haystack, needle) != nullptr )
    return (uint32_t *)a1;
  else
    return sub_968330(a1, needle);
}

// ----------------------------------------------------------------------------
// Function: sub_9771E0  (binary VA: 0x9771e0)
// Original: sub_9771E0
// ----------------------------------------------------------------------------
int sub_9771E0(int a1, int a2, char a3)
{
  int result;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  bool v14;
  uint32_t *n;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *m;
  uint32_t *i;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;
  uint32_t *v26;
  uint32_t *v27;
  uint32_t *v28;
  uint32_t *k;
  uint32_t *j;

  result = a2 + 212;
  for ( i = *(uint32_t **)(a2 + 212); i != (uint32_t *)(a2 + 212); i = (uint32_t *)*i )
  {
    v4 = i - 1;
    if ( i == nullptr )
      v4 = nullptr;
    if ( G4_VCALL<int>(v4, 212) == 1835360612
      || G4_VCALL<int>(v4, 212) == 1936023908
      || G4_VCALL<int>(v4, 212) == 1298489700 )
    {
      sub_C182B0(v4, a3);
    }
    else
    {
      v23 = (uint32_t *)v4[53];
      for ( j = v4 + 53; v23 != j; v23 = (uint32_t *)*v23 )
      {
        v5 = v23 - 1;
        if ( v23 == nullptr )
          v5 = nullptr;
        if ( G4_VCALL<int>(v5, 212) == 1835360612
          || G4_VCALL<int>(v5, 212) == 1936023908
          || G4_VCALL<int>(v5, 212) == 1298489700 )
        {
          sub_C182B0(v5, a3);
        }
        else
        {
          v24 = (uint32_t *)v5[53];
          v27 = v5 + 53;
          if ( v24 != v5 + 53 )
          {
            do
            {
              while ( 1 )
              {
                v6 = v24 - 1;
                if ( v24 == nullptr )
                  v6 = nullptr;
                if ( G4_VCALL<int>(v6, 212) != 1835360612
                  && G4_VCALL<int>(v6, 212) != 1936023908
                  && G4_VCALL<int>(v6, 212) != 1298489700 )
                {
                  break;
                }
                sub_C182B0(v6, a3);
                v14 = v27 == (uint32_t *)*v24;
                v24 = (uint32_t *)*v24;
                if ( v14 )
                  goto LABEL_64;
              }
              v26 = (uint32_t *)v6[53];
              for ( k = v6 + 53; v26 != k; v26 = (uint32_t *)*v26 )
              {
                v7 = v26 - 1;
                if ( v26 == nullptr )
                  v7 = nullptr;
                if ( G4_VCALL<int>(v7, 212) == 1835360612
                  || G4_VCALL<int>(v7, 212) == 1936023908
                  || G4_VCALL<int>(v7, 212) == 1298489700 )
                {
                  sub_C182B0(v7, a3);
                }
                else
                {
                  v25 = (uint32_t *)v7[53];
                  v28 = v7 + 53;
                  if ( v25 != v7 + 53 )
                  {
                    do
                    {
                      while ( 1 )
                      {
                        v8 = v25 - 1;
                        if ( v25 == nullptr )
                          v8 = nullptr;
                        if ( G4_VCALL<int>(v8, 212) != 1835360612
                          && G4_VCALL<int>(v8, 212) != 1936023908
                          && G4_VCALL<int>(v8, 212) != 1298489700 )
                        {
                          break;
                        }
                        sub_C182B0(v8, a3);
                        v14 = v28 == (uint32_t *)*v25;
                        v25 = (uint32_t *)*v25;
                        if ( v14 )
                          goto LABEL_62;
                      }
                      v19 = (uint32_t *)v8[53];
                      for ( m = v8 + 53; v19 != m; v19 = (uint32_t *)*v19 )
                      {
                        v9 = v19 - 1;
                        if ( v19 == nullptr )
                          v9 = nullptr;
                        if ( G4_VCALL<int>(v9, 212) == 1835360612
                          || G4_VCALL<int>(v9, 212) == 1936023908
                          || G4_VCALL<int>(v9, 212) == 1298489700 )
                        {
                          sub_C182B0(v9, a3);
                        }
                        else
                        {
                          v18 = (uint32_t *)v9[53];
                          v20 = v9 + 53;
                          if ( v9 + 53 != v18 )
                          {
                            do
                            {
                              while ( 1 )
                              {
                                v10 = v18 - 1;
                                if ( v18 == nullptr )
                                  v10 = nullptr;
                                if ( G4_VCALL<int>(v10, 212) != 1835360612
                                  && G4_VCALL<int>(v10, 212) != 1936023908
                                  && G4_VCALL<int>(v10, 212) != 1298489700 )
                                {
                                  break;
                                }
                                sub_C182B0(v10, a3);
                                v14 = v20 == (uint32_t *)*v18;
                                v18 = (uint32_t *)*v18;
                                if ( v14 )
                                  goto LABEL_60;
                              }
                              v16 = (uint32_t *)v10[53];
                              v17 = v10 + 53;
                              if ( v10 + 53 != v16 )
                              {
                                do
                                {
                                  while ( 1 )
                                  {
                                    v11 = v16 - 1;
                                    if ( v16 == nullptr )
                                      v11 = nullptr;
                                    if ( G4_VCALL<int>(v11, 212) != 1835360612
                                      && G4_VCALL<int>(v11, 212) != 1936023908
                                      && G4_VCALL<int>(v11, 212) != 1298489700 )
                                    {
                                      break;
                                    }
                                    sub_C182B0(v11, a3);
                                    v14 = v17 == (uint32_t *)*v16;
                                    v16 = (uint32_t *)*v16;
                                    if ( v14 )
                                      goto LABEL_59;
                                  }
                                  v12 = (uint32_t *)v11[53];
                                  for ( n = v11 + 53; n != v12; v12 = (uint32_t *)*v12 )
                                  {
                                    while ( 1 )
                                    {
                                      v13 = v12 - 1;
                                      if ( v12 == nullptr )
                                        v13 = nullptr;
                                      if ( G4_VCALL<int>(v13, 212) == 1835360612
                                        || G4_VCALL<int>(v13, 212) == 1936023908
                                        || G4_VCALL<int>(v13, 212) == 1298489700 )
                                      {
                                        break;
                                      }
                                      sub_9771E0(a1, v13, a3);
                                      v12 = (uint32_t *)*v12;
                                      if ( n == v12 )
                                        goto LABEL_58;
                                    }
                                    sub_C182B0(v13, a3);
                                  }
LABEL_58:
                                  v14 = v17 == (uint32_t *)*v16;
                                  v16 = (uint32_t *)*v16;
                                }
                                while ( !v14 );
                              }
LABEL_59:
                              v14 = v20 == (uint32_t *)*v18;
                              v18 = (uint32_t *)*v18;
                            }
                            while ( !v14 );
                          }
                        }
LABEL_60:
                        ;
                      }
                      v14 = v28 == (uint32_t *)*v25;
                      v25 = (uint32_t *)*v25;
                    }
                    while ( !v14 );
                  }
                }
LABEL_62:
                ;
              }
              v14 = v27 == (uint32_t *)*v24;
              v24 = (uint32_t *)*v24;
            }
            while ( !v14 );
          }
        }
LABEL_64:
        ;
      }
    }
    result = a2 + 212;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9777D0  (binary VA: 0x9777d0)
// Original: sub_9777D0
// ----------------------------------------------------------------------------
int sub_9777D0(int a1, char a2)
{
  int result;

  result = a1;
  if ( *(uint32_t *)(a1 + 60) != 0 )
    return sub_9771E0(a1, *(uint32_t *)(a1 + 60), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97B6C0  (binary VA: 0x97b6c0)
// Original: sub_97B6C0
// ----------------------------------------------------------------------------
uint32_t * sub_97B6C0(int a1, uint32_t *a2, int a3)
{
  int v3;
  uint32_t *result;
  volatile int32_t *v5;
  volatile int32_t *v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  volatile int32_t *v25;
  volatile int32_t *v26;
  volatile int32_t *v27;
  volatile int32_t *v28;
  int v29;
  uint32_t *v30;
  volatile int32_t *v31;
  volatile int32_t *v32;
  volatile int32_t *v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  int v50;
  int v51;
  uint32_t *v52;
  uint32_t v53[1];

  v3 = a1;
  v29 = a3;
  result = sub_628040(a2, 1919246692);
  v30 = result;
  if ( result != nullptr )
  {
    __sync_add_and_fetch((uint32_t *)((char *)result + *(uint32_t *)(*result - 16) + 4), 1u);
    sub_8F6350((glitch::collada::CAnimationPackage *)&v31, v29, "root");
    v5 = v31;
    if ( v31 != nullptr )
      __sync_add_and_fetch(v31 + 1, 1u);
    v6 = *(volatile int32_t **)(v3 + 100);
    *(uint32_t *)(v3 + 100) = (uint32_t)(uintptr_t)(v5);
    if ( v6 != nullptr )
      sub_5459C0(v6);
    if ( v31 != nullptr )
      sub_5459C0(v31);
    glitch::collada::CAnimationGraph::bind(*(uint32_t *)(v3 + 100), &v30, -1);
    sub_9681D0(&v34, "Main0");
    *(uint32_t *)(v3 + 56) = glitch::collada::CAnimationGraph::getGraphNodeId(
                             *(glitch::collada::CAnimationGraph::Self **)(v3 + 100),
                             (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v34);
    v7 = v34 - 12;
    if ( (void *)(v34 - 12) != &unk_20D3E6C
      && __sync_fetch_and_add((volatile int32_t *)(v34 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v7);
    }
    sub_9681D0(&v35, "Sub0");
    *(uint32_t *)(v3 + 60) = glitch::collada::CAnimationGraph::getGraphNodeId(
                             *(glitch::collada::CAnimationGraph::Self **)(v3 + 100),
                             (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v35);
    v8 = v35 - 12;
    if ( (void *)(v35 - 12) != &unk_20D3E6C
      && __sync_fetch_and_add((volatile int32_t *)(v35 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v8);
    }
    sub_9681D0(&v36, "Sub1");
    *(uint32_t *)(v3 + 64) = glitch::collada::CAnimationGraph::getGraphNodeId(
                             *(glitch::collada::CAnimationGraph::Self **)(v3 + 100),
                             (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v36);
    v9 = v36 - 12;
    if ( (void *)(v36 - 12) != &unk_20D3E6C
      && __sync_fetch_and_add((volatile int32_t *)(v36 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v9);
    }
    sub_9681D0(&v37, "Sub2");
    *(uint32_t *)(v3 + 68) = glitch::collada::CAnimationGraph::getGraphNodeId(
                             *(glitch::collada::CAnimationGraph::Self **)(v3 + 100),
                             (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v37);
    v10 = v37 - 12;
    if ( (void *)(v37 - 12) != &unk_20D3E6C
      && __sync_fetch_and_add((volatile int32_t *)(v37 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v10);
    }
    sub_9681D0(&v38, "Main1");
    *(uint32_t *)(v3 + 72) = glitch::collada::CAnimationGraph::getGraphNodeId(
                             *(glitch::collada::CAnimationGraph::Self **)(v3 + 100),
                             (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v38);
    v11 = v38 - 12;
    if ( (void *)(v38 - 12) != &unk_20D3E6C
      && __sync_fetch_and_add((volatile int32_t *)(v38 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v11);
    }
    sub_9681D0(&v39, "Snapshot");
    *(uint32_t *)(v3 + 80) = glitch::collada::CAnimationGraph::getGraphNodeId(
                             *(glitch::collada::CAnimationGraph::Self **)(v3 + 100),
                             (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v39);
    v12 = v39 - 12;
    if ( (void *)(v39 - 12) != &unk_20D3E6C
      && __sync_fetch_and_add((volatile int32_t *)(v39 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v12);
    }
    sub_9681D0(&v40, "Ragdoll");
    *(uint32_t *)(v3 + 84) = glitch::collada::CAnimationGraph::getGraphNodeId(
                             *(glitch::collada::CAnimationGraph::Self **)(v3 + 100),
                             (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v40);
    v13 = v40 - 12;
    if ( (void *)(v40 - 12) != &unk_20D3E6C
      && __sync_fetch_and_add((volatile int32_t *)(v40 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v13);
    }
    sub_9681D0(&v41, "Param0");
    *(uint32_t *)(v3 + 88) = glitch::collada::CAnimationGraph::getGraphNodeId(
                             *(glitch::collada::CAnimationGraph::Self **)(v3 + 100),
                             (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v41);
    v14 = v41 - 12;
    if ( (void *)(v41 - 12) != &unk_20D3E6C
      && __sync_fetch_and_add((volatile int32_t *)(v41 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v14);
    }
    sub_9681D0(&v42, "Param1");
    *(uint32_t *)(v3 + 92) = glitch::collada::CAnimationGraph::getGraphNodeId(
                             *(glitch::collada::CAnimationGraph::Self **)(v3 + 100),
                             (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v42);
    v15 = v42 - 12;
    if ( (void *)(v42 - 12) != &unk_20D3E6C
      && __sync_fetch_and_add((volatile int32_t *)(v42 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v15);
    }
    sub_9681D0(&v43, "Param2");
    *(uint32_t *)(v3 + 96) = glitch::collada::CAnimationGraph::getGraphNodeId(
                             *(glitch::collada::CAnimationGraph::Self **)(v3 + 100),
                             (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v43);
    v16 = v43 - 12;
    if ( (void *)(v43 - 12) != &unk_20D3E6C
      && __sync_fetch_and_add((volatile int32_t *)(v43 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v16);
    }
    sub_9681D0(&v44, "Main2");
    *(uint32_t *)(v3 + 76) = glitch::collada::CAnimationGraph::getGraphNodeId(
                             *(glitch::collada::CAnimationGraph::Self **)(v3 + 100),
                             (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v44);
    v17 = v44 - 12;
    if ( (void *)(v44 - 12) != &unk_20D3E6C
      && __sync_fetch_and_add((volatile int32_t *)(v44 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v17);
    }
    sub_9681D0(&v45, "Root");
    *(uint32_t *)(v3 + 28) = glitch::collada::CAnimationGraph::getGraphNodeId(
                             *(glitch::collada::CAnimationGraph::Self **)(v3 + 100),
                             (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v45);
    v18 = v45 - 12;
    if ( (void *)(v45 - 12) != &unk_20D3E6C
      && __sync_fetch_and_add((volatile int32_t *)(v45 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v18);
    }
    sub_9681D0(&v46, "Sub");
    *(uint32_t *)(v3 + 32) = glitch::collada::CAnimationGraph::getGraphNodeId(
                             *(glitch::collada::CAnimationGraph::Self **)(v3 + 100),
                             (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v46);
    v19 = v46 - 12;
    if ( (void *)(v46 - 12) != &unk_20D3E6C
      && __sync_fetch_and_add((volatile int32_t *)(v46 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v19);
    }
    sub_9681D0(&v47, "SubAim");
    *(uint32_t *)(v3 + 36) = glitch::collada::CAnimationGraph::getGraphNodeId(
                             *(glitch::collada::CAnimationGraph::Self **)(v3 + 100),
                             (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v47);
    v20 = v47 - 12;
    if ( (void *)(v47 - 12) != &unk_20D3E6C
      && __sync_fetch_and_add((volatile int32_t *)(v47 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v20);
    }
    sub_9681D0(&v48, "Main");
    *(uint32_t *)(v3 + 40) = glitch::collada::CAnimationGraph::getGraphNodeId(
                             *(glitch::collada::CAnimationGraph::Self **)(v3 + 100),
                             (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v48);
    v21 = v48 - 12;
    if ( (void *)(v48 - 12) != &unk_20D3E6C
      && __sync_fetch_and_add((volatile int32_t *)(v48 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v21);
    }
    sub_9681D0(&v49, "Transition");
    *(uint32_t *)(v3 + 44) = glitch::collada::CAnimationGraph::getGraphNodeId(
                             *(glitch::collada::CAnimationGraph::Self **)(v3 + 100),
                             (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v49);
    v22 = v49 - 12;
    if ( (void *)(v49 - 12) != &unk_20D3E6C
      && __sync_fetch_and_add((volatile int32_t *)(v49 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v22);
    }
    sub_9681D0(&v50, "RagdollTransition");
    *(uint32_t *)(v3 + 52) = glitch::collada::CAnimationGraph::getGraphNodeId(
                             *(glitch::collada::CAnimationGraph::Self **)(v3 + 100),
                             (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v50);
    v23 = v50 - 12;
    if ( (void *)(v50 - 12) != &unk_20D3E6C
      && __sync_fetch_and_add((volatile int32_t *)(v50 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v23);
    }
    sub_9681D0(&v51, "Additive");
    *(uint32_t *)(v3 + 48) = glitch::collada::CAnimationGraph::getGraphNodeId(
                             *(glitch::collada::CAnimationGraph::Self **)(v3 + 100),
                             (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v51);
    v24 = v51 - 12;
    if ( (void *)(v51 - 12) != &unk_20D3E6C
      && __sync_fetch_and_add((volatile int32_t *)(v51 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v24);
    }
    char *g4_upperNode = nullptr;
    if ( *(int *)(v3 + 28) >= 0 )
    {
      glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v52, *(uint32_t *)(v3 + 100), *(int *)(v3 + 28));
      g4_upperNode = (char *)v52;
      if ( v52 != nullptr )
        sub_5459C0((uint32_t *)((char *)v52 + *(uint32_t *)(*v52 - 12)));
    }
    sub_8F63B0((int)(uintptr_t)(&v32), v29, "upper", &v30, g4_upperNode + 16);
    v25 = v32;
    if ( v32 != nullptr )
      __sync_add_and_fetch(v32 + 1, 1u);
    v26 = *(volatile int32_t **)(v3 + 104);
    *(uint32_t *)(v3 + 104) = (uint32_t)(uintptr_t)(v25);
    if ( v26 != nullptr )
      sub_5459C0(v26);
    if ( v32 != nullptr )
      sub_5459C0(v32);
    char *g4_flinchNode = nullptr;
    if ( *(int *)(v3 + 28) >= 0 )
    {
      glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)v53, *(uint32_t *)(v3 + 100), *(int *)(v3 + 28));
      g4_flinchNode = (char *)(uintptr_t)v53[0];
      if ( v53[0] != 0 )
        sub_5459C0((volatile int32_t *)(v53[0] + *(uint32_t *)(*(uint32_t *)v53[0] - 12)));
    }
    sub_8F63B0((int)(uintptr_t)(&v33), v29, "flinch", &v30, g4_flinchNode + 16);
    v27 = v33;
    if ( v33 != nullptr )
      __sync_add_and_fetch(v33 + 1, 1u);
    v28 = *(volatile int32_t **)(v3 + 108);
    *(uint32_t *)(v3 + 108) = (uint32_t)(uintptr_t)(v27);
    if ( v28 != nullptr )
      sub_5459C0(v28);
    if ( v33 != nullptr )
      sub_5459C0(v33);
    result = v30;
    if ( v30 != nullptr )
      return (uint32_t *)sub_5459C0((uint32_t *)((char *)v30 + *(uint32_t *)(*v30 - 16)));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_995110  (binary VA: 0x995110)
// Original: sub_995110
// ----------------------------------------------------------------------------
uint32_t * sub_995110(int *a1, int a2)
{
  int *v2;
  int v3;
  int v4;
  int v5;
  uint32_t *v6;
  uint32_t *v7;
  int v8;
  int v9;
  char *v10;
  uint32_t *v11;
  bool v12;
  uint32_t *v13;
  int v15;
  int v16;
  uint32_t *v17;
  int v18;
  int v19;
  int v20;
  int v21;
  uint32_t **v22;
  int v23;
  union { int v25; int *v26; };
  union { int v27; int v28; };
  union { uint32_t **v29; size_t v30; };
  union { int v31; int v32; };
  alignas(16) uint32_t *v33;
  alignas(16) uint32_t *v34;
  alignas(16) uint32_t *v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  char v41;
  char v42;

  v2 = a1;
  v3 = a1[1];
  v27 = v3;
  if ( v3 == v2[2] )
  {
    v30 = 28;
    v15 = -1227133513 * ((v3 - *v2) >> 2);
    if ( v15 != 0 )
    {
      if ( -1227133513 * ((v3 - *v2) >> 2) > (unsigned int)(1840700270 * ((v3 - *v2) >> 2))
        || (unsigned int)(1840700270 * ((v3 - *v2) >> 2)) > 0x9249249 )
      {
        v30 = 0xFFFFFFFC;
      }
      else
      {
        v30 = 8 * ((v3 - *v2) >> 2);
      }
    }
    v32 = sub_4EB830(v30);
    v16 = v32 + 28 * v15;
    if ( v16 != 0 )
    {
      v17 = *(uint32_t **)a2;
      v12 = *(uint32_t *)a2 == 0;
      *(uint32_t *)v16 = *(uint32_t *)a2;
      if ( !v12 )
        __sync_add_and_fetch((uint32_t *)((char *)v17 + *(uint32_t *)(*v17 - 16) + 4), 1u);
      *(uint32_t *)(v16 + 4) = *(uint32_t *)(a2 + 4);
      *(uint32_t *)(v16 + 8) = *(uint32_t *)(a2 + 8);
      *(uint32_t *)(v16 + 12) = *(uint32_t *)(a2 + 12);
      *(uint32_t *)(v16 + 16) = *(uint32_t *)(a2 + 16);
      *(uint32_t *)(v16 + 20) = *(uint32_t *)(a2 + 20);
      *(uint8_t *)(v16 + 24) = *(uint8_t *)(a2 + 24);
      *(uint8_t *)(v16 + 25) = *(uint8_t *)(a2 + 25);
    }
    v18 = sub_969A10(*v2, v27, v32);
    v19 = sub_969A10(v27, v2[1], v18 + 28);
    v20 = *v2;
    v28 = v19;
    if ( v2[1] != *v2 )
    {
      v26 = v2;
      v21 = v2[1];
      do
      {
        v22 = (uint32_t **)v20;
        v20 += 28;
        sub_5EDFE0(v22);
      }
      while ( v21 != v20 );
      v2 = v26;
      v20 = *v26;
    }
    if ( v20 != 0 )
      sub_4EB870(v20);
    *v2 = v32;
    v2[1] = v28;
    v2[2] = v30 + v32;
    return (uint32_t *)(v30 + v32);
  }
  else
  {
    v4 = 0;
    if ( v27 != 0 )
    {
      v5 = v27;
      v6 = *(uint32_t **)(v27 - 28);
      *(uint32_t *)v27 = (uint32_t)(uintptr_t)(v6);
      if ( v6 != nullptr )
      {
        __sync_add_and_fetch((uint32_t *)((char *)v6 + *(uint32_t *)(*v6 - 16) + 4), 1u);
        v5 = v27;
      }
      *(uint32_t *)(v5 + 4) = *(uint32_t *)(v5 - 24);
      *(uint32_t *)(v5 + 8) = *(uint32_t *)(v5 - 20);
      *(uint32_t *)(v5 + 12) = *(uint32_t *)(v5 - 16);
      *(uint32_t *)(v5 + 16) = *(uint32_t *)(v5 - 12);
      *(uint32_t *)(v5 + 20) = *(uint32_t *)(v5 - 8);
      *(uint8_t *)(v5 + 24) = *(uint8_t *)(v5 - 4);
      *(uint8_t *)(v5 + 25) = *(uint8_t *)(v5 - 3);
      v4 = v2[1];
    }
    v25 = v4 + 28;
    v2[1] = v4 + 28;
    v7 = *(uint32_t **)a2;
    v35 = *(uint32_t **)a2;
    if ( v35 != nullptr )
    {
      __sync_add_and_fetch((uint32_t *)((char *)v7 + *(uint32_t *)(*v7 - 16) + 4), 1u);
      v25 = v2[1];
    }
    v36 = *(uint32_t *)(a2 + 4);
    v37 = *(uint32_t *)(a2 + 8);
    v38 = *(uint32_t *)(a2 + 12);
    v39 = *(uint32_t *)(a2 + 16);
    v40 = *(uint32_t *)(a2 + 20);
    v8 = v25 - 56;
    v41 = *(uint8_t *)(a2 + 24);
    v42 = *(uint8_t *)(a2 + 25);
    v31 = -1227133513 * ((v25 - 56 - v27) >> 2);
    if ( v31 > 0 )
    {
      v29 = (uint32_t **)(v25 - 28);
      v9 = v25 - 84;
      do
      {
        v29 -= 7;
        v10 = (char *)v29 - v25;
        v11 = nullptr;
        v33 = *(uint32_t **)((char *)v29 + v9 - v25 + 56);
        if ( v33 != nullptr )
        {
          __sync_add_and_fetch((uint32_t *)((char *)v33 + *(uint32_t *)(*v33 - 16) + 4), 1u);
          v11 = v33;
        }
        v33 = *v29;
        *v29 = v11;
        v23 = v9;
        sub_5EDFE0(&v33);
        v9 = v23;
        v12 = v31-- == 1;
        *(uint32_t *)&v10[v8 + 60] = *(uint32_t *)&v10[v23 + 60];
        *(uint32_t *)&v10[v8 + 64] = *(uint32_t *)&v10[v23 + 64];
        *(uint32_t *)&v10[v8 + 68] = *(uint32_t *)&v10[v23 + 68];
        *(uint32_t *)&v10[v8 + 72] = *(uint32_t *)&v10[v23 + 72];
        *(uint32_t *)&v10[v8 + 76] = *(uint32_t *)&v10[v23 + 76];
        v10[v8 + 80] = v10[v23 + 80];
        v10[v8 + 81] = v10[v23 + 81];
      }
      while ( !v12 );
    }
    v13 = nullptr;
    v34 = v35;
    if ( v35 != nullptr )
    {
      __sync_add_and_fetch((uint32_t *)((char *)v35 + *(uint32_t *)(*v35 - 16) + 4), 1u);
      v13 = v34;
    }
    v34 = *(uint32_t **)v27;
    *(uint32_t *)v27 = (uint32_t)(uintptr_t)(v13);
    sub_5EDFE0(&v34);
    *(uint32_t *)(v27 + 4) = v36;
    *(uint32_t *)(v27 + 8) = v37;
    *(uint32_t *)(v27 + 12) = v38;
    *(uint32_t *)(v27 + 16) = v39;
    *(uint32_t *)(v27 + 20) = v40;
    *(uint8_t *)(v27 + 24) = v41;
    *(uint8_t *)(v27 + 25) = v42;
    return sub_5EDFE0(&v35);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_995450  (binary VA: 0x995450)
// Original: sub_995450
// ----------------------------------------------------------------------------
int * sub_995450(int *result, int a2)
{
  int v2;
  int *v3;
  int v4;
  uint32_t *v5;
  bool v6;

  v2 = result[1];
  v3 = result;
  if ( v2 == result[2] )
    return (int *)(sub_995110(result, a2));
  v4 = 0;
  if ( v2 != 0 )
  {
    v5 = *(uint32_t **)a2;
    v6 = *(uint32_t *)a2 == 0;
    *(uint32_t *)v2 = *(uint32_t *)a2;
    if ( !v6 )
      __sync_add_and_fetch((uint32_t *)((char *)v5 + *(uint32_t *)(*v5 - 16) + 4), 1u);
    *(uint32_t *)(v2 + 4) = *(uint32_t *)(a2 + 4);
    *(uint32_t *)(v2 + 8) = *(uint32_t *)(a2 + 8);
    *(uint32_t *)(v2 + 12) = *(uint32_t *)(a2 + 12);
    *(uint32_t *)(v2 + 16) = *(uint32_t *)(a2 + 16);
    *(uint32_t *)(v2 + 20) = *(uint32_t *)(a2 + 20);
    result = (int *)*(uint8_t *)(a2 + 24);
    *(uint8_t *)(v2 + 24) = (uint8_t)(uintptr_t)(result);
    *(uint8_t *)(v2 + 25) = *(uint8_t *)(a2 + 25);
    v4 = v3[1];
  }
  v3[1] = v4 + 28;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_998200  (binary VA: 0x998200)
// Original: sub_998200
// ----------------------------------------------------------------------------
void sub_998200(int a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_998200)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_998DC0  (binary VA: 0x998dc0)
// Original: sub_998DC0
// ----------------------------------------------------------------------------
glitch::scene::ISceneNode::Self * sub_998DC0(int a1)
{
  glitch::scene::ISceneNode::Self *v1;
  int v2;
  unsigned int v3;
  glitch::scene::ISceneNode::Self *v4;
  glitch::scene::ISceneNode::Self *v5;
  void (*v6)(glitch::scene::ISceneNode::Self *, int);
  int v7;
  void (*v8)(glitch::scene::ISceneNode::Self *, int);
  int v9;
  void (*v10)(glitch::scene::ISceneNode::Self *, int);
  int v11;
  int v12;
  uint32_t *Children;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  int i;
  glitch::scene::ISceneNode::Self *result;
  glitch::scene::ISceneNode::Self *v19;
  glitch::scene::ISceneNode::Self *v20;
  glitch::scene::ISceneNode::Self *v21;
  const glitch::core::CMatrix4<float> *RelativeTransformation;
  int v23;
  uint32_t *v24;
  uint32_t *v25;
  uint32_t *v26;
  uint32_t *v27;
  int j;
  int v29;
  int v30;
  void *v31;
  char v32;
  g4_cxa_guard_t *v33;
  uint32_t *v34;
  glitch::scene::ISceneNode::Self *v35;
  glitch::scene::ISceneNode::Self **v36;
  glitch::scene::ISceneNode::Self *v37;
  int v38;
  unsigned int v39;
  glitch::scene::ISceneNode::Self *v40;
  int v41;
  int v42;

  v1 = *(glitch::scene::ISceneNode::Self **)(a1 + 60);
  if ( v1 != nullptr )
    glitch::scene::ISceneNode::updateAbsolutePosition(v1, true);
  v2 = dword_20D7670;
  if ( -1227133513 * ((dword_20D7674 - dword_20D7670) >> 2) != 0 )
  {
    v3 = 0;
    v39 = 0;
    do
    {
      v38 = v2 + 28 * v3;
      v41 = *(uint32_t *)v38;
      if ( *(uint32_t *)v38 != 0 )
      {
        v4 = *(glitch::scene::ISceneNode::Self **)(v38 + 8);
        v5 = *(glitch::scene::ISceneNode::Self **)(v38 + 4);
        v42 = *(uint32_t *)(a1 + 60);
        v6 = *(void (**)(glitch::scene::ISceneNode::Self *, int))(*(uint32_t *)v4 + 184);
        v7 = G4_VCALL<int>(v5, 180);
        v6(v4, v7);
        v8 = *(void (**)(glitch::scene::ISceneNode::Self *, int))(*(uint32_t *)v4 + 176);
        v9 = G4_VCALL<int>(v5, 172);
        v8(v4, v9);
        v10 = *(void (**)(glitch::scene::ISceneNode::Self *, int))(*(uint32_t *)v4 + 168);
        v11 = G4_VCALL<int>(v5, 164);
        v10(v4, v11);
        v35 = *((glitch::scene::ISceneNode::Self **)v4 + 53);
        v34 = *((uint32_t **)v5 + 53);
        v12 = 0;
        Children = (uint32_t *)glitch::scene::ISceneNode::getChildren(v4);
        v14 = Children;
        while ( 1 )
        {
          v14 = (uint32_t *)*v14;
          if ( Children == v14 )
            break;
          ++v12;
        }
        v15 = (uint32_t *)glitch::scene::ISceneNode::getChildren(v5);
        v16 = v15;
        for ( i = 0; ; ++i )
        {
          v16 = (uint32_t *)*v16;
          if ( v15 == v16 )
            break;
        }
        if ( i == v12 )
        {
          v40 = (glitch::scene::ISceneNode::Self *)((char *)v4 + 212);
          if ( v35 != (glitch::scene::ISceneNode::Self *)((char *)v4 + 212) )
          {
            v19 = v35;
            do
            {
              v20 = nullptr;
              if ( v19 != nullptr )
                v20 = (glitch::scene::ISceneNode::Self *)((char *)v19 - 4);
              v21 = nullptr;
              v36 = (glitch::scene::ISceneNode::Self **)v20;
              if ( v34 != nullptr )
                v21 = (glitch::scene::ISceneNode::Self *)(v34 - 1);
              v37 = v21;
              RelativeTransformation = (const glitch::core::CMatrix4<float> *)glitch::scene::ISceneNode::getRelativeTransformation(v21);
              glitch::scene::ISceneNode::setRelativeTransformation(v20, RelativeTransformation);
              v33 = (g4_cxa_guard_t *)v20;
              v23 = 0;
              v24 = (uint32_t *)glitch::scene::ISceneNode::getChildren((glitch::scene::ISceneNode::Self *)v33);
              v25 = v24;
              while ( 1 )
              {
                v25 = (uint32_t *)*v25;
                if ( v24 == v25 )
                  break;
                ++v23;
              }
              v26 = (uint32_t *)glitch::scene::ISceneNode::getChildren(v37);
              v27 = v26;
              for ( j = 0; ; ++j )
              {
                v27 = (uint32_t *)*v27;
                if ( v26 == v27 )
                  break;
              }
              if ( j == v23 )
                sub_976070(v41, v42, v36, v37);
              v19 = *(glitch::scene::ISceneNode::Self **)v19;
              v34 = (uint32_t *)*v34;
            }
            while ( v19 != v40 );
          }
        }
      }
      if ( *(uint32_t *)(v38 + 8) != 0 && *(uint8_t *)(v38 + 25) != 0 )
      {
        v29 = *(uint32_t *)v38;
        v30 = sub_8F0680();
        sub_998200(v30, v29);
        if ( byte_20D5030 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5030) != 0 )
        {
          sub_804900(&unk_20D5038);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5030);
          __cxa_atexit((void (*)(void *))sub_8136E0, &unk_20D5038, &unk_20D1280);
        }
        v31 = nullptr;
        if ( byte_20D503C == 0 )
          v31 = &unk_20D5038;
        v32 = sub_804A50((int)(uintptr_t)(v31));
        sub_9771E0(a1, *(uint32_t *)v38, v32);
      }
      v3 = ++v39;
      v2 = dword_20D7670;
    }
    while ( v39 < -1227133513 * ((dword_20D7674 - v2) >> 2) );
  }
  result = *(glitch::scene::ISceneNode::Self **)(a1 + 60);
  if ( result != nullptr )
    result = (glitch::scene::ISceneNode::Self *)glitch::scene::ISceneNode::updateAbsolutePosition(result, true);
  *(uint8_t *)(a1 + 27) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_999100  (binary VA: 0x999100)
// Original: sub_999100
// ----------------------------------------------------------------------------
uint32_t * sub_999100(char *a1, int a2, int *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_999100)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_999B20  (binary VA: 0x999b20)
// Original: sub_999B20
// ----------------------------------------------------------------------------
uint32_t * sub_999B20(const char *a1, char *a2, int a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_999b20)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9C08C0  (binary VA: 0x9c08c0)
// Original: sub_9C08C0
// ----------------------------------------------------------------------------
int sub_9C08C0(int a1, uint32_t *a2, int a3)
{
  int result;

  while ( 1 )
  {
    if ( a3 >= 0 && a3 < (unsigned int)(((int32_t)(a2[1] - *a2)) >> 2) )
    {
      result = *(uint32_t *)(*a2 + 4 * a3);
      if ( result >= 0 )
        break;
    }
    a3 = sub_5A5890("__default_anim_not_found", 0x72852A4Eu);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9D1AA0  (binary VA: 0x9d1aa0)
// Original: sub_9D1AA0
// ----------------------------------------------------------------------------
int sub_9D1AA0(int a1, int a2, int a3, uint32_t *a4)
{
  int v5;
  uint32_t *v6;
  int v7;
  int v9;
  int v10;
  uint32_t *v11;

  while ( 1 )
  {
    if ( a3 >= 0 && a3 < (unsigned int)(((int32_t)(a4[1] - *a4)) >> 2) )
    {
      v5 = *(uint32_t *)(*a4 + 4 * a3);
      if ( v5 >= 0 )
        break;
    }
    a3 = sub_5A5890("__default_anim_not_found", 0x72852A4Eu);
  }
  v9 = *(uint32_t *)(a1 + 4 * a2 + 56);
  v10 = v5;
  glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v11, *(uint32_t *)(a1 + 100), *(int *)(a1 + 4 * a2 + 56));
  v6 = v11;
  v7 = v10;
  if ( v11 != nullptr )
  {
    sub_5459C0((uint32_t *)((char *)v11 + *(uint32_t *)(*v11 - 12)));
    v7 = v10;
  }
  return G4_VCALL<int>(v6, 52, v7, v9);
}

// ----------------------------------------------------------------------------
// Function: sub_9D1B50  (binary VA: 0x9d1b50)
// Original: sub_9D1B50
// ----------------------------------------------------------------------------
int sub_9D1B50(int a1, int a2, float a3, float a4, uint32_t *a5)
{
  int v5;
  float v6; // xmm0_4
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v10;
  float v11;

  sub_9D1AA0(a1, 0, a2, a5);
  if ( a4 <= 0.0 )
  {
    if ( a4 >= 0.0 )
      goto LABEL_4;
    v10 = a5;
    v5 = a2 + 2;
  }
  else
  {
    v10 = a5;
    v5 = a2 + 1;
  }
  sub_9D1AA0(a1, 4, v5, v10);
LABEL_4:
  v6 = fabs(a3) * 0.00625;
  v11 = fminf(fmaxf(v6, 0.0), 1.0);
  v7 = sub_97C4D0(a1, 3);
  sub_A04A90(v7 + 10, 0, COERCE_INT((float)(1.0 - v11)));
  v8 = sub_97C4D0(a1, 3);
  return sub_A04A90(v8 + 10, 1, LODWORD(v11));
}

// ----------------------------------------------------------------------------
// Function: sub_9D23B0  (binary VA: 0x9d23b0)
// Original: sub_9D23B0
// ----------------------------------------------------------------------------
int sub_9D23B0(int a1, int a2, float a3, float a4, uint32_t *a5)
{
  __m128 v5;
  float v6; // xmm4_4
  __m128 v7;
  float v8; // xmm5_4
  __m128 v9;
  float v10; // xmm2_4
  float v11; // xmm2_4
  float v12; // xmm3_4
  float v13; // xmm5_4
  float v14; // xmm6_4
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  int v20;
  float v21;
  float v22;
  float v23;
  int v24;

g4_m128_lane<int32_t>(v5, 0) = 0;
  v20 = a2 - 1;
  v6 = a4;
  if ( a3 < 0.0 )
  {
    v8 = -1.0;
g4_m128_raw(v7) = 0x3F800000u;
  }
  else
  {
g4_m128_raw(v7) = 0x3F800000u;
    v8 = 1.0;
  }
  v9 = _mm_cmplt_ss(g4_m128_from<__m128>(LODWORD(a4)), v5);
  v10 = (float)(v8 * a4) - (float)(COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v9, v7), 0) |g4_m128_lane<int32_t>(v9, 0) & 0xBF800000) * a3);
  if ( a3 < 0.0 )
  {
    if ( a4 < 0.0 )
    {
      if ( v10 < 0.0 )
      {
        sub_9D1AA0(a1, 2, a2 + 1, a5);
        sub_9D1AA0(a1, 3, a2 + 2, a5);
        v13 = -a4;
        v6 = -a4;
        v11 = -0.0;
      }
      else
      {
        sub_9D1AA0(a1, 2, a2 + 2, a5);
        sub_9D1AA0(a1, 3, v20, a5);
        v6 = -a4;
        v11 = a3;
        v13 = 0.0;
      }
      v12 = 1.0;
      v14 = -1.0;
    }
    else
    {
      if ( v10 < 0.0 )
      {
        sub_9D1AA0(a1, 2, a2 + 3, a5);
        sub_9D1AA0(a1, 3, a2 + 7, a5);
        v11 = -a3;
        v6 = -a4;
        v13 = 0.0;
      }
      else
      {
        sub_9D1AA0(a1, 2, a2 + 1, a5);
        sub_9D1AA0(a1, 3, a2 + 3, a5);
        v13 = -a4;
        v6 = -a4;
        v11 = -0.0;
      }
      v12 = -1.0;
      v14 = 1.0;
    }
  }
  else
  {
    v24 = a2 + 4;
    if ( a4 < 0.0 )
    {
      if ( v10 < 0.0 )
      {
        sub_9D1AA0(a1, 2, a2 + 5, a5);
        sub_9D1AA0(a1, 3, v20, a5);
        v11 = a3;
        v12 = -1.0;
        v13 = 0.0;
      }
      else
      {
        sub_9D1AA0(a1, 2, v24, a5);
        sub_9D1AA0(a1, 3, a2 + 5, a5);
        v12 = -1.0;
        v13 = a4;
        v11 = -0.0;
      }
      v14 = -1.0;
    }
    else
    {
      if ( v10 < 0.0 )
      {
        sub_9D1AA0(a1, 2, v24, a5);
        sub_9D1AA0(a1, 3, a2 + 6, a5);
        v12 = 1.0;
        v13 = a4;
        v11 = -0.0;
      }
      else
      {
        sub_9D1AA0(a1, 2, a2 + 6, a5);
        sub_9D1AA0(a1, 3, a2 + 7, a5);
        v11 = -a3;
        v12 = 1.0;
        v13 = 0.0;
      }
      v14 = 1.0;
    }
  }
  v22 = (float)((float)(a3 * v14) - v13) / v12;
  v23 = (float)((float)(v11 + v6) / v12) + v22;
  v15 = sub_97C4D0(a1, 1);
  sub_A04A90(v15 + 10, 0, COERCE_INT((float)(fabs(v23))));
  v16 = sub_97C4D0(a1, 1);
  sub_A04A90(v16 + 10, 1, COERCE_INT((float)(fabs(1.0 - v23))));
  v21 = fminf(fmaxf(0.0, v22), 1.0);
  v17 = sub_97C4D0(a1, 2);
  sub_A04A90(v17 + 10, 0, LODWORD(v21));
  v18 = sub_97C4D0(a1, 2);
  return sub_A04A90(v18 + 10, 1, COERCE_INT((float)(1.0 - v21)));
}

// ----------------------------------------------------------------------------
// Function: sub_9D2D10  (binary VA: 0x9d2d10)
// Original: sub_9D2D10
// ----------------------------------------------------------------------------
int sub_9D2D10(uint32_t *a1, int a2, uint32_t *a3, int a4)
{
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  union { int v14; int v15; };
  alignas(8) uint32_t *v16;
  uint32_t *v17;

  a1[5] = a4;
  a1[6] = a4;
  sub_9D1AA0((int)(uintptr_t)(a1), 4, a2, a3);
  v14 = a1[18];
  glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v16, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x48));
  v4 = v16;
  if ( v16 != nullptr )
    sub_5459C0((uint32_t *)((char *)v16 + *(uint32_t *)(*v16 - 12)));
  v5 = (uint32_t *)G4_VCALL<int>(v4, 68);
  G4_VCALL<void>(*v5, 72, 0, v14);
  v15 = a1[18];
  glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v17, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x48));
  v6 = v17;
  if ( v17 != nullptr )
    sub_5459C0((uint32_t *)((char *)v17 + *(uint32_t *)(*v17 - 12)));
  v7 = (uint32_t *)G4_VCALL<int>(v6, 68);
  G4_VCALL<void>(*v7, 80, 1065353216, v15);
  v8 = sub_97C4D0((int)(uintptr_t)(a1), 4);
  sub_A04A90(v8 + 10, 0, 1065353216);
  v9 = sub_97C4D0((int)(uintptr_t)(a1), 4);
  sub_A04A90(v9 + 10, 1, 0);
  v10 = sub_97C4D0((int)(uintptr_t)(a1), 3);
  sub_A04A90(v10 + 10, 0, 0);
  v11 = sub_97C4D0((int)(uintptr_t)(a1), 3);
  sub_A04A90(v11 + 10, 1, 1065353216);
  v12 = sub_97C4D0((int)(uintptr_t)(a1), 3);
  return sub_A04A90(v12 + 10, 2, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_9D30B0  (binary VA: 0x9d30b0)
// Original: sub_9D30B0
// ----------------------------------------------------------------------------
int sub_9D30B0(uint32_t *a1, int a2, int a3, unsigned int a4, uint8_t *a5, uint8_t *a6, uint32_t *a7, char a8)
{
  int i;
  int v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  int result;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  glitch::collada::CSceneNodeAnimatorSnapShot::Self *v18;
  int v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  int v23;
  uint32_t *v24;
  int v25;
  int v26;
  uint32_t *v27;
  int v28;
  uint32_t *v29;
  uint32_t *v30;
  int v31;
  uint32_t *v32;
  uint32_t *v33;
  uint32_t *v34;
  uint32_t *v35;
  int v36;
  uint32_t *v37;
  uint32_t *v38;
  uint32_t *v39;
  uint32_t *v40;
  uint32_t *v41;
  uint32_t *v42;
  int v43;
  int v44;
  uint32_t *v45;
  uint32_t *v46;
  uint32_t *v47;
  uint32_t *v48;
  uint32_t *v49;
  uint32_t *v50;
  int v51;
  uint32_t *v52;
  uint32_t *v53;
  uint32_t *v54;
  uint32_t *v55;
  uint32_t *v56;
  uint32_t *v57;
  uint32_t *v58;
  uint32_t *v59;
  uint32_t *v60;
  uint32_t *v61;
  uint32_t *v62;
  int v63;
  uint32_t *v64;
  uint32_t *v65;
  uint32_t *v66;
  uint32_t *v67;
  union {
    int v68;
    int v69;
    int v70;
    int v71;
    int v72;
    int v73;
    int v74;
    int v75;
    int v76;
    int v77;
    int v78;
    int v79;
  };
  union {
    int v80;
    int v81;
    int v82;
    int v83;
    int v84;
  };
  int v85;
  uint32_t *v86;
  alignas(16) uint32_t *v87;
  uint32_t *v88;
  alignas(8) uint32_t *v89;
  uint32_t *v90;
  alignas(16) uint32_t *v91;
  uint32_t *v92;
  alignas(8) uint32_t *v93;
  uint32_t *v94;
  alignas(16) uint32_t *v95;
  uint32_t *v96;
  alignas(8) uint32_t *v97;
  uint32_t *v98;
  alignas(16) uint32_t *v99;
  uint32_t *v100;
  alignas(8) uint32_t *v101;
  uint32_t *v102;
  alignas(16) uint32_t *v103;
  uint32_t *v104;
  alignas(8) uint32_t *v105;
  uint32_t *v106;
  alignas(16) uint32_t *v107;
  uint32_t *v108;
  alignas(8) uint32_t *v109;
  glitch::collada::CSceneNodeAnimatorSnapShot::Self *v110;

  for ( i = *((uint32_t *)a5 + 2);
        i < 0 || i >= (unsigned int)(((int32_t)(a7[1] - *a7)) >> 2) || *(int *)(*a7 + 4 * i) < 0;
        i = sub_5A5890("__default_anim_not_found", 0x72852A4Eu) )
  {
    ;
  }
  if ( a5[1] == 0 )
  {
    v68 = a1[14];
    v80 = *(uint32_t *)(*a7 + 4 * i);
    glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v86, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x38));
    v22 = v86;
    v23 = v80;
    if ( v86 != nullptr )
    {
      sub_5459C0((uint32_t *)((char *)v86 + *(uint32_t *)(*v86 - 12)));
      v23 = v80;
    }
    v81 = v23;
    G4_VCALL<void>(v22, 52, v23, v68);
    v69 = a1[14];
    glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v87, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x38));
    v24 = v87;
    v25 = v81;
    if ( v87 != nullptr )
    {
      sub_5459C0((uint32_t *)((char *)v87 + *(uint32_t *)(*v87 - 12)));
      v25 = v81;
    }
    v82 = v25;
    v26 = *(uint32_t *)G4_VCALL<int>(v24, 68);
    G4_VCALL<void>(v26, 72, *a5, v69);
    v70 = a1[14];
    glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v88, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x38));
    v27 = v88;
    v28 = v82;
    if ( v88 != nullptr )
    {
      sub_5459C0((uint32_t *)((char *)v88 + *(uint32_t *)(*v88 - 12)));
      v28 = v82;
    }
    v83 = v28;
    v29 = (uint32_t *)G4_VCALL<int>(v27, 68);
    G4_VCALL<void>(*v29, 80, *((uint32_t *)a5 + 5), v70);
    v85 = *((uint32_t *)a5 + 1);
    glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v89, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x38));
    v30 = v89;
    v31 = v83;
    if ( v89 != nullptr )
    {
      sub_5459C0((uint32_t *)((char *)v89 + *(uint32_t *)(*v89 - 12)));
      v31 = v83;
    }
    v30[5] = v85;
    v84 = v31;
    v32 = sub_97C4D0((int)(uintptr_t)(a1), 3);
    sub_A04A90(v32 + 10, 0, 1065353216);
    v33 = sub_97C4D0((int)(uintptr_t)(a1), 3);
    sub_A04A90(v33 + 10, 1, 0);
    v34 = sub_97C4D0((int)(uintptr_t)(a1), 3);
    sub_A04A90(v34 + 10, 2, 0);
    a5[1] = 1;
    a5[40] = 1;
    a1[5] = 0;
    a1[6] = 0;
    if ( (uint8_t)sub_C01940(*((uint32_t *)a5 + 3)) != 0 )
    {
      v71 = a1[19];
      glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v90, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x4c));
      v35 = v90;
      v36 = v84;
      if ( v90 != nullptr )
      {
        sub_5459C0((uint32_t *)((char *)v90 + *(uint32_t *)(*v90 - 12)));
        v36 = v84;
      }
      G4_VCALL<void>(v35, 52, v36, v71);
      glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v91, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x4c));
      v37 = v91;
      if ( v91 != nullptr )
        sub_5459C0((uint32_t *)((char *)v91 + *(uint32_t *)(*v91 - 12)));
      glitch::collada::CSceneNodeAnimatorSet::setMode(v37, 1);
      v72 = a1[19];
      glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v92, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x4c));
      v38 = v92;
      if ( v92 != nullptr )
        sub_5459C0((uint32_t *)((char *)v92 + *(uint32_t *)(*v92 - 12)));
      v39 = (uint32_t *)G4_VCALL<int>(v38, 68);
      G4_VCALL<void>(*v39, 72, *a5, v72);
      v73 = a1[19];
      glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v93, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x4c));
      v40 = v93;
      if ( v93 != nullptr )
        sub_5459C0((uint32_t *)((char *)v93 + *(uint32_t *)(*v93 - 12)));
      v41 = (uint32_t *)G4_VCALL<int>(v40, 68);
      G4_VCALL<void>(*v41, 80, *((uint32_t *)a5 + 5), v73);
      v42 = sub_97C4D0((int)(uintptr_t)(a1), 5);
      sub_A04A90(v42 + 10, 3, 1065353216);
    }
  }
  if ( a6 == nullptr || (v9 = *((uint32_t *)a6 + 2)) < 0 || a6[1] != 0 )
  {
    if ( (uint8_t)sub_C01840(*((uint32_t *)a5 + 3)) != 0 && (a6 == nullptr || a6[1] == 0 || a6[2] != 0) )
    {
      v15 = nullptr;
      if ( (int)a1[7] >= 0 )
      {
        glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v108, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x1c));
        v15 = v108;
        if ( v108 != nullptr )
          sub_5459C0((uint32_t *)((char *)v108 + *(uint32_t *)(*v108 - 12)));
      }
      sub_A04A90(v15 + 10, 0, 1065353216);
      v16 = nullptr;
      if ( (int)a1[7] >= 0 )
      {
        glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v109, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x1c));
        v16 = v109;
        if ( v109 != nullptr )
          sub_5459C0((uint32_t *)((char *)v109 + *(uint32_t *)(*v109 - 12)));
      }
      sub_A04A90(v16 + 10, 1, 0);
      if ( a6 != nullptr )
      {
        a6[1] = 0;
        a6[2] = 1;
        if ( a8 != 0 )
          goto LABEL_27;
LABEL_12:
        v10 = sub_97C4D0((int)(uintptr_t)(a1), 5);
        sub_A04A90(v10 + 10, 1, 0);
        v11 = sub_97C4D0((int)(uintptr_t)(a1), 5);
        sub_A04A90(v11 + 10, 2, 0);
        goto LABEL_13;
      }
    }
LABEL_11:
    if ( a8 != 0 )
      goto LABEL_27;
    goto LABEL_12;
  }
  while ( 1 )
  {
    if ( v9 >= 0 && v9 < (unsigned int)(((int32_t)(a7[1] - *a7)) >> 2) )
    {
      v43 = *(uint32_t *)(*a7 + 4 * v9);
      if ( v43 >= 0 )
        break;
    }
    v9 = sub_5A5890("__default_anim_not_found", 0x72852A4Eu);
  }
  v44 = v43;
  a6[40] = 1;
  a6[1] = 1;
  if ( (uint8_t)sub_C01940(*((uint32_t *)a6 + 3)) == 0 || a8 == 0 )
  {
    v56 = nullptr;
    if ( (int)a1[7] >= 0 )
    {
      glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v101, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x1c));
      v56 = v101;
      if ( v101 != nullptr )
        sub_5459C0((uint32_t *)((char *)v101 + *(uint32_t *)(*v101 - 12)));
    }
    sub_A04A90(v56 + 10, 0, 0);
    v57 = nullptr;
    if ( (int)a1[7] >= 0 )
    {
      glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v102, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x1c));
      v57 = v102;
      if ( v102 != nullptr )
        sub_5459C0((uint32_t *)((char *)v102 + *(uint32_t *)(*v102 - 12)));
    }
    sub_A04A90(v57 + 10, 1, 1065353216);
    if ( a4 <= 1 && a1[a4 + 26] != 0 )
    {
      v67 = nullptr;
      if ( (int)a1[7] >= 0 )
      {
        glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v103, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x1c));
        v67 = v103;
        if ( v103 != nullptr )
          sub_5459C0((uint32_t *)((char *)v103 + *(uint32_t *)(*v103 - 12)));
      }
      glitch::collada::CSceneNodeAnimatorTrackBlender::setTrackWeights(v67, &a1[a4 + 26]);
    }
    v77 = a1[15];
    glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v104, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x3c));
    v58 = v104;
    if ( v104 != nullptr )
      sub_5459C0((uint32_t *)((char *)v104 + *(uint32_t *)(*v104 - 12)));
    G4_VCALL<void>(v58, 52, v44, v77);
    v78 = a1[15];
    glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v105, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x3c));
    v59 = v105;
    if ( v105 != nullptr )
      sub_5459C0((uint32_t *)((char *)v105 + *(uint32_t *)(*v105 - 12)));
    v60 = (uint32_t *)G4_VCALL<int>(v59, 68);
    G4_VCALL<void>(*v60, 72, *a6, v78);
    v79 = a1[15];
    glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v106, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x3c));
    v61 = v106;
    if ( v106 != nullptr )
      sub_5459C0((uint32_t *)((char *)v106 + *(uint32_t *)(*v106 - 12)));
    v62 = (uint32_t *)G4_VCALL<int>(v61, 68);
    G4_VCALL<void>(*v62, 80, *((uint32_t *)a6 + 5), v79);
    v63 = *((uint32_t *)a6 + 1);
    glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v107, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x3c));
    v64 = v107;
    if ( v107 != nullptr )
      sub_5459C0((uint32_t *)((char *)v107 + *(uint32_t *)(*v107 - 12)));
    v64[5] = v63;
    v65 = sub_97C4D0((int)(uintptr_t)(a1), 1);
    sub_A04A90(v65 + 10, 0, 0);
    v66 = sub_97C4D0((int)(uintptr_t)(a1), 1);
    sub_A04A90(v66 + 10, 1, 1065353216);
    goto LABEL_11;
  }
  v74 = a1[19];
  glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v94, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x4c));
  v45 = v94;
  if ( v94 != nullptr )
    sub_5459C0((uint32_t *)((char *)v94 + *(uint32_t *)(*v94 - 12)));
  G4_VCALL<void>(v45, 52, v44, v74);
  glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v95, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x4c));
  v46 = v95;
  if ( v95 != nullptr )
    sub_5459C0((uint32_t *)((char *)v95 + *(uint32_t *)(*v95 - 12)));
  glitch::collada::CSceneNodeAnimatorSet::setMode(v46, 1);
  v75 = a1[19];
  glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v96, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x4c));
  v47 = v96;
  if ( v96 != nullptr )
    sub_5459C0((uint32_t *)((char *)v96 + *(uint32_t *)(*v96 - 12)));
  v48 = (uint32_t *)G4_VCALL<int>(v47, 68);
  G4_VCALL<void>(*v48, 72, *a6, v75);
  v76 = a1[19];
  glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v97, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x4c));
  v49 = v97;
  if ( v97 != nullptr )
    sub_5459C0((uint32_t *)((char *)v97 + *(uint32_t *)(*v97 - 12)));
  v50 = (uint32_t *)G4_VCALL<int>(v49, 68);
  G4_VCALL<void>(*v50, 80, *((uint32_t *)a6 + 5), v76);
  v51 = *((uint32_t *)a6 + 1);
  glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v98, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x4c));
  v52 = v98;
  if ( v98 != nullptr )
    sub_5459C0((uint32_t *)((char *)v98 + *(uint32_t *)(*v98 - 12)));
  v52[5] = v51;
  v53 = nullptr;
  v54 = sub_97C4D0((int)(uintptr_t)(a1), 5);
  sub_A04A90(v54 + 10, 3, 1065353216);
  if ( (int)a1[7] >= 0 )
  {
    glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v99, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x1c));
    v53 = v99;
    if ( v99 != nullptr )
      sub_5459C0((uint32_t *)((char *)v99 + *(uint32_t *)(*v99 - 12)));
  }
  sub_A04A90(v53 + 10, 0, 1065353216);
  v55 = nullptr;
  if ( (int)a1[7] >= 0 )
  {
    glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v100, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x1c));
    v55 = v100;
    if ( v100 != nullptr )
      sub_5459C0((uint32_t *)((char *)v100 + *(uint32_t *)(*v100 - 12)));
  }
  sub_A04A90(v55 + 10, 1, 0);
  if ( *((uint32_t *)a5 + 9) == 0 )
    *((uint32_t *)a5 + 9) = -1;
LABEL_27:
  if ( (uint8_t)sub_C018D0(*((uint32_t *)a5 + 3)) == 0 )
    goto LABEL_12;
  v17 = sub_97C4D0((int)(uintptr_t)(a1), 5);
  sub_A04A90(v17 + 10, 1, 1065353216);
LABEL_13:
  v12 = sub_97C4D0((int)(uintptr_t)(a1), 4);
  sub_A04A90(v12 + 10, 0, 1065353216);
  v13 = sub_97C4D0((int)(uintptr_t)(a1), 4);
  result = sub_A04A90(v13 + 10, 1, 0);
  if ( *((int *)a5 + 9) > 0 )
  {
    glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v110, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x50));
    v18 = v110;
    if ( v110 != nullptr )
      sub_5459C0((volatile int32_t *)((char *)v110 + *(uint32_t *)(*(uint32_t *)v110 - 12)));
    glitch::collada::CSceneNodeAnimatorSnapShot::captureFrame(v18);
    v19 = *((uint32_t *)a5 + 9);
    a1[3] = v19;
    a1[4] = v19;
    v20 = sub_97C4D0((int)(uintptr_t)(a1), 4);
    sub_A04A90(v20 + 10, 0, 0);
    v21 = sub_97C4D0((int)(uintptr_t)(a1), 4);
    return sub_A04A90(v21 + 10, 1, 1065353216);
  }
  else if ( *((uint32_t *)a5 + 9) == 0 )
  {
    a1[3] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A037A0  (binary VA: 0xa037a0)
// Original: sub_A037A0
// ----------------------------------------------------------------------------
uint32_t * sub_A037A0(uint32_t *a1)
{
  reinterpret_cast<InteractionFunctorCharacterSetBool *>(a1)->InteractionFunctorCharacterSetBool::~InteractionFunctorCharacterSetBool();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A037C0  (binary VA: 0xa037c0)
// Original: sub_A037C0
// ----------------------------------------------------------------------------
void sub_A037C0(int a1, int a2, uint8_t a3)
{
  reinterpret_cast<InteractionFunctorCharacterSetBool *>(static_cast<uintptr_t>(a1))->InteractionFunctorCharacterSetBool::operator()(
      reinterpret_cast<Character *>(static_cast<uintptr_t>(a2)), a3 != 0);
}

// ----------------------------------------------------------------------------
// Function: sub_A03DC0  (binary VA: 0xa03dc0)
// Original: sub_A03DC0
// ----------------------------------------------------------------------------
void sub_A03DC0(uint32_t *a1)
{
  reinterpret_cast<InteractionFunctorCharacterSetBool *>(a1)->InteractionFunctorCharacterSetBool::~InteractionFunctorCharacterSetBool();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A05720  (binary VA: 0xa05720)
// Original: sub_A05720
// ----------------------------------------------------------------------------
const char * sub_A05720(int a1)
{
  const char *result;

  switch ( a1 )
  {
    case 0:
      result = "__default_anim_not_found";
      break;
    case 1:
      result = "bo__player__atv_handgun9pts_front";
      break;
    case 2:
      result = "bo__player__atv_idle";
      break;
    case 3:
      result = "bo__player__atv_turn_left";
      break;
    case 4:
      result = "bo__player__atv_turn_right";
      break;
    case 5:
      result = "bo__player__bike_dirt_handgun9pts_front";
      break;
    case 6:
      result = "bo__player__bike_dirt_idle";
      break;
    case 7:
      result = "bo__player__bike_dirt_turn_left";
      break;
    case 8:
      result = "bo__player__bike_dirt_turn_right";
      break;
    case 9:
      result = "bo__player__bike_dirt_wheelie_back";
      break;
    case 10:
      result = "bo__player__bike_dirt_wheelie_front";
      break;
    case 11:
      result = "bo__player__bike_handgun9pts_front";
      break;
    case 12:
      result = "bo__player__bike_harley_handgun9pts_front";
      break;
    case 13:
      result = "bo__player__bike_harley_idle";
      break;
    case 14:
      result = "bo__player__bike_harley_turn_left";
      break;
    case 15:
      result = "bo__player__bike_harley_turn_right";
      break;
    case 16:
      result = "bo__player__bike_harley_wheelie_back";
      break;
    case 17:
      result = "bo__player__bike_harley_wheelie_front";
      break;
    case 18:
      result = "bo__player__bike_idle";
      break;
    case 19:
      result = "bo__player__bike_turn_left";
      break;
    case 20:
      result = "bo__player__bike_turn_right";
      break;
    case 21:
      result = "bo__player__bike_wheelie_back";
      break;
    case 22:
      result = "bo__player__bike_wheelie_front";
      break;
    case 23:
      result = "bo__player__boat_handgun9pts_front";
      break;
    case 24:
      result = "bo__player__scooter_handgun9pts_front";
      break;
    case 25:
      result = "bo__player__scooter_idle";
      break;
    case 26:
      result = "bo__player__scooter_turn_left";
      break;
    case 27:
      result = "bo__player__scooter_turn_right";
      break;
    case 28:
      result = "bo__player__scooter_wheelie_back";
      break;
    case 29:
      result = "bo__player__scooter_wheelie_front";
      break;
    case 30:
      result = "bo__player__seadoo_handgun9pts_front";
      break;
    case 31:
      result = "bo__player__seadoo_idle";
      break;
    case 32:
      result = "bo__player__seadoo_moving";
      break;
    case 33:
      result = "bo__player__seadoo_reverse";
      break;
    case 34:
      result = "bo__player__seadoo_turn_left";
      break;
    case 35:
      result = "bo__player__seadoo_turn_right";
      break;
    case 36:
      result = "bo__player__seadoo_wheelie_back";
      break;
    case 37:
      result = "bo__player__seadoo_wheelie_front";
      break;
    case 38:
      result = "bouncer__idle_breathing";
      break;
    case 39:
      result = "bouncer__idle_observing";
      break;
    case 40:
      result = "casino_dealer_give_cards";
      break;
    case 41:
      result = "deviless_finger_call";
      break;
    case 42:
      result = "deviless_finger_order";
      break;
    case 43:
      result = "fl__civilian_all__cut_begging_money_idle";
      break;
    case 44:
      result = "fl__civilian_all__cut_begging_money_receive";
      break;
    case 45:
      result = "fl__civilian_all__cut_begging_money_sitting_idle";
      break;
    case 46:
      result = "fl__civilian_all__cut_begging_money_sitting_receive";
      break;
    case 47:
      result = "fl__civilian_all__cut_prisonner_dead_idle";
      break;
    case 48:
      result = "fl__civilian_all__cut_prisonner_idle";
      break;
    case 49:
      result = "fl__civilian_all__drunk_walk";
      break;
    case 50:
      result = "fl__civilian_all__jogging";
      break;
    case 51:
      result = "fl__civilian_all__jogging_in_place";
      break;
    case 52:
      result = "fl__civilian_all__prostrate";
      break;
    case 53:
      result = "fl__civilian_male__sprint";
      break;
    case 54:
      result = "fl__civilian_male_couple_beach_idle";
      break;
    case 55:
      result = "fl__civilian_male_couple_beach_kiss";
      break;
    case 56:
      result = "fl__cop__crouch_idle";
      break;
    case 57:
      result = "fl__cop__crouch_walk";
      break;
    case 58:
      result = "fl__female__sprint";
      break;
    case 59:
      result = "fl__female__sprint_armed2handed";
      break;
    case 60:
      result = "fl__npc__wavehand";
      break;
    case 61:
      result = "fl__player__arrested_knees_idle";
      break;
    case 62:
      result = "fl__player__back_run_cycle_bazooka_front_aiming";
      break;
    case 63:
      result = "fl__player__back_run_cycle_dw_front_aiming";
      break;
    case 64:
      result = "fl__player__back_run_cycle_guard_handgun_front_aiming";
      break;
    case 65:
      result = "fl__player__back_run_cycle_handgun_front_aiming";
      break;
    case 66:
      result = "fl__player__back_run_cycle_rifle_front_aiming";
      break;
    case 67:
      result = "fl__player__back_run_cycle_rifle_sniper_front_aiming";
      break;
    case 68:
      result = "fl__player__back_run_cycle_soccer_ball_front_aiming";
      break;
    case 69:
      result = "fl__player__back_walk_cycle_guard_handgun_front_aiming";
      break;
    case 70:
      result = "fl__player__back_walk_cycle_handgun_front_aiming";
      break;
    case 71:
      result = "fl__player__back_walk_cycle_rifle_sniper_front_aiming";
      break;
    case 72:
      result = "fl__player__bike_dirt_reverse";
      break;
    case 73:
      result = "fl__player__bike_dirt_stand_idle";
      break;
    case 74:
      result = "fl__player__bike_harley_reverse";
      break;
    case 75:
      result = "fl__player__bike_harley_stand_idle";
      break;
    case 76:
      result = "fl__player__bike_reverse";
      break;
    case 77:
      result = "fl__player__boat_seated_idle";
      break;
    case 78:
      result = "fl__player__car_backing_hi";
      break;
    case 79:
      result = "fl__player__car_backing_low";
      break;
    case 80:
      result = "fl__player__car_passenger_idle";
      break;
    case 81:
      result = "fl__player__car_seated_idle_hi";
      break;
    case 82:
      result = "fl__player__car_seated_idle_low";
      break;
    case 83:
      result = "fl__player__car_try_open_door_left";
      break;
    case 84:
      result = "fl__player__car_turn_left_hi";
      break;
    case 85:
      result = "fl__player__car_turn_left_low";
      break;
    case 86:
      result = "fl__player__car_turn_right_hi";
      break;
    case 87:
      result = "fl__player__car_turn_right_low";
      break;
    case 88:
      result = "fl__player__cover_1handed_idle_left";
      break;
    case 89:
      result = "fl__player__cover_1handed_idle_right";
      break;
    case 90:
      result = "fl__player__cover_1handed_shoot_idle";
      break;
    case 91:
      result = "fl__player__cover_1handed_uzi_shoot_idle";
      break;
    case 92:
      result = "fl__player__cover_1handed_walk_left";
      break;
    case 93:
      result = "fl__player__cover_1handed_walk_right";
      break;
    case 94:
      result = "fl__player__cover_duals_shoot_idle";
      break;
    case 95:
      result = "fl__player__cover_flame_thrower_idle_left";
      break;
    case 96:
      result = "fl__player__cover_flame_thrower_idle_right";
      break;
    case 97:
      result = "fl__player__cover_flame_thrower_shoot_idle";
      break;
    case 98:
      result = "fl__player__cover_flame_thrower_walk_left";
      break;
    case 99:
      result = "fl__player__cover_flame_thrower_walk_right";
      break;
    case 100:
      result = "fl__player__cover_rifle_idle_left";
      break;
    case 101:
      result = "fl__player__cover_rifle_idle_right";
      break;
    case 102:
      result = "fl__player__cover_rifle_shoot_idle";
      break;
    case 103:
      result = "fl__player__cover_rifle_walk_left";
      break;
    case 104:
      result = "fl__player__cover_rifle_walk_right";
      break;
    case 105:
      result = "fl__player__cover_rpg_idle_left";
      break;
    case 106:
      result = "fl__player__cover_rpg_idle_right";
      break;
    case 107:
      result = "fl__player__cover_rpg_shoot_idle";
      break;
    case 108:
      result = "fl__player__cover_rpg_walk_left";
      break;
    case 109:
      result = "fl__player__cover_rpg_walk_right";
      break;
    case 110:
      result = "fl__player__cut_cellphonetalk_female_idle_00";
      break;
    case 111:
      result = "fl__player__cut_cellphonetalk_female_idle_01";
      break;
    case 112:
      result = "fl__player__cut_cellphonetalk_female_idle_02";
      break;
    case 113:
      result = "fl__player__cut_cellphonetalk_male_idle_00";
      break;
    case 114:
      result = "fl__player__cut_cellphonetalk_male_idle_01";
      break;
    case 115:
      result = "fl__player__cut_cellphonetalk_male_idle_02";
      break;
    case 116:
      result = "fl__player__cut_dancing_female_bootyshake";
      break;
    case 117:
      result = "fl__player__cut_dancing_female_strip";
      break;
    case 118:
      result = "fl__player__cut_dancing_male_breakdance";
      break;
    case 119:
      result = "fl__player__cut_dancing_male_capoeira";
      break;
    case 120:
      result = "fl__player__cut_dancing_male_michaeljackson";
      break;
    case 121:
      result = "fl__player__cut_dancing_male_robot";
      break;
    case 122:
      result = "fl__player__cut_makeout_female_01";
      break;
    case 123:
      result = "fl__player__cut_makeout_male_01";
      break;
    case 124:
      result = "fl__player__cut_pose_bomb";
      break;
    case 125:
      result = "fl__player__cut_sitting_male_01";
      break;
    case 126:
      result = "fl__player__cut_talk_angry_01";
      break;
    case 127:
      result = "fl__player__cut_talk_angry_02";
      break;
    case 128:
      result = "fl__player__cut_taunt_01";
      break;
    case 129:
      result = "fl__player__cut_taunt_01_idle";
      break;
    case 130:
      result = "fl__player__dead_idle";
      break;
    case 131:
      result = "fl__player__down_idle";
      break;
    case 132:
      result = "fl__player__idle_armed2handed";
      break;
    case 133:
      result = "fl__player__idle_bazooka";
      break;
    case 134:
      result = "fl__player__idle_bazooka_front_aiming";
      break;
    case 135:
      result = "fl__player__idle_camera_front_aiming";
      break;
    case 136:
      result = "fl__player__idle_dw_front_aiming";
      break;
    case 137:
      result = "fl__player__idle_flame_thrower";
      break;
    case 138:
      result = "fl__player__idle_flame_thrower_front_aiming";
      break;
    case 139:
      result = "fl__player__idle_guard_handgun_front_aiming";
      break;
    case 140:
      result = "fl__player__idle_handgun_front_aiming";
      break;
    case 141:
      result = "fl__player__idle_machete_front_aiming";
      break;
    case 142:
      result = "fl__player__idle_rifle_front_aiming";
      break;
    case 143:
      result = "fl__player__idle_rifle_sniper_front_aiming";
      break;
    case 144:
      result = "fl__player__idle_soccer_ball_front_aiming";
      break;
    case 145:
      result = "fl__player__jumpdown_idle";
      break;
    case 146:
      result = "fl__player__melee_idle";
      break;
    case 147:
      result = "fl__player__outofbreath";
      break;
    case 148:
      result = "fl__player__run_armed2handed";
      break;
    case 149:
      result = "fl__player__run_back_cycle_flamethrower_front_aiming";
      break;
    case 150:
      result = "fl__player__run_cycle_bazooka";
      break;
    case 151:
      result = "fl__player__run_cycle_bazooka_front_aiming";
      break;
    case 152:
      result = "fl__player__run_cycle_camera_front_aiming";
      break;
    case 153:
      result = "fl__player__run_cycle_dw_front_aiming";
      break;
    case 154:
      result = "fl__player__run_cycle_flamethrower";
      break;
    case 155:
      result = "fl__player__run_cycle_flamethrower_front_aiming";
      break;
    case 156:
      result = "fl__player__run_cycle_guard_handgun_front_aiming";
      break;
    case 157:
      result = "fl__player__run_cycle_handgun_front_aiming";
      break;
    case 158:
      result = "fl__player__run_cycle_machete_front_aiming";
      break;
    case 159:
      result = "fl__player__run_cycle_rifle_front_aiming";
      break;
    case 160:
      result = "fl__player__run_cycle_rifle_sniper_front_aiming";
      break;
    case 161:
      result = "fl__player__run_cycle_soccer_ball_front_aiming";
      break;
    case 162:
      result = "fl__player__scooter_reverse";
      break;
    case 163:
      result = "fl__player__scooter_stand_idle";
      break;
    case 164:
      result = "fl__player__sprint";
      break;
    case 165:
      result = "fl__player__sprint_armed2handed";
      break;
    case 166:
      result = "fl__player__sprint_armedflamethrower";
      break;
    case 167:
      result = "fl__player__sprint_armedrpg";
      break;
    case 168:
      result = "fl__player__swat_truck_passenger_seated_idle";
      break;
    case 169:
      result = "fl__player__swat_truck_seated_idle";
      break;
    case 170:
      result = "fl__player__swim_brass";
      break;
    case 171:
      result = "fl__player__swim_crawl";
      break;
    case 172:
      result = "fl__player__swim_dead_idle";
      break;
    case 173:
      result = "fl__player__swim_idle";
      break;
    case 174:
      result = "fl__player__tank_seated_idle_driver";
      break;
    case 175:
      result = "fl__player__tank_seated_idle_passenger";
      break;
    case 176:
      result = "fl__player__walk_armed2handed";
      break;
    case 177:
      result = "fl__player__walk_back_cycle_bazooka_front_aiming";
      break;
    case 178:
      result = "fl__player__walk_back_cycle_dw_front_aiming";
      break;
    case 179:
      result = "fl__player__walk_back_cycle_flame_thrower_front_aiming";
      break;
    case 180:
      result = "fl__player__walk_back_cycle_rifle_front_aiming";
      break;
    case 181:
      result = "fl__player__walk_back_cycle_soccer_ball_front_aiming";
      break;
    case 182:
      result = "fl__player__walk_cycle_bazooka";
      break;
    case 183:
      result = "fl__player__walk_cycle_bazooka_front_aiming";
      break;
    case 184:
      result = "fl__player__walk_cycle_camera_front_aiming";
      break;
    case 185:
      result = "fl__player__walk_cycle_dw_front_aiming";
      break;
    case 186:
      result = "fl__player__walk_cycle_flame_thrower";
      break;
    case 187:
      result = "fl__player__walk_cycle_flame_thrower_front_aiming";
      break;
    case 188:
      result = "fl__player__walk_cycle_guard";
      break;
    case 189:
      result = "fl__player__walk_cycle_guard_handgun_front_aiming";
      break;
    case 190:
      result = "fl__player__walk_cycle_handgun_front_aiming";
      break;
    case 191:
      result = "fl__player__walk_cycle_machete_front_aiming";
      break;
    case 192:
      result = "fl__player__walk_cycle_rifle_front_aiming";
      break;
    case 193:
      result = "fl__player__walk_cycle_rifle_sniper_front_aiming";
      break;
    case 194:
      result = "fl__player__walk_cycle_soccer_ball_front_aiming";
      break;
    case 195:
      result = "fl__roscoe__idle_sit";
      break;
    case 196:
      result = "fo__civilian_all__car_hit_back_01";
      break;
    case 197:
      result = "fo__civilian_all__car_hit_back_01_dead_idle";
      break;
    case 198:
      result = "fo__civilian_all__car_hit_back_01_getup";
      break;
    case 199:
      result = "fo__civilian_all__car_hit_back_02";
      break;
    case 200:
      result = "fo__civilian_all__car_hit_back_02_dead_idle";
      break;
    case 201:
      result = "fo__civilian_all__car_hit_back_02_getup";
      break;
    case 202:
      result = "fo__civilian_all__car_hit_front";
      break;
    case 203:
      result = "fo__civilian_all__car_hit_front_dead_idle";
      break;
    case 204:
      result = "fo__civilian_all__car_hit_front_getup";
      break;
    case 205:
      result = "fo__civilian_all__car_hit_left";
      break;
    case 206:
      result = "fo__civilian_all__car_hit_left_dead_idle";
      break;
    case 207:
      result = "fo__civilian_all__car_hit_left_getup";
      break;
    case 208:
      result = "fo__civilian_all__car_hit_right";
      break;
    case 209:
      result = "fo__civilian_all__car_hit_right_dead_idle";
      break;
    case 210:
      result = "fo__civilian_all__car_hit_right_getup";
      break;
    case 211:
      result = "fo__civilian_all__cut_prisonner_hurt";
      break;
    case 212:
      result = "fo__civilian_all__cut_prisonner_shot";
      break;
    case 213:
      result = "fo__civilian_all__drunk_walk_trip";
      break;
    case 214:
      result = "fo__civilian_all__run_fall";
      break;
    case 215:
      result = "fo__civilian_all__walk_in_da_shit";
      break;
    case 216:
      result = "fo__player__1m_wall_climbing_climb_30cm_start";
      break;
    case 217:
      result = "fo__player__1m_wall_climbing_climb_to_idle_30cm_start";
      break;
    case 218:
      result = "fo__player__1m_wall_climbing_run_to_climb_30cm_start";
      break;
    case 219:
      result = "fo__player__3m_gap_jumping";
      break;
    case 220:
      result = "fo__player__3m_gap_jumping_fail_to_grab_idle_p1";
      break;
    case 221:
      result = "fo__player__3m_gap_jumping_fail_to_grab_idle_p2";
      break;
    case 222:
      result = "fo__player__3m_gap_jumping_grab_idle_to_run";
      break;
    case 223:
      result = "fo__player__3m_gap_jumping_to_run";
      break;
    case 224:
      result = "fo__player__3m_wall_climbing_climb_30cm_start";
      break;
    case 225:
      result = "fo__player__3m_wall_climbing_climb_to_hurdle_30cm_start";
      break;
    case 226:
      result = "fo__player__3m_wall_climbing_climb_to_idle_30cm_start";
      break;
    case 227:
      result = "fo__player__3m_wall_climbing_idle_to_climb_30cm_start";
      break;
    case 228:
      result = "fo__player__50cm_wall_climbing_climb_30cm_start";
      break;
    case 229:
      result = "fo__player__50cm_wall_climbing_climb_to_idle_30cm_start";
      break;
    case 230:
      result = "fo__player__50cm_wall_climbing_run_to_climb_30cm_start";
      break;
    case 231:
      result = "fo__player__arrested_get_up";
      break;
    case 232:
      result = "fo__player__arrested_to_knees";
      break;
    case 233:
      result = "fo__player__atv_eject_left";
      break;
    case 234:
      result = "fo__player__atv_eject_right";
      break;
    case 235:
      result = "fo__player__atv_enter_left";
      break;
    case 236:
      result = "fo__player__atv_enter_right";
      break;
    case 237:
      result = "fo__player__atv_exit_left";
      break;
    case 238:
      result = "fo__player__atv_exit_right";
      break;
    case 239:
      result = "fo__player__bazooka_flinch_01";
      break;
    case 240:
      result = "fo__player__bazooka_flinch_01_return";
      break;
    case 241:
      result = "fo__player__bazooka_flinch_02";
      break;
    case 242:
      result = "fo__player__bazooka_flinch_02_return";
      break;
    case 243:
      result = "fo__player__bazooka_flinch_03";
      break;
    case 244:
      result = "fo__player__bazooka_flinch_03_dead_idle";
      break;
    case 245:
      result = "fo__player__bazooka_hit_01";
      break;
    case 246:
      result = "fo__player__bazooka_hit_01_return";
      break;
    case 247:
      result = "fo__player__bazooka_hit_02";
      break;
    case 248:
      result = "fo__player__bazooka_hit_02_return";
      break;
    case 249:
      result = "fo__player__bazooka_hit_03";
      break;
    case 250:
      result = "fo__player__bike_dirt_mount_left";
      break;
    case 251:
      result = "fo__player__bike_dirt_mount_right";
      break;
    case 252:
      result = "fo__player__bike_dirt_unmount_left";
      break;
    case 253:
      result = "fo__player__bike_dirt_unmount_right";
      break;
    case 254:
      result = "fo__player__bike_eject";
      break;
    case 255:
      result = "fo__player__bike_harley_eject";
      break;
    case 256:
      result = "fo__player__bike_harley_mount_left";
      break;
    case 257:
      result = "fo__player__bike_harley_mount_right";
      break;
    case 258:
      result = "fo__player__bike_harley_unmount_left";
      break;
    case 259:
      result = "fo__player__bike_harley_unmount_right";
      break;
    case 260:
      result = "fo__player__bike_mount_left";
      break;
    case 261:
      result = "fo__player__bike_mount_right";
      break;
    case 262:
      result = "fo__player__bike_stand_idle";
      break;
    case 263:
      result = "fo__player__bike_throw_driver_out_low_left";
      break;
    case 264:
      result = "fo__player__bike_throw_driver_out_low_right";
      break;
    case 265:
      result = "fo__player__bike_thrown_out_low_left";
      break;
    case 266:
      result = "fo__player__bike_thrown_out_low_right";
      break;
    case 267:
      result = "fo__player__bike_unmount_left";
      break;
    case 268:
      result = "fo__player__bike_unmount_right";
      break;
    case 269:
      result = "fo__player__bump_back";
      break;
    case 270:
      result = "fo__player__bump_front";
      break;
    case 271:
      result = "fo__player__bump_left";
      break;
    case 272:
      result = "fo__player__bump_right";
      break;
    case 273:
      result = "fo__player__bus_close_door_right";
      break;
    case 274:
      result = "fo__player__bus_enter_right";
      break;
    case 275:
      result = "fo__player__bus_exit_right";
      break;
    case 276:
      result = "fo__player__bus_open_door_right";
      break;
    case 277:
      result = "fo__player__bus_throw_driver_out_right";
      break;
    case 278:
      result = "fo__player__bus_thrown_out_right";
      break;
    case 279:
      result = "fo__player__car_buggy_enter_car_low_left";
      break;
    case 280:
      result = "fo__player__car_buggy_enter_car_low_right";
      break;
    case 281:
      result = "fo__player__car_buggy_exit_low_left";
      break;
    case 282:
      result = "fo__player__car_buggy_exit_low_right";
      break;
    case 283:
      result = "fo__player__car_close_door_from_inside_hi_left";
      break;
    case 284:
      result = "fo__player__car_close_door_from_inside_hi_right";
      break;
    case 285:
      result = "fo__player__car_close_door_from_inside_low_left";
      break;
    case 286:
      result = "fo__player__car_close_door_from_inside_low_right";
      break;
    case 287:
      result = "fo__player__car_close_door_left";
      break;
    case 288:
      result = "fo__player__car_close_door_right";
      break;
    case 289:
      result = "fo__player__car_driver_thrown_out_low_from_passenger";
      break;
    case 290:
      result = "fo__player__car_eject_hi_left";
      break;
    case 291:
      result = "fo__player__car_eject_low_left";
      break;
    case 292:
      result = "fo__player__car_enter_car_hi_left";
      break;
    case 293:
      result = "fo__player__car_enter_car_hi_right";
      break;
    case 294:
      result = "fo__player__car_enter_car_low_left";
      break;
    case 295:
      result = "fo__player__car_enter_car_low_right";
      break;
    case 296:
      result = "fo__player__car_enter_car_ultralow_left";
      break;
    case 297:
      result = "fo__player__car_enter_car_ultralow_right";
      break;
    case 298:
      result = "fo__player__car_exit_hi_left";
      break;
    case 299:
      result = "fo__player__car_exit_hi_right";
      break;
    case 300:
      result = "fo__player__car_exit_laufer_right";
      break;
    case 301:
      result = "fo__player__car_exit_low_left";
      break;
    case 302:
      result = "fo__player__car_exit_low_right";
      break;
    case 303:
      result = "fo__player__car_exit_ultralow_left";
      break;
    case 304:
      result = "fo__player__car_exit_ultralow_right";
      break;
    case 305:
      result = "fo__player__car_handgun_front";
      break;
    case 306:
      result = "fo__player__car_hi_driver_thrown_out_low_from_passenger";
      break;
    case 307:
      result = "fo__player__car_open_door_left";
      break;
    case 308:
      result = "fo__player__car_open_door_right";
      break;
    case 309:
      result = "fo__player__car_open_door_right_vamp";
      break;
    case 310:
      result = "fo__player__car_passenger_handgun_front";
      break;
    case 311:
      result = "fo__player__car_throw_driver_out_hi_left";
      break;
    case 312:
      result = "fo__player__car_throw_driver_out_hi_right";
      break;
    case 313:
      result = "fo__player__car_throw_driver_out_low_from_passenger";
      break;
    case 314:
      result = "fo__player__car_throw_driver_out_low_left";
      break;
    case 315:
      result = "fo__player__car_throw_driver_out_low_right";
      break;
    case 316:
      result = "fo__player__car_thrown_out_hi_left";
      break;
    case 317:
      result = "fo__player__car_thrown_out_hi_right";
      break;
    case 318:
      result = "fo__player__car_thrown_out_low_left";
      break;
    case 319:
      result = "fo__player__car_thrown_out_low_right";
      break;
    case 320:
      result = "fo__player__car_truck_enter_car_hi_left";
      break;
    case 321:
      result = "fo__player__car_truck_enter_car_hi_right";
      break;
    case 322:
      result = "fo__player__car_truck_exit_hi_left";
      break;
    case 323:
      result = "fo__player__car_truck_exit_hi_right";
      break;
    case 324:
      result = "fo__player__car_ultralow_driver_thrown_out_low_from_passenger";
      break;
    case 325:
      result = "fo__player__cesnaplane_close_door_from_inside_left";
      break;
    case 326:
      result = "fo__player__cesnaplane_close_door_from_inside_right";
      break;
    case 327:
      result = "fo__player__cesnaplane_close_door_left";
      break;
    case 328:
      result = "fo__player__cesnaplane_enter_left";
      break;
    case 329:
      result = "fo__player__cesnaplane_enter_right";
      break;
    case 330:
      result = "fo__player__cesnaplane_exit_hi_left";
      break;
    case 331:
      result = "fo__player__cesnaplane_exit_hi_right";
      break;
    case 332:
      result = "fo__player__cesnaplane_open_door_left";
      break;
    case 333:
      result = "fo__player__cesnaplane_open_door_right";
      break;
    case 334:
      result = "fo__player__climb50cm";
      break;
    case 335:
      result = "fo__player__climb_from_water";
      break;
    case 336:
      result = "fo__player__combat_hand_block_01";
      break;
    case 337:
      result = "fo__player__combat_hand_kick_01";
      break;
    case 338:
      result = "fo__player__combat_hand_kick_02";
      break;
    case 339:
      result = "fo__player__cover_1handed_idle_left_to_1handed_shoot";
      break;
    case 340:
      result = "fo__player__cover_1handed_idle_left_to_duals_shoot";
      break;
    case 341:
      result = "fo__player__cover_1handed_idle_right_to_1handed_shoot";
      break;
    case 342:
      result = "fo__player__cover_1handed_idle_right_to_duals_shoot";
      break;
    case 343:
      result = "fo__player__cover_1handed_reload";
      break;
    case 344:
      result = "fo__player__cover_1handed_shoot";
      break;
    case 345:
      result = "fo__player__cover_1handed_shoot_to_1handed_idle_left";
      break;
    case 346:
      result = "fo__player__cover_1handed_shoot_to_1handed_idle_right";
      break;
    case 347:
      result = "fo__player__cover_1handed_uzi_shoot";
      break;
    case 348:
      result = "fo__player__cover_duals_reload";
      break;
    case 349:
      result = "fo__player__cover_duals_shoot";
      break;
    case 350:
      result = "fo__player__cover_duals_shoot_to_1handed_idle_left";
      break;
    case 351:
      result = "fo__player__cover_duals_shoot_to_1handed_idle_right";
      break;
    case 352:
      result = "fo__player__cover_duals_uzi_shoot";
      break;
    case 353:
      result = "fo__player__cover_flame_thrower_idle_left_to_flame_thrower_shoot";
      break;
    case 354:
      result = "fo__player__cover_flame_thrower_idle_right_to_flame_thrower_shoot";
      break;
    case 355:
      result = "fo__player__cover_flame_thrower_reload";
      break;
    case 356:
      result = "fo__player__cover_flame_thrower_shoot";
      break;
    case 357:
      result = "fo__player__cover_flame_thrower_shoot_to_flame_thrower_idle_left";
      break;
    case 358:
      result = "fo__player__cover_flame_thrower_shoot_to_flame_thrower_idle_right";
      break;
    case 359:
      result = "fo__player__cover_grenade_throw";
      break;
    case 360:
      result = "fo__player__cover_rifle_idle_left_to_rifle_shoot";
      break;
    case 361:
      result = "fo__player__cover_rifle_idle_left_to_rpg_shoot";
      break;
    case 362:
      result = "fo__player__cover_rifle_idle_right_to_rifle_shoot";
      break;
    case 363:
      result = "fo__player__cover_rifle_idle_right_to_rpg_shoot";
      break;
    case 364:
      result = "fo__player__cover_rifle_reload";
      break;
    case 365:
      result = "fo__player__cover_rifle_shoot";
      break;
    case 366:
      result = "fo__player__cover_rifle_shoot_to_rifle_idle_left";
      break;
    case 367:
      result = "fo__player__cover_rifle_shoot_to_rifle_idle_right";
      break;
    case 368:
      result = "fo__player__cover_rpg_shoot";
      break;
    case 369:
      result = "fo__player__cover_rpg_shoot_to_rifle_idle_left";
      break;
    case 370:
      result = "fo__player__cover_rpg_shoot_to_rifle_idle_right";
      break;
    case 371:
      result = "fo__player__cust_select_head_01";
      break;
    case 372:
      result = "fo__player__cust_select_legs_01";
      break;
    case 373:
      result = "fo__player__cust_select_torso_01";
      break;
    case 374:
      result = "fo__player__cut_cellphonetalk_female_answer";
      break;
    case 375:
      result = "fo__player__cut_cellphonetalk_female_hangup";
      break;
    case 376:
      result = "fo__player__cut_cellphonetalk_male_answer";
      break;
    case 377:
      result = "fo__player__cut_cellphonetalk_male_hangup";
      break;
    case 378:
      result = "fo__player__down_kicked";
      break;
    case 379:
      result = "fo__player__down_to_idle";
      break;
    case 380:
      result = "fo__player__duals9pts_flinch_01";
      break;
    case 381:
      result = "fo__player__duals9pts_flinch_01_return";
      break;
    case 382:
      result = "fo__player__duals9pts_flinch_02";
      break;
    case 383:
      result = "fo__player__duals9pts_flinch_02_return";
      break;
    case 384:
      result = "fo__player__duals9pts_flinch_03";
      break;
    case 385:
      result = "fo__player__duals9pts_flinch_03_dead_idle";
      break;
    case 386:
      result = "fo__player__duals9pts_hit_01";
      break;
    case 387:
      result = "fo__player__duals9pts_hit_01_return";
      break;
    case 388:
      result = "fo__player__duals9pts_hit_02";
      break;
    case 389:
      result = "fo__player__duals9pts_hit_02_return";
      break;
    case 390:
      result = "fo__player__duals9pts_hit_03";
      break;
    case 391:
      result = "fo__player__fire_roll";
      break;
    case 392:
      result = "fo__player__flame_thrower_flinch_01";
      break;
    case 393:
      result = "fo__player__flame_thrower_flinch_01_return";
      break;
    case 394:
      result = "fo__player__flame_thrower_flinch_02";
      break;
    case 395:
      result = "fo__player__flame_thrower_flinch_02_return";
      break;
    case 396:
      result = "fo__player__flame_thrower_flinch_03";
      break;
    case 397:
      result = "fo__player__flame_thrower_flinch_03_dead_idle";
      break;
    case 398:
      result = "fo__player__flame_thrower_hit_01";
      break;
    case 399:
      result = "fo__player__flame_thrower_hit_01_return";
      break;
    case 400:
      result = "fo__player__flame_thrower_hit_02";
      break;
    case 401:
      result = "fo__player__flame_thrower_hit_02_return";
      break;
    case 402:
      result = "fo__player__flame_thrower_hit_03";
      break;
    case 403:
      result = "fo__player__grenade_throw_flinch_01";
      break;
    case 404:
      result = "fo__player__grenade_throw_flinch_01_return";
      break;
    case 405:
      result = "fo__player__grenade_throw_flinch_02";
      break;
    case 406:
      result = "fo__player__grenade_throw_flinch_02_return";
      break;
    case 407:
      result = "fo__player__grenade_throw_flinch_03";
      break;
    case 408:
      result = "fo__player__grenade_throw_flinch_03_dead_idle";
      break;
    case 409:
      result = "fo__player__grenade_throw_hit_01";
      break;
    case 410:
      result = "fo__player__grenade_throw_hit_01_return";
      break;
    case 411:
      result = "fo__player__grenade_throw_hit_02";
      break;
    case 412:
      result = "fo__player__grenade_throw_hit_02_return";
      break;
    case 413:
      result = "fo__player__grenade_throw_hit_03";
      break;
    case 414:
      result = "fo__player__handgun_flinch_01";
      break;
    case 415:
      result = "fo__player__handgun_flinch_01_return";
      break;
    case 416:
      result = "fo__player__handgun_flinch_02";
      break;
    case 417:
      result = "fo__player__handgun_flinch_02_return";
      break;
    case 418:
      result = "fo__player__handgun_flinch_03";
      break;
    case 419:
      result = "fo__player__handgun_flinch_03_dead_idle";
      break;
    case 420:
      result = "fo__player__handgun_hit_01";
      break;
    case 421:
      result = "fo__player__handgun_hit_01_return";
      break;
    case 422:
      result = "fo__player__handgun_hit_02";
      break;
    case 423:
      result = "fo__player__handgun_hit_02_return";
      break;
    case 424:
      result = "fo__player__handgun_hit_03";
      break;
    case 425:
      result = "fo__player__helico_eject";
      break;
    case 426:
      result = "fo__player__helicopter_close_door_from_inside_left";
      break;
    case 427:
      result = "fo__player__helicopter_close_door_from_inside_right";
      break;
    case 428:
      result = "fo__player__helicopter_close_door_left";
      break;
    case 429:
      result = "fo__player__helicopter_close_door_right";
      break;
    case 430:
      result = "fo__player__helicopter_enter_left";
      break;
    case 431:
      result = "fo__player__helicopter_enter_right";
      break;
    case 432:
      result = "fo__player__helicopter_exit_left";
      break;
    case 433:
      result = "fo__player__helicopter_exit_right";
      break;
    case 434:
      result = "fo__player__helicopter_open_door_from_inside_left";
      break;
    case 435:
      result = "fo__player__helicopter_open_door_left";
      break;
    case 436:
      result = "fo__player__helicopter_open_door_right";
      break;
    case 437:
      result = "fo__player__hurdle";
      break;
    case 438:
      result = "fo__player__idle_to_dead_01";
      break;
    case 439:
      result = "fo__player__idle_to_dead_02";
      break;
    case 440:
      result = "fo__player__idle_to_dead_handgun_01";
      break;
    case 441:
      result = "fo__player__idle_to_dead_handgun_02";
      break;
    case 442:
      result = "fo__player__idle_to_dead_handgun_03";
      break;
    case 443:
      result = "fo__player__idle_to_dead_rifle_01";
      break;
    case 444:
      result = "fo__player__idle_to_dead_shotgun_01";
      break;
    case 445:
      result = "fo__player__idle_to_dead_shotgun_02";
      break;
    case 446:
      result = "fo__player__idle_to_dead_shotgun_back_01";
      break;
    case 447:
      result = "fo__player__jump_walk";
      break;
    case 448:
      result = "fo__player__jumpdown_land";
      break;
    case 449:
      result = "fo__player__jumpdown_land_crash";
      break;
    case 450:
      result = "fo__player__jumpdown_land_roll";
      break;
    case 451:
      result = "fo__player__machete_flinch_01";
      break;
    case 452:
      result = "fo__player__machete_flinch_02";
      break;
    case 453:
      result = "fo__player__machete_flinch_03";
      break;
    case 454:
      result = "fo__player__machete_flinch_03_dead_idle";
      break;
    case 455:
      result = "fo__player__machete_hit_01";
      break;
    case 456:
      result = "fo__player__machete_hit_01_return";
      break;
    case 457:
      result = "fo__player__machete_hit_02";
      break;
    case 458:
      result = "fo__player__machete_hit_02_return";
      break;
    case 459:
      result = "fo__player__machete_hit_03";
      break;
    case 460:
      result = "fo__player__melee_flinch_01";
      break;
    case 461:
      result = "fo__player__melee_flinch_01_return";
      break;
    case 462:
      result = "fo__player__melee_flinch_02";
      break;
    case 463:
      result = "fo__player__melee_flinch_02_return";
      break;
    case 464:
      result = "fo__player__melee_flinch_03";
      break;
    case 465:
      result = "fo__player__melee_flinch_03_dead_idle";
      break;
    case 466:
      result = "fo__player__melee_hit_01";
      break;
    case 467:
      result = "fo__player__melee_hit_01_return";
      break;
    case 468:
      result = "fo__player__melee_hit_02";
      break;
    case 469:
      result = "fo__player__melee_hit_02_return";
      break;
    case 470:
      result = "fo__player__melee_hit_03";
      break;
    case 471:
      result = "fo__player__rifle9pts_flinch_01";
      break;
    case 472:
      result = "fo__player__rifle9pts_flinch_01_return";
      break;
    case 473:
      result = "fo__player__rifle9pts_flinch_02";
      break;
    case 474:
      result = "fo__player__rifle9pts_flinch_02_return";
      break;
    case 475:
      result = "fo__player__rifle9pts_flinch_03";
      break;
    case 476:
      result = "fo__player__rifle9pts_flinch_03_dead_idle";
      break;
    case 477:
      result = "fo__player__rifle9pts_hit_01";
      break;
    case 478:
      result = "fo__player__rifle9pts_hit_01_return";
      break;
    case 479:
      result = "fo__player__rifle9pts_hit_02";
      break;
    case 480:
      result = "fo__player__rifle9pts_hit_02_return";
      break;
    case 481:
      result = "fo__player__rifle9pts_hit_03";
      break;
    case 482:
      result = "fo__player__rifle_hi_9pts_flinch_01";
      break;
    case 483:
      result = "fo__player__rifle_hi_9pts_flinch_01_return";
      break;
    case 484:
      result = "fo__player__rifle_hi_9pts_flinch_02";
      break;
    case 485:
      result = "fo__player__rifle_hi_9pts_flinch_02_return";
      break;
    case 486:
      result = "fo__player__rifle_hi_9pts_flinch_03";
      break;
    case 487:
      result = "fo__player__rifle_hi_9pts_flinch_03_dead_idle";
      break;
    case 488:
      result = "fo__player__rifle_hi_9pts_hit_01";
      break;
    case 489:
      result = "fo__player__rifle_hi_9pts_hit_01_return";
      break;
    case 490:
      result = "fo__player__rifle_hi_9pts_hit_02";
      break;
    case 491:
      result = "fo__player__rifle_hi_9pts_hit_02_return";
      break;
    case 492:
      result = "fo__player__rifle_hi_9pts_hit_03";
      break;
    case 493:
      result = "fo__player__run_stop";
      break;
    case 494:
      result = "fo__player__scooter_eject";
      break;
    case 495:
      result = "fo__player__scooter_mount_left";
      break;
    case 496:
      result = "fo__player__scooter_mount_right";
      break;
    case 497:
      result = "fo__player__scooter_unmount_left";
      break;
    case 498:
      result = "fo__player__scooter_unmount_right";
      break;
    case 499:
      result = "fo__player__seaplane_close_door_from_inside_left";
      break;
    case 500:
      result = "fo__player__seaplane_close_door_from_inside_right";
      break;
    case 501:
      result = "fo__player__seaplane_close_door_left";
      break;
    case 502:
      result = "fo__player__seaplane_close_door_right";
      break;
    case 503:
      result = "fo__player__seaplane_eject";
      break;
    case 504:
      result = "fo__player__seaplane_eject_hi_left";
      break;
    case 505:
      result = "fo__player__seaplane_eject_hi_right";
      break;
    case 506:
      result = "fo__player__seaplane_enter_hi_left";
      break;
    case 507:
      result = "fo__player__seaplane_enter_hi_right";
      break;
    case 508:
      result = "fo__player__seaplane_enter_left";
      break;
    case 509:
      result = "fo__player__seaplane_enter_right";
      break;
    case 510:
      result = "fo__player__seaplane_exit_hi_left";
      break;
    case 511:
      result = "fo__player__seaplane_exit_hi_right";
      break;
    case 512:
      result = "fo__player__seaplane_open_door_from_inside_left";
      break;
    case 513:
      result = "fo__player__seaplane_open_door_from_inside_right";
      break;
    case 514:
      result = "fo__player__seaplane_open_door_left";
      break;
    case 515:
      result = "fo__player__seaplane_open_door_right";
      break;
    case 516:
      result = "fo__player__shotgun_flinch_01";
      break;
    case 517:
      result = "fo__player__shotgun_flinch_01_return";
      break;
    case 518:
      result = "fo__player__shotgun_flinch_02";
      break;
    case 519:
      result = "fo__player__shotgun_flinch_02_return";
      break;
    case 520:
      result = "fo__player__shotgun_flinch_03";
      break;
    case 521:
      result = "fo__player__shotgun_flinch_03_dead_idle";
      break;
    case 522:
      result = "fo__player__shotgun_hit_01";
      break;
    case 523:
      result = "fo__player__shotgun_hit_01_return";
      break;
    case 524:
      result = "fo__player__shotgun_hit_02";
      break;
    case 525:
      result = "fo__player__shotgun_hit_02_return";
      break;
    case 526:
      result = "fo__player__shotgun_hit_03";
      break;
    case 527:
      result = "fo__player__small_heli_exit_hi_left";
      break;
    case 528:
      result = "fo__player__small_heli_exit_hi_right";
      break;
    case 529:
      result = "fo__player__swat_truck_close_door_from_inside_left";
      break;
    case 530:
      result = "fo__player__swat_truck_close_door_from_inside_right";
      break;
    case 531:
      result = "fo__player__swat_truck_enter_hi_left";
      break;
    case 532:
      result = "fo__player__swat_truck_enter_hi_right";
      break;
    case 533:
      result = "fo__player__swat_truck_exit_hi_left";
      break;
    case 534:
      result = "fo__player__swat_truck_exit_hi_right";
      break;
    case 535:
      result = "fo__player__swim_hurt";
      break;
    case 536:
      result = "fo__player__tank_close_door_from_inside_left";
      break;
    case 537:
      result = "fo__player__tank_close_door_from_inside_right";
      break;
    case 538:
      result = "fo__player__tank_close_door_left";
      break;
    case 539:
      result = "fo__player__tank_close_door_right";
      break;
    case 540:
      result = "fo__player__tank_enter_left";
      break;
    case 541:
      result = "fo__player__tank_enter_right";
      break;
    case 542:
      result = "fo__player__tank_open_door_left";
      break;
    case 543:
      result = "fo__player__tank_open_door_right";
      break;
    case 544:
      result = "fo__player__zombie_flinch_01";
      break;
    case 545:
      result = "fo__player__zombie_flinch_01_return";
      break;
    case 546:
      result = "fo__player__zombie_flinch_02";
      break;
    case 547:
      result = "fo__player__zombie_flinch_02_return";
      break;
    case 548:
      result = "fo__player__zombie_flinch_03";
      break;
    case 549:
      result = "look_around";
      break;
    case 550:
      result = "ml__civilian_male__idle";
      break;
    case 551:
      result = "ml__civilian_male__run";
      break;
    case 552:
      result = "ml__civilian_male__walk";
      break;
    case 553:
      result = "ml__player__backrun";
      break;
    case 554:
      result = "ml__player__backwalk";
      break;
    case 555:
      result = "ml__player__idle";
      break;
    case 556:
      result = "ml__player__idle_01";
      break;
    case 557:
      result = "ml__player__run";
      break;
    case 558:
      result = "ml__player__walk";
      break;
    case 559:
      result = "mo__player__turn";
      break;
    case 560:
      result = "npc__flinch_back";
      break;
    case 561:
      result = "npc__flinch_front_left";
      break;
    case 562:
      result = "npc__flinch_front_right";
      break;
    case 563:
      result = "npc__flinch_left";
      break;
    case 564:
      result = "npc__flinch_right";
      break;
    case 565:
      result = "player__2handed_sprint";
      break;
    case 566:
      result = "player__2m_sprint_wall_climbing_climb_150cm_start";
      break;
    case 567:
      result = "player__2m_sprint_wall_climbing_climb_to_hurdle_150cm_start";
      break;
    case 568:
      result = "player__2m_sprint_wall_climbing_climb_to_hurdle_land_150cm_start";
      break;
    case 569:
      result = "player__2m_sprint_wall_climbing_climb_to_sprint_150cm_start";
      break;
    case 570:
      result = "player__2m_sprint_wall_climbing_sprint_to_climb_150cm_start";
      break;
    case 571:
      result = "player__2m_wall_climbing_climb_30cm_start";
      break;
    case 572:
      result = "player__2m_wall_climbing_climb_to_hurdle_30cm_start";
      break;
    case 573:
      result = "player__2m_wall_climbing_climb_to_hurdle_land_30cm_start";
      break;
    case 574:
      result = "player__2m_wall_climbing_climb_to_idle_30cm_start";
      break;
    case 575:
      result = "player__2m_wall_climbing_idle_to_climb_30cm_start";
      break;
    case 576:
      result = "player__3m_gap_jumping_lf";
      break;
    case 577:
      result = "player__3m_gap_jumping_lf_fail_to_grab_idle_p1";
      break;
    case 578:
      result = "player__3m_gap_jumping_lf_fail_to_grab_idle_p2";
      break;
    case 579:
      result = "player__3m_gap_jumping_lf_grab_idle_to_sprint";
      break;
    case 580:
      result = "player__3m_gap_jumping_lf_to_sprint";
      break;
    case 581:
      result = "player__3m_gap_jumping_rf";
      break;
    case 582:
      result = "player__3m_gap_jumping_rf_fail_to_grab_idle_p1";
      break;
    case 583:
      result = "player__3m_gap_jumping_rf_fail_to_grab_idle_p2";
      break;
    case 584:
      result = "player__3m_gap_jumping_rf_grab_idle_to_sprint";
      break;
    case 585:
      result = "player__3m_gap_jumping_rf_to_sprint";
      break;
    case 586:
      result = "player__angry_talk_01";
      break;
    case 587:
      result = "player__angry_talk_02";
      break;
    case 588:
      result = "player__angry_walk_01";
      break;
    case 589:
      result = "player__answer_cellphone";
      break;
    case 590:
      result = "player__avoid_car_jump_roll_left";
      break;
    case 591:
      result = "player__avoid_car_jump_roll_right";
      break;
    case 592:
      result = "player__avoid_car_left";
      break;
    case 593:
      result = "player__avoid_car_right";
      break;
    case 594:
      result = "player__bar_sitting_position_01";
      break;
    case 595:
      result = "player__bar_sitting_position_01_a";
      break;
    case 596:
      result = "player__bar_sitting_position_01_b";
      break;
    case 597:
      result = "player__bar_sitting_position_02";
      break;
    case 598:
      result = "player__bar_sitting_position_02_a";
      break;
    case 599:
      result = "player__bar_sitting_position_02_b";
      break;
    case 600:
      result = "player__bar_sitting_position_03";
      break;
    case 601:
      result = "player__bar_sitting_position_03_a";
      break;
    case 602:
      result = "player__bar_sitting_position_03_b";
      break;
    case 603:
      result = "player__bar_sitting_position_04";
      break;
    case 604:
      result = "player__bar_sitting_position_04_a";
      break;
    case 605:
      result = "player__bar_sitting_position_04_b";
      break;
    case 606:
      result = "player__bike_pimp_enter_left";
      break;
    case 607:
      result = "player__bike_pimp_enter_right";
      break;
    case 608:
      result = "player__bike_pimp_exit_left";
      break;
    case 609:
      result = "player__bike_pimp_exit_right";
      break;
    case 610:
      result = "player__bluetooth";
      break;
    case 611:
      result = "player__bluetooth_2handed";
      break;
    case 612:
      result = "player__booth_babe_idle";
      break;
    case 613:
      result = "player__booth_babe_idle_on_vehicle_1";
      break;
    case 614:
      result = "player__booth_babe_idle_on_vehicle_2";
      break;
    case 615:
      result = "player__booth_babe_idle_on_vehicle_3";
      break;
    case 616:
      result = "player__booth_babe_idle_on_vehicle_4";
      break;
    case 617:
      result = "player__both_arms_waving";
      break;
    case 618:
      result = "player__both_arms_waving_b";
      break;
    case 619:
      result = "player__car_break_window";
      break;
    case 620:
      result = "player__car_eject_high_left";
      break;
    case 621:
      result = "player__car_eject_indy_left";
      break;
    case 622:
      result = "player__car_enter_car_high_left";
      break;
    case 623:
      result = "player__car_enter_car_high_left_acmat";
      break;
    case 624:
      result = "player__car_enter_car_high_right";
      break;
    case 625:
      result = "player__car_enter_car_high_right_acmat";
      break;
    case 626:
      result = "player__car_enter_car_indy_left";
      break;
    case 627:
      result = "player__car_enter_car_indy_right";
      break;
    case 628:
      result = "player__car_exit_acmat_left";
      break;
    case 629:
      result = "player__car_exit_acmat_right";
      break;
    case 630:
      result = "player__car_exit_flip_180_left";
      break;
    case 631:
      result = "player__car_exit_flip_180_right";
      break;
    case 632:
      result = "player__car_exit_flip_90_left";
      break;
    case 633:
      result = "player__car_exit_flip_90_right";
      break;
    case 634:
      result = "player__car_exit_high_left";
      break;
    case 635:
      result = "player__car_exit_high_right";
      break;
    case 636:
      result = "player__car_exit_indy_left";
      break;
    case 637:
      result = "player__car_exit_indy_right";
      break;
    case 638:
      result = "player__car_exit_tractor_left";
      break;
    case 639:
      result = "player__car_hit";
      break;
    case 640:
      result = "player__car_indy_poses";
      break;
    case 641:
      result = "player__car_indy_poses_player__car_indy_aim_back_backright";
      break;
    case 642:
      result = "player__car_indy_poses_player__car_indy_aim_back_left";
      break;
    case 643:
      result = "player__car_indy_poses_player__car_indy_aim_back_right";
      break;
    case 644:
      result = "player__car_indy_poses_player__car_indy_aim_front";
      break;
    case 645:
      result = "player__car_indy_poses_player__car_indy_aim_front_left";
      break;
    case 646:
      result = "player__car_indy_poses_player__car_indy_aim_front_right";
      break;
    case 647:
      result = "player__car_indy_poses_player__car_indy_aim_left";
      break;
    case 648:
      result = "player__car_indy_poses_player__car_indy_aim_right";
      break;
    case 649:
      result = "player__car_indy_poses_player__car_indy_base_pose";
      break;
    case 650:
      result = "player__car_indy_poses_player__car_indy_reverse";
      break;
    case 651:
      result = "player__car_indy_poses_player__car_indy_turn_left";
      break;
    case 652:
      result = "player__car_indy_poses_player__car_indy_turn_right";
      break;
    case 653:
      result = "player__car_indy_recoil_handgun";
      break;
    case 654:
      result = "player__car_indy_recoil_pistol";
      break;
    case 655:
      result = "player__car_indy_recoil_revolver";
      break;
    case 656:
      result = "player__car_indy_recoil_smg";
      break;
    case 657:
      result = "player__car_passenger_break_window";
      break;
    case 658:
      result = "player__car_passenger_dual_recoil_handgun";
      break;
    case 659:
      result = "player__car_passenger_dual_recoil_pistol";
      break;
    case 660:
      result = "player__car_passenger_dual_recoil_revolver";
      break;
    case 661:
      result = "player__car_passenger_dual_recoil_smg";
      break;
    case 662:
      result = "player__car_passenger_hit";
      break;
    case 663:
      result = "player__car_passenger_poses";
      break;
    case 664:
      result = "player__car_passenger_poses_2handed";
      break;
    case 665:
      result = "player__car_passenger_poses_2handed_player__car_aim_2handed_back_backleft_right";
      break;
    case 666:
      result = "player__car_passenger_poses_2handed_player__car_aim_2handed_back_left";
      break;
    case 667:
      result = "player__car_passenger_poses_2handed_player__car_aim_2handed_back_right";
      break;
    case 668:
      result = "player__car_passenger_poses_2handed_player__car_aim_2handed_front";
      break;
    case 669:
      result = "player__car_passenger_poses_2handed_player__car_aim_2handed_front_left";
      break;
    case 670:
      result = "player__car_passenger_poses_2handed_player__car_aim_2handed_front_right";
      break;
    case 671:
      result = "player__car_passenger_poses_2handed_player__car_aim_2handed_left";
      break;
    case 672:
      result = "player__car_passenger_poses_2handed_player__car_aim_2handed_right";
      break;
    case 673:
      result = "player__car_passenger_poses_2handed_player__car_passenger_2handed_base_pose";
      break;
    case 674:
      result = "player__car_passenger_poses_dual";
      break;
    case 675:
      result = "player__car_passenger_poses_dual_player__car_aim_back_backleft_right";
      break;
    case 676:
      result = "player__car_passenger_poses_dual_player__car_aim_back_backright";
      break;
    case 677:
      result = "player__car_passenger_poses_dual_player__car_aim_back_left";
      break;
    case 678:
      result = "player__car_passenger_poses_dual_player__car_aim_back_right";
      break;
    case 679:
      result = "player__car_passenger_poses_dual_player__car_aim_dual_back_backleft_right";
      break;
    case 680:
      result = "player__car_passenger_poses_dual_player__car_aim_dual_back_backright";
      break;
    case 681:
      result = "player__car_passenger_poses_dual_player__car_aim_dual_back_left";
      break;
    case 682:
      result = "player__car_passenger_poses_dual_player__car_aim_dual_back_right";
      break;
    case 683:
      result = "player__car_passenger_poses_dual_player__car_aim_dual_front";
      break;
    case 684:
      result = "player__car_passenger_poses_dual_player__car_aim_dual_front_left";
      break;
    case 685:
      result = "player__car_passenger_poses_dual_player__car_aim_dual_front_right";
      break;
    case 686:
      result = "player__car_passenger_poses_dual_player__car_aim_dual_left";
      break;
    case 687:
      result = "player__car_passenger_poses_dual_player__car_aim_dual_right";
      break;
    case 688:
      result = "player__car_passenger_poses_dual_player__car_aim_front";
      break;
    case 689:
      result = "player__car_passenger_poses_dual_player__car_aim_front_left";
      break;
    case 690:
      result = "player__car_passenger_poses_dual_player__car_aim_front_right";
      break;
    case 691:
      result = "player__car_passenger_poses_dual_player__car_aim_left";
      break;
    case 692:
      result = "player__car_passenger_poses_dual_player__car_aim_right";
      break;
    case 693:
      result = "player__car_passenger_poses_dual_player__car_passenger_base_pose";
      break;
    case 694:
      result = "player__car_passenger_poses_dual_player__car_passenger_dual_base_pose";
      break;
    case 695:
      result = "player__car_passenger_poses_player__car_aim_back_backleft_right";
      break;
    case 696:
      result = "player__car_passenger_poses_player__car_aim_back_backright";
      break;
    case 697:
      result = "player__car_passenger_poses_player__car_aim_back_left";
      break;
    case 698:
      result = "player__car_passenger_poses_player__car_aim_back_right";
      break;
    case 699:
      result = "player__car_passenger_poses_player__car_aim_front";
      break;
    case 700:
      result = "player__car_passenger_poses_player__car_aim_front_left";
      break;
    case 701:
      result = "player__car_passenger_poses_player__car_aim_front_right";
      break;
    case 702:
      result = "player__car_passenger_poses_player__car_aim_left";
      break;
    case 703:
      result = "player__car_passenger_poses_player__car_aim_right";
      break;
    case 704:
      result = "player__car_passenger_poses_player__car_passenger_base_pose";
      break;
    case 705:
      result = "player__car_passenger_recoil";
      break;
    case 706:
      result = "player__car_passenger_recoil_2handed";
      break;
    case 707:
      result = "player__car_passenger_recoil_handgun";
      break;
    case 708:
      result = "player__car_passenger_recoil_pistol";
      break;
    case 709:
      result = "player__car_passenger_recoil_revolver";
      break;
    case 710:
      result = "player__car_passenger_recoil_smg";
      break;
    case 711:
      result = "player__car_poses";
      break;
    case 712:
      result = "player__car_poses_player__car_aim_back_backright";
      break;
    case 713:
      result = "player__car_poses_player__car_aim_back_left";
      break;
    case 714:
      result = "player__car_poses_player__car_aim_back_right";
      break;
    case 715:
      result = "player__car_poses_player__car_aim_front";
      break;
    case 716:
      result = "player__car_poses_player__car_aim_front_left";
      break;
    case 717:
      result = "player__car_poses_player__car_aim_front_right";
      break;
    case 718:
      result = "player__car_poses_player__car_aim_left";
      break;
    case 719:
      result = "player__car_poses_player__car_aim_right";
      break;
    case 720:
      result = "player__car_poses_player__car_base_pose";
      break;
    case 721:
      result = "player__car_poses_player__car_reverse";
      break;
    case 722:
      result = "player__car_poses_player__car_turn_left";
      break;
    case 723:
      result = "player__car_poses_player__car_turn_right";
      break;
    case 724:
      result = "player__car_recoil";
      break;
    case 725:
      result = "player__car_recoil_handgun";
      break;
    case 726:
      result = "player__car_recoil_pistol";
      break;
    case 727:
      result = "player__car_recoil_revolver";
      break;
    case 728:
      result = "player__car_recoil_smg";
      break;
    case 729:
      result = "player__car_reverse";
      break;
    case 730:
      result = "player__car_reverse_without_hand";
      break;
    case 731:
      result = "player__car_throw_driver_out_high_left";
      break;
    case 732:
      result = "player__car_throw_driver_out_high_right";
      break;
    case 733:
      result = "player__car_throw_driver_out_indy_left";
      break;
    case 734:
      result = "player__car_throw_driver_out_indy_right";
      break;
    case 735:
      result = "player__car_thrown_out_high_left";
      break;
    case 736:
      result = "player__car_thrown_out_high_right";
      break;
    case 737:
      result = "player__car_thrown_out_indy_left";
      break;
    case 738:
      result = "player__car_thrown_out_indy_right";
      break;
    case 739:
      result = "player__car_turn_left";
      break;
    case 740:
      result = "player__car_turn_right";
      break;
    case 741:
      result = "player__cheering_idle_01";
      break;
    case 742:
      result = "player__cheering_idle_02";
      break;
    case 743:
      result = "player__cheering_walk_cycle_01";
      break;
    case 744:
      result = "player__cheering_walk_cycle_02";
      break;
    case 745:
      result = "player__choose_1handed";
      break;
    case 746:
      result = "player__choose_1handed_02";
      break;
    case 747:
      result = "player__choose_2handed";
      break;
    case 748:
      result = "player__choose_2handed_02";
      break;
    case 749:
      result = "player__choose_aim_sniper";
      break;
    case 750:
      result = "player__choose_dual";
      break;
    case 751:
      result = "player__choose_dual_02";
      break;
    case 752:
      result = "player__choose_flexing";
      break;
    case 753:
      result = "player__choose_flexing_armor";
      break;
    case 754:
      result = "player__choose_head";
      break;
    case 755:
      result = "player__choose_head_02";
      break;
    case 756:
      result = "player__choose_juggling_grenade";
      break;
    case 757:
      result = "player__choose_legs";
      break;
    case 758:
      result = "player__choose_legs_02";
      break;
    case 759:
      result = "player__choose_pickpocket";
      break;
    case 760:
      result = "player__choose_polishes_2handed";
      break;
    case 761:
      result = "player__choose_running_breath";
      break;
    case 762:
      result = "player__choose_standing_holding_grenade";
      break;
    case 763:
      result = "player__choose_takes_aim_1handed";
      break;
    case 764:
      result = "player__choose_takes_aim_2handed";
      break;
    case 765:
      result = "player__choose_throw_grenade";
      break;
    case 766:
      result = "player__choose_torso";
      break;
    case 767:
      result = "player__choose_torso_02";
      break;
    case 768:
      result = "player__chuckle";
      break;
    case 769:
      result = "player__chuckle_b";
      break;
    case 770:
      result = "player__cover_crouch_1handed_left_aim";
      break;
    case 771:
      result = "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_180";
      break;
    case 772:
      result = "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_180_down";
      break;
    case 773:
      result = "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_180_up";
      break;
    case 774:
      result = "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_225";
      break;
    case 775:
      result = "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_270";
      break;
    case 776:
      result = "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_270_down";
      break;
    case 777:
      result = "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_270_up";
      break;
    case 778:
      result = "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_315";
      break;
    case 779:
      result = "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_360";
      break;
    case 780:
      result = "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_45";
      break;
    case 781:
      result = "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_90";
      break;
    case 782:
      result = "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_90_down";
      break;
    case 783:
      result = "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_90_up";
      break;
    case 784:
      result = "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_base_pose";
      break;
    case 785:
      result = "player__cover_crouch_1handed_left_death";
      break;
    case 786:
      result = "player__cover_crouch_1handed_left_death_v1";
      break;
    case 787:
      result = "player__cover_crouch_1handed_left_exit_to_run_1handed";
      break;
    case 788:
      result = "player__cover_crouch_1handed_left_peak_left";
      break;
    case 789:
      result = "player__cover_crouch_1handed_left_peak_up";
      break;
    case 790:
      result = "player__cover_crouch_1handed_left_reload";
      break;
    case 791:
      result = "player__cover_crouch_1handed_left_reload_handgun";
      break;
    case 792:
      result = "player__cover_crouch_1handed_left_reload_pistol";
      break;
    case 793:
      result = "player__cover_crouch_1handed_left_reload_revolver";
      break;
    case 794:
      result = "player__cover_crouch_1handed_left_reload_smg";
      break;
    case 795:
      result = "player__cover_crouch_1handed_left_shoot_death";
      break;
    case 796:
      result = "player__cover_crouch_1handed_left_shoot_left";
      break;
    case 797:
      result = "player__cover_crouch_1handed_left_shoot_left_aim";
      break;
    case 798:
      result = "player__cover_crouch_1handed_left_shoot_left_aim_player__cover_crouch_1handed_left_shoot_left_aim_180";
      break;
    case 799:
      result = "player__cover_crouch_1handed_left_shoot_left_aim_player__cover_crouch_1handed_left_shoot_left_aim_180_down";
      break;
    case 800:
      result = "player__cover_crouch_1handed_left_shoot_left_aim_player__cover_crouch_1handed_left_shoot_left_aim_180_up";
      break;
    case 801:
      result = "player__cover_crouch_1handed_left_shoot_left_aim_player__cover_crouch_1handed_left_shoot_left_aim_45";
      break;
    case 802:
      result = "player__cover_crouch_1handed_left_shoot_left_aim_player__cover_crouch_1handed_left_shoot_left_aim_90";
      break;
    case 803:
      result = "player__cover_crouch_1handed_left_shoot_left_aim_player__cover_crouch_1handed_left_shoot_left_aim_90_down";
      break;
    case 804:
      result = "player__cover_crouch_1handed_left_shoot_left_aim_player__cover_crouch_1handed_left_shoot_left_aim_90_up";
      break;
    case 805:
      result = "player__cover_crouch_1handed_left_shoot_left_aim_player__cover_crouch_1handed_left_shoot_left_aim_base_pose";
      break;
    case 806:
      result = "player__cover_crouch_1handed_left_shoot_left_handgun";
      break;
    case 807:
      result = "player__cover_crouch_1handed_left_shoot_left_idle";
      break;
    case 808:
      result = "player__cover_crouch_1handed_left_shoot_left_pistol";
      break;
    case 809:
      result = "player__cover_crouch_1handed_left_shoot_left_return";
      break;
    case 810:
      result = "player__cover_crouch_1handed_left_shoot_left_revolver";
      break;
    case 811:
      result = "player__cover_crouch_1handed_left_shoot_left_smg";
      break;
    case 812:
      result = "player__cover_crouch_1handed_left_shoot_up";
      break;
    case 813:
      result = "player__cover_crouch_1handed_left_shoot_up_aim";
      break;
    case 814:
      result = "player__cover_crouch_1handed_left_shoot_up_aim_player__cover_crouch_1handed_left_shoot_up_aim_down";
      break;
    case 815:
      result = "player__cover_crouch_1handed_left_shoot_up_aim_player__cover_crouch_1handed_left_shoot_up_aim_left";
      break;
    case 816:
      result = "player__cover_crouch_1handed_left_shoot_up_aim_player__cover_crouch_1handed_left_shoot_up_aim_right";
      break;
    case 817:
      result = "player__cover_crouch_1handed_left_shoot_up_aim_player__cover_crouch_1handed_left_shoot_up_aim_up";
      break;
    case 818:
      result = "player__cover_crouch_1handed_left_shoot_up_handgun";
      break;
    case 819:
      result = "player__cover_crouch_1handed_left_shoot_up_idle";
      break;
    case 820:
      result = "player__cover_crouch_1handed_left_shoot_up_pistol";
      break;
    case 821:
      result = "player__cover_crouch_1handed_left_shoot_up_return";
      break;
    case 822:
      result = "player__cover_crouch_1handed_left_shoot_up_revolver";
      break;
    case 823:
      result = "player__cover_crouch_1handed_left_shoot_up_smg";
      break;
    case 824:
      result = "player__cover_crouch_1handed_left_to_shoot_left";
      break;
    case 825:
      result = "player__cover_crouch_1handed_left_to_shoot_up";
      break;
    case 826:
      result = "player__cover_crouch_1handed_right_aim";
      break;
    case 827:
      result = "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_180";
      break;
    case 828:
      result = "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_180_down";
      break;
    case 829:
      result = "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_180_up";
      break;
    case 830:
      result = "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_225";
      break;
    case 831:
      result = "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_270";
      break;
    case 832:
      result = "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_270_down";
      break;
    case 833:
      result = "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_270_up";
      break;
    case 834:
      result = "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_315";
      break;
    case 835:
      result = "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_360";
      break;
    case 836:
      result = "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_45";
      break;
    case 837:
      result = "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_90";
      break;
    case 838:
      result = "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_90_down";
      break;
    case 839:
      result = "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_90_up";
      break;
    case 840:
      result = "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_base_pose";
      break;
    case 841:
      result = "player__cover_crouch_1handed_right_death";
      break;
    case 842:
      result = "player__cover_crouch_1handed_right_death_v1";
      break;
    case 843:
      result = "player__cover_crouch_1handed_right_exit_to_run_1handed";
      break;
    case 844:
      result = "player__cover_crouch_1handed_right_peak_right";
      break;
    case 845:
      result = "player__cover_crouch_1handed_right_peak_up";
      break;
    case 846:
      result = "player__cover_crouch_1handed_right_reload";
      break;
    case 847:
      result = "player__cover_crouch_1handed_right_reload_handgun";
      break;
    case 848:
      result = "player__cover_crouch_1handed_right_reload_pistol";
      break;
    case 849:
      result = "player__cover_crouch_1handed_right_reload_revolver";
      break;
    case 850:
      result = "player__cover_crouch_1handed_right_reload_smg";
      break;
    case 851:
      result = "player__cover_crouch_1handed_right_shoot_death";
      break;
    case 852:
      result = "player__cover_crouch_1handed_right_shoot_right";
      break;
    case 853:
      result = "player__cover_crouch_1handed_right_shoot_right_aim";
      break;
    case 854:
      result = "player__cover_crouch_1handed_right_shoot_right_aim_player__cover_crouch_1handed_right_shoot_right_aim_180";
      break;
    case 855:
      result = "player__cover_crouch_1handed_right_shoot_right_aim_player__cover_crouch_1handed_right_shoot_right_aim_180_down";
      break;
    case 856:
      result = "player__cover_crouch_1handed_right_shoot_right_aim_player__cover_crouch_1handed_right_shoot_right_aim_180_up";
      break;
    case 857:
      result = "player__cover_crouch_1handed_right_shoot_right_aim_player__cover_crouch_1handed_right_shoot_right_aim_45";
      break;
    case 858:
      result = "player__cover_crouch_1handed_right_shoot_right_aim_player__cover_crouch_1handed_right_shoot_right_aim_90";
      break;
    case 859:
      result = "player__cover_crouch_1handed_right_shoot_right_aim_player__cover_crouch_1handed_right_shoot_right_aim_90_down";
      break;
    case 860:
      result = "player__cover_crouch_1handed_right_shoot_right_aim_player__cover_crouch_1handed_right_shoot_right_aim_90_up";
      break;
    case 861:
      result = "player__cover_crouch_1handed_right_shoot_right_aim_player__cover_crouch_1handed_right_shoot_right_aim_base_pose";
      break;
    case 862:
      result = "player__cover_crouch_1handed_right_shoot_right_handgun";
      break;
    case 863:
      result = "player__cover_crouch_1handed_right_shoot_right_idle";
      break;
    case 864:
      result = "player__cover_crouch_1handed_right_shoot_right_pistol";
      break;
    case 865:
      result = "player__cover_crouch_1handed_right_shoot_right_return";
      break;
    case 866:
      result = "player__cover_crouch_1handed_right_shoot_right_revolver";
      break;
    case 867:
      result = "player__cover_crouch_1handed_right_shoot_right_smg";
      break;
    case 868:
      result = "player__cover_crouch_1handed_right_shoot_up";
      break;
    case 869:
      result = "player__cover_crouch_1handed_right_shoot_up_aim";
      break;
    case 870:
      result = "player__cover_crouch_1handed_right_shoot_up_aim_player__cover_crouch_1handed_right_shoot_up_aim_down";
      break;
    case 871:
      result = "player__cover_crouch_1handed_right_shoot_up_aim_player__cover_crouch_1handed_right_shoot_up_aim_left";
      break;
    case 872:
      result = "player__cover_crouch_1handed_right_shoot_up_aim_player__cover_crouch_1handed_right_shoot_up_aim_right";
      break;
    case 873:
      result = "player__cover_crouch_1handed_right_shoot_up_aim_player__cover_crouch_1handed_right_shoot_up_aim_up";
      break;
    case 874:
      result = "player__cover_crouch_1handed_right_shoot_up_handgun";
      break;
    case 875:
      result = "player__cover_crouch_1handed_right_shoot_up_idle";
      break;
    case 876:
      result = "player__cover_crouch_1handed_right_shoot_up_pistol";
      break;
    case 877:
      result = "player__cover_crouch_1handed_right_shoot_up_return";
      break;
    case 878:
      result = "player__cover_crouch_1handed_right_shoot_up_revolver";
      break;
    case 879:
      result = "player__cover_crouch_1handed_right_shoot_up_smg";
      break;
    case 880:
      result = "player__cover_crouch_1handed_right_to_shoot_right";
      break;
    case 881:
      result = "player__cover_crouch_1handed_right_to_shoot_up";
      break;
    case 882:
      result = "player__cover_crouch_1handed_strafe_left";
      break;
    case 883:
      result = "player__cover_crouch_1handed_strafe_right";
      break;
    case 884:
      result = "player__cover_crouch_2handed_left_aim";
      break;
    case 885:
      result = "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_180";
      break;
    case 886:
      result = "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_180_down";
      break;
    case 887:
      result = "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_180_up";
      break;
    case 888:
      result = "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_225";
      break;
    case 889:
      result = "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_270";
      break;
    case 890:
      result = "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_270_down";
      break;
    case 891:
      result = "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_270_up";
      break;
    case 892:
      result = "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_315";
      break;
    case 893:
      result = "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_360";
      break;
    case 894:
      result = "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_45";
      break;
    case 895:
      result = "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_90";
      break;
    case 896:
      result = "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_90_down";
      break;
    case 897:
      result = "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_90_up";
      break;
    case 898:
      result = "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_base_pose";
      break;
    case 899:
      result = "player__cover_crouch_2handed_left_aim_reload";
      break;
    case 900:
      result = "player__cover_crouch_2handed_left_auto_shotgun_reload";
      break;
    case 901:
      result = "player__cover_crouch_2handed_left_death";
      break;
    case 902:
      result = "player__cover_crouch_2handed_left_death_v1";
      break;
    case 903:
      result = "player__cover_crouch_2handed_left_exit_to_run_2handed";
      break;
    case 904:
      result = "player__cover_crouch_2handed_left_peak_left";
      break;
    case 905:
      result = "player__cover_crouch_2handed_left_peak_up";
      break;
    case 906:
      result = "player__cover_crouch_2handed_left_shoot_left";
      break;
    case 907:
      result = "player__cover_crouch_2handed_left_shoot_left_aim";
      break;
    case 908:
      result = "player__cover_crouch_2handed_left_shoot_left_aim_player__cover_crouch_2handed_left_shoot_left_aim_180";
      break;
    case 909:
      result = "player__cover_crouch_2handed_left_shoot_left_aim_player__cover_crouch_2handed_left_shoot_left_aim_180_down";
      break;
    case 910:
      result = "player__cover_crouch_2handed_left_shoot_left_aim_player__cover_crouch_2handed_left_shoot_left_aim_180_up";
      break;
    case 911:
      result = "player__cover_crouch_2handed_left_shoot_left_aim_player__cover_crouch_2handed_left_shoot_left_aim_45";
      break;
    case 912:
      result = "player__cover_crouch_2handed_left_shoot_left_aim_player__cover_crouch_2handed_left_shoot_left_aim_90";
      break;
    case 913:
      result = "player__cover_crouch_2handed_left_shoot_left_aim_player__cover_crouch_2handed_left_shoot_left_aim_90_down";
      break;
    case 914:
      result = "player__cover_crouch_2handed_left_shoot_left_aim_player__cover_crouch_2handed_left_shoot_left_aim_90_up";
      break;
    case 915:
      result = "player__cover_crouch_2handed_left_shoot_left_aim_player__cover_crouch_2handed_left_shoot_left_aim_base_pose";
      break;
    case 916:
      result = "player__cover_crouch_2handed_left_shoot_left_auto_shotgun";
      break;
    case 917:
      result = "player__cover_crouch_2handed_left_shoot_left_idle";
      break;
    case 918:
      result = "player__cover_crouch_2handed_left_shoot_left_return";
      break;
    case 919:
      result = "player__cover_crouch_2handed_left_shoot_up_aim_auto_shotgun_recoil";
      break;
    case 920:
      result = "player__cover_crouch_2handed_left_shoot_up_aim_recoil";
      break;
    case 921:
      result = "player__cover_crouch_2handed_left_shoot_up_idle";
      break;
    case 922:
      result = "player__cover_crouch_2handed_left_shoot_up_return";
      break;
    case 923:
      result = "player__cover_crouch_2handed_left_to_shoot_left";
      break;
    case 924:
      result = "player__cover_crouch_2handed_left_to_shoot_up";
      break;
    case 925:
      result = "player__cover_crouch_2handed_right_aim";
      break;
    case 926:
      result = "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_180";
      break;
    case 927:
      result = "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_180_down";
      break;
    case 928:
      result = "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_180_up";
      break;
    case 929:
      result = "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_225";
      break;
    case 930:
      result = "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_270";
      break;
    case 931:
      result = "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_270_down";
      break;
    case 932:
      result = "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_270_up";
      break;
    case 933:
      result = "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_315";
      break;
    case 934:
      result = "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_360";
      break;
    case 935:
      result = "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_45";
      break;
    case 936:
      result = "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_90";
      break;
    case 937:
      result = "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_90_down";
      break;
    case 938:
      result = "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_90_up";
      break;
    case 939:
      result = "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_base_pose";
      break;
    case 940:
      result = "player__cover_crouch_2handed_right_aim_reload";
      break;
    case 941:
      result = "player__cover_crouch_2handed_right_auto_shotgun_reload";
      break;
    case 942:
      result = "player__cover_crouch_2handed_right_death";
      break;
    case 943:
      result = "player__cover_crouch_2handed_right_death_v1";
      break;
    case 944:
      result = "player__cover_crouch_2handed_right_exit_to_run_2handed";
      break;
    case 945:
      result = "player__cover_crouch_2handed_right_peak_right";
      break;
    case 946:
      result = "player__cover_crouch_2handed_right_peak_up";
      break;
    case 947:
      result = "player__cover_crouch_2handed_right_shoot_right";
      break;
    case 948:
      result = "player__cover_crouch_2handed_right_shoot_right_aim";
      break;
    case 949:
      result = "player__cover_crouch_2handed_right_shoot_right_aim_player__cover_crouch_2handed_right_shoot_right_aim_180";
      break;
    case 950:
      result = "player__cover_crouch_2handed_right_shoot_right_aim_player__cover_crouch_2handed_right_shoot_right_aim_180_down";
      break;
    case 951:
      result = "player__cover_crouch_2handed_right_shoot_right_aim_player__cover_crouch_2handed_right_shoot_right_aim_180_up";
      break;
    case 952:
      result = "player__cover_crouch_2handed_right_shoot_right_aim_player__cover_crouch_2handed_right_shoot_right_aim_45";
      break;
    case 953:
      result = "player__cover_crouch_2handed_right_shoot_right_aim_player__cover_crouch_2handed_right_shoot_right_aim_90";
      break;
    case 954:
      result = "player__cover_crouch_2handed_right_shoot_right_aim_player__cover_crouch_2handed_right_shoot_right_aim_90_down";
      break;
    case 955:
      result = "player__cover_crouch_2handed_right_shoot_right_aim_player__cover_crouch_2handed_right_shoot_right_aim_90_up";
      break;
    case 956:
      result = "player__cover_crouch_2handed_right_shoot_right_aim_player__cover_crouch_2handed_right_shoot_right_aim_base_pose";
      break;
    case 957:
      result = "player__cover_crouch_2handed_right_shoot_right_auto_shotgun";
      break;
    case 958:
      result = "player__cover_crouch_2handed_right_shoot_right_idle";
      break;
    case 959:
      result = "player__cover_crouch_2handed_right_shoot_right_return";
      break;
    case 960:
      result = "player__cover_crouch_2handed_right_shoot_up_aim_auto_shotgun_recoil";
      break;
    case 961:
      result = "player__cover_crouch_2handed_right_shoot_up_aim_recoil";
      break;
    case 962:
      result = "player__cover_crouch_2handed_right_shoot_up_idle";
      break;
    case 963:
      result = "player__cover_crouch_2handed_right_shoot_up_return";
      break;
    case 964:
      result = "player__cover_crouch_2handed_right_to_shoot_right";
      break;
    case 965:
      result = "player__cover_crouch_2handed_right_to_shoot_up";
      break;
    case 966:
      result = "player__cover_crouch_2handed_strafe_left";
      break;
    case 967:
      result = "player__cover_crouch_2handed_strafe_right";
      break;
    case 968:
      result = "player__cover_crouch_dual_left_aim";
      break;
    case 969:
      result = "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_180";
      break;
    case 970:
      result = "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_180_down";
      break;
    case 971:
      result = "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_180_up";
      break;
    case 972:
      result = "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_225";
      break;
    case 973:
      result = "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_270";
      break;
    case 974:
      result = "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_270_down";
      break;
    case 975:
      result = "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_270_up";
      break;
    case 976:
      result = "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_315";
      break;
    case 977:
      result = "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_360";
      break;
    case 978:
      result = "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_45";
      break;
    case 979:
      result = "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_90";
      break;
    case 980:
      result = "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_90_down";
      break;
    case 981:
      result = "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_90_up";
      break;
    case 982:
      result = "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_base_pose";
      break;
    case 983:
      result = "player__cover_crouch_dual_left_death";
      break;
    case 984:
      result = "player__cover_crouch_dual_left_death_v1";
      break;
    case 985:
      result = "player__cover_crouch_dual_left_exit_to_run_dual";
      break;
    case 986:
      result = "player__cover_crouch_dual_left_peak_left";
      break;
    case 987:
      result = "player__cover_crouch_dual_left_peak_up";
      break;
    case 988:
      result = "player__cover_crouch_dual_left_reload";
      break;
    case 989:
      result = "player__cover_crouch_dual_left_reload_handgun";
      break;
    case 990:
      result = "player__cover_crouch_dual_left_reload_pistol";
      break;
    case 991:
      result = "player__cover_crouch_dual_left_reload_revolver";
      break;
    case 992:
      result = "player__cover_crouch_dual_left_reload_smg";
      break;
    case 993:
      result = "player__cover_crouch_dual_left_shoot_death";
      break;
    case 994:
      result = "player__cover_crouch_dual_left_shoot_left";
      break;
    case 995:
      result = "player__cover_crouch_dual_left_shoot_left_aim";
      break;
    case 996:
      result = "player__cover_crouch_dual_left_shoot_left_aim_player__cover_crouch_dual_left_shoot_left_aim_180";
      break;
    case 997:
      result = "player__cover_crouch_dual_left_shoot_left_aim_player__cover_crouch_dual_left_shoot_left_aim_180_down";
      break;
    case 998:
      result = "player__cover_crouch_dual_left_shoot_left_aim_player__cover_crouch_dual_left_shoot_left_aim_180_up";
      break;
    case 999:
      result = "player__cover_crouch_dual_left_shoot_left_aim_player__cover_crouch_dual_left_shoot_left_aim_45";
      break;
    case 1000:
      result = "player__cover_crouch_dual_left_shoot_left_aim_player__cover_crouch_dual_left_shoot_left_aim_90";
      break;
    case 1001:
      result = "player__cover_crouch_dual_left_shoot_left_aim_player__cover_crouch_dual_left_shoot_left_aim_90_down";
      break;
    case 1002:
      result = "player__cover_crouch_dual_left_shoot_left_aim_player__cover_crouch_dual_left_shoot_left_aim_90_up";
      break;
    case 1003:
      result = "player__cover_crouch_dual_left_shoot_left_aim_player__cover_crouch_dual_left_shoot_left_aim_base_pose";
      break;
    case 1004:
      result = "player__cover_crouch_dual_left_shoot_left_handgun";
      break;
    case 1005:
      result = "player__cover_crouch_dual_left_shoot_left_idle";
      break;
    case 1006:
      result = "player__cover_crouch_dual_left_shoot_left_pistol";
      break;
    case 1007:
      result = "player__cover_crouch_dual_left_shoot_left_return";
      break;
    case 1008:
      result = "player__cover_crouch_dual_left_shoot_left_revolver";
      break;
    case 1009:
      result = "player__cover_crouch_dual_left_shoot_left_smg";
      break;
    case 1010:
      result = "player__cover_crouch_dual_left_shoot_up";
      break;
    case 1011:
      result = "player__cover_crouch_dual_left_shoot_up_aim";
      break;
    case 1012:
      result = "player__cover_crouch_dual_left_shoot_up_aim_player__cover_crouch_dual_left_shoot_up_aim_down";
      break;
    case 1013:
      result = "player__cover_crouch_dual_left_shoot_up_aim_player__cover_crouch_dual_left_shoot_up_aim_left";
      break;
    case 1014:
      result = "player__cover_crouch_dual_left_shoot_up_aim_player__cover_crouch_dual_left_shoot_up_aim_right";
      break;
    case 1015:
      result = "player__cover_crouch_dual_left_shoot_up_aim_player__cover_crouch_dual_left_shoot_up_aim_up";
      break;
    case 1016:
      result = "player__cover_crouch_dual_left_shoot_up_handgun";
      break;
    case 1017:
      result = "player__cover_crouch_dual_left_shoot_up_idle";
      break;
    case 1018:
      result = "player__cover_crouch_dual_left_shoot_up_pistol";
      break;
    case 1019:
      result = "player__cover_crouch_dual_left_shoot_up_return";
      break;
    case 1020:
      result = "player__cover_crouch_dual_left_shoot_up_revolver";
      break;
    case 1021:
      result = "player__cover_crouch_dual_left_shoot_up_smg";
      break;
    case 1022:
      result = "player__cover_crouch_dual_left_to_shoot_left";
      break;
    case 1023:
      result = "player__cover_crouch_dual_left_to_shoot_up";
      break;
    case 1024:
      result = "player__cover_crouch_dual_right_aim";
      break;
    case 1025:
      result = "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_180";
      break;
    case 1026:
      result = "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_180_down";
      break;
    case 1027:
      result = "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_180_up";
      break;
    case 1028:
      result = "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_225";
      break;
    case 1029:
      result = "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_270";
      break;
    case 1030:
      result = "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_270_down";
      break;
    case 1031:
      result = "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_270_up";
      break;
    case 1032:
      result = "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_315";
      break;
    case 1033:
      result = "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_360";
      break;
    case 1034:
      result = "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_45";
      break;
    case 1035:
      result = "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_90";
      break;
    case 1036:
      result = "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_90_down";
      break;
    case 1037:
      result = "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_90_up";
      break;
    case 1038:
      result = "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_base_pose";
      break;
    case 1039:
      result = "player__cover_crouch_dual_right_death";
      break;
    case 1040:
      result = "player__cover_crouch_dual_right_death_v1";
      break;
    case 1041:
      result = "player__cover_crouch_dual_right_exit_to_run_dual";
      break;
    case 1042:
      result = "player__cover_crouch_dual_right_peak_right";
      break;
    case 1043:
      result = "player__cover_crouch_dual_right_peak_up";
      break;
    case 1044:
      result = "player__cover_crouch_dual_right_reload";
      break;
    case 1045:
      result = "player__cover_crouch_dual_right_reload_handgun";
      break;
    case 1046:
      result = "player__cover_crouch_dual_right_reload_pistol";
      break;
    case 1047:
      result = "player__cover_crouch_dual_right_reload_revolver";
      break;
    case 1048:
      result = "player__cover_crouch_dual_right_reload_smg";
      break;
    case 1049:
      result = "player__cover_crouch_dual_right_shoot_death";
      break;
    case 1050:
      result = "player__cover_crouch_dual_right_shoot_right";
      break;
    case 1051:
      result = "player__cover_crouch_dual_right_shoot_right_aim";
      break;
    case 1052:
      result = "player__cover_crouch_dual_right_shoot_right_aim_player__cover_crouch_dual_right_shoot_right_aim_180";
      break;
    case 1053:
      result = "player__cover_crouch_dual_right_shoot_right_aim_player__cover_crouch_dual_right_shoot_right_aim_180_down";
      break;
    case 1054:
      result = "player__cover_crouch_dual_right_shoot_right_aim_player__cover_crouch_dual_right_shoot_right_aim_180_up";
      break;
    case 1055:
      result = "player__cover_crouch_dual_right_shoot_right_aim_player__cover_crouch_dual_right_shoot_right_aim_45";
      break;
    case 1056:
      result = "player__cover_crouch_dual_right_shoot_right_aim_player__cover_crouch_dual_right_shoot_right_aim_90";
      break;
    case 1057:
      result = "player__cover_crouch_dual_right_shoot_right_aim_player__cover_crouch_dual_right_shoot_right_aim_90_down";
      break;
    case 1058:
      result = "player__cover_crouch_dual_right_shoot_right_aim_player__cover_crouch_dual_right_shoot_right_aim_90_up";
      break;
    case 1059:
      result = "player__cover_crouch_dual_right_shoot_right_aim_player__cover_crouch_dual_right_shoot_right_aim_base_pose";
      break;
    case 1060:
      result = "player__cover_crouch_dual_right_shoot_right_handgun";
      break;
    case 1061:
      result = "player__cover_crouch_dual_right_shoot_right_idle";
      break;
    case 1062:
      result = "player__cover_crouch_dual_right_shoot_right_pistol";
      break;
    case 1063:
      result = "player__cover_crouch_dual_right_shoot_right_return";
      break;
    case 1064:
      result = "player__cover_crouch_dual_right_shoot_right_revolver";
      break;
    case 1065:
      result = "player__cover_crouch_dual_right_shoot_right_smg";
      break;
    case 1066:
      result = "player__cover_crouch_dual_right_shoot_up";
      break;
    case 1067:
      result = "player__cover_crouch_dual_right_shoot_up_aim";
      break;
    case 1068:
      result = "player__cover_crouch_dual_right_shoot_up_aim_player__cover_crouch_dual_right_shoot_up_aim_down";
      break;
    case 1069:
      result = "player__cover_crouch_dual_right_shoot_up_aim_player__cover_crouch_dual_right_shoot_up_aim_left";
      break;
    case 1070:
      result = "player__cover_crouch_dual_right_shoot_up_aim_player__cover_crouch_dual_right_shoot_up_aim_right";
      break;
    case 1071:
      result = "player__cover_crouch_dual_right_shoot_up_aim_player__cover_crouch_dual_right_shoot_up_aim_up";
      break;
    case 1072:
      result = "player__cover_crouch_dual_right_shoot_up_handgun";
      break;
    case 1073:
      result = "player__cover_crouch_dual_right_shoot_up_idle";
      break;
    case 1074:
      result = "player__cover_crouch_dual_right_shoot_up_pistol";
      break;
    case 1075:
      result = "player__cover_crouch_dual_right_shoot_up_return";
      break;
    case 1076:
      result = "player__cover_crouch_dual_right_shoot_up_revolver";
      break;
    case 1077:
      result = "player__cover_crouch_dual_right_shoot_up_smg";
      break;
    case 1078:
      result = "player__cover_crouch_dual_right_to_shoot_right";
      break;
    case 1079:
      result = "player__cover_crouch_dual_right_to_shoot_up";
      break;
    case 1080:
      result = "player__cover_crouch_dual_strafe_left";
      break;
    case 1081:
      result = "player__cover_crouch_dual_strafe_right";
      break;
    case 1082:
      result = "player__cover_crouch_flamethrower_left_shoot_left";
      break;
    case 1083:
      result = "player__cover_crouch_flamethrower_left_shoot_up_aim_recoil";
      break;
    case 1084:
      result = "player__cover_crouch_flamethrower_right_shoot_right";
      break;
    case 1085:
      result = "player__cover_crouch_flamethrower_right_shoot_up_aim_recoil";
      break;
    case 1086:
      result = "player__cover_go_to_stand_up_1handed_left";
      break;
    case 1087:
      result = "player__cover_go_to_stand_up_1handed_right";
      break;
    case 1088:
      result = "player__cover_go_to_stand_up_2handed_left";
      break;
    case 1089:
      result = "player__cover_go_to_stand_up_2handed_right";
      break;
    case 1090:
      result = "player__cover_go_to_stand_up_dual_left";
      break;
    case 1091:
      result = "player__cover_go_to_stand_up_dual_right";
      break;
    case 1092:
      result = "player__cover_idle_crouch_1handed_left";
      break;
    case 1093:
      result = "player__cover_idle_crouch_1handed_left_hurdle_idle_slide";
      break;
    case 1094:
      result = "player__cover_idle_crouch_1handed_left_hurdle_return";
      break;
    case 1095:
      result = "player__cover_idle_crouch_1handed_left_hurdle_slide_to_idle_1handed";
      break;
    case 1096:
      result = "player__cover_idle_crouch_1handed_left_to_hurdle";
      break;
    case 1097:
      result = "player__cover_idle_crouch_1handed_left_to_right";
      break;
    case 1098:
      result = "player__cover_idle_crouch_1handed_right";
      break;
    case 1099:
      result = "player__cover_idle_crouch_1handed_right_hurdle_idle_slide";
      break;
    case 1100:
      result = "player__cover_idle_crouch_1handed_right_hurdle_return";
      break;
    case 1101:
      result = "player__cover_idle_crouch_1handed_right_hurdle_slide_to_idle_1handed";
      break;
    case 1102:
      result = "player__cover_idle_crouch_1handed_right_to_hurdle";
      break;
    case 1103:
      result = "player__cover_idle_crouch_1handed_right_to_left";
      break;
    case 1104:
      result = "player__cover_idle_crouch_2handed_left";
      break;
    case 1105:
      result = "player__cover_idle_crouch_2handed_left_hurdle_idle_slide";
      break;
    case 1106:
      result = "player__cover_idle_crouch_2handed_left_hurdle_return";
      break;
    case 1107:
      result = "player__cover_idle_crouch_2handed_left_hurdle_slide_to_idle_2handed";
      break;
    case 1108:
      result = "player__cover_idle_crouch_2handed_left_to_hurdle";
      break;
    case 1109:
      result = "player__cover_idle_crouch_2handed_left_to_right";
      break;
    case 1110:
      result = "player__cover_idle_crouch_2handed_right";
      break;
    case 1111:
      result = "player__cover_idle_crouch_2handed_right_hurdle_idle_slide";
      break;
    case 1112:
      result = "player__cover_idle_crouch_2handed_right_hurdle_return";
      break;
    case 1113:
      result = "player__cover_idle_crouch_2handed_right_hurdle_slide_to_idle_2handed";
      break;
    case 1114:
      result = "player__cover_idle_crouch_2handed_right_to_hurdle";
      break;
    case 1115:
      result = "player__cover_idle_crouch_2handed_right_to_left";
      break;
    case 1116:
      result = "player__cover_idle_crouch_dual_left";
      break;
    case 1117:
      result = "player__cover_idle_crouch_dual_left_hurdle_idle_slide";
      break;
    case 1118:
      result = "player__cover_idle_crouch_dual_left_hurdle_return";
      break;
    case 1119:
      result = "player__cover_idle_crouch_dual_left_hurdle_slide_to_idle_dual";
      break;
    case 1120:
      result = "player__cover_idle_crouch_dual_left_to_hurdle";
      break;
    case 1121:
      result = "player__cover_idle_crouch_dual_left_to_right";
      break;
    case 1122:
      result = "player__cover_idle_crouch_dual_right";
      break;
    case 1123:
      result = "player__cover_idle_crouch_dual_right_hurdle_idle_slide";
      break;
    case 1124:
      result = "player__cover_idle_crouch_dual_right_hurdle_return";
      break;
    case 1125:
      result = "player__cover_idle_crouch_dual_right_hurdle_slide_to_idle_dual";
      break;
    case 1126:
      result = "player__cover_idle_crouch_dual_right_to_hurdle";
      break;
    case 1127:
      result = "player__cover_idle_crouch_dual_right_to_left";
      break;
    case 1128:
      result = "player__cover_idle_crouch_left";
      break;
    case 1129:
      result = "player__cover_idle_crouch_left_grenade";
      break;
    case 1130:
      result = "player__cover_idle_crouch_right";
      break;
    case 1131:
      result = "player__cover_idle_crouch_right_grenade";
      break;
    case 1132:
      result = "player__cover_idle_crouch_top_left_grenade";
      break;
    case 1133:
      result = "player__cover_idle_crouch_top_right_grenade";
      break;
    case 1134:
      result = "player__cover_idle_stand_up_1handed_left";
      break;
    case 1135:
      result = "player__cover_idle_stand_up_1handed_left_death";
      break;
    case 1136:
      result = "player__cover_idle_stand_up_1handed_left_grenade";
      break;
    case 1137:
      result = "player__cover_idle_stand_up_1handed_left_to_right";
      break;
    case 1138:
      result = "player__cover_idle_stand_up_1handed_left_to_run_1handed";
      break;
    case 1139:
      result = "player__cover_idle_stand_up_1handed_right";
      break;
    case 1140:
      result = "player__cover_idle_stand_up_1handed_right_death";
      break;
    case 1141:
      result = "player__cover_idle_stand_up_1handed_right_grenade";
      break;
    case 1142:
      result = "player__cover_idle_stand_up_1handed_right_to_left";
      break;
    case 1143:
      result = "player__cover_idle_stand_up_1handed_right_to_run_1handed";
      break;
    case 1144:
      result = "player__cover_idle_stand_up_2handed_left";
      break;
    case 1145:
      result = "player__cover_idle_stand_up_2handed_left_death";
      break;
    case 1146:
      result = "player__cover_idle_stand_up_2handed_left_grenade";
      break;
    case 1147:
      result = "player__cover_idle_stand_up_2handed_left_to_right";
      break;
    case 1148:
      result = "player__cover_idle_stand_up_2handed_right";
      break;
    case 1149:
      result = "player__cover_idle_stand_up_2handed_right_death";
      break;
    case 1150:
      result = "player__cover_idle_stand_up_2handed_right_grenade";
      break;
    case 1151:
      result = "player__cover_idle_stand_up_2handed_right_to_left";
      break;
    case 1152:
      result = "player__cover_idle_stand_up_dual_left";
      break;
    case 1153:
      result = "player__cover_idle_stand_up_dual_left_death";
      break;
    case 1154:
      result = "player__cover_idle_stand_up_dual_left_grenade";
      break;
    case 1155:
      result = "player__cover_idle_stand_up_dual_left_to_right";
      break;
    case 1156:
      result = "player__cover_idle_stand_up_dual_left_to_run_dual";
      break;
    case 1157:
      result = "player__cover_idle_stand_up_dual_right";
      break;
    case 1158:
      result = "player__cover_idle_stand_up_dual_right_death";
      break;
    case 1159:
      result = "player__cover_idle_stand_up_dual_right_grenade";
      break;
    case 1160:
      result = "player__cover_idle_stand_up_dual_right_to_left";
      break;
    case 1161:
      result = "player__cover_idle_stand_up_dual_right_to_run_dual";
      break;
    case 1162:
      result = "player__cover_idle_stand_up_left";
      break;
    case 1163:
      result = "player__cover_idle_stand_up_right";
      break;
    case 1164:
      result = "player__cover_peak_stand_up_1handed_left";
      break;
    case 1165:
      result = "player__cover_peak_stand_up_1handed_right";
      break;
    case 1166:
      result = "player__cover_peak_stand_up_2handed_left";
      break;
    case 1167:
      result = "player__cover_peak_stand_up_2handed_right";
      break;
    case 1168:
      result = "player__cover_peak_stand_up_dual_left";
      break;
    case 1169:
      result = "player__cover_peak_stand_up_dual_right";
      break;
    case 1170:
      result = "player__cover_run_1handed_enter_to_crouch_1handed_left";
      break;
    case 1171:
      result = "player__cover_run_1handed_enter_to_crouch_1handed_right";
      break;
    case 1172:
      result = "player__cover_run_2handed_enter_to_crouch_2handed_left";
      break;
    case 1173:
      result = "player__cover_run_2handed_enter_to_crouch_2handed_right";
      break;
    case 1174:
      result = "player__cover_run_dual_enter_to_crouch_dual_left";
      break;
    case 1175:
      result = "player__cover_run_dual_enter_to_crouch_dual_right";
      break;
    case 1176:
      result = "player__cover_shoot_left_to_crouch_1handed_left";
      break;
    case 1177:
      result = "player__cover_shoot_left_to_crouch_dual_left";
      break;
    case 1178:
      result = "player__cover_shoot_right_to_crouch_1handed_right";
      break;
    case 1179:
      result = "player__cover_shoot_right_to_crouch_dual_right";
      break;
    case 1180:
      result = "player__cover_shoot_to_stand_up_1handed_left";
      break;
    case 1181:
      result = "player__cover_shoot_to_stand_up_1handed_right";
      break;
    case 1182:
      result = "player__cover_shoot_to_stand_up_dual_left";
      break;
    case 1183:
      result = "player__cover_shoot_to_stand_up_dual_right";
      break;
    case 1184:
      result = "player__cover_shoot_up_to_crouch_1handed_left";
      break;
    case 1185:
      result = "player__cover_shoot_up_to_crouch_1handed_right";
      break;
    case 1186:
      result = "player__cover_shoot_up_to_crouch_dual_left";
      break;
    case 1187:
      result = "player__cover_shoot_up_to_crouch_dual_right";
      break;
    case 1188:
      result = "player__cover_stand_up_1handed_left_aim";
      break;
    case 1189:
      result = "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_0_down";
      break;
    case 1190:
      result = "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_0_up";
      break;
    case 1191:
      result = "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_135";
      break;
    case 1192:
      result = "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_180";
      break;
    case 1193:
      result = "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_180_down";
      break;
    case 1194:
      result = "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_180_up";
      break;
    case 1195:
      result = "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_45";
      break;
    case 1196:
      result = "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_90";
      break;
    case 1197:
      result = "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_90_down";
      break;
    case 1198:
      result = "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_90_up";
      break;
    case 1199:
      result = "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_base_pose";
      break;
    case 1200:
      result = "player__cover_stand_up_1handed_left_exit_to_run_1handed";
      break;
    case 1201:
      result = "player__cover_stand_up_1handed_left_reload";
      break;
    case 1202:
      result = "player__cover_stand_up_1handed_left_reload_handgun";
      break;
    case 1203:
      result = "player__cover_stand_up_1handed_left_reload_pistol";
      break;
    case 1204:
      result = "player__cover_stand_up_1handed_left_reload_revolver";
      break;
    case 1205:
      result = "player__cover_stand_up_1handed_left_reload_smg";
      break;
    case 1206:
      result = "player__cover_stand_up_1handed_left_shoot";
      break;
    case 1207:
      result = "player__cover_stand_up_1handed_left_shoot_aim";
      break;
    case 1208:
      result = "player__cover_stand_up_1handed_left_shoot_aim_player__cover_stand_up_1handed_left_shoot_aim_down";
      break;
    case 1209:
      result = "player__cover_stand_up_1handed_left_shoot_aim_player__cover_stand_up_1handed_left_shoot_aim_left";
      break;
    case 1210:
      result = "player__cover_stand_up_1handed_left_shoot_aim_player__cover_stand_up_1handed_left_shoot_aim_right";
      break;
    case 1211:
      result = "player__cover_stand_up_1handed_left_shoot_aim_player__cover_stand_up_1handed_left_shoot_aim_up";
      break;
    case 1212:
      result = "player__cover_stand_up_1handed_left_shoot_death";
      break;
    case 1213:
      result = "player__cover_stand_up_1handed_left_shoot_handgun";
      break;
    case 1214:
      result = "player__cover_stand_up_1handed_left_shoot_idle";
      break;
    case 1215:
      result = "player__cover_stand_up_1handed_left_shoot_pistol";
      break;
    case 1216:
      result = "player__cover_stand_up_1handed_left_shoot_return";
      break;
    case 1217:
      result = "player__cover_stand_up_1handed_left_shoot_revolver";
      break;
    case 1218:
      result = "player__cover_stand_up_1handed_left_shoot_smg";
      break;
    case 1219:
      result = "player__cover_stand_up_1handed_left_shoot_up_smg";
      break;
    case 1220:
      result = "player__cover_stand_up_1handed_left_to_shoot";
      break;
    case 1221:
      result = "player__cover_stand_up_1handed_right_aim";
      break;
    case 1222:
      result = "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_0_down";
      break;
    case 1223:
      result = "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_0_up";
      break;
    case 1224:
      result = "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_135";
      break;
    case 1225:
      result = "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_180";
      break;
    case 1226:
      result = "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_180_down";
      break;
    case 1227:
      result = "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_180_up";
      break;
    case 1228:
      result = "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_45";
      break;
    case 1229:
      result = "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_90";
      break;
    case 1230:
      result = "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_90_down";
      break;
    case 1231:
      result = "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_90_up";
      break;
    case 1232:
      result = "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_base_pose";
      break;
    case 1233:
      result = "player__cover_stand_up_1handed_right_exit_to_run_1handed";
      break;
    case 1234:
      result = "player__cover_stand_up_1handed_right_reload";
      break;
    case 1235:
      result = "player__cover_stand_up_1handed_right_reload_handgun";
      break;
    case 1236:
      result = "player__cover_stand_up_1handed_right_reload_pistol";
      break;
    case 1237:
      result = "player__cover_stand_up_1handed_right_reload_revolver";
      break;
    case 1238:
      result = "player__cover_stand_up_1handed_right_reload_smg";
      break;
    case 1239:
      result = "player__cover_stand_up_1handed_right_shoot";
      break;
    case 1240:
      result = "player__cover_stand_up_1handed_right_shoot_aim";
      break;
    case 1241:
      result = "player__cover_stand_up_1handed_right_shoot_aim_player__cover_stand_up_1handed_right_shoot_aim_down";
      break;
    case 1242:
      result = "player__cover_stand_up_1handed_right_shoot_aim_player__cover_stand_up_1handed_right_shoot_aim_left";
      break;
    case 1243:
      result = "player__cover_stand_up_1handed_right_shoot_aim_player__cover_stand_up_1handed_right_shoot_aim_right";
      break;
    case 1244:
      result = "player__cover_stand_up_1handed_right_shoot_aim_player__cover_stand_up_1handed_right_shoot_aim_up";
      break;
    case 1245:
      result = "player__cover_stand_up_1handed_right_shoot_death";
      break;
    case 1246:
      result = "player__cover_stand_up_1handed_right_shoot_handgun";
      break;
    case 1247:
      result = "player__cover_stand_up_1handed_right_shoot_idle";
      break;
    case 1248:
      result = "player__cover_stand_up_1handed_right_shoot_pistol";
      break;
    case 1249:
      result = "player__cover_stand_up_1handed_right_shoot_return";
      break;
    case 1250:
      result = "player__cover_stand_up_1handed_right_shoot_revolver";
      break;
    case 1251:
      result = "player__cover_stand_up_1handed_right_shoot_smg";
      break;
    case 1252:
      result = "player__cover_stand_up_1handed_right_shoot_up_smg";
      break;
    case 1253:
      result = "player__cover_stand_up_1handed_right_to_shoot";
      break;
    case 1254:
      result = "player__cover_stand_up_2handed_left_aim";
      break;
    case 1255:
      result = "player__cover_stand_up_2handed_left_aim_player__cover_stand_up_2handed_left_aim_180";
      break;
    case 1256:
      result = "player__cover_stand_up_2handed_left_aim_player__cover_stand_up_2handed_left_aim_180_down";
      break;
    case 1257:
      result = "player__cover_stand_up_2handed_left_aim_player__cover_stand_up_2handed_left_aim_180_up";
      break;
    case 1258:
      result = "player__cover_stand_up_2handed_left_aim_player__cover_stand_up_2handed_left_aim_45";
      break;
    case 1259:
      result = "player__cover_stand_up_2handed_left_aim_player__cover_stand_up_2handed_left_aim_90";
      break;
    case 1260:
      result = "player__cover_stand_up_2handed_left_aim_player__cover_stand_up_2handed_left_aim_90_down";
      break;
    case 1261:
      result = "player__cover_stand_up_2handed_left_aim_player__cover_stand_up_2handed_left_aim_90_up";
      break;
    case 1262:
      result = "player__cover_stand_up_2handed_left_aim_player__cover_stand_up_2handed_left_aim_base_pose";
      break;
    case 1263:
      result = "player__cover_stand_up_2handed_left_aim_reload";
      break;
    case 1264:
      result = "player__cover_stand_up_2handed_left_auto_shotgun_reload";
      break;
    case 1265:
      result = "player__cover_stand_up_2handed_left_exit_to_run_2handed";
      break;
    case 1266:
      result = "player__cover_stand_up_2handed_left_shoot_auto_shotgun_recoil";
      break;
    case 1267:
      result = "player__cover_stand_up_2handed_left_shoot_death";
      break;
    case 1268:
      result = "player__cover_stand_up_2handed_left_shoot_recoil";
      break;
    case 1269:
      result = "player__cover_stand_up_2handed_right_aim";
      break;
    case 1270:
      result = "player__cover_stand_up_2handed_right_aim_player__cover_stand_up_2handed_right_aim_180";
      break;
    case 1271:
      result = "player__cover_stand_up_2handed_right_aim_player__cover_stand_up_2handed_right_aim_180_down";
      break;
    case 1272:
      result = "player__cover_stand_up_2handed_right_aim_player__cover_stand_up_2handed_right_aim_180_up";
      break;
    case 1273:
      result = "player__cover_stand_up_2handed_right_aim_player__cover_stand_up_2handed_right_aim_45";
      break;
    case 1274:
      result = "player__cover_stand_up_2handed_right_aim_player__cover_stand_up_2handed_right_aim_90";
      break;
    case 1275:
      result = "player__cover_stand_up_2handed_right_aim_player__cover_stand_up_2handed_right_aim_90_down";
      break;
    case 1276:
      result = "player__cover_stand_up_2handed_right_aim_player__cover_stand_up_2handed_right_aim_90_up";
      break;
    case 1277:
      result = "player__cover_stand_up_2handed_right_aim_player__cover_stand_up_2handed_right_aim_base_pose";
      break;
    case 1278:
      result = "player__cover_stand_up_2handed_right_aim_reload";
      break;
    case 1279:
      result = "player__cover_stand_up_2handed_right_auto_shotgun_reload";
      break;
    case 1280:
      result = "player__cover_stand_up_2handed_right_shoot_auto_shotgun_recoil";
      break;
    case 1281:
      result = "player__cover_stand_up_2handed_right_shoot_death";
      break;
    case 1282:
      result = "player__cover_stand_up_2handed_right_shoot_recoil";
      break;
    case 1283:
      result = "player__cover_stand_up_dual_left_aim";
      break;
    case 1284:
      result = "player__cover_stand_up_dual_left_aim_player__cover_stand_up_dual_left_aim_180";
      break;
    case 1285:
      result = "player__cover_stand_up_dual_left_aim_player__cover_stand_up_dual_left_aim_180_down";
      break;
    case 1286:
      result = "player__cover_stand_up_dual_left_aim_player__cover_stand_up_dual_left_aim_180_up";
      break;
    case 1287:
      result = "player__cover_stand_up_dual_left_aim_player__cover_stand_up_dual_left_aim_45";
      break;
    case 1288:
      result = "player__cover_stand_up_dual_left_aim_player__cover_stand_up_dual_left_aim_90";
      break;
    case 1289:
      result = "player__cover_stand_up_dual_left_aim_player__cover_stand_up_dual_left_aim_90_down";
      break;
    case 1290:
      result = "player__cover_stand_up_dual_left_aim_player__cover_stand_up_dual_left_aim_90_up";
      break;
    case 1291:
      result = "player__cover_stand_up_dual_left_aim_player__cover_stand_up_dual_left_aim_base_pose";
      break;
    case 1292:
      result = "player__cover_stand_up_dual_left_reload";
      break;
    case 1293:
      result = "player__cover_stand_up_dual_left_reload_handgun";
      break;
    case 1294:
      result = "player__cover_stand_up_dual_left_reload_pistol";
      break;
    case 1295:
      result = "player__cover_stand_up_dual_left_reload_revolver";
      break;
    case 1296:
      result = "player__cover_stand_up_dual_left_reload_smg";
      break;
    case 1297:
      result = "player__cover_stand_up_dual_left_shoot";
      break;
    case 1298:
      result = "player__cover_stand_up_dual_left_shoot_aim";
      break;
    case 1299:
      result = "player__cover_stand_up_dual_left_shoot_aim_player__cover_stand_up_dual_left_shoot_aim_down";
      break;
    case 1300:
      result = "player__cover_stand_up_dual_left_shoot_aim_player__cover_stand_up_dual_left_shoot_aim_left";
      break;
    case 1301:
      result = "player__cover_stand_up_dual_left_shoot_aim_player__cover_stand_up_dual_left_shoot_aim_right";
      break;
    case 1302:
      result = "player__cover_stand_up_dual_left_shoot_aim_player__cover_stand_up_dual_left_shoot_aim_up";
      break;
    case 1303:
      result = "player__cover_stand_up_dual_left_shoot_death";
      break;
    case 1304:
      result = "player__cover_stand_up_dual_left_shoot_handgun";
      break;
    case 1305:
      result = "player__cover_stand_up_dual_left_shoot_idle";
      break;
    case 1306:
      result = "player__cover_stand_up_dual_left_shoot_pistol";
      break;
    case 1307:
      result = "player__cover_stand_up_dual_left_shoot_return";
      break;
    case 1308:
      result = "player__cover_stand_up_dual_left_shoot_revolver";
      break;
    case 1309:
      result = "player__cover_stand_up_dual_left_shoot_smg";
      break;
    case 1310:
      result = "player__cover_stand_up_dual_left_to_shoot";
      break;
    case 1311:
      result = "player__cover_stand_up_dual_right_aim";
      break;
    case 1312:
      result = "player__cover_stand_up_dual_right_aim_player__cover_stand_up_dual_right_aim_180";
      break;
    case 1313:
      result = "player__cover_stand_up_dual_right_aim_player__cover_stand_up_dual_right_aim_180_down";
      break;
    case 1314:
      result = "player__cover_stand_up_dual_right_aim_player__cover_stand_up_dual_right_aim_180_up";
      break;
    case 1315:
      result = "player__cover_stand_up_dual_right_aim_player__cover_stand_up_dual_right_aim_45";
      break;
    case 1316:
      result = "player__cover_stand_up_dual_right_aim_player__cover_stand_up_dual_right_aim_90";
      break;
    case 1317:
      result = "player__cover_stand_up_dual_right_aim_player__cover_stand_up_dual_right_aim_90_down";
      break;
    case 1318:
      result = "player__cover_stand_up_dual_right_aim_player__cover_stand_up_dual_right_aim_90_up";
      break;
    case 1319:
      result = "player__cover_stand_up_dual_right_aim_player__cover_stand_up_dual_right_aim_base_pose";
      break;
    case 1320:
      result = "player__cover_stand_up_dual_right_reload";
      break;
    case 1321:
      result = "player__cover_stand_up_dual_right_reload_handgun";
      break;
    case 1322:
      result = "player__cover_stand_up_dual_right_reload_pistol";
      break;
    case 1323:
      result = "player__cover_stand_up_dual_right_reload_revolver";
      break;
    case 1324:
      result = "player__cover_stand_up_dual_right_reload_smg";
      break;
    case 1325:
      result = "player__cover_stand_up_dual_right_shoot";
      break;
    case 1326:
      result = "player__cover_stand_up_dual_right_shoot_aim";
      break;
    case 1327:
      result = "player__cover_stand_up_dual_right_shoot_aim_player__cover_stand_up_dual_right_shoot_aim_down";
      break;
    case 1328:
      result = "player__cover_stand_up_dual_right_shoot_aim_player__cover_stand_up_dual_right_shoot_aim_left";
      break;
    case 1329:
      result = "player__cover_stand_up_dual_right_shoot_aim_player__cover_stand_up_dual_right_shoot_aim_right";
      break;
    case 1330:
      result = "player__cover_stand_up_dual_right_shoot_aim_player__cover_stand_up_dual_right_shoot_aim_up";
      break;
    case 1331:
      result = "player__cover_stand_up_dual_right_shoot_death";
      break;
    case 1332:
      result = "player__cover_stand_up_dual_right_shoot_handgun";
      break;
    case 1333:
      result = "player__cover_stand_up_dual_right_shoot_idle";
      break;
    case 1334:
      result = "player__cover_stand_up_dual_right_shoot_pistol";
      break;
    case 1335:
      result = "player__cover_stand_up_dual_right_shoot_return";
      break;
    case 1336:
      result = "player__cover_stand_up_dual_right_shoot_revolver";
      break;
    case 1337:
      result = "player__cover_stand_up_dual_right_shoot_smg";
      break;
    case 1338:
      result = "player__cover_stand_up_dual_right_to_shoot";
      break;
    case 1339:
      result = "player__cover_stand_up_flamethrower_left_shoot_recoil";
      break;
    case 1340:
      result = "player__cover_stand_up_flamethrower_right_shoot_recoil";
      break;
    case 1341:
      result = "player__cover_strafe_left_stand_up_1handed";
      break;
    case 1342:
      result = "player__cover_strafe_left_stand_up_2handed";
      break;
    case 1343:
      result = "player__cover_strafe_left_stand_up_dual";
      break;
    case 1344:
      result = "player__cover_strafe_right_stand_up_1handed";
      break;
    case 1345:
      result = "player__cover_strafe_right_stand_up_2handed";
      break;
    case 1346:
      result = "player__cover_strafe_right_stand_up_dual";
      break;
    case 1347:
      result = "player__crowd_beingpush_left";
      break;
    case 1348:
      result = "player__crowd_beingpush_right";
      break;
    case 1349:
      result = "player__crowd_push_left";
      break;
    case 1350:
      result = "player__crowd_push_right";
      break;
    case 1351:
      result = "player__cutscene_cellphonetalk_answer";
      break;
    case 1352:
      result = "player__cutscene_cellphonetalk_hangup";
      break;
    case 1353:
      result = "player__cutscene_cellphonetalk_idle_00";
      break;
    case 1354:
      result = "player__cutscene_cellphonetalk_idle_01";
      break;
    case 1355:
      result = "player__cutscene_cellphonetalk_idle_02";
      break;
    case 1356:
      result = "player__cutscene_listen_angry_01";
      break;
    case 1357:
      result = "player__cutscene_listen_angry_02";
      break;
    case 1358:
      result = "player__cutscene_listen_angry_03";
      break;
    case 1359:
      result = "player__cutscene_listen_happy_01";
      break;
    case 1360:
      result = "player__cutscene_listen_happy_02";
      break;
    case 1361:
      result = "player__cutscene_listen_happy_03";
      break;
    case 1362:
      result = "player__cutscene_listen_normal_01";
      break;
    case 1363:
      result = "player__cutscene_listen_normal_02";
      break;
    case 1364:
      result = "player__cutscene_listen_normal_03";
      break;
    case 1365:
      result = "player__cutscene_listen_stressed_01";
      break;
    case 1366:
      result = "player__cutscene_listen_stressed_02";
      break;
    case 1367:
      result = "player__cutscene_talk_angry_01";
      break;
    case 1368:
      result = "player__cutscene_talk_angry_02";
      break;
    case 1369:
      result = "player__cutscene_talk_angry_03";
      break;
    case 1370:
      result = "player__cutscene_talk_happy_01";
      break;
    case 1371:
      result = "player__cutscene_talk_happy_02";
      break;
    case 1372:
      result = "player__cutscene_talk_happy_03";
      break;
    case 1373:
      result = "player__cutscene_talk_normal_01";
      break;
    case 1374:
      result = "player__cutscene_talk_normal_02";
      break;
    case 1375:
      result = "player__cutscene_talk_normal_03";
      break;
    case 1376:
      result = "player__cutscene_talk_stressed_01";
      break;
    case 1377:
      result = "player__cutscene_talk_stressed_02";
      break;
    case 1378:
      result = "player__cutscene_use_computer";
      break;
    case 1379:
      result = "player__danse_01";
      break;
    case 1380:
      result = "player__danse_02";
      break;
    case 1381:
      result = "player__danse_03";
      break;
    case 1382:
      result = "player__danse_04";
      break;
    case 1383:
      result = "player__dealer_dealing";
      break;
    case 1384:
      result = "player__dealer_idle";
      break;
    case 1385:
      result = "player__flinch_back";
      break;
    case 1386:
      result = "player__flinch_front_left";
      break;
    case 1387:
      result = "player__flinch_front_right";
      break;
    case 1388:
      result = "player__flinch_left";
      break;
    case 1389:
      result = "player__flinch_right";
      break;
    case 1390:
      result = "player__flip_the_bird";
      break;
    case 1391:
      result = "player__freefall_brake";
      break;
    case 1392:
      result = "player__freefall_brake_turn_left";
      break;
    case 1393:
      result = "player__freefall_brake_turn_right";
      break;
    case 1394:
      result = "player__freefall_dive";
      break;
    case 1395:
      result = "player__freefall_dive_turn_left";
      break;
    case 1396:
      result = "player__freefall_dive_turn_right";
      break;
    case 1397:
      result = "player__freefall_idle";
      break;
    case 1398:
      result = "player__freefall_idle_move_back";
      break;
    case 1399:
      result = "player__freefall_idle_move_front";
      break;
    case 1400:
      result = "player__freefall_idle_move_left";
      break;
    case 1401:
      result = "player__freefall_idle_move_right";
      break;
    case 1402:
      result = "player__freefall_idle_turn_left";
      break;
    case 1403:
      result = "player__freefall_idle_turn_right";
      break;
    case 1404:
      result = "player__freefall_jump_idle";
      break;
    case 1405:
      result = "player__freefall_parachute_idle";
      break;
    case 1406:
      result = "player__freefall_parachute_idle_fast";
      break;
    case 1407:
      result = "player__freefall_parachute_idle_slow";
      break;
    case 1408:
      result = "player__freefall_parachute_landing_to_idle";
      break;
    case 1409:
      result = "player__freefall_parachute_open";
      break;
    case 1410:
      result = "player__freefall_parachute_turn_left";
      break;
    case 1411:
      result = "player__freefall_parachute_turn_right";
      break;
    case 1412:
      result = "player__gambler_check";
      break;
    case 1413:
      result = "player__gambler_idle";
      break;
    case 1414:
      result = "player__gambler_lose";
      break;
    case 1415:
      result = "player__gambler_win";
      break;
    case 1416:
      result = "player__giving_object_in_hand";
      break;
    case 1417:
      result = "player__hangup_cellphone";
      break;
    case 1418:
      result = "player__happy_talk_01";
      break;
    case 1419:
      result = "player__happy_talk_02";
      break;
    case 1420:
      result = "player__happy_walk_01";
      break;
    case 1421:
      result = "player__happy_walk_02";
      break;
    case 1422:
      result = "player__idle";
      break;
    case 1423:
      result = "player__idle_02";
      break;
    case 1424:
      result = "player__idle_03";
      break;
    case 1425:
      result = "player__idle_1handed";
      break;
    case 1426:
      result = "player__idle_1handed_aim";
      break;
    case 1427:
      result = "player__idle_1handed_aim_crowd_push_front";
      break;
    case 1428:
      result = "player__idle_1handed_aim_player__idle_1handed_aim_down";
      break;
    case 1429:
      result = "player__idle_1handed_aim_player__idle_1handed_aim_left";
      break;
    case 1430:
      result = "player__idle_1handed_aim_player__idle_1handed_aim_right";
      break;
    case 1431:
      result = "player__idle_1handed_aim_player__idle_1handed_aim_up";
      break;
    case 1432:
      result = "player__idle_1handed_aim_recoil";
      break;
    case 1433:
      result = "player__idle_1handed_aim_recoil_handgun";
      break;
    case 1434:
      result = "player__idle_1handed_aim_recoil_pistol";
      break;
    case 1435:
      result = "player__idle_1handed_aim_recoil_revolver";
      break;
    case 1436:
      result = "player__idle_1handed_aim_recoil_smg";
      break;
    case 1437:
      result = "player__idle_1handed_aim_reload";
      break;
    case 1438:
      result = "player__idle_1handed_aim_reload_handgun";
      break;
    case 1439:
      result = "player__idle_1handed_aim_reload_left";
      break;
    case 1440:
      result = "player__idle_1handed_aim_reload_pistol";
      break;
    case 1441:
      result = "player__idle_1handed_aim_reload_revolver";
      break;
    case 1442:
      result = "player__idle_1handed_aim_reload_right";
      break;
    case 1443:
      result = "player__idle_1handed_aim_reload_smg";
      break;
    case 1444:
      result = "player__idle_1handed_flinch";
      break;
    case 1445:
      result = "player__idle_1handed_grenade";
      break;
    case 1446:
      result = "player__idle_1handed_grenade_down";
      break;
    case 1447:
      result = "player__idle_1handed_grenade_left";
      break;
    case 1448:
      result = "player__idle_1handed_grenade_right";
      break;
    case 1449:
      result = "player__idle_1handed_grenade_up";
      break;
    case 1450:
      result = "player__idle_1handed_raiseweapon";
      break;
    case 1451:
      result = "player__idle_1handed_raiseweapondown";
      break;
    case 1452:
      result = "player__idle_1handed_turn0";
      break;
    case 1453:
      result = "player__idle_1handed_turn_180_left";
      break;
    case 1454:
      result = "player__idle_1handed_turn_180_left_to_run";
      break;
    case 1455:
      result = "player__idle_1handed_turn_180_left_to_walk";
      break;
    case 1456:
      result = "player__idle_1handed_turn_180_right";
      break;
    case 1457:
      result = "player__idle_1handed_turn_180_right_to_run";
      break;
    case 1458:
      result = "player__idle_1handed_turn_180_right_to_walk";
      break;
    case 1459:
      result = "player__idle_1handed_turn_90_left";
      break;
    case 1460:
      result = "player__idle_1handed_turn_90_left_to_run";
      break;
    case 1461:
      result = "player__idle_1handed_turn_90_left_to_walk";
      break;
    case 1462:
      result = "player__idle_1handed_turn_90_right";
      break;
    case 1463:
      result = "player__idle_1handed_turn_90_right_to_run";
      break;
    case 1464:
      result = "player__idle_1handed_turn_90_right_to_walk";
      break;
    case 1465:
      result = "player__idle_2handed";
      break;
    case 1466:
      result = "player__idle_2handed_02";
      break;
    case 1467:
      result = "player__idle_2handed_aim";
      break;
    case 1468:
      result = "player__idle_2handed_aim_crowd_push_front";
      break;
    case 1469:
      result = "player__idle_2handed_aim_player__idle_2handed_aim_down";
      break;
    case 1470:
      result = "player__idle_2handed_aim_player__idle_2handed_aim_left";
      break;
    case 1471:
      result = "player__idle_2handed_aim_player__idle_2handed_aim_pose";
      break;
    case 1472:
      result = "player__idle_2handed_aim_player__idle_2handed_aim_right";
      break;
    case 1473:
      result = "player__idle_2handed_aim_player__idle_2handed_aim_up";
      break;
    case 1474:
      result = "player__idle_2handed_aim_recoil";
      break;
    case 1475:
      result = "player__idle_2handed_aim_reload";
      break;
    case 1476:
      result = "player__idle_2handed_auto_shotgun_recoil";
      break;
    case 1477:
      result = "player__idle_2handed_auto_shotgun_reload";
      break;
    case 1478:
      result = "player__idle_2handed_grenade";
      break;
    case 1479:
      result = "player__idle_2handed_grenade_down";
      break;
    case 1480:
      result = "player__idle_2handed_grenade_left";
      break;
    case 1481:
      result = "player__idle_2handed_grenade_right";
      break;
    case 1482:
      result = "player__idle_2handed_grenade_up";
      break;
    case 1483:
      result = "player__idle_2handed_noaim_crowd_push_front";
      break;
    case 1484:
      result = "player__idle_2handed_noaim_turn0";
      break;
    case 1485:
      result = "player__idle_2handed_noaim_turn_180_left";
      break;
    case 1486:
      result = "player__idle_2handed_noaim_turn_180_right";
      break;
    case 1487:
      result = "player__idle_2handed_noaim_turn_90_left";
      break;
    case 1488:
      result = "player__idle_2handed_noaim_turn_90_right";
      break;
    case 1489:
      result = "player__idle_2handed_raiseweapon";
      break;
    case 1490:
      result = "player__idle_2handed_raiseweapondown";
      break;
    case 1491:
      result = "player__idle_2handed_strafe";
      break;
    case 1492:
      result = "player__idle_2handed_strafe_player__idle_2handed_aim_down";
      break;
    case 1493:
      result = "player__idle_2handed_strafe_player__idle_2handed_aim_left";
      break;
    case 1494:
      result = "player__idle_2handed_strafe_player__idle_2handed_aim_right";
      break;
    case 1495:
      result = "player__idle_2handed_strafe_player__idle_2handed_aim_up";
      break;
    case 1496:
      result = "player__idle_2handed_turn0";
      break;
    case 1497:
      result = "player__idle_2handed_turn_180_left";
      break;
    case 1498:
      result = "player__idle_2handed_turn_180_right";
      break;
    case 1499:
      result = "player__idle_2handed_turn_90_left";
      break;
    case 1500:
      result = "player__idle_2handed_turn_90_right";
      break;
    case 1501:
      result = "player__idle_2m_fall_down";
      break;
    case 1502:
      result = "player__idle_2m_fall_down_Idle";
      break;
    case 1503:
      result = "player__idle_2m_fall_down_idle_30cm_start";
      break;
    case 1504:
      result = "player__idle_2m_fall_down_land";
      break;
    case 1505:
      result = "player__idle_alivefaceground_to_getup";
      break;
    case 1506:
      result = "player__idle_alivefaceground_to_getup_fast";
      break;
    case 1507:
      result = "player__idle_alivefacesky_to_getup";
      break;
    case 1508:
      result = "player__idle_alivefacesky_to_getup_180";
      break;
    case 1509:
      result = "player__idle_alivefacesky_to_getup_fast";
      break;
    case 1510:
      result = "player__idle_alivefacesky_to_getup_fast_180";
      break;
    case 1511:
      result = "player__idle_cellphone";
      break;
    case 1512:
      result = "player__idle_crowd_push_front";
      break;
    case 1513:
      result = "player__idle_dual";
      break;
    case 1514:
      result = "player__idle_dual_aim";
      break;
    case 1515:
      result = "player__idle_dual_aim_crowd_push_front";
      break;
    case 1516:
      result = "player__idle_dual_aim_player__idle_dual_aim_down";
      break;
    case 1517:
      result = "player__idle_dual_aim_player__idle_dual_aim_left";
      break;
    case 1518:
      result = "player__idle_dual_aim_player__idle_dual_aim_right";
      break;
    case 1519:
      result = "player__idle_dual_aim_player__idle_dual_aim_up";
      break;
    case 1520:
      result = "player__idle_dual_aim_recoil";
      break;
    case 1521:
      result = "player__idle_dual_aim_recoil_handgun";
      break;
    case 1522:
      result = "player__idle_dual_aim_recoil_pistol";
      break;
    case 1523:
      result = "player__idle_dual_aim_recoil_revolver";
      break;
    case 1524:
      result = "player__idle_dual_aim_recoil_smg";
      break;
    case 1525:
      result = "player__idle_dual_aim_reload";
      break;
    case 1526:
      result = "player__idle_dual_aim_reload_handgun";
      break;
    case 1527:
      result = "player__idle_dual_aim_reload_pistol";
      break;
    case 1528:
      result = "player__idle_dual_aim_reload_revolver";
      break;
    case 1529:
      result = "player__idle_dual_aim_reload_smg";
      break;
    case 1530:
      result = "player__idle_dual_flinch";
      break;
    case 1531:
      result = "player__idle_dual_grenade";
      break;
    case 1532:
      result = "player__idle_dual_grenade_down";
      break;
    case 1533:
      result = "player__idle_dual_grenade_left";
      break;
    case 1534:
      result = "player__idle_dual_grenade_right";
      break;
    case 1535:
      result = "player__idle_dual_grenade_up";
      break;
    case 1536:
      result = "player__idle_dual_raiseweapon";
      break;
    case 1537:
      result = "player__idle_dual_raiseweapondown";
      break;
    case 1538:
      result = "player__idle_dual_turn0";
      break;
    case 1539:
      result = "player__idle_dual_turn_180_left";
      break;
    case 1540:
      result = "player__idle_dual_turn_180_right";
      break;
    case 1541:
      result = "player__idle_dual_turn_90_left";
      break;
    case 1542:
      result = "player__idle_dual_turn_90_right";
      break;
    case 1543:
      result = "player__idle_flamethrower_aim_recoil";
      break;
    case 1544:
      result = "player__idle_flinch_down_to_deathfaceground";
      break;
    case 1545:
      result = "player__idle_flinch_down_to_deathfaceground_02";
      break;
    case 1546:
      result = "player__idle_flinch_down_to_deathfacesky";
      break;
    case 1547:
      result = "player__idle_flinch_down_to_deathfacesky_02";
      break;
    case 1548:
      result = "player__idle_grenade";
      break;
    case 1549:
      result = "player__idle_noaim_1handed_grenade";
      break;
    case 1550:
      result = "player__idle_noaim_1handed_grenade_down";
      break;
    case 1551:
      result = "player__idle_noaim_1handed_grenade_left";
      break;
    case 1552:
      result = "player__idle_noaim_1handed_grenade_right";
      break;
    case 1553:
      result = "player__idle_noaim_1handed_grenade_up";
      break;
    case 1554:
      result = "player__idle_noaim_2handed_grenade_down";
      break;
    case 1555:
      result = "player__idle_noaim_2handed_grenade_front";
      break;
    case 1556:
      result = "player__idle_noaim_2handed_grenade_left";
      break;
    case 1557:
      result = "player__idle_noaim_2handed_grenade_right";
      break;
    case 1558:
      result = "player__idle_noaim_2handed_grenade_up";
      break;
    case 1559:
      result = "player__idle_to_run";
      break;
    case 1560:
      result = "player__idle_to_run_1handed";
      break;
    case 1561:
      result = "player__idle_to_run_1handed_strafe_back";
      break;
    case 1562:
      result = "player__idle_to_run_1handed_strafe_back_left";
      break;
    case 1563:
      result = "player__idle_to_run_1handed_strafe_back_right";
      break;
    case 1564:
      result = "player__idle_to_run_1handed_strafe_left";
      break;
    case 1565:
      result = "player__idle_to_run_1handed_strafe_right";
      break;
    case 1566:
      result = "player__idle_to_run_2handed";
      break;
    case 1567:
      result = "player__idle_to_run_dual";
      break;
    case 1568:
      result = "player__idle_to_run_dual_strafe_back";
      break;
    case 1569:
      result = "player__idle_to_run_dual_strafe_back_left";
      break;
    case 1570:
      result = "player__idle_to_run_dual_strafe_back_right";
      break;
    case 1571:
      result = "player__idle_to_run_dual_strafe_left";
      break;
    case 1572:
      result = "player__idle_to_run_dual_strafe_right";
      break;
    case 1573:
      result = "player__idle_to_walk";
      break;
    case 1574:
      result = "player__idle_to_walk_1handed";
      break;
    case 1575:
      result = "player__idle_to_walk_1handed_strafe_back";
      break;
    case 1576:
      result = "player__idle_to_walk_1handed_strafe_left";
      break;
    case 1577:
      result = "player__idle_to_walk_1handed_strafe_right";
      break;
    case 1578:
      result = "player__idle_to_walk_2handed";
      break;
    case 1579:
      result = "player__idle_to_walk_dual";
      break;
    case 1580:
      result = "player__idle_to_walk_dual_strafe_back";
      break;
    case 1581:
      result = "player__idle_to_walk_dual_strafe_left";
      break;
    case 1582:
      result = "player__idle_to_walk_dual_strafe_right";
      break;
    case 1583:
      result = "player__idle_turn0";
      break;
    case 1584:
      result = "player__idle_turn180_left_to_run";
      break;
    case 1585:
      result = "player__idle_turn180_left_to_run_2handed";
      break;
    case 1586:
      result = "player__idle_turn180_left_to_walk";
      break;
    case 1587:
      result = "player__idle_turn180_left_to_walk_2handed";
      break;
    case 1588:
      result = "player__idle_turn180_right_to_run";
      break;
    case 1589:
      result = "player__idle_turn180_right_to_run_2handed";
      break;
    case 1590:
      result = "player__idle_turn180_right_to_walk";
      break;
    case 1591:
      result = "player__idle_turn180_right_to_walk_2handed";
      break;
    case 1592:
      result = "player__idle_turn90_left_to_run";
      break;
    case 1593:
      result = "player__idle_turn90_left_to_run_2handed";
      break;
    case 1594:
      result = "player__idle_turn90_left_to_walk";
      break;
    case 1595:
      result = "player__idle_turn90_left_to_walk_2handed";
      break;
    case 1596:
      result = "player__idle_turn90_right_to_run";
      break;
    case 1597:
      result = "player__idle_turn90_right_to_run_2handed";
      break;
    case 1598:
      result = "player__idle_turn90_right_to_walk";
      break;
    case 1599:
      result = "player__idle_turn90_right_to_walk_2handed";
      break;
    case 1600:
      result = "player__idle_turn_180_left";
      break;
    case 1601:
      result = "player__idle_turn_180_right";
      break;
    case 1602:
      result = "player__idle_turn_90_left";
      break;
    case 1603:
      result = "player__idle_turn_90_right";
      break;
    case 1604:
      result = "player__jetpack_1handed_aim";
      break;
    case 1605:
      result = "player__jetpack_1handed_aim_player__jetpack_1handed_aim_down";
      break;
    case 1606:
      result = "player__jetpack_1handed_aim_player__jetpack_1handed_aim_left";
      break;
    case 1607:
      result = "player__jetpack_1handed_aim_player__jetpack_1handed_aim_right";
      break;
    case 1608:
      result = "player__jetpack_1handed_aim_player__jetpack_1handed_aim_up";
      break;
    case 1609:
      result = "player__jetpack_1handed_aim_recoil_handgun";
      break;
    case 1610:
      result = "player__jetpack_1handed_aim_recoil_pistol";
      break;
    case 1611:
      result = "player__jetpack_1handed_aim_recoil_revolver";
      break;
    case 1612:
      result = "player__jetpack_1handed_aim_recoil_smg";
      break;
    case 1613:
      result = "player__jetpack_back";
      break;
    case 1614:
      result = "player__jetpack_dive_front";
      break;
    case 1615:
      result = "player__jetpack_dive_left";
      break;
    case 1616:
      result = "player__jetpack_dive_right";
      break;
    case 1617:
      result = "player__jetpack_down";
      break;
    case 1618:
      result = "player__jetpack_dual_aim";
      break;
    case 1619:
      result = "player__jetpack_dual_aim_player__jetpack_1handed_aim_down";
      break;
    case 1620:
      result = "player__jetpack_dual_aim_player__jetpack_1handed_aim_left";
      break;
    case 1621:
      result = "player__jetpack_dual_aim_player__jetpack_1handed_aim_right";
      break;
    case 1622:
      result = "player__jetpack_dual_aim_player__jetpack_1handed_aim_up";
      break;
    case 1623:
      result = "player__jetpack_dual_aim_recoil";
      break;
    case 1624:
      result = "player__jetpack_dual_aim_recoil_handgun";
      break;
    case 1625:
      result = "player__jetpack_dual_aim_recoil_pistol";
      break;
    case 1626:
      result = "player__jetpack_dual_aim_recoil_revolver";
      break;
    case 1627:
      result = "player__jetpack_dual_aim_recoil_smg";
      break;
    case 1628:
      result = "player__jetpack_fast";
      break;
    case 1629:
      result = "player__jetpack_front";
      break;
    case 1630:
      result = "player__jetpack_idle";
      break;
    case 1631:
      result = "player__jetpack_landing";
      break;
    case 1632:
      result = "player__jetpack_left";
      break;
    case 1633:
      result = "player__jetpack_right";
      break;
    case 1634:
      result = "player__jetpack_slow";
      break;
    case 1635:
      result = "player__jetpack_takeoff";
      break;
    case 1636:
      result = "player__jetpack_turn_left";
      break;
    case 1637:
      result = "player__jetpack_turn_right";
      break;
    case 1638:
      result = "player__jetpack_up";
      break;
    case 1639:
      result = "player__jogger_idle";
      break;
    case 1640:
      result = "player__jogger_run";
      break;
    case 1641:
      result = "player__melee_alivefaceground_to_getup";
      break;
    case 1642:
      result = "player__melee_alivefaceground_to_getup_fast";
      break;
    case 1643:
      result = "player__melee_alivefacesky_to_getup";
      break;
    case 1644:
      result = "player__melee_alivefacesky_to_getup_fast";
      break;
    case 1645:
      result = "player__melee_attack01_bat";
      break;
    case 1646:
      result = "player__melee_attack01_return_bat";
      break;
    case 1647:
      result = "player__melee_attack02_bat";
      break;
    case 1648:
      result = "player__melee_attack_01_bat";
      break;
    case 1649:
      result = "player__melee_attack_01_return_bat";
      break;
    case 1650:
      result = "player__melee_attack_02_bat";
      break;
    case 1651:
      result = "player__melee_attack_flyingroundkick";
      break;
    case 1652:
      result = "player__melee_attack_hook_down_left";
      break;
    case 1653:
      result = "player__melee_attack_hook_down_right";
      break;
    case 1654:
      result = "player__melee_attack_hook_up_left";
      break;
    case 1655:
      result = "player__melee_attack_hook_up_right";
      break;
    case 1656:
      result = "player__melee_attack_jab_down_left";
      break;
    case 1657:
      result = "player__melee_attack_jab_down_right";
      break;
    case 1658:
      result = "player__melee_attack_jab_up_left";
      break;
    case 1659:
      result = "player__melee_attack_jab_up_right";
      break;
    case 1660:
      result = "player__melee_attack_kick_left";
      break;
    case 1661:
      result = "player__melee_attack_kick_right";
      break;
    case 1662:
      result = "player__melee_attack_kneekick_left";
      break;
    case 1663:
      result = "player__melee_attack_kneekick_left_run";
      break;
    case 1664:
      result = "player__melee_attack_kneekick_right";
      break;
    case 1665:
      result = "player__melee_attack_roundhookpunch";
      break;
    case 1666:
      result = "player__melee_attack_roundkick_left";
      break;
    case 1667:
      result = "player__melee_attack_sidekick_right";
      break;
    case 1668:
      result = "player__melee_attack_supermanjab";
      break;
    case 1669:
      result = "player__melee_attack_supermanpunch";
      break;
    case 1670:
      result = "player__melee_attack_supermanpunch_run";
      break;
    case 1671:
      result = "player__melee_attack_uppercut_down";
      break;
    case 1672:
      result = "player__melee_attack_uppercut_up";
      break;
    case 1673:
      result = "player__melee_block";
      break;
    case 1674:
      result = "player__melee_block_down_left";
      break;
    case 1675:
      result = "player__melee_block_down_right";
      break;
    case 1676:
      result = "player__melee_block_legkick";
      break;
    case 1677:
      result = "player__melee_block_player__melee_block_down_left";
      break;
    case 1678:
      result = "player__melee_block_player__melee_block_down_left_right";
      break;
    case 1679:
      result = "player__melee_block_player__melee_block_down_right";
      break;
    case 1680:
      result = "player__melee_block_player__melee_block_up_left";
      break;
    case 1681:
      result = "player__melee_block_player__melee_block_up_left_right";
      break;
    case 1682:
      result = "player__melee_block_player__melee_block_up_right";
      break;
    case 1683:
      result = "player__melee_block_up_left";
      break;
    case 1684:
      result = "player__melee_block_up_right";
      break;
    case 1685:
      result = "player__melee_deathfaceground_flinch_back";
      break;
    case 1686:
      result = "player__melee_deathfaceground_flinch_front";
      break;
    case 1687:
      result = "player__melee_deathfaceground_flinch_left";
      break;
    case 1688:
      result = "player__melee_deathfaceground_flinch_right";
      break;
    case 1689:
      result = "player__melee_deathfaceground_idle";
      break;
    case 1690:
      result = "player__melee_deathfacesky_flinch_back";
      break;
    case 1691:
      result = "player__melee_deathfacesky_flinch_front";
      break;
    case 1692:
      result = "player__melee_deathfacesky_flinch_left";
      break;
    case 1693:
      result = "player__melee_deathfacesky_flinch_right";
      break;
    case 1694:
      result = "player__melee_deathfacesky_idle";
      break;
    case 1695:
      result = "player__melee_deathfacesky_idle_02";
      break;
    case 1696:
      result = "player__melee_downattack_bat";
      break;
    case 1697:
      result = "player__melee_flinch_down_to_deathfaceground";
      break;
    case 1698:
      result = "player__melee_flinch_down_to_deathfaceground_02";
      break;
    case 1699:
      result = "player__melee_flinch_down_to_deathfacesky";
      break;
    case 1700:
      result = "player__melee_flinch_down_to_deathfacesky_02";
      break;
    case 1701:
      result = "player__melee_flinch_flyingroundkick";
      break;
    case 1702:
      result = "player__melee_flinch_hook_down_left";
      break;
    case 1703:
      result = "player__melee_flinch_hook_down_right";
      break;
    case 1704:
      result = "player__melee_flinch_hook_up_left";
      break;
    case 1705:
      result = "player__melee_flinch_hook_up_right";
      break;
    case 1706:
      result = "player__melee_flinch_jab_down_left";
      break;
    case 1707:
      result = "player__melee_flinch_jab_down_right";
      break;
    case 1708:
      result = "player__melee_flinch_jab_up_left";
      break;
    case 1709:
      result = "player__melee_flinch_jab_up_right";
      break;
    case 1710:
      result = "player__melee_flinch_kick_left";
      break;
    case 1711:
      result = "player__melee_flinch_kick_right";
      break;
    case 1712:
      result = "player__melee_flinch_kneekick_left";
      break;
    case 1713:
      result = "player__melee_flinch_kneekick_right";
      break;
    case 1714:
      result = "player__melee_flinch_roundhookpunch";
      break;
    case 1715:
      result = "player__melee_flinch_roundkick_left";
      break;
    case 1716:
      result = "player__melee_flinch_sidekick_right";
      break;
    case 1717:
      result = "player__melee_flinch_superman_jab";
      break;
    case 1718:
      result = "player__melee_flinch_supermanpunch";
      break;
    case 1719:
      result = "player__melee_flinch_up_to_deathfaceground";
      break;
    case 1720:
      result = "player__melee_flinch_up_to_deathfacesky";
      break;
    case 1721:
      result = "player__melee_flinch_uppercut_down";
      break;
    case 1722:
      result = "player__melee_flinch_uppercut_up";
      break;
    case 1723:
      result = "player__melee_ground_attack_ground_pounch";
      break;
    case 1724:
      result = "player__melee_ground_attack_kick_stump_head";
      break;
    case 1725:
      result = "player__melee_ground_attack_soccer_kick";
      break;
    case 1726:
      result = "player__melee_heavyattack_bat";
      break;
    case 1727:
      result = "player__melee_idle";
      break;
    case 1728:
      result = "player__melee_idle_bat";
      break;
    case 1729:
      result = "player__melee_idle_bat_grenade";
      break;
    case 1730:
      result = "player__melee_idle_grenade";
      break;
    case 1731:
      result = "player__melee_idle_to_stunt";
      break;
    case 1732:
      result = "player__melee_idle_to_stunt_high";
      break;
    case 1733:
      result = "player__melee_idle_turn_180_left";
      break;
    case 1734:
      result = "player__melee_idle_turn_180_right";
      break;
    case 1735:
      result = "player__melee_idle_turn_90_left";
      break;
    case 1736:
      result = "player__melee_idle_turn_90_right";
      break;
    case 1737:
      result = "player__melee_stunt_flinch";
      break;
    case 1738:
      result = "player__melee_stunt_high_flinch";
      break;
    case 1739:
      result = "player__melee_stunt_high_idle";
      break;
    case 1740:
      result = "player__melee_stunt_high_to_melee_idle";
      break;
    case 1741:
      result = "player__melee_stunt_idle";
      break;
    case 1742:
      result = "player__melee_stunt_to_deathfaceground";
      break;
    case 1743:
      result = "player__melee_stunt_to_deathfacesky";
      break;
    case 1744:
      result = "player__melee_stunt_to_melee_idle";
      break;
    case 1745:
      result = "player__melee_stunt_walk";
      break;
    case 1746:
      result = "player__melee_walk_strafe_back";
      break;
    case 1747:
      result = "player__melee_walk_strafe_back_bat";
      break;
    case 1748:
      result = "player__melee_walk_strafe_back_left";
      break;
    case 1749:
      result = "player__melee_walk_strafe_back_left_bat";
      break;
    case 1750:
      result = "player__melee_walk_strafe_back_right";
      break;
    case 1751:
      result = "player__melee_walk_strafe_back_right_bat";
      break;
    case 1752:
      result = "player__melee_walk_strafe_bat_grenade";
      break;
    case 1753:
      result = "player__melee_walk_strafe_front";
      break;
    case 1754:
      result = "player__melee_walk_strafe_front_bat";
      break;
    case 1755:
      result = "player__melee_walk_strafe_front_left";
      break;
    case 1756:
      result = "player__melee_walk_strafe_front_left_bat";
      break;
    case 1757:
      result = "player__melee_walk_strafe_front_right";
      break;
    case 1758:
      result = "player__melee_walk_strafe_front_right_bat";
      break;
    case 1759:
      result = "player__melee_walk_strafe_grenade";
      break;
    case 1760:
      result = "player__melee_walk_strafe_left";
      break;
    case 1761:
      result = "player__melee_walk_strafe_left_bat";
      break;
    case 1762:
      result = "player__melee_walk_strafe_right";
      break;
    case 1763:
      result = "player__melee_walk_strafe_right_bat";
      break;
    case 1764:
      result = "player__moto_aim";
      break;
    case 1765:
      result = "player__moto_aim_player__moto_aim_back_backright";
      break;
    case 1766:
      result = "player__moto_aim_player__moto_aim_back_left";
      break;
    case 1767:
      result = "player__moto_aim_player__moto_aim_back_right";
      break;
    case 1768:
      result = "player__moto_aim_player__moto_aim_front";
      break;
    case 1769:
      result = "player__moto_aim_player__moto_aim_front_left";
      break;
    case 1770:
      result = "player__moto_aim_player__moto_aim_front_right";
      break;
    case 1771:
      result = "player__moto_aim_player__moto_aim_left";
      break;
    case 1772:
      result = "player__moto_aim_player__moto_aim_right";
      break;
    case 1773:
      result = "player__moto_atv_aim";
      break;
    case 1774:
      result = "player__moto_atv_aim_player__moto_atv_aim_back_backright";
      break;
    case 1775:
      result = "player__moto_atv_aim_player__moto_atv_aim_back_left";
      break;
    case 1776:
      result = "player__moto_atv_aim_player__moto_atv_aim_back_right";
      break;
    case 1777:
      result = "player__moto_atv_aim_player__moto_atv_aim_front";
      break;
    case 1778:
      result = "player__moto_atv_aim_player__moto_atv_aim_front_left";
      break;
    case 1779:
      result = "player__moto_atv_aim_player__moto_atv_aim_front_right";
      break;
    case 1780:
      result = "player__moto_atv_aim_player__moto_atv_aim_left";
      break;
    case 1781:
      result = "player__moto_atv_aim_player__moto_atv_aim_right";
      break;
    case 1782:
      result = "player__moto_atv_fast";
      break;
    case 1783:
      result = "player__moto_atv_left";
      break;
    case 1784:
      result = "player__moto_atv_recoil";
      break;
    case 1785:
      result = "player__moto_atv_reverse";
      break;
    case 1786:
      result = "player__moto_atv_right";
      break;
    case 1787:
      result = "player__moto_atv_seated_idle";
      break;
    case 1788:
      result = "player__moto_atv_stand_idle";
      break;
    case 1789:
      result = "player__moto_atv_wheelie_back";
      break;
    case 1790:
      result = "player__moto_atv_wheelie_front";
      break;
    case 1791:
      result = "player__moto_chooper_aim";
      break;
    case 1792:
      result = "player__moto_chooper_aim_player__moto_chooper_aim_back_backright";
      break;
    case 1793:
      result = "player__moto_chooper_aim_player__moto_chooper_aim_back_left";
      break;
    case 1794:
      result = "player__moto_chooper_aim_player__moto_chooper_aim_back_right";
      break;
    case 1795:
      result = "player__moto_chooper_aim_player__moto_chooper_aim_front";
      break;
    case 1796:
      result = "player__moto_chooper_aim_player__moto_chooper_aim_front_left";
      break;
    case 1797:
      result = "player__moto_chooper_aim_player__moto_chooper_aim_front_right";
      break;
    case 1798:
      result = "player__moto_chooper_aim_player__moto_chooper_aim_left";
      break;
    case 1799:
      result = "player__moto_chooper_aim_player__moto_chooper_aim_right";
      break;
    case 1800:
      result = "player__moto_chooper_eject";
      break;
    case 1801:
      result = "player__moto_chooper_fast";
      break;
    case 1802:
      result = "player__moto_chooper_left";
      break;
    case 1803:
      result = "player__moto_chooper_mount_left";
      break;
    case 1804:
      result = "player__moto_chooper_mount_right";
      break;
    case 1805:
      result = "player__moto_chooper_recoil";
      break;
    case 1806:
      result = "player__moto_chooper_recoil_handgun";
      break;
    case 1807:
      result = "player__moto_chooper_recoil_pistol";
      break;
    case 1808:
      result = "player__moto_chooper_recoil_revolver";
      break;
    case 1809:
      result = "player__moto_chooper_recoil_smg";
      break;
    case 1810:
      result = "player__moto_chooper_reverse";
      break;
    case 1811:
      result = "player__moto_chooper_right";
      break;
    case 1812:
      result = "player__moto_chooper_seated_idle";
      break;
    case 1813:
      result = "player__moto_chooper_stand_idle";
      break;
    case 1814:
      result = "player__moto_chooper_stand_idle_poses";
      break;
    case 1815:
      result = "player__moto_chooper_stand_idle_poses_player__moto_chooper_stand_idle_front";
      break;
    case 1816:
      result = "player__moto_chooper_stand_idle_poses_player__moto_chooper_stand_idle_left";
      break;
    case 1817:
      result = "player__moto_chooper_stand_idle_poses_player__moto_chooper_stand_idle_neutral";
      break;
    case 1818:
      result = "player__moto_chooper_stand_idle_poses_player__moto_chooper_stand_idle_right";
      break;
    case 1819:
      result = "player__moto_chooper_throw_driver_out_left";
      break;
    case 1820:
      result = "player__moto_chooper_throw_driver_out_right";
      break;
    case 1821:
      result = "player__moto_chooper_thrown_out_left";
      break;
    case 1822:
      result = "player__moto_chooper_thrown_out_right";
      break;
    case 1823:
      result = "player__moto_chooper_unmount_left";
      break;
    case 1824:
      result = "player__moto_chooper_unmount_right";
      break;
    case 1825:
      result = "player__moto_chooper_wheelie_back";
      break;
    case 1826:
      result = "player__moto_chooper_wheelie_front";
      break;
    case 1827:
      result = "player__moto_collision";
      break;
    case 1828:
      result = "player__moto_dirtbike_aim";
      break;
    case 1829:
      result = "player__moto_dirtbike_aim_player__moto_dirt_aim_back_backright";
      break;
    case 1830:
      result = "player__moto_dirtbike_aim_player__moto_dirt_aim_back_left";
      break;
    case 1831:
      result = "player__moto_dirtbike_aim_player__moto_dirt_aim_back_right";
      break;
    case 1832:
      result = "player__moto_dirtbike_aim_player__moto_dirt_aim_front";
      break;
    case 1833:
      result = "player__moto_dirtbike_aim_player__moto_dirt_aim_front_left";
      break;
    case 1834:
      result = "player__moto_dirtbike_aim_player__moto_dirt_aim_front_right";
      break;
    case 1835:
      result = "player__moto_dirtbike_aim_player__moto_dirt_aim_left";
      break;
    case 1836:
      result = "player__moto_dirtbike_aim_player__moto_dirt_aim_right";
      break;
    case 1837:
      result = "player__moto_dirtbike_eject";
      break;
    case 1838:
      result = "player__moto_dirtbike_fast";
      break;
    case 1839:
      result = "player__moto_dirtbike_left";
      break;
    case 1840:
      result = "player__moto_dirtbike_left_half";
      break;
    case 1841:
      result = "player__moto_dirtbike_mount_left";
      break;
    case 1842:
      result = "player__moto_dirtbike_mount_right";
      break;
    case 1843:
      result = "player__moto_dirtbike_recoil";
      break;
    case 1844:
      result = "player__moto_dirtbike_recoil_handgun";
      break;
    case 1845:
      result = "player__moto_dirtbike_recoil_pistol";
      break;
    case 1846:
      result = "player__moto_dirtbike_recoil_revolver";
      break;
    case 1847:
      result = "player__moto_dirtbike_recoil_smg";
      break;
    case 1848:
      result = "player__moto_dirtbike_reverse";
      break;
    case 1849:
      result = "player__moto_dirtbike_right";
      break;
    case 1850:
      result = "player__moto_dirtbike_right_half";
      break;
    case 1851:
      result = "player__moto_dirtbike_seated_idle";
      break;
    case 1852:
      result = "player__moto_dirtbike_stand_idle";
      break;
    case 1853:
      result = "player__moto_dirtbike_throw_driver_out_left";
      break;
    case 1854:
      result = "player__moto_dirtbike_throw_driver_out_right";
      break;
    case 1855:
      result = "player__moto_dirtbike_thrown_out_left";
      break;
    case 1856:
      result = "player__moto_dirtbike_thrown_out_right";
      break;
    case 1857:
      result = "player__moto_dirtbike_unmount_left";
      break;
    case 1858:
      result = "player__moto_dirtbike_unmount_right";
      break;
    case 1859:
      result = "player__moto_dirtbike_wheelie_back";
      break;
    case 1860:
      result = "player__moto_dirtbike_wheelie_front";
      break;
    case 1861:
      result = "player__moto_eject";
      break;
    case 1862:
      result = "player__moto_fast";
      break;
    case 1863:
      result = "player__moto_idle";
      break;
    case 1864:
      result = "player__moto_left";
      break;
    case 1865:
      result = "player__moto_monster_aim";
      break;
    case 1866:
      result = "player__moto_monster_aim_player__moto_chooper_aim_back_backright";
      break;
    case 1867:
      result = "player__moto_monster_aim_player__moto_chooper_aim_back_left";
      break;
    case 1868:
      result = "player__moto_monster_aim_player__moto_chooper_aim_back_right";
      break;
    case 1869:
      result = "player__moto_monster_aim_player__moto_chooper_aim_front";
      break;
    case 1870:
      result = "player__moto_monster_aim_player__moto_chooper_aim_front_left";
      break;
    case 1871:
      result = "player__moto_monster_aim_player__moto_chooper_aim_front_right";
      break;
    case 1872:
      result = "player__moto_monster_aim_player__moto_chooper_aim_left";
      break;
    case 1873:
      result = "player__moto_monster_aim_player__moto_chooper_aim_right";
      break;
    case 1874:
      result = "player__moto_monster_fast";
      break;
    case 1875:
      result = "player__moto_monster_left";
      break;
    case 1876:
      result = "player__moto_monster_recoil";
      break;
    case 1877:
      result = "player__moto_monster_reverse";
      break;
    case 1878:
      result = "player__moto_monster_right";
      break;
    case 1879:
      result = "player__moto_monster_seated_idle";
      break;
    case 1880:
      result = "player__moto_monster_stand_idle";
      break;
    case 1881:
      result = "player__moto_monster_wheelie_back";
      break;
    case 1882:
      result = "player__moto_monster_wheelie_front";
      break;
    case 1883:
      result = "player__moto_mount_left";
      break;
    case 1884:
      result = "player__moto_mount_right";
      break;
    case 1885:
      result = "player__moto_passenger_aim";
      break;
    case 1886:
      result = "player__moto_passenger_aim_player__moto_passenger_aim_back_backright";
      break;
    case 1887:
      result = "player__moto_passenger_aim_player__moto_passenger_aim_back_left";
      break;
    case 1888:
      result = "player__moto_passenger_aim_player__moto_passenger_aim_back_right";
      break;
    case 1889:
      result = "player__moto_passenger_aim_player__moto_passenger_aim_front";
      break;
    case 1890:
      result = "player__moto_passenger_aim_player__moto_passenger_aim_front_left";
      break;
    case 1891:
      result = "player__moto_passenger_aim_player__moto_passenger_aim_front_right";
      break;
    case 1892:
      result = "player__moto_passenger_aim_player__moto_passenger_aim_left";
      break;
    case 1893:
      result = "player__moto_passenger_aim_player__moto_passenger_aim_right";
      break;
    case 1894:
      result = "player__moto_passenger_fast";
      break;
    case 1895:
      result = "player__moto_passenger_left";
      break;
    case 1896:
      result = "player__moto_passenger_poses";
      break;
    case 1897:
      result = "player__moto_passenger_poses_player__moto_passenger_aim_back_backright";
      break;
    case 1898:
      result = "player__moto_passenger_poses_player__moto_passenger_aim_back_left";
      break;
    case 1899:
      result = "player__moto_passenger_poses_player__moto_passenger_aim_back_right";
      break;
    case 1900:
      result = "player__moto_passenger_poses_player__moto_passenger_aim_front";
      break;
    case 1901:
      result = "player__moto_passenger_poses_player__moto_passenger_aim_front_left";
      break;
    case 1902:
      result = "player__moto_passenger_poses_player__moto_passenger_aim_front_right";
      break;
    case 1903:
      result = "player__moto_passenger_poses_player__moto_passenger_aim_left";
      break;
    case 1904:
      result = "player__moto_passenger_poses_player__moto_passenger_aim_right";
      break;
    case 1905:
      result = "player__moto_passenger_poses_player__moto_passenger_base_pose";
      break;
    case 1906:
      result = "player__moto_passenger_poses_player__moto_passenger_fast";
      break;
    case 1907:
      result = "player__moto_passenger_poses_player__moto_passenger_left";
      break;
    case 1908:
      result = "player__moto_passenger_poses_player__moto_passenger_right";
      break;
    case 1909:
      result = "player__moto_passenger_poses_player__moto_passenger_seated_idle";
      break;
    case 1910:
      result = "player__moto_passenger_poses_player__moto_passenger_wheelie";
      break;
    case 1911:
      result = "player__moto_passenger_poses_player__moto_passenger_wheelie_back";
      break;
    case 1912:
      result = "player__moto_passenger_poses_player__moto_passenger_wheelie_front";
      break;
    case 1913:
      result = "player__moto_passenger_recoil";
      break;
    case 1914:
      result = "player__moto_passenger_right";
      break;
    case 1915:
      result = "player__moto_passenger_seated_idle";
      break;
    case 1916:
      result = "player__moto_passenger_wheelie_back";
      break;
    case 1917:
      result = "player__moto_passenger_wheelie_front";
      break;
    case 1918:
      result = "player__moto_pickup";
      break;
    case 1919:
      result = "player__moto_poses";
      break;
    case 1920:
      result = "player__moto_poses_player__moto_aim_back_backright";
      break;
    case 1921:
      result = "player__moto_poses_player__moto_aim_back_left";
      break;
    case 1922:
      result = "player__moto_poses_player__moto_aim_back_right";
      break;
    case 1923:
      result = "player__moto_poses_player__moto_aim_front";
      break;
    case 1924:
      result = "player__moto_poses_player__moto_aim_front_left";
      break;
    case 1925:
      result = "player__moto_poses_player__moto_aim_front_right";
      break;
    case 1926:
      result = "player__moto_poses_player__moto_aim_left";
      break;
    case 1927:
      result = "player__moto_poses_player__moto_aim_right";
      break;
    case 1928:
      result = "player__moto_poses_player__moto_base_pose";
      break;
    case 1929:
      result = "player__moto_poses_player__moto_fast";
      break;
    case 1930:
      result = "player__moto_poses_player__moto_left";
      break;
    case 1931:
      result = "player__moto_poses_player__moto_right";
      break;
    case 1932:
      result = "player__moto_poses_player__moto_wheelie";
      break;
    case 1933:
      result = "player__moto_poses_player__moto_wheelie_back";
      break;
    case 1934:
      result = "player__moto_poses_player__moto_wheelie_front";
      break;
    case 1935:
      result = "player__moto_racer_aim";
      break;
    case 1936:
      result = "player__moto_racer_aim_player__moto_racer_aim_back_backright";
      break;
    case 1937:
      result = "player__moto_racer_aim_player__moto_racer_aim_back_left";
      break;
    case 1938:
      result = "player__moto_racer_aim_player__moto_racer_aim_back_right";
      break;
    case 1939:
      result = "player__moto_racer_aim_player__moto_racer_aim_front";
      break;
    case 1940:
      result = "player__moto_racer_aim_player__moto_racer_aim_front_left";
      break;
    case 1941:
      result = "player__moto_racer_aim_player__moto_racer_aim_front_right";
      break;
    case 1942:
      result = "player__moto_racer_aim_player__moto_racer_aim_left";
      break;
    case 1943:
      result = "player__moto_racer_aim_player__moto_racer_aim_right";
      break;
    case 1944:
      result = "player__moto_racer_eject";
      break;
    case 1945:
      result = "player__moto_racer_fast";
      break;
    case 1946:
      result = "player__moto_racer_left";
      break;
    case 1947:
      result = "player__moto_racer_mount_left";
      break;
    case 1948:
      result = "player__moto_racer_mount_right";
      break;
    case 1949:
      result = "player__moto_racer_recoil";
      break;
    case 1950:
      result = "player__moto_racer_recoil_handgun";
      break;
    case 1951:
      result = "player__moto_racer_recoil_pistol";
      break;
    case 1952:
      result = "player__moto_racer_recoil_revolver";
      break;
    case 1953:
      result = "player__moto_racer_recoil_smg";
      break;
    case 1954:
      result = "player__moto_racer_reverse";
      break;
    case 1955:
      result = "player__moto_racer_right";
      break;
    case 1956:
      result = "player__moto_racer_seated_idle";
      break;
    case 1957:
      result = "player__moto_racer_stand_idle";
      break;
    case 1958:
      result = "player__moto_racer_stand_idle_poses";
      break;
    case 1959:
      result = "player__moto_racer_stand_idle_poses_player__moto_racer_stand_idle_front";
      break;
    case 1960:
      result = "player__moto_racer_stand_idle_poses_player__moto_racer_stand_idle_left";
      break;
    case 1961:
      result = "player__moto_racer_stand_idle_poses_player__moto_racer_stand_idle_neutral";
      break;
    case 1962:
      result = "player__moto_racer_stand_idle_poses_player__moto_racer_stand_idle_right";
      break;
    case 1963:
      result = "player__moto_racer_throw_driver_out_left";
      break;
    case 1964:
      result = "player__moto_racer_throw_driver_out_right";
      break;
    case 1965:
      result = "player__moto_racer_thrown_out_left";
      break;
    case 1966:
      result = "player__moto_racer_thrown_out_right";
      break;
    case 1967:
      result = "player__moto_racer_unmount_left";
      break;
    case 1968:
      result = "player__moto_racer_unmount_right";
      break;
    case 1969:
      result = "player__moto_racer_wheelie_back";
      break;
    case 1970:
      result = "player__moto_racer_wheelie_front";
      break;
    case 1971:
      result = "player__moto_recoil";
      break;
    case 1972:
      result = "player__moto_reverse";
      break;
    case 1973:
      result = "player__moto_right";
      break;
    case 1974:
      result = "player__moto_scooter_aim";
      break;
    case 1975:
      result = "player__moto_scooter_aim_player__moto_scooter_aim_back_backright";
      break;
    case 1976:
      result = "player__moto_scooter_aim_player__moto_scooter_aim_back_left";
      break;
    case 1977:
      result = "player__moto_scooter_aim_player__moto_scooter_aim_back_right";
      break;
    case 1978:
      result = "player__moto_scooter_aim_player__moto_scooter_aim_front";
      break;
    case 1979:
      result = "player__moto_scooter_aim_player__moto_scooter_aim_front_left";
      break;
    case 1980:
      result = "player__moto_scooter_aim_player__moto_scooter_aim_front_right";
      break;
    case 1981:
      result = "player__moto_scooter_aim_player__moto_scooter_aim_left";
      break;
    case 1982:
      result = "player__moto_scooter_aim_player__moto_scooter_aim_right";
      break;
    case 1983:
      result = "player__moto_scooter_eject";
      break;
    case 1984:
      result = "player__moto_scooter_fast";
      break;
    case 1985:
      result = "player__moto_scooter_left";
      break;
    case 1986:
      result = "player__moto_scooter_mount_left";
      break;
    case 1987:
      result = "player__moto_scooter_mount_right";
      break;
    case 1988:
      result = "player__moto_scooter_recoil";
      break;
    case 1989:
      result = "player__moto_scooter_recoil_handgun";
      break;
    case 1990:
      result = "player__moto_scooter_recoil_pistol";
      break;
    case 1991:
      result = "player__moto_scooter_recoil_revolver";
      break;
    case 1992:
      result = "player__moto_scooter_recoil_smg";
      break;
    case 1993:
      result = "player__moto_scooter_reverse";
      break;
    case 1994:
      result = "player__moto_scooter_right";
      break;
    case 1995:
      result = "player__moto_scooter_seated_idle";
      break;
    case 1996:
      result = "player__moto_scooter_stand_idle";
      break;
    case 1997:
      result = "player__moto_scooter_stand_idle_poses";
      break;
    case 1998:
      result = "player__moto_scooter_stand_idle_poses_player__moto_scooter_stand_idle_front";
      break;
    case 1999:
      result = "player__moto_scooter_stand_idle_poses_player__moto_scooter_stand_idle_left";
      break;
    case 2000:
      result = "player__moto_scooter_stand_idle_poses_player__moto_scooter_stand_idle_neutral";
      break;
    case 2001:
      result = "player__moto_scooter_stand_idle_poses_player__moto_scooter_stand_idle_right";
      break;
    case 2002:
      result = "player__moto_scooter_throw_driver_out_left";
      break;
    case 2003:
      result = "player__moto_scooter_throw_driver_out_right";
      break;
    case 2004:
      result = "player__moto_scooter_thrown_out_left";
      break;
    case 2005:
      result = "player__moto_scooter_thrown_out_right";
      break;
    case 2006:
      result = "player__moto_scooter_unmount_left";
      break;
    case 2007:
      result = "player__moto_scooter_unmount_right";
      break;
    case 2008:
      result = "player__moto_scooter_wheelie_back";
      break;
    case 2009:
      result = "player__moto_scooter_wheelie_front";
      break;
    case 2010:
      result = "player__moto_seated_idle";
      break;
    case 2011:
      result = "player__moto_stand_idle";
      break;
    case 2012:
      result = "player__moto_throw_driver_out_left";
      break;
    case 2013:
      result = "player__moto_throw_driver_out_right";
      break;
    case 2014:
      result = "player__moto_thrown_out_left";
      break;
    case 2015:
      result = "player__moto_thrown_out_right";
      break;
    case 2016:
      result = "player__moto_unmount_left";
      break;
    case 2017:
      result = "player__moto_unmount_right";
      break;
    case 2018:
      result = "player__moto_wheelie_back";
      break;
    case 2019:
      result = "player__moto_wheelie_front";
      break;
    case 2020:
      result = "player__neutral_cellphone_talk_01";
      break;
    case 2021:
      result = "player__neutral_cellphone_talk_02";
      break;
    case 2022:
      result = "player__neutral_cellphone_walk_01";
      break;
    case 2023:
      result = "player__neutral_talk_01";
      break;
    case 2024:
      result = "player__neutral_talk_02";
      break;
    case 2025:
      result = "player__neutral_walk_01";
      break;
    case 2026:
      result = "player__neutral_walk_02";
      break;
    case 2027:
      result = "player__panic_run";
      break;
    case 2028:
      result = "player__panic_run_b";
      break;
    case 2029:
      result = "player__panic_run_c";
      break;
    case 2030:
      result = "player__pole_danse_01";
      break;
    case 2031:
      result = "player__pole_danse_02";
      break;
    case 2032:
      result = "player__pole_danse_03";
      break;
    case 2033:
      result = "player__pole_danse_04";
      break;
    case 2034:
      result = "player__prone_flinch_01";
      break;
    case 2035:
      result = "player__prone_flinch_02";
      break;
    case 2036:
      result = "player__prone_from_idle";
      break;
    case 2037:
      result = "player__prone_idle_01";
      break;
    case 2038:
      result = "player__prone_idle_02";
      break;
    case 2039:
      result = "player__prone_to_deathfaceground";
      break;
    case 2040:
      result = "player__prone_to_deathfacesky";
      break;
    case 2041:
      result = "player__prone_to_idle";
      break;
    case 2042:
      result = "player__racer_girl_starts_race";
      break;
    case 2043:
      result = "player__run_1handed";
      break;
    case 2044:
      result = "player__run_1handed_aim";
      break;
    case 2045:
      result = "player__run_1handed_aim_crowd_push_left";
      break;
    case 2046:
      result = "player__run_1handed_aim_crowd_push_right";
      break;
    case 2047:
      result = "player__run_1handed_aim_player__run_1handed_aim_down";
      break;
    case 2048:
      result = "player__run_1handed_aim_player__run_1handed_aim_left";
      break;
    case 2049:
      result = "player__run_1handed_aim_player__run_1handed_aim_right";
      break;
    case 2050:
      result = "player__run_1handed_aim_player__run_1handed_aim_up";
      break;
    case 2051:
      result = "player__run_1handed_aim_player__run_1handed_strafe_aim_down";
      break;
    case 2052:
      result = "player__run_1handed_aim_player__run_1handed_strafe_aim_left";
      break;
    case 2053:
      result = "player__run_1handed_aim_player__run_1handed_strafe_aim_right";
      break;
    case 2054:
      result = "player__run_1handed_aim_player__run_1handed_strafe_aim_up";
      break;
    case 2055:
      result = "player__run_1handed_aim_recoil";
      break;
    case 2056:
      result = "player__run_1handed_aim_recoil_handgun";
      break;
    case 2057:
      result = "player__run_1handed_aim_recoil_pistol";
      break;
    case 2058:
      result = "player__run_1handed_aim_recoil_revolver";
      break;
    case 2059:
      result = "player__run_1handed_aim_recoil_smg";
      break;
    case 2060:
      result = "player__run_1handed_aim_reload";
      break;
    case 2061:
      result = "player__run_1handed_aim_reload_handgun";
      break;
    case 2062:
      result = "player__run_1handed_aim_reload_left";
      break;
    case 2063:
      result = "player__run_1handed_aim_reload_pistol";
      break;
    case 2064:
      result = "player__run_1handed_aim_reload_revolver";
      break;
    case 2065:
      result = "player__run_1handed_aim_reload_right";
      break;
    case 2066:
      result = "player__run_1handed_aim_reload_smg";
      break;
    case 2067:
      result = "player__run_1handed_crowd_push_left";
      break;
    case 2068:
      result = "player__run_1handed_crowd_push_right";
      break;
    case 2069:
      result = "player__run_1handed_flinch";
      break;
    case 2070:
      result = "player__run_1handed_grenade";
      break;
    case 2071:
      result = "player__run_1handed_grenade_down";
      break;
    case 2072:
      result = "player__run_1handed_grenade_left";
      break;
    case 2073:
      result = "player__run_1handed_grenade_right";
      break;
    case 2074:
      result = "player__run_1handed_grenade_up";
      break;
    case 2075:
      result = "player__run_1handed_recoil";
      break;
    case 2076:
      result = "player__run_1handed_stop_l_foot_down_to_idle";
      break;
    case 2077:
      result = "player__run_1handed_stop_r_foot_down_to_idle";
      break;
    case 2078:
      result = "player__run_1handed_strafe_back";
      break;
    case 2079:
      result = "player__run_1handed_strafe_back_left";
      break;
    case 2080:
      result = "player__run_1handed_strafe_back_left_stop_l_foot_down_to_idle_1handed";
      break;
    case 2081:
      result = "player__run_1handed_strafe_back_left_stop_r_foot_down_to_idle_1handed";
      break;
    case 2082:
      result = "player__run_1handed_strafe_back_left_to_front";
      break;
    case 2083:
      result = "player__run_1handed_strafe_back_right";
      break;
    case 2084:
      result = "player__run_1handed_strafe_back_right_stop_l_foot_down_to_idle_1handed";
      break;
    case 2085:
      result = "player__run_1handed_strafe_back_right_stop_r_foot_down_to_idle_1handed";
      break;
    case 2086:
      result = "player__run_1handed_strafe_back_right_to_front";
      break;
    case 2087:
      result = "player__run_1handed_strafe_back_to_front";
      break;
    case 2088:
      result = "player__run_1handed_strafe_front";
      break;
    case 2089:
      result = "player__run_1handed_strafe_front_left";
      break;
    case 2090:
      result = "player__run_1handed_strafe_front_right";
      break;
    case 2091:
      result = "player__run_1handed_strafe_front_stop_l_foot_down_to_idle_1handed";
      break;
    case 2092:
      result = "player__run_1handed_strafe_front_stop_r_foot_down_to_idle_1handed";
      break;
    case 2093:
      result = "player__run_1handed_strafe_front_to_back";
      break;
    case 2094:
      result = "player__run_1handed_strafe_front_to_back_left";
      break;
    case 2095:
      result = "player__run_1handed_strafe_front_to_back_right";
      break;
    case 2096:
      result = "player__run_1handed_strafe_left";
      break;
    case 2097:
      result = "player__run_1handed_strafe_left_stop_l_foot_down_to_idle_1handed";
      break;
    case 2098:
      result = "player__run_1handed_strafe_left_stop_r_foot_down_to_idle_1handed";
      break;
    case 2099:
      result = "player__run_1handed_strafe_left_to_right";
      break;
    case 2100:
      result = "player__run_1handed_strafe_raiseweapon";
      break;
    case 2101:
      result = "player__run_1handed_strafe_raiseweapondown";
      break;
    case 2102:
      result = "player__run_1handed_strafe_right";
      break;
    case 2103:
      result = "player__run_1handed_strafe_right_stop_l_foot_down_to_idle_1handed";
      break;
    case 2104:
      result = "player__run_1handed_strafe_right_stop_r_foot_down_to_idle_1handed";
      break;
    case 2105:
      result = "player__run_1handed_strafe_right_to_left";
      break;
    case 2106:
      result = "player__run_1handed_turn_0_to_run";
      break;
    case 2107:
      result = "player__run_1handed_turn_180_left_to_run";
      break;
    case 2108:
      result = "player__run_1handed_turn_180_right_to_run";
      break;
    case 2109:
      result = "player__run_1handed_turn_90_left_to_run";
      break;
    case 2110:
      result = "player__run_1handed_turn_90_right_to_run";
      break;
    case 2111:
      result = "player__run_2handed";
      break;
    case 2112:
      result = "player__run_2handed_aim";
      break;
    case 2113:
      result = "player__run_2handed_aim_crowd_push_left";
      break;
    case 2114:
      result = "player__run_2handed_aim_crowd_push_right";
      break;
    case 2115:
      result = "player__run_2handed_aim_player__run_2handed_strafe_aim_down";
      break;
    case 2116:
      result = "player__run_2handed_aim_player__run_2handed_strafe_aim_left";
      break;
    case 2117:
      result = "player__run_2handed_aim_player__run_2handed_strafe_aim_right";
      break;
    case 2118:
      result = "player__run_2handed_aim_player__run_2handed_strafe_aim_up";
      break;
    case 2119:
      result = "player__run_2handed_aim_recoil";
      break;
    case 2120:
      result = "player__run_2handed_aim_reload";
      break;
    case 2121:
      result = "player__run_2handed_grenade";
      break;
    case 2122:
      result = "player__run_2handed_grenade_down";
      break;
    case 2123:
      result = "player__run_2handed_grenade_front";
      break;
    case 2124:
      result = "player__run_2handed_grenade_left";
      break;
    case 2125:
      result = "player__run_2handed_grenade_right";
      break;
    case 2126:
      result = "player__run_2handed_grenade_up";
      break;
    case 2127:
      result = "player__run_2handed_noaim_crowd_push_left";
      break;
    case 2128:
      result = "player__run_2handed_noaim_crowd_push_right";
      break;
    case 2129:
      result = "player__run_2handed_strafe_auto_shotgun_recoil";
      break;
    case 2130:
      result = "player__run_2handed_strafe_auto_shotgun_reload";
      break;
    case 2131:
      result = "player__run_2handed_strafe_auto_speargun_reload";
      break;
    case 2132:
      result = "player__run_2handed_strafe_back";
      break;
    case 2133:
      result = "player__run_2handed_strafe_back_left";
      break;
    case 2134:
      result = "player__run_2handed_strafe_back_right";
      break;
    case 2135:
      result = "player__run_2handed_strafe_front";
      break;
    case 2136:
      result = "player__run_2handed_strafe_front_left";
      break;
    case 2137:
      result = "player__run_2handed_strafe_front_right";
      break;
    case 2138:
      result = "player__run_2handed_strafe_front_stop_l_foot_down_to_idle_2handed";
      break;
    case 2139:
      result = "player__run_2handed_strafe_front_stop_r_foot_down_to_idle_2handed";
      break;
    case 2140:
      result = "player__run_2handed_strafe_left";
      break;
    case 2141:
      result = "player__run_2handed_strafe_raiseweapon";
      break;
    case 2142:
      result = "player__run_2handed_strafe_raiseweapondown";
      break;
    case 2143:
      result = "player__run_2handed_strafe_recoil";
      break;
    case 2144:
      result = "player__run_2handed_strafe_reload";
      break;
    case 2145:
      result = "player__run_2handed_strafe_right";
      break;
    case 2146:
      result = "player__run_crowd_push_left";
      break;
    case 2147:
      result = "player__run_crowd_push_right";
      break;
    case 2148:
      result = "player__run_dual";
      break;
    case 2149:
      result = "player__run_dual_aim";
      break;
    case 2150:
      result = "player__run_dual_aim_crowd_push_left";
      break;
    case 2151:
      result = "player__run_dual_aim_crowd_push_right";
      break;
    case 2152:
      result = "player__run_dual_aim_player__run_dual_aim_down";
      break;
    case 2153:
      result = "player__run_dual_aim_player__run_dual_aim_left";
      break;
    case 2154:
      result = "player__run_dual_aim_player__run_dual_aim_right";
      break;
    case 2155:
      result = "player__run_dual_aim_player__run_dual_aim_up";
      break;
    case 2156:
      result = "player__run_dual_aim_recoil";
      break;
    case 2157:
      result = "player__run_dual_aim_recoil_handgun";
      break;
    case 2158:
      result = "player__run_dual_aim_recoil_pistol";
      break;
    case 2159:
      result = "player__run_dual_aim_recoil_revolver";
      break;
    case 2160:
      result = "player__run_dual_aim_recoil_smg";
      break;
    case 2161:
      result = "player__run_dual_aim_reload";
      break;
    case 2162:
      result = "player__run_dual_aim_reload_handgun";
      break;
    case 2163:
      result = "player__run_dual_aim_reload_pistol";
      break;
    case 2164:
      result = "player__run_dual_aim_reload_revolver";
      break;
    case 2165:
      result = "player__run_dual_aim_reload_smg";
      break;
    case 2166:
      result = "player__run_dual_crowd_push_left";
      break;
    case 2167:
      result = "player__run_dual_crowd_push_right";
      break;
    case 2168:
      result = "player__run_dual_flinch";
      break;
    case 2169:
      result = "player__run_dual_grenade";
      break;
    case 2170:
      result = "player__run_dual_grenade_down";
      break;
    case 2171:
      result = "player__run_dual_grenade_left";
      break;
    case 2172:
      result = "player__run_dual_grenade_right";
      break;
    case 2173:
      result = "player__run_dual_grenade_up";
      break;
    case 2174:
      result = "player__run_dual_recoil";
      break;
    case 2175:
      result = "player__run_dual_strafe_back";
      break;
    case 2176:
      result = "player__run_dual_strafe_back_left";
      break;
    case 2177:
      result = "player__run_dual_strafe_back_left_stop_l_foot_down_to_idle_dual";
      break;
    case 2178:
      result = "player__run_dual_strafe_back_left_stop_r_foot_down_to_idle_dual";
      break;
    case 2179:
      result = "player__run_dual_strafe_back_left_to_front";
      break;
    case 2180:
      result = "player__run_dual_strafe_back_right";
      break;
    case 2181:
      result = "player__run_dual_strafe_back_right_stop_l_foot_down_to_idle_dual";
      break;
    case 2182:
      result = "player__run_dual_strafe_back_right_stop_r_foot_down_to_idle_dual";
      break;
    case 2183:
      result = "player__run_dual_strafe_back_right_to_front";
      break;
    case 2184:
      result = "player__run_dual_strafe_back_to_front";
      break;
    case 2185:
      result = "player__run_dual_strafe_front";
      break;
    case 2186:
      result = "player__run_dual_strafe_front_left";
      break;
    case 2187:
      result = "player__run_dual_strafe_front_right";
      break;
    case 2188:
      result = "player__run_dual_strafe_front_stop_l_foot_down_to_idle_dual";
      break;
    case 2189:
      result = "player__run_dual_strafe_front_stop_r_foot_down_to_idle_dual";
      break;
    case 2190:
      result = "player__run_dual_strafe_front_to_back";
      break;
    case 2191:
      result = "player__run_dual_strafe_front_to_back_left";
      break;
    case 2192:
      result = "player__run_dual_strafe_front_to_back_right";
      break;
    case 2193:
      result = "player__run_dual_strafe_left";
      break;
    case 2194:
      result = "player__run_dual_strafe_left_stop_l_foot_down_to_idle_dual";
      break;
    case 2195:
      result = "player__run_dual_strafe_left_stop_r_foot_down_to_idle_dual";
      break;
    case 2196:
      result = "player__run_dual_strafe_left_to_right";
      break;
    case 2197:
      result = "player__run_dual_strafe_raiseweapon";
      break;
    case 2198:
      result = "player__run_dual_strafe_raiseweapondown";
      break;
    case 2199:
      result = "player__run_dual_strafe_right";
      break;
    case 2200:
      result = "player__run_dual_strafe_right_stop_l_foot_down_to_idle_dual";
      break;
    case 2201:
      result = "player__run_dual_strafe_right_stop_r_foot_down_to_idle_dual";
      break;
    case 2202:
      result = "player__run_dual_strafe_right_to_left";
      break;
    case 2203:
      result = "player__run_dual_turn_0_to_run";
      break;
    case 2204:
      result = "player__run_dual_turn_180_left_to_run";
      break;
    case 2205:
      result = "player__run_dual_turn_180_right_to_run";
      break;
    case 2206:
      result = "player__run_dual_turn_90_left_to_run";
      break;
    case 2207:
      result = "player__run_dual_turn_90_right_to_run";
      break;
    case 2208:
      result = "player__run_flamethrower_strafe_recoil";
      break;
    case 2209:
      result = "player__run_noaim_2handed_grenade_down";
      break;
    case 2210:
      result = "player__run_noaim_2handed_grenade_front";
      break;
    case 2211:
      result = "player__run_noaim_2handed_grenade_left";
      break;
    case 2212:
      result = "player__run_noaim_2handed_grenade_right";
      break;
    case 2213:
      result = "player__run_noaim_2handed_grenade_up";
      break;
    case 2214:
      result = "player__run_noaim_grenade";
      break;
    case 2215:
      result = "player__run_noaim_grenade_down";
      break;
    case 2216:
      result = "player__run_noaim_grenade_left";
      break;
    case 2217:
      result = "player__run_noaim_grenade_right";
      break;
    case 2218:
      result = "player__run_noaim_grenade_up";
      break;
    case 2219:
      result = "player__run_stop_l_foot_down_to_idle";
      break;
    case 2220:
      result = "player__run_stop_l_foot_down_to_idle_2handed";
      break;
    case 2221:
      result = "player__run_stop_noaim_l_foot_down_to_idle_2handed";
      break;
    case 2222:
      result = "player__run_stop_noaim_r_foot_down_to_idle_2handed";
      break;
    case 2223:
      result = "player__run_stop_r_foot_down_to_idle";
      break;
    case 2224:
      result = "player__run_stop_r_foot_down_to_idle_2handed";
      break;
    case 2225:
      result = "player__run_turn0";
      break;
    case 2226:
      result = "player__run_turn0_grenade";
      break;
    case 2227:
      result = "player__run_turn180_left_to_run";
      break;
    case 2228:
      result = "player__run_turn180_left_to_run_2handed";
      break;
    case 2229:
      result = "player__run_turn180_left_to_run_back";
      break;
    case 2230:
      result = "player__run_turn180_left_to_run_back_2handed";
      break;
    case 2231:
      result = "player__run_turn180_right_to_run";
      break;
    case 2232:
      result = "player__run_turn180_right_to_run_2handed";
      break;
    case 2233:
      result = "player__run_turn180_right_to_run_back";
      break;
    case 2234:
      result = "player__run_turn180_right_to_run_back_2handed";
      break;
    case 2235:
      result = "player__run_turn90_left";
      break;
    case 2236:
      result = "player__run_turn90_left_2handed";
      break;
    case 2237:
      result = "player__run_turn90_right";
      break;
    case 2238:
      result = "player__run_turn90_right_2handed";
      break;
    case 2239:
      result = "player__shake_fist";
      break;
    case 2240:
      result = "player__shootintheair";
      break;
    case 2241:
      result = "player__sitting_position_01_anchor_front";
      break;
    case 2242:
      result = "player__sitting_position_01_anchor_left";
      break;
    case 2243:
      result = "player__sitting_position_01_anchor_right";
      break;
    case 2244:
      result = "player__sitting_position_02_anchor_front";
      break;
    case 2245:
      result = "player__sitting_position_02_anchor_left";
      break;
    case 2246:
      result = "player__sitting_position_02_anchor_right";
      break;
    case 2247:
      result = "player__slot";
      break;
    case 2248:
      result = "player__slot_02";
      break;
    case 2249:
      result = "player__smoking_idle";
      break;
    case 2250:
      result = "player__sprint_2handed";
      break;
    case 2251:
      result = "player__sprint_2m_fall_down";
      break;
    case 2252:
      result = "player__sprint_2m_fall_down_150cm_start";
      break;
    case 2253:
      result = "player__sprint_2m_fall_down_land";
      break;
    case 2254:
      result = "player__sprint_go_on_top_idle";
      break;
    case 2255:
      result = "player__sprint_stop_l_foot_down_to_idle";
      break;
    case 2256:
      result = "player__sprint_stop_l_foot_down_to_idle_2handed";
      break;
    case 2257:
      result = "player__sprint_stop_r_foot_down_to_idle";
      break;
    case 2258:
      result = "player__sprint_stop_r_foot_down_to_idle_2handed";
      break;
    case 2259:
      result = "player__sprint_turn0";
      break;
    case 2260:
      result = "player__sprint_turn90_left";
      break;
    case 2261:
      result = "player__sprint_turn90_right";
      break;
    case 2262:
      result = "player__strip_danse01";
      break;
    case 2263:
      result = "player__strip_danse02";
      break;
    case 2264:
      result = "player__strip_danse03";
      break;
    case 2265:
      result = "player__strip_danse04";
      break;
    case 2266:
      result = "player__strip_danse_01";
      break;
    case 2267:
      result = "player__walk_1handed";
      break;
    case 2268:
      result = "player__walk_1handed_aim";
      break;
    case 2269:
      result = "player__walk_1handed_aim_player__walk_1handed_aim_down";
      break;
    case 2270:
      result = "player__walk_1handed_aim_player__walk_1handed_aim_left";
      break;
    case 2271:
      result = "player__walk_1handed_aim_player__walk_1handed_aim_right";
      break;
    case 2272:
      result = "player__walk_1handed_aim_player__walk_1handed_aim_up";
      break;
    case 2273:
      result = "player__walk_1handed_aim_player__walk_1handed_strafe_aim_down";
      break;
    case 2274:
      result = "player__walk_1handed_aim_player__walk_1handed_strafe_aim_left";
      break;
    case 2275:
      result = "player__walk_1handed_aim_player__walk_1handed_strafe_aim_right";
      break;
    case 2276:
      result = "player__walk_1handed_aim_player__walk_1handed_strafe_aim_up";
      break;
    case 2277:
      result = "player__walk_1handed_aim_recoil";
      break;
    case 2278:
      result = "player__walk_1handed_aim_recoil_handgun";
      break;
    case 2279:
      result = "player__walk_1handed_aim_recoil_pistol";
      break;
    case 2280:
      result = "player__walk_1handed_aim_recoil_revolver";
      break;
    case 2281:
      result = "player__walk_1handed_aim_recoil_smg";
      break;
    case 2282:
      result = "player__walk_1handed_aim_reload_handgun";
      break;
    case 2283:
      result = "player__walk_1handed_aim_reload_pistol";
      break;
    case 2284:
      result = "player__walk_1handed_aim_reload_revolver";
      break;
    case 2285:
      result = "player__walk_1handed_aim_reload_smg";
      break;
    case 2286:
      result = "player__walk_1handed_flinch";
      break;
    case 2287:
      result = "player__walk_1handed_grenade";
      break;
    case 2288:
      result = "player__walk_1handed_grenade_down";
      break;
    case 2289:
      result = "player__walk_1handed_grenade_left";
      break;
    case 2290:
      result = "player__walk_1handed_grenade_right";
      break;
    case 2291:
      result = "player__walk_1handed_grenade_up";
      break;
    case 2292:
      result = "player__walk_1handed_raiseweapon";
      break;
    case 2293:
      result = "player__walk_1handed_raiseweapondown";
      break;
    case 2294:
      result = "player__walk_1handed_strafe_aim";
      break;
    case 2295:
      result = "player__walk_1handed_strafe_aim_player__walk_1handed_strafe_aim_down";
      break;
    case 2296:
      result = "player__walk_1handed_strafe_aim_player__walk_1handed_strafe_aim_left";
      break;
    case 2297:
      result = "player__walk_1handed_strafe_aim_player__walk_1handed_strafe_aim_pose";
      break;
    case 2298:
      result = "player__walk_1handed_strafe_aim_player__walk_1handed_strafe_aim_right";
      break;
    case 2299:
      result = "player__walk_1handed_strafe_aim_player__walk_1handed_strafe_aim_up";
      break;
    case 2300:
      result = "player__walk_1handed_strafe_back";
      break;
    case 2301:
      result = "player__walk_1handed_strafe_back_left";
      break;
    case 2302:
      result = "player__walk_1handed_strafe_back_right";
      break;
    case 2303:
      result = "player__walk_1handed_strafe_front";
      break;
    case 2304:
      result = "player__walk_1handed_strafe_front_left";
      break;
    case 2305:
      result = "player__walk_1handed_strafe_front_right";
      break;
    case 2306:
      result = "player__walk_1handed_strafe_left";
      break;
    case 2307:
      result = "player__walk_1handed_strafe_recoil";
      break;
    case 2308:
      result = "player__walk_1handed_strafe_reload";
      break;
    case 2309:
      result = "player__walk_1handed_strafe_right";
      break;
    case 2310:
      result = "player__walk_1handed_turn_0";
      break;
    case 2311:
      result = "player__walk_1handed_turn_180_left_to_walk";
      break;
    case 2312:
      result = "player__walk_1handed_turn_180_right_to_walk";
      break;
    case 2313:
      result = "player__walk_1handed_turn_90_left";
      break;
    case 2314:
      result = "player__walk_1handed_turn_90_right";
      break;
    case 2315:
      result = "player__walk_2handed_grenade_down";
      break;
    case 2316:
      result = "player__walk_2handed_grenade_front";
      break;
    case 2317:
      result = "player__walk_2handed_grenade_left";
      break;
    case 2318:
      result = "player__walk_2handed_grenade_right";
      break;
    case 2319:
      result = "player__walk_2handed_grenade_up";
      break;
    case 2320:
      result = "player__walk_2handed_raiseweapon";
      break;
    case 2321:
      result = "player__walk_2handed_raiseweapondown";
      break;
    case 2322:
      result = "player__walk_2handed_strafe_aim";
      break;
    case 2323:
      result = "player__walk_2handed_strafe_aim_player__walk_2handed_strafe_aim_down";
      break;
    case 2324:
      result = "player__walk_2handed_strafe_aim_player__walk_2handed_strafe_aim_left";
      break;
    case 2325:
      result = "player__walk_2handed_strafe_aim_player__walk_2handed_strafe_aim_right";
      break;
    case 2326:
      result = "player__walk_2handed_strafe_aim_player__walk_2handed_strafe_aim_up";
      break;
    case 2327:
      result = "player__walk_2handed_strafe_aim_player_walk_2handed_strafe_aim_down";
      break;
    case 2328:
      result = "player__walk_2handed_strafe_aim_player_walk_2handed_strafe_aim_left";
      break;
    case 2329:
      result = "player__walk_2handed_strafe_aim_player_walk_2handed_strafe_aim_right";
      break;
    case 2330:
      result = "player__walk_2handed_strafe_aim_player_walk_2handed_strafe_aim_up";
      break;
    case 2331:
      result = "player__walk_2handed_strafe_aim_recoil";
      break;
    case 2332:
      result = "player__walk_2handed_strafe_aim_reload";
      break;
    case 2333:
      result = "player__walk_2handed_strafe_auto_shotgun_recoil";
      break;
    case 2334:
      result = "player__walk_2handed_strafe_auto_shotgun_reload";
      break;
    case 2335:
      result = "player__walk_2handed_strafe_back";
      break;
    case 2336:
      result = "player__walk_2handed_strafe_back_left";
      break;
    case 2337:
      result = "player__walk_2handed_strafe_back_right";
      break;
    case 2338:
      result = "player__walk_2handed_strafe_front";
      break;
    case 2339:
      result = "player__walk_2handed_strafe_front_left";
      break;
    case 2340:
      result = "player__walk_2handed_strafe_front_right";
      break;
    case 2341:
      result = "player__walk_2handed_strafe_left";
      break;
    case 2342:
      result = "player__walk_2handed_strafe_right";
      break;
    case 2343:
      result = "player__walk_2handed_turn0";
      break;
    case 2344:
      result = "player__walk_2handed_turn0_grenade";
      break;
    case 2345:
      result = "player__walk_2handed_turn_180_left_to_walk";
      break;
    case 2346:
      result = "player__walk_2handed_turn_180_right_to_walk";
      break;
    case 2347:
      result = "player__walk_2handed_turn_90_left";
      break;
    case 2348:
      result = "player__walk_2handed_turn_90_right";
      break;
    case 2349:
      result = "player__walk_cellphone";
      break;
    case 2350:
      result = "player__walk_dual";
      break;
    case 2351:
      result = "player__walk_dual_aim";
      break;
    case 2352:
      result = "player__walk_dual_aim_player__walk_dual_aim_down";
      break;
    case 2353:
      result = "player__walk_dual_aim_player__walk_dual_aim_left";
      break;
    case 2354:
      result = "player__walk_dual_aim_player__walk_dual_aim_right";
      break;
    case 2355:
      result = "player__walk_dual_aim_player__walk_dual_aim_up";
      break;
    case 2356:
      result = "player__walk_dual_aim_recoil";
      break;
    case 2357:
      result = "player__walk_dual_aim_recoil_handgun";
      break;
    case 2358:
      result = "player__walk_dual_aim_recoil_pistol";
      break;
    case 2359:
      result = "player__walk_dual_aim_recoil_revolver";
      break;
    case 2360:
      result = "player__walk_dual_aim_recoil_smg";
      break;
    case 2361:
      result = "player__walk_dual_aim_reload";
      break;
    case 2362:
      result = "player__walk_dual_aim_reload_handgun";
      break;
    case 2363:
      result = "player__walk_dual_aim_reload_pistol";
      break;
    case 2364:
      result = "player__walk_dual_aim_reload_revolver";
      break;
    case 2365:
      result = "player__walk_dual_aim_reload_smg";
      break;
    case 2366:
      result = "player__walk_dual_flinch";
      break;
    case 2367:
      result = "player__walk_dual_grenade";
      break;
    case 2368:
      result = "player__walk_dual_grenade_down";
      break;
    case 2369:
      result = "player__walk_dual_grenade_left";
      break;
    case 2370:
      result = "player__walk_dual_grenade_right";
      break;
    case 2371:
      result = "player__walk_dual_grenade_up";
      break;
    case 2372:
      result = "player__walk_dual_raiseweapon";
      break;
    case 2373:
      result = "player__walk_dual_raiseweapondown";
      break;
    case 2374:
      result = "player__walk_dual_strafe_aim";
      break;
    case 2375:
      result = "player__walk_dual_strafe_aim_player__walk_dual_aim_down";
      break;
    case 2376:
      result = "player__walk_dual_strafe_aim_player__walk_dual_aim_left";
      break;
    case 2377:
      result = "player__walk_dual_strafe_aim_player__walk_dual_aim_right";
      break;
    case 2378:
      result = "player__walk_dual_strafe_aim_player__walk_dual_aim_up";
      break;
    case 2379:
      result = "player__walk_dual_strafe_aim_player__walk_dual_strafe_aim_down";
      break;
    case 2380:
      result = "player__walk_dual_strafe_aim_player__walk_dual_strafe_aim_left";
      break;
    case 2381:
      result = "player__walk_dual_strafe_aim_player__walk_dual_strafe_aim_right";
      break;
    case 2382:
      result = "player__walk_dual_strafe_aim_player__walk_dual_strafe_aim_up";
      break;
    case 2383:
      result = "player__walk_dual_strafe_back";
      break;
    case 2384:
      result = "player__walk_dual_strafe_back_left";
      break;
    case 2385:
      result = "player__walk_dual_strafe_back_right";
      break;
    case 2386:
      result = "player__walk_dual_strafe_front";
      break;
    case 2387:
      result = "player__walk_dual_strafe_front_left";
      break;
    case 2388:
      result = "player__walk_dual_strafe_front_right";
      break;
    case 2389:
      result = "player__walk_dual_strafe_left";
      break;
    case 2390:
      result = "player__walk_dual_strafe_recoil";
      break;
    case 2391:
      result = "player__walk_dual_strafe_reload";
      break;
    case 2392:
      result = "player__walk_dual_strafe_right";
      break;
    case 2393:
      result = "player__walk_dual_turn_0";
      break;
    case 2394:
      result = "player__walk_dual_turn_180_left_to_walk";
      break;
    case 2395:
      result = "player__walk_dual_turn_180_right_to_walk";
      break;
    case 2396:
      result = "player__walk_dual_turn_90_left";
      break;
    case 2397:
      result = "player__walk_dual_turn_90_right";
      break;
    case 2398:
      result = "player__walk_flamethrower_strafe_aim_recoil";
      break;
    case 2399:
      result = "player__walk_noaim_2handed_grenade_down";
      break;
    case 2400:
      result = "player__walk_noaim_2handed_grenade_front";
      break;
    case 2401:
      result = "player__walk_noaim_2handed_grenade_left";
      break;
    case 2402:
      result = "player__walk_noaim_2handed_grenade_right";
      break;
    case 2403:
      result = "player__walk_noaim_2handed_grenade_up";
      break;
    case 2404:
      result = "player__walk_noaim_grenade";
      break;
    case 2405:
      result = "player__walk_noaim_grenade_down";
      break;
    case 2406:
      result = "player__walk_noaim_grenade_left";
      break;
    case 2407:
      result = "player__walk_noaim_grenade_right";
      break;
    case 2408:
      result = "player__walk_noaim_grenade_up";
      break;
    case 2409:
      result = "player__walk_turn0";
      break;
    case 2410:
      result = "player__walk_turn0_grenade";
      break;
    case 2411:
      result = "player__walk_turn0_npc";
      break;
    case 2412:
      result = "player__walk_turn180_left_to_walk";
      break;
    case 2413:
      result = "player__walk_turn180_right_to_walk";
      break;
    case 2414:
      result = "player__walk_turn90_left";
      break;
    case 2415:
      result = "player__walk_turn90_right";
      break;
    case 2416:
      result = "player_bump_left_01";
      break;
    case 2417:
      result = "player_bump_left_02";
      break;
    case 2418:
      result = "player_bump_right_01";
      break;
    case 2419:
      result = "player_bump_right_02";
      break;
    case 2420:
      result = "player_dodge_car_left_01";
      break;
    case 2421:
      result = "player_dodge_car_left_02";
      break;
    case 2422:
      result = "player_dodge_car_right_01";
      break;
    case 2423:
      result = "player_dodge_car_right_02";
      break;
    case 2424:
      result = "player_dodge_car_to_ground_left_01";
      break;
    case 2425:
      result = "player_dodge_car_to_ground_left_02";
      break;
    case 2426:
      result = "player_dodge_car_to_ground_right_01";
      break;
    case 2427:
      result = "player_dodge_car_to_ground_right_02";
      break;
    case 2428:
      result = "player_idle_1m_fall_down";
      break;
    case 2429:
      result = "player_idle_1m_fall_down_2handed";
      break;
    case 2430:
      result = "player_idle_1m_fall_down_2handed_to_land";
      break;
    case 2431:
      result = "player_idle_1m_fall_down_to_land";
      break;
    case 2432:
      result = "player_idle_1m_go_on_top_climb";
      break;
    case 2433:
      result = "player_idle_1m_go_on_top_climb_2handed";
      break;
    case 2434:
      result = "player_idle_1m_go_on_top_climb_to_idle";
      break;
    case 2435:
      result = "player_idle_1m_go_on_top_climb_to_idle_2handed";
      break;
    case 2436:
      result = "player_idle_1m_go_on_top_start_climb";
      break;
    case 2437:
      result = "player_idle_1m_go_on_top_start_climb_2handed";
      break;
    case 2438:
      result = "player_idle_1m_go_over";
      break;
    case 2439:
      result = "player_idle_1m_go_over_2handed";
      break;
    case 2440:
      result = "player_sprint_1m_fall_down_2handed_lf_to_rf";
      break;
    case 2441:
      result = "player_sprint_1m_fall_down_2handed_lf_to_rf_land";
      break;
    case 2442:
      result = "player_sprint_1m_fall_down_2handed_rf_to_lf";
      break;
    case 2443:
      result = "player_sprint_1m_fall_down_2handed_rf_to_lf_land";
      break;
    case 2444:
      result = "player_sprint_1m_fall_down_lf_to_rf";
      break;
    case 2445:
      result = "player_sprint_1m_fall_down_lf_to_rf_land";
      break;
    case 2446:
      result = "player_sprint_1m_fall_down_rf_to_lf";
      break;
    case 2447:
      result = "player_sprint_1m_fall_down_rf_to_lf_land";
      break;
    case 2448:
      result = "player_sprint_1m_go_on_top_2handed_crouch_exit_lf_to_lf";
      break;
    case 2449:
      result = "player_sprint_1m_go_on_top_2handed_crouch_exit_rf_to_lf";
      break;
    case 2450:
      result = "player_sprint_1m_go_on_top_2handed_crouch_lf_to_crouch_rf";
      break;
    case 2451:
      result = "player_sprint_1m_go_on_top_2handed_crouch_rf_to_crouch_lf";
      break;
    case 2452:
      result = "player_sprint_1m_go_on_top_2handed_enter_lf_to_crouch_rf";
      break;
    case 2453:
      result = "player_sprint_1m_go_on_top_crouch_exit_lf_to_lf";
      break;
    case 2454:
      result = "player_sprint_1m_go_on_top_crouch_exit_rf_to_lf";
      break;
    case 2455:
      result = "player_sprint_1m_go_on_top_crouch_lf_to_crouch_rf";
      break;
    case 2456:
      result = "player_sprint_1m_go_on_top_crouch_rf_to_crouch_lf";
      break;
    case 2457:
      result = "player_sprint_1m_go_on_top_enter_lf_to_crouch_rf";
      break;
    case 2458:
      result = "player_sprint_1m_go_over";
      break;
    case 2459:
      result = "player_sprint_1m_go_over_2handed";
      break;
    case 2460:
      result = "player_sprint_30cm_stair_climb_down_2handed_L";
      break;
    case 2461:
      result = "player_sprint_30cm_stair_climb_down_2handed_R";
      break;
    case 2462:
      result = "player_sprint_30cm_stair_climb_down_2handed_r";
      break;
    case 2463:
      result = "player_sprint_30cm_stair_climb_down_L";
      break;
    case 2464:
      result = "player_sprint_30cm_stair_climb_down_R";
      break;
    case 2465:
      result = "player_sprint_30cm_stair_climb_down_r";
      break;
    case 2466:
      result = "player_sprint_30cm_stair_climb_up_2handed_L";
      break;
    case 2467:
      result = "player_sprint_30cm_stair_climb_up_2handed_R";
      break;
    case 2468:
      result = "player_sprint_30cm_stair_climb_up_2handed_r";
      break;
    case 2469:
      result = "player_sprint_30cm_stair_climb_up_L";
      break;
    case 2470:
      result = "player_sprint_30cm_stair_climb_up_R";
      break;
    case 2471:
      result = "sl__civilian_male__hands_up_idle";
      break;
    case 2472:
      result = "sl__civilian_male__idle";
      break;
    case 2473:
      result = "sl__civilian_male__run";
      break;
    case 2474:
      result = "sl__civilian_male__walk";
      break;
    case 2475:
      result = "sl__player__backrun";
      break;
    case 2476:
      result = "sl__player__backwalk";
      break;
    case 2477:
      result = "sl__player__idle";
      break;
    case 2478:
      result = "sl__player__idle_01";
      break;
    case 2479:
      result = "sl__player__run";
      break;
    case 2480:
      result = "sl__player__walk";
      break;
    case 2481:
      result = "so__civilian_all__sneeze";
      break;
    case 2482:
      result = "so__player__ak47_recoil";
      break;
    case 2483:
      result = "so__player__camera_front";
      break;
    case 2484:
      result = "so__player__dual_handgun_recoil";
      break;
    case 2485:
      result = "so__player__dual_revolver_recoil";
      break;
    case 2486:
      result = "so__player__dual_uzi_recoil";
      break;
    case 2487:
      result = "so__player__fire_try_extinguish";
      break;
    case 2488:
      result = "so__player__flame_thrower_recoil";
      break;
    case 2489:
      result = "so__player__guard_handgun_recoil";
      break;
    case 2490:
      result = "so__player__gun_1handed_reload";
      break;
    case 2491:
      result = "so__player__gun_bazooka_reload";
      break;
    case 2492:
      result = "so__player__gun_duals_reload";
      break;
    case 2493:
      result = "so__player__gun_flame_thrower_reload";
      break;
    case 2494:
      result = "so__player__gun_rifle_hi_reload";
      break;
    case 2495:
      result = "so__player__gun_rifle_reload";
      break;
    case 2496:
      result = "so__player__handgun_recoil";
      break;
    case 2497:
      result = "so__player__revolver_recoil";
      break;
    case 2498:
      result = "so__player__run_ak47_recoil";
      break;
    case 2499:
      result = "so__player__run_dual_handgun_recoil";
      break;
    case 2500:
      result = "so__player__run_dual_revolver_recoil";
      break;
    case 2501:
      result = "so__player__run_dual_uzi_recoil";
      break;
    case 2502:
      result = "so__player__run_flame_thrower_recoil";
      break;
    case 2503:
      result = "so__player__run_handgun_recoil";
      break;
    case 2504:
      result = "so__player__run_revolver_recoil";
      break;
    case 2505:
      result = "so__player__run_shotgun_recoil";
      break;
    case 2506:
      result = "so__player__run_uzi_recoil";
      break;
    case 2507:
      result = "so__player__shotgun_recoil";
      break;
    case 2508:
      result = "so__player__uzi_recoil";
      break;
    case 2509:
      result = "so__player__weapon_grenade_reload";
      break;
    case 2510:
      result = "so__player__weapon_grenade_throw";
      break;
    case 2511:
      result = "so__player__weapon_soccer_ball_reload";
      break;
    case 2512:
      result = "so__player__weapon_soccer_ball_throw";
      break;
    case 2513:
      result = "stripper__breathing";
      break;
    case 2514:
      result = "stripper__dance_sitting_1";
      break;
    case 2515:
      result = "stripper__dance_sitting_2";
      break;
    case 2516:
      result = "stripper__dance_sitting_3";
      break;
    case 2517:
      result = "stripper__dance_standing_1";
      break;
    case 2518:
      result = "stripper__dance_standing_2";
      break;
    case 2519:
      result = "stripper__dance_standing_3";
      break;
    case 2520:
      result = "stripper__dance_with_pole_1";
      break;
    case 2521:
      result = "stripper__dance_with_pole_2";
      break;
    case 2522:
      result = "stripper__dance_with_pole_3";
      break;
    case 2523:
      result = "stripper__dance_with_pole_4";
      break;
    case 2524:
      result = "stripper__death";
      break;
    case 2525:
      result = "stripper__run_scared";
      break;
    case 2526:
      result = "stripper__scared_idle";
      break;
    case 2527:
      result = "stripper__walk_01";
      break;
    case 2528:
      result = "stripper__walk_02";
      break;
    default:
      result = nullptr;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A0A910  (binary VA: 0xa0a910)
// Original: sub_A0A910
// ----------------------------------------------------------------------------
int sub_A0A910(int *a1)
{
  int v2;
  alignas(16) int v3;
  int v4;
  alignas(8) int v5;
  int v6;
  alignas(16) int v7;
  int v8;
  alignas(8) int v9;
  int v10;
  alignas(16) int v11;
  int v12;
  alignas(8) int v13;
  int v14;
  alignas(16) int v15;
  int v16;
  alignas(8) int v17;
  int v18;
  alignas(16) int v19;
  int v20;
  alignas(8) int v21;
  int v22;
  alignas(16) int v23;
  int v24;
  alignas(8) int v25;
  int v26;
  alignas(16) int v27;
  int v28;
  alignas(8) int v29;
  int v30;
  alignas(16) int v31;
  int v32;
  alignas(8) int v33;
  int v34;
  alignas(16) int v35;
  int v36;
  alignas(8) int v37;
  int v38;
  alignas(16) int v39;
  int v40;
  alignas(8) int v41;
  int v42;
  alignas(16) int v43;
  int v44;
  alignas(8) int v45;
  int v46;
  alignas(16) int v47;
  int v48;
  alignas(8) int v49;
  int v50;
  alignas(16) int v51;
  int v52;
  alignas(8) int v53;
  int v54;
  alignas(16) int v55;
  int v56;
  alignas(8) int v57;
  int v58;
  alignas(16) int v59;
  int v60;
  alignas(8) int v61;
  int v62;
  alignas(16) int v63;
  int v64;
  alignas(8) int v65;
  int v66;
  alignas(16) int v67;
  int v68;
  alignas(8) int v69;
  int v70;
  alignas(16) int v71;
  int v72;
  alignas(8) int v73;
  int v74;
  alignas(16) int v75;
  int v76;
  alignas(8) int v77;
  int v78;
  alignas(16) int v79;
  int v80;
  alignas(8) int v81;
  int v82;
  alignas(16) int v83;
  int v84;
  alignas(8) int v85;
  int v86;
  alignas(16) int v87;
  int v88;
  alignas(8) int v89;
  int v90;
  alignas(16) int v91;
  int v92;
  alignas(8) int v93;
  int v94;
  alignas(16) int v95;
  int v96;
  alignas(8) int v97;
  int v98;
  alignas(16) int v99;
  int v100;
  alignas(8) int v101;
  int v102;
  alignas(16) int v103;
  int v104;
  alignas(8) int v105;
  int v106;
  alignas(16) int v107;
  int v108;
  alignas(8) int v109;
  int v110;
  alignas(16) int v111;
  int v112;
  alignas(8) int v113;
  int v114;
  alignas(16) int v115;
  int v116;
  alignas(8) int v117;
  int v118;
  alignas(16) int v119;
  int v120;
  alignas(8) int v121;
  int v122;
  alignas(16) int v123;
  int v124;
  alignas(8) int v125;
  int v126;
  alignas(16) int v127;
  int v128;
  alignas(8) int v129;
  int v130;
  alignas(16) int v131;
  int v132;
  alignas(8) int v133;
  int v134;
  alignas(16) int v135;
  int v136;
  alignas(8) int v137;
  int v138;
  alignas(16) int v139;
  int v140;
  alignas(8) int v141;
  int v142;
  alignas(16) int v143;
  int v144;
  alignas(8) int v145;
  int v146;
  alignas(16) int v147;
  int v148;
  alignas(8) int v149;
  int v150;
  alignas(16) int v151;
  int v152;
  alignas(8) int v153;
  int v154;
  alignas(16) int v155;
  int v156;
  alignas(8) int v157;
  int v158;
  alignas(16) int v159;
  int v160;
  alignas(8) int v161;
  int v162;
  alignas(16) int v163;
  int v164;
  alignas(8) int v165;
  int v166;
  alignas(16) int v167;
  int v168;
  alignas(8) int v169;
  int v170;
  alignas(16) int v171;
  int v172;
  alignas(8) int v173;
  int v174;
  alignas(16) int v175;
  int v176;
  alignas(8) int v177;
  int v178;
  alignas(16) int v179;
  int v180;
  alignas(8) int v181;
  int v182;
  alignas(16) int v183;
  int v184;
  alignas(8) int v185;
  int v186;
  alignas(16) int v187;
  int v188;
  alignas(8) int v189;
  int v190;
  alignas(16) int v191;
  int v192;
  alignas(8) int v193;
  int v194;
  alignas(16) int v195;
  int v196;
  alignas(8) int v197;
  int v198;
  alignas(16) int v199;
  int v200;
  alignas(8) int v201;
  int v202;
  alignas(16) int v203;
  int v204;
  alignas(8) int v205;
  int v206;
  alignas(16) int v207;
  int v208;
  alignas(8) int v209;
  int v210[4];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v44), "AnimationSetDefault", (int)(uintptr_t)(&v2));
  g4_std::vector_string_86c307::push_back(a1, &v44);
  g4_std::string::Destroy(&v44);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v45), "NPCAnimationSet", (int)(uintptr_t)(&v2) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v45);
  g4_std::string::Destroy(&v45);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v46), "NPCMoodAnimationSet", (int)(uintptr_t)(&v2) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v46);
  g4_std::string::Destroy(&v46);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v47), "CivilianSprinterAnimationSet", (int)(uintptr_t)(&v3));
  g4_std::vector_string_86c307::push_back(a1, &v47);
  g4_std::string::Destroy(&v47);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v48), "CivilianFemaleAnimationSet", (int)(uintptr_t)(&v3) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v48);
  g4_std::string::Destroy(&v48);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v49), "CivilianFemaleVariationAnimationSet", (int)(uintptr_t)(&v3) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v49);
  g4_std::string::Destroy(&v49);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v50), "CivilianMaleAnimationSet", (int)(uintptr_t)(&v3) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v50);
  g4_std::string::Destroy(&v50);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v51), "CivilianMaleVariationAnimationSet", (int)(uintptr_t)(&v4));
  g4_std::vector_string_86c307::push_back(a1, &v51);
  g4_std::string::Destroy(&v51);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v52), "CivilianMaleDrunkAnimationSet", (int)(uintptr_t)(&v4) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v52);
  g4_std::string::Destroy(&v52);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v53), "CopAnimationSet", (int)(uintptr_t)(&v4) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v53);
  g4_std::string::Destroy(&v53);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v54), "ZombieAnimationSet", (int)(uintptr_t)(&v4) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v54);
  g4_std::string::Destroy(&v54);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v55), "MalePhoneAnimationSet", (int)(uintptr_t)(&v5));
  g4_std::vector_string_86c307::push_back(a1, &v55);
  g4_std::string::Destroy(&v55);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v56), "FemalePhoneAnimationSet", (int)(uintptr_t)(&v5) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v56);
  g4_std::string::Destroy(&v56);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v57), "NormalMale", (int)(uintptr_t)(&v5) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v57);
  g4_std::string::Destroy(&v57);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v58), "AngryMale", (int)(uintptr_t)(&v5) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v58);
  g4_std::string::Destroy(&v58);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v59), "HappyMale", (int)(uintptr_t)(&v6));
  g4_std::vector_string_86c307::push_back(a1, &v59);
  g4_std::string::Destroy(&v59);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v60), "StressedMale", (int)(uintptr_t)(&v6) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v60);
  g4_std::string::Destroy(&v60);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v61), "NormalFemale", (int)(uintptr_t)(&v6) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v61);
  g4_std::string::Destroy(&v61);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v62), "AngryFemale", (int)(uintptr_t)(&v6) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v62);
  g4_std::string::Destroy(&v62);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v63), "HappyFemale", (int)(uintptr_t)(&v7));
  g4_std::vector_string_86c307::push_back(a1, &v63);
  g4_std::string::Destroy(&v63);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v64), "StressedFemale", (int)(uintptr_t)(&v7) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v64);
  g4_std::string::Destroy(&v64);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v65), "SniperCopAnimationSet", (int)(uintptr_t)(&v7) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v65);
  g4_std::string::Destroy(&v65);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v66), "AssaultCopAnimationSet", (int)(uintptr_t)(&v7) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v66);
  g4_std::string::Destroy(&v66);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v67), "CoverCopAnimationSet", (int)(uintptr_t)(&v8));
  g4_std::vector_string_86c307::push_back(a1, &v67);
  g4_std::string::Destroy(&v67);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v68), "Kneeling", (int)(uintptr_t)(&v8) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v68);
  g4_std::string::Destroy(&v68);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v69), "Executed", (int)(uintptr_t)(&v8) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v69);
  g4_std::string::Destroy(&v69);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v70), "ClimbingSniperAnimationSet", (int)(uintptr_t)(&v8) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v70);
  g4_std::string::Destroy(&v70);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v71), "JoggingAnimationSet", (int)(uintptr_t)(&v9));
  g4_std::vector_string_86c307::push_back(a1, &v71);
  g4_std::string::Destroy(&v71);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v72), "DanceStrip", (int)(uintptr_t)(&v9) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v72);
  g4_std::string::Destroy(&v72);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v73), "DanceMichaeljackson", (int)(uintptr_t)(&v9) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v73);
  g4_std::string::Destroy(&v73);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v74), "DanceRobot", (int)(uintptr_t)(&v9) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v74);
  g4_std::string::Destroy(&v74);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v75), "DanceBreakdance", (int)(uintptr_t)(&v10));
  g4_std::vector_string_86c307::push_back(a1, &v75);
  g4_std::string::Destroy(&v75);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v76), "DanceCapoiera", (int)(uintptr_t)(&v10) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v76);
  g4_std::string::Destroy(&v76);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v77), "VehicleAnimationSet", (int)(uintptr_t)(&v10) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v77);
  g4_std::string::Destroy(&v77);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v78), "FemaleVehicleAnimationSet", (int)(uintptr_t)(&v10) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v78);
  g4_std::string::Destroy(&v78);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v79), "VehicleBuggyAnimationSet", (int)(uintptr_t)(&v11));
  g4_std::vector_string_86c307::push_back(a1, &v79);
  g4_std::string::Destroy(&v79);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v80), "VehicleHiAnimationSet", (int)(uintptr_t)(&v11) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v80);
  g4_std::string::Destroy(&v80);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v81), "VehicleTruckAnimationSet", (int)(uintptr_t)(&v11) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v81);
  g4_std::string::Destroy(&v81);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v82), "VehicleTractorAnimationSet", (int)(uintptr_t)(&v11) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v82);
  g4_std::string::Destroy(&v82);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v83), "VehicleACMATAnimationSet", (int)(uintptr_t)(&v12));
  g4_std::vector_string_86c307::push_back(a1, &v83);
  g4_std::string::Destroy(&v83);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v84), "VehicleLightAnimationSet", (int)(uintptr_t)(&v12) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v84);
  g4_std::string::Destroy(&v84);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v85), "VehicleLightAnimationSetReverseFixed", (int)(uintptr_t)(&v12) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v85);
  g4_std::string::Destroy(&v85);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v86), "VehicleVampAnimationSet", (int)(uintptr_t)(&v12) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v86);
  g4_std::string::Destroy(&v86);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v87), "VehicleLauferAnimationSet", (int)(uintptr_t)(&v13));
  g4_std::vector_string_86c307::push_back(a1, &v87);
  g4_std::string::Destroy(&v87);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v88), "VehicleIndyCarAnimationSet", (int)(uintptr_t)(&v13) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v88);
  g4_std::string::Destroy(&v88);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v89), "VehicleBuggyCarAnimationSet", (int)(uintptr_t)(&v13) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v89);
  g4_std::string::Destroy(&v89);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v90), "JetpackAnimationSet", (int)(uintptr_t)(&v13) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v90);
  g4_std::string::Destroy(&v90);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v91), "PimpTankAnimationSet", (int)(uintptr_t)(&v14));
  g4_std::vector_string_86c307::push_back(a1, &v91);
  g4_std::string::Destroy(&v91);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v92), "BikeAnimationSet", (int)(uintptr_t)(&v14) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v92);
  g4_std::string::Destroy(&v92);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v93), "BikeHarleyAnimationSet", (int)(uintptr_t)(&v14) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v93);
  g4_std::string::Destroy(&v93);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v94), "BikeDirtAnimationSet", (int)(uintptr_t)(&v14) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v94);
  g4_std::string::Destroy(&v94);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v95), "BikeRacerAnimationSet", (int)(uintptr_t)(&v15));
  g4_std::vector_string_86c307::push_back(a1, &v95);
  g4_std::string::Destroy(&v95);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v96), "BikeMonsterAnimationSet", (int)(uintptr_t)(&v15) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v96);
  g4_std::string::Destroy(&v96);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v97), "BikeATVAnimationSet", (int)(uintptr_t)(&v15) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v97);
  g4_std::string::Destroy(&v97);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v98), "PimpBikeAnimationSet", (int)(uintptr_t)(&v15) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v98);
  g4_std::string::Destroy(&v98);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v99), "BikeScooterAnimationSet", (int)(uintptr_t)(&v16));
  g4_std::vector_string_86c307::push_back(a1, &v99);
  g4_std::string::Destroy(&v99);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v100), "SeadooAnimationSet", (int)(uintptr_t)(&v16) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v100);
  g4_std::string::Destroy(&v100);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v101), "FemaleBikedirtbikeAnimationSet", (int)(uintptr_t)(&v16) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v101);
  g4_std::string::Destroy(&v101);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v102), "FemaleBikeHarleyAnimationSet", (int)(uintptr_t)(&v16) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v102);
  g4_std::string::Destroy(&v102);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v103), "FemaleBikeRacerAnimationSet", (int)(uintptr_t)(&v17));
  g4_std::vector_string_86c307::push_back(a1, &v103);
  g4_std::string::Destroy(&v103);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v104), "FemaleBikeMonsterAnimationSet", (int)(uintptr_t)(&v17) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v104);
  g4_std::string::Destroy(&v104);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v105), "FemaleBikeATVAnimationSet", (int)(uintptr_t)(&v17) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v105);
  g4_std::string::Destroy(&v105);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v106), "FemaleBikeScooterAnimationSet", (int)(uintptr_t)(&v17) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v106);
  g4_std::string::Destroy(&v106);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v107), "FemaleSeadooAnimationSet", (int)(uintptr_t)(&v18));
  g4_std::vector_string_86c307::push_back(a1, &v107);
  g4_std::string::Destroy(&v107);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v108), "BoatAnimationSet", (int)(uintptr_t)(&v18) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v108);
  g4_std::string::Destroy(&v108);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v109), "HelicopterAnimationSet", (int)(uintptr_t)(&v18) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v109);
  g4_std::string::Destroy(&v109);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v110), "SmallHeliAnimationSet", (int)(uintptr_t)(&v18) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v110);
  g4_std::string::Destroy(&v110);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v111), "SeaplaneAnimationSet", (int)(uintptr_t)(&v19));
  g4_std::vector_string_86c307::push_back(a1, &v111);
  g4_std::string::Destroy(&v111);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v112), "CesnaPlaneAnimationSet", (int)(uintptr_t)(&v19) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v112);
  g4_std::string::Destroy(&v112);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v113), "AirplaneAnimationSet", (int)(uintptr_t)(&v19) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v113);
  g4_std::string::Destroy(&v113);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v114), "TankAnimationSet", (int)(uintptr_t)(&v19) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v114);
  g4_std::string::Destroy(&v114);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v115), "VehicleSwatTruckAnimationSet", (int)(uintptr_t)(&v20));
  g4_std::vector_string_86c307::push_back(a1, &v115);
  g4_std::string::Destroy(&v115);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v116), "AtvAnimationSet", (int)(uintptr_t)(&v20) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v116);
  g4_std::string::Destroy(&v116);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v117), "AutobusAnimationSet", (int)(uintptr_t)(&v20) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v117);
  g4_std::string::Destroy(&v117);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v118), "WeaponDefaultAnimationSet", (int)(uintptr_t)(&v20) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v118);
  g4_std::string::Destroy(&v118);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v119), "FistsAnimationSet", (int)(uintptr_t)(&v21));
  g4_std::vector_string_86c307::push_back(a1, &v119);
  g4_std::string::Destroy(&v119);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v120), "FistsCoverAnimationSet", (int)(uintptr_t)(&v21) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v120);
  g4_std::string::Destroy(&v120);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v121), "BaseBallBatAnimationSet", (int)(uintptr_t)(&v21) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v121);
  g4_std::string::Destroy(&v121);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v122), "FemaleBaseBallBatAnimationSet", (int)(uintptr_t)(&v21) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v122);
  g4_std::string::Destroy(&v122);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v123), "BaseBallBatCoverAnimationSet", (int)(uintptr_t)(&v22));
  g4_std::vector_string_86c307::push_back(a1, &v123);
  g4_std::string::Destroy(&v123);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v124), "BarbedBatAnimationSet", (int)(uintptr_t)(&v22) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v124);
  g4_std::string::Destroy(&v124);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v125), "MacheteAnimationSet", (int)(uintptr_t)(&v22) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v125);
  g4_std::string::Destroy(&v125);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v126), "BatonAnimationSet", (int)(uintptr_t)(&v22) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v126);
  g4_std::string::Destroy(&v126);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v127), "OneHandGunAnimationSet", (int)(uintptr_t)(&v23));
  g4_std::vector_string_86c307::push_back(a1, &v127);
  g4_std::string::Destroy(&v127);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v128), "OneHandGunCoverAnimationSet", (int)(uintptr_t)(&v23) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v128);
  g4_std::string::Destroy(&v128);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v129), "PlayerOneHandGunAnimationSet", (int)(uintptr_t)(&v23) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v129);
  g4_std::string::Destroy(&v129);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v130), "PlayerOneHandGunCoverAnimationSet", (int)(uintptr_t)(&v23) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v130);
  g4_std::string::Destroy(&v130);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v131), "FemaleOneHandGunAnimationSet", (int)(uintptr_t)(&v24));
  g4_std::vector_string_86c307::push_back(a1, &v131);
  g4_std::string::Destroy(&v131);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v132), "CopOneHandGunAnimationSet", (int)(uintptr_t)(&v24) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v132);
  g4_std::string::Destroy(&v132);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v133), "UziCoverAnimationSet", (int)(uintptr_t)(&v24) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v133);
  g4_std::string::Destroy(&v133);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v134), "RevolverCoverAnimationSet", (int)(uintptr_t)(&v24) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v134);
  g4_std::string::Destroy(&v134);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v135), "FemaleRevolverAnimationSet", (int)(uintptr_t)(&v25));
  g4_std::vector_string_86c307::push_back(a1, &v135);
  g4_std::string::Destroy(&v135);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v136), "PistolCoverAnimationSet", (int)(uintptr_t)(&v25) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v136);
  g4_std::string::Destroy(&v136);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v137), "UziAnimationSet", (int)(uintptr_t)(&v25) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v137);
  g4_std::string::Destroy(&v137);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v138), "RevolverAnimationSet", (int)(uintptr_t)(&v25) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v138);
  g4_std::string::Destroy(&v138);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v139), "FemaleUziAnimationSet", (int)(uintptr_t)(&v26));
  g4_std::vector_string_86c307::push_back(a1, &v139);
  g4_std::string::Destroy(&v139);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v140), "PistolAnimationSet", (int)(uintptr_t)(&v26) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v140);
  g4_std::string::Destroy(&v140);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v141), "DualGunsAnimationSet", (int)(uintptr_t)(&v26) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v141);
  g4_std::string::Destroy(&v141);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v142), "FemaleDualGunsAnimationSet", (int)(uintptr_t)(&v26) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v142);
  g4_std::string::Destroy(&v142);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v143), "DualGunsCoverAnimationSet", (int)(uintptr_t)(&v27));
  g4_std::vector_string_86c307::push_back(a1, &v143);
  g4_std::string::Destroy(&v143);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v144), "PlayerDualGunsAnimationSet", (int)(uintptr_t)(&v27) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v144);
  g4_std::string::Destroy(&v144);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v145), "PlayerDualGunsCoverAnimationSet", (int)(uintptr_t)(&v27) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v145);
  g4_std::string::Destroy(&v145);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v146), "DualRevolverAnimationSet", (int)(uintptr_t)(&v27) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v146);
  g4_std::string::Destroy(&v146);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v147), "FemaleDualRevolverAnimationSet", (int)(uintptr_t)(&v28));
  g4_std::vector_string_86c307::push_back(a1, &v147);
  g4_std::string::Destroy(&v147);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v148), "DualRevolverCoverAnimationSet", (int)(uintptr_t)(&v28) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v148);
  g4_std::string::Destroy(&v148);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v149), "DualPistolAnimationSet", (int)(uintptr_t)(&v28) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v149);
  g4_std::string::Destroy(&v149);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v150), "DualPistolCoverAnimationSet", (int)(uintptr_t)(&v28) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v150);
  g4_std::string::Destroy(&v150);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v151), "DualUziAnimationSet", (int)(uintptr_t)(&v29));
  g4_std::vector_string_86c307::push_back(a1, &v151);
  g4_std::string::Destroy(&v151);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v152), "FemaleDualUziAnimationSet", (int)(uintptr_t)(&v29) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v152);
  g4_std::string::Destroy(&v152);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v153), "DualUziCoverAnimationSet", (int)(uintptr_t)(&v29) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v153);
  g4_std::string::Destroy(&v153);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v154), "RifleAnimationSet", (int)(uintptr_t)(&v29) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v154);
  g4_std::string::Destroy(&v154);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v155), "RifleCoverAnimationSet", (int)(uintptr_t)(&v30));
  g4_std::vector_string_86c307::push_back(a1, &v155);
  g4_std::string::Destroy(&v155);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v156), "PlayerRifleCoverAnimationSet", (int)(uintptr_t)(&v30) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v156);
  g4_std::string::Destroy(&v156);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v157), "FemaleRifleAnimationSet", (int)(uintptr_t)(&v30) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v157);
  g4_std::string::Destroy(&v157);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v158), "ShotgunAnimationSet", (int)(uintptr_t)(&v30) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v158);
  g4_std::string::Destroy(&v158);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v159), "ShotgunCoverAnimationSet", (int)(uintptr_t)(&v31));
  g4_std::vector_string_86c307::push_back(a1, &v159);
  g4_std::string::Destroy(&v159);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v160), "PlayerShotgunCoverAnimationSet", (int)(uintptr_t)(&v31) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v160);
  g4_std::string::Destroy(&v160);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v161), "FemaleShotgunAnimationSet", (int)(uintptr_t)(&v31) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v161);
  g4_std::string::Destroy(&v161);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v162), "FlameThrowerAnimationSet", (int)(uintptr_t)(&v31) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v162);
  g4_std::string::Destroy(&v162);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v163), "FlameThrowerCoverAnimationSet", (int)(uintptr_t)(&v32));
  g4_std::vector_string_86c307::push_back(a1, &v163);
  g4_std::string::Destroy(&v163);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v164), "MinigunAnimationSet", (int)(uintptr_t)(&v32) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v164);
  g4_std::string::Destroy(&v164);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v165), "RPGAnimationSet", (int)(uintptr_t)(&v32) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v165);
  g4_std::string::Destroy(&v165);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v166), "RPGCoverAnimationSet", (int)(uintptr_t)(&v32) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v166);
  g4_std::string::Destroy(&v166);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v167), "SniperAnimationSet", (int)(uintptr_t)(&v33));
  g4_std::vector_string_86c307::push_back(a1, &v167);
  g4_std::string::Destroy(&v167);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v168), "SniperCoverAnimationSet", (int)(uintptr_t)(&v33) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v168);
  g4_std::string::Destroy(&v168);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v169), "FemaleSniperAnimationSet", (int)(uintptr_t)(&v33) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v169);
  g4_std::string::Destroy(&v169);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v170), "GrenadeAnimationSet", (int)(uintptr_t)(&v33) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v170);
  g4_std::string::Destroy(&v170);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v171), "GrenadeCoverAnimationSet", (int)(uintptr_t)(&v34));
  g4_std::vector_string_86c307::push_back(a1, &v171);
  g4_std::string::Destroy(&v171);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v172), "FemaleGrenadeAnimationSet", (int)(uintptr_t)(&v34) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v172);
  g4_std::string::Destroy(&v172);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v173), "FootballAnimationSet", (int)(uintptr_t)(&v34) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v173);
  g4_std::string::Destroy(&v173);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v174), "CameraAnimationSet", (int)(uintptr_t)(&v34) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v174);
  g4_std::string::Destroy(&v174);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v175), "CameraCoverAnimationSet", (int)(uintptr_t)(&v35));
  g4_std::vector_string_86c307::push_back(a1, &v175);
  g4_std::string::Destroy(&v175);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v176), "FemaleCameraAnimationSet", (int)(uintptr_t)(&v35) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v176);
  g4_std::string::Destroy(&v176);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v177), "FistsFlinchesAnimationSet", (int)(uintptr_t)(&v35) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v177);
  g4_std::string::Destroy(&v177);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v178), "BaseBallBatFlinchesAnimationSet", (int)(uintptr_t)(&v35) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v178);
  g4_std::string::Destroy(&v178);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v179), "BarbedBatFlinchesAnimationSet", (int)(uintptr_t)(&v36));
  g4_std::vector_string_86c307::push_back(a1, &v179);
  g4_std::string::Destroy(&v179);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v180), "MacheteFlinchesAnimationSet", (int)(uintptr_t)(&v36) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v180);
  g4_std::string::Destroy(&v180);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v181), "BatonFlinchesAnimationSet", (int)(uintptr_t)(&v36) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v181);
  g4_std::string::Destroy(&v181);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v182), "OneHandGunFlinchesAnimationSet", (int)(uintptr_t)(&v36) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v182);
  g4_std::string::Destroy(&v182);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v183), "DualGunsFlinchesAnimationSet", (int)(uintptr_t)(&v37));
  g4_std::vector_string_86c307::push_back(a1, &v183);
  g4_std::string::Destroy(&v183);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v184), "RifleFlinchesAnimationSet", (int)(uintptr_t)(&v37) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v184);
  g4_std::string::Destroy(&v184);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v185), "ShotgunFlinchesAnimationSet", (int)(uintptr_t)(&v37) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v185);
  g4_std::string::Destroy(&v185);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v186), "SniperFlinchesAnimationSet", (int)(uintptr_t)(&v37) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v186);
  g4_std::string::Destroy(&v186);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v187), "FlameThrowerFlinchesAnimationSet", (int)(uintptr_t)(&v38));
  g4_std::vector_string_86c307::push_back(a1, &v187);
  g4_std::string::Destroy(&v187);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v188), "RPGFlinchesAnimationSet", (int)(uintptr_t)(&v38) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v188);
  g4_std::string::Destroy(&v188);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v189), "GrenadeFlinchesAnimationSet", (int)(uintptr_t)(&v38) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v189);
  g4_std::string::Destroy(&v189);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v190), "ZombieFlinchesAnimationSet", (int)(uintptr_t)(&v38) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v190);
  g4_std::string::Destroy(&v190);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v191), "BaseBallBatBlocksAnimationSet", (int)(uintptr_t)(&v39));
  g4_std::vector_string_86c307::push_back(a1, &v191);
  g4_std::string::Destroy(&v191);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v192), "StriperPole_01", (int)(uintptr_t)(&v39) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v192);
  g4_std::string::Destroy(&v192);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v193), "Bouncer_Idle", (int)(uintptr_t)(&v39) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v193);
  g4_std::string::Destroy(&v193);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v194), "BarSitting_01", (int)(uintptr_t)(&v39) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v194);
  g4_std::string::Destroy(&v194);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v195), "BarSitting_01_a", (int)(uintptr_t)(&v40));
  g4_std::vector_string_86c307::push_back(a1, &v195);
  g4_std::string::Destroy(&v195);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v196), "BarSitting_01_b", (int)(uintptr_t)(&v40) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v196);
  g4_std::string::Destroy(&v196);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v197), "BarSitting_02", (int)(uintptr_t)(&v40) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v197);
  g4_std::string::Destroy(&v197);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v198), "BarSitting_02_a", (int)(uintptr_t)(&v40) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v198);
  g4_std::string::Destroy(&v198);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v199), "BarSitting_02_b", (int)(uintptr_t)(&v41));
  g4_std::vector_string_86c307::push_back(a1, &v199);
  g4_std::string::Destroy(&v199);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v200), "BarSitting_03", (int)(uintptr_t)(&v41) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v200);
  g4_std::string::Destroy(&v200);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v201), "BarSitting_03_a", (int)(uintptr_t)(&v41) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v201);
  g4_std::string::Destroy(&v201);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v202), "BarSitting_03_b", (int)(uintptr_t)(&v41) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v202);
  g4_std::string::Destroy(&v202);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v203), "BarSitting_04", (int)(uintptr_t)(&v42));
  g4_std::vector_string_86c307::push_back(a1, &v203);
  g4_std::string::Destroy(&v203);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v204), "BarSitting_04_a", (int)(uintptr_t)(&v42) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v204);
  g4_std::string::Destroy(&v204);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v205), "BarSitting_04_b", (int)(uintptr_t)(&v42) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v205);
  g4_std::string::Destroy(&v205);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v206), "AbilityAnimationSet", (int)(uintptr_t)(&v42) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v206);
  g4_std::string::Destroy(&v206);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v207), "Sitting_NPC", (int)(uintptr_t)(&v43));
  g4_std::vector_string_86c307::push_back(a1, &v207);
  g4_std::string::Destroy(&v207);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v208), "AnimationSetPanic", (int)(uintptr_t)(&v43) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v208);
  g4_std::string::Destroy(&v208);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v209), "BikeJetAnimationSet", (int)(uintptr_t)(&v43) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v209);
  g4_std::string::Destroy(&v209);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v210), "SpeargunAnimationSet", (int)(uintptr_t)(&v43) + 3);
  g4_std::vector_string_86c307::push_back(a1, v210);
  return ((g4_std::string::Destroy(v210)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_A0CCA0  (binary VA: 0xa0cca0)
// Original: sub_A0CCA0
// ----------------------------------------------------------------------------
int sub_A0CCA0(int *a1)
{
  int v2;
  int v3;
  alignas(16) int v4;
  int v5;
  alignas(8) int v6;
  int v7;
  alignas(16) int v8;
  int v9;
  alignas(8) int v10;
  int v11;
  alignas(16) int v12;
  int v13;
  alignas(8) int v14;
  int v15;
  alignas(16) int v16;
  int v17;
  alignas(8) int v18;
  int v19;
  alignas(16) int v20;
  int v21;
  alignas(8) int v22;
  int v23;
  alignas(16) int v24;
  int v25;
  alignas(8) int v26;
  int v27;
  alignas(16) int v28;
  int v29;
  alignas(8) int v30;
  int v31;
  alignas(16) int v32;
  int v33;
  alignas(8) int v34;
  int v35;
  alignas(16) int v36;
  int v37;
  alignas(8) int v38;
  int v39;
  alignas(16) int v40;
  int v41;
  alignas(8) int v42;
  int v43;
  alignas(16) int v44;
  int v45;
  alignas(8) int v46;
  int v47;
  alignas(16) int v48;
  int v49;
  alignas(8) int v50;
  int v51;
  alignas(16) int v52;
  int v53;
  alignas(8) int v54;
  int v55;
  alignas(16) int v56;
  int v57;
  alignas(8) int v58;
  int v59;
  alignas(16) int v60;
  int v61;
  alignas(8) int v62;
  int v63;
  alignas(16) int v64;
  int v65;
  alignas(8) int v66;
  int v67;
  alignas(16) int v68;
  int v69;
  alignas(8) int v70;
  int v71;
  alignas(16) int v72;
  int v73;
  alignas(8) int v74;
  int v75;
  alignas(16) int v76;
  int v77;
  alignas(8) int v78;
  int v79;
  alignas(16) int v80;
  int v81;
  alignas(8) int v82;
  int v83;
  alignas(16) int v84;
  int v85;
  alignas(8) int v86;
  int v87;
  alignas(16) int v88;
  int v89;
  alignas(8) int v90;
  int v91;
  alignas(16) int v92;
  int v93;
  alignas(8) int v94;
  int v95;
  alignas(16) int v96;
  int v97;
  alignas(8) int v98;
  int v99;
  alignas(16) int v100;
  int v101;
  alignas(8) int v102;
  int v103;
  alignas(16) int v104;
  int v105;
  alignas(8) int v106;
  int v107;
  alignas(16) int v108;
  int v109;
  alignas(8) int v110;
  int v111;
  alignas(16) int v112;
  int v113;
  alignas(8) int v114;
  int v115;
  alignas(16) int v116;
  int v117;
  alignas(8) int v118;
  int v119;
  alignas(16) int v120;
  int v121;
  alignas(8) int v122;
  int v123;
  alignas(16) int v124;
  int v125;
  alignas(8) int v126;
  int v127;
  alignas(16) int v128;
  int v129;
  alignas(8) int v130;
  int v131;
  alignas(16) int v132;
  int v133;
  alignas(8) int v134;
  int v135;
  alignas(16) int v136;
  int v137;
  alignas(8) int v138;
  int v139;
  alignas(16) int v140;
  int v141;
  alignas(8) int v142;
  int v143;
  alignas(16) int v144;
  int v145;
  alignas(8) int v146;
  int v147;
  alignas(16) int v148;
  int v149;
  alignas(8) int v150;
  int v151;
  alignas(16) int v152;
  int v153;
  alignas(8) int v154;
  int v155;
  alignas(16) int v156;
  int v157;
  alignas(8) int v158;
  int v159;
  alignas(16) int v160;
  int v161;
  alignas(8) int v162;
  int v163;
  alignas(16) int v164;
  int v165;
  alignas(8) int v166;
  int v167;
  alignas(16) int v168;
  int v169;
  alignas(8) int v170;
  int v171;
  alignas(16) int v172;
  int v173;
  alignas(8) int v174;
  int v175;
  alignas(16) int v176;
  int v177;
  alignas(8) int v178;
  int v179;
  alignas(16) int v180;
  int v181;
  alignas(8) int v182;
  int v183;
  alignas(16) int v184;
  int v185;
  alignas(8) int v186;
  int v187;
  alignas(16) int v188;
  int v189;
  alignas(8) int v190;
  int v191;
  alignas(16) int v192;
  int v193;
  alignas(8) int v194;
  int v195;
  alignas(16) int v196;
  int v197;
  alignas(8) int v198;
  int v199;
  alignas(16) int v200;
  int v201;
  alignas(8) int v202;
  int v203;
  alignas(16) int v204;
  int v205;
  alignas(8) int v206;
  int v207;
  alignas(16) int v208;
  int v209;
  alignas(8) int v210;
  int v211;
  alignas(16) int v212;
  int v213;
  alignas(8) int v214;
  int v215;
  alignas(16) int v216;
  int v217;
  alignas(8) int v218;
  int v219;
  alignas(16) int v220;
  int v221;
  alignas(8) int v222;
  int v223;
  alignas(16) int v224;
  int v225;
  alignas(8) int v226;
  int v227;
  alignas(16) int v228;
  int v229;
  alignas(8) int v230;
  int v231;
  alignas(16) int v232;
  int v233;
  alignas(8) int v234;
  int v235;
  alignas(16) int v236;
  int v237;
  alignas(8) int v238;
  int v239;
  alignas(16) int v240;
  int v241;
  alignas(8) int v242;
  int v243;
  alignas(16) int v244;
  int v245;
  alignas(8) int v246;
  int v247;
  alignas(16) int v248;
  int v249;
  alignas(8) int v250;
  int v251;
  alignas(16) int v252;
  int v253;
  alignas(8) int v254;
  int v255;
  alignas(16) int v256;
  int v257;
  alignas(8) int v258;
  int v259;
  alignas(16) int v260;
  int v261;
  alignas(8) int v262;
  int v263;
  alignas(16) int v264;
  int v265;
  alignas(8) int v266;
  int v267;
  alignas(16) int v268;
  int v269;
  alignas(8) int v270;
  int v271;
  alignas(16) int v272;
  int v273;
  alignas(8) int v274;
  int v275;
  alignas(16) int v276;
  int v277;
  alignas(8) int v278;
  int v279;
  alignas(16) int v280;
  int v281;
  alignas(8) int v282;
  int v283;
  alignas(16) int v284;
  int v285;
  alignas(8) int v286;
  int v287;
  alignas(16) int v288;
  int v289;
  alignas(8) int v290;
  int v291;
  alignas(16) int v292;
  int v293;
  alignas(8) int v294;
  int v295;
  alignas(16) int v296;
  int v297;
  alignas(8) int v298;
  int v299;
  alignas(16) int v300;
  int v301;
  alignas(8) int v302;
  int v303;
  alignas(16) int v304;
  int v305;
  alignas(8) int v306;
  int v307;
  alignas(16) int v308;
  int v309;
  alignas(8) int v310;
  int v311;
  alignas(16) int v312;
  int v313;
  alignas(8) int v314;
  int v315;
  alignas(16) int v316;
  int v317;
  alignas(8) int v318;
  int v319;
  alignas(16) int v320;
  int v321;
  alignas(8) int v322;
  int v323;
  alignas(16) int v324;
  int v325;
  alignas(8) int v326;
  int v327;
  alignas(16) int v328;
  int v329;
  alignas(8) int v330;
  int v331;
  alignas(16) int v332;
  int v333;
  alignas(8) int v334;
  int v335;
  alignas(16) int v336;
  int v337;
  alignas(8) int v338;
  int v339;
  alignas(16) int v340;
  int v341;
  alignas(8) int v342;
  int v343;
  alignas(16) int v344;
  int v345;
  alignas(8) int v346;
  int v347;
  alignas(16) int v348;
  int v349;
  alignas(8) int v350;
  int v351;
  alignas(16) int v352;
  int v353;
  alignas(8) int v354;
  int v355;
  alignas(16) int v356;
  int v357;
  alignas(8) int v358;
  int v359;
  alignas(16) int v360;
  int v361;
  alignas(8) int v362;
  int v363;
  alignas(16) int v364;
  int v365;
  alignas(8) int v366;
  int v367;
  alignas(16) int v368;
  int v369;
  alignas(8) int v370;
  int v371;
  alignas(16) int v372;
  int v373;
  alignas(8) int v374;
  int v375;
  alignas(16) int v376;
  int v377;
  alignas(8) int v378;
  int v379;
  alignas(16) int v380;
  int v381;
  alignas(8) int v382;
  int v383;
  alignas(16) int v384;
  int v385;
  alignas(8) int v386;
  int v387;
  alignas(16) int v388;
  int v389;
  alignas(8) int v390;
  int v391;
  alignas(16) int v392;
  int v393;
  alignas(8) int v394;
  int v395;
  alignas(16) int v396;
  int v397;
  alignas(8) int v398;
  int v399;
  alignas(16) int v400;
  int v401;
  alignas(8) int v402;
  int v403;
  alignas(16) int v404;
  int v405;
  alignas(8) int v406;
  int v407;
  alignas(16) int v408;
  int v409;
  alignas(8) int v410;
  int v411;
  alignas(16) int v412;
  int v413;
  alignas(8) int v414;
  int v415;
  alignas(16) int v416;
  int v417;
  alignas(8) int v418;
  int v419;
  alignas(16) int v420;
  int v421;
  alignas(8) int v422;
  int v423;
  alignas(16) int v424;
  int v425;
  alignas(8) int v426;
  int v427;
  alignas(16) int v428;
  int v429;
  alignas(8) int v430;
  int v431;
  alignas(16) int v432;
  int v433;
  alignas(8) int v434;
  int v435;
  alignas(16) int v436;
  int v437;
  alignas(8) int v438;
  int v439;
  alignas(16) int v440;
  int v441;
  alignas(8) int v442;
  int v443;
  alignas(16) int v444;
  int v445;
  alignas(8) int v446;
  int v447;
  alignas(16) int v448;
  int v449;
  alignas(8) int v450;
  int v451;
  alignas(16) int v452;
  int v453;
  alignas(8) int v454;
  int v455;
  alignas(16) int v456;
  int v457;
  alignas(8) int v458;
  int v459;
  alignas(16) int v460;
  int v461;
  alignas(8) int v462;
  int v463;
  alignas(16) int v464;
  int v465;
  alignas(8) int v466;
  int v467;
  alignas(16) int v468;
  int v469;
  alignas(8) int v470;
  int v471;
  alignas(16) int v472;
  int v473;
  alignas(8) int v474;
  int v475;
  alignas(16) int v476;
  int v477;
  alignas(8) int v478;
  int v479;
  alignas(16) int v480;
  int v481;
  alignas(8) int v482;
  int v483;
  alignas(16) int v484;
  int v485;
  alignas(8) int v486;
  int v487;
  alignas(16) int v488;
  int v489;
  alignas(8) int v490;
  int v491;
  alignas(16) int v492;
  int v493;
  alignas(8) int v494;
  int v495;
  alignas(16) int v496;
  int v497;
  alignas(8) int v498;
  int v499;
  alignas(16) int v500;
  int v501;
  alignas(8) int v502;
  int v503;
  alignas(16) int v504;
  int v505;
  alignas(8) int v506;
  int v507;
  alignas(16) int v508;
  int v509;
  alignas(8) int v510;
  int v511;
  alignas(16) int v512;
  int v513;
  alignas(8) int v514;
  int v515;
  alignas(16) int v516;
  int v517;
  alignas(8) int v518;
  int v519;
  alignas(16) int v520;
  int v521;
  alignas(8) int v522;
  int v523;
  alignas(16) int v524;
  int v525;
  alignas(8) int v526;
  int v527;
  alignas(16) int v528;
  int v529;
  alignas(8) int v530;
  int v531;
  alignas(16) int v532;
  int v533;
  alignas(8) int v534;
  int v535;
  alignas(16) int v536;
  int v537;
  alignas(8) int v538;
  int v539;
  alignas(16) int v540;
  int v541;
  alignas(8) int v542;
  int v543;
  alignas(16) int v544;
  int v545;
  alignas(8) int v546;
  int v547;
  alignas(16) int v548;
  int v549;
  alignas(8) int v550;
  int v551;
  alignas(16) int v552;
  int v553;
  alignas(8) int v554;
  int v555;
  alignas(16) int v556;
  int v557;
  alignas(8) int v558;
  int v559;
  alignas(16) int v560;
  int v561;
  alignas(8) int v562;
  int v563;
  alignas(16) int v564;
  int v565;
  alignas(8) int v566;
  int v567;
  alignas(16) int v568;
  int v569;
  alignas(8) int v570;
  int v571;
  alignas(16) int v572;
  int v573;
  alignas(8) int v574;
  int v575;
  alignas(16) int v576;
  int v577;
  alignas(8) int v578;
  int v579;
  alignas(16) int v580;
  int v581;
  alignas(8) int v582;
  int v583;
  alignas(16) int v584;
  int v585;
  alignas(8) int v586;
  int v587;
  alignas(16) int v588;
  int v589;
  alignas(8) int v590;
  int v591;
  alignas(16) int v592;
  int v593;
  alignas(8) int v594;
  int v595;
  alignas(16) int v596;
  int v597;
  alignas(8) int v598;
  int v599;
  alignas(16) int v600;
  int v601;
  alignas(8) int v602;
  int v603;
  alignas(16) int v604;
  int v605;
  alignas(8) int v606;
  int v607;
  alignas(16) int v608;
  int v609;
  alignas(8) int v610;
  int v611;
  alignas(16) int v612;
  int v613;
  alignas(8) int v614;
  int v615;
  alignas(16) int v616;
  int v617;
  alignas(8) int v618;
  int v619;
  alignas(16) int v620;
  int v621;
  alignas(8) int v622;
  int v623;
  alignas(16) int v624;
  int v625;
  alignas(8) int v626;
  int v627;
  alignas(16) int v628;
  int v629;
  alignas(8) int v630;
  int v631;
  alignas(16) int v632;
  int v633;
  alignas(8) int v634;
  int v635;
  alignas(16) int v636;
  int v637;
  alignas(8) int v638;
  int v639;
  alignas(16) int v640;
  int v641;
  alignas(8) int v642;
  int v643;
  alignas(16) int v644;
  int v645;
  alignas(8) int v646;
  int v647;
  alignas(16) int v648;
  int v649;
  alignas(8) int v650;
  int v651;
  alignas(16) int v652;
  int v653;
  alignas(8) int v654;
  int v655;
  alignas(16) int v656;
  int v657;
  alignas(8) int v658;
  int v659;
  alignas(16) int v660;
  int v661;
  alignas(8) int v662;
  int v663;
  alignas(16) int v664;
  int v665;
  alignas(8) int v666;
  int v667;
  alignas(16) int v668;
  int v669;
  alignas(8) int v670;
  int v671;
  alignas(16) int v672;
  int v673;
  alignas(8) int v674;
  int v675;
  alignas(16) int v676;
  int v677;
  alignas(8) int v678;
  int v679;
  alignas(16) int v680;
  int v681;
  alignas(8) int v682;
  int v683;
  alignas(16) int v684;
  int v685;
  alignas(8) int v686;
  int v687;
  alignas(16) int v688;
  int v689;
  alignas(8) int v690;
  int v691;
  alignas(16) int v692;
  int v693;
  alignas(8) int v694;
  int v695;
  alignas(16) int v696;
  int v697;
  alignas(8) int v698;
  int v699;
  alignas(16) int v700;
  int v701;
  alignas(8) int v702;
  int v703;
  alignas(16) int v704;
  int v705;
  alignas(8) int v706;
  int v707;
  alignas(16) int v708;
  int v709;
  alignas(8) int v710;
  int v711;
  alignas(16) int v712;
  int v713;
  alignas(8) int v714;
  int v715[4];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v145), "AaGameFirstAnimation", (int)(uintptr_t)(&v2));
  g4_std::vector_string_86c307::push_back(a1, &v145);
  g4_std::string::Destroy(&v145);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v146), "Aim", (int)(uintptr_t)(&v2) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v146);
  g4_std::string::Destroy(&v146);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v147), "Shoot", (int)(uintptr_t)(&v2) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v147);
  g4_std::string::Destroy(&v147);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v148), "Throw", (int)(uintptr_t)(&v3));
  g4_std::vector_string_86c307::push_back(a1, &v148);
  g4_std::string::Destroy(&v148);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v149), "Melee", (int)(uintptr_t)(&v3) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v149);
  g4_std::string::Destroy(&v149);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v150), "Flinch", (int)(uintptr_t)(&v3) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v150);
  g4_std::string::Destroy(&v150);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v151), "FallDown", (int)(uintptr_t)(&v3) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v151);
  g4_std::string::Destroy(&v151);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v152), "GetUp", (int)(uintptr_t)(&v4));
  g4_std::vector_string_86c307::push_back(a1, &v152);
  g4_std::string::Destroy(&v152);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v153), "TakeCover", (int)(uintptr_t)(&v4) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v153);
  g4_std::string::Destroy(&v153);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v154), "LeaveCover", (int)(uintptr_t)(&v4) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v154);
  g4_std::string::Destroy(&v154);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v155), "Climb", (int)(uintptr_t)(&v4) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v155);
  g4_std::string::Destroy(&v155);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v156), "Die", (int)(uintptr_t)(&v5));
  g4_std::vector_string_86c307::push_back(a1, &v156);
  g4_std::string::Destroy(&v156);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v157), "VehicleDriverAim", (int)(uintptr_t)(&v5) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v157);
  g4_std::string::Destroy(&v157);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v158), "VehicleRightPassengerAim", (int)(uintptr_t)(&v5) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v158);
  g4_std::string::Destroy(&v158);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v159), "VehicleDriverRecoil", (int)(uintptr_t)(&v5) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v159);
  g4_std::string::Destroy(&v159);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v160), "VehicleDriverLowerWeapon", (int)(uintptr_t)(&v6));
  g4_std::vector_string_86c307::push_back(a1, &v160);
  g4_std::string::Destroy(&v160);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v161), "VehicleRightPassengerLowerWeapon", (int)(uintptr_t)(&v6) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v161);
  g4_std::string::Destroy(&v161);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v162), "VehicleRightPassengerRecoil", (int)(uintptr_t)(&v6) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v162);
  g4_std::string::Destroy(&v162);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v163), "VehicleMotoRecoil", (int)(uintptr_t)(&v6) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v163);
  g4_std::string::Destroy(&v163);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v164), "VehicleJetpackRecoil", (int)(uintptr_t)(&v7));
  g4_std::vector_string_86c307::push_back(a1, &v164);
  g4_std::string::Destroy(&v164);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v165), "VehicleTurnLeft", (int)(uintptr_t)(&v7) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v165);
  g4_std::string::Destroy(&v165);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v166), "VehicleTurnRight", (int)(uintptr_t)(&v7) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v166);
  g4_std::string::Destroy(&v166);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v167), "VehicleReverse", (int)(uintptr_t)(&v7) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v167);
  g4_std::string::Destroy(&v167);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v168), "VehicleLeanBack", (int)(uintptr_t)(&v8));
  g4_std::vector_string_86c307::push_back(a1, &v168);
  g4_std::string::Destroy(&v168);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v169), "VehicleLeanForward", (int)(uintptr_t)(&v8) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v169);
  g4_std::string::Destroy(&v169);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v170), "VehicleIdle", (int)(uintptr_t)(&v8) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v170);
  g4_std::string::Destroy(&v170);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v171), "VehicleDriver", (int)(uintptr_t)(&v8) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v171);
  g4_std::string::Destroy(&v171);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v172), "VehiclePassenger", (int)(uintptr_t)(&v9));
  g4_std::vector_string_86c307::push_back(a1, &v172);
  g4_std::string::Destroy(&v172);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v173), "VehicleMovingIdle", (int)(uintptr_t)(&v9) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v173);
  g4_std::string::Destroy(&v173);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v174), "VehicleFix", (int)(uintptr_t)(&v9) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v174);
  g4_std::string::Destroy(&v174);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v175), "VehicleEjectLeft", (int)(uintptr_t)(&v9) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v175);
  g4_std::string::Destroy(&v175);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v176), "VehicleEjectRight", (int)(uintptr_t)(&v10));
  g4_std::vector_string_86c307::push_back(a1, &v176);
  g4_std::string::Destroy(&v176);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v177), "VehicleEnterLeft", (int)(uintptr_t)(&v10) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v177);
  g4_std::string::Destroy(&v177);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v178), "VehicleEnterRight", (int)(uintptr_t)(&v10) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v178);
  g4_std::string::Destroy(&v178);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v179), "VehicleExitLeft", (int)(uintptr_t)(&v10) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v179);
  g4_std::string::Destroy(&v179);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v180), "VehicleExitRight", (int)(uintptr_t)(&v11));
  g4_std::vector_string_86c307::push_back(a1, &v180);
  g4_std::string::Destroy(&v180);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v181), "VehicleExitLeftRoof", (int)(uintptr_t)(&v11) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v181);
  g4_std::string::Destroy(&v181);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v182), "VehicleExitRightRoof", (int)(uintptr_t)(&v11) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v182);
  g4_std::string::Destroy(&v182);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v183), "VehicleEnter", (int)(uintptr_t)(&v11) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v183);
  g4_std::string::Destroy(&v183);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v184), "VehicleExit", (int)(uintptr_t)(&v12));
  g4_std::vector_string_86c307::push_back(a1, &v184);
  g4_std::string::Destroy(&v184);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v185), "VehicleEject", (int)(uintptr_t)(&v12) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v185);
  g4_std::string::Destroy(&v185);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v186), "VehicleUseDoor", (int)(uintptr_t)(&v12) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v186);
  g4_std::string::Destroy(&v186);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v187), "VehicleThrowDriverOut", (int)(uintptr_t)(&v12) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v187);
  g4_std::string::Destroy(&v187);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v188), "VehicleCloseDoorFromInside", (int)(uintptr_t)(&v13));
  g4_std::vector_string_86c307::push_back(a1, &v188);
  g4_std::string::Destroy(&v188);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v189), "VehicleThrowDriverOutLeft", (int)(uintptr_t)(&v13) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v189);
  g4_std::string::Destroy(&v189);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v190), "VehicleDriverThrownOutLeft", (int)(uintptr_t)(&v13) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v190);
  g4_std::string::Destroy(&v190);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v191), "VehicleThrowDriverOutRight", (int)(uintptr_t)(&v13) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v191);
  g4_std::string::Destroy(&v191);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v192), "VehicleDriverThrownOutRight", (int)(uintptr_t)(&v14));
  g4_std::vector_string_86c307::push_back(a1, &v192);
  g4_std::string::Destroy(&v192);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v193), "VehiclePushOutLeft", (int)(uintptr_t)(&v14) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v193);
  g4_std::string::Destroy(&v193);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v194), "VehiclePushedOutLeft", (int)(uintptr_t)(&v14) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v194);
  g4_std::string::Destroy(&v194);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v195), "VehiclePushOutRight", (int)(uintptr_t)(&v14) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v195);
  g4_std::string::Destroy(&v195);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v196), "VehiclePushedOutRight", (int)(uintptr_t)(&v15));
  g4_std::vector_string_86c307::push_back(a1, &v196);
  g4_std::string::Destroy(&v196);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v197), "VehicleCloseDoorFromInsideLeft", (int)(uintptr_t)(&v15) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v197);
  g4_std::string::Destroy(&v197);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v198), "VehicleCloseDoorFromInsideRight", (int)(uintptr_t)(&v15) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v198);
  g4_std::string::Destroy(&v198);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v199), "VehicleOpenDoorFromInsideLeft", (int)(uintptr_t)(&v15) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v199);
  g4_std::string::Destroy(&v199);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v200), "VehicleOpenDoorFromInsideRight", (int)(uintptr_t)(&v16));
  g4_std::vector_string_86c307::push_back(a1, &v200);
  g4_std::string::Destroy(&v200);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v201), "BikeHarleyStandIdle", (int)(uintptr_t)(&v16) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v201);
  g4_std::string::Destroy(&v201);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v202), "Burnout", (int)(uintptr_t)(&v16) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v202);
  g4_std::string::Destroy(&v202);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v203), "AimSub", (int)(uintptr_t)(&v16) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v203);
  g4_std::string::Destroy(&v203);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v204), "AimIdle", (int)(uintptr_t)(&v17));
  g4_std::vector_string_86c307::push_back(a1, &v204);
  g4_std::string::Destroy(&v204);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v205), "AimRun", (int)(uintptr_t)(&v17) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v205);
  g4_std::string::Destroy(&v205);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v206), "AimWalk", (int)(uintptr_t)(&v17) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v206);
  g4_std::string::Destroy(&v206);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v207), "AimBackRun", (int)(uintptr_t)(&v17) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v207);
  g4_std::string::Destroy(&v207);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v208), "AimBackWalk", (int)(uintptr_t)(&v18));
  g4_std::vector_string_86c307::push_back(a1, &v208);
  g4_std::string::Destroy(&v208);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v209), "KneelingBegin", (int)(uintptr_t)(&v18) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v209);
  g4_std::string::Destroy(&v209);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v210), "KneelingEnd", (int)(uintptr_t)(&v18) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v210);
  g4_std::string::Destroy(&v210);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v211), "ShootIdle", (int)(uintptr_t)(&v18) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v211);
  g4_std::string::Destroy(&v211);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v212), "ShootRun", (int)(uintptr_t)(&v19));
  g4_std::vector_string_86c307::push_back(a1, &v212);
  g4_std::string::Destroy(&v212);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v213), "ShootWalk", (int)(uintptr_t)(&v19) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v213);
  g4_std::string::Destroy(&v213);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v214), "ShootBackRun", (int)(uintptr_t)(&v19) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v214);
  g4_std::string::Destroy(&v214);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v215), "ShootBackWalk", (int)(uintptr_t)(&v19) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v215);
  g4_std::string::Destroy(&v215);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v216), "Bumped", (int)(uintptr_t)(&v20));
  g4_std::vector_string_86c307::push_back(a1, &v216);
  g4_std::string::Destroy(&v216);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v217), "BumpedFront", (int)(uintptr_t)(&v20) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v217);
  g4_std::string::Destroy(&v217);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v218), "BumpedBack", (int)(uintptr_t)(&v20) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v218);
  g4_std::string::Destroy(&v218);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v219), "BumpedLeft", (int)(uintptr_t)(&v20) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v219);
  g4_std::string::Destroy(&v219);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v220), "BumpedRight", (int)(uintptr_t)(&v21));
  g4_std::vector_string_86c307::push_back(a1, &v220);
  g4_std::string::Destroy(&v220);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v221), "Backrun", (int)(uintptr_t)(&v21) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v221);
  g4_std::string::Destroy(&v221);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v222), "Backwalk_Sub", (int)(uintptr_t)(&v21) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v222);
  g4_std::string::Destroy(&v222);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v223), "Backrun_Sub", (int)(uintptr_t)(&v21) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v223);
  g4_std::string::Destroy(&v223);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v224), "Reload", (int)(uintptr_t)(&v22));
  g4_std::vector_string_86c307::push_back(a1, &v224);
  g4_std::string::Destroy(&v224);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v225), "Prostrate", (int)(uintptr_t)(&v22) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v225);
  g4_std::string::Destroy(&v225);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v226), "IdleToProne", (int)(uintptr_t)(&v22) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v226);
  g4_std::string::Destroy(&v226);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v227), "ProneToIdle", (int)(uintptr_t)(&v22) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v227);
  g4_std::string::Destroy(&v227);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v228), "ProneIdle01", (int)(uintptr_t)(&v23));
  g4_std::vector_string_86c307::push_back(a1, &v228);
  g4_std::string::Destroy(&v228);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v229), "ProneIdle02", (int)(uintptr_t)(&v23) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v229);
  g4_std::string::Destroy(&v229);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v230), "ProneFlinch01", (int)(uintptr_t)(&v23) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v230);
  g4_std::string::Destroy(&v230);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v231), "ProneFlinch02", (int)(uintptr_t)(&v23) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v231);
  g4_std::string::Destroy(&v231);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v232), "ProneDeathFaceGround", (int)(uintptr_t)(&v24));
  g4_std::vector_string_86c307::push_back(a1, &v232);
  g4_std::string::Destroy(&v232);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v233), "ProneDeathFaceSky", (int)(uintptr_t)(&v24) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v233);
  g4_std::string::Destroy(&v233);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v234), "PhoneTalkListen", (int)(uintptr_t)(&v24) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v234);
  g4_std::string::Destroy(&v234);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v235), "PhoneTalk", (int)(uintptr_t)(&v24) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v235);
  g4_std::string::Destroy(&v235);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v236), "PhoneTalk01", (int)(uintptr_t)(&v25));
  g4_std::vector_string_86c307::push_back(a1, &v236);
  g4_std::string::Destroy(&v236);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v237), "PhoneTalk02", (int)(uintptr_t)(&v25) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v237);
  g4_std::string::Destroy(&v237);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v238), "PhoneTalk03", (int)(uintptr_t)(&v25) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v238);
  g4_std::string::Destroy(&v238);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v239), "PhoneAnswer", (int)(uintptr_t)(&v25) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v239);
  g4_std::string::Destroy(&v239);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v240), "PhoneHangup", (int)(uintptr_t)(&v26));
  g4_std::vector_string_86c307::push_back(a1, &v240);
  g4_std::string::Destroy(&v240);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v241), "BeggingSit", (int)(uintptr_t)(&v26) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v241);
  g4_std::string::Destroy(&v241);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v242), "BeggingSitReceive", (int)(uintptr_t)(&v26) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v242);
  g4_std::string::Destroy(&v242);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v243), "BeggingStand", (int)(uintptr_t)(&v26) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v243);
  g4_std::string::Destroy(&v243);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v244), "BeggingStandReceive", (int)(uintptr_t)(&v27));
  g4_std::vector_string_86c307::push_back(a1, &v244);
  g4_std::string::Destroy(&v244);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v245), "Kneeling", (int)(uintptr_t)(&v27) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v245);
  g4_std::string::Destroy(&v245);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v246), "CoupleSit", (int)(uintptr_t)(&v27) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v246);
  g4_std::string::Destroy(&v246);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v247), "CoupleSit01", (int)(uintptr_t)(&v27) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v247);
  g4_std::string::Destroy(&v247);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v248), "DeadIdle", (int)(uintptr_t)(&v28));
  g4_std::vector_string_86c307::push_back(a1, &v248);
  g4_std::string::Destroy(&v248);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v249), "DeadIdleWater", (int)(uintptr_t)(&v28) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v249);
  g4_std::string::Destroy(&v249);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v250), "Outofbreath", (int)(uintptr_t)(&v28) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v250);
  g4_std::string::Destroy(&v250);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v251), "Swim", (int)(uintptr_t)(&v28) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v251);
  g4_std::string::Destroy(&v251);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v252), "SwimIdle", (int)(uintptr_t)(&v29));
  g4_std::vector_string_86c307::push_back(a1, &v252);
  g4_std::string::Destroy(&v252);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v253), "SwimSprint", (int)(uintptr_t)(&v29) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v253);
  g4_std::string::Destroy(&v253);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v254), "Sprint", (int)(uintptr_t)(&v29) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v254);
  g4_std::string::Destroy(&v254);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v255), "JumpWalk", (int)(uintptr_t)(&v29) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v255);
  g4_std::string::Destroy(&v255);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v256), "JumpRun", (int)(uintptr_t)(&v30));
  g4_std::vector_string_86c307::push_back(a1, &v256);
  g4_std::string::Destroy(&v256);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v257), "JumpRunLand", (int)(uintptr_t)(&v30) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v257);
  g4_std::string::Destroy(&v257);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v258), "JumpRunGrabPart1", (int)(uintptr_t)(&v30) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v258);
  g4_std::string::Destroy(&v258);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v259), "JumpRunGrabPart2", (int)(uintptr_t)(&v30) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v259);
  g4_std::string::Destroy(&v259);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v260), "JumpRunGrabClimb", (int)(uintptr_t)(&v31));
  g4_std::vector_string_86c307::push_back(a1, &v260);
  g4_std::string::Destroy(&v260);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v261), "Jogging", (int)(uintptr_t)(&v31) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v261);
  g4_std::string::Destroy(&v261);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v262), "JoggingIdle", (int)(uintptr_t)(&v31) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v262);
  g4_std::string::Destroy(&v262);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v263), "Fall", (int)(uintptr_t)(&v31) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v263);
  g4_std::string::Destroy(&v263);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v264), "Land01", (int)(uintptr_t)(&v32));
  g4_std::vector_string_86c307::push_back(a1, &v264);
  g4_std::string::Destroy(&v264);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v265), "Land02", (int)(uintptr_t)(&v32) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v265);
  g4_std::string::Destroy(&v265);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v266), "Land03", (int)(uintptr_t)(&v32) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v266);
  g4_std::string::Destroy(&v266);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v267), "LandHit", (int)(uintptr_t)(&v32) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v267);
  g4_std::string::Destroy(&v267);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v268), "CarHitBack01", (int)(uintptr_t)(&v33));
  g4_std::vector_string_86c307::push_back(a1, &v268);
  g4_std::string::Destroy(&v268);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v269), "CarHitBack02", (int)(uintptr_t)(&v33) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v269);
  g4_std::string::Destroy(&v269);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v270), "CarHitFront", (int)(uintptr_t)(&v33) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v270);
  g4_std::string::Destroy(&v270);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v271), "CarHitLeft", (int)(uintptr_t)(&v33) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v271);
  g4_std::string::Destroy(&v271);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v272), "CarHitRight", (int)(uintptr_t)(&v34));
  g4_std::vector_string_86c307::push_back(a1, &v272);
  g4_std::string::Destroy(&v272);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v273), "CarHitBackIdle01", (int)(uintptr_t)(&v34) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v273);
  g4_std::string::Destroy(&v273);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v274), "CarHitBackIdle02", (int)(uintptr_t)(&v34) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v274);
  g4_std::string::Destroy(&v274);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v275), "CarHitFrontIdle", (int)(uintptr_t)(&v34) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v275);
  g4_std::string::Destroy(&v275);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v276), "CarHitLeftIdle", (int)(uintptr_t)(&v35));
  g4_std::vector_string_86c307::push_back(a1, &v276);
  g4_std::string::Destroy(&v276);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v277), "CarHitRightIdle", (int)(uintptr_t)(&v35) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v277);
  g4_std::string::Destroy(&v277);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v278), "CarHitBackGetUp01", (int)(uintptr_t)(&v35) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v278);
  g4_std::string::Destroy(&v278);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v279), "CarHitBackGetUp02", (int)(uintptr_t)(&v35) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v279);
  g4_std::string::Destroy(&v279);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v280), "CarHitFrontGetUp", (int)(uintptr_t)(&v36));
  g4_std::vector_string_86c307::push_back(a1, &v280);
  g4_std::string::Destroy(&v280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v281), "CarHitLeftGetUp", (int)(uintptr_t)(&v36) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v281);
  g4_std::string::Destroy(&v281);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v282), "CarHitRightGetUp", (int)(uintptr_t)(&v36) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v282);
  g4_std::string::Destroy(&v282);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v283), "RunPanic", (int)(uintptr_t)(&v36) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v283);
  g4_std::string::Destroy(&v283);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v284), "RunFall", (int)(uintptr_t)(&v37));
  g4_std::vector_string_86c307::push_back(a1, &v284);
  g4_std::string::Destroy(&v284);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v285), "RollDown", (int)(uintptr_t)(&v37) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v285);
  g4_std::string::Destroy(&v285);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v286), "ExtinguishFire", (int)(uintptr_t)(&v37) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v286);
  g4_std::string::Destroy(&v286);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v287), "WalkInDaShit", (int)(uintptr_t)(&v37) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v287);
  g4_std::string::Destroy(&v287);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v288), "BikeMountLeft", (int)(uintptr_t)(&v38));
  g4_std::vector_string_86c307::push_back(a1, &v288);
  g4_std::string::Destroy(&v288);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v289), "BikeMountRight", (int)(uintptr_t)(&v38) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v289);
  g4_std::string::Destroy(&v289);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v290), "BikeStandIdle", (int)(uintptr_t)(&v38) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v290);
  g4_std::string::Destroy(&v290);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v291), "VehicleCloseDoorLeft", (int)(uintptr_t)(&v38) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v291);
  g4_std::string::Destroy(&v291);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v292), "VehicleCloseDoorRight", (int)(uintptr_t)(&v39));
  g4_std::vector_string_86c307::push_back(a1, &v292);
  g4_std::string::Destroy(&v292);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v293), "VehicleOpenDoorLeft", (int)(uintptr_t)(&v39) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v293);
  g4_std::string::Destroy(&v293);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v294), "VehicleOpenDoorRight", (int)(uintptr_t)(&v39) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v294);
  g4_std::string::Destroy(&v294);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v295), "DownIdle", (int)(uintptr_t)(&v39) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v295);
  g4_std::string::Destroy(&v295);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v296), "DownKicked", (int)(uintptr_t)(&v40));
  g4_std::vector_string_86c307::push_back(a1, &v296);
  g4_std::string::Destroy(&v296);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v297), "DownToIdle", (int)(uintptr_t)(&v40) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v297);
  g4_std::string::Destroy(&v297);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v298), "IdleToDead01", (int)(uintptr_t)(&v40) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v298);
  g4_std::string::Destroy(&v298);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v299), "IdleToDead02", (int)(uintptr_t)(&v40) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v299);
  g4_std::string::Destroy(&v299);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v300), "Backwalk", (int)(uintptr_t)(&v41));
  g4_std::vector_string_86c307::push_back(a1, &v300);
  g4_std::string::Destroy(&v300);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v301), "Idle", (int)(uintptr_t)(&v41) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v301);
  g4_std::string::Destroy(&v301);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v302), "Idle_Sub", (int)(uintptr_t)(&v41) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v302);
  g4_std::string::Destroy(&v302);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v303), "Idle2", (int)(uintptr_t)(&v41) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v303);
  g4_std::string::Destroy(&v303);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v304), "Idle2_Sub", (int)(uintptr_t)(&v42));
  g4_std::vector_string_86c307::push_back(a1, &v304);
  g4_std::string::Destroy(&v304);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v305), (char *)&off_1B36EC5, (int)(uintptr_t)(&v42) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v305);
  g4_std::string::Destroy(&v305);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v306), "SprintToIdle", (int)(uintptr_t)(&v42) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v306);
  g4_std::string::Destroy(&v306);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v307), "Walk", (int)(uintptr_t)(&v42) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v307);
  g4_std::string::Destroy(&v307);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v308), "Walk_Sub", (int)(uintptr_t)(&v43));
  g4_std::vector_string_86c307::push_back(a1, &v308);
  g4_std::string::Destroy(&v308);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v309), "ForceDoor", (int)(uintptr_t)(&v43) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v309);
  g4_std::string::Destroy(&v309);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v310), "Turn", (int)(uintptr_t)(&v43) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v310);
  g4_std::string::Destroy(&v310);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v311), "Taunt", (int)(uintptr_t)(&v43) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v311);
  g4_std::string::Destroy(&v311);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v312), "TauntIdle", (int)(uintptr_t)(&v44));
  g4_std::vector_string_86c307::push_back(a1, &v312);
  g4_std::string::Destroy(&v312);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v313), "Hurdle", (int)(uintptr_t)(&v44) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v313);
  g4_std::string::Destroy(&v313);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v314), "HurdleIdle", (int)(uintptr_t)(&v44) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v314);
  g4_std::string::Destroy(&v314);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v315), "HurdleSprint", (int)(uintptr_t)(&v44) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v315);
  g4_std::string::Destroy(&v315);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v316), "Hurdle2m", (int)(uintptr_t)(&v45));
  g4_std::vector_string_86c307::push_back(a1, &v316);
  g4_std::string::Destroy(&v316);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v317), "Hurdle2mLand", (int)(uintptr_t)(&v45) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v317);
  g4_std::string::Destroy(&v317);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v318), "ClimbWater", (int)(uintptr_t)(&v45) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v318);
  g4_std::string::Destroy(&v318);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v319), "Climb30cmL", (int)(uintptr_t)(&v45) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v319);
  g4_std::string::Destroy(&v319);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v320), "Climb30cmR", (int)(uintptr_t)(&v46));
  g4_std::vector_string_86c307::push_back(a1, &v320);
  g4_std::string::Destroy(&v320);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v321), "Climb100cmPart1L", (int)(uintptr_t)(&v46) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v321);
  g4_std::string::Destroy(&v321);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v322), "Climb100cmPart2L", (int)(uintptr_t)(&v46) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v322);
  g4_std::string::Destroy(&v322);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v323), "Climb100cmPart1R", (int)(uintptr_t)(&v46) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v323);
  g4_std::string::Destroy(&v323);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v324), "Climb100cmPart2R", (int)(uintptr_t)(&v47));
  g4_std::vector_string_86c307::push_back(a1, &v324);
  g4_std::string::Destroy(&v324);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v325), "Climb200cmPart1", (int)(uintptr_t)(&v47) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v325);
  g4_std::string::Destroy(&v325);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v326), "Climb200cmPart2", (int)(uintptr_t)(&v47) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v326);
  g4_std::string::Destroy(&v326);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v327), "Climb200cmPart3", (int)(uintptr_t)(&v47) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v327);
  g4_std::string::Destroy(&v327);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v328), "FreefallIdle", (int)(uintptr_t)(&v48));
  g4_std::vector_string_86c307::push_back(a1, &v328);
  g4_std::string::Destroy(&v328);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v329), "ParachuteOpen", (int)(uintptr_t)(&v48) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v329);
  g4_std::string::Destroy(&v329);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v330), "ParachuteIdle", (int)(uintptr_t)(&v48) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v330);
  g4_std::string::Destroy(&v330);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v331), "ParachuteIdleForward", (int)(uintptr_t)(&v48) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v331);
  g4_std::string::Destroy(&v331);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v332), "ParachuteIdleBackward", (int)(uintptr_t)(&v49));
  g4_std::vector_string_86c307::push_back(a1, &v332);
  g4_std::string::Destroy(&v332);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v333), "ParachuteLanding", (int)(uintptr_t)(&v49) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v333);
  g4_std::string::Destroy(&v333);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v334), "ParachuteTurnLeft", (int)(uintptr_t)(&v49) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v334);
  g4_std::string::Destroy(&v334);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v335), "ParachuteTurnRight", (int)(uintptr_t)(&v49) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v335);
  g4_std::string::Destroy(&v335);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v336), "JetpackLanding", (int)(uintptr_t)(&v50));
  g4_std::vector_string_86c307::push_back(a1, &v336);
  g4_std::string::Destroy(&v336);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v337), "JetpackTakeOff", (int)(uintptr_t)(&v50) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v337);
  g4_std::string::Destroy(&v337);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v338), "HandsUp", (int)(uintptr_t)(&v50) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v338);
  g4_std::string::Destroy(&v338);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v339), "Talk", (int)(uintptr_t)(&v50) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v339);
  g4_std::string::Destroy(&v339);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v340), "Talk01", (int)(uintptr_t)(&v51));
  g4_std::vector_string_86c307::push_back(a1, &v340);
  g4_std::string::Destroy(&v340);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v341), "Talk02", (int)(uintptr_t)(&v51) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v341);
  g4_std::string::Destroy(&v341);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v342), "Listen", (int)(uintptr_t)(&v51) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v342);
  g4_std::string::Destroy(&v342);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v343), "Listen01", (int)(uintptr_t)(&v51) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v343);
  g4_std::string::Destroy(&v343);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v344), "Listen02", (int)(uintptr_t)(&v52));
  g4_std::vector_string_86c307::push_back(a1, &v344);
  g4_std::string::Destroy(&v344);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v345), "Run_Sub", (int)(uintptr_t)(&v52) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v345);
  g4_std::string::Destroy(&v345);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v346), "Sneeze", (int)(uintptr_t)(&v52) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v346);
  g4_std::string::Destroy(&v346);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v347), "WalkPutHairInPlace", (int)(uintptr_t)(&v52) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v347);
  g4_std::string::Destroy(&v347);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v348), "WalkDrunkMale", (int)(uintptr_t)(&v53));
  g4_std::vector_string_86c307::push_back(a1, &v348);
  g4_std::string::Destroy(&v348);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v349), "WalkDrunkTripMale", (int)(uintptr_t)(&v53) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v349);
  g4_std::string::Destroy(&v349);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v350), "Pose", (int)(uintptr_t)(&v53) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v350);
  g4_std::string::Destroy(&v350);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v351), "GunFlinch", (int)(uintptr_t)(&v53) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v351);
  g4_std::string::Destroy(&v351);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v352), "WaterFlinch", (int)(uintptr_t)(&v54));
  g4_std::vector_string_86c307::push_back(a1, &v352);
  g4_std::string::Destroy(&v352);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v353), "IdleSit", (int)(uintptr_t)(&v54) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v353);
  g4_std::string::Destroy(&v353);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v354), "WaveHand", (int)(uintptr_t)(&v54) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v354);
  g4_std::string::Destroy(&v354);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v355), "CheckHead", (int)(uintptr_t)(&v54) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v355);
  g4_std::string::Destroy(&v355);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v356), "CheckTorso", (int)(uintptr_t)(&v55));
  g4_std::vector_string_86c307::push_back(a1, &v356);
  g4_std::string::Destroy(&v356);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v357), "CheckLegs", (int)(uintptr_t)(&v55) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v357);
  g4_std::string::Destroy(&v357);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v358), "MakeOutMale", (int)(uintptr_t)(&v55) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v358);
  g4_std::string::Destroy(&v358);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v359), "MakeOutFemale", (int)(uintptr_t)(&v55) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v359);
  g4_std::string::Destroy(&v359);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v360), "PlantBomb", (int)(uintptr_t)(&v56));
  g4_std::vector_string_86c307::push_back(a1, &v360);
  g4_std::string::Destroy(&v360);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v361), "MaleSit", (int)(uintptr_t)(&v56) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v361);
  g4_std::string::Destroy(&v361);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v362), "WeaponDeathHeavy01", (int)(uintptr_t)(&v56) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v362);
  g4_std::string::Destroy(&v362);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v363), "WeaponDeathHeavy02", (int)(uintptr_t)(&v56) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v363);
  g4_std::string::Destroy(&v363);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v364), "WeaponDeathHeavy03", (int)(uintptr_t)(&v57));
  g4_std::vector_string_86c307::push_back(a1, &v364);
  g4_std::string::Destroy(&v364);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v365), "WeaponDeathLight01", (int)(uintptr_t)(&v57) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v365);
  g4_std::string::Destroy(&v365);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v366), "WeaponDeathLight02", (int)(uintptr_t)(&v57) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v366);
  g4_std::string::Destroy(&v366);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v367), "WeaponDeathLight03", (int)(uintptr_t)(&v57) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v367);
  g4_std::string::Destroy(&v367);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v368), "WeaponDeathSniper01", (int)(uintptr_t)(&v58));
  g4_std::vector_string_86c307::push_back(a1, &v368);
  g4_std::string::Destroy(&v368);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v369), "WeaponDeathSniper02", (int)(uintptr_t)(&v58) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v369);
  g4_std::string::Destroy(&v369);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v370), "WeaponDeathSniper03", (int)(uintptr_t)(&v58) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v370);
  g4_std::string::Destroy(&v370);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v371), "WeaponDeathExplosive01", (int)(uintptr_t)(&v58) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v371);
  g4_std::string::Destroy(&v371);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v372), "WeaponDeathExplosive02", (int)(uintptr_t)(&v59));
  g4_std::vector_string_86c307::push_back(a1, &v372);
  g4_std::string::Destroy(&v372);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v373), "WeaponDeathExplosive03", (int)(uintptr_t)(&v59) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v373);
  g4_std::string::Destroy(&v373);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v374), "WeaponDeathShotgunBack", (int)(uintptr_t)(&v59) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v374);
  g4_std::string::Destroy(&v374);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v375), "DanceCapoeira", (int)(uintptr_t)(&v59) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v375);
  g4_std::string::Destroy(&v375);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v376), "DanceBreakdance", (int)(uintptr_t)(&v60));
  g4_std::vector_string_86c307::push_back(a1, &v376);
  g4_std::string::Destroy(&v376);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v377), "DanceMichaeljackson", (int)(uintptr_t)(&v60) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v377);
  g4_std::string::Destroy(&v377);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v378), "DanceRobot", (int)(uintptr_t)(&v60) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v378);
  g4_std::string::Destroy(&v378);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v379), "DanceStrip", (int)(uintptr_t)(&v60) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v379);
  g4_std::string::Destroy(&v379);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v380), "DanceBootyshake", (int)(uintptr_t)(&v61));
  g4_std::vector_string_86c307::push_back(a1, &v380);
  g4_std::string::Destroy(&v380);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v381), "Dance01", (int)(uintptr_t)(&v61) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v381);
  g4_std::string::Destroy(&v381);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v382), "Dance02", (int)(uintptr_t)(&v61) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v382);
  g4_std::string::Destroy(&v382);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v383), "Dance03", (int)(uintptr_t)(&v61) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v383);
  g4_std::string::Destroy(&v383);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v384), "Dance04", (int)(uintptr_t)(&v62));
  g4_std::vector_string_86c307::push_back(a1, &v384);
  g4_std::string::Destroy(&v384);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v385), "HandgunFront", (int)(uintptr_t)(&v62) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v385);
  g4_std::string::Destroy(&v385);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v386), "GrenadeFront", (int)(uintptr_t)(&v62) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v386);
  g4_std::string::Destroy(&v386);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v387), "IdleToWalk", (int)(uintptr_t)(&v62) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v387);
  g4_std::string::Destroy(&v387);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v388), "RunToIdleR", (int)(uintptr_t)(&v63));
  g4_std::vector_string_86c307::push_back(a1, &v388);
  g4_std::string::Destroy(&v388);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v389), "RunToIdleL", (int)(uintptr_t)(&v63) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v389);
  g4_std::string::Destroy(&v389);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v390), "SprintToIdleR", (int)(uintptr_t)(&v63) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v390);
  g4_std::string::Destroy(&v390);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v391), "SprintToIdleL", (int)(uintptr_t)(&v63) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v391);
  g4_std::string::Destroy(&v391);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v392), "AimRunToIdleR", (int)(uintptr_t)(&v64));
  g4_std::vector_string_86c307::push_back(a1, &v392);
  g4_std::string::Destroy(&v392);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v393), "AimRunToIdleL", (int)(uintptr_t)(&v64) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v393);
  g4_std::string::Destroy(&v393);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v394), "IdleToIdleTurn", (int)(uintptr_t)(&v64) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v394);
  g4_std::string::Destroy(&v394);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v395), "IdleToRunTurn", (int)(uintptr_t)(&v64) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v395);
  g4_std::string::Destroy(&v395);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v396), "IdleToWalkTurn", (int)(uintptr_t)(&v65));
  g4_std::vector_string_86c307::push_back(a1, &v396);
  g4_std::string::Destroy(&v396);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v397), "WalkToWalkTurn", (int)(uintptr_t)(&v65) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v397);
  g4_std::string::Destroy(&v397);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v398), "RunToRunTurn", (int)(uintptr_t)(&v65) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v398);
  g4_std::string::Destroy(&v398);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v399), "IdleToIdleStrafeTurn", (int)(uintptr_t)(&v65) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v399);
  g4_std::string::Destroy(&v399);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v400), "IdleToRunStrafeTurn", (int)(uintptr_t)(&v66));
  g4_std::vector_string_86c307::push_back(a1, &v400);
  g4_std::string::Destroy(&v400);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v401), "IdleToWalkStrafeTurn", (int)(uintptr_t)(&v66) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v401);
  g4_std::string::Destroy(&v401);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v402), "WalkToWalkStrafeTurn", (int)(uintptr_t)(&v66) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v402);
  g4_std::string::Destroy(&v402);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v403), "RunToRunStrafeTurn", (int)(uintptr_t)(&v66) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v403);
  g4_std::string::Destroy(&v403);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v404), "RaiseWeaponIdle", (int)(uintptr_t)(&v67));
  g4_std::vector_string_86c307::push_back(a1, &v404);
  g4_std::string::Destroy(&v404);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v405), "RaiseWeaponWalk", (int)(uintptr_t)(&v67) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v405);
  g4_std::string::Destroy(&v405);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v406), "RaiseWeaponRun", (int)(uintptr_t)(&v67) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v406);
  g4_std::string::Destroy(&v406);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v407), "MeleeSupermanPunchRun", (int)(uintptr_t)(&v67) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v407);
  g4_std::string::Destroy(&v407);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v408), "MeleeKneeKickRun", (int)(uintptr_t)(&v68));
  g4_std::vector_string_86c307::push_back(a1, &v408);
  g4_std::string::Destroy(&v408);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v409), "MeleeAliveFaceGroundToGetUp", (int)(uintptr_t)(&v68) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v409);
  g4_std::string::Destroy(&v409);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v410), "MeleeAlivefaceSkyToGetup", (int)(uintptr_t)(&v68) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v410);
  g4_std::string::Destroy(&v410);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v411), "MeleeAttackFlyinGroundKick", (int)(uintptr_t)(&v68) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v411);
  g4_std::string::Destroy(&v411);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v412), "MeleeAttackHookDownLeft", (int)(uintptr_t)(&v69));
  g4_std::vector_string_86c307::push_back(a1, &v412);
  g4_std::string::Destroy(&v412);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v413), "MeleeAttackHookDownRight", (int)(uintptr_t)(&v69) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v413);
  g4_std::string::Destroy(&v413);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v414), "MeleeAttackHookUpLeft", (int)(uintptr_t)(&v69) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v414);
  g4_std::string::Destroy(&v414);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v415), "MeleeAttackHookUpRight", (int)(uintptr_t)(&v69) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v415);
  g4_std::string::Destroy(&v415);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v416), "MeleeAttackJabDownLeft", (int)(uintptr_t)(&v70));
  g4_std::vector_string_86c307::push_back(a1, &v416);
  g4_std::string::Destroy(&v416);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v417), "MeleeAttackJabDownRight", (int)(uintptr_t)(&v70) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v417);
  g4_std::string::Destroy(&v417);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v418), "MeleeAttackJabUpLeft", (int)(uintptr_t)(&v70) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v418);
  g4_std::string::Destroy(&v418);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v419), "MeleeAttackJabUpRight", (int)(uintptr_t)(&v70) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v419);
  g4_std::string::Destroy(&v419);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v420), "MeleeAttackKickLeft", (int)(uintptr_t)(&v71));
  g4_std::vector_string_86c307::push_back(a1, &v420);
  g4_std::string::Destroy(&v420);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v421), "MeleeAttackKickRight", (int)(uintptr_t)(&v71) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v421);
  g4_std::string::Destroy(&v421);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v422), "MeleeAttackKneeKickLeft", (int)(uintptr_t)(&v71) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v422);
  g4_std::string::Destroy(&v422);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v423), "MeleeAttackKneeKickRight", (int)(uintptr_t)(&v71) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v423);
  g4_std::string::Destroy(&v423);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v424), "MeleeAttackRoundHookPunch", (int)(uintptr_t)(&v72));
  g4_std::vector_string_86c307::push_back(a1, &v424);
  g4_std::string::Destroy(&v424);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v425), "MeleeAttackRoundKickLeft", (int)(uintptr_t)(&v72) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v425);
  g4_std::string::Destroy(&v425);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v426), "MeleeAttackSideKickRight", (int)(uintptr_t)(&v72) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v426);
  g4_std::string::Destroy(&v426);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v427), "MeleeAttackSupermanPunch", (int)(uintptr_t)(&v72) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v427);
  g4_std::string::Destroy(&v427);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v428), "MeleeAttackUppercutDown", (int)(uintptr_t)(&v73));
  g4_std::vector_string_86c307::push_back(a1, &v428);
  g4_std::string::Destroy(&v428);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v429), "MeleeAttackUppercutUp", (int)(uintptr_t)(&v73) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v429);
  g4_std::string::Destroy(&v429);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v430), "MeleeAttackSupermanjab", (int)(uintptr_t)(&v73) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v430);
  g4_std::string::Destroy(&v430);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v431), "MeleeDeathFaceGroundFlinchBack", (int)(uintptr_t)(&v73) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v431);
  g4_std::string::Destroy(&v431);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v432), "MeleeDeathFaceGroundFlinchFront", (int)(uintptr_t)(&v74));
  g4_std::vector_string_86c307::push_back(a1, &v432);
  g4_std::string::Destroy(&v432);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v433), "MeleeDeathFaceGroundFlinchLeft", (int)(uintptr_t)(&v74) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v433);
  g4_std::string::Destroy(&v433);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v434), "MeleeDeathFaceGroundFlinchRight", (int)(uintptr_t)(&v74) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v434);
  g4_std::string::Destroy(&v434);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v435), "MeleeDeathFaceGroundIdle", (int)(uintptr_t)(&v74) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v435);
  g4_std::string::Destroy(&v435);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v436), "MeleeDeathFaceSkyFlinchBack", (int)(uintptr_t)(&v75));
  g4_std::vector_string_86c307::push_back(a1, &v436);
  g4_std::string::Destroy(&v436);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v437), "MeleeDeathFaceSkyFlinchFront", (int)(uintptr_t)(&v75) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v437);
  g4_std::string::Destroy(&v437);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v438), "MeleeDeathFaceSkyFlinchLeft", (int)(uintptr_t)(&v75) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v438);
  g4_std::string::Destroy(&v438);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v439), "MeleeDeathFaceSkyFlinchRight", (int)(uintptr_t)(&v75) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v439);
  g4_std::string::Destroy(&v439);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v440), "MeleeDeathFaceSkyIdle01", (int)(uintptr_t)(&v76));
  g4_std::vector_string_86c307::push_back(a1, &v440);
  g4_std::string::Destroy(&v440);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v441), "MeleeDeathFaceSkyIdle02", (int)(uintptr_t)(&v76) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v441);
  g4_std::string::Destroy(&v441);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v442), "MeleeFlinchDownToDeathFaceGround01", (int)(uintptr_t)(&v76) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v442);
  g4_std::string::Destroy(&v442);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v443), "MeleeFlinchDownToDeathFaceGround02", (int)(uintptr_t)(&v76) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v443);
  g4_std::string::Destroy(&v443);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v444), "MeleeFlinchDownToDeathFaceSky01", (int)(uintptr_t)(&v77));
  g4_std::vector_string_86c307::push_back(a1, &v444);
  g4_std::string::Destroy(&v444);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v445), "MeleeFlinchDownToDeathFaceSky02", (int)(uintptr_t)(&v77) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v445);
  g4_std::string::Destroy(&v445);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v446), "MeleeFlinchFlyinGroundKick", (int)(uintptr_t)(&v77) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v446);
  g4_std::string::Destroy(&v446);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v447), "MeleeFlinchHookDownLeft", (int)(uintptr_t)(&v77) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v447);
  g4_std::string::Destroy(&v447);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v448), "MeleeFlinchHookDownRight", (int)(uintptr_t)(&v78));
  g4_std::vector_string_86c307::push_back(a1, &v448);
  g4_std::string::Destroy(&v448);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v449), "MeleeFlinchHookUpLeft", (int)(uintptr_t)(&v78) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v449);
  g4_std::string::Destroy(&v449);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v450), "MeleeFlinchHookUpRight", (int)(uintptr_t)(&v78) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v450);
  g4_std::string::Destroy(&v450);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v451), "MeleeFlinchJabDownLeft", (int)(uintptr_t)(&v78) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v451);
  g4_std::string::Destroy(&v451);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v452), "MeleeFlinchJabDownRight", (int)(uintptr_t)(&v79));
  g4_std::vector_string_86c307::push_back(a1, &v452);
  g4_std::string::Destroy(&v452);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v453), "MeleeFlinchJabUpLeft", (int)(uintptr_t)(&v79) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v453);
  g4_std::string::Destroy(&v453);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v454), "MeleeFlinchJabUpRight", (int)(uintptr_t)(&v79) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v454);
  g4_std::string::Destroy(&v454);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v455), "MeleeFlinchKickLeft", (int)(uintptr_t)(&v79) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v455);
  g4_std::string::Destroy(&v455);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v456), "MeleeFlinchKickRight", (int)(uintptr_t)(&v80));
  g4_std::vector_string_86c307::push_back(a1, &v456);
  g4_std::string::Destroy(&v456);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v457), "MeleeFlinchKneeKickLeft", (int)(uintptr_t)(&v80) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v457);
  g4_std::string::Destroy(&v457);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v458), "MeleeFlinchKneeKickRight", (int)(uintptr_t)(&v80) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v458);
  g4_std::string::Destroy(&v458);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v459), "MeleeFlinchRoundHookPunch", (int)(uintptr_t)(&v80) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v459);
  g4_std::string::Destroy(&v459);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v460), "MeleeFlinchRoundKickLeft", (int)(uintptr_t)(&v81));
  g4_std::vector_string_86c307::push_back(a1, &v460);
  g4_std::string::Destroy(&v460);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v461), "MeleeFlinchSideKickRight", (int)(uintptr_t)(&v81) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v461);
  g4_std::string::Destroy(&v461);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v462), "MeleeFlinchSupermanPunch", (int)(uintptr_t)(&v81) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v462);
  g4_std::string::Destroy(&v462);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v463), "MeleeFlinchUppercutDown", (int)(uintptr_t)(&v81) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v463);
  g4_std::string::Destroy(&v463);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v464), "MeleeFlinchUppercutUp", (int)(uintptr_t)(&v82));
  g4_std::vector_string_86c307::push_back(a1, &v464);
  g4_std::string::Destroy(&v464);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v465), "MeleeFlinchSupermanJab", (int)(uintptr_t)(&v82) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v465);
  g4_std::string::Destroy(&v465);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v466), "MeleeFlinchUpToDeathFaceground", (int)(uintptr_t)(&v82) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v466);
  g4_std::string::Destroy(&v466);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v467), "MeleeFlinchUpToDeathFacesky", (int)(uintptr_t)(&v82) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v467);
  g4_std::string::Destroy(&v467);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v468), "MeleeBlockUpRight", (int)(uintptr_t)(&v83));
  g4_std::vector_string_86c307::push_back(a1, &v468);
  g4_std::string::Destroy(&v468);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v469), "MeleeBlockUpLeft", (int)(uintptr_t)(&v83) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v469);
  g4_std::string::Destroy(&v469);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v470), "MeleeBlockDownRight", (int)(uintptr_t)(&v83) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v470);
  g4_std::string::Destroy(&v470);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v471), "MeleeBlockDownLeft", (int)(uintptr_t)(&v83) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v471);
  g4_std::string::Destroy(&v471);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v472), "MeleeBlockLegKick", (int)(uintptr_t)(&v84));
  g4_std::vector_string_86c307::push_back(a1, &v472);
  g4_std::string::Destroy(&v472);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v473), "MeleeGroundAttackGroundPounch", (int)(uintptr_t)(&v84) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v473);
  g4_std::string::Destroy(&v473);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v474), "MeleeGroundAttackKickStumpHead", (int)(uintptr_t)(&v84) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v474);
  g4_std::string::Destroy(&v474);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v475), "MeleeGroundAttackSoccerKick", (int)(uintptr_t)(&v84) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v475);
  g4_std::string::Destroy(&v475);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v476), "MeleeIdle", (int)(uintptr_t)(&v85));
  g4_std::vector_string_86c307::push_back(a1, &v476);
  g4_std::string::Destroy(&v476);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v477), "MeleeIdleToStunt", (int)(uintptr_t)(&v85) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v477);
  g4_std::string::Destroy(&v477);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v478), "MeleeIdleToStuntHigh", (int)(uintptr_t)(&v85) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v478);
  g4_std::string::Destroy(&v478);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v479), "MeleeStuntHighIdle", (int)(uintptr_t)(&v85) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v479);
  g4_std::string::Destroy(&v479);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v480), "MeleeStuntHighToMeleeIdle", (int)(uintptr_t)(&v86));
  g4_std::vector_string_86c307::push_back(a1, &v480);
  g4_std::string::Destroy(&v480);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v481), "MeleeStuntIdle", (int)(uintptr_t)(&v86) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v481);
  g4_std::string::Destroy(&v481);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v482), "MeleeStuntToDeathFaceGround", (int)(uintptr_t)(&v86) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v482);
  g4_std::string::Destroy(&v482);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v483), "MeleeStuntToDeathFaceSky", (int)(uintptr_t)(&v86) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v483);
  g4_std::string::Destroy(&v483);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v484), "MeleeStuntToMeleeIdle", (int)(uintptr_t)(&v87));
  g4_std::vector_string_86c307::push_back(a1, &v484);
  g4_std::string::Destroy(&v484);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v485), "MeleeStuntWalk", (int)(uintptr_t)(&v87) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v485);
  g4_std::string::Destroy(&v485);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v486), "MeleeWalkStrafeBack", (int)(uintptr_t)(&v87) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v486);
  g4_std::string::Destroy(&v486);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v487), "MeleeWalkStrafeFront", (int)(uintptr_t)(&v87) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v487);
  g4_std::string::Destroy(&v487);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v488), "MeleeWalkStrafeLeft", (int)(uintptr_t)(&v88));
  g4_std::vector_string_86c307::push_back(a1, &v488);
  g4_std::string::Destroy(&v488);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v489), "MeleeWalkStrafeRight", (int)(uintptr_t)(&v88) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v489);
  g4_std::string::Destroy(&v489);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v490), "MeleeWeaponGroundAttack", (int)(uintptr_t)(&v88) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v490);
  g4_std::string::Destroy(&v490);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v491), "MeleeWeaponAttack", (int)(uintptr_t)(&v88) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v491);
  g4_std::string::Destroy(&v491);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v492), "MeleeWeaponAttackReturn", (int)(uintptr_t)(&v89));
  g4_std::vector_string_86c307::push_back(a1, &v492);
  g4_std::string::Destroy(&v492);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v493), "MeleeWeaponComboAttack", (int)(uintptr_t)(&v89) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v493);
  g4_std::string::Destroy(&v493);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v494), "MeleeWeaponFierceAttack", (int)(uintptr_t)(&v89) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v494);
  g4_std::string::Destroy(&v494);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v495), "MeleeWeaponFlinchGroundAttack", (int)(uintptr_t)(&v89) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v495);
  g4_std::string::Destroy(&v495);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v496), "MeleeWeaponFlinchAttack", (int)(uintptr_t)(&v90));
  g4_std::vector_string_86c307::push_back(a1, &v496);
  g4_std::string::Destroy(&v496);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v497), "MeleeWeaponFlinchComboAttack", (int)(uintptr_t)(&v90) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v497);
  g4_std::string::Destroy(&v497);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v498), "MeleeWeaponFlinchFierceAttack", (int)(uintptr_t)(&v90) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v498);
  g4_std::string::Destroy(&v498);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v499), "MeleeWeaponBlockAttack", (int)(uintptr_t)(&v90) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v499);
  g4_std::string::Destroy(&v499);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v500), "MeleeWeaponBlockComboAttack", (int)(uintptr_t)(&v91));
  g4_std::vector_string_86c307::push_back(a1, &v500);
  g4_std::string::Destroy(&v500);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v501), "MeleeWeaponBlockFierceAttack", (int)(uintptr_t)(&v91) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v501);
  g4_std::string::Destroy(&v501);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v502), "CrowdPushFront", (int)(uintptr_t)(&v91) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v502);
  g4_std::string::Destroy(&v502);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v503), "CrowdPushLeft", (int)(uintptr_t)(&v91) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v503);
  g4_std::string::Destroy(&v503);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v504), "CrowdPushRight", (int)(uintptr_t)(&v92));
  g4_std::vector_string_86c307::push_back(a1, &v504);
  g4_std::string::Destroy(&v504);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v505), "CrowdAimPushLeft", (int)(uintptr_t)(&v92) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v505);
  g4_std::string::Destroy(&v505);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v506), "CrowdAimPushRight", (int)(uintptr_t)(&v92) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v506);
  g4_std::string::Destroy(&v506);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v507), "BeingPushedLeft", (int)(uintptr_t)(&v92) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v507);
  g4_std::string::Destroy(&v507);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v508), "BeingPushedRight", (int)(uintptr_t)(&v93));
  g4_std::vector_string_86c307::push_back(a1, &v508);
  g4_std::string::Destroy(&v508);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v509), "StriperPole_01", (int)(uintptr_t)(&v93) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v509);
  g4_std::string::Destroy(&v509);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v510), "StriperPole_02", (int)(uintptr_t)(&v93) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v510);
  g4_std::string::Destroy(&v510);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v511), "StriperPole_03", (int)(uintptr_t)(&v93) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v511);
  g4_std::string::Destroy(&v511);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v512), "StriperDance", (int)(uintptr_t)(&v94));
  g4_std::vector_string_86c307::push_back(a1, &v512);
  g4_std::string::Destroy(&v512);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v513), "StriperSitting_01", (int)(uintptr_t)(&v94) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v513);
  g4_std::string::Destroy(&v513);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v514), "StriperSitting_02", (int)(uintptr_t)(&v94) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v514);
  g4_std::string::Destroy(&v514);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v515), "StriperSitting_03", (int)(uintptr_t)(&v94) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v515);
  g4_std::string::Destroy(&v515);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v516), "StriperStanding_01", (int)(uintptr_t)(&v95));
  g4_std::vector_string_86c307::push_back(a1, &v516);
  g4_std::string::Destroy(&v516);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v517), "StriperStanding_02", (int)(uintptr_t)(&v95) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v517);
  g4_std::string::Destroy(&v517);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v518), "StriperStanding_03", (int)(uintptr_t)(&v95) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v518);
  g4_std::string::Destroy(&v518);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v519), "Bouncer_Idle", (int)(uintptr_t)(&v95) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v519);
  g4_std::string::Destroy(&v519);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v520), "Bouncer_Observing", (int)(uintptr_t)(&v96));
  g4_std::vector_string_86c307::push_back(a1, &v520);
  g4_std::string::Destroy(&v520);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v521), "BarSitting_01", (int)(uintptr_t)(&v96) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v521);
  g4_std::string::Destroy(&v521);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v522), "BarSitting_01_a", (int)(uintptr_t)(&v96) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v522);
  g4_std::string::Destroy(&v522);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v523), "BarSitting_01_b", (int)(uintptr_t)(&v96) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v523);
  g4_std::string::Destroy(&v523);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v524), "BarSitting_02", (int)(uintptr_t)(&v97));
  g4_std::vector_string_86c307::push_back(a1, &v524);
  g4_std::string::Destroy(&v524);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v525), "BarSitting_02_a", (int)(uintptr_t)(&v97) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v525);
  g4_std::string::Destroy(&v525);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v526), "BarSitting_02_b", (int)(uintptr_t)(&v97) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v526);
  g4_std::string::Destroy(&v526);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v527), "BarSitting_03", (int)(uintptr_t)(&v97) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v527);
  g4_std::string::Destroy(&v527);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v528), "BarSitting_03_a", (int)(uintptr_t)(&v98));
  g4_std::vector_string_86c307::push_back(a1, &v528);
  g4_std::string::Destroy(&v528);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v529), "BarSitting_03_b", (int)(uintptr_t)(&v98) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v529);
  g4_std::string::Destroy(&v529);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v530), "BarSitting_04", (int)(uintptr_t)(&v98) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v530);
  g4_std::string::Destroy(&v530);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v531), "BarSitting_04_a", (int)(uintptr_t)(&v98) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v531);
  g4_std::string::Destroy(&v531);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v532), "BarSitting_04_b", (int)(uintptr_t)(&v99));
  g4_std::vector_string_86c307::push_back(a1, &v532);
  g4_std::string::Destroy(&v532);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v533), "WalkLeft", (int)(uintptr_t)(&v99) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v533);
  g4_std::string::Destroy(&v533);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v534), "WalkRight", (int)(uintptr_t)(&v99) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v534);
  g4_std::string::Destroy(&v534);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v535), "IdleLeft", (int)(uintptr_t)(&v99) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v535);
  g4_std::string::Destroy(&v535);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v536), "IdleRight", (int)(uintptr_t)(&v100));
  g4_std::vector_string_86c307::push_back(a1, &v536);
  g4_std::string::Destroy(&v536);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v537), "ReloadLeft", (int)(uintptr_t)(&v100) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v537);
  g4_std::string::Destroy(&v537);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v538), "ReloadRight", (int)(uintptr_t)(&v100) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v538);
  g4_std::string::Destroy(&v538);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v539), "IdleLeftToShoot", (int)(uintptr_t)(&v100) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v539);
  g4_std::string::Destroy(&v539);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v540), "IdleRightToShoot", (int)(uintptr_t)(&v101));
  g4_std::vector_string_86c307::push_back(a1, &v540);
  g4_std::string::Destroy(&v540);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v541), "LeaveCoverLeft", (int)(uintptr_t)(&v101) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v541);
  g4_std::string::Destroy(&v541);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v542), "LeaveCoverRight", (int)(uintptr_t)(&v101) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v542);
  g4_std::string::Destroy(&v542);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v543), "TakeCoverLeft", (int)(uintptr_t)(&v101) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v543);
  g4_std::string::Destroy(&v543);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v544), "TakeCoverRight", (int)(uintptr_t)(&v102));
  g4_std::vector_string_86c307::push_back(a1, &v544);
  g4_std::string::Destroy(&v544);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v545), "ShootLeft", (int)(uintptr_t)(&v102) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v545);
  g4_std::string::Destroy(&v545);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v546), "ShootRight", (int)(uintptr_t)(&v102) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v546);
  g4_std::string::Destroy(&v546);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v547), "ShootLeftStandUp", (int)(uintptr_t)(&v102) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v547);
  g4_std::string::Destroy(&v547);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v548), "ShootRightStandUp", (int)(uintptr_t)(&v103));
  g4_std::vector_string_86c307::push_back(a1, &v548);
  g4_std::string::Destroy(&v548);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v549), "ShootUpLeft", (int)(uintptr_t)(&v103) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v549);
  g4_std::string::Destroy(&v549);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v550), "ShootUpRight", (int)(uintptr_t)(&v103) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v550);
  g4_std::string::Destroy(&v550);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v551), "IdleLeftToShootUp", (int)(uintptr_t)(&v103) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v551);
  g4_std::string::Destroy(&v551);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v552), "IdleRightToShootUp", (int)(uintptr_t)(&v104));
  g4_std::vector_string_86c307::push_back(a1, &v552);
  g4_std::string::Destroy(&v552);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v553), "WalkLeftStandUp", (int)(uintptr_t)(&v104) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v553);
  g4_std::string::Destroy(&v553);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v554), "WalkRightStandUp", (int)(uintptr_t)(&v104) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v554);
  g4_std::string::Destroy(&v554);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v555), "IdleLeftStandUp", (int)(uintptr_t)(&v104) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v555);
  g4_std::string::Destroy(&v555);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v556), "IdleRightStandUp", (int)(uintptr_t)(&v105));
  g4_std::vector_string_86c307::push_back(a1, &v556);
  g4_std::string::Destroy(&v556);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v557), "ReloadLeftStandUp", (int)(uintptr_t)(&v105) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v557);
  g4_std::string::Destroy(&v557);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v558), "ReloadRightStandUp", (int)(uintptr_t)(&v105) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v558);
  g4_std::string::Destroy(&v558);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v559), "IdleLeftToShootStandUp", (int)(uintptr_t)(&v105) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v559);
  g4_std::string::Destroy(&v559);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v560), "IdleRightToShootStandUp", (int)(uintptr_t)(&v106));
  g4_std::vector_string_86c307::push_back(a1, &v560);
  g4_std::string::Destroy(&v560);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v561), "LeaveCoverLeftStandUp", (int)(uintptr_t)(&v106) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v561);
  g4_std::string::Destroy(&v561);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v562), "LeaveCoverRightStandUp", (int)(uintptr_t)(&v106) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v562);
  g4_std::string::Destroy(&v562);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v563), "TakeCoverLeftStandUp", (int)(uintptr_t)(&v106) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v563);
  g4_std::string::Destroy(&v563);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v564), "TakeCoverRightStandUp", (int)(uintptr_t)(&v107));
  g4_std::vector_string_86c307::push_back(a1, &v564);
  g4_std::string::Destroy(&v564);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v565), "AngryTalk_menu", (int)(uintptr_t)(&v107) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v565);
  g4_std::string::Destroy(&v565);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v566), "AngryTalk", (int)(uintptr_t)(&v107) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v566);
  g4_std::string::Destroy(&v566);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v567), "AngryTalk01", (int)(uintptr_t)(&v107) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v567);
  g4_std::string::Destroy(&v567);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v568), "AngryTalk02", (int)(uintptr_t)(&v108));
  g4_std::vector_string_86c307::push_back(a1, &v568);
  g4_std::string::Destroy(&v568);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v569), "AngryListen", (int)(uintptr_t)(&v108) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v569);
  g4_std::string::Destroy(&v569);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v570), "AngryListen01", (int)(uintptr_t)(&v108) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v570);
  g4_std::string::Destroy(&v570);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v571), "AngryListen02", (int)(uintptr_t)(&v108) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v571);
  g4_std::string::Destroy(&v571);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v572), "HappyTalk", (int)(uintptr_t)(&v109));
  g4_std::vector_string_86c307::push_back(a1, &v572);
  g4_std::string::Destroy(&v572);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v573), "HappyTalk01", (int)(uintptr_t)(&v109) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v573);
  g4_std::string::Destroy(&v573);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v574), "HappyTalk02", (int)(uintptr_t)(&v109) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v574);
  g4_std::string::Destroy(&v574);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v575), "HappyListen", (int)(uintptr_t)(&v109) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v575);
  g4_std::string::Destroy(&v575);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v576), "HappyListen01", (int)(uintptr_t)(&v110));
  g4_std::vector_string_86c307::push_back(a1, &v576);
  g4_std::string::Destroy(&v576);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v577), "HappyListen02", (int)(uintptr_t)(&v110) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v577);
  g4_std::string::Destroy(&v577);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v578), "StressedTalk", (int)(uintptr_t)(&v110) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v578);
  g4_std::string::Destroy(&v578);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v579), "StressedTalk01", (int)(uintptr_t)(&v110) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v579);
  g4_std::string::Destroy(&v579);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v580), "StressedListen", (int)(uintptr_t)(&v111));
  g4_std::vector_string_86c307::push_back(a1, &v580);
  g4_std::string::Destroy(&v580);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v581), "StressedListen01", (int)(uintptr_t)(&v111) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v581);
  g4_std::string::Destroy(&v581);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v582), "CoverCrouchThrowGrenadeOverRight", (int)(uintptr_t)(&v111) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v582);
  g4_std::string::Destroy(&v582);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v583), "CoverCrouchThrowGrenadeOverLeft", (int)(uintptr_t)(&v111) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v583);
  g4_std::string::Destroy(&v583);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v584), "CoverStandUpThrowGrenadeRight", (int)(uintptr_t)(&v112));
  g4_std::vector_string_86c307::push_back(a1, &v584);
  g4_std::string::Destroy(&v584);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v585), "CoverStandUpThrowGrenadeLeft", (int)(uintptr_t)(&v112) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v585);
  g4_std::string::Destroy(&v585);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v586), "CoverCrouchThrowGrenadeRight", (int)(uintptr_t)(&v112) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v586);
  g4_std::string::Destroy(&v586);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v587), "CoverCrouchThrowGrenadeLeft", (int)(uintptr_t)(&v112) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v587);
  g4_std::string::Destroy(&v587);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v588), "CoverHurdleLeft", (int)(uintptr_t)(&v113));
  g4_std::vector_string_86c307::push_back(a1, &v588);
  g4_std::string::Destroy(&v588);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v589), "HurdleLeftToIdle", (int)(uintptr_t)(&v113) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v589);
  g4_std::string::Destroy(&v589);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v590), "CoverHurdleRight", (int)(uintptr_t)(&v113) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v590);
  g4_std::string::Destroy(&v590);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v591), "HurdleRightToIdle", (int)(uintptr_t)(&v113) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v591);
  g4_std::string::Destroy(&v591);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v592), "ClimbFromHurdleLeftToIdle", (int)(uintptr_t)(&v114));
  g4_std::vector_string_86c307::push_back(a1, &v592);
  g4_std::string::Destroy(&v592);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v593), "ClimbFromHurdleRightToIdle", (int)(uintptr_t)(&v114) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v593);
  g4_std::string::Destroy(&v593);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v594), "LeftToRight", (int)(uintptr_t)(&v114) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v594);
  g4_std::string::Destroy(&v594);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v595), "RightToLeft", (int)(uintptr_t)(&v114) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v595);
  g4_std::string::Destroy(&v595);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v596), "LeftToRightStandUp", (int)(uintptr_t)(&v115));
  g4_std::vector_string_86c307::push_back(a1, &v596);
  g4_std::string::Destroy(&v596);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v597), "RightToLeftStandUp", (int)(uintptr_t)(&v115) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v597);
  g4_std::string::Destroy(&v597);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v598), "FlinchLeft", (int)(uintptr_t)(&v115) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v598);
  g4_std::string::Destroy(&v598);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v599), "FlinchRight", (int)(uintptr_t)(&v115) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v599);
  g4_std::string::Destroy(&v599);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v600), "FlinchFrontLeft", (int)(uintptr_t)(&v116));
  g4_std::vector_string_86c307::push_back(a1, &v600);
  g4_std::string::Destroy(&v600);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v601), "FlinchFrontRight", (int)(uintptr_t)(&v116) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v601);
  g4_std::string::Destroy(&v601);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v602), "FlinchBack", (int)(uintptr_t)(&v116) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v602);
  g4_std::string::Destroy(&v602);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v603), "FallDownFaceGround01", (int)(uintptr_t)(&v116) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v603);
  g4_std::string::Destroy(&v603);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v604), "FallDownFaceGround02", (int)(uintptr_t)(&v117));
  g4_std::vector_string_86c307::push_back(a1, &v604);
  g4_std::string::Destroy(&v604);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v605), "FallDownFaceSky01", (int)(uintptr_t)(&v117) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v605);
  g4_std::string::Destroy(&v605);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v606), "FallDownFaceSky02", (int)(uintptr_t)(&v117) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v606);
  g4_std::string::Destroy(&v606);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v607), "GetUpFaceGround", (int)(uintptr_t)(&v117) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v607);
  g4_std::string::Destroy(&v607);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v608), "GetUpFaceSky", (int)(uintptr_t)(&v118));
  g4_std::vector_string_86c307::push_back(a1, &v608);
  g4_std::string::Destroy(&v608);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v609), "GetUpFaceSkyRagdoll", (int)(uintptr_t)(&v118) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v609);
  g4_std::string::Destroy(&v609);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v610), "UseComputer", (int)(uintptr_t)(&v118) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v610);
  g4_std::string::Destroy(&v610);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v611), "AvoidCar", (int)(uintptr_t)(&v118) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v611);
  g4_std::string::Destroy(&v611);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v612), "AvoidCarLeft01", (int)(uintptr_t)(&v119));
  g4_std::vector_string_86c307::push_back(a1, &v612);
  g4_std::string::Destroy(&v612);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v613), "AvoidCarLeft02", (int)(uintptr_t)(&v119) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v613);
  g4_std::string::Destroy(&v613);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v614), "AvoidCarLeft03", (int)(uintptr_t)(&v119) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v614);
  g4_std::string::Destroy(&v614);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v615), "AvoidCarLeft04", (int)(uintptr_t)(&v119) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v615);
  g4_std::string::Destroy(&v615);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v616), "AvoidCarRight01", (int)(uintptr_t)(&v120));
  g4_std::vector_string_86c307::push_back(a1, &v616);
  g4_std::string::Destroy(&v616);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v617), "AvoidCarRight02", (int)(uintptr_t)(&v120) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v617);
  g4_std::string::Destroy(&v617);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v618), "AvoidCarRight03", (int)(uintptr_t)(&v120) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v618);
  g4_std::string::Destroy(&v618);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v619), "AvoidCarRight04", (int)(uintptr_t)(&v120) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v619);
  g4_std::string::Destroy(&v619);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v620), "AvoidCarJumpLeft01", (int)(uintptr_t)(&v121));
  g4_std::vector_string_86c307::push_back(a1, &v620);
  g4_std::string::Destroy(&v620);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v621), "AvoidCarJumpLeft02", (int)(uintptr_t)(&v121) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v621);
  g4_std::string::Destroy(&v621);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v622), "AvoidCarJumpRight01", (int)(uintptr_t)(&v121) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v622);
  g4_std::string::Destroy(&v622);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v623), "AvoidCarJumpRight02", (int)(uintptr_t)(&v121) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v623);
  g4_std::string::Destroy(&v623);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v624), "Choose_FistsWeakStriking", (int)(uintptr_t)(&v122));
  g4_std::vector_string_86c307::push_back(a1, &v624);
  g4_std::string::Destroy(&v624);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v625), "Choose_FistsStrongStriking", (int)(uintptr_t)(&v122) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v625);
  g4_std::string::Destroy(&v625);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v626), "Choose_MeleeWeakCombo", (int)(uintptr_t)(&v122) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v626);
  g4_std::string::Destroy(&v626);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v627), "Choose_MeleeWeakStriking", (int)(uintptr_t)(&v122) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v627);
  g4_std::string::Destroy(&v627);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v628), "Choose_MeleeWeakReturn", (int)(uintptr_t)(&v123));
  g4_std::vector_string_86c307::push_back(a1, &v628);
  g4_std::string::Destroy(&v628);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v629), "Choose_MeleeStrongStriking", (int)(uintptr_t)(&v123) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v629);
  g4_std::string::Destroy(&v629);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v630), "Choose_MeleeIdle", (int)(uintptr_t)(&v123) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v630);
  g4_std::string::Destroy(&v630);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v631), "Choose_Run", (int)(uintptr_t)(&v123) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v631);
  g4_std::string::Destroy(&v631);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v632), "Choose_Reload", (int)(uintptr_t)(&v124));
  g4_std::vector_string_86c307::push_back(a1, &v632);
  g4_std::string::Destroy(&v632);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v633), "Choose_Walk", (int)(uintptr_t)(&v124) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v633);
  g4_std::string::Destroy(&v633);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v634), "Choose_1handed", (int)(uintptr_t)(&v124) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v634);
  g4_std::string::Destroy(&v634);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v635), "Choose_1handed_02", (int)(uintptr_t)(&v124) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v635);
  g4_std::string::Destroy(&v635);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v636), "Choose_2handed", (int)(uintptr_t)(&v125));
  g4_std::vector_string_86c307::push_back(a1, &v636);
  g4_std::string::Destroy(&v636);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v637), "Choose_2handed_02", (int)(uintptr_t)(&v125) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v637);
  g4_std::string::Destroy(&v637);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v638), "Choose_dual_02", (int)(uintptr_t)(&v125) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v638);
  g4_std::string::Destroy(&v638);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v639), "Choose_head", (int)(uintptr_t)(&v125) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v639);
  g4_std::string::Destroy(&v639);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v640), "Choose_head_02", (int)(uintptr_t)(&v126));
  g4_std::vector_string_86c307::push_back(a1, &v640);
  g4_std::string::Destroy(&v640);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v641), "Choose_leg", (int)(uintptr_t)(&v126) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v641);
  g4_std::string::Destroy(&v641);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v642), "Choose_leg_02", (int)(uintptr_t)(&v126) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v642);
  g4_std::string::Destroy(&v642);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v643), "Choose_torso", (int)(uintptr_t)(&v126) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v643);
  g4_std::string::Destroy(&v643);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v644), "Choose_torso_02", (int)(uintptr_t)(&v127));
  g4_std::vector_string_86c307::push_back(a1, &v644);
  g4_std::string::Destroy(&v644);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v645), "Choose_polishes_2handed", (int)(uintptr_t)(&v127) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v645);
  g4_std::string::Destroy(&v645);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v646), "Choose_aim_Sniper", (int)(uintptr_t)(&v127) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v646);
  g4_std::string::Destroy(&v646);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v647), "Choose_flexing", (int)(uintptr_t)(&v127) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v647);
  g4_std::string::Destroy(&v647);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v648), "Choose_flexing_armor", (int)(uintptr_t)(&v128));
  g4_std::vector_string_86c307::push_back(a1, &v648);
  g4_std::string::Destroy(&v648);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v649), "Choose_juggling_grenade", (int)(uintptr_t)(&v128) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v649);
  g4_std::string::Destroy(&v649);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v650), "Choose_pickpocket", (int)(uintptr_t)(&v128) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v650);
  g4_std::string::Destroy(&v650);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v651), "Choose_running_breath", (int)(uintptr_t)(&v128) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v651);
  g4_std::string::Destroy(&v651);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v652), "Choose_standing_holding_grenade", (int)(uintptr_t)(&v129));
  g4_std::vector_string_86c307::push_back(a1, &v652);
  g4_std::string::Destroy(&v652);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v653), "Choose_takes_aim_1handed", (int)(uintptr_t)(&v129) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v653);
  g4_std::string::Destroy(&v653);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v654), "Choose_takes_aim_2handed", (int)(uintptr_t)(&v129) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v654);
  g4_std::string::Destroy(&v654);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v655), "Choose_throw_grenade", (int)(uintptr_t)(&v129) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v655);
  g4_std::string::Destroy(&v655);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v656), "Choose_cover_crouch", (int)(uintptr_t)(&v130));
  g4_std::vector_string_86c307::push_back(a1, &v656);
  g4_std::string::Destroy(&v656);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v657), "Choose_1handedRecoil", (int)(uintptr_t)(&v130) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v657);
  g4_std::string::Destroy(&v657);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v658), "Choose_1handedReload", (int)(uintptr_t)(&v130) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v658);
  g4_std::string::Destroy(&v658);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v659), "Choose_1handedRecoilRevolver", (int)(uintptr_t)(&v130) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v659);
  g4_std::string::Destroy(&v659);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v660), "Choose_1handedReloadRevolver", (int)(uintptr_t)(&v131));
  g4_std::vector_string_86c307::push_back(a1, &v660);
  g4_std::string::Destroy(&v660);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v661), "Choose_1handedRecoilSMG", (int)(uintptr_t)(&v131) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v661);
  g4_std::string::Destroy(&v661);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v662), "Choose_1handedReloadSMG", (int)(uintptr_t)(&v131) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v662);
  g4_std::string::Destroy(&v662);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v663), "Choose_2handedRecoil", (int)(uintptr_t)(&v131) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v663);
  g4_std::string::Destroy(&v663);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v664), "Choose_2handedReload", (int)(uintptr_t)(&v132));
  g4_std::vector_string_86c307::push_back(a1, &v664);
  g4_std::string::Destroy(&v664);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v665), "Choose_2handedRecoilShotgun", (int)(uintptr_t)(&v132) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v665);
  g4_std::string::Destroy(&v665);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v666), "Choose_2handedReloadShotgun", (int)(uintptr_t)(&v132) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v666);
  g4_std::string::Destroy(&v666);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v667), "Choose_sprint", (int)(uintptr_t)(&v132) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v667);
  g4_std::string::Destroy(&v667);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v668), "Choose_freerun", (int)(uintptr_t)(&v133));
  g4_std::vector_string_86c307::push_back(a1, &v668);
  g4_std::string::Destroy(&v668);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v669), "CheeringIdle01", (int)(uintptr_t)(&v133) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v669);
  g4_std::string::Destroy(&v669);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v670), "CheeringIdle02", (int)(uintptr_t)(&v133) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v670);
  g4_std::string::Destroy(&v670);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v671), "CheeringWalk01", (int)(uintptr_t)(&v133) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v671);
  g4_std::string::Destroy(&v671);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v672), "CheeringWalk02", (int)(uintptr_t)(&v134));
  g4_std::vector_string_86c307::push_back(a1, &v672);
  g4_std::string::Destroy(&v672);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v673), "PhoneWalk", (int)(uintptr_t)(&v134) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v673);
  g4_std::string::Destroy(&v673);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v674), "Walk01", (int)(uintptr_t)(&v134) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v674);
  g4_std::string::Destroy(&v674);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v675), "Walk02", (int)(uintptr_t)(&v134) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v675);
  g4_std::string::Destroy(&v675);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v676), "AngryWalk01", (int)(uintptr_t)(&v135));
  g4_std::vector_string_86c307::push_back(a1, &v676);
  g4_std::string::Destroy(&v676);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v677), "HappyWalk01", (int)(uintptr_t)(&v135) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v677);
  g4_std::string::Destroy(&v677);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v678), "HappyWalk02", (int)(uintptr_t)(&v135) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v678);
  g4_std::string::Destroy(&v678);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v679), "FlipBird", (int)(uintptr_t)(&v135) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v679);
  g4_std::string::Destroy(&v679);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v680), "GiveObject", (int)(uintptr_t)(&v136));
  g4_std::vector_string_86c307::push_back(a1, &v680);
  g4_std::string::Destroy(&v680);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v681), "WavingArms01", (int)(uintptr_t)(&v136) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v681);
  g4_std::string::Destroy(&v681);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v682), "WavingArms02", (int)(uintptr_t)(&v136) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v682);
  g4_std::string::Destroy(&v682);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v683), "Chuckle01", (int)(uintptr_t)(&v136) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v683);
  g4_std::string::Destroy(&v683);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v684), "Chuckle02", (int)(uintptr_t)(&v137));
  g4_std::vector_string_86c307::push_back(a1, &v684);
  g4_std::string::Destroy(&v684);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v685), "JogIdle", (int)(uintptr_t)(&v137) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v685);
  g4_std::string::Destroy(&v685);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v686), "JogRun", (int)(uintptr_t)(&v137) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v686);
  g4_std::string::Destroy(&v686);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v687), "ShakeFist", (int)(uintptr_t)(&v137) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v687);
  g4_std::string::Destroy(&v687);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v688), "SmokingIdle", (int)(uintptr_t)(&v138));
  g4_std::vector_string_86c307::push_back(a1, &v688);
  g4_std::string::Destroy(&v688);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v689), "Cine_turn90Left", (int)(uintptr_t)(&v138) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v689);
  g4_std::string::Destroy(&v689);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v690), "Cine_turn90Right", (int)(uintptr_t)(&v138) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v690);
  g4_std::string::Destroy(&v690);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v691), "Cine_turn180Left", (int)(uintptr_t)(&v138) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v691);
  g4_std::string::Destroy(&v691);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v692), "Cine_turn180Right", (int)(uintptr_t)(&v139));
  g4_std::vector_string_86c307::push_back(a1, &v692);
  g4_std::string::Destroy(&v692);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v693), "BluetoothCompose", (int)(uintptr_t)(&v139) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v693);
  g4_std::string::Destroy(&v693);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v694), "BluetoothAnswer", (int)(uintptr_t)(&v139) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v694);
  g4_std::string::Destroy(&v694);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v695), "BluetoothHangUp", (int)(uintptr_t)(&v139) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v695);
  g4_std::string::Destroy(&v695);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v696), "RacerChickStart", (int)(uintptr_t)(&v140));
  g4_std::vector_string_86c307::push_back(a1, &v696);
  g4_std::string::Destroy(&v696);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v697), "SitAnchored_front_01", (int)(uintptr_t)(&v140) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v697);
  g4_std::string::Destroy(&v697);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v698), "SitAnchored_left_01", (int)(uintptr_t)(&v140) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v698);
  g4_std::string::Destroy(&v698);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v699), "SitAnchored_right_01", (int)(uintptr_t)(&v140) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v699);
  g4_std::string::Destroy(&v699);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v700), "SitAnchored_front_02", (int)(uintptr_t)(&v141));
  g4_std::vector_string_86c307::push_back(a1, &v700);
  g4_std::string::Destroy(&v700);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v701), "SitAnchored_left_02", (int)(uintptr_t)(&v141) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v701);
  g4_std::string::Destroy(&v701);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v702), "SitAnchored_right_02", (int)(uintptr_t)(&v141) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v702);
  g4_std::string::Destroy(&v702);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v703), "CasinoDealerIdle", (int)(uintptr_t)(&v141) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v703);
  g4_std::string::Destroy(&v703);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v704), "CasinoDealerGiveCards", (int)(uintptr_t)(&v142));
  g4_std::vector_string_86c307::push_back(a1, &v704);
  g4_std::string::Destroy(&v704);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v705), "CasinoGamblerIdle", (int)(uintptr_t)(&v142) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v705);
  g4_std::string::Destroy(&v705);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v706), "CasinoGamblerLose", (int)(uintptr_t)(&v142) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v706);
  g4_std::string::Destroy(&v706);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v707), "CasinoGamblerWin", (int)(uintptr_t)(&v142) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v707);
  g4_std::string::Destroy(&v707);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v708), "CasinoGamblerCheck", (int)(uintptr_t)(&v143));
  g4_std::vector_string_86c307::push_back(a1, &v708);
  g4_std::string::Destroy(&v708);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v709), "CasinoSlotIdle", (int)(uintptr_t)(&v143) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v709);
  g4_std::string::Destroy(&v709);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v710), "CasinoSlotIdle2", (int)(uintptr_t)(&v143) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v710);
  g4_std::string::Destroy(&v710);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v711), "casino_dealer_give_cards", (int)(uintptr_t)(&v143) + 3);
  g4_std::vector_string_86c307::push_back(a1, &v711);
  g4_std::string::Destroy(&v711);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v712), "deviless_finger_call", (int)(uintptr_t)(&v144));
  g4_std::vector_string_86c307::push_back(a1, &v712);
  g4_std::string::Destroy(&v712);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v713), "deviless_finger_order", (int)(uintptr_t)(&v144) + 1);
  g4_std::vector_string_86c307::push_back(a1, &v713);
  g4_std::string::Destroy(&v713);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v714), "look_around", (int)(uintptr_t)(&v144) + 2);
  g4_std::vector_string_86c307::push_back(a1, &v714);
  g4_std::string::Destroy(&v714);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v715), "ZzGameLastAnimation", (int)(uintptr_t)(&v144) + 3);
  g4_std::vector_string_86c307::push_back(a1, v715);
  return ((g4_std::string::Destroy(v715)), (int)0);
}

