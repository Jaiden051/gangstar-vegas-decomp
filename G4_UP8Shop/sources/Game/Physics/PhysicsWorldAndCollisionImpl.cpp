#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "GrapherLegacyDecls.h"
#include "Game/CoreStates/Wave24GameManagers.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "GlfLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/Character/Character.h"
#include "Game/Gameplay/SideMissions.h"
#include "Game/Physics/PhysicsCollisionAndListeners.h"
#include "Game/Physics/PhysicsContextAndStateInfo.h"
#include "Game/Physics/PhysicsVehicleBody.h"
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"
#include "Game/Rendering/VFXAndRenderEffects.h"
#include "Game/Rendering/WorldAndRenderManagers.h"
#include "Game/Physics/TU05_WorldPhysicsAndMissions.h"
#include <cmath>
#include <cstddef>
#include <cstring>
#include <new>
#include "Game/CoreStates/Wave30WorldStreamsAndPhysics.h"
#include "havok/HavokGamePhysicsLegacyDecls.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Physics/PhysicsStates.h"
#include "Game/Physics/Havok/Wave32GameHavokTypes.h"
#include "Game/Physics/TU06_PhysicsBodyAndSuspension.h"
#include "Game/Entity/Handleable.h"



// recovered from x86 (sources/Recovered)
extern "C" int g4_noop_ret0();

// Wave 3B migrated C++ symbol aliases (replaces retired g4r_*)
extern "C" void g4w3b_657dc0(void) __asm__("_ZNK18PhysicsVehicleBody13isInDeepWaterEv");
extern "C" void g4w3b_65a110(void) __asm__("_ZN18PhysicsJetpackBody10stepActionEf");
extern "C" void g4w3b_65a970(void) __asm__("_ZN21PhysicsHelicopterBody10stepActionEf");
extern "C" void g4w3b_65fbf0(void) __asm__("_ZN15PhysicsMotoBody10stepActionEf");
extern "C" void g4w3b_673190(void) __asm__("_ZN15PhysicsVTOLBody10stepActionEf");
extern "C" void g4w3b_688c50(void) __asm__("_ZNK20PhysicsHavokVTOLBody23isChassisTouchingGroundEv");
extern "C" void g4w3b_68d170(void) __asm__("_ZN15PhysicsBoatBody10stepActionEf");
extern "C" void g4w3b_69dbc0(void) __asm__("_ZN30PhysicsVehicleWheelCollideBase8vslot_14EPvS0_Pfia");
extern "C" void g4w3b_6a22c0(void) __asm__("_ZN19PhysicsAirplaneBody6CreateERK16PhysicsBodyCInfo");
extern "C" void g4w3b_6a47a0(void) __asm__("_ZN19PhysicsAirplaneBody10stepActionEf");
extern "C" void g4w3b_6b2dc0(void) __asm__("_ZN20PhysicsHavokMotoBody16getVehicleStatusER20PhysicsVehicleStatus");
extern "C" void g4w3b_6b3b30(void) __asm__("_ZN20PhysicsHavokMotoBody21updateVehicleBodyInfoEjRK23PhysicsVehicleBodyCInfo");
extern "C" void g4w3b_6b43c0(void) __asm__("_ZN36PhysicsVehicleLinearCastWheelCollide29vslot_13_wheelCollideCallbackEPKvhPv");
extern "C" void g4w3b_6b5320(void) __asm__("_ZN22PhysicsVehicleInstance20vslot_05_applyActionEPKv");

extern "C" {
int32_t  g4w3e_stdString_copyConstruct(void *, const void *) __asm__("_Z11sub_193A2E0PPjS0_");
void *   g4w3e_glf_Task_opNew(uint32_t) __asm__("_ZN3glf4Task5opNewEPNS0_4SelfE");
void *   g4w3e_glf_allocEphemeral(uint32_t) __asm__("_ZN3glf27allocateEphemeralAllocationEPNS_4SelfE");
uint32_t g4w3e_glf_GrabGroup(void) __asm__("_ZN3glf11task_detail9GrabGroupEv");
void     g4w3e_glf_Thread_Sleep(uint32_t) __asm__("_ZN3glf6Thread5SleepEj");
void     g4w3e_glf_TaskManager_Construct(void *) __asm__("_ZN3glf11TaskManager9ConstructEPNS0_4SelfE");
void     g4w3e_glf_Task_Start(void *) __asm__("_ZN3glf4Task5StartEPPNS_11task_detail4SelfE");
void     g4w3e_glf_TaskManager_Push(void *, void *, bool) __asm__("_ZN3glf11TaskManager4PushEPNS0_4SelfEPNS_4Task4SelfEb");
} // extern "C"

namespace {

template <typename OutPtr, typename... Args>
inline void VCallSret(OutPtr out, const void *obj, size_t byteOffset, Args... args)
{
    const uintptr_t vtbl = *reinterpret_cast<const uintptr_t *>(obj);
    using Fn = void (*)(OutPtr, const void *, Args...);
    (*reinterpret_cast<const Fn *>(vtbl + byteOffset))(out, obj, args...);
}

inline int32_t W3ePhysW1CompareCowStrings(const char *lhs, const char *rhs)
{
    const uint32_t lhsLen = *(reinterpret_cast<const uint32_t *>(lhs) - 3);
    const uint32_t rhsLen = *(reinterpret_cast<const uint32_t *>(rhs) - 3);
    const uint32_t minLen = (lhsLen <= rhsLen) ? lhsLen : rhsLen;
    const int32_t cmp = std::memcmp(lhs, rhs, minLen);
    return (cmp != 0) ? cmp : static_cast<int32_t>(lhsLen - rhsLen);
}

struct W3ePhysW1IntSetNode {
    uint32_t color;
    W3ePhysW1IntSetNode *parent;
    W3ePhysW1IntSetNode *left;
    W3ePhysW1IntSetNode *right;
    int32_t key;
};

void W3ePhysW1InitIntSet(G4RbTreeRaw &tree)
{
    tree.m_keyComparePad = 0;
    tree.m_headerColor = 0;
    tree.m_parent = nullptr;
    tree.m_left = &tree.m_headerColor;
    tree.m_right = &tree.m_headerColor;
    tree.m_nodeCount = 0;
}

void W3ePhysW1IntSetInsert(G4RbTreeRaw &tree, int32_t key)
{
    auto *const header = reinterpret_cast<W3ePhysW1IntSetNode *>(&tree.m_headerColor);
    auto *parent = header;
    auto *cur = static_cast<W3ePhysW1IntSetNode *>(tree.m_parent);
    bool goLeft = true;

    while (cur != nullptr)
    {
        parent = cur;
        if (key < cur->key)
        {
            cur = cur->left;
            goLeft = true;
        }
        else
        {
            cur = cur->right;
            goLeft = false;
        }
    }

    W3ePhysW1IntSetNode *checkNode = parent;
    if (goLeft)
    {
        if (parent == static_cast<W3ePhysW1IntSetNode *>(tree.m_left))
        {
            const bool insertLeft = (parent == header) || (key < parent->key);
            auto *const node = reinterpret_cast<W3ePhysW1IntSetNode *>(
                static_cast<uintptr_t>(opNew(sizeof(W3ePhysW1IntSetNode))));
            node->key = key;
            sub_1904970(insertLeft ? 1 : 0, node, parent, header);
            ++tree.m_nodeCount;
            return;
        }
        checkNode = reinterpret_cast<W3ePhysW1IntSetNode *>(static_cast<uintptr_t>(sub_19048F0(parent)));
    }

    if (checkNode->key < key)
    {
        const bool insertLeft = (parent == header) || (key < parent->key);
        auto *const node = reinterpret_cast<W3ePhysW1IntSetNode *>(
            static_cast<uintptr_t>(opNew(sizeof(W3ePhysW1IntSetNode))));
        node->key = key;
        sub_1904970(insertLeft ? 1 : 0, node, parent, header);
        ++tree.m_nodeCount;
    }
}

void W3ePhysW1AddBoxCellsToSet(const uint8_t *streamerBytes, const float *boxMin, const float *boxMax, G4RbTreeRaw &cellSet)
{
    const float cellX = *reinterpret_cast<const float *>(streamerBytes + 40);
    const float cellY = *reinterpret_cast<const float *>(streamerBytes + 44);
    const float cellZ = *reinterpret_cast<const float *>(streamerBytes + 48);
    const float originX = *reinterpret_cast<const float *>(streamerBytes + 52);
    const float originY = *reinterpret_cast<const float *>(streamerBytes + 56);
    const float originZ = *reinterpret_cast<const float *>(streamerBytes + 60);
    const int32_t dimX = *reinterpret_cast<const int32_t *>(streamerBytes + 72);
    const int32_t dimY = *reinterpret_cast<const int32_t *>(streamerBytes + 76);
    const int32_t maxX = *reinterpret_cast<const int32_t *>(streamerBytes + 84);
    const int32_t maxY = *reinterpret_cast<const int32_t *>(streamerBytes + 88);
    const int32_t maxZ = *reinterpret_cast<const int32_t *>(streamerBytes + 92);

    auto clampCoord = [](float val, float origin, float step, int32_t maxVal) -> int32_t {
        int32_t idx = static_cast<int32_t>((val - origin) / step);
        if (idx > maxVal) idx = maxVal;
        if (idx < 0) idx = 0;
        return idx;
    };

    const int32_t minIX = clampCoord(boxMin[0], originX, cellX, maxX);
    const int32_t minIY = clampCoord(boxMin[1], originY, cellY, maxY);
    const int32_t minIZ = clampCoord(boxMin[2], originZ, cellZ, maxZ);
    const int32_t maxIX = clampCoord(boxMax[0], originX, cellX, maxX);
    const int32_t maxIY = clampCoord(boxMax[1], originY, cellY, maxY);
    const int32_t maxIZ = clampCoord(boxMax[2], originZ, cellZ, maxZ);

    for (int32_t iz = minIZ; iz <= maxIZ; ++iz)
    {
        for (int32_t iy = minIY; iy <= maxIY; ++iy)
        {
            for (int32_t ix = minIX; ix <= maxIX; ++ix)
            {
                const int32_t cellId = ix + dimX * (iy + dimY * iz);
                W3ePhysW1IntSetInsert(cellSet, cellId);
            }
        }
    }
}

void W3ePhysW1AddStateManagerImpl(PhysicsWorld *world, char *name, void *stateMgr)
{
    if (world->GetStateManager(name) != nullptr)
        return;

    G4CowStringRaw nameStr{};
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&nameStr), name);

    struct PairEntry {
        G4CowStringRaw key;
        void *value;
    };
    PairEntry pairCopy{};
    g4w3e_stdString_copyConstruct(&pairCopy.key, &nameStr);
    pairCopy.value = stateMgr;

    struct StrMapNode {
        uint32_t color;
        StrMapNode *parent;
        StrMapNode *left;
        StrMapNode *right;
        G4CowStringRaw key;
        void *value;
    };

    auto *const header = reinterpret_cast<StrMapNode *>(&world->m_stateManagers.m_headerColor);
    auto *parent = header;
    auto *cur = static_cast<StrMapNode *>(world->m_stateManagers.m_parent);
    bool goLeft = true;

    while (cur != nullptr)
    {
        parent = cur;
        const int32_t cmp = W3ePhysW1CompareCowStrings(pairCopy.key.m_data, cur->key.m_data);
        if (cmp < 0)
        {
            cur = cur->left;
            goLeft = true;
        }
        else
        {
            cur = cur->right;
            goLeft = false;
        }
    }

    auto insertNode = [&](bool insertLeft) {
        auto *const node = reinterpret_cast<StrMapNode *>(static_cast<uintptr_t>(opNew(sizeof(StrMapNode))));
        g4w3e_stdString_copyConstruct(&node->key, &pairCopy.key);
        node->value = pairCopy.value;
        sub_1904970(insertLeft ? 1 : 0, node, parent, header);
        ++world->m_stateManagers.m_nodeCount;
    };

    if (goLeft)
    {
        if (parent == static_cast<StrMapNode *>(world->m_stateManagers.m_left))
        {
            const bool insertLeft =
                (parent == header) || (W3ePhysW1CompareCowStrings(pairCopy.key.m_data, parent->key.m_data) < 0);
            insertNode(insertLeft);
            g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&pairCopy.key));
            g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&nameStr));
            return;
        }
        cur = reinterpret_cast<StrMapNode *>(static_cast<uintptr_t>(sub_19048F0(parent)));
    }
    else
    {
        cur = parent;
    }

    if (W3ePhysW1CompareCowStrings(cur->key.m_data, pairCopy.key.m_data) < 0)
    {
        const bool insertLeft =
            (parent == header) ||
            (W3ePhysW1CompareCowStrings(pairCopy.key.m_data, parent->key.m_data) < 0);
        insertNode(insertLeft);
    }

    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&pairCopy.key));
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&nameStr));
}

int32_t W3ePhysW1FlushStateManagerImpl(PhysicsWorld *world)
{
    void *const endSentinel = reinterpret_cast<void *>(&world->m_stateManagers.m_headerColor);
    void *node = world->m_stateManagers.m_left;
    while (node != endSentinel)
    {
        void *const stateMgr = *reinterpret_cast<void **>(static_cast<uint8_t *>(node) + 20);
        if (stateMgr != nullptr)
        {
            sub_6C4E00(static_cast<int>(reinterpret_cast<uintptr_t>(stateMgr)));
            opDelete(stateMgr);
        }
        node = reinterpret_cast<void *>(static_cast<uintptr_t>(
            sub_1904890(static_cast<int>(reinterpret_cast<uintptr_t>(node)))));
    }

    g4_std::Rb_tree_string_pair_string_const_6fe71e::M_erase(
        &world->m_stateManagers,
        static_cast<uint32_t *>(world->m_stateManagers.m_parent));
    world->m_stateManagers.m_left = endSentinel;
    world->m_stateManagers.m_parent = nullptr;
    world->m_stateManagers.m_right = endSentinel;
    world->m_stateManagers.m_nodeCount = 0;
    return 0;
}

} // namespace

// Mandatory Wave 3E exports for Wave24GameManagers.cpp (PhysicsWorld) & TU06 (0x693c30)
// Binary VA: 0x65b680
extern "C" void g4w3e_65b680(void *g4p_a1, char *g4p_s, void *g4p_a3)
{
    W3ePhysW1AddStateManagerImpl(static_cast<PhysicsWorld *>(g4p_a1), g4p_s, g4p_a3);
}

// Binary VA: 0x6752c0
extern "C" int32_t g4w3e_6752c0(void *g4p_a1)
{
    return W3ePhysW1FlushStateManagerImpl(static_cast<PhysicsWorld *>(g4p_a1));
}

// Binary VA: 0x693c30 (TU06 g4r-only vehicle wheel friction callback; softfp double return for TU06 bridge)
extern "C" double g4w3e_693c30(int32_t g4p_a1, uint32_t g4p_a2, int32_t g4p_a3, float g4p_a4)
{
    float friction = g4p_a4;
    if (g4p_a2 <= 15u)
    {
        auto *const ownerBody = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(g4p_a1));
        *reinterpret_cast<int32_t *>(ownerBody + 4u * g4p_a2 + 92u) = g4p_a3;
        void *const callback = *reinterpret_cast<void **>(ownerBody + 216u);
        // PhysicsVehicleWheelFrictionCallback::WheelFrictionCallback (slot +0, softfp double return on ARM32).
        const float customFriction = static_cast<float>(
            G4_VCALL<double>(callback, 0, g4p_a2, g4p_a3, g4p_a4));
        constexpr float kMaxCustomWheelFriction = 10.0f;
        if (customFriction >= 0.0f && customFriction < kMaxCustomWheelFriction)
        {
            friction = customFriction;
        }
    }
    return static_cast<double>(friction);
}

// ----------------------------------------------------------------------------
// Function: sub_657BB0  (binary VA: 0x657bb0)
// Original: sub_657BB0
// ----------------------------------------------------------------------------
int sub_657BB0(const void *a1_ptr, const void *a2_raw)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  *(uint32_t *)(a1 + 4) = *(uint32_t *)a2;
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 16);
  *(uint8_t *)(a1 + 24) = *(uint8_t *)(a2 + 20);
  *(uint8_t *)(a1 + 25) = *(uint8_t *)(a2 + 21);
  *(uint8_t *)(a1 + 26) = *(uint8_t *)(a2 + 22);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 24);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 32);
  *(uint8_t *)(a1 + 40) = *(uint8_t *)(a2 + 36);
  *(uint8_t *)(a1 + 41) = *(uint8_t *)(a2 + 37);
  *(uint8_t *)(a1 + 42) = *(uint8_t *)(a2 + 38);
  *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 52) = *(uint32_t *)(a2 + 48);
  return G4_VCALL<int>(*(uint32_t *)(*(uint32_t *)a1 - 12) + a1, 36, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_657C50  (binary VA: 0x657c50)
// Original: sub_657C50
// ----------------------------------------------------------------------------
int sub_657C50(int a1)
{
  return G4_VCALL<int>(a1, 92) ^ 1;
}

// ----------------------------------------------------------------------------
// Function: sub_657C70  (binary VA: 0x657c70)
// Original: sub_657C70
// ----------------------------------------------------------------------------
int sub_657C70(uint32_t *a1)
{
  int v1;
  int v2;
  int result;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;

  v1 = (*(int (**)(int))(*(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 40))((int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12));
  v2 = *(uint32_t *)(v1 + 16);
  v9 = *(uint32_t *)(v1 + 20);
  result = 0;
  if ( v2 != v9 )
  {
    v4 = v2 + 116;
    do
    {
      while ( 1 )
      {
        v8 = v4;
        if ( *(uint32_t *)(v4 - 112) == 4 )
        {
          v5 = *(uint32_t *)(v4 - 68);
          v6 = *(uint32_t *)(v4 - 64);
          if ( v5 != v6 )
            break;
        }
        v4 += 116;
        if ( v8 == v9 )
          return 0;
      }
      do
      {
        v7 = *(uint32_t *)(*(uint32_t *)v5 + 60);
        if ( v7 != 0
          && (*(uint8_t (**)(uint32_t))(*(uint32_t *)v7 + 224))(*(uint32_t *)(*(uint32_t *)v5 + 60)) != 0 )
        {
          return 1;
        }
        v5 += 4;
      }
      while ( v6 != v5 );
      v4 += 116;
    }
    while ( v8 != v9 );
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_657D10  (binary VA: 0x657d10)
// Original: sub_657D10
// ----------------------------------------------------------------------------
int sub_657D10(int a1)
{
  return G4_VCALL<int>(a1, 92) ^ 1;
}

// ----------------------------------------------------------------------------
// Function: sub_657D30  (binary VA: 0x657d30)
// Original: sub_657D30
// ----------------------------------------------------------------------------
int sub_657D30(uint32_t *a1)
{
  return sub_657D50((char *)a1 + *(uint32_t *)(*a1 - 228));
}

// ----------------------------------------------------------------------------
// Function: sub_657D50  (binary VA: 0x657d50)
// Original: sub_657D50
// ----------------------------------------------------------------------------
int sub_657D50(int a1)
{
  return G4_VCALL<int>(a1, 92);
}

// ----------------------------------------------------------------------------
// Function: sub_657D70  (binary VA: 0x657d70)
// Original: sub_657D70
// ----------------------------------------------------------------------------
int sub_657D70(int a1)
{
  return G4_VCALL<int>(a1, 92);
}

// ----------------------------------------------------------------------------
// Function: sub_657D90  (binary VA: 0x657d90)
// Original: sub_657D90
// ----------------------------------------------------------------------------
int sub_657D90()
{
  return 25;
}

// ----------------------------------------------------------------------------
// Function: sub_657DA0  (binary VA: 0x657da0)
// Original: sub_657DA0
// ----------------------------------------------------------------------------
int sub_657DA0(uint32_t *a1)
{
  return sub_657DC0((char *)a1 + *(uint32_t *)(*a1 - 256));
}

// ----------------------------------------------------------------------------
// Function: sub_657DC0  (binary VA: 0x657dc0)
// Original: sub_657DC0
// ----------------------------------------------------------------------------
int sub_657DC0(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4w3b_657dc0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_657EC0  (binary VA: 0x657ec0)
// Original: sub_657EC0
// ----------------------------------------------------------------------------
int sub_657EC0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v1;
  int v2;
  float *v3;
  int i;
  float v5; // xmm0_4

  v1 = 16;
  v2 = *(uint32_t *)(a1 + 56);
  v3 = (float *)(v2 + 72);
  if ( **(uint32_t **)(v2 + 4) != 0 )
    v1 = **(uint32_t **)(v2 + 4);
  for ( i = 0; ; ++i )
  {
    if ( i >= v1 )
      return 1;
    v5 = *v3;
    v3 += 30;
    if ( v5 < *(float *)(*(uint32_t *)(v2 + 12) + 40 * i + 24) )
      break;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_657F10  (binary VA: 0x657f10)
// Original: sub_657F10
// ----------------------------------------------------------------------------
int sub_657F10(const void *a1_raw, int a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v2;
  int v4;

  v2 = *(uint32_t *)(a1 + 56);
  if ( v2 == 0 )
    return 0;
  if ( a2 < 0 )
  {
    v4 = **(uint32_t **)(v2 + 4);
    if ( v4 != 0 && a2 >= v4 )
      return 0;
  }
  return *(uint32_t *)(v2 + 120 * a2 + 44);
}

// ----------------------------------------------------------------------------
// Function: sub_657F50  (binary VA: 0x657f50)
// Original: sub_657F50
// ----------------------------------------------------------------------------
int sub_657F50(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int result;
  int *v2;
  int *i;

  result = a1;
  v2 = *(int **)(a1 + 76);
  for ( i = *(int **)(a1 + 80); i != v2; ++v2 )
  {
    result = *v2;
    if ( *v2 != 0 )
    {
      result = (*(int (**)(int))(*(uint32_t *)result + 40))(*v2);
      if ( result != 0 )
        result = G4_VCALL<int>(result, 16);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6580E0  (binary VA: 0x6580e0)
// Original: sub_6580E0
// ----------------------------------------------------------------------------
int sub_6580E0(uint32_t *a1, int a2)
{
  return sub_6580F0((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6580F0  (binary VA: 0x6580f0)
// Original: PhysicsMotoBody::Create
// ----------------------------------------------------------------------------
int sub_6580F0(const void *a1_ptr, const void *a2_ptr)
{
  auto *self = const_cast<PhysicsMotoBody *>(reinterpret_cast<const PhysicsMotoBody *>(a1_ptr));
  const auto *cinfo = reinterpret_cast<const PhysicsMotoBodyCInfo *>(a2_ptr);
  const auto *cinfoBytes = reinterpret_cast<const uint8_t *>(cinfo);

  self->m_motoControllerCInfo = cinfo->m_motoController7C0;
  self->m_motoStabilizerCInfo = cinfo->m_motoStabilizer810;
  // NOTE: x86 reads 12 B at cinfo+0x838..+0x843 (immediately past PhysicsMotoBodyCInfo::m_motoStabilizer810).
  std::memcpy(&self->m_motoCInfoVec, cinfoBytes + 0x838, sizeof(G4Vec3f));

  const auto *chassisComMeters = reinterpret_cast<const G4Vec3f *>(cinfo->m_pad6C);
  self->m_chassisCenterOfMassCm.x = 100.0f * chassisComMeters->x;
  self->m_chassisCenterOfMassCm.y = chassisComMeters->y * 100.0f;
  self->m_chassisCenterOfMassCm.z = chassisComMeters->z * 100.0f;
  return sub_683390(static_cast<PhysicsBody *>(self), cinfo);
}

// ----------------------------------------------------------------------------
// Function: sub_658190  (binary VA: 0x658190)
// Original: sub_658190
// ----------------------------------------------------------------------------
int sub_658190(const void *a1_raw, char *needle, char *a3)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v3;
  int *v4;
  const char *v5;
  int *v7;
  int *v8;
  alignas(16) char *haystack[8];

  v3 = 0;
  v4 = *(int **)(a1 + 88);
  v8 = *(int **)(a1 + 92);
  if ( v4 == v8 )
    return v3;
  if ( a3 != nullptr )
  {
    while ( 1 )
    {
      v7 = v4;
      if ( *v4 != 0 )
      {
        (*(void (**)(char **, int))(*(uint32_t *)*v4 + 260))(haystack, (int)(uintptr_t)((uint32_t *)*v4));
        v5 = haystack[0];
        if ( strstr(haystack[0], needle) != nullptr && strstr(v5, a3) != nullptr )
          goto LABEL_6;
        g4_std::string::Destroy(haystack);
      }
      if ( v8 == ++v4 )
        return 0;
    }
  }
  do
  {
    v7 = v4;
    if ( *v4 != 0 )
    {
      (*(void (**)(char **, int))(*(uint32_t *)*v4 + 260))(haystack, (int)(uintptr_t)((uint32_t *)*v4));
      if ( strstr(haystack[0], needle) != nullptr )
      {
LABEL_6:
        v3 = *v7;
        g4_std::string::Destroy(haystack);
        return v3;
      }
      g4_std::string::Destroy(haystack);
    }
    ++v4;
  }
  while ( v8 != v4 );
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6582C0  (binary VA: 0x6582c0)
// Original: sub_6582C0
// ----------------------------------------------------------------------------
int sub_6582C0(const void *a1_raw, char *needle, char *a3)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v3;
  int *v4;
  const char *v5;
  int *v7;
  int *v8;
  alignas(16) char *haystack[8];

  v3 = 0;
  v4 = *(int **)(a1 + 76);
  v8 = *(int **)(a1 + 80);
  if ( v4 == v8 )
    return v3;
  if ( a3 != nullptr )
  {
    while ( 1 )
    {
      v7 = v4;
      if ( *v4 != 0 )
      {
        (*(void (**)(char **, int))(*(uint32_t *)*v4 + 260))(haystack, (int)(uintptr_t)((uint32_t *)*v4));
        v5 = haystack[0];
        if ( strstr(haystack[0], needle) != nullptr && strstr(v5, a3) != nullptr )
          goto LABEL_6;
        g4_std::string::Destroy(haystack);
      }
      if ( v8 == ++v4 )
        return 0;
    }
  }
  do
  {
    v7 = v4;
    if ( *v4 != 0 )
    {
      (*(void (**)(char **, int))(*(uint32_t *)*v4 + 260))(haystack, (int)(uintptr_t)((uint32_t *)*v4));
      if ( strstr(haystack[0], needle) != nullptr )
      {
LABEL_6:
        v3 = *v7;
        g4_std::string::Destroy(haystack);
        return v3;
      }
      g4_std::string::Destroy(haystack);
    }
    ++v4;
  }
  while ( v8 != v4 );
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6583F0  (binary VA: 0x6583f0)
// Original: sub_6583F0
// ----------------------------------------------------------------------------
int sub_6583F0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return sub_6C4B60(*(uint32_t *)(a1 + 60));
}

// ----------------------------------------------------------------------------
// Function: sub_658420  (binary VA: 0x658420)
// Original: sub_658420
// ----------------------------------------------------------------------------
int sub_658420(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return sub_6C4B60(*(uint32_t *)(a1 + 56));
}

// ----------------------------------------------------------------------------
// Function: sub_658450  (binary VA: 0x658450)
// Original: sub_658450
// ----------------------------------------------------------------------------
int sub_658450(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return sub_6C4B60(*(uint32_t *)(a1 + 56));
}

// ----------------------------------------------------------------------------
// Function: sub_658480  (binary VA: 0x658480)
// Original: sub_658480
// ----------------------------------------------------------------------------
int sub_658480(uint32_t *a1)
{
  return sub_658490((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_658490  (binary VA: 0x658490)
// Original: sub_658490
// ----------------------------------------------------------------------------
int sub_658490(uint32_t *a1)
{
  reinterpret_cast<PhysicsVehicleBody *>(a1)->PhysicsVehicleBody::~PhysicsVehicleBody();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6584D0  (binary VA: 0x6584d0)
// Original: sub_6584D0
// ----------------------------------------------------------------------------
int sub_6584D0(uint32_t *a1)
{
  return sub_6584E0((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6584E0  (binary VA: 0x6584e0)
// Original: sub_6584E0
// ----------------------------------------------------------------------------
int sub_6584E0(uint32_t *a1)
{
  reinterpret_cast<PhysicsVTOLBody *>(a1)->PhysicsVTOLBody::~PhysicsVTOLBody();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_658560  (binary VA: 0x658560)
// Original: sub_658560
// ----------------------------------------------------------------------------
int sub_658560(uint32_t *a1)
{
  return sub_658580((char *)a1 + *(uint32_t *)(*a1 - 228));
}

// ----------------------------------------------------------------------------
// Function: sub_658580  (binary VA: 0x658580)
// Original: sub_658580
// ----------------------------------------------------------------------------
int sub_658580(const void *a1)
{
  char v1;
  int v2;

  v1 = G4_VCALL<int>(a1, 80);
  v2 = 1;
  if ( v1 == 0 )
    return G4_VCALL<int>(a1, 92);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_6585B0  (binary VA: 0x6585b0)
// Original: sub_6585B0
// ----------------------------------------------------------------------------
int sub_6585B0(uint32_t *a1)
{
  return sub_6585D0((char *)a1 + *(uint32_t *)(*a1 - 228));
}

// ----------------------------------------------------------------------------
// Function: sub_6585D0  (binary VA: 0x6585d0)
// Original: sub_6585D0
// ----------------------------------------------------------------------------
int sub_6585D0(const void *a1)
{
  char v1;
  int v2;

  v1 = G4_VCALL<int>(a1, 80);
  v2 = 1;
  if ( v1 == 0 )
    return G4_VCALL<int>(a1, 108);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_658600  (binary VA: 0x658600)
// Original: sub_658600
// ----------------------------------------------------------------------------
int sub_658600(void *a1_raw, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  int v3;

  result = 0;
  if ( *(uint32_t *)(*(uint32_t *)(a2 + 12) - 12) != 0 )
  {
    v3 = *(uint32_t *)(a2 + 4);
    if ( v3 != 0 )
    {
      *(uint32_t *)(a1 + 76) = v3;
      g4_std::string::assign_str(a1 + 68, a2 + 8);
      g4_std::string::assign_str(a1 + 72, a2 + 12);
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_658680  (binary VA: 0x658680)
// Original: sub_658680
// ----------------------------------------------------------------------------
int sub_658680(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = 25;
  if ( *(uint32_t *)(a1 + 56) != 0 )
    return sub_6C4B60(*(uint32_t *)(a1 + 56));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6586B0  (binary VA: 0x6586b0)
// Original: sub_6586B0
// ----------------------------------------------------------------------------
void sub_6586B0(int a1, int a2, int a3)
{
  reinterpret_cast<const PhysicsWaterEnvironment *>(static_cast<uintptr_t>(a1))
      ->PhysicsWaterEnvironment::getWaterPlaneInWorldSpace(
          *reinterpret_cast<const G4Vec3f *>(static_cast<uintptr_t>(a2)),
          *reinterpret_cast<G4Plane3Df *>(static_cast<uintptr_t>(a3)));
}

// ----------------------------------------------------------------------------
// Function: sub_658750  (binary VA: 0x658750)
// Original: sub_658750
// ----------------------------------------------------------------------------
void sub_658750(uint32_t *a1, int a2, char a3)
{
  uint32_t *v3;
  uint32_t *i;

  if ( a3 != 0 )
  {
    G4_VCALL<void>(a1, 148);
    v3 = (uint32_t *)a1[19];
    for ( i = (uint32_t *)a1[20]; i != v3; ++v3 )
    {
      if ( *v3 != 0 )
        G4_VCALL<void>(*v3, 24);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_658920  (binary VA: 0x658920)
// Original: sub_658920
// ----------------------------------------------------------------------------
int * sub_658920(int *a1, int a2, int a3, int a4, uint32_t *a5)
{
  bool v7;
  int v8;
  char v9;
  char v11;
  int v12;

  v7 = true;
  if ( a3 == 0 && a4 != a2 + 4 )
    v7 = (int32_t)(*a5) < (int32_t)*(uint32_t *)(a4 + 16);
  v11 = v7;
  v8 = opNew(0x14u);
  v9 = v11;
  if ( v8 != -16 )
    *(uint32_t *)(v8 + 16) = *a5;
  v12 = v8;
  sub_1904970(v9, v8, a4, a2 + 4);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v12;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_658AD0  (binary VA: 0x658ad0)
// Original: sub_658AD0
// ----------------------------------------------------------------------------
int sub_658AD0(char *a1)
{
  return ((sub_658AE0(&a1[*(uint32_t *)(*(uint32_t *)a1 - 12)])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_658AE0  (binary VA: 0x658ae0)
// Original: sub_658AE0
// ----------------------------------------------------------------------------
void sub_658AE0(uint32_t *a1)
{
  reinterpret_cast<PhysicsVehicleBody *>(a1)->PhysicsVehicleBody::~PhysicsVehicleBody();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_658B30  (binary VA: 0x658b30)
// Original: sub_658B30
// ----------------------------------------------------------------------------
int sub_658B30(uint32_t *a1)
{
  int v1;
  int result;

  v1 = 0;
  G4_VCALL<void>(a1, 20);
  a1[19] = 0;
  g4_std::string::clear(a1 + 17, 0, *(uint32_t *)(a1[17] - 12), 0);
  g4_std::string::clear(a1 + 18, 0, *(uint32_t *)(a1[18] - 12), 0);
  do
  {
    result = a1[v1 + 1];
    if ( result != 0 )
      result = (*(int (**)(uint32_t))(*(uint32_t *)result + 4))(a1[v1 + 1]);
    ++v1;
  }
  while ( v1 != 15 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_658BD0  (binary VA: 0x658bd0)
// Original: sub_658BD0
// ----------------------------------------------------------------------------
int sub_658BD0(uint32_t *a1)
{
  return sub_658BE0((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_658BE0  (binary VA: 0x658be0)
// Original: sub_658BE0
// ----------------------------------------------------------------------------
int sub_658BE0(uint32_t *a1)
{
  reinterpret_cast<PhysicsHelicopterBody *>(a1)->PhysicsHelicopterBody::~PhysicsHelicopterBody();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_658C60  (binary VA: 0x658c60)
// Original: sub_658C60
// ----------------------------------------------------------------------------
int sub_658C60(uint32_t *a1)
{
  return sub_658C70((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_658C70  (binary VA: 0x658c70)
// Original: sub_658C70
// ----------------------------------------------------------------------------
int sub_658C70(uint32_t *a1)
{
  reinterpret_cast<PhysicsJetpackBody *>(a1)->PhysicsJetpackBody::~PhysicsJetpackBody();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_658CF0  (binary VA: 0x658cf0)
// Original: sub_658CF0
// ----------------------------------------------------------------------------
int sub_658CF0(uint32_t *a1)
{
  return sub_658D00((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_658D00  (binary VA: 0x658d00)
// Original: sub_658D00
// ----------------------------------------------------------------------------
int sub_658D00(uint32_t *a1)
{
  reinterpret_cast<PhysicsMotoBody *>(a1)->PhysicsMotoBody::~PhysicsMotoBody();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_659080  (binary VA: 0x659080)
// Original: sub_659080
// ----------------------------------------------------------------------------
float * sub_659080(float *a1, int a2, int a3)
{
  float *v4;
  float v6; // xmm2_4
  float v7; // xmm4_4
  float v8; // xmm5_4
  float v9; // xmm1_4
  float v10; // xmm3_4
  float v11;
  float v12;
  float v13;
  float v14;
  float v15;
  float v16;
  float v17;

  v4 = (float *)(a2 + 120 * a3 + 16);
  v14 = (float)-*(float *)(a2 + 120 * a3 + 124) * 0.5;
  v12 = sinf(v14);
  v11 = v14;
  v15 = v12;
  v13 = cosf(v11);
  v6 = v4[19] * v15;
  v7 = v15 * v4[18];
  v16 = v4[20] * v15;
  v17 = v4[23];
  v8 = v4[24];
  v9 = v4[22];
  v10 = v4[21];
  *a1 = (float)((float)((float)(v7 * v8) + (float)(v16 * v9)) + (float)(v13 * v10)) - (float)(v17 * v6);
  a1[1] = (float)((float)((float)(v6 * v8) + (float)(v17 * v7)) + (float)(v13 * v9)) - (float)(v16 * v10);
  a1[2] = (float)((float)((float)(v16 * v8) + (float)(v6 * v10)) + (float)(v17 * v13)) - (float)(v7 * v9);
  a1[3] = (float)((float)((float)(v8 * v13) - (float)(v10 * v7)) - (float)(v9 * v6)) - (float)(v16 * v17);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6593B0  (binary VA: 0x6593b0)
// Original: PhysicsVTOLBody::UpdateDriverInput
// ----------------------------------------------------------------------------
int sub_6593B0(const void *a1_ptr, const void *a2_raw)
{
  auto *self = const_cast<PhysicsVTOLBody *>(reinterpret_cast<const PhysicsVTOLBody *>(a1_ptr));
  const auto *driverInput = reinterpret_cast<const G4DriverInputInfoRaw *>(a2_raw);

  self->m_driverInput = *driverInput;
  *reinterpret_cast<G4DriverInputInfoRaw **>(static_cast<uint8_t *>(self->m_landingGear) + 0x08) = &self->m_driverInput;
  self->Activate(true);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_659450  (binary VA: 0x659450)
// Original: sub_659450
// ----------------------------------------------------------------------------
int sub_659450(const void *a1_ptr, const void *a2_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int a2 = (int)(uintptr_t)a2_ptr;
  *(uint32_t *)(a1 + 4) = *(uint32_t *)a2;
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 16);
  *(uint8_t *)(a1 + 24) = *(uint8_t *)(a2 + 20);
  *(uint8_t *)(a1 + 25) = *(uint8_t *)(a2 + 21);
  *(uint8_t *)(a1 + 26) = *(uint8_t *)(a2 + 22);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 24);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 32);
  *(uint8_t *)(a1 + 40) = *(uint8_t *)(a2 + 36);
  *(uint8_t *)(a1 + 41) = *(uint8_t *)(a2 + 37);
  *(uint8_t *)(a1 + 42) = *(uint8_t *)(a2 + 38);
  *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 52) = *(uint32_t *)(a2 + 48);
  return G4_VCALL<int>(*(uint32_t *)(*(uint32_t *)a1 - 12) + a1, 36, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_6594F0  (binary VA: 0x6594f0)
// Original: sub_6594F0
// ----------------------------------------------------------------------------
int sub_6594F0(const void *a1_ptr, const void *a2_raw)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  *(uint32_t *)(a1 + 4) = *(uint32_t *)a2;
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 16);
  *(uint8_t *)(a1 + 24) = *(uint8_t *)(a2 + 20);
  *(uint8_t *)(a1 + 25) = *(uint8_t *)(a2 + 21);
  *(uint8_t *)(a1 + 26) = *(uint8_t *)(a2 + 22);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 24);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 32);
  *(uint8_t *)(a1 + 40) = *(uint8_t *)(a2 + 36);
  *(uint8_t *)(a1 + 41) = *(uint8_t *)(a2 + 37);
  *(uint8_t *)(a1 + 42) = *(uint8_t *)(a2 + 38);
  *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 52) = *(uint32_t *)(a2 + 48);
  return G4_VCALL<int>(*(uint32_t *)(*(uint32_t *)a1 - 12) + a1, 36, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_659590  (binary VA: 0x659590)
// Original: sub_659590
// ----------------------------------------------------------------------------
int sub_659590(char *a1)
{
  return ((sub_6595A0(&a1[*(uint32_t *)(*(uint32_t *)a1 - 12)])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6595A0  (binary VA: 0x6595a0)
// Original: sub_6595A0
// ----------------------------------------------------------------------------
void sub_6595A0(uint32_t *a1)
{
  reinterpret_cast<PhysicsVTOLBody *>(a1)->PhysicsVTOLBody::~PhysicsVTOLBody();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_659620  (binary VA: 0x659620)
// Original: PhysicsVehicleBody::getWheelPosition
// ----------------------------------------------------------------------------
void *sub_659620(void *a1_raw, const void *a2_raw, int a3)
{
  auto *const outPos = static_cast<float *>(a1_raw);
  const auto *const bodyBytes = static_cast<const uint8_t *>(a2_raw);
  const uint32_t suspension = *reinterpret_cast<const uint32_t *>(bodyBytes + 56);
  bool valid = false;
  if (suspension != 0 && a3 >= 0)
  {
    int32_t wheelCount = static_cast<int32_t>(**reinterpret_cast<const uint32_t *const *>(static_cast<uintptr_t>(suspension) + 4u));
    if (wheelCount == 0)
      wheelCount = 16;
    valid = (a3 < wheelCount);
  }
  if (valid)
  {
    sub_659080(outPos, static_cast<int>(suspension), a3);
  }
  else
  {
    _mm_storel_ps(reinterpret_cast<double *>(outPos), g4_m128_from<__m128>(0LL));
    _mm_storeh_ps(reinterpret_cast<double *>(outPos + 2), G4_BITCAST<__m128>(xmmword_1C7C230));
  }
  return a1_raw;
}

// ----------------------------------------------------------------------------
// Function: sub_659A00  (binary VA: 0x659a00)
// Original: sub_659A00
// ----------------------------------------------------------------------------
int sub_659A00(char *a1)
{
  return ((sub_659A10(&a1[*(uint32_t *)(*(uint32_t *)a1 - 12)])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_659A10  (binary VA: 0x659a10)
// Original: sub_659A10
// ----------------------------------------------------------------------------
void sub_659A10(uint32_t *a1)
{
  reinterpret_cast<PhysicsHelicopterBody *>(a1)->PhysicsHelicopterBody::~PhysicsHelicopterBody();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_659A90  (binary VA: 0x659a90)
// Original: sub_659A90
// ----------------------------------------------------------------------------
int sub_659A90(char *a1)
{
  return ((sub_659AA0(&a1[*(uint32_t *)(*(uint32_t *)a1 - 12)])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_659AA0  (binary VA: 0x659aa0)
// Original: sub_659AA0
// ----------------------------------------------------------------------------
void sub_659AA0(uint32_t *a1)
{
  reinterpret_cast<PhysicsJetpackBody *>(a1)->PhysicsJetpackBody::~PhysicsJetpackBody();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_659B20  (binary VA: 0x659b20)
// Original: PhysicsVTOLBody::getWheelPosition
// ----------------------------------------------------------------------------
float * sub_659B20(float *a1, const void *a2_raw, int a3)
{
  auto *outPos = reinterpret_cast<G4Vec3f *>(a1);
  const auto *self = reinterpret_cast<const PhysicsVTOLBody *>(a2_raw);
  const int wheelIndex = a3;
  const auto *landingGear = static_cast<const uint8_t *>(self->m_landingGear);

  if (landingGear != nullptr && wheelIndex >= 0)
  {
    const int32_t rawWheelCount = **reinterpret_cast<const int32_t *const *>(landingGear + 0x04);
    const int32_t wheelCount = (rawWheelCount != 0) ? rawWheelCount : 16;
    if (wheelIndex < wheelCount)
    {
      const auto *wheelHardpoint = reinterpret_cast<const G4Vec3f *>(
          *reinterpret_cast<const uint8_t *const *>(landingGear + 0x0c) + 40 * wheelIndex);
      const uint8_t *wheelState = landingGear + 0x10 + 120 * wheelIndex;
      const float suspensionLen = fmaxf(*reinterpret_cast<const float *>(wheelState + 0x38), 0.0f);
      const auto *suspensionDir = reinterpret_cast<const G4Vec3f *>(wheelState + 0x3c);

      outPos->x = suspensionLen * suspensionDir->x + wheelHardpoint->x;
      outPos->y = suspensionDir->y * suspensionLen + wheelHardpoint->y;
      outPos->z = suspensionDir->z * suspensionLen + wheelHardpoint->z;
      return a1;
    }
  }

  outPos->x = 0.0f;
  outPos->y = 0.0f;
  outPos->z = 0.0f;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_659BE0  (binary VA: 0x659be0)
// Original: sub_659BE0
// ----------------------------------------------------------------------------
int sub_659BE0(char *a1)
{
  return ((sub_659BF0(&a1[*(uint32_t *)(*(uint32_t *)a1 - 12)])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_659BF0  (binary VA: 0x659bf0)
// Original: sub_659BF0
// ----------------------------------------------------------------------------
void sub_659BF0(uint32_t *a1)
{
  reinterpret_cast<PhysicsMotoBody *>(a1)->PhysicsMotoBody::~PhysicsMotoBody();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_659D90  (binary VA: 0x659d90)
// Original: PhysicsVTOLBody::getVehicleStatus
// ----------------------------------------------------------------------------
int sub_659D90(int *a1, const void *a2_ptr)
{
  auto *self = reinterpret_cast<PhysicsVTOLBody *>(a1);
  auto *status = const_cast<PhysicsVehicleStatus *>(reinterpret_cast<const PhysicsVehicleStatus *>(a2_ptr));

  const float minRpm = self->m_minRpm;
  const float maxRpm = self->m_maxRpm;
  const float prevRpm = self->m_currentRpm;
  const float rawTargetRpm = (minRpm - maxRpm) * self->m_driverInput.m_throttle + minRpm;
  float nextRpm = (rawTargetRpm <= maxRpm) ? fmaxf(rawTargetRpm, minRpm) : maxRpm;

  const float maxRpmStep = (self->m_currentTime - self->m_prevStatusTime) * ((maxRpm - minRpm) / self->m_rpmRampTime);
  const float rpmDelta = nextRpm - prevRpm;
  if (std::fabs(maxRpmStep) <= std::fabs(rpmDelta))
  {
    const float direction = (rpmDelta < 0.0f) ? -1.0f : 1.0f;
    nextRpm = direction * maxRpmStep + prevRpm;
  }

  self->m_currentRpm = nextRpm;
  const G4Vec3f velocity = self->getLinearVelocity();
  status->m_gear = 1;
  status->m_speedKmh = fsqrt((velocity.y * velocity.y + velocity.x * velocity.x) + velocity.z * velocity.z) * 0.036000002f;
  status->m_rpm = self->m_currentRpm;
  self->m_prevStatusTime = self->m_currentTime;

  int resultBits = 0;
  std::memcpy(&resultBits, &self->m_currentTime, sizeof(resultBits));
  return resultBits;
}

// ----------------------------------------------------------------------------
// Function: sub_659ED0  (binary VA: 0x659ed0)
// Original: sub_659ED0
// ----------------------------------------------------------------------------
int sub_659ED0(uint32_t *a1, void *a2_raw)
{
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  int result;
  float v3; // xmm2_4
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v4 = _g4_u0._m0;
  float &v5 = _g4_u0._s1._m;
  float &v6 = _g4_u0._s2._m;

  result = (*(int (**)(float *, int))(*(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 100))(&v4, (int)(uintptr_t)((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12))));
  *(uint32_t *)(a2 + 12) = 1;
  v3 = v4;
  *(uint32_t *)a2 = 0;
  *(float *)(a2 + 4) = fsqrt((float)((float)(v5 * v5) + (float)(v3 * v3)) + (float)(v6 * v6)) * 0.036000002f;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_659F50  (binary VA: 0x659f50)
// Original: sub_659F50
// ----------------------------------------------------------------------------
int sub_659F50(uint32_t *a1, void *a2_raw)
{
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  int result;
  float v3; // xmm2_4
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v4 = _g4_u0._m0;
  float &v5 = _g4_u0._s1._m;
  float &v6 = _g4_u0._s2._m;

  result = (*(int (**)(float *, int))(*(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 100))(&v4, (int)(uintptr_t)((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12))));
  *(uint32_t *)(a2 + 12) = 1;
  v3 = v4;
  *(uint32_t *)a2 = 0;
  *(float *)(a2 + 4) = fsqrt((float)((float)(v5 * v5) + (float)(v3 * v3)) + (float)(v6 * v6)) * 0.036000002f;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65A110  (binary VA: 0x65a110)
// Original: sub_65A110
// ----------------------------------------------------------------------------
int sub_65A110(float *a1, int32_t a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4w3b_65a110)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_65A970  (binary VA: 0x65a970)
// Original: sub_65A970
// ----------------------------------------------------------------------------
int sub_65A970(float *a1, float a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4w3b_65a970)((uint32_t)(uintptr_t)a1, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_65B010  (binary VA: 0x65b010)
// Original: PhysicsVTOLBody::isWheelTouchingGround
// ----------------------------------------------------------------------------
int sub_65B010(const void *a1_raw)
{
  const auto *self = reinterpret_cast<const PhysicsVTOLBody *>(a1_raw);
  const auto *landingGear = static_cast<const uint8_t *>(self->m_landingGear);
  if (landingGear == nullptr)
    return 0;

  int32_t rawWheelCount = **reinterpret_cast<const int32_t *const *>(landingGear + 0x04);
  int32_t wheelCount = (rawWheelCount != 0) ? rawWheelCount : 16;
  for (int32_t wheelIndex = 0; wheelIndex < wheelCount; ++wheelIndex)
  {
    const auto *contactBody = *reinterpret_cast<const PhysicsBody *const *>(landingGear + 120 * wheelIndex + 0x2c);
    if (contactBody != nullptr)
    {
      if (contactBody->isGround())
        return 1;
      rawWheelCount = **reinterpret_cast<const int32_t *const *>(landingGear + 0x04);
      wheelCount = (rawWheelCount != 0) ? rawWheelCount : 16;
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_65B360  (binary VA: 0x65b360)
// Original: sub_65B360
// ----------------------------------------------------------------------------
int sub_65B360(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v1;
  int v2;
  int *v3;
  int v4;
  int v5;
  int v6;
  int v8;

  v8 = 0;
  v1 = *(uint32_t *)(a1 + 56);
  if ( v1 != 0 )
  {
    v2 = 0;
    v3 = *(int **)(v1 + 4);
    while ( 1 )
    {
      v4 = *v3;
      v5 = 16;
      if ( *v3 != 0 )
        v5 = *v3;
      if ( v2 >= v5 )
        break;
      if ( v2 >= 0 || v4 == 0 || v2 < v4 )
      {
        v6 = *(uint32_t *)(v1 + 120 * v2 + 44);
        if ( v6 != 0 )
        {
          if ( (*(uint8_t (**)(uint32_t))(*(uint32_t *)v6 + 224))(*(uint32_t *)(v1 + 120 * v2 + 44)) != 0 )
            ++v8;
          v3 = *(int **)(v1 + 4);
        }
      }
      ++v2;
    }
  }
  return v8;
}

// ----------------------------------------------------------------------------
// Function: sub_65B3F0  (binary VA: 0x65b3f0)
// Original: PhysicsWorld::GetStateManager
// ----------------------------------------------------------------------------
int sub_65B3F0(const void *a1_ptr, char *a2)
{
  struct StateManagerTreeNode {
    uint32_t                    m_color;
    const StateManagerTreeNode *m_parent;
    const StateManagerTreeNode *m_left;
    const StateManagerTreeNode *m_right;
    G4CowStringSlot             m_key;
    PhysicsStateManager        *m_value;
  };

  const auto *self = reinterpret_cast<const PhysicsWorld *>(a1_ptr);
  G4CowStringSlot lookupKey{nullptr};
  g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&lookupKey), a2);

  const auto *sentinel = reinterpret_cast<const StateManagerTreeNode *>(&self->m_stateManagers.m_headerColor);
  const auto *node = static_cast<const StateManagerTreeNode *>(self->m_stateManagers.m_parent);
  const StateManagerTreeNode *candidate = sentinel;
  if (node != nullptr)
  {
    const char *lookupData = lookupKey.data;
    const size_t lookupLen = reinterpret_cast<const uint32_t *>(lookupData)[-3];
    while (node != nullptr)
    {
      const char *nodeKeyData = node->m_key.data;
      const size_t nodeKeyLen = reinterpret_cast<const uint32_t *>(nodeKeyData)[-3];
      const size_t minLen = (lookupLen <= nodeKeyLen) ? lookupLen : nodeKeyLen;
      int cmp = std::memcmp(nodeKeyData, lookupData, minLen);
      if (cmp == 0)
        cmp = static_cast<int>(nodeKeyLen - lookupLen);
      if (cmp >= 0)
      {
        candidate = node;
        node = node->m_left;
      }
      else
      {
        node = node->m_right;
      }
    }
    if (candidate != sentinel)
    {
      const char *candKeyData = candidate->m_key.data;
      const size_t candKeyLen = reinterpret_cast<const uint32_t *>(candKeyData)[-3];
      const size_t minLen = (lookupLen <= candKeyLen) ? lookupLen : candKeyLen;
      int cmp = std::memcmp(lookupData, candKeyData, minLen);
      if (cmp == 0)
        cmp = static_cast<int>(lookupLen - candKeyLen);
      if (cmp < 0)
        candidate = sentinel;
    }
  }
  g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&lookupKey));
  if (candidate == sentinel)
    return 0;
  return static_cast<int>(reinterpret_cast<uintptr_t>(candidate->m_value));
}

// ----------------------------------------------------------------------------
// Function: sub_65B510  (binary VA: 0x65b510)
// Original: PhysicsWorld::RemoveStateManager
// ----------------------------------------------------------------------------
void sub_65B510(const void *a1_ptr, char *a2)
{
  struct StateManagerTreeNode {
    uint32_t              m_color;
    StateManagerTreeNode *m_parent;
    StateManagerTreeNode *m_left;
    StateManagerTreeNode *m_right;
    G4CowStringSlot       m_key;
    PhysicsStateManager  *m_value;
  };

  auto *self = const_cast<PhysicsWorld *>(reinterpret_cast<const PhysicsWorld *>(a1_ptr));
  G4CowStringSlot lookupKey{nullptr};
  g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&lookupKey), a2);

  auto *sentinel = reinterpret_cast<StateManagerTreeNode *>(&self->m_stateManagers.m_headerColor);
  auto *node = static_cast<StateManagerTreeNode *>(self->m_stateManagers.m_parent);
  StateManagerTreeNode *candidate = sentinel;
  if (node != nullptr)
  {
    const char *lookupData = lookupKey.data;
    const size_t lookupLen = reinterpret_cast<const uint32_t *>(lookupData)[-3];
    while (node != nullptr)
    {
      const char *nodeKeyData = node->m_key.data;
      const size_t nodeKeyLen = reinterpret_cast<const uint32_t *>(nodeKeyData)[-3];
      const size_t minLen = (lookupLen <= nodeKeyLen) ? lookupLen : nodeKeyLen;
      int cmp = std::memcmp(nodeKeyData, lookupData, minLen);
      if (cmp == 0)
        cmp = static_cast<int>(nodeKeyLen - lookupLen);
      if (cmp >= 0)
      {
        candidate = node;
        node = node->m_left;
      }
      else
      {
        node = node->m_right;
      }
    }
    if (candidate != sentinel)
    {
      const char *candKeyData = candidate->m_key.data;
      const size_t candKeyLen = reinterpret_cast<const uint32_t *>(candKeyData)[-3];
      const size_t minLen = (lookupLen <= candKeyLen) ? lookupLen : candKeyLen;
      int cmp = std::memcmp(lookupData, candKeyData, minLen);
      if (cmp == 0)
        cmp = static_cast<int>(lookupLen - candKeyLen);
      if (cmp < 0)
        candidate = sentinel;
    }
  }
  g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&lookupKey));

  if (candidate != sentinel)
  {
    PhysicsStateManager *manager = candidate->m_value;
    if (manager != nullptr)
    {
      sub_6C4E00(static_cast<int>(reinterpret_cast<uintptr_t>(manager)));
      opDelete(static_cast<void *>(manager));
    }
    auto *unlinked = reinterpret_cast<StateManagerTreeNode *>(
        static_cast<uintptr_t>(sub_1904AE0(candidate, sentinel)));
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&unlinked->m_key));
    opDelete(static_cast<void *>(unlinked));
    --self->m_stateManagers.m_nodeCount;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_65B680  (binary VA: 0x65b680)
// Original: sub_65B680
// ----------------------------------------------------------------------------
int sub_65B680(uint32_t *i, char *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, uint32_t *a16, int a17, int a18, int a19)
{
  (void)a4; (void)a5; (void)a6; (void)a7; (void)a8; (void)a9; (void)a10; (void)a11;
  (void)a12; (void)a13; (void)a14; (void)a15; (void)a16; (void)a17; (void)a18; (void)a19;
  W3ePhysW1AddStateManagerImpl(
      reinterpret_cast<PhysicsWorld *>(i),
      a2,
      reinterpret_cast<void *>(static_cast<uintptr_t>(a3)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_65DD50  (binary VA: 0x65dd50)
// Original: sub_65DD50
// ----------------------------------------------------------------------------
uint32_t * sub_65DD50(uint32_t *a1)
{
  uint32_t *result;
  unsigned int v2;
  unsigned int i;
  int v4;
  __m128i *v5;
  unsigned int v6;
  int v7;
  unsigned int v8;
  uint32_t *v9;
  unsigned int v10;
  int v11;
  unsigned int v12;
  unsigned int v13;
  uint32_t *v14;
  uint32_t *v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  unsigned int v22;
  int v23;
  unsigned int v24;
  unsigned int v25;

  result = a1;
  *a1 = (uint32_t)(uintptr_t)(&off_204E010);
  v2 = -((uint8_t)(((uint8_t)(uintptr_t)(a1) + 8) & 0xF) >> 2) & 3;
  if ( v2 != 0 )
  {
    for ( i = 0; i < v2; v4 = 32 - i )
      a1[i++ + 2] = -1;
  }
  else
  {
    v4 = 32;
    i = 0;
  }
  v25 = 32 - v2;
  v24 = (32 - v2) >> 2;
  v23 = 4 * v24;
  if ( 4 * v24 == 0 )
    goto LABEL_8;
  v5 = (__m128i *)&a1[v2 + 2];
  v6 = 0;
  do
  {
    ++v6;
    *v5++ = _mm_cmpeq_epi32(__m128i{}, __m128i{});
  }
  while ( v24 > v6 );
  i += v23;
  v4 -= v23;
  if ( v25 != v23 )
  {
LABEL_8:
    v7 = 4 * v4;
    v8 = 0;
    v9 = &a1[i];
    do
    {
      v9[v8 / 4 + 2] = -1;
      v8 += 4;
    }
    while ( v8 != v7 );
  }
  v10 = a1[12] & 0xFFFFFBE9;
  v11 = a1[10];
  a1[4] &= 0xFFFFFBF9;
  a1[12] = v10;
  v12 = a1[11] & 0xFFFFBFEF;
  v13 = a1[16] & 0xFFFF6C3F;
  a1[10] = v11 & 0xFFFFBEFF;
  a1[11] = v12;
  a1[16] = v13;
  a1[1] = 0;
  v14 = a1 + 3;
  a1[3] &= 0xFFFFFBF9;
  a1[6] &= 0xFFFFF9FF;
  a1[9] &= 0xFFFFBF7F;
  a1[8] &= ~0x4000u;
  a1[14] &= ~0x4000u;
  a1[17] &= ~0x4000u;
  v15 = a1 + 3;
  v16 = 1;
  v17 = 0;
  while ( 1 )
  {
    if ( (v16 & 0xFFFFFFFE) != 0 )
      *(v15 - 1) &= ~0x10000u;
    if ( ++v17 == 32 )
      break;
    v16 = 1 << ((v17) & 31);
    if ( ((1 << ((v17) & 31)) & 0x10000) != 0 )
      *v15 &= 1u;
    ++v15;
  }
  v18 = a1[18];
  a1[3] |= 0x10000u;
  a1[4] |= 0x10000u;
  a1[18] = v18 | 6;
  v19 = 1;
  v20 = 0;
  while ( 1 )
  {
    if ( (v19 & 0xFFFFFFFE) != 0 )
      *(v14 - 1) &= ~0x20000u;
    if ( ++v20 == 32 )
      break;
    v19 = 1 << ((v20) & 31);
    if ( ((1 << ((v20) & 31)) & 0x20000) != 0 )
      *v14 &= 1u;
    ++v14;
  }
  v21 = a1[19];
  a1[3] |= 0x20000u;
  a1[4] |= 0x20000u;
  a1[19] = v21 | 0x406;
  v22 = a1[20] & 0xFFFFFC3F;
  a1[12] |= 0x20000u;
  a1[10] &= ~0x40000u;
  a1[9] &= ~0x40000u;
  a1[8] &= ~0x40000u;
  a1[20] = v22;
  a1[11] &= ~0x40000u;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65E0C0  (binary VA: 0x65e0c0)
// Original: sub_65E0C0
// ----------------------------------------------------------------------------
int sub_65E0C0(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;
  int result;
  int v6;
  int v7;
  int v8;
  size_t v9;
  int v10;
  int v11;
  int v12;

  v2 = a2[1];
  *a1 = v2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[2];
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[3];
  a1[11] = 0;
  a1[12] = 0;
  a1[13] = 0;
  a1[1] = 0;
  a1[2] = 0;
  *((uint8_t *)a1 + 24) = 0;
  *((uint8_t *)a1 + 25) = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  *((uint8_t *)a1 + 40) = 1;
  *((uint8_t *)a1 + 41) = 0;
  *((uint8_t *)a1 + 42) = 0;
  *((uint8_t *)a1 + 26) = 0;
  a1[7] = 1055286886;
  a1[8] = 1056964608;
  a1[9] = 990057071;
  v4 = *a1;
  a1[14] = 0;
  a1[15] = 0;
  a1[16] = 0;
  a1[17] = 0;
  a1[18] = 0;
  a1[19] = 0;
  a1[20] = 0;
  a1[21] = 0;
  a1[22] = 0;
  a1[23] = 0;
  v9 = *(int *)((char *)a1 + *(uint32_t *)(v4 - 12) + 28);
  if ( G4_VCALL<int>(v9, 132, "HELICOPTER") == 0 )
  {
    v8 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v8);
    v10 = sub_4EBBF0(4u, 1);
    sub_6C4280(v10);
    sub_6C4E40(v8, v10);
    v11 = sub_4EBBF0(4u, 1);
    sub_6C4160(v11);
    sub_6C4E40(v8, v11);
    v12 = sub_4EBBF0(4u, 1);
    sub_6C4140(v12);
    sub_6C4E40(v8, v12);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28) + 140))(
      *(int *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28),
      "HELICOPTER",
      v8);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28) + 132))(
             *(int *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28),
             "HELICOPTER");
  v6 = result;
  if ( result != 0 )
  {
    v7 = sub_4EBBF0(0x14u, 1);
    result = (int)(uintptr_t)(sub_6C4330(v7, v6, 13));
    a1[14] = v7;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65E2F0  (binary VA: 0x65e2f0)
// Original: sub_65E2F0
// ----------------------------------------------------------------------------
int sub_65E2F0(int a1, int a2)
{
  int v2;
  int result;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;

  sub_69FA90(a1 + 96, a2);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204C7CC);
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 96) = (uint32_t)(uintptr_t)(&off_204C960);
  v2 = *(uint32_t *)(a1 + 124);
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint8_t *)(a1 + 24) = 0;
  *(uint8_t *)(a1 + 25) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint8_t *)(a1 + 40) = 1;
  *(uint8_t *)(a1 + 41) = 0;
  *(uint8_t *)(a1 + 42) = 0;
  *(uint8_t *)(a1 + 26) = 0;
  *(uint32_t *)(a1 + 28) = 1055286886;
  *(uint32_t *)(a1 + 32) = 1056964608;
  *(uint32_t *)(a1 + 36) = 990057071;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  if ( G4_VCALL<int>(v2, 132, "HELICOPTER") == 0 )
  {
    v6 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v6);
    v7 = sub_4EBBF0(4u, 1);
    sub_6C4280(v7);
    sub_6C4E40(v6, v7);
    v8 = sub_4EBBF0(4u, 1);
    sub_6C4160(v8);
    sub_6C4E40(v6, v8);
    v9 = sub_4EBBF0(4u, 1);
    sub_6C4140(v9);
    sub_6C4E40(v6, v9);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)(a1 + 124) + 140))(
      *(uint32_t *)(a1 + 124),
      "HELICOPTER",
      v6);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)(a1 + 124) + 132))(
             *(uint32_t *)(a1 + 124),
             "HELICOPTER");
  v4 = result;
  if ( result != 0 )
  {
    v5 = sub_4EBBF0(0x14u, 1);
    result = (int)(uintptr_t)(sub_6C4330(v5, v4, 13));
    *(uint32_t *)(a1 + 56) = v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65E830  (binary VA: 0x65e830)
// Original: sub_65E830
// ----------------------------------------------------------------------------
int sub_65E830(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;
  int result;
  int v6;
  int v7;
  int v8;
  size_t v9;
  int v10;
  int v11;
  int v12;

  v2 = a2[1];
  *a1 = v2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[2];
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[3];
  a1[11] = 0;
  a1[12] = 0;
  a1[13] = 0;
  a1[1] = 0;
  a1[2] = 0;
  *((uint8_t *)a1 + 24) = 0;
  *((uint8_t *)a1 + 25) = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  *((uint8_t *)a1 + 40) = 1;
  *((uint8_t *)a1 + 41) = 0;
  *((uint8_t *)a1 + 42) = 0;
  *((uint8_t *)a1 + 26) = 0;
  a1[7] = 1055286886;
  a1[8] = 1056964608;
  a1[9] = 990057071;
  v4 = *a1;
  a1[14] = 0;
  a1[15] = 0;
  a1[16] = 0;
  a1[17] = 0;
  a1[18] = 0;
  a1[19] = 0;
  a1[20] = 0;
  a1[21] = 0;
  a1[22] = 0;
  a1[23] = 0;
  a1[24] = 1055286886;
  v9 = *(int *)((char *)a1 + *(uint32_t *)(v4 - 12) + 28);
  if ( G4_VCALL<int>(v9, 132, "JETPACK") == 0 )
  {
    v8 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v8);
    v10 = sub_4EBBF0(4u, 1);
    sub_6C47D0(v10);
    sub_6C4E40(v8, v10);
    v11 = sub_4EBBF0(0xCu, 1);
    sub_6C45D0(v11);
    sub_6C4E40(v8, v11);
    v12 = sub_4EBBF0(4u, 1);
    sub_6C45B0(v12);
    sub_6C4E40(v8, v12);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28) + 140))(
      *(int *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28),
      "JETPACK",
      v8);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28) + 132))(
             *(int *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28),
             "JETPACK");
  v6 = result;
  if ( result != 0 )
  {
    v7 = sub_4EBBF0(0x14u, 1);
    result = (int)(uintptr_t)(sub_6C4880(v7, v6, 16));
    a1[14] = v7;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65EA60  (binary VA: 0x65ea60)
// Original: sub_65EA60
// ----------------------------------------------------------------------------
int sub_65EA60(int a1, int a2)
{
  int v2;
  int result;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;

  sub_69FA90(a1 + 100, a2);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204CD4C);
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 100) = (uint32_t)(uintptr_t)(&off_204CEE0);
  v2 = *(uint32_t *)(a1 + 128);
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint8_t *)(a1 + 24) = 0;
  *(uint8_t *)(a1 + 25) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint8_t *)(a1 + 40) = 1;
  *(uint8_t *)(a1 + 41) = 0;
  *(uint8_t *)(a1 + 42) = 0;
  *(uint8_t *)(a1 + 26) = 0;
  *(uint32_t *)(a1 + 28) = 1055286886;
  *(uint32_t *)(a1 + 32) = 1056964608;
  *(uint32_t *)(a1 + 36) = 990057071;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 1055286886;
  if ( G4_VCALL<int>(v2, 132, "JETPACK") == 0 )
  {
    v6 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v6);
    v7 = sub_4EBBF0(4u, 1);
    sub_6C47D0(v7);
    sub_6C4E40(v6, v7);
    v8 = sub_4EBBF0(0xCu, 1);
    sub_6C45D0(v8);
    sub_6C4E40(v6, v8);
    v9 = sub_4EBBF0(4u, 1);
    sub_6C45B0(v9);
    sub_6C4E40(v6, v9);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)(a1 + 128) + 140))(
      *(uint32_t *)(a1 + 128),
      "JETPACK",
      v6);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)(a1 + 128) + 132))(*(uint32_t *)(a1 + 128), "JETPACK");
  v4 = result;
  if ( result != 0 )
  {
    v5 = sub_4EBBF0(0x14u, 1);
    result = (int)(uintptr_t)(sub_6C4880(v5, v4, 16));
    *(uint32_t *)(a1 + 56) = v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65F030  (binary VA: 0x65f030)
// Original: sub_65F030
// ----------------------------------------------------------------------------
int sub_65F030(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;
  int result;
  int v6;
  int v7;
  int v8;
  size_t v9;
  int v10;
  int v11;
  int v12;
  int v13;

  v2 = a2[1];
  *a1 = v2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[2];
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[3];
  a1[11] = 0;
  a1[12] = 0;
  a1[13] = 0;
  a1[1] = 0;
  a1[2] = 0;
  *((uint8_t *)a1 + 24) = 0;
  *((uint8_t *)a1 + 25) = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  *((uint8_t *)a1 + 40) = 1;
  *((uint8_t *)a1 + 41) = 0;
  *((uint8_t *)a1 + 42) = 0;
  *((uint8_t *)a1 + 26) = 0;
  a1[7] = 1055286886;
  a1[8] = 1056964608;
  a1[9] = 990057071;
  v4 = *a1;
  a1[14] = 0;
  a1[15] = 0;
  a1[16] = 0;
  a1[17] = 0;
  a1[18] = 0;
  a1[19] = 0;
  a1[20] = 0;
  a1[21] = 0;
  a1[22] = 0;
  a1[23] = 1065353216;
  a1[24] = 1065353216;
  a1[25] = 0;
  a1[26] = 1065353216;
  *((uint8_t *)a1 + 108) = 0;
  a1[28] = 25;
  a1[29] = 0;
  a1[33] = 0;
  a1[34] = 0;
  a1[35] = 0;
  v9 = *(int *)((char *)a1 + *(uint32_t *)(v4 - 12) + 28);
  if ( G4_VCALL<int>(v9, 132, "BIKE") == 0 )
  {
    v8 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v8);
    v10 = sub_4EBBF0(4u, 1);
    sub_6EEE10(v10);
    sub_6C4E40(v8, v10);
    v11 = sub_4EBBF0(4u, 1);
    sub_6EED70(v11);
    sub_6C4E40(v8, v11);
    v12 = sub_4EBBF0(4u, 1);
    sub_6EED90(v12);
    sub_6C4E40(v8, v12);
    v13 = sub_4EBBF0(4u, 1);
    sub_6EEEC0(v13);
    sub_6C4E40(v8, v13);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28) + 140))(
      *(int *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28),
      "BIKE",
      v8);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28) + 132))(
             *(int *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28),
             "BIKE");
  v6 = result;
  if ( result != 0 )
  {
    v7 = sub_4EBBF0(0x14u, 1);
    result = sub_6EEEE0(v7, v6, 18);
    a1[14] = v7;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65F2D0  (binary VA: 0x65f2d0)
// Original: sub_65F2D0
// ----------------------------------------------------------------------------
int sub_65F2D0(int a1, int a2)
{
  int v2;
  int result;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;

  sub_69FA90(a1 + 144, a2);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204D2EC);
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 144) = (uint32_t)(uintptr_t)(&off_204D470);
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint8_t *)(a1 + 24) = 0;
  *(uint8_t *)(a1 + 25) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint8_t *)(a1 + 40) = 1;
  *(uint8_t *)(a1 + 41) = 0;
  *(uint8_t *)(a1 + 42) = 0;
  *(uint8_t *)(a1 + 26) = 0;
  *(uint32_t *)(a1 + 28) = 1055286886;
  *(uint32_t *)(a1 + 32) = 1056964608;
  *(uint32_t *)(a1 + 36) = 990057071;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 1065353216;
  *(uint32_t *)(a1 + 96) = 1065353216;
  *(uint32_t *)(a1 + 100) = 0;
  *(uint32_t *)(a1 + 104) = 1065353216;
  *(uint8_t *)(a1 + 108) = 0;
  *(uint32_t *)(a1 + 112) = 25;
  v2 = *(uint32_t *)(a1 + 172);
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 140) = 0;
  if ( G4_VCALL<int>(v2, 132, "BIKE") == 0 )
  {
    v6 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v6);
    v7 = sub_4EBBF0(4u, 1);
    sub_6EEE10(v7);
    sub_6C4E40(v6, v7);
    v8 = sub_4EBBF0(4u, 1);
    sub_6EED70(v8);
    sub_6C4E40(v6, v8);
    v9 = sub_4EBBF0(4u, 1);
    sub_6EED90(v9);
    sub_6C4E40(v6, v9);
    v10 = sub_4EBBF0(4u, 1);
    sub_6EEEC0(v10);
    sub_6C4E40(v6, v10);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)(a1 + 172) + 140))(*(uint32_t *)(a1 + 172), "BIKE", v6);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)(a1 + 172) + 132))(*(uint32_t *)(a1 + 172), "BIKE");
  v4 = result;
  if ( result != 0 )
  {
    v5 = sub_4EBBF0(0x14u, 1);
    result = sub_6EEEE0(v5, v4, 18);
    *(uint32_t *)(a1 + 56) = v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65F690  (binary VA: 0x65f690)
// Original: sub_65F690
// ----------------------------------------------------------------------------
float * sub_65F690(uint32_t *a1, int a2)
{
  int v2;
  int v3;
  float *result;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  float *v14;
  int v15;
  int v16;
  int v17;
  alignas(16) int v18;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
  } _g4_u0;
  float &v19 = _g4_u0._m0;
  float &v20 = _g4_u0._s1._m;

  v2 = a2;
  v3 = a1[28];
  if ( v3 == 25 )
  {
    v5 = 0;
    v6 = (*(int (**)(int))(*(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 40))((int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12));
    v7 = *(uint32_t *)(v6 + 16);
    v16 = *(uint32_t *)(v6 + 20);
    if ( v7 != v16 )
    {
      v8 = v7 + 116;
      do
      {
        while ( 1 )
        {
          v15 = v8;
          if ( *(uint32_t *)(v8 - 112) == 1 )
          {
            v9 = *(uint32_t *)(v8 - 68);
            v10 = *(uint32_t *)(v8 - 64);
            if ( v9 != v10 )
              break;
          }
          v8 += 116;
          if ( v15 == v16 )
            goto LABEL_32;
        }
        do
        {
          v11 = *(uint32_t *)(*(uint32_t *)v9 + 60);
          if ( v11 != 0
            && (*(uint8_t (**)(uint32_t))(*(uint32_t *)v11 + 224))(*(uint32_t *)(*(uint32_t *)v9 + 60)) != 0 )
          {
            v2 = a2;
            v5 = 1;
            goto LABEL_17;
          }
          v9 += 4;
        }
        while ( v10 != v9 );
        v8 += 116;
      }
      while ( v15 != v16 );
LABEL_32:
      v2 = a2;
      v5 = 0;
    }
LABEL_17:
    v12 = *(uint32_t *)(v2 + 136);
    *(uint32_t *)(v2 + 4) = 18;
    if ( *(uint8_t *)(v12 + 36) != 0 )
      *(uint32_t *)(v2 + 4) = *(uint8_t *)(v2 + 168) == 0 ? 19 : 17;
    if ( sub_6C4B60(a1[14]) == 20 || G4_VCALL<uint8_t>(a1, 32) != 0 )
    {
      v13 = 1;
      goto LABEL_22;
    }
    v13 = 0;
    if ( *(uint8_t *)(*(uint32_t *)(v2 + 136) + 36) == 0 || *(uint8_t *)(v2 + 168) != 0 )
    {
LABEL_22:
      if ( a1[20] != 0 )
      {
        opDelete((void *)a1[20]);
        a1[20] = 0;
      }
      result = (float *)v13;
      if ( (uint8_t)v13 != 0 )
        goto LABEL_29;
      goto LABEL_25;
    }
    result = (float *)a1[20];
    if ( result == nullptr )
    {
      result = (float *)v5;
      if ( (uint8_t)v5 == 0 )
        goto LABEL_25;
      result = (float *)sub_4EBBF0(0x14u, 1);
      result[2] = 0.2f;
      result[1] = 0.2f;
      *result = 0.2f;
      result[3] = 0.0;
      result[4] = 0.0;
      a1[20] = (uint32_t)(uintptr_t)(result);
    }
    if ( *result > 0.0 )
    {
      result = (float *)sub_67DDF0(result, *(float *)(v2 + 32));
LABEL_25:
      if ( *(uint32_t *)(v2 + 4) != 18 )
        return result;
      v18 = 1064514355;
      v14 = (float *)sub_69FC70((char *)a1 + *(uint32_t *)(*a1 - 12), &v18);
      (*(void (**)(float *, int))(*(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 100))(&v19, (int)(uintptr_t)((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12))));
      result = v14;
      if ( (uint8_t)(uintptr_t)(v14) == 0
        && ((float)((float)((float)(v20 * 0.01f) * (float)(v20 * 0.01f))
                  + (float)((float)(0.01f * v19) * (float)(0.01f * v19))) <= 2.0
         || *(uint8_t *)(v2 + 168) == 0) )
      {
        return result;
      }
    }
LABEL_29:
    *(uint32_t *)(v2 + 4) = 20;
    return result;
  }
  *(uint32_t *)(a2 + 4) = v3;
  result = (float *)G4_VCALL<int>(a1, 32);
  if ( (uint8_t)(uintptr_t)(result) != 0
    || *(uint32_t *)(a2 + 4) != 17
    || *((uint8_t *)(result = *(float **)(a2 + 136)) + 36) != 0
    || (v17 = 1065336439, (uint8_t)(uintptr_t)(result = (float *)sub_69FC70((char *)a1 + *(uint32_t *)(*a1 - 12), &v17)) == 0) )
  {
    a1[28] = 25;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65F980  (binary VA: 0x65f980)
// Original: sub_65F980
// ----------------------------------------------------------------------------
int sub_65F980(int a1, int a2)
{
  int result;
  int v3;
  int v4;
  float v5; // xmm2_4
  __m128 v6;
  float v7; // xmm0_4
  float *v8;
  float v9; // xmm2_4
  float v10; // xmm1_4
  float v11; // xmm3_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm1_4
  float v15; // xmm1_4
  float v16; // xmm3_4
  float v17; // xmm1_4

  result = *(uint32_t *)(a1 + 84);
  if ( result != 0 )
  {
    if ( *(uint32_t *)(a2 + 4) == 19 && *(uint8_t *)(a2 + 128) != 0 )
    {
      v4 = *(uint32_t *)(a2 + 136);
g4_m128_raw(v6) = *(unsigned int *)(v4 + 12);
      v5 = *(float *)(result + 40) - *(float *)(result + 32);
g4_m128_lane<float>(v6, 0) =g4_m128_lane<float>(v6, 0) * *(float *)(a1 + 88);
      *(uint32_t *)(result + 40) =g4_m128_lane<int32_t>(v6, 0);
      *(uint32_t *)(result + 36) =g4_m128_lane<int32_t>(v6, 0);
      if (g4_m128_lane<float>(v6, 0) >= v5 )
      {
        v7 = 0.0;
        *(uint32_t *)(result + 44) = 0;
        *(uint32_t *)(result + 48) = 0;
g4_m128_lane<float>(v6, 0) =g4_m128_lane<float>(v6, 0) - fmaxf(v5, 0.0);
        *(uint32_t *)(result + 32) =g4_m128_lane<int32_t>(v6, 0) &g4_m128_lane<uint32_t>(_mm_cmpge_ss(v6, g4_m128_from<__m128>(0LL)), 0);
      }
      else
      {
        *(uint32_t *)(result + 44) = 0;
        *(uint32_t *)(result + 48) = 0;
        *(uint32_t *)(result + 32) = 0;
        v7 = 0.0;
      }
      v8 = *(float **)(a1 + 84);
      v9 = *(float *)(a2 + 32);
      v10 = v8[8];
      v11 = v8[10];
      if ( v10 < v9 )
      {
        v8[9] = v10;
        v8[8] = 0.0;
        v12 = 0.0;
      }
      else
      {
        v8[9] = v10;
        v12 = v10 - fmaxf(v10 - v11, v9);
        v8[8] = v12;
        if ( v12 < 0.0 )
        {
          v8[8] = 0.0;
          v12 = 0.0;
        }
      }
      v13 = v8[11];
      if ( v13 != 0.0 )
      {
        v8[8] = v12 + v13;
        v14 = v8[12];
        if ( v14 >= 0.0 == v13 >= 0.0 )
        {
          v8[12] = v14 - v13;
        }
        else
        {
          v8[11] = 0.0;
          v8[12] = 0.0;
        }
      }
      result = *(uint32_t *)(a1 + 84);
      v15 = *(float *)(result + 40);
      if ( v15 == 0.0 )
      {
        v17 = 0.0;
      }
      else
      {
        v16 = 1.0 - (float)(*(float *)(result + 32) / v15);
        v17 = v16;
        if ( v16 <= -0.000001f || v16 >= 1.000001f )
          goto LABEL_16;
      }
      v7 = (float)((float)((float)((float)((float)(*(float *)(result + 20) * (float)(1.0 - v17))
                                         + (float)((float)(*(float *)(result + 4) * 3.0) * v17))
                                 * (float)(1.0 - v17))
                         + (float)((float)(3.0 * *(float *)(result + 12)) * (float)(v17 * v17)))
                 * (float)(1.0 - v17))
         + (float)((float)(v17 * *(float *)(result + 28)) * (float)(v17 * v17));
LABEL_16:
      *(float *)(a2 + 144) = (float)(fminf(v7, *(float *)(v4 + 12)) * (float)(1.0 - *(float *)(a1 + 96)))
                           + *(float *)(a1 + 96);
      return result;
    }
    v3 = *(uint32_t *)(result + 40);
    *(uint32_t *)(result + 44) = 0;
    *(uint32_t *)(result + 36) = v3;
    *(uint32_t *)(result + 32) = v3;
    *(uint32_t *)(result + 48) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65FBF0  (binary VA: 0x65fbf0)
// Original: sub_65FBF0
// ----------------------------------------------------------------------------
void sub_65FBF0(int a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4w3b_65fbf0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6605D0  (binary VA: 0x6605d0)
// Original: sub_6605D0
// ----------------------------------------------------------------------------
float * sub_6605D0(uint32_t **a1)
{
  uint8_t *const bodyObj = reinterpret_cast<uint8_t *>(a1[0]);
  const int32_t vbaseOff = *reinterpret_cast<const int32_t *>(*reinterpret_cast<const uintptr_t *>(bodyObj) - 12);
  void *const bodyBase = bodyObj + vbaseOff;

  float transform[16] = {};
  VCallSret(transform, bodyBase, 156); // PhysicsBody::getTransform (+0x9c, sret)

  const auto *wheelCfg = reinterpret_cast<const uint32_t *>(a1[1]);
  const int32_t wheelCount = static_cast<int32_t>(wheelCfg[0]);
  float *lastWheelGeom = reinterpret_cast<float *>(static_cast<uintptr_t>(wheelCfg[0]));
  if (wheelCount <= 0)
    return lastWheelGeom;

  for (int32_t wheelIdx = 0; wheelIdx < wheelCount; ++wheelIdx)
  {
    wheelCfg = reinterpret_cast<const uint32_t *>(a1[1]);
    const float wheelRadius = *reinterpret_cast<const float *>(&wheelCfg[2 * wheelIdx + 17]);
    auto *const state = reinterpret_cast<float *>(&a1[30 * wheelIdx + 4]);
    auto *const geom = reinterpret_cast<float *>(&a1[3][10 * wheelIdx]);
    lastWheelGeom = geom;

    const float hardPtX = transform[0] * geom[0] + transform[4] * geom[1] + transform[12] + transform[8] * geom[2];
    const float hardPtY = transform[1] * geom[0] + transform[5] * geom[1] + transform[13] + transform[9] * geom[2];
    const float hardPtZ = transform[2] * geom[0] + transform[6] * geom[1] + transform[14] + transform[10] * geom[2];
    state[8] = hardPtX;
    state[9] = hardPtY;
    state[10] = hardPtZ;

    float dirX = transform[4] * geom[4] + transform[0] * geom[3] + transform[8] * geom[5];
    float dirY = transform[5] * geom[4] + transform[1] * geom[3] + transform[9] * geom[5];
    float dirZ = transform[6] * geom[4] + transform[2] * geom[3] + transform[10] * geom[5];
    state[15] = dirX;
    state[16] = dirY;
    state[17] = dirZ;

    const float lenSq = dirY * dirY + dirX * dirX + dirZ * dirZ;
    if (lenSq != 0.0f)
    {
      const float invLen = 1.0f / std::sqrt(lenSq);
      const float refined = (lenSq * invLen * invLen - 3.0f) * (invLen * -0.5f);
      dirX *= refined;
      dirY *= refined;
      dirZ *= refined;
      state[15] = dirX;
      state[16] = dirY;
      state[17] = dirZ;
    }

    const float rayLen = wheelRadius + geom[6];
    state[11] = dirX * rayLen + hardPtX;
    state[12] = dirY * rayLen + hardPtY;
    state[13] = dirZ * rayLen + hardPtZ;
  }
  return lastWheelGeom;
}

// ----------------------------------------------------------------------------
// Function: sub_660A20  (binary VA: 0x660a20)
// Original: sub_660A20
// ----------------------------------------------------------------------------
uint32_t ** sub_660A20(uint32_t **a1, float *a2, int a3, float *a4)
{
  auto getBodyBase = [](uint32_t **ctx) -> void * {
    auto *const obj = reinterpret_cast<uint8_t *>(ctx[0]);
    const int32_t vbaseOff = *reinterpret_cast<const int32_t *>(*reinterpret_cast<const uintptr_t *>(obj) - 12);
    return obj + vbaseOff;
  };

  void *const bodyBase = getBodyBase(a1);
  const float mass = static_cast<float>(G4_VCALL<double>(bodyBase, 180)); // getMass (+0xb4, softfp double)
  const float invMass = 1.0f / mass;

  float transform[16] = {};
  VCallSret(transform, bodyBase, 156); // getTransform (+0x9c, sret)
  G4Vec3f comLocal{};
  VCallSret(&comLocal, bodyBase, 212); // getCenterOfMassLocal (+0xd4, sret)

  const float comWorldX = transform[4] * comLocal.y + transform[0] * comLocal.x + transform[12] + transform[8] * comLocal.z;
  const float comWorldY = transform[1] * comLocal.x + transform[9] * comLocal.z + transform[13] + transform[5] * comLocal.y;
  const float comWorldZ = transform[2] * comLocal.x + transform[10] * comLocal.z + transform[14] + transform[6] * comLocal.y;

  const auto *const forces = reinterpret_cast<const float *>(static_cast<uintptr_t>(a3));
  for (int32_t wheelIdx = 0; ; ++wheelIdx)
  {
    int32_t wheelCount = static_cast<int32_t>(*a1[1]);
    if (wheelCount == 0)
      wheelCount = 16;
    if (wheelIdx >= wheelCount)
      break;

    const float clampedForce = std::fmin(1000.0f / invMass, forces[wheelIdx]);
    const auto *const state = reinterpret_cast<const float *>(&a1[30 * wheelIdx + 4]);
    const float impulseMag = clampedForce * a2[0];
    const float impX = state[3] * impulseMag;
    const float impY = state[4] * impulseMag;
    const float impZ = state[5] * impulseMag;

    a4[0] += invMass * impX;
    a4[1] += invMass * impY;
    a4[2] += invMass * impZ;

    const float scaledImpX = impX * 0.0001f;
    const float scaledImpY = impY * 0.0001f;
    const float scaledImpZ = impZ * 0.0001f;
    const float armX = (state[8] - comWorldX) * 0.01f;
    const float armY = (state[9] - comWorldY) * 0.01f;
    const float armZ = (state[10] - comWorldZ) * 0.01f;

    const float torqueZ = scaledImpY * armX - scaledImpX * armY;
    const float torqueY = scaledImpX * armZ - armX * scaledImpZ;
    const float torqueX = armY * scaledImpZ - armZ * scaledImpY;

    const float localY = transform[5] * torqueY + transform[4] * torqueX + transform[6] * torqueZ;
    const float localZ = transform[9] * torqueY + transform[8] * torqueX + transform[10] * torqueZ;

    G4Quatf inertiaInv{};
    VCallSret(&inertiaInv, getBodyBase(a1), 208); // getInertiaAndMassInv (+0xd0, sret)

    const float localX = inertiaInv.x * (transform[1] * torqueY + transform[0] * torqueX + transform[2] * torqueZ);
    const float scaledLocalY = inertiaInv.y * localY;
    const float scaledLocalZ = inertiaInv.z * localZ;

    a4[3] = ((localX * transform[0] + scaledLocalY * transform[4]) + a4[3]) + transform[8] * scaledLocalZ;
    a4[4] = ((localX * transform[1] + transform[5] * scaledLocalY) + a4[4]) + transform[9] * scaledLocalZ;
    a4[5] = ((localX * transform[2] + scaledLocalY * transform[6]) + a4[5]) + scaledLocalZ * transform[10];
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_660F30  (binary VA: 0x660f30)
// Original: sub_660F30
// ----------------------------------------------------------------------------
float * sub_660F30(uint32_t **a1, float *a2, int a3, float *a4)
{
  auto getBodyBase = [](uint32_t **ctx) -> void * {
    auto *const obj = reinterpret_cast<uint8_t *>(ctx[0]);
    const int32_t vbaseOff = *reinterpret_cast<const int32_t *>(*reinterpret_cast<const uintptr_t *>(obj) - 12);
    return obj + vbaseOff;
  };

  G4Vec3f linVel{};
  VCallSret(&linVel, getBodyBase(a1), 100); // getLinearVelocity (+0x64, sret)
  float maxSpeed = std::sqrt(linVel.y * linVel.y + linVel.x * linVel.x + linVel.z * linVel.z);

  float accumX = 0.0f;
  float accumY = 0.0f;
  float accumZ = 0.0f;
  int32_t rawWheelCount = 0;
  const auto *const wheelForces = reinterpret_cast<const float *>(static_cast<uintptr_t>(a3));
  const auto *const ctxBytes = reinterpret_cast<const uint8_t *>(a1);

  for (int32_t wheelIdx = 0; ; ++wheelIdx)
  {
    rawWheelCount = static_cast<int32_t>(*a1[1]);
    const int32_t limit = (rawWheelCount != 0) ? rawWheelCount : 16;
    if (wheelIdx >= limit)
      break;

    const auto *const state = reinterpret_cast<const float *>(&a1[30 * wheelIdx + 4]);
    const auto *const stateWords = reinterpret_cast<const uint32_t *>(state);

    G4Quatf unusedRot{};
    VCallSret(&unusedRot, getBodyBase(a1), 148); // getRotation (+0x94, sret)

    const float normX = state[3];
    const float normY = state[4];
    const float normZ = state[5];
    const float normalForce = wheelForces[wheelIdx];
    void *const contactBody = reinterpret_cast<void *>(static_cast<uintptr_t>(stateWords[7]));

    if (contactBody != nullptr && ctxBytes[wheelIdx + 2008] != 0)
    {
      const float frictionCoeff = state[6];
      const auto *const geom = reinterpret_cast<const float *>(&a1[3][10 * wheelIdx]);

      float transform[16] = {};
      VCallSret(transform, getBodyBase(a1), 156); // getTransform (+0x9c, sret)

      float suspX = transform[4] * geom[4] + transform[0] * geom[3] + transform[8] * geom[5];
      float suspY = transform[5] * geom[4] + transform[1] * geom[3] + transform[9] * geom[5];
      float suspZ = transform[6] * geom[4] + transform[2] * geom[3] + transform[10] * geom[5];
      const float suspLenSq = suspY * suspY + suspX * suspX + suspZ * suspZ;
      if (suspLenSq != 0.0f)
      {
        const float invLen = 1.0f / std::sqrt(suspLenSq);
        const float refined = (suspLenSq * invLen * invLen - 3.0f) * (invLen * -0.5f);
        suspX *= refined;
        suspY *= refined;
        suspZ *= refined;
      }

      G4Vec3f contactVel{};
      VCallSret(&contactVel, contactBody, 100);
      G4Vec3f selfVel{};
      VCallSret(&selfVel, getBodyBase(a1), 100);

      const float relX = selfVel.x - contactVel.x;
      const float relY = selfVel.y - contactVel.y;
      const float relZ = selfVel.z - contactVel.z;
      const float normalDot = normY * relY + normX * relX + normZ * relZ;
      const float slipX = relX - normalDot;
      const float slipY = relY - normalDot;
      const float slipZ = relZ - normalDot;
      const float slipSpeed = std::sqrt(slipY * slipY + slipX * slipX + slipZ * slipZ);

      if (slipSpeed >= 1.0e-6f)
      {
        const float alignCos = std::fabs(suspY * normY + suspX * normX + suspZ * normZ);
        const float maxFriction = std::fabs((normalForce * frictionCoeff) * alignCos);
        const float invSlip = 1.0f / slipSpeed;
        const float dirX = -slipX * invSlip;
        const float dirY = -slipY * invSlip;
        const float dirZ = -slipZ * invSlip;

        const float mass1 = static_cast<float>(G4_VCALL<double>(getBodyBase(a1), 180));
        const float stopForce = (mass1 * slipSpeed) / a2[0];
        const float dampForce = (0.3f / stopForce) + stopForce;
        const float appliedForce = (maxFriction >= dampForce) ? std::fmax(-maxFriction, dampForce) : maxFriction;

        const float mass2 = static_cast<float>(G4_VCALL<double>(getBodyBase(a1), 180));
        const float dvScale = a2[0] / mass2;
        accumX += (dirX * appliedForce) * dvScale;
        accumY += (dirY * appliedForce) * dvScale;
        accumZ += (dirZ * appliedForce) * dvScale;
      }
    }
  }

  const float accumMag = std::sqrt(accumY * accumY + accumX * accumX + accumZ * accumZ);
  if (accumMag >= 1.0e-6f)
  {
    const int32_t avgCount = (rawWheelCount != 0) ? rawWheelCount : 16;
    if (avgCount > 0)
    {
      float avgNormX = 0.0f;
      float avgNormY = 0.0f;
      float avgNormZ = 0.0f;
      for (int32_t i = 0; i < avgCount; ++i)
      {
        const auto *const state = reinterpret_cast<const float *>(&a1[30 * i + 4]);
        avgNormX += state[3];
        avgNormY += state[4];
        avgNormZ += state[5];
      }
      const float normSq = avgNormY * avgNormY + avgNormX * avgNormX + avgNormZ * avgNormZ;
      if (normSq > 0.0f)
      {
        const float invLen = 1.0f / std::sqrt(normSq);
        const float refined = (normSq * invLen * invLen - 3.0f) * (invLen * -0.5f);
        avgNormX *= refined;
        avgNormY *= refined;
        avgNormZ *= refined;
      }
      G4Vec3f curVel{};
      VCallSret(&curVel, getBodyBase(a1), 100);
      maxSpeed -= std::fabs(avgNormY * curVel.y + avgNormX * curVel.x + avgNormZ * curVel.z);
    }

    if (accumMag > maxSpeed)
    {
      const float clampScale = (maxSpeed * 0.99f) / accumMag;
      accumX *= clampScale;
      accumY *= clampScale;
      accumZ *= clampScale;
    }
  }

  a4[0] += accumX;
  a4[1] += accumY;
  a4[2] += accumZ;
  return a4;
}

// ----------------------------------------------------------------------------
// Function: sub_6616D0  (binary VA: 0x6616d0)
// Original: sub_6616D0
// ----------------------------------------------------------------------------
int sub_6616D0(uint32_t **a1, float *a2)
{
  int v2;
  int *v3;
  int v4;
  float v5; // xmm2_4
  float v6; // xmm0_4
  uint32_t *v7;
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm0_4
  int result;
  union {
    alignas(16) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v12 = _g4_u0._m0;
  float &v13 = _g4_u0._s1._m;
  float &v14 = _g4_u0._s2._m;
  float v15[3];
  alignas(8) float v16[10];

  v2 = 0;
  sub_69FE40(&v12, (int)(uintptr_t)((int)*((uint32_t *)(uintptr_t)a1) + *(uint32_t *)(*(uint32_t *)(uintptr_t)(*((uint32_t *)(uintptr_t)a1)) - 12)));
  (*(void (**)(float *, int))(*(uint32_t *)((char *)*a1 + *(uint32_t *)(**a1 - 12)) + 100))(v15, (int)(uintptr_t)((uint32_t *)((char *)*a1 + *(uint32_t *)(**a1 - 12))));
  v3 = (int *)(a1[1]);
  v4 = *v3;
  v5 = (float)((float)(v13 * v15[1]) + (float)(v12 * v15[0])) + (float)(v14 * v15[2]);
  while ( 1 )
  {
    result = 16;
    if ( v4 != 0 )
      result = v4;
    if ( v2 >= result )
      break;
    if ( *((uint8_t *)a1 + v2 + 2008) == 0 )
    {
      v6 = v5;
      v7 = a1[30 * v2 + 11];
      if ( v7 != nullptr )
      {
        (*(void (**)(float *, int))(*v7 + 100))(v16, (int)(uintptr_t)(v7));
        v3 = (int *)(a1[1]);
        v6 = v5 - (float)((float)((float)(v12 * v16[0]) + (float)(v13 * v16[1])) + (float)(v14 * v16[2]));
      }
      v8 = v6 / *(float *)&v3[2 * v2 + 17];
      v9 = v6 + *(float *)&a1[30 * v2 + 32];
      *(float *)&a1[30 * v2 + 30] = v8;
      v10 = v9 / *(float *)&a1[1][2 * v2 + 17];
      *(float *)&a1[30 * v2 + 29] = v10;
      *(float *)&a1[30 * v2 + 31] = (float)(v10 * *a2) + *(float *)&a1[30 * v2 + 31];
      v3 = (int *)(a1[1]);
      v4 = *v3;
    }
    ++v2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_661830  (binary VA: 0x661830)
// Original: sub_661830
// ----------------------------------------------------------------------------
int sub_661830(uint32_t **a1, float *a2, int a3, float *a4)
{
  sub_660A20(a1, a2, a3, a4);
  sub_660F30(a1, a2, a3, a4);
  return sub_6616D0(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_661A70  (binary VA: 0x661a70)
// Original: PhysicsVehicleSuspension::getWheelPosition
// ----------------------------------------------------------------------------
double * sub_661A70(double *a1, int a2, int a3)
{
  bool valid = false;
  if (a3 >= 0)
  {
    int32_t wheelCount = static_cast<int32_t>(**reinterpret_cast<const uint32_t *const *>(static_cast<uintptr_t>(a2) + 4u));
    if (wheelCount == 0)
      wheelCount = 16;
    valid = (a3 < wheelCount);
  }
  if (valid)
  {
    sub_659080(reinterpret_cast<float *>(a1), a2, a3);
  }
  else
  {
    _mm_storel_ps(a1, g4_m128_from<__m128>(0LL));
    _mm_storeh_ps(a1 + 1, G4_BITCAST<__m128>(xmmword_1C7C230));
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_662870  (binary VA: 0x662870)
// Original: sub_662870
// ----------------------------------------------------------------------------
int sub_662870(float *a1, float a2)
{
  int result;
  float v3; // xmm0_4

  result = 0;
  v3 = *a1;
  while ( a2 > v3 )
  {
    v3 = v3 + 6.2831855f;
    ++result;
    *a1 = v3;
    if ( result == 100 )
      return result;
  }
  if ( v3 >= (float)(a2 + 6.2831855f) )
  {
    do
    {
      ++result;
      v3 = v3 - 6.2831855f;
    }
    while ( result != 100 && v3 >= (float)(a2 + 6.2831855f) );
    *a1 = v3;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6629D0  (binary VA: 0x6629d0)
// Original: sub_6629D0
// ----------------------------------------------------------------------------
float * sub_6629D0(float *a1, unsigned int *a2, float *a3, float *a4, char a5)
{
  __m128 v5;
  __m128 v6;
  float v7; // xmm6_4
  __m128 v8;
  float v9; // xmm4_4
  __m128 v10;
  __m128 v11;
  __m128 v12;
  __m128 v13;
  __m128 v14;
  __m128 v15;
  __m128 v16;
  __m128 v17;
  float v18; // xmm5_4
  __m128 v19;
  __m128 v20;
  float v21; // xmm4_4
  __m128 v22;
  float v23; // xmm0_4
  float v24; // xmm2_4
  float v26; // xmm1_4
  float v27; // xmm3_4
  uint32_t v28;
  int32_t v29;
  float v30;

g4_m128_lane<int32_t>(v5, 0) = 0;
g4_m128_raw(v6) = *a2;
  v7 = fabs(g4_m128_lane<float>(v6, 0));
  v8 = _mm_cmplt_ss(v6, v5);
  v10 = _mm_or_ps(_mm_andnot_ps(v8, g4_m128_u32(0x3F800000u)), _mm_and_ps(g4_m128_from<__m128>(0xBF800000), v8));
  v9 = a3[1];
g4_m128_lane<float>(v10, 0) =g4_m128_lane<float>(v10, 0) * v9;
  v30 = v7;
  if ( v7 < 0.000001f )
  {
g4_m128_raw(v13) = *(unsigned int *)a3;
LABEL_3:
g4_m128_lane<int32_t>(v15, 0) = 0;
    v16 = _mm_cmplt_ss(v10, v15);
g4_m128_raw(v17) = 0x3F800000u;
    v18 = (float)(*a1 * a3[3])
        * COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v16, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v16, 0) & 0xBF800000);
    goto LABEL_4;
  }
g4_m128_lane<int32_t>(v11, 0) = 0;
  v12 = _mm_cmplt_ss(v10, v11);
  v29 =g4_m128_lane<int32_t>(v12, 0);
  v28 =g4_m128_lane<uint32_t>(_mm_andnot_ps(v12, g4_m128_u32(0x3F800000u)), 0);
g4_m128_raw(v13) = *(unsigned int *)a3;
  v14 = _mm_cmplt_ss(v13, g4_m128_from<__m128>(0LL));
  if ( COERCE_FLOAT(v28 |g4_m128_lane<int32_t>(v12, 0) & 0xBF800000) != COERCE_FLOAT(
g4_m128_lane<uint32_t>(_mm_andnot_ps(v14, g4_m128_u32(0x3F800000u)), 0)
                                                           |g4_m128_lane<int32_t>(v14, 0) & 0xBF800000)
    || (float)(fabs(g4_m128_lane<float>(v10, 0)) - fabs(g4_m128_lane<float>(v13, 0))) < 0.000001f )
  {
    goto LABEL_3;
  }
g4_m128_raw(v17) = 0x3F800000u;
  v18 = (float)(*a1 * a3[2]) * COERCE_FLOAT(v28 | v29 & 0xBF800000);
LABEL_4:
g4_m128_lane<int32_t>(v19, 0) = 0;
  v20 = _mm_cmplt_ss(v10, v19);
  v21 = fabs(v9);
g4_m128_lane<int32_t>(v20, 0) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v20, v17), 0) |g4_m128_lane<int32_t>(v20, 0) & 0xBF800000;
  v22 = _mm_cmplt_ss(v13, v19);
  if (g4_m128_lane<float>(v20, 0) == COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v22, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v22, 0)
                                                                                           & 0xBF800000)
    || v30 < 0.000001f )
  {
    v23 = sqrt((float)((float)(a3[3] + a3[3]) * v30));
    if ( (float)(v21 - v23) >= 0.000001f )
    {
      v21 = v23;
      if ( a5 == 0 )
      {
        v26 = fabs(g4_m128_lane<float>(v13, 0));
        v27 = fabs(v18);
        if ( (float)(v27 + v26) < v23 )
          v21 = v27 + v26;
        else
          v21 = fmaxf(v23, v26 - v27);
      }
    }
  }
  v24 =g4_m128_lane<float>(v13, 0) + v18;
  if ( v21 >= v24 )
    v21 = fmaxf(-v21, v24);
  *a4 = v21;
  return a4;
}

// ----------------------------------------------------------------------------
// Function: sub_662D20  (binary VA: 0x662d20)
// Original: sub_662D20
// ----------------------------------------------------------------------------
int sub_662D20(int a1, float *a2, float *a3, float *a4, float *a5)
{
  float v5; // xmm3_4
  float v6; // xmm0_4
  float v7; // xmm1_4
  float v8; // xmm4_4
  float v9; // xmm5_4
  float v10; // xmm6_4
  float v11; // xmm0_4
  float v12; // xmm4_4
  float v13; // xmm6_4
  float v14; // xmm4_4
  float v15; // xmm5_4
  float v16; // xmm0_4
  float v17; // xmm3_4
  float v18; // xmm1_4
  float v19; // xmm5_4
  float v20; // xmm2_4
  float v21; // xmm0_4
  int v22;
  float v23; // xmm0_4
  float v24; // xmm1_4
  int v25;
  float v26; // xmm0_4
  int result;
  float v28; // xmm0_4
  float v29; // xmm3_4
  float v30; // xmm0_4
  float v31; // xmm2_4
  float v32; // xmm3_4
  float v33; // xmm0_4
  float v34; // xmm2_4
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;

  v5 = a3[4];
  v6 = *(float *)(a1 + 4);
  v7 = a3[8];
  v8 = *(float *)(a1 + 8);
  v35 = (float)((float)(v5 * v6) + (float)(*a3 * *(float *)a1)) + (float)(v7 * v8);
  v9 = *(float *)(a1 + 16);
  v10 = (float)((float)(a3[5] * v6) + (float)(a3[1] * *(float *)a1)) + (float)(a3[9] * v8);
  v11 = (float)((float)(v6 * a3[6]) + (float)(*(float *)a1 * a3[2])) + (float)(v8 * a3[10]);
  v12 = *(float *)(a1 + 24);
  v36 = v10;
  v37 = v11;
  v13 = *(float *)(a1 + 20);
  v38 = (float)((float)(v5 * v13) + (float)(*a3 * v9)) + (float)(v7 * v12);
  v39 = (float)((float)(a3[5] * v13) + (float)(a3[1] * v9)) + (float)(a3[9] * v12);
  v40 = (float)((float)(v13 * a3[6]) + (float)(v9 * a3[2])) + (float)(v12 * a3[10]);
  v14 = *(float *)(a1 + 32);
  v15 = *(float *)(a1 + 36);
  v16 = *(float *)(a1 + 40);
  v17 = (float)((float)(v5 * v15) + (float)(*a3 * v14)) + (float)(v7 * v16);
  v18 = (float)(a3[5] * v15) + (float)(a3[1] * v14);
  v19 = (float)(v15 * a3[6]) + (float)(v14 * a3[2]);
  v20 = a3[9] * v16;
  v21 = v16 * a3[10];
  *(float *)(a1 + 64) = v35;
  *(uint32_t *)(a1 + 76) = 0;
  *(float *)(a1 + 68) = v36;
  *(float *)(a1 + 72) = v37;
  *(float *)(a1 + 80) = v38;
  *(float *)(a1 + 84) = v39;
  *(float *)(a1 + 88) = v40;
  *(uint32_t *)(a1 + 92) = 0;
  *(float *)(a1 + 96) = v17;
  *(uint32_t *)(a1 + 108) = 0;
  *(float *)(a1 + 100) = v18 + v20;
  *(float *)(a1 + 104) = v19 + v21;
  *(uint32_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 124) = 1065353216;
  sub_5EB270(a2, (float *)(a1 + 128));
  v22 = 0;
  v23 = *(float *)(a1 + 128) * 0.017453292f;
  v24 = 0.017453292f * *(float *)(a1 + 136);
  *(float *)(a1 + 132) = *(float *)(a1 + 132) * 0.017453292f;
  *(float *)(a1 + 128) = v23;
  *(float *)(a1 + 136) = v24;
  while ( v23 < -3.1415927f )
  {
    v23 = v23 + 6.2831855f;
    ++v22;
    *(float *)(a1 + 128) = v23;
    if ( v22 == 100 )
      goto LABEL_4;
  }
  if ( v23 >= 3.1415927f )
  {
    do
    {
      ++v22;
      v23 = v23 - 6.2831855f;
    }
    while ( v22 != 100 && v23 >= 3.1415927f );
    *(float *)(a1 + 128) = v23;
  }
LABEL_4:
  v25 = 0;
  v26 = *(float *)(a1 + 132);
  while ( v26 < -3.1415927f )
  {
    v26 = v26 + 6.2831855f;
    ++v25;
    *(float *)(a1 + 132) = v26;
    if ( v25 == 100 )
      goto LABEL_7;
  }
  if ( v26 >= 3.1415927f )
  {
    do
    {
      ++v25;
      v26 = v26 - 6.2831855f;
    }
    while ( v25 != 100 && v26 >= 3.1415927f );
    *(float *)(a1 + 132) = v26;
  }
LABEL_7:
  result = 0;
  v28 = *(float *)(a1 + 136);
  while ( v28 < -3.1415927f )
  {
    v28 = v28 + 6.2831855f;
    ++result;
    *(float *)(a1 + 136) = v28;
    if ( result == 100 )
      goto LABEL_10;
  }
  if ( v28 >= 3.1415927f )
  {
    do
    {
      ++result;
      v28 = v28 - 6.2831855f;
    }
    while ( result != 100 && v28 >= 3.1415927f );
    *(float *)(a1 + 136) = v28;
  }
LABEL_10:
  v29 = *a5;
  *(float *)(a1 + 152) = *a5;
  v30 = a5[1];
  *(float *)(a1 + 156) = v30;
  v31 = a5[2];
  *(float *)(a1 + 160) = v31;
  *(float *)(a1 + 152) = (float)((float)(a3[1] * v30) + (float)(*a3 * v29)) + (float)(a3[2] * v31);
  *(float *)(a1 + 156) = (float)((float)(a3[5] * v30) + (float)(a3[4] * v29)) + (float)(a3[6] * v31);
  *(float *)(a1 + 160) = (float)((float)(v30 * a3[9]) + (float)(v29 * a3[8])) + (float)(v31 * a3[10]);
  v32 = *a4;
  *(float *)(a1 + 176) = *a4;
  v33 = a4[1];
  *(float *)(a1 + 180) = v33;
  v34 = a4[2];
  *(float *)(a1 + 184) = v34;
  *(float *)(a1 + 176) = (float)((float)(a3[1] * v33) + (float)(*a3 * v32)) + (float)(a3[2] * v34);
  *(float *)(a1 + 180) = (float)((float)(a3[5] * v33) + (float)(a3[4] * v32)) + (float)(a3[6] * v34);
  *(float *)(a1 + 184) = (float)((float)(v33 * a3[9]) + (float)(v32 * a3[8])) + (float)(v34 * a3[10]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_663260  (binary VA: 0x663260)
// Original: sub_663260
// ----------------------------------------------------------------------------
int sub_663260(int a1, float *a2, float *a3, float *a4, float *a5, uint32_t *a6)
{
  unsigned int v6;
  uint16_t *v7;
  uint16_t *v8;
  uint16_t *v9;
  unsigned int v10;
  uint16_t *v11;

  v6 = 64;
  v7 = (uint16_t *)a1;
  if ( (a1 & 1) != 0 )
  {
    v7 = (uint16_t *)(a1 + 1);
    *(uint8_t *)a1 = 0;
    LOWORD(v6) = 63;
    if ( ((a1 + 1) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( (a1 & 2) == 0 )
  {
    goto LABEL_3;
  }
  *v7 = 0;
  v6 -= 2;
  ++v7;
LABEL_3:
  memset(v7, 0, 4 * (v6 >> 2));
  v8 = &v7[2 * (v6 >> 2)];
  if ( (v6 & 2) != 0 )
    *v8++ = 0;
  if ( (v6 & 1) != 0 )
    *(uint8_t *)v8 = 0;
  v9 = (uint16_t *)(a1 + 64);
  *(uint32_t *)a1 = 1065353216;
  *(uint32_t *)(a1 + 20) = 1065353216;
  *(uint32_t *)(a1 + 40) = 1065353216;
  *(uint32_t *)(a1 + 60) = 1065353216;
  v10 = 64;
  if ( ((a1 + 64) & 1) != 0 )
  {
    v9 = (uint16_t *)(a1 + 65);
    *(uint8_t *)(a1 + 64) = 0;
    LOWORD(v10) = 63;
    if ( ((a1 + 65) & 2) == 0 )
      goto LABEL_9;
  }
  else if ( ((uint8_t)(uintptr_t)(v9) & 2) == 0 )
  {
    goto LABEL_9;
  }
  *v9 = 0;
  v10 -= 2;
  ++v9;
LABEL_9:
  memset(v9, 0, 4 * (v10 >> 2));
  v11 = &v9[2 * (v10 >> 2)];
  if ( (v10 & 2) != 0 )
    *v11++ = 0;
  if ( (v10 & 1) != 0 )
    *(uint8_t *)v11 = 0;
  *(uint32_t *)(a1 + 64) = 1065353216;
  *(uint32_t *)(a1 + 84) = 1065353216;
  *(uint32_t *)(a1 + 104) = 1065353216;
  *(uint32_t *)(a1 + 124) = 1065353216;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint32_t *)(a1 + 180) = 0;
  *(uint32_t *)(a1 + 184) = 0;
  *(uint32_t *)(a1 + 140) = a1 + 128;
  *(uint32_t *)(a1 + 188) = a1 + 180;
  *(uint32_t *)(a1 + 144) = a1 + 132;
  *(uint32_t *)(a1 + 148) = a1 + 136;
  *(uint32_t *)(a1 + 164) = a1 + 152;
  *(uint32_t *)(a1 + 168) = a1 + 156;
  *(uint32_t *)(a1 + 172) = a1 + 160;
  *(uint32_t *)(a1 + 192) = a1 + 176;
  *(uint32_t *)(a1 + 196) = a1 + 184;
  *(uint32_t *)a1 = *a6;
  *(uint32_t *)(a1 + 4) = a6[1];
  *(uint32_t *)(a1 + 8) = a6[2];
  *(uint32_t *)(a1 + 12) = a6[3];
  *(uint32_t *)(a1 + 16) = a6[4];
  *(uint32_t *)(a1 + 20) = a6[5];
  *(uint32_t *)(a1 + 24) = a6[6];
  *(uint32_t *)(a1 + 28) = a6[7];
  *(uint32_t *)(a1 + 32) = a6[8];
  *(uint32_t *)(a1 + 36) = a6[9];
  *(uint32_t *)(a1 + 40) = a6[10];
  *(uint32_t *)(a1 + 44) = a6[11];
  *(uint32_t *)(a1 + 48) = a6[12];
  *(uint32_t *)(a1 + 52) = a6[13];
  *(uint32_t *)(a1 + 56) = a6[14];
  *(uint32_t *)(a1 + 60) = a6[15];
  return sub_662D20(a1, a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: sub_6634F0  (binary VA: 0x6634f0)
// Original: sub_6634F0
// ----------------------------------------------------------------------------
int sub_6634F0(int a1, float *a2, float *a3, float *a4, float *a5)
{
  unsigned int v5;
  uint16_t *v6;
  uint16_t *v7;
  uint16_t *v8;
  unsigned int v9;
  uint16_t *v10;
  uint16_t *v11;
  unsigned int v12;
  uint16_t *v13;

  v5 = 64;
  v6 = (uint16_t *)a1;
  if ( (a1 & 1) != 0 )
  {
    v6 = (uint16_t *)(a1 + 1);
    *(uint8_t *)a1 = 0;
    LOWORD(v5) = 63;
    if ( ((a1 + 1) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( (a1 & 2) == 0 )
  {
    goto LABEL_3;
  }
  *v6 = 0;
  v5 -= 2;
  ++v6;
LABEL_3:
  memset(v6, 0, 4 * (v5 >> 2));
  v7 = &v6[2 * (v5 >> 2)];
  if ( (v5 & 2) != 0 )
    *v7++ = 0;
  if ( (v5 & 1) != 0 )
    *(uint8_t *)v7 = 0;
  v8 = (uint16_t *)(a1 + 64);
  *(uint32_t *)a1 = 1065353216;
  *(uint32_t *)(a1 + 20) = 1065353216;
  *(uint32_t *)(a1 + 40) = 1065353216;
  *(uint32_t *)(a1 + 60) = 1065353216;
  v9 = 64;
  if ( ((a1 + 64) & 1) != 0 )
  {
    v8 = (uint16_t *)(a1 + 65);
    *(uint8_t *)(a1 + 64) = 0;
    LOWORD(v9) = 63;
    if ( ((a1 + 65) & 2) == 0 )
      goto LABEL_9;
  }
  else if ( ((uint8_t)(uintptr_t)(v8) & 2) == 0 )
  {
    goto LABEL_9;
  }
  *v8 = 0;
  v9 -= 2;
  ++v8;
LABEL_9:
  memset(v8, 0, 4 * (v9 >> 2));
  v10 = &v8[2 * (v9 >> 2)];
  if ( (v9 & 2) != 0 )
    *v10++ = 0;
  if ( (v9 & 1) != 0 )
    *(uint8_t *)v10 = 0;
  *(uint32_t *)(a1 + 140) = a1 + 128;
  *(uint32_t *)(a1 + 64) = 1065353216;
  *(uint32_t *)(a1 + 84) = 1065353216;
  *(uint32_t *)(a1 + 144) = a1 + 132;
  *(uint32_t *)(a1 + 104) = 1065353216;
  *(uint32_t *)(a1 + 124) = 1065353216;
  *(uint32_t *)(a1 + 148) = a1 + 136;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 164) = a1 + 152;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)(a1 + 168) = a1 + 156;
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 172) = a1 + 160;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint32_t *)(a1 + 180) = 0;
  *(uint32_t *)(a1 + 192) = a1 + 176;
  *(uint32_t *)(a1 + 184) = 0;
  *(uint32_t *)(a1 + 188) = a1 + 180;
  *(uint32_t *)(a1 + 196) = a1 + 184;
  v11 = (uint16_t *)a1;
  v12 = 64;
  if ( (a1 & 1) != 0 )
  {
    v11 = (uint16_t *)(a1 + 1);
    *(uint8_t *)a1 = 0;
    LOWORD(v12) = 63;
    if ( ((a1 + 1) & 2) == 0 )
      goto LABEL_15;
  }
  else if ( (a1 & 2) == 0 )
  {
    goto LABEL_15;
  }
  *v11 = 0;
  v12 -= 2;
  ++v11;
LABEL_15:
  memset(v11, 0, 4 * (v12 >> 2));
  v13 = &v11[2 * (v12 >> 2)];
  if ( (v12 & 2) != 0 )
    *v13++ = 0;
  if ( (v12 & 1) != 0 )
    *(uint8_t *)v13 = 0;
  *(uint32_t *)(a1 + 60) = 1065353216;
  *(uint32_t *)a1 = 0;
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 1065353216;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = -1082130432;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 32) = -1082130432;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  return sub_662D20(a1, a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: sub_6639C0  (binary VA: 0x6639c0)
// Original: sub_6639C0
// ----------------------------------------------------------------------------
int * sub_6639C0(int *a1, int *a2)
{
  int v3;

  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[1];
  return a1;
}



// ----------------------------------------------------------------------------
// Function: sub_663A50  (binary VA: 0x663a50)
// Original: sub_663A50
// ----------------------------------------------------------------------------
bool sub_663A50(float *a1)
{
  return (float)(a1[1] - *a1) > -0.000001f;
}

// ----------------------------------------------------------------------------
// Function: sub_663A80  (binary VA: 0x663a80)
// Original: sub_663A80
// ----------------------------------------------------------------------------
int sub_663A80()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_663A90  (binary VA: 0x663a90)
// Original: sub_663A90
// ----------------------------------------------------------------------------
int sub_663A90(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;
  int result;
  int v6;
  int v7;
  int v8;
  size_t v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;

  v2 = a2[1];
  *a1 = v2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[2];
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[3];
  a1[11] = 0;
  a1[12] = 0;
  a1[13] = 0;
  a1[1] = 0;
  a1[2] = 0;
  *((uint8_t *)a1 + 24) = 0;
  *((uint8_t *)a1 + 25) = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  *((uint8_t *)a1 + 40) = 1;
  *((uint8_t *)a1 + 41) = 0;
  *((uint8_t *)a1 + 42) = 0;
  *((uint8_t *)a1 + 26) = 0;
  a1[7] = 1055286886;
  a1[8] = 1056964608;
  a1[9] = 990057071;
  v4 = *a1;
  a1[14] = 0;
  a1[15] = 0;
  a1[17] = 0;
  a1[18] = 0;
  a1[19] = 0;
  a1[20] = 0;
  a1[21] = 0;
  *((uint8_t *)a1 + 88) = 0;
  *((uint8_t *)a1 + 89) = 0;
  a1[23] = 0;
  a1[24] = 0;
  a1[25] = 0;
  a1[26] = 0;
  a1[27] = 0;
  a1[28] = 0;
  a1[29] = 0;
  a1[30] = 0;
  a1[31] = 0;
  a1[32] = 0;
  a1[33] = 0;
  a1[34] = 0;
  a1[35] = 0;
  v9 = *(int *)((char *)a1 + *(uint32_t *)(v4 - 12) + 28);
  if ( G4_VCALL<int>(v9, 132, "VTOL") == 0 )
  {
    v8 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v8);
    v10 = sub_4EBBF0(4u, 1);
    sub_6EE980(v10);
    sub_6C4E40(v8, v10);
    v11 = sub_4EBBF0(4u, 1);
    sub_6EE840(v11);
    sub_6C4E40(v8, v11);
    v12 = sub_4EBBF0(4u, 1);
    sub_6EE820(v12);
    sub_6C4E40(v8, v12);
    v13 = sub_4EBBF0(4u, 1);
    sub_6C4280(v13);
    sub_6C4E40(v8, v13);
    v14 = sub_4EBBF0(4u, 1);
    sub_6C4160(v14);
    sub_6C4E40(v8, v14);
    v15 = sub_4EBBF0(4u, 1);
    sub_6C4140(v15);
    sub_6C4E40(v8, v15);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28) + 140))(
      *(int *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28),
      "VTOL",
      v8);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28) + 132))(
             *(int *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28),
             "VTOL");
  v6 = result;
  if ( result != 0 )
  {
    v7 = sub_4EBBF0(0x14u, 1);
    result = (int)(uintptr_t)(sub_6C4EA0(v7, v6, 13));
    a1[15] = v7;
  }
  a1[16] = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_663DB0  (binary VA: 0x663db0)
// Original: sub_663DB0
// ----------------------------------------------------------------------------
int sub_663DB0(int a1, int a2)
{
  int v2;
  int result;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;

  sub_69FA90(a1 + 144, a2);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204DB4C);
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 144) = (uint32_t)(uintptr_t)(&off_204DCDC);
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint8_t *)(a1 + 24) = 0;
  *(uint8_t *)(a1 + 25) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint8_t *)(a1 + 40) = 1;
  *(uint8_t *)(a1 + 41) = 0;
  *(uint8_t *)(a1 + 42) = 0;
  *(uint8_t *)(a1 + 26) = 0;
  *(uint32_t *)(a1 + 28) = 1055286886;
  *(uint32_t *)(a1 + 32) = 1056964608;
  *(uint32_t *)(a1 + 36) = 990057071;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint8_t *)(a1 + 88) = 0;
  *(uint8_t *)(a1 + 89) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 108) = 0;
  *(uint32_t *)(a1 + 112) = 0;
  v2 = *(uint32_t *)(a1 + 172);
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 140) = 0;
  if ( G4_VCALL<int>(v2, 132, "VTOL") == 0 )
  {
    v6 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v6);
    v7 = sub_4EBBF0(4u, 1);
    sub_6EE980(v7);
    sub_6C4E40(v6, v7);
    v8 = sub_4EBBF0(4u, 1);
    sub_6EE840(v8);
    sub_6C4E40(v6, v8);
    v9 = sub_4EBBF0(4u, 1);
    sub_6EE820(v9);
    sub_6C4E40(v6, v9);
    v10 = sub_4EBBF0(4u, 1);
    sub_6C4280(v10);
    sub_6C4E40(v6, v10);
    v11 = sub_4EBBF0(4u, 1);
    sub_6C4160(v11);
    sub_6C4E40(v6, v11);
    v12 = sub_4EBBF0(4u, 1);
    sub_6C4140(v12);
    sub_6C4E40(v6, v12);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)(a1 + 172) + 140))(*(uint32_t *)(a1 + 172), "VTOL", v6);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)(a1 + 172) + 132))(*(uint32_t *)(a1 + 172), "VTOL");
  v4 = result;
  if ( result != 0 )
  {
    v5 = sub_4EBBF0(0x14u, 1);
    result = (int)(uintptr_t)(sub_6C4EA0(v5, v4, 13));
    *(uint32_t *)(a1 + 60) = v5;
  }
  *(uint32_t *)(a1 + 64) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_664410  (binary VA: 0x664410)
// Original: sub_664410
// ----------------------------------------------------------------------------
uint32_t * sub_664410(uint32_t *a1, char *a2)
{
  unsigned int v2;
  union { alignas(8) int v4; uint8_t _g4_pad_v4[5]; };

  g4_std::string::construct_from_cstr((int)(uintptr_t)(a1), a2, (int)(uintptr_t)(&v4));
  if ( g4_std_compat::string_find(a1, "splitted_district_", 0, 18) != -1 )
  {
    v2 = *(uint32_t *)(*a1 - 12);
    if ( v2 <= 0x11 )
      sub_1900210("basic_string::substr");
    sub_193A6F0((char *)&v4 + 1, a1, 18, v2 - 18);
    g4_std::string::assign_str(a1, (char *)&v4 + 1);
    g4_std::string::Destroy((char *)&v4 + 1);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6644D0  (binary VA: 0x6644d0)
// Original: ParseDistrictIdFromAreaName
// ----------------------------------------------------------------------------
int sub_6644D0(char *a1)
{
  int allocTag = 0;
  alignas(16) uint32_t nameStr[3];
  alignas(4) uint8_t suffixStr[16];

  g4_std::string::construct_from_cstr(static_cast<int>(reinterpret_cast<uintptr_t>(nameStr)), a1, static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag)));
  if (g4_std_compat::string_find(nameStr, "splitted_district_", 0, 18) != -1)
  {
    const uint32_t len = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(nameStr[0]) - 12u);
    if (len <= 17u)
      sub_1900210("basic_string::substr");
    sub_193A6F0(suffixStr, nameStr, 18, len - 18u);
    g4_std::string::assign_str(nameStr, suffixStr);
    g4_std::string::Destroy(suffixStr);
  }

  const char *chars = reinterpret_cast<const char *>(static_cast<uintptr_t>(nameStr[0]));
  if (*reinterpret_cast<const int32_t *>(chars - 4) >= 0)
  {
    sub_19397C0(nameStr);
    chars = reinterpret_cast<const char *>(static_cast<uintptr_t>(nameStr[0]));
  }

  int districtId = -1;
  char firstCh = *chars;
  if (firstCh > '0' - 1)
  {
    if (*reinterpret_cast<const int32_t *>(chars - 4) >= 0)
    {
      sub_19397C0(nameStr);
      chars = reinterpret_cast<const char *>(static_cast<uintptr_t>(nameStr[0]));
      firstCh = *chars;
    }
    if (firstCh <= '9')
    {
      districtId = atoi(chars);
    }
  }
  g4_std::string::Destroy(nameStr);
  return districtId;
}

// ----------------------------------------------------------------------------
// Function: sub_664630  (binary VA: 0x664630)
// Original: PhysicsWorld::RemoveExplosion
// ----------------------------------------------------------------------------
int sub_664630(const void *a1_ptr, const void *a2_ptr)
{
  auto *const world = reinterpret_cast<PhysicsWorld *>(const_cast<void *>(a1_ptr));
  auto **const begin = static_cast<void **>(world->m_explosions.m_start);
  auto **const end = static_cast<void **>(world->m_explosions.m_finish);
  auto **found = begin;
  while (found != end && *found != a2_ptr)
  {
    ++found;
  }
  if (found != end)
  {
    const size_t trailing = static_cast<size_t>(end - (found + 1));
    if (trailing != 0)
    {
      std::memmove(found, found + 1, trailing * sizeof(void *));
    }
    world->m_explosions.m_finish = end - 1;
    return static_cast<int>(reinterpret_cast<uintptr_t>(world));
  }
  return static_cast<int>(end - begin);
}

// ----------------------------------------------------------------------------
// Function: sub_6652B0  (binary VA: 0x6652b0)
// Original: sub_6652B0
// ----------------------------------------------------------------------------
int sub_6652B0(int a1, int a2, char a3)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) PhysicsStreamer(
      reinterpret_cast<void *>(static_cast<uintptr_t>(a2)),
      a3 != 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_670AE0  (binary VA: 0x670ae0)
// Original: sub_670AE0
// ----------------------------------------------------------------------------
int sub_670AE0(int a1, int a2, int a3)
{
  int *v3;
  int v4;
  int v5;
  uint16_t *v6;
  unsigned int v7;
  uint16_t *v8;
  int v10;
  float v11; // xmm0_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm4_4
  float v15; // xmm4_4
  float v16; // xmm4_4
  float v17; // xmm4_4
  float v18; // xmm6_4
  float v19; // xmm4_4
  float v20; // xmm2_4
  unsigned int v21; // xmm4_4
  unsigned int v22; // xmm1_4
  float v23; // xmm0_4
  float *v24;
  alignas(8) double v25;
  alignas(8) double v26;
  alignas(8) double v27;
  alignas(8) double v28;
  alignas(8) double v29;
  alignas(8) double v30;
  alignas(8) double v31;
  alignas(8) double v32;
  alignas(8) double v33;
  float v34[3];
  alignas(16) uint64_t v37[10];

  if ( a3 >= 0 )
  {
    v3 = *(int **)(a2 + 4);
    v4 = 16;
    v5 = *v3;
    if ( *v3 != 0 )
      v4 = *v3;
    if ( a3 < v4 )
    {
      if ( v5 == 0 )
        v5 = 16;
      if ( a3 < v5 )
      {
        sub_659080((float *)v37, a2, a3);
        v3 = *(int **)(a2 + 4);
      }
      else
      {
        *(g4_int128_t *)v37 = xmmword_1C7C230;
      }
      v10 = *v3;
      if ( *v3 == 0 )
        v10 = 16;
      if ( a3 < v10 )
      {
        v23 = fmaxf(*(float *)(a2 + 120 * a3 + 72), 0.0);
        v24 = (float *)(*(uint32_t *)(a2 + 12) + 40 * a3);
        v13 = (float)(*(float *)(a2 + 120 * a3 + 76) * v23) + *v24;
        v12 = (float)(*(float *)(a2 + 120 * a3 + 80) * v23) + v24[1];
        v11 = (float)(v23 * *(float *)(a2 + 120 * a3 + 84)) + v24[2];
      }
      else
      {
        v11 = 0.0;
        v12 = 0.0;
        v13 = 0.0;
      }
      memset(&v37[2], 0, 0x40u);
      v37[8] = __PAIR64__(LODWORD(v12), LODWORD(v13));
      v34[0] = 0.0;
      v37[9] = LODWORD(v11) | 0x3F80000000000000LL;
      v34[1] = 0.0;
      v34[2] = 0.0;
      sub_5EB270((float *)v37, v34);
      v29 = (float)(v34[0] * 0.017453292f);
      v33 = cos(v29);
      v27 = sin(v29);
      v30 = (float)(v34[1] * 0.017453292f);
      v28 = cos(v30);
      v32 = sin(v30);
      v31 = (float)(0.017453292f * v34[2]);
      v26 = cos(v31);
      v25 = sin(v31);
      v14 = v26 * v28;
      *(float *)&v37[2] = v14;
      v15 = v25 * v28;
      *((float *)&v37[2] + 1) = v15;
      v16 = v32;
      *(float *)&v37[3] = -v16;
      *(uint64_t *)a1 = v37[2];
      *(uint64_t *)(a1 + 8) = v37[3];
      v17 = v32 * v27 * v26 - v33 * v25;
      *(float *)&v37[4] = v17;
      *(float *)(a1 + 16) = v17;
      v18 = v32 * v27 * v25 + v33 * v26;
      v19 = v28 * v27;
      *((float *)&v37[4] + 1) = v18;
      *(float *)&v37[5] = v19;
      *(float *)(a1 + 20) = v18;
      *(uint64_t *)(a1 + 24) = v37[5];
      v20 = v28 * v33;
      *(float *)&v37[7] = v20;
      *(float *)&v21 = v32 * v33 * v26 + v25 * v27;
      *(float *)&v22 = v25 * (v32 * v33) - v26 * v27;
      v37[6] = __PAIR64__(v22, v21);
      *(uint32_t *)(a1 + 32) = v21;
      *(uint32_t *)(a1 + 36) = HIDWORD(v37[6]);
      *(uint64_t *)(a1 + 40) = v37[7];
      *(uint64_t *)(a1 + 48) = v37[8];
      *(uint64_t *)(a1 + 56) = v37[9];
      return a1;
    }
  }
  v6 = (uint16_t *)a1;
  v7 = 64;
  if ( (a1 & 1) != 0 )
  {
    *(uint8_t *)a1 = 0;
    v6 = (uint16_t *)(a1 + 1);
    LOBYTE(v7) = 63;
  }
  if ( ((uint8_t)(uintptr_t)(v6) & 2) != 0 )
  {
    *v6 = 0;
    v7 -= 2;
    ++v6;
  }
  memset(v6, 0, 4 * (v7 >> 2));
  v8 = &v6[2 * (v7 >> 2)];
  if ( (v7 & 2) != 0 )
  {
    *v8++ = 0;
    if ( (v7 & 1) == 0 )
      goto LABEL_11;
  }
  else if ( (v7 & 1) == 0 )
  {
LABEL_11:
    *(uint32_t *)a1 = 1065353216;
    *(uint32_t *)(a1 + 20) = 1065353216;
    *(uint32_t *)(a1 + 40) = 1065353216;
    *(uint32_t *)(a1 + 60) = 1065353216;
    return a1;
  }
  *(uint8_t *)v8 = 0;
  goto LABEL_11;
}

// ----------------------------------------------------------------------------
// Function: sub_670FA0  (binary VA: 0x670fa0)
// Original: sub_670FA0
// ----------------------------------------------------------------------------
int sub_670FA0(const void *a1_ptr, const void *a2_raw, int a3)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  uint16_t *v4;
  unsigned int v5;
  uint16_t *v6;

  if ( *(uint32_t *)(a2 + 56) != 0 )
  {
    sub_670AE0(a1, *(uint32_t *)(a2 + 56), a3);
  }
  else
  {
    v4 = (uint16_t *)a1;
    v5 = 64;
    if ( (a1 & 1) != 0 )
    {
      *(uint8_t *)a1 = 0;
      v4 = (uint16_t *)(a1 + 1);
      LOBYTE(v5) = 63;
    }
    if ( ((uint8_t)(uintptr_t)(v4) & 2) != 0 )
    {
      *v4 = 0;
      v5 -= 2;
      ++v4;
    }
    memset(v4, 0, 4 * (v5 >> 2));
    v6 = &v4[2 * (v5 >> 2)];
    if ( (v5 & 2) != 0 )
      *v6++ = 0;
    if ( (v5 & 1) != 0 )
      *(uint8_t *)v6 = 0;
    *(uint32_t *)a1 = 1065353216;
    *(uint32_t *)(a1 + 20) = 1065353216;
    *(uint32_t *)(a1 + 40) = 1065353216;
    *(uint32_t *)(a1 + 60) = 1065353216;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_672250  (binary VA: 0x672250)
// Original: sub_672250
// ----------------------------------------------------------------------------
int sub_672250(uint32_t *a1, int a2)
{
  extern void g4_PhysicsRagdoll_C2(void *, void *) __asm__("_ZN14PhysicsRagdollC2EPv");
  g4_PhysicsRagdoll_C2(a1, reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6722E0  (binary VA: 0x6722e0)
// Original: sub_6722E0
// ----------------------------------------------------------------------------
uint32_t * sub_6722E0(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *i;

  for ( i = a1; i != a2; a3 += 5 )
  {
    if ( a3 != nullptr )
    {
      *a3 = 0;
      sub_67E990(a3, *i);
      a3[1] = i[1];
      a3[2] = i[2];
      a3[3] = i[3];
      a3[4] = i[4];
    }
    i += 5;
  }
  return a3;
}

// ----------------------------------------------------------------------------
// Function: sub_6724F0  (binary VA: 0x6724f0)
// Original: sub_6724F0
// ----------------------------------------------------------------------------
int sub_6724F0(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  void *v1;
  int result;
  int v3;

  if ( *(uint32_t *)(a1 + 4) != 0 )
    opDelete(*(void **)(a1 + 4));
  v1 = *(void **)(a1 + 12);
  *(uint32_t *)(a1 + 4) = 0;
  if ( v1 != nullptr )
    opDelete(v1);
  *(uint32_t *)(a1 + 12) = 0;
  result = a1 + 1936;
  do
  {
    v3 = result - 120;
    sub_67E990(result - 92, 0);
    result = v3;
  }
  while ( a1 + 16 != v3 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_672570  (binary VA: 0x672570)
// Original: sub_672570
// ----------------------------------------------------------------------------
int sub_672570(uint32_t *a1)
{
  reinterpret_cast<PhysicsRagdoll *>(a1)->PhysicsRagdoll::~PhysicsRagdoll();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_672BB0  (binary VA: 0x672bb0)
// Original: sub_672BB0
// ----------------------------------------------------------------------------
int sub_672BB0(int *a1, char *a2, uint32_t *a3)
{
  char *v3;
  char *v4;
  int *v5;
  uint32_t *v6;
  uint32_t *v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v16;
  int v17;
  unsigned int v18;
  uint32_t *v19;
  char *v20;
  char *v21;
  uint32_t *v22;
  char *v23;
  uint32_t *v24;
  char *v25;
  uint32_t *v26;
  char *v27;
  char *v28;
  char *v29;
  size_t v30;
  int v31;
  union { char *v32; int v33; };
  union { unsigned int v34; int v35; char *v36; int *v37; };
  int v38;
  union { int v39; int *v40; };
  uint32_t v41[8];

  v3 = a2;
  v4 = a2;
  v5 = a1;
  v6 = (uint32_t *)a1[1];
  v7 = a3;
  if ( v6 != (uint32_t *)a1[2] )
  {
    v8 = 0;
    if ( v6 != nullptr )
    {
      v9 = *(v6 - 1);
      *v6 = 0;
      sub_67E990(v6, v9);
      v8 = v5[1];
      v7 = a3;
    }
    v41[0] = 0;
    v5[1] = v8 + 4;
    sub_67E990(v41, *v7);
    v10 = v5[1];
    v11 = (v10 - 8 - (int)(uintptr_t)(v3)) >> 2;
    if ( v11 > 0 )
    {
      v32 = v3;
      v12 = v10 - 4;
      v13 = v10 - 12;
      v14 = v10;
      do
      {
        v12 -= 4;
        v31 = v13;
        sub_67E990(v12, *(uint32_t *)(v13 + v12 - v14 + 8));
        --v11;
        v13 = v31;
      }
      while ( v11 != 0 );
      v3 = v32;
    }
    sub_67E990(v3, v41[0]);
    return ((sub_67E990(v41, 0)), (int)0);
  }
  v16 = *a1;
  v17 = ((int)(uintptr_t)(v6) - v16) >> 2;
  v34 = v17;
  if ( v17 != 0 )
  {
    v18 = 2 * v17;
    if ( v34 > v18 || v18 > 0x3FFFFFFF )
    {
      v38 = -4;
      v35 = (int)(uintptr_t)(&v3[-v16]) >> 2;
    }
    else
    {
      v38 = 8 * v34;
      v35 = (int)(uintptr_t)(&v3[-v16]) >> 2;
      if ( v18 == 0 )
      {
        v39 = 4;
        v33 = 0;
        goto LABEL_13;
      }
    }
  }
  else
  {
    v38 = 4;
    v35 = (int)(uintptr_t)(&v3[-v16]) >> 2;
  }
  v33 = opNew(v38);
  v39 = v33 + 4;
  v7 = a3;
LABEL_13:
  v19 = (uint32_t *)(v33 + 4 * v35);
  if ( v19 != nullptr )
  {
    *v19 = 0;
    sub_67E990(v19, *v7);
  }
  v20 = (char *)*v5;
  if ( v3 != (char *)*v5 )
  {
    v36 = v4;
    v40 = v5;
    v21 = v3;
    v22 = (uint32_t *)v33;
    v23 = v20;
    do
    {
      if ( v22 != nullptr )
      {
        *v22 = 0;
        sub_67E990(v22, *(uint32_t *)v23);
      }
      v23 += 4;
      ++v22;
    }
    while ( v21 != v23 );
    v3 = v21;
    v24 = v22 + 1;
    v5 = v40;
    v4 = v36;
    v39 = (int)(uintptr_t)(v24);
  }
  v25 = (char *)v5[1];
  if ( v3 != v25 )
  {
    v37 = v5;
    v26 = (uint32_t *)v39;
    v27 = (char *)v5[1];
    do
    {
      if ( v26 != nullptr )
      {
        *v26 = 0;
        sub_67E990(v26, *(uint32_t *)v4);
      }
      v4 += 4;
      ++v26;
    }
    while ( v27 != v4 );
    v5 = v37;
    v39 = (int)(uintptr_t)(v26);
    v25 = (char *)v37[1];
  }
  v28 = (char *)*v5;
  if ( v25 != (char *)*v5 )
  {
    v29 = v25;
    do
    {
      v30 = (size_t)v28;
      v28 += 4;
      sub_67E990(v30, 0);
    }
    while ( v29 != v28 );
    v28 = (char *)*v5;
  }
  if ( v28 != nullptr )
    opDelete(v28);
  *v5 = v33;
  v5[1] = v39;
  v5[2] = v38 + v33;
  return v38 + v33;
}

// ----------------------------------------------------------------------------
// Function: sub_672E60  (binary VA: 0x672e60)
// Original: PhysicsWorld::RemovePushControl
// ----------------------------------------------------------------------------
uint32_t * sub_672E60(void *a1_raw, const void *a2_ptr)
{
  auto *self = reinterpret_cast<PhysicsWorld *>(a1_raw);
  const auto *body = reinterpret_cast<const PhysicsBody *>(a2_ptr);
  auto *entry = static_cast<PhysicsWorld::PushControlEntry *>(self->m_pushControls.m_start);
  auto *end = static_cast<PhysicsWorld::PushControlEntry *>(self->m_pushControls.m_finish);

  if (entry != end)
  {
    while (entry->m_body.ptr != body)
    {
      ++entry;
      if (entry == end)
        return reinterpret_cast<uint32_t *>(end);
    }

    if (entry + 1 != end)
    {
      const ptrdiff_t remaining = end - (entry + 1);
      for (ptrdiff_t i = 0; i < remaining; ++i)
      {
        auto *dst = entry + i;
        const auto &src = entry[i + 1];
        sub_67E990(
            reinterpret_cast<uint32_t *>(&dst->m_body),
            static_cast<int>(reinterpret_cast<uintptr_t>(src.m_body.ptr)));
        dst->m_step = src.m_step;
        dst->m_paramA = src.m_paramA;
        dst->m_paramB = src.m_paramB;
        dst->m_bodyTypeMask = src.m_bodyTypeMask;
      }
      end = static_cast<PhysicsWorld::PushControlEntry *>(self->m_pushControls.m_finish);
    }

    auto *last = end - 1;
    self->m_pushControls.m_finish = last;
    sub_67E990(reinterpret_cast<uint32_t *>(&last->m_body), 0);
    return nullptr;
  }
  return reinterpret_cast<uint32_t *>(end);
}

// ----------------------------------------------------------------------------
// Function: sub_672F00  (binary VA: 0x672f00)
// Original: PhysicsWorld::SetPushControl
// ----------------------------------------------------------------------------
int sub_672F00(uint32_t *a1, const void *a2_ptr, int a3, int a4, int a5, int a6)
{
  auto *self = reinterpret_cast<PhysicsWorld *>(a1);
  auto *body = const_cast<PhysicsBody *>(reinterpret_cast<const PhysicsBody *>(a2_ptr));
  if (body == nullptr)
    return 0;

  float paramA = 0.0f;
  float paramB = 0.0f;
  std::memcpy(&paramA, &a3, sizeof(paramA));
  std::memcpy(&paramB, &a4, sizeof(paramB));
  const int32_t step = a5;
  uint32_t bodyTypeMask = static_cast<uint32_t>(a6);
  if (bodyTypeMask == 0)
    bodyTypeMask = body->GetType();

  auto *begin = static_cast<PhysicsWorld::PushControlEntry *>(self->m_pushControls.m_start);
  auto *end = static_cast<PhysicsWorld::PushControlEntry *>(self->m_pushControls.m_finish);
  for (auto *entry = begin; entry != end; ++entry)
  {
    if (entry->m_body.ptr == body)
    {
      entry->m_step = step;
      entry->m_paramA = paramA;
      entry->m_paramB = paramB;
      entry->m_bodyTypeMask = bodyTypeMask;
      return 1;
    }
  }

  PhysicsWorld::PushControlEntry newEntry{};
  newEntry.m_body.ptr = nullptr;
  sub_67E990(reinterpret_cast<uint32_t *>(&newEntry.m_body), 0);
  sub_67E990(
      reinterpret_cast<uint32_t *>(&newEntry.m_body),
      static_cast<int>(reinterpret_cast<uintptr_t>(body)));
  newEntry.m_step = step;
  newEntry.m_paramA = paramA;
  newEntry.m_paramB = paramB;
  newEntry.m_bodyTypeMask = bodyTypeMask;

  auto *finish = static_cast<PhysicsWorld::PushControlEntry *>(self->m_pushControls.m_finish);
  auto *endOfStorage = static_cast<PhysicsWorld::PushControlEntry *>(self->m_pushControls.m_endOfStorage);
  if (finish == endOfStorage)
  {
    auto *oldStart = static_cast<PhysicsWorld::PushControlEntry *>(self->m_pushControls.m_start);
    const size_t oldCount = static_cast<size_t>(finish - oldStart);
    size_t newBytes = sizeof(PhysicsWorld::PushControlEntry);
    if (oldCount != 0)
    {
      const size_t doubled = oldCount * 2;
      if (oldCount > doubled || doubled > static_cast<size_t>(0xCCCCCCC))
        newBytes = static_cast<size_t>(-16);
      else
        newBytes = doubled * sizeof(PhysicsWorld::PushControlEntry);
    }

    auto *newStart = reinterpret_cast<PhysicsWorld::PushControlEntry *>(
        static_cast<uintptr_t>(opNew(newBytes)));
    auto *insertSlot = &newStart[oldCount];
    if (insertSlot != nullptr)
    {
      insertSlot->m_body.ptr = nullptr;
      sub_67E990(
          reinterpret_cast<uint32_t *>(&insertSlot->m_body),
          static_cast<int>(reinterpret_cast<uintptr_t>(newEntry.m_body.ptr)));
      insertSlot->m_step = newEntry.m_step;
      insertSlot->m_paramA = newEntry.m_paramA;
      insertSlot->m_paramB = newEntry.m_paramB;
      insertSlot->m_bodyTypeMask = newEntry.m_bodyTypeMask;
    }

    auto *copiedPrefixEnd = reinterpret_cast<PhysicsWorld::PushControlEntry *>(
        sub_6722E0(
            reinterpret_cast<uint32_t *>(oldStart),
            reinterpret_cast<uint32_t *>(finish),
            reinterpret_cast<uint32_t *>(newStart)));
    auto *newFinish = reinterpret_cast<PhysicsWorld::PushControlEntry *>(
        sub_6722E0(
            reinterpret_cast<uint32_t *>(finish),
            reinterpret_cast<uint32_t *>(self->m_pushControls.m_finish),
            reinterpret_cast<uint32_t *>(copiedPrefixEnd + 1)));

    auto *destroyStart = static_cast<PhysicsWorld::PushControlEntry *>(self->m_pushControls.m_start);
    auto *destroyEnd = static_cast<PhysicsWorld::PushControlEntry *>(self->m_pushControls.m_finish);
    for (auto *it = destroyStart; it != destroyEnd; ++it)
      sub_67E990(reinterpret_cast<uint32_t *>(&it->m_body), 0);
    if (destroyStart != nullptr)
      opDelete(static_cast<void *>(destroyStart));

    self->m_pushControls.m_start = newStart;
    self->m_pushControls.m_finish = newFinish;
    self->m_pushControls.m_endOfStorage = reinterpret_cast<uint8_t *>(newStart) + newBytes;
  }
  else
  {
    if (finish != nullptr)
    {
      finish->m_body.ptr = nullptr;
      sub_67E990(
          reinterpret_cast<uint32_t *>(&finish->m_body),
          static_cast<int>(reinterpret_cast<uintptr_t>(newEntry.m_body.ptr)));
      finish->m_step = newEntry.m_step;
      finish->m_paramA = newEntry.m_paramA;
      finish->m_paramB = newEntry.m_paramB;
      finish->m_bodyTypeMask = newEntry.m_bodyTypeMask;
      finish = static_cast<PhysicsWorld::PushControlEntry *>(self->m_pushControls.m_finish);
    }
    self->m_pushControls.m_finish = finish + 1;
  }

  sub_67E990(reinterpret_cast<uint32_t *>(&newEntry.m_body), 0);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_673180  (binary VA: 0x673180)
// Original: sub_673180
// ----------------------------------------------------------------------------
uint8_t * sub_673180(uint32_t *a1, float a2)
{
  return sub_673190((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 36)), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_673190  (binary VA: 0x673190)
// Original: sub_673190
// ----------------------------------------------------------------------------
uint8_t * sub_673190(int *a1, float a2)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4w3b_673190)((uint32_t)(uintptr_t)a1, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_673DC0  (binary VA: 0x673dc0)
// Original: sub_673DC0
// ----------------------------------------------------------------------------
int sub_673DC0(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
  uint32_t *v5;
  char *v6;
  uint16_t *v7;
  unsigned int v8;
  uint16_t *v9;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;

  *(uint32_t *)a1 = a2;
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  v11 = a1 + 76;
  v15 = a1 + 100;
  v2 = a1 + 28;
  v14 = a1 + 60;
  v3 = a1 + 88;
  v4 = a1 + 48;
  v5 = (uint32_t *)(a1 + 16);
  do
  {
    v6 = (char *)v5 - a1 - 16;
    *v5 = 0;
    v5[1] = 0;
    v5[2] = 0;
    *(uint32_t *)&v6[v2] = 0;
    *(uint32_t *)&v6[v2 + 4] = 0;
    *(uint32_t *)&v6[v2 + 8] = 0;
    *(uint32_t *)&v6[a1 + 44] = 0;
    v12 = v4;
    v13 = v3;
    sub_67E990(v5 + 7, 0);
    *(uint32_t *)&v6[v12] = 0;
    *(uint32_t *)&v6[v12 + 4] = 0;
    *(uint32_t *)&v6[v12 + 8] = 0;
    *(uint32_t *)&v6[v14] = 0;
    *(uint32_t *)&v6[v14 + 4] = 0;
    *(uint32_t *)&v6[v14 + 8] = 0;
    *(uint32_t *)&v6[v11] = 0;
    *(uint32_t *)&v6[v11 + 4] = 0;
    *(uint32_t *)&v6[v11 + 8] = 0;
    *(uint32_t *)&v6[v13] = 0;
    *(uint32_t *)&v6[v13 + 4] = 0;
    *(uint32_t *)&v6[v13 + 8] = 0;
    *(uint32_t *)&v6[v15] = 0;
    *(uint32_t *)&v6[v15 + 4] = 0;
    *(uint32_t *)&v6[v15 + 8] = 0;
    *(uint32_t *)&v6[v15 + 12] = 1065353216;
    *v5 = 0;
    v5[1] = 0;
    v5[2] = 0;
    *(uint32_t *)&v6[v2] = 0;
    *(uint32_t *)&v6[v2 + 4] = 0;
    *(uint32_t *)&v6[v2 + 8] = 1065353216;
    v5[6] = 0;
    sub_67E990(v5 + 7, 0);
    v4 = v12;
    *(uint32_t *)&v6[v12] = 0;
    *(uint32_t *)&v6[v12 + 4] = 0;
    *(uint32_t *)&v6[v12 + 8] = 0;
    *(uint32_t *)&v6[v14] = 0;
    *(uint32_t *)&v6[v14 + 4] = 0;
    *(uint32_t *)&v6[v14 + 8] = 0;
    *(uint32_t *)&v6[v11] = 0;
    *(uint32_t *)&v6[v11 + 4] = 0;
    *(uint32_t *)&v6[v11 + 8] = 0;
    v5[14] = 0;
    v3 = v13;
    *(uint32_t *)&v6[v13] = 0;
    *(uint32_t *)&v6[v13 + 4] = 0;
    *(uint32_t *)&v6[v13 + 8] = 0;
    v5[21] = 0;
    v5[22] = 0;
    v5[23] = 0;
    v5[24] = 0;
    v5[25] = 0;
    v5[26] = 0;
    v5[27] = 0;
    v5[28] = 0;
    v5[29] = 0;
    v5 += 30;
  }
  while ( v5 != (uint32_t *)(a1 + 1936) );
  v7 = (uint16_t *)(a1 + 1944);
  *(uint32_t *)(a1 + 1940) = 0;
  v8 = 64;
  if ( ((a1 + 1944) & 1) != 0 )
  {
    v7 = (uint16_t *)(a1 + 1945);
    *(uint8_t *)(a1 + 1944) = 0;
    v8 = 63;
    if ( ((a1 + 1945) & 2) == 0 )
      goto LABEL_5;
  }
  else if ( (((uint8_t)a1 - 104) & 2) == 0 )
  {
    goto LABEL_5;
  }
  *v7 = 0;
  v8 -= 2;
  ++v7;
LABEL_5:
  memset(v7, 0, 4 * (v8 >> 2));
  v9 = &v7[2 * (v8 >> 2)];
  if ( (v8 & 2) != 0 )
    *v9++ = 0;
  if ( (v8 & 1) != 0 )
    *(uint8_t *)v9 = 0;
  *(uint32_t *)(a1 + 2008) = 0;
  *(uint32_t *)(a1 + 2012) = 0;
  *(uint32_t *)(a1 + 2016) = 0;
  *(uint32_t *)(a1 + 2020) = 0;
  *(uint32_t *)(a1 + 1936) = 4;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6740F0  (binary VA: 0x6740f0)
// Original: PhysicsWorld::AddBody
// ----------------------------------------------------------------------------
void sub_6740F0(int *a1, const void *a2_ptr)
{
  auto *self = reinterpret_cast<PhysicsWorld *>(a1);
  auto *body = const_cast<PhysicsBody *>(reinterpret_cast<const PhysicsBody *>(a2_ptr));
  if (body == nullptr)
    return;

  auto *begin = static_cast<G4Handle<PhysicsBody> *>(self->m_bodies.m_start);
  auto *end = static_cast<G4Handle<PhysicsBody> *>(self->m_bodies.m_finish);
  for (auto *it = begin; it != end; ++it)
  {
    if (it->ptr == body)
      return;
  }

  G4Handle<PhysicsBody> tempHandle{nullptr};
  sub_67E990(
      reinterpret_cast<uint32_t *>(&tempHandle),
      static_cast<int>(reinterpret_cast<uintptr_t>(body)));
  auto *finish = static_cast<G4Handle<PhysicsBody> *>(self->m_bodies.m_finish);
  if (finish == static_cast<G4Handle<PhysicsBody> *>(self->m_bodies.m_endOfStorage))
  {
    sub_672BB0(
        reinterpret_cast<int *>(&self->m_bodies),
        reinterpret_cast<char *>(finish),
        reinterpret_cast<uint32_t *>(&tempHandle));
  }
  else
  {
    if (finish != nullptr)
    {
      finish->ptr = nullptr;
      sub_67E990(
          reinterpret_cast<uint32_t *>(finish),
          static_cast<int>(reinterpret_cast<uintptr_t>(tempHandle.ptr)));
      finish = static_cast<G4Handle<PhysicsBody> *>(self->m_bodies.m_finish);
    }
    self->m_bodies.m_finish = finish + 1;
  }
  sub_67E990(reinterpret_cast<uint32_t *>(&tempHandle), 0);
}

// ----------------------------------------------------------------------------
// Function: sub_674790  (binary VA: 0x674790)
// Original: sub_674790
// ----------------------------------------------------------------------------
void sub_674790(char *a1)
{
  reinterpret_cast<PhysicsRagdoll *>(a1)->PhysicsRagdoll::~PhysicsRagdoll();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_674800  (binary VA: 0x674800)
// Original: PhysicsWorld::FlushPhysicsBodyLists
// ----------------------------------------------------------------------------
uint32_t * sub_674800(int *a1)
{
  auto *self = reinterpret_cast<PhysicsWorld *>(a1);

  auto clearBodyList = [](G4VectorRaw &list) {
    auto *begin = static_cast<G4Handle<PhysicsBody> *>(list.m_start);
    auto *end = static_cast<G4Handle<PhysicsBody> *>(list.m_finish);
    for (auto *it = begin; it != end; ++it)
      sub_67E990(reinterpret_cast<uint32_t *>(it), 0);
    list.m_finish = begin;
  };

  auto appendBodyHandle = [](G4VectorRaw &list, PhysicsBody *body) {
    G4Handle<PhysicsBody> tempHandle{nullptr};
    sub_67E990(
        reinterpret_cast<uint32_t *>(&tempHandle),
        static_cast<int>(reinterpret_cast<uintptr_t>(body)));
    auto *finish = static_cast<G4Handle<PhysicsBody> *>(list.m_finish);
    if (finish == static_cast<G4Handle<PhysicsBody> *>(list.m_endOfStorage))
    {
      sub_672BB0(
          reinterpret_cast<int *>(&list),
          reinterpret_cast<char *>(finish),
          reinterpret_cast<uint32_t *>(&tempHandle));
    }
    else
    {
      if (finish != nullptr)
      {
        finish->ptr = nullptr;
        sub_67E990(
            reinterpret_cast<uint32_t *>(finish),
            static_cast<int>(reinterpret_cast<uintptr_t>(tempHandle.ptr)));
        finish = static_cast<G4Handle<PhysicsBody> *>(list.m_finish);
      }
      list.m_finish = finish + 1;
    }
    sub_67E990(reinterpret_cast<uint32_t *>(&tempHandle), 0);
  };

  clearBodyList(self->m_bodiesToAdd);
  clearBodyList(self->m_bodiesToRemove);
  clearBodyList(self->m_groundBodies);

  auto *bodyIt = static_cast<G4Handle<PhysicsBody> *>(self->m_bodies.m_start);
  auto *bodyEnd = static_cast<G4Handle<PhysicsBody> *>(self->m_bodies.m_finish);
  while (bodyIt != bodyEnd)
  {
    PhysicsBody *body = bodyIt->ptr;
    if (body == nullptr)
    {
      if (bodyIt + 1 != bodyEnd)
      {
        const ptrdiff_t remaining = bodyEnd - (bodyIt + 1);
        for (ptrdiff_t i = 0; i < remaining; ++i)
        {
          sub_67E990(
              reinterpret_cast<uint32_t *>(bodyIt + i),
              static_cast<int>(reinterpret_cast<uintptr_t>(bodyIt[i + 1].ptr)));
        }
        bodyEnd = static_cast<G4Handle<PhysicsBody> *>(self->m_bodies.m_finish);
      }
      auto *last = bodyEnd - 1;
      self->m_bodies.m_finish = last;
      sub_67E990(reinterpret_cast<uint32_t *>(last), 0);
      bodyEnd = static_cast<G4Handle<PhysicsBody> *>(self->m_bodies.m_finish);
      continue;
    }

    const uint32_t bodyType = body->GetType();
    if ((bodyType & 0x3F8u) != 0)
    {
      appendBodyHandle(self->m_bodiesToAdd, body);
    }
    else if ((bodyType & 4u) != 0)
    {
      appendBodyHandle(self->m_bodiesToRemove, body);
    }
    else if ((bodyType & 2u) != 0
             && body->isGround()
             && (body->getCollisionFilterInfo() & 0x1Fu) != 0xAu)
    {
      appendBodyHandle(self->m_groundBodies, body);
    }

    ++bodyIt;
    bodyEnd = static_cast<G4Handle<PhysicsBody> *>(self->m_bodies.m_finish);
  }
  return reinterpret_cast<uint32_t *>(bodyEnd);
}

// ----------------------------------------------------------------------------
// Function: sub_674F50  (binary VA: 0x674f50)
// Original: sub_674F50
// ----------------------------------------------------------------------------
void sub_674F50(int a1)
{
  reinterpret_cast<PhysicsMaterialInfo *>(static_cast<uintptr_t>(a1))->PhysicsMaterialInfo::~PhysicsMaterialInfo();
}

// ----------------------------------------------------------------------------
// Function: sub_674FB0  (binary VA: 0x674fb0)
// Original: sub_674FB0
// ----------------------------------------------------------------------------
void sub_674FB0(void **a1)
{
  reinterpret_cast<PhysicsMaterialInfo *>(a1)->PhysicsMaterialInfo::~PhysicsMaterialInfo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_675010  (binary VA: 0x675010)
// Original: sub_675010
// ----------------------------------------------------------------------------
int sub_675010(int a1, char *s)
{
  size_t v2;
  int *i;
  char *v4;
  char *v5;
  char *v6;
  char *v8;
  struct alignas(4) Sub67E480Args {
    int v9;
    char *v10;
    char *v11;
    char *v12;
    int v13[2];
  } s_arg;
  struct alignas(4) RbTreeBuf {
    int v14;
    int v15;
    void *v16;
    int *v17;
    int *v18;
    int v19;
  } tree;

  tree.v15 = 0;
  tree.v16 = nullptr;
  tree.v19 = 0;
  tree.v17 = &tree.v15;
  tree.v18 = &tree.v15;
  sub_4EC1C0((uint32_t *)&tree.v14, "physics_aabbs.xml");
  s_arg.v10 = nullptr;
  s_arg.v11 = nullptr;
  s_arg.v13[0] = (int)(uintptr_t)(&dword_213B814);
  s_arg.v12 = nullptr;
  s_arg.v9 = *(uint32_t *)(a1 + 4);
  v2 = strlen(s);
  g4_std_compat::string_assign((int)(uintptr_t)(s_arg.v13), s, v2);
  for ( i = tree.v17; i != &tree.v15; i = (int *)sub_1904890(i) )
  {
    if ( s_arg.v11 == s_arg.v12 )
    {
      g4_std::vector_string_86c307::M_insert_aux((int *)&s_arg.v10, s_arg.v11, (int)(uintptr_t)(i + 4));
    }
    else
    {
      v4 = nullptr;
      if ( s_arg.v11 != nullptr )
      {
        g4_std::string::construct_copy(s_arg.v11, i + 4);
        v4 = s_arg.v11;
      }
      s_arg.v11 = v4 + 4;
    }
  }
  sub_67E480(&s_arg.v9);
  g4_std::string::Destroy(s_arg.v13);
  v5 = s_arg.v11;
  v6 = s_arg.v10;
  if ( s_arg.v11 != s_arg.v10 )
  {
    do
    {
      v8 = v6;
      v6 += 4;
      g4_std::string::Destroy(v8);
    }
    while ( v5 != v6 );
    v6 = s_arg.v10;
  }
  if ( v6 != nullptr )
    opDelete(v6);
  return ((g4_std::Rb_tree_string_pair_string_const_e14ce2::M_erase(
           (int)(uintptr_t)(&tree.v14),
           tree.v16)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_675180  (binary VA: 0x675180)
// Original: sub_675180
// ----------------------------------------------------------------------------
void sub_675180(uint32_t *a1, unsigned int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  void *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  void *v10;

  v10 = (void *)a1[15];
  v8 = a1 + 14;
  v9 = a1 + 14;
  v2 = a1 + 14;
  if ( v10 != nullptr )
  {
    v3 = (uint32_t *)a1[15];
    while ( 1 )
    {
      while ( v3[4] < a2 )
      {
        v3 = (uint32_t *)v3[3];
        if ( v3 == nullptr )
          goto LABEL_7;
      }
      if ( v3[4] <= a2 )
        break;
      v2 = v3;
      v3 = (uint32_t *)v3[2];
      if ( v3 == nullptr )
      {
LABEL_7:
        v9 = v2;
        goto LABEL_8;
      }
    }
    v6 = (uint32_t *)v3[3];
    v7 = (uint32_t *)v3[2];
    v9 = v2;
    if ( v6 != nullptr )
    {
      do
      {
        while ( v6[4] > a2 )
        {
          v2 = v6;
          v6 = (uint32_t *)v6[2];
          if ( v6 == nullptr )
            goto LABEL_19;
        }
        v6 = (uint32_t *)v6[3];
      }
      while ( v6 != nullptr );
LABEL_19:
      v9 = v2;
    }
    v2 = v3;
    while ( v7 != nullptr )
    {
      while ( v7[4] >= a2 )
      {
        v2 = v7;
        v7 = (uint32_t *)v7[2];
        if ( v7 == nullptr )
          goto LABEL_8;
      }
      v7 = (uint32_t *)v7[3];
    }
  }
LABEL_8:
  if ( (uint32_t *)a1[16] == v2 && v8 == v9 )
  {
    g4_std::Rb_tree_PhysicsBreakablePartList_9a7b38::M_erase(
      a1 + 13,
      v10);
    a1[15] = 0;
    a1[16] = (uint32_t)(uintptr_t)(v8);
    a1[17] = (uint32_t)(uintptr_t)(v8);
    a1[18] = 0;
  }
  else if ( v2 != v9 )
  {
    while ( 1 )
    {
      v4 = (uint32_t *)sub_19048E0(v2);
      v5 = (void *)sub_1904AE0(v2, v8);
      opDelete(v5);
      --a1[18];
      if ( v9 == v4 )
        break;
      v2 = v4;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6752C0  (binary VA: 0x6752c0)
// Original: sub_6752C0
// ----------------------------------------------------------------------------
int sub_6752C0(int a1)
{
  return W3ePhysW1FlushStateManagerImpl(reinterpret_cast<PhysicsWorld *>(static_cast<uintptr_t>(a1)));
}

// ----------------------------------------------------------------------------
// Function: sub_675360  (binary VA: 0x675360)
// Original: sub_675360
// ----------------------------------------------------------------------------
void sub_675360(int a1)
{
  reinterpret_cast<PhysicsWorld *>(static_cast<uintptr_t>(a1))->PhysicsWorld::~PhysicsWorld();
}

// ----------------------------------------------------------------------------
// Function: sub_6755A0  (binary VA: 0x6755a0)
// Original: sub_6755A0
// ----------------------------------------------------------------------------
void sub_6755A0(void *a1)
{
  reinterpret_cast<PhysicsWorld *>(a1)->PhysicsWorld::~PhysicsWorld();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6755E0  (binary VA: 0x6755e0)
// Original: sub_6755E0
// ----------------------------------------------------------------------------
void sub_6755E0(uint32_t *a1, int a2)
{
  int *v2;
  uint32_t *v3;
  int v4;
  int v5;
  int *v6;
  uint32_t *v7;
  int v8;

  if ( a2 == 0 )
    return;
  v2 = (int *)a1[32];
  v3 = (uint32_t *)a1[31];
  v4 = ((char *)v2 - (char *)v3) >> 4;
  v5 = v2 - (int *)(v3);
  if ( v4 <= 0 )
  {
LABEL_14:
    if ( v5 != 2 )
    {
      if ( v5 != 3 )
      {
        if ( v5 != 1 )
        {
          v3 = (uint32_t *)a1[32];
          goto LABEL_18;
        }
LABEL_26:
        if ( a2 != *v3 )
          goto LABEL_27;
LABEL_18:
        if ( v2 != (int *)(uintptr_t)(v3) )
          return;
        goto LABEL_27;
      }
      if ( a2 == *v3 )
        goto LABEL_18;
      ++v3;
    }
    if ( a2 == *v3 )
      goto LABEL_18;
    ++v3;
    goto LABEL_26;
  }
  if ( a2 == *v3 )
    goto LABEL_18;
  if ( a2 == v3[1] )
  {
    ++v3;
    goto LABEL_18;
  }
  if ( a2 == v3[2] )
  {
    v3 += 2;
    goto LABEL_18;
  }
  if ( a2 == v3[3] )
  {
    v3 += 3;
    goto LABEL_18;
  }
  do
  {
    --v4;
    v7 = v3 + 4;
    v3 += 4;
    if ( v4 == 0 )
    {
      v5 = v2 - (int *)(v3);
      goto LABEL_14;
    }
    if ( a2 == *v7 )
      goto LABEL_18;
    v6 = (int *)(v3 + 1);
    if ( a2 == v7[1] )
      break;
    v6 = (int *)(v3 + 2);
    if ( a2 == v7[2] )
      break;
    v6 = (int *)(v3 + 3);
  }
  while ( a2 != v7[3] );
  if ( v2 == v6 )
  {
LABEL_27:
    if ( v2 == (int *)a1[33] )
    {
      g4_std::vector_PhysicsExplosion_cda1d1::M_insert_aux((int)(uintptr_t)(a1 + 31), v2, (int)(uintptr_t)(&a2));
    }
    else
    {
      v8 = 0;
      if ( v2 != nullptr )
      {
        *v2 = a2;
        v8 = a1[32];
      }
      a1[32] = v8 + 4;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6757B0  (binary VA: 0x6757b0)
// Original: sub_6757B0
// ----------------------------------------------------------------------------
void sub_6757B0(int a1)
{
  reinterpret_cast<PhysicsStreamer *>(static_cast<uintptr_t>(a1))->PhysicsStreamer::~PhysicsStreamer();
}

// ----------------------------------------------------------------------------
// Function: sub_6758F0  (binary VA: 0x6758f0)
// Original: sub_6758F0
// ----------------------------------------------------------------------------
void sub_6758F0(void *a1)
{
  reinterpret_cast<PhysicsStreamer *>(a1)->PhysicsStreamer::~PhysicsStreamer();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_678D70  (binary VA: 0x678d70)
// Original: sub_678D70
// ----------------------------------------------------------------------------
void sub_678D70(int a1)
{
  auto *const streamer = reinterpret_cast<PhysicsStreamer *>(static_cast<uintptr_t>(a1));
  const auto *const streamerBytes = reinterpret_cast<const uint8_t *>(streamer);

  if (streamer->m_array40 == nullptr)
    return;
  if (dword_20D5EB0 != 0 && *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(dword_20D5EB0) + 20u) != 4u)
    return;

  // Clear pending async streaming area list (g_pendingStreamAreas @ 0x20d5f14..0x20d5f1c).
  auto *const pendingStart = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dword_20D5F14));
  auto *const pendingEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dword_20D5F18));
  for (uint32_t *cur = pendingStart; cur != pendingEnd; ++cur)
  {
    g4_std::string::Destroy(cur);
  }
  dword_20D5F18 = dword_20D5F14;

  G4RbTreeRaw activeCells{};
  W3ePhysW1InitIntSet(activeCells);

  // 1. Collect grid cells occupied by active non-fixed bodies with collision enabled.
  auto *const physWorld = static_cast<PhysicsWorld *>(streamer->m_world);
  auto **const bodiesBegin = static_cast<void **>(physWorld->m_bodies.m_start);
  auto **const bodiesEnd = static_cast<void **>(physWorld->m_bodies.m_finish);

  const float cellX = *reinterpret_cast<const float *>(streamerBytes + 40);
  const float cellY = *reinterpret_cast<const float *>(streamerBytes + 44);
  const float cellZ = *reinterpret_cast<const float *>(streamerBytes + 48);
  const float originX = *reinterpret_cast<const float *>(streamerBytes + 52);
  const float originY = *reinterpret_cast<const float *>(streamerBytes + 56);
  const float originZ = *reinterpret_cast<const float *>(streamerBytes + 60);
  const int32_t dimX = *reinterpret_cast<const int32_t *>(streamerBytes + 72);
  const int32_t dimY = *reinterpret_cast<const int32_t *>(streamerBytes + 76);
  const int32_t maxX = *reinterpret_cast<const int32_t *>(streamerBytes + 84);
  const int32_t maxY = *reinterpret_cast<const int32_t *>(streamerBytes + 88);
  const int32_t maxZ = *reinterpret_cast<const int32_t *>(streamerBytes + 92);

  for (void **it = bodiesBegin; it != bodiesEnd; ++it)
  {
    void *const body = *it;
    if (body == nullptr || G4_VCALL<bool>(body, 232) || !G4_VCALL<bool>(body, 56))
      continue;

    G4Vec3f pos{};
    VCallSret(&pos, body, 140); // PhysicsBody::getPosition (+0x8c, sret)
    int32_t ix = static_cast<int32_t>((pos.x - originX) / cellX);
    if (ix > maxX) ix = maxX;
    if (ix < 0) ix = 0;
    int32_t iy = static_cast<int32_t>((pos.y - originY) / cellY);
    if (iy > maxY) iy = maxY;
    if (iy < 0) iy = 0;
    int32_t iz = static_cast<int32_t>((pos.z - originZ) / cellZ);
    if (iz > maxZ) iz = maxZ;
    if (iz < 0) iz = 0;

    W3ePhysW1IntSetInsert(activeCells, ix + dimX * (iy + dimY * iz));
  }

  // 2. Collect grid cells covered by transient streaming AABBs (m_vec78, 24-byte entries).
  const auto *boxCur = static_cast<const float *>(streamer->m_vec78.m_start);
  const auto *const boxEnd = static_cast<const float *>(streamer->m_vec78.m_finish);
  for (; boxCur != boxEnd; boxCur += 6)
  {
    W3ePhysW1AddBoxCellsToSet(streamerBytes, boxCur, boxCur + 3, activeCells);
  }

  // 3. Collect grid cells covered by persistent streaming AABBs (m_intMap84).
  void *const intMapEnd = reinterpret_cast<void *>(&streamer->m_intMap84.m_headerColor);
  for (void *node = streamer->m_intMap84.m_left;
       node != intMapEnd;
       node = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_1904890(static_cast<int>(reinterpret_cast<uintptr_t>(node))))))
  {
    const auto *const nodeFloats = static_cast<const float *>(node);
    W3ePhysW1AddBoxCellsToSet(streamerBytes, nodeFloats + 5, nodeFloats + 8, activeCells);
  }

  // 4. Expand active cells into keepAreaIds (m_array44) and loadAreaIds (m_array40).
  G4RbTreeRaw keepAreaIds{};
  G4RbTreeRaw loadAreaIds{};
  W3ePhysW1InitIntSet(keepAreaIds);
  W3ePhysW1InitIntSet(loadAreaIds);

  const auto *const keepCells = reinterpret_cast<const G4VectorRaw *>(streamer->m_array44);
  const auto *const loadCells = reinterpret_cast<const G4VectorRaw *>(streamer->m_array40);
  void *const activeEnd = reinterpret_cast<void *>(&activeCells.m_headerColor);

  for (void *node = activeCells.m_left;
       node != activeEnd;
       node = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_19048E0(static_cast<int>(reinterpret_cast<uintptr_t>(node))))))
  {
    const int32_t cellId = static_cast<const W3ePhysW1IntSetNode *>(node)->key;

    const auto *const keepBegin = static_cast<const int32_t *>(keepCells[cellId].m_start);
    const auto *const keepEnd = static_cast<const int32_t *>(keepCells[cellId].m_finish);
    for (const int32_t *it = keepBegin; it != keepEnd; ++it)
    {
      W3ePhysW1IntSetInsert(keepAreaIds, *it);
    }

    const auto *const loadBegin = static_cast<const int32_t *>(loadCells[cellId].m_start);
    const auto *const loadEnd = static_cast<const int32_t *>(loadCells[cellId].m_finish);
    for (const int32_t *it = loadBegin; it != loadEnd; ++it)
    {
      W3ePhysW1IntSetInsert(loadAreaIds, *it);
    }
  }

  // 5. Unload previously loaded areas no longer present in keepAreaIds.
  auto *const areaNames = static_cast<G4CowStringRaw *>(streamer->m_stringVec08.m_start);
  auto *const areaBoxes = static_cast<uint8_t *>(streamer->m_vec14.m_start);
  void *const listenersEnd = reinterpret_cast<void *>(&streamer->m_listenerMap60.m_headerColor);

  struct LoadedAreaListNode {
    LoadedAreaListNode *next;
    LoadedAreaListNode *prev;
    int32_t areaId;
  };
  auto *const listSentinel = reinterpret_cast<LoadedAreaListNode *>(&streamer->m_list20);
  auto *listCur = listSentinel->next;
  while (listCur != listSentinel)
  {
    const int32_t areaId = listCur->areaId;
    const auto *const keepHeader = reinterpret_cast<const W3ePhysW1IntSetNode *>(&keepAreaIds.m_headerColor);
    const auto *search = static_cast<const W3ePhysW1IntSetNode *>(keepAreaIds.m_parent);
    const auto *lb = keepHeader;
    while (search != nullptr)
    {
      if (search->key >= areaId)
      {
        lb = search;
        search = search->left;
      }
      else
      {
        search = search->right;
      }
    }

    if (lb == keepHeader || lb->key > areaId)
    {
      G4CowStringRaw unloadName{};
      g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&unloadName), areaNames[areaId].m_data);
      physWorld->UnloadArea(*reinterpret_cast<const G4CowStringSlot *>(&unloadName));
      g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&unloadName));

      G4CowStringRaw eventName{};
      g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&eventName), areaNames[areaId].m_data);
      struct StreamEventInfo {
        void *namePtr;
        void *boxPtr;
      } evInfo = { &eventName, areaBoxes + 24 * areaId };

      for (void *lNode = streamer->m_listenerMap60.m_left;
           lNode != listenersEnd;
           lNode = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_19048E0(static_cast<int>(reinterpret_cast<uintptr_t>(lNode))))))
      {
        void *const listener = *reinterpret_cast<void **>(static_cast<uint8_t *>(lNode) + 16);
        if (listener != nullptr)
        {
          G4_VCALL<void>(listener, 12, &evInfo); // OnAreaUnloaded
        }
      }
      g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&eventName));

      auto *const nextNode = listCur->next;
      sub_1901940(listCur);
      opDelete(listCur);
      listCur = nextNode;
    }
    else
    {
      listCur = listCur->next;
    }
  }

  // 6. Queue newly required areas from loadAreaIds that are not yet in m_list20.
  void *const loadEnd = reinterpret_cast<void *>(&loadAreaIds.m_headerColor);
  for (void *node = loadAreaIds.m_left;
       node != loadEnd;
       node = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_19048E0(static_cast<int>(reinterpret_cast<uintptr_t>(node))))))
  {
    const int32_t areaId = static_cast<const W3ePhysW1IntSetNode *>(node)->key;
    bool alreadyLoaded = false;
    for (auto *scan = listSentinel->next; scan != listSentinel; scan = scan->next)
    {
      if (scan->areaId == areaId)
      {
        alreadyLoaded = true;
        break;
      }
    }
    if (alreadyLoaded)
      continue;

    auto *const newListNode = reinterpret_cast<LoadedAreaListNode *>(static_cast<uintptr_t>(opNew(sizeof(LoadedAreaListNode))));
    newListNode->areaId = areaId;
    sub_1901920(newListNode, listSentinel);

    dword_20D5F10 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(physWorld));
    G4CowStringRaw *const nameSlot = &areaNames[areaId];
    if (dword_20D5F18 == dword_20D5F1C)
    {
      g4_std::vector_string_86c307::M_insert_aux(
          reinterpret_cast<int *>(&dword_20D5F14),
          reinterpret_cast<char *>(static_cast<uintptr_t>(dword_20D5F18)),
          static_cast<int>(reinterpret_cast<uintptr_t>(nameSlot)));
    }
    else
    {
      if (dword_20D5F18 != 0)
      {
        g4w3e_stdString_copyConstruct(reinterpret_cast<void *>(static_cast<uintptr_t>(dword_20D5F18)), nameSlot);
      }
      dword_20D5F18 += 4u;
    }

    struct StreamEventInfo {
      void *namePtr;
      void *boxPtr;
    } evInfo = { nameSlot, areaBoxes + 24 * areaId };
    for (void *lNode = streamer->m_listenerMap60.m_left;
         lNode != listenersEnd;
         lNode = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_19048E0(static_cast<int>(reinterpret_cast<uintptr_t>(lNode))))))
    {
      void *const listener = *reinterpret_cast<void **>(static_cast<uint8_t *>(lNode) + 16);
      if (listener != nullptr)
      {
        G4_VCALL<void>(listener, 8, &evInfo); // OnAreaLoaded
      }
    }
  }

  // 7. Dispatch background streaming task if any new areas were queued.
  const uint32_t pendingCount = (dword_20D5F18 - dword_20D5F14) >> 2;
  if (pendingCount != 0)
  {
    auto *const task = static_cast<uint32_t *>(g4w3e_glf_Task_opNew(0x24u));
    task[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206E678));
    task[3] = 0;
    reinterpret_cast<uint8_t *>(task)[16] = 0;
    task[5] = 0;
    reinterpret_cast<uint8_t *>(task)[24] = 0;
    task[7] = 0;
    task[8] = 0;

    auto *const runnable = static_cast<uint32_t *>(g4w3e_glf_allocEphemeral(24u));
    if (runnable != nullptr)
    {
      runnable[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204E078));
      runnable[1] = dword_20D5F10;
      runnable[2] = 0;
      runnable[3] = 0;
      runnable[4] = 0;

      auto *const srcBegin = reinterpret_cast<G4CowStringRaw *>(static_cast<uintptr_t>(dword_20D5F14));
      auto *const srcEnd = reinterpret_cast<G4CowStringRaw *>(static_cast<uintptr_t>(dword_20D5F18));
      const uint32_t count = static_cast<uint32_t>(srcEnd - srcBegin);
      G4CowStringRaw *dstBuf = nullptr;
      if (count != 0)
      {
        if (count > 0x3FFFFFFFu)
          sub_18FFEE0();
        dstBuf = reinterpret_cast<G4CowStringRaw *>(static_cast<uintptr_t>(opNew(4u * count)));
      }
      runnable[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dstBuf));
      runnable[4] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dstBuf + count));

      G4CowStringRaw *dstCur = dstBuf;
      for (G4CowStringRaw *srcCur = srcBegin; srcCur != srcEnd; ++srcCur, ++dstCur)
      {
        if (dstCur != nullptr)
        {
          g4w3e_stdString_copyConstruct(dstCur, srcCur);
        }
      }
      runnable[3] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dstCur));
      g4w3e_stdString_copyConstruct(&runnable[5], &dword_20D5F20);
    }

    task[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204E090));
    task[7] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(runnable));
    if (task != reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dword_20D5EB0)))
    {
      if (dword_20D5EB0 != 0)
      {
        G4_VCALL<void>(reinterpret_cast<void *>(static_cast<uintptr_t>(dword_20D5EB0)), 4);
      }
      dword_20D5EB0 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(task));
    }

    task[8] = g4w3e_glf_GrabGroup();
    if (dword_20D5400 == 0)
    {
      while (__sync_val_compare_and_swap(reinterpret_cast<volatile int32_t *>(&dword_20D5410), 0, 1) != 0)
      {
        g4w3e_glf_Thread_Sleep(1u);
      }
      if (dword_20D5400 == 0)
      {
        void *const mgr = reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(0xE8u)));
        g4w3e_glf_TaskManager_Construct(mgr);
        __sync_synchronize();
        dword_20D5400 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mgr));
      }
      dword_20D5410 = 0;
    }

    auto *const taskMgrBytes = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D5400));
    if (taskMgrBytes[228] != 0)
    {
      g4w3e_glf_Task_Start(task);
      if (reinterpret_cast<const uint8_t *>(task)[24] != 0)
      {
        G4_VCALL<void>(task, 4);
      }
    }
    else
    {
      void *const mgr = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_5FD630()));
      g4w3e_glf_TaskManager_Push(mgr, task, true);
    }
  }

  streamer->m_vec78.m_finish = streamer->m_vec78.m_start;
  g4_std::Rb_tree_int_int_Identity_int_les_d8cc59::M_erase(&loadAreaIds, static_cast<uint32_t *>(loadAreaIds.m_parent));
  g4_std::Rb_tree_int_int_Identity_int_les_d8cc59::M_erase(&keepAreaIds, static_cast<uint32_t *>(keepAreaIds.m_parent));
  g4_std::Rb_tree_int_int_Identity_int_les_d8cc59::M_erase(&activeCells, static_cast<uint32_t *>(activeCells.m_parent));
}

// ----------------------------------------------------------------------------
// Function: sub_679FC0  (binary VA: 0x679fc0)
// Original: PhysicsWorld::Update
// ----------------------------------------------------------------------------
void sub_679FC0(int *a1, int a2, char a3)
{
  auto *self = reinterpret_cast<PhysicsWorld *>(a1);
  (void)a2;

  if (a3 != 0)
  {
    G4VectorRaw inactiveExplosions{nullptr, nullptr, nullptr};
    auto **expIt = static_cast<PhysicsExplosion **>(self->m_explosions.m_start);
    while (expIt != static_cast<PhysicsExplosion **>(self->m_explosions.m_finish))
    {
      PhysicsExplosion *explosion = *expIt;
      if (explosion->m_activeFlag20 && !explosion->IsActive())
      {
        auto **finish = static_cast<PhysicsExplosion **>(inactiveExplosions.m_finish);
        if (finish == static_cast<PhysicsExplosion **>(inactiveExplosions.m_endOfStorage))
        {
          g4_std::vector_PhysicsExplosion_cda1d1::M_insert_aux(
              static_cast<int>(reinterpret_cast<uintptr_t>(&inactiveExplosions)),
              reinterpret_cast<char *>(finish),
              reinterpret_cast<int *>(expIt));
        }
        else
        {
          if (finish != nullptr)
            *finish = explosion;
          inactiveExplosions.m_finish = finish + 1;
        }
      }
      ++expIt;
    }

    auto **delBegin = static_cast<PhysicsExplosion **>(inactiveExplosions.m_start);
    auto **delEnd = static_cast<PhysicsExplosion **>(inactiveExplosions.m_finish);
    for (auto **it = delBegin; it != delEnd; ++it)
    {
      if (*it != nullptr)
        delete *it;
      *it = nullptr;
    }

    ++self->m_frameCount;
    if (delBegin != nullptr)
      opDelete(static_cast<void *>(delBegin));
  }
  sub_678D70(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_streamer)));
}

// ----------------------------------------------------------------------------
// Function: sub_67A670  (binary VA: 0x67a670)
// Original: sub_67A670
// ----------------------------------------------------------------------------
int sub_67A670(int a1, int a2)
{
  auto *const dst = reinterpret_cast<PhysicsVehicleBodyCInfo *>(static_cast<uintptr_t>(a1));
  const auto *const src = reinterpret_cast<const PhysicsVehicleBodyCInfo *>(static_cast<uintptr_t>(a2));
  auto *const dstBytes = reinterpret_cast<uint8_t *>(dst);
  const auto *const srcBytes = reinterpret_cast<const uint8_t *>(src);

  *reinterpret_cast<void **>(dstBytes) = &off_204A1F0;
  dst->m_userData = src->m_userData;
  g4w3e_stdString_copyConstruct(&dst->m_name08, &src->m_name08);
  g4w3e_stdString_copyConstruct(&dst->m_name0C, &src->m_name0C);

  const auto *const srcBoxesBegin = static_cast<const PhysicsBox *>(src->m_boxes.m_start);
  const auto *const srcBoxesEnd = static_cast<const PhysicsBox *>(src->m_boxes.m_finish);
  const size_t boxCount = static_cast<size_t>(srcBoxesEnd - srcBoxesBegin);
  dst->m_boxes = { nullptr, nullptr, nullptr };
  uint32_t *boxesBuf = nullptr;
  if (boxCount != 0)
  {
    if (boxCount > 0x234F72Cu)
      sub_18FFEE0();
    boxesBuf = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(boxCount * sizeof(PhysicsBox))));
  }
  dst->m_boxes.m_start = boxesBuf;
  dst->m_boxes.m_finish = boxesBuf;
  dst->m_boxes.m_endOfStorage = reinterpret_cast<uint8_t *>(boxesBuf) + boxCount * sizeof(PhysicsBox);
  dst->m_boxes.m_finish = g4_std::uninitialized_copy_false_id_253916::uninit_copy_gnu_cxx_normal_iterator_498231(
      reinterpret_cast<uint32_t *>(const_cast<PhysicsBox *>(srcBoxesBegin)),
      reinterpret_cast<uint32_t *>(const_cast<PhysicsBox *>(srcBoxesEnd)),
      boxesBuf);

  // Copy remaining PhysicsBodyCInfo fields (+0x1c..+0x93) and PhysicsVehicleBodyCInfo fields (+0x94..+0x7bf).
  std::memcpy(dstBytes + 0x1c, srcBytes + 0x1c, 0x94u - 0x1cu);
  *reinterpret_cast<void **>(dstBytes) = &off_204E030;
  std::memcpy(dstBytes + 0x94, srcBytes + 0x94, 1268u - 0x94u);
  sub_67DE70(a1 + 1268, a2 + 1268);
  std::memcpy(dstBytes + 1908, srcBytes + 1908, 76u);
  return *reinterpret_cast<const int *>(srcBytes + 1980);
}

// ----------------------------------------------------------------------------
// Function: sub_67ABF0  (binary VA: 0x67abf0)
// Original: sub_67ABF0
// ----------------------------------------------------------------------------
int sub_67ABF0(uint32_t *a1, int a2)
{
  return sub_67AC00((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_67AC00  (binary VA: 0x67ac00)
// Original: sub_67AC00
// ----------------------------------------------------------------------------
int sub_67AC00(uint32_t *a1, uint32_t *a2)
{
  int *v2;
  int i;
  int *v4;
  int v5;
  uint32_t *v6;
  uint32_t *v7;
  void *v8;
  uint8_t v10;
  struct alignas(16) Sub67AC00Buf {
    void **v11;
    uint32_t pad0;
    int v12;
    uint32_t v13[509];
    int v14;
    int v15[32];
    uint32_t v16[35];
    int (**v17)(int);
    uint32_t v17_tail[8];
  } s;

  sub_67A670((int)(uintptr_t)(&s.v11), (int)(uintptr_t)(a2));
  s.v11 = (void **)(&off_204E020);
  s.v13[493] = a2[496];
  s.v13[494] = a2[497];
  s.v13[495] = a2[498];
  s.v13[496] = a2[499];
  s.v13[497] = a2[500];
  s.v13[498] = a2[501];
  s.v13[499] = a2[502];
  s.v13[500] = a2[503];
  s.v13[501] = a2[504];
  s.v13[502] = a2[505];
  s.v13[503] = a2[506];
  s.v13[504] = a2[507];
  s.v13[505] = a2[508];
  s.v13[506] = a2[509];
  s.v13[507] = a2[510];
  s.v13[508] = a2[511];
  s.v14 = a2[512];
  v2 = s.v15;
  do
  {
    *v2 = 1065353216;
    *((uint8_t *)v2 + 4) = 0;
    v2 += 2;
  }
  while ( v2 != (int *)(uintptr_t)(s.v16) );
  for ( i = 0; i != 16; ++i )
  {
    v4 = &s.v14 + 2 * i;
    v5 = (int)(uintptr_t)(&a2[2 * i + 512]);
    v4[1] = *(uint32_t *)(v5 + 4);
    *((uint8_t *)v4 + 8) = *(uint8_t *)(v5 + 8);
  }
  sub_6C4180(s.v16, a2 + 545);
  sub_6C42A0(&s.v17, a2 + 580);
  a1[16] = (uint32_t)(uintptr_t)(a2 + 580);
  a1[15] = (uint32_t)(uintptr_t)(a2 + 545);
  v10 = sub_683390((char *)a1 + *(uint32_t *)(*a1 - 12), a2);
  v6 = (uint32_t *)s.v13[2];
  v7 = (uint32_t *)s.v13[1];
  s.v17 = (int (**)(int))(uintptr_t)(&off_2055870);
  s.v16[0] = (uint32_t)(uintptr_t)(&off_2055870);
  s.v11 = (void **)(&off_204A1F0);
  if ( s.v13[2] != s.v13[1] )
  {
    do
    {
      v8 = (void *)v7[12];
      *v7 = (uint32_t)(uintptr_t)(&off_204A200);
      if ( v8 != nullptr )
        opDelete(v8);
      v7 += 29;
    }
    while ( v6 != v7 );
    v7 = (uint32_t *)s.v13[1];
  }
  if ( v7 != nullptr )
    opDelete(v7);
  g4_std::string::Destroy(s.v13);
  g4_std::string::Destroy(&s.v12);
  return v10;
}

// ----------------------------------------------------------------------------
// Function: sub_67AE60  (binary VA: 0x67ae60)
// Original: sub_67AE60
// ----------------------------------------------------------------------------
int sub_67AE60(uint32_t *a1, int a2)
{
  return sub_67AE70((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_67AE70  (binary VA: 0x67ae70)
// Original: sub_67AE70
// ----------------------------------------------------------------------------
int sub_67AE70(uint32_t *a1, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  uint8_t *v2;
  int i;
  uint8_t *v4;
  int v5;
  uint32_t *v6;
  uint32_t *v7;
  void *v8;
  uint8_t v10;
  struct alignas(16) Sub67AE70Buf {
    void **v11;
    uint32_t pad0;
    int v12;
    uint32_t v13[509];
    int v14;
    uint8_t v15[132];
    int (**v16)(int);
    uint32_t v16_tail[35];
    int (**v17)(int);
    uint32_t v17_tail[8];
  } s;

  sub_67A670((int)(uintptr_t)(&s.v11), a2);
  s.v11 = (void **)(&off_204E040);
  s.v13[493] = *(uint32_t *)(a2 + 1984);
  s.v13[494] = *(uint32_t *)(a2 + 1988);
  s.v13[495] = *(uint32_t *)(a2 + 1992);
  s.v13[496] = *(uint32_t *)(a2 + 1996);
  s.v13[497] = *(uint32_t *)(a2 + 2000);
  s.v13[498] = *(uint32_t *)(a2 + 2004);
  s.v13[499] = *(uint32_t *)(a2 + 2008);
  s.v13[500] = *(uint32_t *)(a2 + 2012);
  s.v13[501] = *(uint32_t *)(a2 + 2016);
  s.v13[502] = *(uint32_t *)(a2 + 2020);
  s.v13[503] = *(uint32_t *)(a2 + 2024);
  s.v13[504] = *(uint32_t *)(a2 + 2028);
  s.v13[505] = *(uint32_t *)(a2 + 2032);
  s.v13[506] = *(uint32_t *)(a2 + 2036);
  s.v13[507] = *(uint32_t *)(a2 + 2040);
  s.v13[508] = *(uint32_t *)(a2 + 2044);
  s.v14 = *(uint32_t *)(a2 + 2048);
  v2 = s.v15;
  do
  {
    *(uint32_t *)v2 = 1065353216;
    v2[4] = 0;
    v2 += 8;
  }
  while ( v2 != &s.v15[128] );
  for ( i = 0; i != 16; ++i )
  {
    v4 = (uint8_t *)&s.v14 + 8 * i;
    v5 = a2 + 1984 + 8 * i + 64;
    *((uint32_t *)v4 + 1) = *(uint32_t *)(v5 + 4);
    v4[8] = *(uint8_t *)(v5 + 8);
  }
  s.v15[128] = *(uint8_t *)(a2 + 2180);
  sub_6C46F0(&s.v16, a2 + 2184);
  sub_6C47F0(&s.v17, a2 + 2328);
  a1[16] = a2 + 2328;
  a1[15] = a2 + 2184;
  v10 = sub_683390((char *)a1 + *(uint32_t *)(*a1 - 12), a2);
  v6 = (uint32_t *)s.v13[2];
  v7 = (uint32_t *)s.v13[1];
  s.v17 = (int (**)(int))(uintptr_t)(&off_2055870);
  s.v16 = (int (**)(int))(uintptr_t)(&off_2055870);
  s.v11 = (void **)(&off_204A1F0);
  if ( s.v13[2] != s.v13[1] )
  {
    do
    {
      v8 = (void *)v7[12];
      *v7 = (uint32_t)(uintptr_t)(&off_204A200);
      if ( v8 != nullptr )
        opDelete(v8);
      v7 += 29;
    }
    while ( v6 != v7 );
    v7 = (uint32_t *)s.v13[1];
  }
  if ( v7 != nullptr )
    opDelete(v7);
  g4_std::string::Destroy(s.v13);
  g4_std::string::Destroy(&s.v12);
  return v10;
}

// ----------------------------------------------------------------------------
// Function: sub_67B0D0  (binary VA: 0x67b0d0)
// Original: sub_67B0D0
// ----------------------------------------------------------------------------
int sub_67B0D0(uint32_t *a1, int a2)
{
  return sub_67B0E0((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_67B0E0  (binary VA: 0x67b0e0)
// Original: sub_67B0E0
// ----------------------------------------------------------------------------
int sub_67B0E0(uint32_t *a1, uint32_t *a2)
{
  double *v2;
  int i;
  int *v4;
  int v5;
  int v6;
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  int v12;
  int v13;
  int *v14;
  uint32_t *v15;
  int j;
  int v17;
  int v18;
  int v19;
  int v20;
  float v21; // xmm2_4
  float v22; // xmm3_4
  int v23;
  int v24;
  int v25;
  int k;
  int v27;
  int v28;
  void **v29;
  void **v30;
  double *v32;
  uint8_t v33;
  struct alignas(4) Slot64 {
    uint32_t w[2];
  };
  struct alignas(16) Sub67B0E0Buf {
    void **v34;
    uint32_t pad0;
    int v35;
    uint32_t v36[493];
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
    int v52;
    int v53;
    Slot64 v54[16];
    Slot64 v55[79];
    Slot64 v134;
    int (**v135)(int);
    uint32_t v135_tail[28];
    int (**v136)(int);
    uint32_t v136_tail[10];
    int (**v137)(int);
    uint32_t v137_tail[34];
    int (**v138)(int);
    uint32_t v138_tail[8];
    int v139;
  } s;

  sub_67A670((int)(uintptr_t)(&s.v34), (int)(uintptr_t)(a2));
  s.v34 = (void **)(&off_204E050);
  s.v37 = a2[496];
  s.v38 = a2[497];
  s.v39 = a2[498];
  s.v40 = a2[499];
  s.v41 = a2[500];
  s.v42 = a2[501];
  s.v43 = a2[502];
  s.v44 = a2[503];
  s.v45 = a2[504];
  s.v46 = a2[505];
  s.v47 = a2[506];
  s.v48 = a2[507];
  s.v49 = a2[508];
  s.v50 = a2[509];
  s.v51 = a2[510];
  s.v52 = a2[511];
  s.v53 = a2[512];
  v2 = (double *)s.v54;
  do
  {
    *(uint32_t *)v2 = 1065353216;
    *((uint8_t *)v2++ + 4) = 0;
  }
  while ( v2 != (double *)&s.v55[0] );
  for ( i = 0; i != 16; ++i )
  {
    v4 = &s.v53 + 2 * i;
    v5 = (int)(uintptr_t)(&a2[2 * i + 512]);
    v4[1] = *(uint32_t *)(v5 + 4);
    *((uint8_t *)v4 + 8) = *(uint8_t *)(v5 + 8);
  }
  _mm_storel_ps(&s.v55[3], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[4], g4_m128_from<__m128>(0LL));
  v6 = 0;
  _mm_storel_ps(&s.v55[5], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[6], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[0], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[1], g4_m128_from<__m128>(0LL));
  _mm_storeh_ps(&s.v55[7], G4_BITCAST<__m128>(xmmword_1C7C270));
  _mm_storel_ps(&s.v55[2], G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&s.v55[8], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[9], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[10], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[11], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[12], G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&s.v55[13], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[14], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[15], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[16], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[17], G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&s.v55[18], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[19], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[20], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[21], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[22], G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&s.v55[23], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[24], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[25], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[26], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[27], G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&s.v55[28], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[29], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[30], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[31], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[32], G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&s.v55[33], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[34], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[35], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[36], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[37], G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&s.v55[38], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[39], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[40], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[41], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[42], G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&s.v55[43], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[44], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[45], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[46], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[47], G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&s.v55[48], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[49], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[50], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[51], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[52], G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&s.v55[53], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[54], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[55], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[56], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[57], G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&s.v55[58], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[59], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[60], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[61], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[62], G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&s.v55[63], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[64], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[65], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[66], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[67], G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&s.v55[68], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[69], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[70], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[71], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[72], G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&s.v55[73], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[74], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[75], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[76], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v55[77], G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(&s.v55[78], g4_m128_from<__m128>(0LL));
  _mm_storel_ps(&s.v134, g4_m128_from<__m128>(0LL));
  do
  {
    v7 = 5 * v6++;
    v7 *= 8;
    v8 = (uint32_t *)((char *)&s.v54[15] + v7 + 4);
    v9 = (uint32_t *)((char *)a2 + v7 + 2180);
    v10 = v8 + 1;
    v8[9] = v9[8];
    v8[10] = v9[9];
    v8[4] = v9[3];
    v8[5] = v9[4];
    v8[6] = v9[5];
    v8[1] = *v9;
    v8[2] = v9[1];
    v8[3] = v9[2];
    v11 = v9[6];
    v12 = v9[7];
    v10[6] = v11;
    v10[7] = v12;
  }
  while ( v6 != 16 );
  sub_6EE860(&s.v135, a2 + 705);
  sub_6EE9A0(&s.v136, a2 + 734);
  sub_6C4180(&s.v137, a2 + 745);
  sub_6C42A0(&s.v138, a2 + 780);
  s.v139 = a2[789];
  v13 = sub_4EBBF0(0x7E8u, 1);
  sub_673DC0(v13, (int)(uintptr_t)(a1));
  a1[14] = v13;
  v14 = *(int **)(v13 + 4);
  if ( v14 == nullptr )
  {
    v14 = (int *)sub_4EBBF0(0xC4u, 1);
    sub_661BA0((int)(uintptr_t)(v14));
    *(uint32_t *)(v13 + 4) = (uint32_t)(uintptr_t)(v14);
  }
  *v14 = s.v37;
  v15 = *(uint32_t **)(v13 + 4);
  v15[1] = s.v38;
  v15[2] = s.v39;
  v15[3] = s.v40;
  v15[4] = s.v41;
  v15[5] = s.v42;
  v15[6] = s.v43;
  v15[7] = s.v44;
  v15[8] = s.v45;
  v15[9] = s.v46;
  v15[10] = s.v47;
  v15[11] = s.v48;
  v15[12] = s.v49;
  v15[13] = s.v50;
  v15[14] = s.v51;
  v15[15] = s.v52;
  v15[16] = s.v53;
  if ( s.v37 > 0 )
  {
    for ( j = 0; j < s.v37; ++j )
      *(float *)(*(uint32_t *)(v13 + 4) + 8 * j + 68) = *(float *)&s.v54[j] * 100.0;
  }
  v17 = a1[14];
  if ( *(uint32_t *)(v17 + 12) == 0 )
  {
    v32 = (double *)opNew(0x280u);
    sub_661F00(v32);
    *(uint32_t *)(v17 + 12) = (uint32_t)(uintptr_t)(v32);
  }
  v18 = 0;
  while ( 1 )
  {
    v23 = **(uint32_t **)(v17 + 4);
    if ( v23 == 0 )
      v23 = 16;
    if ( v18 >= v23 )
      break;
    v19 = 5 * v18++;
    v19 *= 8;
    v20 = *(uint32_t *)(v17 + 12) + v19;
    *(uint32_t *)(v20 + 32) = *(uint32_t *)((char *)&s.v55[4] + v19);
    *(uint32_t *)(v20 + 36) = *(uint32_t *)((char *)&s.v55[4] + v19 + 4);
    *(uint32_t *)(v20 + 12) = *(uint32_t *)((char *)&s.v55[1] + v19 + 4);
    *(uint32_t *)(v20 + 16) = *(uint32_t *)((char *)&s.v55[2] + v19);
    *(uint32_t *)(v20 + 20) = *(uint32_t *)((char *)&s.v55[2] + v19 + 4);
    v21 = *(float *)((char *)&s.v55[0] + v19 + 4) * 100.0;
    v22 = *(float *)((char *)&s.v55[0] + v19) * 100.0;
    *(float *)(v20 + 8) = *(float *)((char *)&s.v55[1] + v19) * 100.0;
    *(float *)(v20 + 4) = v21;
    *(float *)v20 = v22;
    *(float *)(v20 + 24) = *(float *)((char *)&s.v55[3] + v19) * 100.0;
    *(uint32_t *)(v20 + 28) = *(uint32_t *)((char *)&s.v55[3] + v19 + 4);
  }
  v24 = a1[14];
  v25 = **(uint32_t **)(v24 + 4);
  for ( k = 0; ; ++k )
  {
    v28 = 16;
    if ( v25 != 0 )
      v28 = v25;
    if ( k >= v28 )
      break;
    v27 = *(uint32_t *)(v24 + 12);
    if ( v27 != 0 )
    {
      *(uint32_t *)(v24 + 120 * k + 72) = *(uint32_t *)(v27 + 40 * k + 24);
      v25 = **(uint32_t **)(v24 + 4);
    }
  }
  *(uint32_t *)(a1[14] + 1936) = s.v36[492];
  a1[18] = (uint32_t)(uintptr_t)(a2 + 734);
  a1[17] = (uint32_t)(uintptr_t)(a2 + 705);
  a1[20] = (uint32_t)(uintptr_t)(a2 + 780);
  a1[19] = (uint32_t)(uintptr_t)(a2 + 745);
  a1[29] = s.v36[224];
  a1[30] = s.v36[226];
  a1[31] = s.v139;
  v33 = sub_683390((char *)a1 + *(uint32_t *)(*a1 - 12), a2);
  v29 = (void **)s.v36[2];
  v30 = (void **)s.v36[1];
  s.v138 = (int (**)(int))(uintptr_t)(&off_2055870);
  s.v137 = (int (**)(int))(uintptr_t)(&off_2055870);
  s.v136 = (int (**)(int))(uintptr_t)(&off_2055870);
  s.v135 = (int (**)(int))(uintptr_t)(&off_2055870);
  s.v34 = (void **)(&off_204A1F0);
  if ( s.v36[2] != s.v36[1] )
  {
    do
    {
      *v30 = &off_204A200;
      if ( v30[12] != nullptr )
        opDelete(v30[12]);
      v30 += 29;
    }
    while ( v29 != v30 );
    v30 = (void **)s.v36[1];
  }
  if ( v30 != nullptr )
    opDelete(v30);
  g4_std::string::Destroy(s.v36);
  g4_std::string::Destroy(&s.v35);
  return v33;
}

// ----------------------------------------------------------------------------
// Function: sub_67B940  (binary VA: 0x67b940)
// Original: sub_67B940
// ----------------------------------------------------------------------------
bool sub_67B940(uint32_t *a1)
{
  int v1;
  void *v2;
  unsigned int v3;
  int v4;
  bool v5;
  char *v6;
  char *v7;
  char *v8;
  int v9;
  char *v10;
  unsigned int v11;
  int v12;
  size_t v13;
  size_t v14;
  size_t v15;
  int v16;
  int v17;
  size_t v18;
  size_t v19;
  int v20;
  int v21;
  uint32_t *v22;
  size_t v23;
  size_t v24;
  int v25;
  int v26;
  size_t v27;
  size_t v28;
  int v29;
  int v30;
  int v31;
  int v33;
  int v34;
  int v35;
  size_t v36;
  size_t v37;
  int v38;
  int v39;
  int v40;
  size_t v41;
  size_t v42;
  size_t v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  size_t n;
  int v54;
  const void *v55;
  size_t v56;
  union { void *s2; char *v58; };
  int v59;
  int v60;
  int v61;
  uint32_t *v62;
  int v63;
  int v64;
  uint32_t *v65;
  alignas(16) int v66[3];
  int v67;
  uint8_t v68[5];
  union {
    alignas(8) uint8_t _g4_raw[8];
    void *_m0;
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u0;
  void *&s1 = _g4_u0._m0;
  int &v70 = _g4_u0._s1._m;

  v1 = dword_20D9BE0;
  a1[8] = 0;
  v63 = v1;
  v65 = a1 + 1;
  g4_std::Rb_tree_string_pair_string_const_6e8774::M_erase(
    a1 + 1,
    (uint32_t *)a1[3]);
  v62 = a1 + 2;
  v2 = (void *)a1[7];
  a1[4] = (uint32_t)(uintptr_t)(a1 + 2);
  a1[3] = 0;
  a1[5] = (uint32_t)(uintptr_t)(a1 + 2);
  a1[6] = 0;
  if ( v2 != nullptr )
    opDelete(v2);
  a1[7] = 0;
  if ( v63 > 0 )
  {
    v60 = 0;
    v3 = 0;
    while ( 1 )
    {
      v61 = *(uint32_t *)(dword_20D9BD0 + 76 * v60 + 8);
      v4 = a1[8];
      if ( v4 < v61 )
        v4 = *(uint32_t *)(dword_20D9BD0 + 76 * v60 + 8);
      v5 = v3 < dword_20D9BE0;
      a1[8] = v4;
      v6 = (char *)&unk_1B15112;
      if ( v5 )
      {
        switch ( v3 )
        {
          case 0u:
            v6 = "Concrete";
            break;
          case 1u:
            v6 = "floor_ring";
            break;
          case 2u:
            v6 = "tile";
            break;
          case 3u:
            v6 = "Asphalt";
            break;
          case 4u:
            v6 = "Road";
            break;
          case 5u:
            v6 = "Sand";
            break;
          case 6u:
            v6 = "dirt";
            break;
          case 7u:
            v6 = "gravel";
            break;
          case 8u:
            v6 = "Carpet";
            break;
          case 9u:
            v6 = "Grass";
            break;
          case 0xAu:
            v6 = "Glass";
            break;
          case 0xBu:
            v6 = "Rock";
            break;
          case 0xCu:
            v6 = "Cliff";
            break;
          case 0xDu:
            v6 = "Wood";
            break;
          default:
            v6 = nullptr;
            break;
        }
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v68[1]), v6, (int)(uintptr_t)(v68));
      v7 = *(char **)&v68[1];
      if ( *(int *)(*(uint32_t *)&v68[1] - 4) < 0
        || (sub_19397C0(&v68[1]), v7 = *(char **)&v68[1], *(int *)(*(uint32_t *)&v68[1] - 4) < 0) )
      {
        v8 = v7;
        v9 = (int)(uintptr_t)(&v7[*((uint32_t *)v7 - 3)]);
      }
      else
      {
        sub_19397C0(&v68[1]);
        v8 = *(char **)&v68[1];
        v9 = *(uint32_t *)&v68[1] + *(uint32_t *)(*(uint32_t *)&v68[1] - 12);
        if ( *(int *)(*(uint32_t *)&v68[1] - 4) >= 0 )
        {
          sub_19397C0(&v68[1]);
          v8 = *(char **)&v68[1];
        }
      }
      if ( (char *)v9 != v8 )
      {
        v10 = v7;
        do
        {
          v11 = *v8;
          if ( v11 <= 0xFF )
            LOWORD(v11) = *(uint16_t *)(tolower_tab_ + 2 * v11 + 2);
          ++v8;
          *v10++ = v11;
        }
        while ( v8 != (char *)v9 );
      }
      v12 = a1[3];
      if ( v12 == 0 )
        break;
      s2 = *(void **)&v68[1];
      v59 = (int)(uintptr_t)(a1 + 2);
      v13 = *(uint32_t *)(*(uint32_t *)&v68[1] - 12);
      do
      {
        while ( 1 )
        {
          v14 = v13;
          v15 = *(uint32_t *)(*(uint32_t *)(v12 + 16) - 12);
          if ( v15 <= v13 )
            v14 = *(uint32_t *)(*(uint32_t *)(v12 + 16) - 12);
          v16 = v15 - v13;
          v17 = memcmp(*(const void **)(v12 + 16), s2, v14);
          if ( v17 == 0 )
            v17 = v16;
          if ( v17 < 0 )
            break;
          v59 = v12;
          v12 = *(uint32_t *)(v12 + 8);
          if ( v12 == 0 )
            goto LABEL_29;
        }
        v12 = *(uint32_t *)(v12 + 12);
      }
      while ( v12 != 0 );
LABEL_29:
      v64 = v59;
      if ( v62 == (uint32_t *)v59 )
        break;
      v18 = v13;
      v19 = *(uint32_t *)(*(uint32_t *)(v59 + 16) - 12);
      if ( v19 <= v13 )
        v18 = *(uint32_t *)(*(uint32_t *)(v59 + 16) - 12);
      v20 = v13 - v19;
      v21 = memcmp(s2, *(const void **)(v59 + 16), v18);
      if ( v21 == 0 )
        v21 = v20;
      if ( v21 >= 0 )
        goto LABEL_52;
      g4_std::string::construct_copy(&s1, &v68[1]);
      v70 = 0;
      v22 = *(uint32_t **)(v59 + 16);
      v23 = *((uint32_t *)s1 - 3);
      v24 = v23;
      v56 = *(v22 - 3);
      v55 = s1;
      if ( v56 <= v23 )
        v24 = *(v22 - 3);
      v25 = memcmp(s1, *(const void **)(v59 + 16), v24);
      if ( v25 == 0 )
        v25 = v23 - v56;
      if ( v25 >= 0 )
      {
        v33 = memcmp(v22, v55, v24);
        if ( v33 == 0 )
          v33 = v56 - v23;
        if ( v33 >= 0 )
          goto LABEL_51;
        v34 = v59;
        if ( a1[5] == v59 )
        {
LABEL_109:
          v54 = v34;
          n = 0;
          goto LABEL_110;
        }
        v35 = sub_19048E0(v59);
        v36 = v23;
        v37 = *(uint32_t *)(*(uint32_t *)(v35 + 16) - 12);
        if ( v37 <= v23 )
          v36 = *(uint32_t *)(*(uint32_t *)(v35 + 16) - 12);
        v38 = v23 - v37;
        v39 = memcmp(v55, *(const void **)(v35 + 16), v36);
        if ( v39 == 0 )
          v39 = v38;
        if ( v39 >= 0 )
          goto LABEL_75;
        v34 = v59;
        if ( *(uint32_t *)(v59 + 12) == 0 )
          goto LABEL_109;
        v59 = opNew(0x18u);
        if ( v59 != -16 )
        {
          g4_std::string::construct_copy(v59 + 16, &s1);
          *(uint32_t *)(v59 + 20) = v70;
        }
        sub_1904970(1, v59, v35, v62);
      }
      else
      {
        if ( a1[4] == v59 )
        {
          v54 = v59;
          n = v59;
LABEL_110:
          g4_std::Rb_tree_string_pair_string_const_6e8774::M_insert(
            &v67,
            (int)(uintptr_t)(v65),
            n,
            v54,
            (int)(uintptr_t)(&s1));
LABEL_108:
          v59 = v67;
          goto LABEL_51;
        }
        v26 = sub_1904940(v59);
        v27 = v23;
        v28 = *(uint32_t *)(*(uint32_t *)(v26 + 16) - 12);
        if ( v28 <= v23 )
          v27 = *(uint32_t *)(*(uint32_t *)(v26 + 16) - 12);
        v29 = v28 - v23;
        v30 = memcmp(*(const void **)(v26 + 16), v55, v27);
        if ( v30 == 0 )
          v30 = v29;
        if ( v30 >= 0 )
          goto LABEL_75;
        if ( *(uint32_t *)(v26 + 12) == 0 )
        {
          g4_std::Rb_tree_string_pair_string_const_6e8774::M_insert(
            &v67,
            (int)(uintptr_t)(v65),
            0,
            v26,
            (int)(uintptr_t)(&s1));
          goto LABEL_108;
        }
        v59 = opNew(0x18u);
        if ( v59 != -16 )
        {
          g4_std::string::construct_copy(v59 + 16, &s1);
          *(uint32_t *)(v59 + 20) = v70;
        }
        sub_1904970(1, v59, v64, v62);
      }
      ++a1[6];
LABEL_51:
      g4_std::string::Destroy(&s1);
LABEL_52:
      *(uint32_t *)(v59 + 20) = v61;
      g4_std::string::Destroy(&v68[1]);
      v3 = ++v60;
      if ( v63 == v60 )
        goto LABEL_53;
    }
    g4_std::string::construct_copy(&s1, &v68[1]);
    v70 = 0;
    if ( a1[6] != 0 )
    {
      v40 = a1[5];
      v41 = *((uint32_t *)s1 - 3);
      v42 = *(uint32_t *)(*(uint32_t *)(v40 + 16) - 12);
      v43 = v42;
      if ( v41 <= v42 )
        v43 = *((uint32_t *)s1 - 3);
      v44 = v42 - v41;
      v45 = memcmp(*(const void **)(v40 + 16), s1, v43);
      if ( v45 == 0 )
        v45 = v44;
      if ( v45 < 0 )
      {
        LOBYTE(v52) = 1;
        if ( v62 != (uint32_t *)v40 )
          v52 = g4_std::string::compare_str(&s1, v40 + 16) >> 31;
        v59 = opNew(0x18u);
        if ( v59 != -16 )
        {
          g4_std::string::construct_copy(v59 + 16, &s1);
          *(uint32_t *)(v59 + 20) = v70;
        }
        sub_1904970(v52, v59, v40, v62);
        ++a1[6];
        goto LABEL_51;
      }
    }
LABEL_75:
    g4_std::Rb_tree_string_pair_string_const_6e8774::M_insert_unique(
      (int)(uintptr_t)(v66),
      v65,
      (int)(uintptr_t)(&s1));
    v59 = v66[0];
    goto LABEL_51;
  }
LABEL_53:
  v31 = a1[8];
  if ( v31 != 0 )
  {
    v46 = sub_4EBC30(4 * v31 + 4, 1);
    v47 = a1[8];
    a1[7] = v46;
    if ( v47 >= 0 )
    {
      v48 = 0;
      while ( 1 )
      {
        *(uint32_t *)(v46 + 4 * v48++) = -998639206;
        v47 = a1[8];
        if ( v47 < v48 )
          break;
        v46 = a1[7];
      }
    }
    if ( v63 > 0 )
    {
      v49 = 0;
      v58 = nullptr;
      while ( 1 )
      {
        v50 = *(uint32_t *)(dword_20D9BD0 + v49 + 8);
        v51 = *(uint32_t *)(dword_20D9BD0 + v49 + 12);
        if ( v50 < 0 )
          v50 = 0;
        if ( v47 <= v50 )
          v50 = v47;
        ++v58;
        v49 += 76;
        *(uint32_t *)(a1[7] + 4 * v50) = v51;
        if ( (char *)v63 == v58 )
          break;
        v47 = a1[8];
      }
    }
  }
  return v63 != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_67C0D0  (binary VA: 0x67c0d0)
// Original: sub_67C0D0
// ----------------------------------------------------------------------------
bool sub_67C0D0(uint32_t *a1)
{
  a1[2] = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_204D000);
  a1[3] = 0;
  a1[6] = 0;
  a1[4] = (uint32_t)(uintptr_t)(a1 + 2);
  a1[5] = (uint32_t)(uintptr_t)(a1 + 2);
  a1[7] = 0;
  a1[8] = 0;
  return sub_67B940(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_67C120  (binary VA: 0x67c120)
// Original: sub_67C120
// ----------------------------------------------------------------------------
void *sub_67C120(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204DE28);
  PhysicsWorld *w = reinterpret_cast<PhysicsWorld *>(a1);
  PhysicsWorld::ConstructBase(w);
  return w->m_streamer;
}

// ----------------------------------------------------------------------------
// Function: sub_67C6E0  (binary VA: 0x67c6e0)
// Original: sub_67C6E0
// ----------------------------------------------------------------------------
int sub_67C6E0(float *a1)
{
  int v1;
  float v2; // xmm1_4
  float v3; // xmm0_4
  int v5;
  float *v6;
  float v7; // xmm0_4
  float v8; // xmm1_4
  float v9; // xmm2_4
  unsigned int v10;
  bool v11; // cc
  int v12;
  int v13;
  char *v14;
  float *v15;
  float *v16;
  float v17; // xmm5_4
  float v18; // xmm4_4
  float v19; // xmm3_4
  float v20; // xmm2_4
  int v21;
  int v22;
  uint32_t *v23;
  int v24;
  float v25; // xmm1_4
  float v26; // xmm0_4
  uint8_t *v27;
  __m128 v28;
  __m128 v29;
  int v30;
  __m128 v31;
  int v32;
  float v33; // xmm0_4
  char *v34;
  char *v35;
  size_t v36;
  unsigned int *v37;
  __m128i *v38;
  int v39;
  __m128i *v40;
  int32_t *v41;
  unsigned int *v42;
  __m128i *v43;
  __m128i *v44;
  float *v45;
  __m128i *v46;
  unsigned int v47;
  unsigned int v48;
  int v49;
  int v50;
  int v51;
  size_t v52;
  int v53;
  const void *v54;
  int v55;
  float v56; // xmm1_4
  float v57; // xmm5_4
  float v58; // xmm4_4
  float v59; // xmm6_4
  float v60; // xmm2_4
  float v61; // xmm3_4
  int v62;
  float v63; // xmm0_4
  int v64;
  int v65;
  float v66; // xmm2_4
  float v67; // xmm6_4
  float v68; // xmm5_4
  float v69; // xmm3_4
  int v70;
  float v71; // xmm1_4
  float v72; // xmm4_4
  float v73; // xmm6_4
  int v74;
  int v75;
  float v76; // xmm4_4
  float v77; // xmm2_4
  float v78; // xmm3_4
  bool v79;
  int v80;
  int v81;
  int v82;
  int v83;
  int v84;
  int v85;
  int k;
  int v87;
  int v88;
  uint32_t *v89;
  int v90;
  __m128 v91;
  __m128 v92;
  __m128 v93;
  int v94;
  uint32_t *v95;
  uint32_t *v96;
  void *v97;
  int v98;
  int v99;
  int v100;
  char *v101;
  char *v102;
  unsigned int v103;
  unsigned int v104;
  size_t v105;
  char *v106;
  int v107;
  int v108;
  int v109;
  char *v110;
  float v111; // xmm5_4
  int v112;
  int v113;
  int v114;
  unsigned int *v115;
  char *v116;
  char *v117;
  const void *v118;
  float *v119;
  int v120;
  float *v121;
  float *v122;
  float *v123;
  float *v124;
  float *v125;
  float *v126;
  float *v127;
  float *v128;
  float *v129;
  float *v130;
  float *v131;
  int v132;
  int v133;
  char *v134;
  char *v135;
  int v136;
  int v137;
  int v138;
  int v139;
  int v140;
  int v141;
  float v142;
  int v143;
  int j;
  float *i;
  int v146;
  char *v147;
  int v148;
  int v149;
  char *v150;
  unsigned int v151;
  int v152;
  float v153;
  int v154;
  float v155;
  __m128i *v156;
  int v157;
  float v158;
  bool v159;
  int v160;
  int v161;
  float v162;
  unsigned int v163;
  int v164;
  float v165;
  unsigned int v166;
  int v167;
  int v168;
  int v169;
  float v170;
  unsigned int v171;
  unsigned int v172;
  float *v173;
  int v174;
  char *v175;
  int v176;
  float v177;
  unsigned int v178;
  uint32_t *v179;
  int v180;
  uint32_t *v181;
  int v182;
  float v183[2];
  struct alignas(4) Sub67E480Args {
    int v185;
    char *v186;
    uint8_t *v187;
    uint8_t *v188;
    void *v189;
  };
  Sub67E480Args s_arg;
  struct alignas(4) RbTreeBuf {
    int v190;
    int v191;
    void *v192;
    float *v193;
    int *v194;
    unsigned int v195;
  };
  RbTreeBuf tree;

  tree.v191 = 0;
  tree.v192 = nullptr;
  tree.v195 = 0;
  tree.v193 = (float *)&tree.v191;
  tree.v194 = &tree.v191;
  if ( (uint8_t)sub_4EC1C0((uint32_t *)&tree.v190, "physics_aabbs.xml") == 0 )
    return ((g4_std::Rb_tree_string_pair_string_const_e14ce2::M_erase(
             (int)(uintptr_t)(&tree.v190),
             tree.v192)), (int)0);
  v1 = dword_20D90F0 + 540 * dword_20BAD70;
  v2 = (float)*(int *)(v1 + 368);
  v3 = (float)*(int *)(v1 + 364);
  v183[0] = v3;
  v165 = v2;
  v183[1] = v2;
  if ( v3 >= v2 )
    return ((g4_std::Rb_tree_string_pair_string_const_e14ce2::M_erase(
             (int)(uintptr_t)(&tree.v190),
             tree.v192)), (int)0);
  v132 = dword_20D9090;
  v5 = sub_5A5890("i", 126711542);
  v6 = a1;
  if ( *(uint32_t *)(v132 + 40 * v5 + 24) == 3 )
  {
    v137 = dword_20D9090;
    v111 = *(float *)(*(uint32_t *)(v137 + 40 * sub_5A5890("i", 126711542) + 20) + 8);
    v138 = dword_20D9090;
    v112 = sub_5A5890("i", 126711542);
    v113 = dword_20D9090;
    v142 = *(float *)(*(uint32_t *)(v138 + 40 * v112 + 20) + 4);
    v114 = sub_5A5890("i", 126711542);
    v6 = a1;
    v9 = **(float **)(v113 + 40 * v114 + 20) * 50.0;
    v8 = v142 * 50.0;
    v7 = 50.0 * v111;
  }
  else
  {
    v7 = -50.0;
    v8 = -50.0;
    v9 = -50.0;
  }
  v10 = tree.v195;
  v11 = tree.v195 <= 0x3FFFFFFF;
  s_arg.v189 = &dword_213B814;
  v12 = *((uint32_t *)v6 + 1);
  v6[10] = v9;
  s_arg.v186 = nullptr;
  v6[11] = v8;
  s_arg.v187 = nullptr;
  v6[12] = v7;
  s_arg.v188 = nullptr;
  s_arg.v185 = v12;
  if ( v11 )
  {
    v13 = *((uint32_t *)v6 + 2);
    if ( v10 > ((int32_t)(*((uint32_t *)v6 + 4) - v13)) >> 2 )
    {
      v98 = 0;
      v182 = *((uint32_t *)v6 + 3);
      v176 = (v182 - v13) >> 2;
      v99 = 0;
      if ( v10 != 0 )
      {
        v98 = 4 * v10;
        v124 = v6;
        v99 = opNew(4 * v10);
        v6 = v124;
      }
      if ( v13 != v182 )
      {
        v100 = v99;
        do
        {
          if ( v100 != 0 )
          {
            v139 = v99;
            v125 = v6;
            v133 = v100;
            g4_std::string::construct_copy(v100, v13);
            v100 = v133;
            v6 = v125;
            v99 = v139;
          }
          v13 += 4;
          v100 += 4;
        }
        while ( v182 != v13 );
      }
      v101 = *((char **)v6 + 3);
      v102 = *((char **)v6 + 2);
      if ( v101 != v102 )
      {
        do
        {
          v117 = v102;
          v140 = v99;
          v126 = v6;
          v134 = v101;
          v102 += 4;
          g4_std::string::Destroy(v117);
          v101 = v134;
          v99 = v140;
          v6 = v126;
        }
        while ( v134 != v102 );
        v102 = *((char **)v126 + 2);
      }
      if ( v102 != nullptr )
      {
        v141 = v99;
        v127 = v6;
        opDelete(v102);
        v6 = v127;
        v99 = v141;
      }
      *((uint32_t *)v6 + 2) = v99;
      *((uint32_t *)v6 + 3) = v99 + 4 * v176;
      *((uint32_t *)v6 + 4) = v98 + v99;
      v10 = tree.v195;
    }
    if ( v10 <= 0xAAAAAAA )
    {
      v14 = *((char **)v6 + 5);
      if ( -1431655765 * (((int32_t)(*((uint32_t *)v6 + 7) - (int)(uintptr_t)(v14))) >> 3) < v10 )
      {
        v94 = 0;
        v175 = *((char **)v6 + 6);
        v164 = 0;
        v161 = -1431655765 * ((v175 - v14) >> 3);
        if ( v10 != 0 )
        {
          v122 = v6;
          v164 = 24 * v10;
          v94 = opNew(24 * v10);
          v6 = v122;
        }
        if ( v14 != v175 )
        {
          v95 = (uint32_t *)(v14 + 12);
          v181 = (uint32_t *)(v94 + 12);
          v96 = (uint32_t *)v94;
          do
          {
            if ( v96 != nullptr )
            {
              *v96 = *(uint32_t *)v14;
              v96[1] = *((uint32_t *)v14 + 1);
              v96[2] = *((uint32_t *)v14 + 2);
              *v181 = *v95;
              v181[1] = v95[1];
              v181[2] = v95[2];
            }
            v14 += 24;
            v96 += 6;
            v95 += 6;
            v181 += 6;
          }
          while ( v175 != v14 );
        }
        v97 = *((void **)v6 + 5);
        if ( v97 != nullptr )
        {
          v123 = v6;
          opDelete(v97);
          v6 = v123;
        }
        *((uint32_t *)v6 + 5) = v94;
        *((uint32_t *)v6 + 6) = v94 + 24 * v161;
        *((uint32_t *)v6 + 7) = v164 + v94;
      }
      v15 = tree.v193;
      if ( tree.v193 != (float *)&tree.v191 )
      {
        v16 = v6;
        v170 = -3.4028235e38f;
        v155 = -3.4028235e38f;
        v153 = -3.4028235e38f;
        v177 = 3.4028235e38f;
        v162 = 3.4028235e38f;
        v158 = 3.4028235e38f;
        while ( 1 )
        {
          v25 = v15[5];
          v26 = v15[8];
          if ( v26 >= v25 )
          {
            v17 = v15[6];
            v18 = v15[9];
            if ( v18 >= v17 )
            {
              v19 = v15[7];
              v20 = v15[10];
              if ( v20 >= v19 )
                break;
            }
          }
          if ( s_arg.v187 == s_arg.v188 )
          {
            g4_std::vector_string_86c307::M_insert_aux(&s_arg.v186, s_arg.v187, v15 + 4);
LABEL_22:
            v15 = (float *)sub_1904890(v15);
            if ( v15 == (float *)&tree.v191 )
              goto LABEL_28;
          }
          else
          {
            v27 = nullptr;
            if ( s_arg.v187 != nullptr )
            {
              g4_std::string::construct_copy(s_arg.v187, v15 + 4);
              v27 = s_arg.v187;
            }
            s_arg.v187 = v27 + 4;
            v15 = (float *)sub_1904890(v15);
            if ( v15 == (float *)&tree.v191 )
            {
LABEL_28:
              v6 = v16;
              v165 = v183[1];
              goto LABEL_29;
            }
          }
        }
        v21 = *((uint32_t *)v16 + 3);
        v153 = fmaxf(fmaxf(v25, v26), v153);
        v158 = fminf(fminf(v26, v25), v158);
        v155 = fmaxf(fmaxf(v17, v18), v155);
        v162 = fminf(fminf(v18, v17), v162);
        v170 = fmaxf(fmaxf(v19, v20), v170);
        v177 = fminf(fminf(v20, v19), v177);
        if ( v21 == *((uint32_t *)v16 + 4) )
        {
          g4_std::vector_string_86c307::M_insert_aux(v16 + 2, v21, v15 + 4);
        }
        else
        {
          v22 = 0;
          if ( v21 != 0 )
          {
            g4_std::string::construct_copy(v21, v15 + 4);
            v22 = *((uint32_t *)v16 + 3);
          }
          *((uint32_t *)v16 + 3) = v22 + 4;
        }
        v23 = *((uint32_t **)v16 + 6);
        if ( v23 == *((uint32_t **)v16 + 7) )
        {
          g4_std::vector_aabbox3d_float_5181fb::M_insert_aux(v16 + 5, *((uint32_t *)v16 + 6), v15 + 5);
        }
        else
        {
          v24 = 0;
          if ( v23 != nullptr )
          {
            *v23 = *((uint32_t *)v15 + 5);
            v23[1] = *((uint32_t *)v15 + 6);
            v23[2] = *((uint32_t *)v15 + 7);
            v23[3] = *((uint32_t *)v15 + 8);
            v23[4] = *((uint32_t *)v15 + 9);
            v23[5] = *((uint32_t *)v15 + 10);
            v24 = *((uint32_t *)v16 + 6);
          }
          *((uint32_t *)v16 + 6) = v24 + 24;
        }
        goto LABEL_22;
      }
      v170 = -3.4028235e38f;
      v155 = -3.4028235e38f;
      v153 = -3.4028235e38f;
      v177 = 3.4028235e38f;
      v162 = 3.4028235e38f;
      v158 = 3.4028235e38f;
LABEL_29:
      if ( (unsigned int)(s_arg.v187 - (uint8_t *)(s_arg.v186)) >> 2 != 0 )
      {
        v121 = v6;
        sub_67E480(&s_arg.v185);
        v6 = v121;
      }
g4_m128_raw(v28) = LODWORD(v165);
g4_m128_lane<float>(v28, 0) =g4_m128_lane<float>(v28, 0) +g4_m128_lane<float>(v28, 0);
      v29 = v28;
g4_m128_lane<float>(v29, 0) = (float)((float)(g4_m128_lane<float>(v28, 0) - v158) + v153) / v6[10];
      if ( fabs(g4_m128_lane<float>(v29, 0)) < 8388608.0 )
      {
g4_m128_lane<float>(v93, 0) = (float)(int)g4_m128_lane<float>(v29, 0);
g4_m128_lane<float>(v29, 0) = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_cmpgt_ss(v29, v93), 0) & 0x3F800000) +g4_m128_lane<float>(v93, 0);
      }
      v30 = (int)g4_m128_lane<float>(v29, 0);
      v31 = v28;
      *((uint32_t *)v6 + 18) = v30;
g4_m128_lane<float>(v31, 0) = (float)((float)(g4_m128_lane<float>(v28, 0) - v162) + v155) / v6[11];
      if ( fabs(g4_m128_lane<float>(v31, 0)) < 8388608.0 )
      {
g4_m128_lane<float>(v92, 0) = (float)(int)g4_m128_lane<float>(v31, 0);
g4_m128_lane<float>(v31, 0) = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_cmpgt_ss(v31, v92), 0) & 0x3F800000) +g4_m128_lane<float>(v92, 0);
      }
      v32 = (int)g4_m128_lane<float>(v31, 0);
      *((uint32_t *)v6 + 19) = (int)g4_m128_lane<float>(v31, 0);
g4_m128_lane<float>(v28, 0) = (float)((float)(g4_m128_lane<float>(v28, 0) - v177) + v170) / v6[12];
      if ( fabs(g4_m128_lane<float>(v28, 0)) < 8388608.0 )
      {
g4_m128_lane<float>(v91, 0) = (float)(int)g4_m128_lane<float>(v28, 0);
g4_m128_lane<float>(v28, 0) = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_cmpgt_ss(v28, v91), 0) & 0x3F800000) +g4_m128_lane<float>(v91, 0);
      }
      *((uint32_t *)v6 + 21) = v30 - 1;
      *((uint32_t *)v6 + 20) = (int)g4_m128_lane<float>(v28, 0);
      *((uint32_t *)v6 + 22) = v32 - 1;
      *((uint32_t *)v6 + 23) = (int)g4_m128_lane<float>(v28, 0) - 1;
      v33 = v162;
      v163 = v30 * v32 * (int)g4_m128_lane<float>(v28, 0);
      v6[13] = v158;
      v6[14] = v33;
      v6[15] = v177;
      if ( v163 != 0 )
      {
        v119 = v6;
        sub_67E840(v6 + 16);
        sub_67E840(v119 + 17);
        v36 = 12 * v163 + 4;
        v37 = (unsigned int *)sub_4EBC30(v36, 1);
        *v37 = v163;
        v38 = (__m128i *)(v37 + 1);
        v178 = v163 - 1;
        v156 = v38;
        v166 = v163 >> 2;
        v39 = 4 * (v163 >> 2);
        v159 = v39 == 0 || v163 <= 3;
        if ( v159 )
        {
          v172 = v163 - 1;
        }
        else
        {
          v40 = v38;
          v171 = 0;
          do
          {
            ++v171;
            *v40 = g4_m128_from<__m128i>(0LL);
            v40[1] = g4_m128_from<__m128i>(0LL);
            v40[2] = g4_m128_from<__m128i>(0LL);
            v40 += 3;
          }
          while ( v171 < v166 );
          v156 = &v38[3 * (v163 >> 2)];
          v172 = v178 - v39;
          if ( v163 == v39 )
          {
            *((uint32_t *)v119 + 16) = (uint32_t)(uintptr_t)(v38);
            v115 = (unsigned int *)sub_4EBC30(v36, 1);
            *v115 = v163;
            v43 = (__m128i *)(v115 + 1);
            v45 = v119;
LABEL_51:
            v46 = v43;
            v47 = 0;
            do
            {
              ++v47;
              *v46 = g4_m128_from<__m128i>(0LL);
              v46[1] = g4_m128_from<__m128i>(0LL);
              v46[2] = g4_m128_from<__m128i>(0LL);
              v46 += 3;
            }
            while ( v47 < v166 );
            v178 -= v39;
            v44 = &v43[3 * (v163 >> 2)];
            if ( v163 == v39 )
            {
LABEL_56:
              *((uint32_t *)v45 + 17) = (uint32_t)(uintptr_t)(v43);
              for ( i = tree.v193; i != (float *)&tree.v191; v45 = v131 )
              {
                v49 = ((int32_t)(*((uint32_t *)v45 + 3) - *((uint32_t *)v45 + 2))) >> 2;
                if ( v49 != 0 )
                {
                  v173 = v45;
                  v50 = *((uint32_t *)v45 + 2);
                  v167 = v49;
                  v179 = *((uint32_t **)i + 4);
                  v51 = 0;
                  v52 = *(v179 - 3);
                  v53 = 0;
                  while ( 1 )
                  {
                    v54 = *(const void **)(v50 + 4 * v51);
                    if ( *((uint32_t *)v54 - 3) == v52 )
                    {
                      v120 = v50;
                      v55 = memcmp(v54, v179, v52);
                      v50 = v120;
                      if ( v55 == 0 )
                        break;
                    }
                    v51 = ++v53;
                    if ( v53 == v167 )
                    {
                      v45 = v173;
                      goto LABEL_141;
                    }
                  }
                  v157 = v53;
                  v56 = i[5];
                  v45 = v173;
                  v57 = i[8];
                  if ( v57 >= v56 )
                  {
                    v58 = i[6];
                    v59 = i[9];
                    if ( v59 >= v58 )
                    {
                      v60 = i[7];
                      v160 = 0;
                      v61 = i[10];
                      if ( v61 >= v60 )
                      {
                        while ( 1 )
                        {
                          v62 = 0;
                          v63 = v183[v160];
                          v64 = *((uint32_t *)v45 + 21);
                          v65 = *((uint32_t *)v45 + 23);
                          v66 = (float)(v60 - v63) - v45[15];
                          v67 = (float)(v59 - v45[14]) + v63;
                          v68 = (float)((float)(v57 - v45[13]) + v63) / v45[10];
                          v69 = (float)(v61 - v45[15]) + v63;
                          v70 = (int)(float)((float)((float)(v56 - v63) - v45[13]) / v45[10]);
                          v71 = v45[11];
                          v72 = (float)((float)(v58 - v63) - v45[14]) / v71;
                          if ( v70 > v64 )
                            v70 = *((uint32_t *)v45 + 21);
                          v73 = v67 / v71;
                          if ( v70 >= 0 )
                            v62 = v70;
                          v154 = v62;
                          v74 = *((uint32_t *)v45 + 22);
                          v75 = (int)v72;
                          v76 = v45[12];
                          v77 = v66 / v76;
                          v78 = v69 / v76;
                          if ( v75 > v74 )
                            v75 = *((uint32_t *)v45 + 22);
                          v148 = v75;
                          v79 = v75 < 0;
                          v80 = 0;
                          if ( !v79 )
                            v80 = v148;
                          v149 = v80;
                          v81 = (int)v77;
                          if ( (int)v77 > v65 )
                            v81 = *((uint32_t *)v45 + 23);
                          v168 = v81;
                          v79 = v81 < 0;
                          v82 = 0;
                          if ( !v79 )
                            v82 = v168;
                          v169 = v82;
                          if ( (int)v68 <= v64 )
                            v64 = (int)v68;
                          v83 = 0;
                          if ( v64 >= 0 )
                            v83 = v64;
                          v84 = 0;
                          v174 = v83;
                          if ( (int)v73 <= v74 )
                            v74 = (int)v73;
                          if ( v74 >= 0 )
                            v84 = v74;
                          v85 = 0;
                          v152 = v84;
                          if ( (int)v78 <= v65 )
                            v65 = (int)v78;
                          if ( v65 >= 0 )
                            v85 = v65;
                          for ( j = v85; j >= v169; ++v169 )
                          {
                            if ( v149 <= v152 )
                            {
                              v180 = v149;
                              do
                              {
                                for ( k = v154; k <= v174; ++k )
                                {
                                  v87 = k
                                      + *((uint32_t *)v45 + 18) * v180
                                      + *((uint32_t *)v45 + 19) * v169 * *((uint32_t *)v45 + 18);
                                  if ( v87 < (int)v163 && v87 >= 0 )
                                  {
                                    v88 = LODWORD(v45[v160 + 16]) + 12 * v87;
                                    v89 = *(uint32_t **)(v88 + 4);
                                    v118 = v89;
                                    if ( v89 == *(uint32_t **)(v88 + 8) )
                                    {
                                      v103 = ((int32_t)((int)(uintptr_t)(v89) - *(uint32_t *)v88)) >> 2;
                                      v104 = 1;
                                      v151 = v103;
                                      if ( v103 != 0 && ((v104 = 2 * v103, v103 > 2 * v103) || v104 > 0x3FFFFFFF) )
                                      {
                                        v143 = -4;
                                        v105 = 0xFFFFFFFC;
                                      }
                                      else
                                      {
                                        v105 = 4 * v104;
                                        v143 = v105;
                                      }
                                      v128 = v45;
                                      v150 = (char *)opNew(v105);
                                      v45 = v128;
                                      v106 = &v150[4 * v151];
                                      if ( v106 != nullptr )
                                        *(uint32_t *)v106 = v157;
                                      v146 = 0;
                                      v107 = ((int32_t)((int)(uintptr_t)(v118) - *(uint32_t *)v88)) >> 2;
                                      if ( v107 != 0 )
                                      {
                                        v146 = 4 * v107;
                                        memmove(v150, *(const void **)v88, 4 * v107);
                                        v45 = v128;
                                      }
                                      v147 = &v150[v146 + 4];
                                      v108 = 0;
                                      v109 = ((int32_t)(*(uint32_t *)(v88 + 4) - (int)(uintptr_t)(v118))) >> 2;
                                      if ( v109 != 0 )
                                      {
                                        v130 = v45;
                                        v136 = 4 * v109;
                                        memmove(v147, v118, 4 * v109);
                                        v108 = v136;
                                        v45 = v130;
                                      }
                                      v110 = &v147[v108];
                                      if ( *(uint32_t *)v88 != 0 )
                                      {
                                        v129 = v45;
                                        v135 = v110;
                                        opDelete(*(void **)v88);
                                        v110 = v135;
                                        v45 = v129;
                                      }
                                      *(uint32_t *)(v88 + 4) = (uint32_t)(uintptr_t)(v110);
                                      *(uint32_t *)v88 = (uint32_t)(uintptr_t)(v150);
                                      *(uint32_t *)(v88 + 8) = (uint32_t)(uintptr_t)(&v150[v143]);
                                    }
                                    else
                                    {
                                      v90 = 0;
                                      if ( v89 != nullptr )
                                      {
                                        *v89 = v157;
                                        v90 = *(uint32_t *)(v88 + 4);
                                      }
                                      *(uint32_t *)(v88 + 4) = v90 + 4;
                                    }
                                  }
                                }
                                ++v180;
                              }
                              while ( v180 <= v152 );
                            }
                          }
                          if ( ++v160 == 2 )
                            break;
                          v56 = i[5];
                          v58 = i[6];
                          v60 = i[7];
                          v57 = i[8];
                          v59 = i[9];
                          v61 = i[10];
                        }
                      }
                    }
                  }
                }
LABEL_141:
                v131 = v45;
                i = (float *)sub_1904890(i);
              }
              goto LABEL_38;
            }
LABEL_54:
            v48 = v178;
            do
            {
              --v48;
g4_m128_lane<int32_t>(*(v44), 0) = 0;
g4_m128_lane<int32_t>(*(v44), 1) = 0;
g4_m128_lane<int32_t>(*(v44), 2) = 0;
              v44 = (__m128i *)((char *)v44 + 12);
            }
            while ( v48 != -1 );
            goto LABEL_56;
          }
        }
        v41 = (int32_t *)v156;
        do
        {
          --v172;
          *v41 = 0;
          v41[1] = 0;
          v41[2] = 0;
          v41 += 3;
        }
        while ( v172 != -1 );
        *((uint32_t *)v119 + 16) = (uint32_t)(uintptr_t)(v38);
        v42 = (unsigned int *)sub_4EBC30(v36, 1);
        *v42 = v163;
        v43 = (__m128i *)(v42 + 1);
        v44 = v43;
        v45 = v119;
        if ( v159 )
          goto LABEL_54;
        goto LABEL_51;
      }
LABEL_38:
      g4_std::string::Destroy(&s_arg.v189);
      v34 = (char *)(s_arg.v187);
      v35 = s_arg.v186;
      if ( s_arg.v187 != (uint8_t *)(uintptr_t)(s_arg.v186) )
      {
        do
        {
          v116 = v35;
          v35 += 4;
          g4_std::string::Destroy(v116);
        }
        while ( v34 != v35 );
        v35 = s_arg.v186;
      }
      if ( v35 != nullptr )
        opDelete(v35);
      return ((g4_std::Rb_tree_string_pair_string_const_e14ce2::M_erase(
               (int)(uintptr_t)(&tree.v190),
               tree.v192)), (int)0);
    }
  }
  sub_1900180("vector::reserve");
}

// ----------------------------------------------------------------------------
// Function: sub_67D530  (binary VA: 0x67d530)
// Original: sub_67D530
// ----------------------------------------------------------------------------
int sub_67D530(const void *a1_ptr, uint32_t *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  *(uint32_t *)(a1 + 20) = *a2;
  *(uint32_t *)(a1 + 24) = a2[1];
  *(uint32_t *)(a1 + 4) = a2[2];
  *(uint32_t *)(a1 + 8) = a2[3];
  return sub_67C6E0(*(float **)(a1 + 12));
}

// ----------------------------------------------------------------------------
// Function: sub_67D560  (binary VA: 0x67d560)
// Original: sub_67D560
// ----------------------------------------------------------------------------
uint32_t * sub_67D560(uint32_t *a1)
{
  reinterpret_cast<PhysicsWaterEnvironment *>(a1)->PhysicsWaterEnvironment::~PhysicsWaterEnvironment();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D590  (binary VA: 0x67d590)
// Original: sub_67D590
// ----------------------------------------------------------------------------
int sub_67D590(int a1)
{
  return *(uint32_t *)(a1 + 36);
}

// ----------------------------------------------------------------------------
// Function: sub_67D5A0  (binary VA: 0x67d5a0)
// Original: sub_67D5A0
// ----------------------------------------------------------------------------
long double sub_67D5A0(int a1)
{
  return *(float *)(a1 + 68);
}

// ----------------------------------------------------------------------------
// Function: sub_67D5B0  (binary VA: 0x67d5b0)
// Original: sub_67D5B0
// ----------------------------------------------------------------------------
long double sub_67D5B0(int a1)
{
  return *(float *)(a1 + 72);
}

// ----------------------------------------------------------------------------
// Function: sub_67D5C0  (binary VA: 0x67d5c0)
// Original: sub_67D5C0
// ----------------------------------------------------------------------------
int sub_67D5C0(int a1)
{
  return *(uint8_t *)(a1 + 76);
}

// ----------------------------------------------------------------------------
// Function: sub_67D5D0  (binary VA: 0x67d5d0)
// Original: sub_67D5D0
// ----------------------------------------------------------------------------
int sub_67D5D0(int a1, int a2)
{
  *(uint32_t *)(a1 + 32) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D5E0  (binary VA: 0x67d5e0)
// Original: sub_67D5E0
// ----------------------------------------------------------------------------
int sub_67D5E0(int a1)
{
  return *(uint32_t *)(a1 + 32);
}

// ----------------------------------------------------------------------------
// Function: sub_67D620  (binary VA: 0x67d620)
// Original: sub_67D620
// ----------------------------------------------------------------------------
int sub_67D620()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_67D630  (binary VA: 0x67d630)
// Original: sub_67D630
// ----------------------------------------------------------------------------
uint32_t * sub_67D630(uint32_t *a1)
{
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D650  (binary VA: 0x67d650)
// Original: sub_67D650
// ----------------------------------------------------------------------------
double * sub_67D650(double *a1)
{
  _mm_storel_ps(a1, G4_BITCAST<__m128>(xmmword_1C7C230));
  _mm_storeh_ps(a1 + 1, G4_BITCAST<__m128>(xmmword_1C7C230));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D680  (binary VA: 0x67d680)
// Original: sub_67D680
// ----------------------------------------------------------------------------
int sub_67D680()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_67D690  (binary VA: 0x67d690)
// Original: sub_67D690
// ----------------------------------------------------------------------------
int sub_67D690()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_67D6A0  (binary VA: 0x67d6a0)
// Original: sub_67D6A0
// ----------------------------------------------------------------------------
uint32_t * sub_67D6A0(uint32_t *a1)
{
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D6C0  (binary VA: 0x67d6c0)
// Original: sub_67D6C0
// ----------------------------------------------------------------------------
uint32_t * sub_67D6C0(uint32_t *a1)
{
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D6E0  (binary VA: 0x67d6e0)
// Original: sub_67D6E0
// ----------------------------------------------------------------------------
int sub_67D6E0()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_67D6F0  (binary VA: 0x67d6f0)
// Original: sub_67D6F0
// ----------------------------------------------------------------------------
int sub_67D6F0()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_67D700  (binary VA: 0x67d700)
// Original: sub_67D700
// ----------------------------------------------------------------------------
int sub_67D700()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_67D710  (binary VA: 0x67d710)
// Original: sub_67D710
// ----------------------------------------------------------------------------
int sub_67D710()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_67D720  (binary VA: 0x67d720)
// Original: sub_67D720
// ----------------------------------------------------------------------------
uint32_t * sub_67D720(uint32_t *a1)
{
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D740  (binary VA: 0x67d740)
// Original: sub_67D740
// ----------------------------------------------------------------------------
long double sub_67D740(int a1)
{
  return reinterpret_cast<const PhysicsWorld *>(static_cast<uintptr_t>(a1))->PhysicsWorld::GetRestitution();
}

// ----------------------------------------------------------------------------
// Function: sub_67D750  (binary VA: 0x67d750)
// Original: sub_67D750
// ----------------------------------------------------------------------------
int sub_67D750(int a1, uint32_t *a2)
{
  reinterpret_cast<PhysicsWorld *>(static_cast<uintptr_t>(a1))->PhysicsWorld::SetRestitution(*reinterpret_cast<const float *>(a2));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D760  (binary VA: 0x67d760)
// Original: sub_67D760
// ----------------------------------------------------------------------------
long double sub_67D760(int a1)
{
  return reinterpret_cast<const PhysicsWorld *>(static_cast<uintptr_t>(a1))->PhysicsWorld::GetCollisionRestitution();
}

// ----------------------------------------------------------------------------
// Function: sub_67D770  (binary VA: 0x67d770)
// Original: sub_67D770
// ----------------------------------------------------------------------------
int sub_67D770(int a1, uint32_t *a2)
{
  reinterpret_cast<PhysicsWorld *>(static_cast<uintptr_t>(a1))->PhysicsWorld::SetCollisionRestitution(*reinterpret_cast<const float *>(a2));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D790  (binary VA: 0x67d790)
// Original: sub_67D790
// ----------------------------------------------------------------------------
int sub_67D790(uint32_t *a1)
{
  return sub_67D7A0((char *)a1 + *(uint32_t *)(*a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_67D7A0  (binary VA: 0x67d7a0)
// Original: sub_67D7A0
// ----------------------------------------------------------------------------
int sub_67D7A0()
{
  return 128;
}

// ----------------------------------------------------------------------------
// Function: sub_67D7B0  (binary VA: 0x67d7b0)
// Original: sub_67D7B0
// ----------------------------------------------------------------------------
int sub_67D7B0(uint32_t *a1)
{
  return sub_67D7D0((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_67D7D0  (binary VA: 0x67d7d0)
// Original: sub_67D7D0
// ----------------------------------------------------------------------------
int sub_67D7D0()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_67D7E0  (binary VA: 0x67d7e0)
// Original: sub_67D7E0
// ----------------------------------------------------------------------------
int sub_67D7E0(int a1)
{
  return a1 + 72;
}

// ----------------------------------------------------------------------------
// Function: sub_67D7F0  (binary VA: 0x67d7f0)
// Original: sub_67D7F0
// ----------------------------------------------------------------------------
uint32_t * sub_67D7F0(uint32_t *a1, uint32_t *a2)
{
  a1[18] = *a2;
  a1[19] = a2[1];
  a1[20] = a2[2];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D810  (binary VA: 0x67d810)
// Original: sub_67D810
// ----------------------------------------------------------------------------
uint32_t * sub_67D810(uint32_t *a1)
{
  reinterpret_cast<PhysicsHelicopterContextOutput *>(a1)->PhysicsHelicopterContextOutput::~PhysicsHelicopterContextOutput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D840  (binary VA: 0x67d840)
// Original: sub_67D840
// ----------------------------------------------------------------------------
int sub_67D840(uint32_t *a1)
{
  return sub_67D850((char *)a1 + *(uint32_t *)(*a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_67D850  (binary VA: 0x67d850)
// Original: sub_67D850
// ----------------------------------------------------------------------------
int sub_67D850()
{
  return 256;
}

// ----------------------------------------------------------------------------
// Function: sub_67D860  (binary VA: 0x67d860)
// Original: sub_67D860
// ----------------------------------------------------------------------------
int sub_67D860(uint32_t *a1)
{
  return sub_67D880((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_67D880  (binary VA: 0x67d880)
// Original: sub_67D880
// ----------------------------------------------------------------------------
int sub_67D880()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_67D890  (binary VA: 0x67d890)
// Original: sub_67D890
// ----------------------------------------------------------------------------
int sub_67D890(int a1)
{
  return a1 + 72;
}

// ----------------------------------------------------------------------------
// Function: sub_67D8A0  (binary VA: 0x67d8a0)
// Original: sub_67D8A0
// ----------------------------------------------------------------------------
uint32_t * sub_67D8A0(uint32_t *a1, uint32_t *a2)
{
  a1[18] = *a2;
  a1[19] = a2[1];
  a1[20] = a2[2];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D8C0  (binary VA: 0x67d8c0)
// Original: sub_67D8C0
// ----------------------------------------------------------------------------
int sub_67D8C0(uint32_t *a1)
{
  return sub_67D8D0((char *)a1 + *(uint32_t *)(*a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_67D8D0  (binary VA: 0x67d8d0)
// Original: sub_67D8D0
// ----------------------------------------------------------------------------
int sub_67D8D0()
{
  return 16;
}

// ----------------------------------------------------------------------------
// Function: sub_67D8F0  (binary VA: 0x67d8f0)
// Original: sub_67D8F0
// ----------------------------------------------------------------------------
int sub_67D8F0(uint32_t *a1)
{
  return sub_67D900((char *)a1 + *(uint32_t *)(*a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_67D900  (binary VA: 0x67d900)
// Original: sub_67D900
// ----------------------------------------------------------------------------
int sub_67D900()
{
  return 512;
}

// ----------------------------------------------------------------------------
// Function: sub_67D910  (binary VA: 0x67d910)
// Original: sub_67D910
// ----------------------------------------------------------------------------
int sub_67D910(int a1)
{
  return a1 + 92;
}

// ----------------------------------------------------------------------------
// Function: sub_67D920  (binary VA: 0x67d920)
// Original: sub_67D920
// ----------------------------------------------------------------------------
uint32_t * sub_67D920(uint32_t *a1, uint32_t *a2)
{
  a1[23] = *a2;
  a1[24] = a2[1];
  a1[25] = a2[2];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::auto_ptr_WorldPhysicsLoadTask_ef53e5::Destroy  (binary VA: 0x67d960)
// Original: std::auto_ptr<WorldPhysicsLoadTask>::~auto_ptr
// ----------------------------------------------------------------------------
void g4_std::auto_ptr_WorldPhysicsLoadTask_ef53e5::Destroy(std::auto_ptr<WorldPhysicsLoadTask> *self)
{
  if ( *(uint32_t *)self != 0 )
    (*(void (**)(uint32_t))(**(uint32_t **)self + 4))(*(uint32_t *)self);
}

// ----------------------------------------------------------------------------
// Function: sub_67D980  (binary VA: 0x67d980)
// Original: sub_67D980
// ----------------------------------------------------------------------------
void sub_67D980(uint32_t *a1)
{
  reinterpret_cast<PhysicsWaterEnvironment *>(a1)->PhysicsWaterEnvironment::~PhysicsWaterEnvironment();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_67D9E0  (binary VA: 0x67d9e0)
// Original: sub_67D9E0
// ----------------------------------------------------------------------------
void sub_67D9E0(uint32_t *a1)
{
  reinterpret_cast<PhysicsHelicopterContextOutput *>(a1)->PhysicsHelicopterContextOutput::~PhysicsHelicopterContextOutput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_67DA40  (binary VA: 0x67da40)
// Original: sub_67DA40
// ----------------------------------------------------------------------------
void sub_67DA40(glf::Task::Self *a1)
{
  reinterpret_cast<CGameTaskTU05 *>(a1)->CGameTaskTU05::~CGameTaskTU05();
}

// ----------------------------------------------------------------------------
// Function: sub_67DA70  (binary VA: 0x67da70)
// Original: sub_67DA70
// ----------------------------------------------------------------------------
char sub_67DA70(const void *a1_raw, unsigned int a2, unsigned int a3, char a4)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  char result;

  if ( a4 == 0 || (a2 & 0x8000) == 0 || (result = 0, (a3 & 0x8000) == 0) )
  {
    if ( ((a2 ^ a3) & 0xFFFF0000) != 0 || (a2 & 0xFFFF0000) == 0 )
    {
      return ((1 << ((a3) & 31)) & *(uint32_t *)(a1 + 4 * (a2 & 0x1F) + 8)) != 0;
    }
    else
    {
      result = 1;
      if ( a4 == 0 )
      {
        result = 0;
        if ( ((a2 >> 5) & 0x1F) != ((a3 >> 10) & 0x1F) )
          return ((a3 >> 5) & 0x1F) != ((a2 >> 10) & 0x1F);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_67DB30  (binary VA: 0x67db30)
// Original: sub_67DB30
// ----------------------------------------------------------------------------
void sub_67DB30(glf::Task::Self *a1)
{
  reinterpret_cast<CGameTaskTU05 *>(a1)->CGameTaskTU05::~CGameTaskTU05();
  glf::Task::opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_67DB70  (binary VA: 0x67db70)
// Original: sub_67DB70
// ----------------------------------------------------------------------------
int sub_67DB70(int a1)
{
  uint16_t *v1;
  unsigned int v2;
  uint16_t *v3;

  v1 = (uint16_t *)a1;
  v2 = 64;
  if ( (a1 & 1) != 0 )
  {
    v1 = (uint16_t *)(a1 + 1);
    *(uint8_t *)a1 = 0;
    LOWORD(v2) = 63;
    if ( ((a1 + 1) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( (a1 & 2) == 0 )
  {
    goto LABEL_3;
  }
  *v1 = 0;
  v2 -= 2;
  ++v1;
LABEL_3:
  memset(v1, 0, 4 * (v2 >> 2));
  v3 = &v1[2 * (v2 >> 2)];
  if ( (v2 & 2) != 0 )
    *v3++ = 0;
  if ( (v2 & 1) != 0 )
    *(uint8_t *)v3 = 0;
  *(uint32_t *)a1 = 1065353216;
  *(uint32_t *)(a1 + 20) = 1065353216;
  *(uint32_t *)(a1 + 40) = 1065353216;
  *(uint32_t *)(a1 + 60) = 1065353216;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67DC10  (binary VA: 0x67dc10)
// Original: sub_67DC10
// ----------------------------------------------------------------------------
int sub_67DC10(int a1)
{
  uint16_t *v1;
  unsigned int v2;
  uint16_t *v3;

  v1 = (uint16_t *)a1;
  v2 = 64;
  if ( (a1 & 1) != 0 )
  {
    v1 = (uint16_t *)(a1 + 1);
    *(uint8_t *)a1 = 0;
    LOWORD(v2) = 63;
    if ( ((a1 + 1) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( (a1 & 2) == 0 )
  {
    goto LABEL_3;
  }
  *v1 = 0;
  v2 -= 2;
  ++v1;
LABEL_3:
  memset(v1, 0, 4 * (v2 >> 2));
  v3 = &v1[2 * (v2 >> 2)];
  if ( (v2 & 2) != 0 )
    *v3++ = 0;
  if ( (v2 & 1) != 0 )
    *(uint8_t *)v3 = 0;
  *(uint32_t *)a1 = 1065353216;
  *(uint32_t *)(a1 + 20) = 1065353216;
  *(uint32_t *)(a1 + 40) = 1065353216;
  *(uint32_t *)(a1 + 60) = 1065353216;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67DD10  (binary VA: 0x67dd10)
// Original: sub_67DD10
// ----------------------------------------------------------------------------
void sub_67DD10(uint32_t *a1)
{
  char *v1;
  char *v2;
  void *v3;

  *a1 = (uint32_t)(uintptr_t)(&off_204E078);
  g4_std::string::Destroy(a1 + 5);
  v1 = (char *)a1[3];
  v2 = (char *)a1[2];
  if ( v1 != v2 )
  {
    do
    {
      v3 = v2;
      v2 += 4;
      g4_std::string::Destroy(v3);
    }
    while ( v1 != v2 );
    v2 = (char *)a1[2];
  }
  if ( v2 != nullptr )
    opDelete(v2);
  *a1 = (uint32_t)(uintptr_t)(&off_204AB80);
  opDelete(a1);
}



// ----------------------------------------------------------------------------
// Function: sub_67DDF0  (binary VA: 0x67ddf0)
// Original: sub_67DDF0
// ----------------------------------------------------------------------------
int sub_67DDF0(int a1, float a2)
{
  int result;
  float v3; // xmm1_4
  float v4; // xmm1_4
  float v5; // xmm2_4
  float v6; // xmm1_4

  result = a1;
  v3 = *(float *)a1;
  *(uint32_t *)(a1 + 4) = *(uint32_t *)a1;
  v4 = v3 - a2;
  *(float *)a1 = v4;
  if ( v4 < 0.0 )
  {
    *(uint32_t *)a1 = 0;
    v4 = 0.0;
  }
  v5 = *(float *)(a1 + 12);
  if ( v5 != 0.0 )
  {
    *(float *)a1 = v4 + v5;
    v6 = *(float *)(a1 + 16);
    if ( v6 >= 0.0 == v5 >= 0.0 )
    {
      *(float *)(a1 + 16) = v6 - v5;
    }
    else
    {
      *(uint32_t *)(a1 + 12) = 0;
      *(uint32_t *)(a1 + 16) = 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_67DE70  (binary VA: 0x67de70)
// Original: sub_67DE70
// ----------------------------------------------------------------------------
uint32_t * sub_67DE70(int a1, int a2)
{
  uint32_t *result;
  uint32_t *v3;
  uint32_t *v4;
  __m128 v5;
  __m128 v6;
  __m128 v7;
  __m128 v8;
  __m128 v9;
  __m128 v10;
  __m128 v11;
  __m128 v12;
  __m128 v13;
  uint32_t *v14;
  __m128 v15;
  __m128 v16;
  __m128 v17;
  __m128 v18;
  __m128 v19;
  __m128 v20;
  __m128 v21;
  __m128 v22;
  __m128 v23;
  __m128 v24;
  __m128 v25;
  __m128 v26;
  __m128 v27;
  __m128 v28;
  __m128 v29;
  uint32_t *v30;
  unsigned int v31;

  result = (uint32_t *)a1;
  *(uint32_t *)a1 = *(uint32_t *)a2;
  *(uint32_t *)(a1 + 4) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 16);
  *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 20);
  *(uint32_t *)(a1 + 24) = *(uint32_t *)(a2 + 24);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 32);
  *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 36);
  *(uint32_t *)(a1 + 40) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 48);
  *(uint32_t *)(a1 + 52) = *(uint32_t *)(a2 + 52);
  *(uint32_t *)(a1 + 56) = *(uint32_t *)(a2 + 56);
  *(uint32_t *)(a1 + 60) = *(uint32_t *)(a2 + 60);
  *(uint32_t *)(a1 + 64) = *(uint32_t *)(a2 + 64);
  *(uint32_t *)(a1 + 68) = *(uint32_t *)(a2 + 68);
  *(uint32_t *)(a1 + 72) = *(uint32_t *)(a2 + 72);
  *(uint32_t *)(a1 + 76) = *(uint32_t *)(a2 + 76);
  *(uint32_t *)(a1 + 80) = *(uint32_t *)(a2 + 80);
  *(uint32_t *)(a1 + 84) = *(uint32_t *)(a2 + 84);
  *(uint32_t *)(a1 + 88) = *(uint32_t *)(a2 + 88);
  *(uint32_t *)(a1 + 92) = *(uint32_t *)(a2 + 92);
  *(uint32_t *)(a1 + 96) = *(uint32_t *)(a2 + 96);
  *(uint32_t *)(a1 + 100) = *(uint32_t *)(a2 + 100);
  *(uint32_t *)(a1 + 104) = *(uint32_t *)(a2 + 104);
  *(uint32_t *)(a1 + 108) = *(uint32_t *)(a2 + 108);
  *(uint32_t *)(a1 + 112) = *(uint32_t *)(a2 + 112);
  *(uint32_t *)(a1 + 116) = *(uint32_t *)(a2 + 116);
  *(uint32_t *)(a1 + 120) = *(uint32_t *)(a2 + 120);
  *(uint32_t *)(a1 + 124) = *(uint32_t *)(a2 + 124);
  *(uint32_t *)(a1 + 128) = *(uint32_t *)(a2 + 128);
  *(uint32_t *)(a1 + 132) = *(uint32_t *)(a2 + 132);
  *(uint32_t *)(a1 + 136) = *(uint32_t *)(a2 + 136);
  *(uint32_t *)(a1 + 140) = *(uint32_t *)(a2 + 140);
  *(uint32_t *)(a1 + 144) = *(uint32_t *)(a2 + 144);
  *(uint32_t *)(a1 + 148) = *(uint32_t *)(a2 + 148);
  *(uint32_t *)(a1 + 152) = *(uint32_t *)(a2 + 152);
  *(uint32_t *)(a1 + 156) = *(uint32_t *)(a2 + 156);
  *(uint32_t *)(a1 + 160) = *(uint32_t *)(a2 + 160);
  *(uint32_t *)(a1 + 164) = *(uint32_t *)(a2 + 164);
  *(uint32_t *)(a1 + 168) = *(uint32_t *)(a2 + 168);
  *(uint32_t *)(a1 + 172) = *(uint32_t *)(a2 + 172);
  *(uint32_t *)(a1 + 176) = *(uint32_t *)(a2 + 176);
  *(uint32_t *)(a1 + 180) = *(uint32_t *)(a2 + 180);
  *(uint32_t *)(a1 + 184) = *(uint32_t *)(a2 + 184);
  *(uint32_t *)(a1 + 188) = *(uint32_t *)(a2 + 188);
  *(uint32_t *)(a1 + 192) = *(uint32_t *)(a2 + 192);
  *(uint32_t *)(a1 + 196) = *(uint32_t *)(a2 + 196);
  *(uint32_t *)(a1 + 200) = *(uint32_t *)(a2 + 200);
  *(uint32_t *)(a1 + 204) = *(uint32_t *)(a2 + 204);
  *(uint32_t *)(a1 + 208) = *(uint32_t *)(a2 + 208);
  *(uint32_t *)(a1 + 212) = *(uint32_t *)(a2 + 212);
  *(uint32_t *)(a1 + 216) = *(uint32_t *)(a2 + 216);
  *(uint32_t *)(a1 + 220) = *(uint32_t *)(a2 + 220);
  *(uint32_t *)(a1 + 224) = *(uint32_t *)(a2 + 224);
  *(uint32_t *)(a1 + 228) = *(uint32_t *)(a2 + 228);
  *(uint32_t *)(a1 + 232) = *(uint32_t *)(a2 + 232);
  *(uint32_t *)(a1 + 236) = *(uint32_t *)(a2 + 236);
  *(uint32_t *)(a1 + 240) = *(uint32_t *)(a2 + 240);
  *(uint32_t *)(a1 + 244) = *(uint32_t *)(a2 + 244);
  *(uint32_t *)(a1 + 248) = *(uint32_t *)(a2 + 248);
  *(uint32_t *)(a1 + 252) = *(uint32_t *)(a2 + 252);
  v3 = (uint32_t *)(a1 + 256);
  v4 = (uint32_t *)(a2 + 256);
  if ( a2 + 304 < (unsigned int)(a1 + 256) || a1 + 304 < (unsigned int)(uintptr_t)(v4) )
  {
    v5 = _mm_loadh_ps((const double *)(a2 + 264));
    v6 = _mm_loadh_ps((const double *)(a2 + 280));
    v7 = _mm_loadh_ps((const double *)(a2 + 296));
    _mm_storel_ps((double *)(a1 + 288), v7);
    _mm_storel_ps((double *)(a1 + 256), v5);
    _mm_storeh_ps((double *)(a1 + 264), v5);
    _mm_storel_ps((double *)(a1 + 272), v6);
    _mm_storeh_ps((double *)(a1 + 280), v6);
    _mm_storeh_ps((double *)(a1 + 296), v7);
    v8 = _mm_loadh_ps((const double *)(a2 + 312));
    v9 = _mm_loadh_ps((const double *)(a2 + 328));
    v10 = _mm_loadh_ps((const double *)(a2 + 344));
    _mm_storel_ps((double *)(a1 + 336), v10);
    _mm_storel_ps((double *)(a1 + 304), v8);
    _mm_storeh_ps((double *)(a1 + 312), v8);
    _mm_storel_ps((double *)(a1 + 320), v9);
    _mm_storeh_ps((double *)(a1 + 328), v9);
    _mm_storeh_ps((double *)(a1 + 344), v10);
    v11 = _mm_loadh_ps((const double *)(a2 + 360));
    v12 = _mm_loadh_ps((const double *)(a2 + 392));
    v13 = _mm_loadh_ps((const double *)(a2 + 376));
    _mm_storel_ps((double *)(a1 + 368), v13);
    _mm_storel_ps((double *)(a1 + 352), v11);
    _mm_storeh_ps((double *)(a1 + 360), v11);
    _mm_storeh_ps((double *)(a1 + 376), v13);
    v31 = a1 + 448;
    _mm_storel_ps((double *)(a1 + 384), v12);
    v14 = (uint32_t *)(a2 + 448);
    _mm_storeh_ps((double *)(a1 + 392), v12);
    v15 = _mm_loadh_ps((const double *)(a2 + 408));
    v16 = _mm_loadh_ps((const double *)(a2 + 424));
    v17 = _mm_loadh_ps((const double *)(a2 + 440));
    _mm_storel_ps((double *)(a1 + 432), v17);
    _mm_storel_ps((double *)(a1 + 400), v15);
    _mm_storeh_ps((double *)(a1 + 408), v15);
    _mm_storel_ps((double *)(a1 + 416), v16);
    _mm_storeh_ps((double *)(a1 + 424), v16);
    _mm_storeh_ps((double *)(a1 + 440), v17);
    if ( a1 + 496 < (unsigned int)(a2 + 448) )
    {
LABEL_3:
      v18 = _mm_loadh_ps((const double *)(a2 + 456));
      v19 = _mm_loadh_ps((const double *)(a2 + 472));
      v20 = _mm_loadh_ps((const double *)(a2 + 488));
      _mm_storel_ps((double *)(a1 + 480), v20);
      _mm_storel_ps((double *)(a1 + 448), v18);
      _mm_storeh_ps((double *)(a1 + 456), v18);
      _mm_storel_ps((double *)(a1 + 464), v19);
      _mm_storeh_ps((double *)(a1 + 472), v19);
      _mm_storeh_ps((double *)(a1 + 488), v20);
      v21 = _mm_loadh_ps((const double *)(a2 + 504));
      v22 = _mm_loadh_ps((const double *)(a2 + 520));
      v23 = _mm_loadh_ps((const double *)(a2 + 536));
      _mm_storel_ps((double *)(a1 + 528), v23);
      _mm_storel_ps((double *)(a1 + 496), v21);
      _mm_storeh_ps((double *)(a1 + 504), v21);
      _mm_storel_ps((double *)(a1 + 512), v22);
      _mm_storeh_ps((double *)(a1 + 520), v22);
      _mm_storeh_ps((double *)(a1 + 536), v23);
      v24 = _mm_loadh_ps((const double *)(a2 + 552));
      v25 = _mm_loadh_ps((const double *)(a2 + 584));
      v26 = _mm_loadh_ps((const double *)(a2 + 568));
      _mm_storel_ps((double *)(a1 + 560), v26);
      _mm_storel_ps((double *)(a1 + 544), v24);
      _mm_storeh_ps((double *)(a1 + 552), v24);
      _mm_storeh_ps((double *)(a1 + 568), v26);
      _mm_storel_ps((double *)(a1 + 576), v25);
      _mm_storeh_ps((double *)(a1 + 584), v25);
      v27 = _mm_loadh_ps((const double *)(a2 + 600));
      v28 = _mm_loadh_ps((const double *)(a2 + 616));
      v29 = _mm_loadh_ps((const double *)(a2 + 632));
      _mm_storel_ps((double *)(a1 + 624), v29);
      _mm_storel_ps((double *)(a1 + 592), v27);
      _mm_storeh_ps((double *)(a1 + 600), v27);
      _mm_storel_ps((double *)(a1 + 608), v28);
      _mm_storeh_ps((double *)(a1 + 616), v28);
      _mm_storeh_ps((double *)(a1 + 632), v29);
      return result;
    }
  }
  else
  {
    v31 = a1 + 448;
    do
    {
      *v3 = *v4;
      v3[1] = v4[1];
      v3[2] = v4[2];
      v3 += 3;
      v4 += 3;
    }
    while ( v3 != (uint32_t *)v31 );
    v14 = (uint32_t *)(a2 + 448);
    if ( a1 + 496 < (unsigned int)(a2 + 448) )
      goto LABEL_3;
  }
  if ( a2 + 496 < v31 )
    goto LABEL_3;
  v30 = (uint32_t *)v31;
  result = (uint32_t *)(a1 + 640);
  do
  {
    *v30 = *v14;
    v30[1] = v14[1];
    v30[2] = v14[2];
    v30 += 3;
    v14 += 3;
  }
  while ( v30 != result );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_67E480  (binary VA: 0x67e480)
// Original: sub_67E480
// ----------------------------------------------------------------------------
void sub_67E480(uint32_t *a1)
{
  char **v1;
  unsigned int v2;
  size_t v3;
  void **v4;
  void **v5;
  void *v6;
  char **v7;
  char **v8;
  char alloc_tmp;
  char *str_tmp;
  int v10;
  int v11;
  struct alignas(4) Sub67E480Item {
    uint32_t v12[2];
    uint32_t *v13;
    int v14;
    void **v15;
    void **v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    char v22;
    char v23;
    uint8_t pad1[2];
    int v24;
    char v25;
    char v26;
    uint8_t pad2[2];
    int v27;
    int v28;
    int v29;
    uint32_t v30[8];
    int v31;
    int v32;
    int v33;
    int v34;
    int v35;
    int v36;
    int v37;
    int v38;
    int v39;
    uint8_t v40[12];
  } item;

  v1 = (char **)a1[1];
  v7 = (char **)a1[2];
  while ( v7 != v1 )
  {
    item.v12[0] = (uint32_t)(uintptr_t)(&off_204A1F0);
    item.v15 = nullptr;
    item.v16 = nullptr;
    item.v17 = 0;
    item.v18 = 1065353216;
    item.v19 = 1148846080;
    item.v20 = 1148846080;
    item.v13 = &dword_213B814;
    item.v14 = (int)(uintptr_t)(&dword_213B814);
    item.v21 = 1065353216;
    item.v22 = 0;
    item.v23 = 0;
    item.v24 = 0;
    BYTE1(item.v30[3]) = 0;
    HIWORD(item.v30[3]) = 0;
    item.v30[4] = 0;
    item.v30[5] = 0;
    item.v30[6] = 1065353216;
    item.v33 = 0;
    item.v34 = 0;
    item.v35 = 0;
    std::memcpy(item.v40, "Oa<KOa<KOa<K", sizeof(item.v40));
    strcpy((char *)item.v30, "Oa<KOa<KOa<K");
    item.v36 = 1065353216;
    item.v37 = 1065353216;
    item.v38 = 1065353216;
    item.v27 = 0;
    item.v28 = 1065353216;
    item.v29 = 0;
    item.v25 = 0;
    item.v26 = 1;
    item.v30[7] = -1082130432;
    item.v31 = -1082130432;
    item.v32 = -1082130432;
    item.v39 = 1065353216;
    item.v12[1] = 0;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&str_tmp), *v1, (int)(uintptr_t)(&alloc_tmp));
    if ( g4_std_compat::string_find(&str_tmp, "splitted_district_", 0, 18) != -1 )
    {
      v2 = *(uint32_t *)((uintptr_t)(str_tmp) - 12);
      if ( v2 <= 0x11 )
        sub_1900210("basic_string::substr");
      sub_193A6F0(&v11, &str_tmp, 18, v2 - 18);
      g4_std::string::assign_str(&str_tmp, &v11);
      g4_std::string::Destroy(&v11);
    }
    g4_std::string::assign_str(&item.v13, &str_tmp);
    item.v28 = 0;
    item.v12[1] = 0;
    item.v29 = *(uint32_t *)(dword_20D9050 + 8);
    item.v32 = *(uint32_t *)(dword_20D9050 + 12);
    item.v31 = *(uint32_t *)(dword_20D9050 + 16);
    item.v25 = 1;
    g4_std::string::construct_copy(&v10, v1);
    g4_std::string::append((int)(uintptr_t)(&v10), ".hkt", 4u);
    v6 = (void *)v10;
    v3 = strlen((const char *)v10);
    g4_std_compat::string_assign((int)(uintptr_t)(&item.v14), v6, v3);
    g4_std::string::Destroy(&v10);
    G4_VCALL<void>(*a1, 20, v1, &item);
    g4_std::string::Destroy(&str_tmp);
    v4 = item.v15;
    item.v12[0] = (uint32_t)(uintptr_t)(&off_204A1F0);
    if ( item.v16 != item.v15 )
    {
      v8 = v1;
      v5 = item.v16;
      do
      {
        *v4 = &off_204A200;
        if ( v4[12] != nullptr )
          opDelete(v4[12]);
        v4 += 29;
      }
      while ( v5 != v4 );
      v1 = v8;
      v4 = item.v15;
    }
    if ( v4 != nullptr )
      opDelete(v4);
    ++v1;
    g4_std::string::Destroy(&item.v14);
    g4_std::string::Destroy(&item.v13);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_67E830  (binary VA: 0x67e830)
// Original: sub_67E830
// ----------------------------------------------------------------------------
void sub_67E830(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  sub_67E480((uint32_t *)(a1 + 4));
}

// ----------------------------------------------------------------------------
// Function: sub_67E840  (binary VA: 0x67e840)
// Original: PhysicsStreamer::destroyCellVectorArray
// ----------------------------------------------------------------------------
void sub_67E840(void ***a1)
{
  void **const arr = *a1;
  if (arr != nullptr)
  {
    const size_t count = static_cast<size_t>(reinterpret_cast<uintptr_t>(*(arr - 1)));
    for (size_t i = count; i > 0; --i)
    {
      void *const buf = arr[3 * (i - 1)];
      if (buf != nullptr)
      {
        opDelete(buf);
      }
    }
    opDeleteArray(arr - 1);
  }
  *a1 = nullptr;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_PhysicsBreakablePartList_9a7b38::M_erase  (binary VA: 0x67ec60)
// Original: std::_Rb_tree<PhysicsBreakablePartListener *,PhysicsBreakablePartListener *,std::_Identity<PhysicsBreakablePartListener *>,std::less<PhysicsBreakablePartListener *>,std::allocator<PhysicsBreakablePartListener *>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_PhysicsBreakablePartList_9a7b38::M_erase(const void *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_PhysicsBreakablePartList_9a7b38::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_6fe71e::M_erase  (binary VA: 0x67ee10)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,PhysicsStateManager *>,std::_Select1st<std::pair<std::string const,PhysicsStateManager *>>,std::less<std::string>,std::allocator<std::pair<std::string const,PhysicsStateManager *>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_string_pair_string_const_6fe71e::M_erase(const void *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_string_pair_string_const_6fe71e::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      g4_std::string::Destroy(v9 + 16);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  g4_std::string::Destroy(v19 + 4);
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              g4_std::string::Destroy(v20 + 4);
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          g4_std::string::Destroy(v25 + 4);
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      g4_std::string::Destroy(v24 + 4);
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  g4_std::string::Destroy(v23 + 4);
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              g4_std::string::Destroy(v22 + 4);
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          g4_std::string::Destroy(v21 + 4);
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      g4_std::string::Destroy(a2 + 4);
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_PhysicsExplosion_cda1d1::M_insert_aux  (binary VA: 0x67f050)
// Original: std::vector<PhysicsExplosion *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_PhysicsExplosion_cda1d1::M_insert_aux(int a1, char *src, int *a3)
{
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  uint8_t *v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  char *dest;
  char *v12;
  int v13;
  int v14;
  char *v15;
  int v16;
  int v17;
  char *v18;
  int v19;
  char *v20;
  char *v21;
  char *v22;
  int v23;
  char *v24;
  int v25;

  v3 = *(uint32_t **)(a1 + 4);
  if ( v3 != *(uint32_t **)(a1 + 8) )
  {
    v4 = 0;
    if ( v3 != nullptr )
    {
      *v3 = *(v3 - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v4 + 4;
    v5 = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a3;
    if ( v5 != 0 )
      memmove((void *)(v4 - 4 * v5), src, 4 * v5);
    *(uint32_t *)src = v6;
    return;
  }
  v7 = *(uint8_t **)a1;
  v8 = ((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)a1)) >> 2;
  if ( v8 != 0 )
  {
    v9 = 2 * v8;
    if ( v8 > 2 * v8 || v9 > 0x3FFFFFFF )
    {
      v25 = -4;
      v10 = (src - (char *)(v7)) >> 2;
    }
    else
    {
      v25 = 8 * v8;
      v19 = src - (char *)(v7);
      dest = nullptr;
      v10 = v19 >> 2;
      if ( v9 == 0 )
        goto LABEL_11;
    }
  }
  else
  {
    v25 = 4;
    v10 = (src - (char *)(v7)) >> 2;
  }
  v23 = v10;
  dest = (char *)opNew(v25);
  v10 = v23;
LABEL_11:
  v12 = &dest[4 * v10];
  if ( v12 != nullptr )
    *(uint32_t *)v12 = *a3;
  v13 = 0;
  v14 = (int)(uintptr_t)(&src[-*(uint32_t *)a1]) >> 2;
  if ( v14 != 0 )
  {
    v13 = 4 * v14;
    v21 = dest;
    memmove(dest, *(const void **)a1, 4 * v14);
    dest = v21;
  }
  v15 = &dest[v13 + 4];
  v16 = 0;
  v17 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(src))) >> 2;
  if ( v17 != 0 )
  {
    v16 = 4 * v17;
    v22 = dest;
    v24 = v15;
    memmove(v15, src, 4 * v17);
    v15 = v24;
    dest = v22;
  }
  v18 = &v15[v16];
  if ( *(uint32_t *)a1 != 0 )
  {
    v20 = dest;
    opDelete(*(void **)a1);
    dest = v20;
  }
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(dest);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v18);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&dest[v25]);
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_PhysicsStreamerListener_69b871::M_erase  (binary VA: 0x67f3d0)
// Original: std::_Rb_tree<PhysicsStreamerListener *,PhysicsStreamerListener *,std::_Identity<PhysicsStreamerListener *>,std::less<PhysicsStreamerListener *>,std::allocator<PhysicsStreamerListener *>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_PhysicsStreamerListener_69b871::M_erase(const void *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_PhysicsStreamerListener_69b871::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_PhysicsBreakablePartList_9a7b38::M_insert  (binary VA: 0x681660)
// Original: std::_Rb_tree<PhysicsBreakablePartListener *,PhysicsBreakablePartListener *,std::_Identity<PhysicsBreakablePartListener *>,std::less<PhysicsBreakablePartListener *>,std::allocator<PhysicsBreakablePartListener *>>::_M_insert_
// ----------------------------------------------------------------------------
int * g4_std::Rb_tree_PhysicsBreakablePartList_9a7b38::M_insert(int *a1, int a2, int a3, int a4, uint32_t *a5)
{
  char v5; // bp
  int v6;
  int v8;

  v5 = 1;
  if ( a3 == 0 && a4 != a2 + 4 )
    v5 = *a5 < *(uint32_t *)(a4 + 16);
  v6 = opNew(0x14u);
  if ( v6 != -16 )
    *(uint32_t *)(v6 + 16) = *a5;
  v8 = v6;
  sub_1904970(v5, v6, a4, a2 + 4);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v8;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::uninitialized_copy_false_id_253916::uninit_copy_gnu_cxx_normal_iterator_498231  (binary VA: 0x681c40)
// Original: std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<PhysicsBox const*,std::vector<PhysicsBox>>,PhysicsBox*>
// ----------------------------------------------------------------------------
char * g4_std::uninitialized_copy_false_id_253916::uninit_copy_gnu_cxx_normal_iterator_498231(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *v3;
  char *v4;
  char *v5;
  char *dest;
  uint32_t *v7;
  unsigned int v8;
  int v9;
  uint32_t *v11;
  char *v12;
  int v13;
  int v14;
  void *src;

  if ( a1 == a2 )
    return (char *)a3;
  v3 = a1;
  v4 = (char *)a3;
  do
  {
    if ( v4 != nullptr )
    {
      *(uint32_t *)v4 = (uint32_t)(uintptr_t)(&off_204A200);
      *((uint32_t *)v4 + 1) = v3[1];
      v5 = (char *)(v4 - (char *)a3);
      *((uint32_t *)v4 + 2) = v3[2];
      *(uint32_t *)&v5[(uint32_t)(uintptr_t)(a3) + 12] = v3[3];
      *(uint32_t *)&v5[(uint32_t)(uintptr_t)(a3) + 16] = v3[4];
      *((uint32_t *)v4 + 5) = v3[5];
      *(uint32_t *)&v5[(uint32_t)(uintptr_t)(a3) + 24] = v3[6];
      *(uint32_t *)&v5[(uint32_t)(uintptr_t)(a3) + 28] = v3[7];
      *((uint32_t *)v4 + 8) = v3[8];
      dest = nullptr;
      *((uint32_t *)v4 + 9) = v3[9];
      *((uint32_t *)v4 + 10) = v3[10];
      *((uint32_t *)v4 + 11) = v3[11];
      v7 = a3 + 12;
      v8 = ((int32_t)(v3[13] - v3[12])) >> 2;
      *((uint32_t *)v4 + 12) = 0;
      *(uint32_t *)((char *)v7 + (uint32_t)(uintptr_t)(v5) + 4) = 0;
      *(uint32_t *)((char *)v7 + (uint32_t)(uintptr_t)(v5) + 8) = 0;
      v13 = 0;
      if ( v8 != 0 )
      {
        if ( v8 > 0x3FFFFFFF )
          sub_18FFEE0(0, v7);
        v13 = 4 * v8;
        dest = (char *)opNew(4 * v8);
        v7 = a3 + 12;
      }
      *((uint32_t *)v4 + 12) = (uint32_t)(uintptr_t)(dest);
      *(uint32_t *)((char *)v7 + (uint32_t)(uintptr_t)(v5) + 4) = (uint32_t)(uintptr_t)(dest);
      *(uint32_t *)((char *)v7 + (uint32_t)(uintptr_t)(v5) + 8) = (uint32_t)(uintptr_t)(&dest[v13]);
      src = (void *)v3[12];
      v14 = 0;
      v9 = ((int32_t)(v3[13] - (int)(uintptr_t)(src))) >> 2;
      if ( v9 != 0 )
      {
        v14 = 4 * v9;
        v11 = v7;
        v12 = dest;
        memmove(dest, src, 4 * v9);
        dest = v12;
        v7 = v11;
      }
      *(uint32_t *)((char *)v7 + (uint32_t)(uintptr_t)(v5) + 4) = (uint32_t)(uintptr_t)(&dest[v14]);
      *((uint32_t *)v4 + 15) = v3[15];
      *((uint32_t *)v4 + 16) = v3[16];
      *((uint32_t *)v4 + 17) = v3[17];
      *((uint32_t *)v4 + 18) = v3[18];
      *((uint32_t *)v4 + 19) = v3[19];
      *((uint32_t *)v4 + 20) = v3[20];
      *((uint32_t *)v4 + 21) = v3[21];
      *((uint32_t *)v4 + 22) = v3[22];
      *((uint32_t *)v4 + 23) = v3[23];
      *((uint32_t *)v4 + 24) = v3[24];
      *((uint32_t *)v4 + 25) = v3[25];
      *((uint32_t *)v4 + 26) = v3[26];
      *((uint32_t *)v4 + 27) = v3[27];
      *((uint32_t *)v4 + 28) = v3[28];
    }
    v3 += 29;
    v4 += 116;
  }
  while ( v3 != a2 );
  return v4;
}


// ----------------------------------------------------------------------------
// Function: sub_6821C0  (binary VA: 0x6821c0)
// Original: sub_6821C0
// ----------------------------------------------------------------------------
int sub_6821C0(int a1, int a2)
{
  return sub_6821D0((const void *)(uintptr_t)(a1 - 36), COERCE_FLOAT(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_6821D0  (binary VA: 0x6821d0)
// Original: sub_6821D0
// ----------------------------------------------------------------------------
int sub_6821D0(const void *a1_ptr, float a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int result;
  float v3; // xmm0_4
  float v4; // xmm1_4

  result = *(uint32_t *)(a1 + 40);
  if ( result != 0 )
  {
    v3 = *(float *)(result + 64);
    v4 = *(float *)(result + 24);
    *(uint32_t *)(result + 76) = *(uint32_t *)(result + 72);
    *(uint32_t *)(result + 72) = *(uint32_t *)(result + 68);
    *(float *)(result + 68) = v4 * v3;
    *(float *)(result + 64) = v3 + a2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_682210  (binary VA: 0x682210)
// Original: sub_682210
// ----------------------------------------------------------------------------
int sub_682210(int a1, int a2)
{
  return sub_682220((const void *)(uintptr_t)(a1 - 36), (const void *)(uintptr_t)(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_682220  (binary VA: 0x682220)
// Original: sub_682220
// ----------------------------------------------------------------------------
int sub_682220(const void *a1_ptr, const void *a2_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int a2 = (int)(uintptr_t)a2_ptr;
  return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 28) + 168))(*(uint32_t *)(a1 + 28), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_682250  (binary VA: 0x682250)
// Original: sub_682250
// ----------------------------------------------------------------------------
void sub_682250()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_682270  (binary VA: 0x682270)
// Original: sub_682270
// ----------------------------------------------------------------------------
bool * sub_682270(bool *a1, int a2)
{
  *a1 = *(uint32_t *)(a2 + 8) != 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682290  (binary VA: 0x682290)
// Original: sub_682290
// ----------------------------------------------------------------------------
uint8_t * sub_682290(uint8_t *a1, uint32_t **a2)
{
  char v2;
  uint8_t v4[5];

  ((void (*)(uint8_t *, uint32_t **))(*a2)[5])(v4, a2);
  v2 = 0;
  if ( v4[0] != 0 )
    v2 = (*(int (**)(uint32_t *))(*a2[2] + 56))(a2[2]);
  *a1 = v2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6822E0  (binary VA: 0x6822e0)
// Original: sub_6822E0
// ----------------------------------------------------------------------------
bool * sub_6822E0(bool *a1, uint32_t **a2, int a3, int a4)
{
  bool v4;
  uint8_t v6[5];

  ((void (*)(uint8_t *, uint32_t **))(*a2)[12])(v6, a2);
  v4 = true;
  if ( v6[0] != 0 )
    v4 = (*(uint8_t (**)(uint32_t *, int, int))(*a2[2] + 60))(a2[2], a3, a4) == 0;
  *(uint32_t *)a1 = (uint32_t)v4;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682350  (binary VA: 0x682350)
// Original: sub_682350
// ----------------------------------------------------------------------------
int sub_682350(uint32_t **a1)
{
  int result;
  uint8_t v2[13];

  ((void (*)(uint8_t *, uint32_t **))(*a1)[12])(v2, a1);
  result = -1;
  if ( v2[0] != 0 )
    return (*(int (**)(uint32_t *))(*a1[2] + 64))(a1[2]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_682390  (binary VA: 0x682390)
// Original: sub_682390
// ----------------------------------------------------------------------------
int sub_682390(int a1)
{
  return (int)(uintptr_t)(sub_6823D0(a1 - 20));
}

// ----------------------------------------------------------------------------
// Function: sub_6823A0  (binary VA: 0x6823a0)
// Original: sub_6823A0
// ----------------------------------------------------------------------------
int sub_6823A0(int a1)
{
  return (int)(uintptr_t)(sub_6823D0(a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_6823B0  (binary VA: 0x6823b0)
// Original: sub_6823B0
// ----------------------------------------------------------------------------
int sub_6823B0(int a1)
{
  return (int)(uintptr_t)(sub_6823D0(a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6823C0  (binary VA: 0x6823c0)
// Original: sub_6823C0
// ----------------------------------------------------------------------------
int sub_6823C0(int a1)
{
  return (int)(uintptr_t)(sub_6823D0(a1 - 8));
}

// ----------------------------------------------------------------------------
// Function: sub_6823D0  (binary VA: 0x6823d0)
// Original: sub_6823D0
// ----------------------------------------------------------------------------
uint32_t * sub_6823D0(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokCollisionFilter *>(a1)->PhysicsHavokCollisionFilter::~PhysicsHavokCollisionFilter();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682410  (binary VA: 0x682410)
// Original: sub_682410
// ----------------------------------------------------------------------------
uint8_t * g4_thunk_sub_682410(uint8_t *a1, int a2, int a3, int a4) __asm__("_Z10sub_682410i");
uint8_t * g4_thunk_sub_682410(uint8_t *a1, int a2, int a3, int a4)
{
  return sub_682420(a1, a2 - 8, a3, a4);
}

// ----------------------------------------------------------------------------
// Function: sub_682420  (binary VA: 0x682420)
// Original: sub_682420
// ----------------------------------------------------------------------------
uint8_t * sub_682420(uint8_t *a1, int a2, int a3, int a4)
{
  *a1 = (***(int (****)(uint32_t, uint32_t, uint32_t, uint32_t))(a2 + 48))(
          *(uint32_t *)(a2 + 48),
          *(uint32_t *)(a3 + 28),
          *(uint32_t *)(a4 + 28),
          0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682470  (binary VA: 0x682470)
// Original: sub_682470
// ----------------------------------------------------------------------------
uint8_t * g4_thunk_sub_682470(uint8_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9) __asm__("_Z10sub_682470i");
uint8_t * g4_thunk_sub_682470(uint8_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  return sub_682480(a1, a2 - 12, a3, a4, a5, a6, a7, a8, a9);
}

// ----------------------------------------------------------------------------
// Function: sub_682480  (binary VA: 0x682480)
// Original: sub_682480
// ----------------------------------------------------------------------------
uint8_t * sub_682480(uint8_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  int v9;
  int v11;

  v9 = G4_VCALL<int>(a6, 20, a8);
  if ( v9 == -1 )
  {
    while ( *(uint32_t *)(a4 + 12) != 0 )
      a4 = *(uint32_t *)(a4 + 12);
    v9 = *(uint32_t *)(a4 + 28);
  }
  v11 = G4_VCALL<int>(a7, 20, a9);
  if ( v11 == -1 )
  {
    while ( *(uint32_t *)(a5 + 12) != 0 )
      a5 = *(uint32_t *)(a5 + 12);
    v11 = *(uint32_t *)(a5 + 28);
  }
  *a1 = (***(int (****)(uint32_t, int, int, uint32_t))(a2 + 48))(*(uint32_t *)(a2 + 48), v9, v11, 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682520  (binary VA: 0x682520)
// Original: sub_682520
// ----------------------------------------------------------------------------
uint8_t * g4_thunk_sub_682520(uint8_t *a1, int a2, uint32_t *a3, uint32_t *a4, int a5, int a6, int a7) __asm__("_Z10sub_682520i");
uint8_t * g4_thunk_sub_682520(uint8_t *a1, int a2, uint32_t *a3, uint32_t *a4, int a5, int a6, int a7)
{
  return sub_682530(a1, a2 - 12, a3, a4, a5, a6, a7);
}

// ----------------------------------------------------------------------------
// Function: sub_682530  (binary VA: 0x682530)
// Original: sub_682530
// ----------------------------------------------------------------------------
uint8_t * sub_682530(uint8_t *a1, int a2, uint32_t *a3, uint32_t *a4, int a5, int a6, int a7)
{
  uint32_t *v7;
  uint32_t *v9;
  uint32_t *i;
  uint32_t *v11;
  int v12;
  int v13;
  int v15;
  int v16;

  v7 = a4;
  v16 = G4_VCALL<int>(a6, 20, a7);
  if ( v16 != -1 )
  {
    v9 = (uint32_t *)a4[3];
    if ( v9 != nullptr )
      goto LABEL_3;
LABEL_13:
    v13 = a4[7];
    goto LABEL_18;
  }
  while ( *(uint32_t *)(a5 + 12) != 0 )
    a5 = *(uint32_t *)(a5 + 12);
  v9 = (uint32_t *)a4[3];
  v16 = *(uint32_t *)(a5 + 28);
  if ( v9 == nullptr )
    goto LABEL_13;
LABEL_3:
  for ( i = v9; ; i = (uint32_t *)i[3] )
  {
    v11 = (uint32_t *)*i;
    v12 = *(uint32_t *)(*a3 + 4 * *(uint8_t *)(*i + 8) + 272);
    if ( (v12 & 0x40000) != 0 )
    {
      v13 = (*(int (**)(uint32_t *, uint32_t))(v11[4] + 20))(v11 + 4, v7[1]);
      goto LABEL_18;
    }
    if ( (v12 & 0x400000) != 0 )
    {
      v15 = (*(int (**)(uint32_t))(*v11 + 64))(*i);
      v13 = G4_VCALL<int>(v15, 20, v7[1]);
      goto LABEL_18;
    }
    if ( (v12 & 0x2000000) != 0 )
      break;
    if ( (v12 & 0x4000000) != 0 )
    {
      *a1 = 1;
      return a1;
    }
    if ( i[3] == 0 )
    {
      v13 = i[7];
      goto LABEL_18;
    }
    v7 = i;
  }
  while ( v9[3] != 0 )
    v9 = (uint32_t *)v9[3];
  v13 = v9[7];
LABEL_18:
  *a1 = (***(int (****)(uint32_t, int, int, uint32_t))(a2 + 48))(*(uint32_t *)(a2 + 48), v13, v16, 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682660  (binary VA: 0x682660)
// Original: sub_682660
// ----------------------------------------------------------------------------
uint8_t * g4_thunk_sub_682660(uint8_t *a1, int a2, int a3, int a4, int a5) __asm__("_Z10sub_682660i");
uint8_t * g4_thunk_sub_682660(uint8_t *a1, int a2, int a3, int a4, int a5)
{
  return sub_682670(a1, a2 - 16, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: sub_682670  (binary VA: 0x682670)
// Original: sub_682670
// ----------------------------------------------------------------------------
uint8_t * sub_682670(uint8_t *a1, int a2, int a3, int a4, int a5)
{
  int v5;

  v5 = G4_VCALL<int>(a4, 20, a5);
  *a1 = (***(int (****)(uint32_t, uint32_t, int, int))(a2 + 48))(*(uint32_t *)(a2 + 48), *(uint32_t *)(a3 + 32), v5, 1);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6826C0  (binary VA: 0x6826c0)
// Original: sub_6826C0
// ----------------------------------------------------------------------------
uint8_t * g4_thunk_sub_6826C0(uint8_t *a1, int a2, int a3, int a4) __asm__("_Z10sub_6826C0i");
uint8_t * g4_thunk_sub_6826C0(uint8_t *a1, int a2, int a3, int a4)
{
  return sub_6826D0(a1, a2 - 20, a3, a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6826D0  (binary VA: 0x6826d0)
// Original: sub_6826D0
// ----------------------------------------------------------------------------
uint8_t * sub_6826D0(uint8_t *a1, int a2, int a3, int a4)
{
  *a1 = (***(int (****)(uint32_t, uint32_t, uint32_t, int))(a2 + 48))(
          *(uint32_t *)(a2 + 48),
          *(uint32_t *)(a3 + 36),
          *(uint32_t *)(a4 + 28),
          1);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682790  (binary VA: 0x682790)
// Original: sub_682790
// ----------------------------------------------------------------------------
bool sub_682790(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v1;
  bool result;

  v1 = *(uint32_t *)(a1 + 80);
  result = false;
  if ( v1 != 0 && *(uint32_t *)(v1 + 12) != 0 )
    return *(uint32_t *)(**(uint32_t **)(v1 + 8) + 8) != 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_682D60  (binary VA: 0x682d60)
// Original: sub_682D60
// ----------------------------------------------------------------------------
int sub_682D60()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6835F0  (binary VA: 0x6835f0)
// Original: sub_6835F0
// ----------------------------------------------------------------------------
int sub_6835F0(void *a1)
{
  G4_VCALL<void>(a1, 24);
  return G4_VCALL<int>(a1, 28);
}

// ----------------------------------------------------------------------------
// Function: sub_683610  (binary VA: 0x683610)
// Original: sub_683610
// ----------------------------------------------------------------------------
uint32_t * sub_683610(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  uint32_t *result;
  uint32_t *i;

  result = *(uint32_t **)(a1 + 16);
  for ( i = *(uint32_t **)(a1 + 20); i != result; result += 29 )
  {
    result[8] = 0;
    result[9] = 0;
    result[11] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683640  (binary VA: 0x683640)
// Original: sub_683640
// ----------------------------------------------------------------------------
uint32_t * sub_683640(uint32_t *a1)
{
  uint32_t *result;
  uint32_t *v2;

  result = a1;
  v2 = (uint32_t *)a1[5];
  if ( (uint32_t *)a1[4] != v2 )
  {
    result = (uint32_t *)a1[4];
    do
    {
      result[11] = 0;
      result[13] = result[12];
      result += 29;
    }
    while ( v2 != result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683680  (binary VA: 0x683680)
// Original: sub_683680
// ----------------------------------------------------------------------------
int sub_683680(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int (***v1)(uint32_t);
  int (***v2)(uint32_t);
  int result;

  v1 = *(int (****)(uint32_t))(a1 + 16);
  v2 = *(int (****)(uint32_t))(a1 + 20);
  result = 0;
  if ( v1 != v2 )
  {
    while ( 1 )
    {
      result = (**v1)((uint32_t)(uintptr_t)(v1));
      if ( (uint8_t)result != 0 )
        break;
      v1 += 29;
      if ( v2 == v1 )
        return result;
    }
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6836C0  (binary VA: 0x6836c0)
// Original: PhysicsCollision::isTouchingGround
// ----------------------------------------------------------------------------
int sub_6836C0(uint32_t *a1)
{
  auto *const self = reinterpret_cast<PhysicsCollision *>(a1);
  const auto *boxCur = static_cast<const PhysicsBox *>(self->m_physicsBoxes.m_start);
  const auto *const boxEnd = static_cast<const PhysicsBox *>(self->m_physicsBoxes.m_finish);
  for (; boxCur != boxEnd; ++boxCur)
  {
    auto **inCur = static_cast<uint8_t **>(self->m_collisionInputs.m_start);
    auto **const inEnd = static_cast<uint8_t **>(self->m_collisionInputs.m_finish);
    for (; inCur != inEnd; ++inCur)
    {
      if (*inCur == nullptr)
        continue;
      void *const otherBody = *reinterpret_cast<void **>(*inCur + 60);
      if (otherBody != nullptr && G4_VCALL<uint8_t>(otherBody, 232) != 0)
        return 1;
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6837E0  (binary VA: 0x6837e0)
// Original: sub_6837E0
// ----------------------------------------------------------------------------
int sub_6837E0(void *a1_raw, const void *a2_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  *(uint8_t *)(a1 + 32) = *(uint8_t *)(a2 + 28);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_684020  (binary VA: 0x684020)
// Original: sub_684020
// ----------------------------------------------------------------------------
int sub_684020(uint32_t *a1)
{
  int result;
  int v2;
  int i;
  int v4;

  result = sub_657F50(a1);
  v2 = a1[76];
  for ( i = v2 + (a1[77] << 6); v2 != i; result = G4_VCALL<int>(a1, 176, v4) )
  {
    v4 = v2;
    v2 += 64;
  }
  a1[77] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_684090  (binary VA: 0x684090)
// Original: sub_684090
// ----------------------------------------------------------------------------
int sub_684090(unsigned int a1, int *a2)
{
  sub_664750(a1, a2);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6840C0  (binary VA: 0x6840c0)
// Original: sub_6840C0
// ----------------------------------------------------------------------------
int sub_6840C0(int a1, uint32_t *a2)
{
  return sub_67D530((const void *)(uintptr_t)(a1), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6849A0  (binary VA: 0x6849a0)
// Original: sub_6849A0
// ----------------------------------------------------------------------------
int sub_6849A0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  hkpWorld::Self *v1;

  v1 = *(hkpWorld::Self **)(*(uint32_t *)(a1 + 64) + 180);
  if ( G4_VCALL<uint8_t>(a1, 24) != 0 )
  {
    hkpWorld::lock(v1);
    hkpWorld::removePhysicsSystem(v1, *(const hkpPhysicsSystem::Self **)(a1 + 80));
    hkpWorld::unlock(v1);
  }
  return 1;
}



// ----------------------------------------------------------------------------
// Function: sub_684BD0  (binary VA: 0x684bd0)
// Original: sub_684BD0
// ----------------------------------------------------------------------------
int sub_684BD0(int a1, int a2)
{
  int v2;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;

  v2 = G4_VCALL<int>(a2, 8);
  switch ( v2 )
  {
    case 2:
    case 1024:
    case 2048:
    case 4096:
      v7 = G4_VCALL<int>(a2, 264);
      return G4_VCALL<int>(v7, 12);
    case 4:
      v6 = G4_VCALL<int>(a2, 264);
      return G4_VCALL<int>(v6, 84);
    case 8:
      v9 = G4_VCALL<int>(a2, 264);
      return G4_VCALL<int>(v9, 104);
    case 16:
    case 32:
      v4 = G4_VCALL<int>(a2, 264);
      return G4_VCALL<int>(v4, 116);
    case 64:
      v10 = G4_VCALL<int>(a2, 264);
      return G4_VCALL<int>(v10, 124);
    case 128:
    case 256:
      v5 = G4_VCALL<int>(a2, 264);
      return G4_VCALL<int>(v5, 132);
    case 512:
      v8 = G4_VCALL<int>(a2, 264);
      return G4_VCALL<int>(v8, 128);
    default:
      return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_684DC0  (binary VA: 0x684dc0)
// Original: sub_684DC0
// ----------------------------------------------------------------------------
int sub_684DC0(int *a1, int a2, uint8_t a3)
{
  int result;

  sub_679FC0(a1, a2, a3);
  result = dword_20D90F0 + 540 * dword_20BAD70;
  if ( *(uint8_t *)(result + 372) == 0 )
    return G4_VCALL<int>(a1, 36, a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_684EC0  (binary VA: 0x684ec0)
// Original: sub_684EC0
// ----------------------------------------------------------------------------
int sub_684EC0(uint32_t **a1, int a2, int a3)
{
  int result;
  uint8_t v4[13];

  ((void (*)(uint8_t *, uint32_t **))(*a1)[5])(v4, a1);
  result = 0;
  if ( v4[0] != 0 )
    return (*(int (**)(uint32_t *, int, int))(*a1[2] + 12))(a1[2], a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_685320  (binary VA: 0x685320)
// Original: sub_685320
// ----------------------------------------------------------------------------
void sub_685320(hkMemorySystem::Self *a1, int a2, char a3)
{
  float dt = 0.0f;
  std::memcpy(&dt, &a2, sizeof(dt));
  reinterpret_cast<PhysicsHavokWorld *>(a1)->PhysicsHavokWorld::UpdateThreaded(dt, a3 != 0);
}

// ----------------------------------------------------------------------------
// Function: sub_685820  (binary VA: 0x685820)
// Original: PhysicsHavokWorld::vslot_42
// ----------------------------------------------------------------------------
int sub_685820(uint32_t *a1, uint32_t *a2)
{
  auto *const world = reinterpret_cast<PhysicsHavokWorld *>(a1);
  auto *entries = static_cast<uint32_t *>(world->m_arr_130.m_data);
  const int32_t count = world->m_arr_130.m_size;
  for (int32_t i = 0; i < count; ++i)
  {
    const uint32_t *const entry = entries + 16 * i;
    if (entry[1] == a2[1] && entry[2] == a2[2])
      return 0;
  }

  if (count == (world->m_arr_130.m_capacityAndFlags & 0x3FFFFFFF))
  {
    hkArrayUtil::reserveMore(
        reinterpret_cast<hkArrayUtil::Self *>(&hkContainerHeapAllocator::s_alloc),
        reinterpret_cast<hkMemoryAllocator::Self *>(&world->m_arr_130),
        64,
        0);
    entries = static_cast<uint32_t *>(world->m_arr_130.m_data);
  }
  std::memcpy(entries + 16 * world->m_arr_130.m_size, a2, 64);
  ++world->m_arr_130.m_size;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_685F80  (binary VA: 0x685f80)
// Original: sub_685F80
// ----------------------------------------------------------------------------
int sub_685F80(int a1)
{
  return sub_685FC0(a1 - 20);
}

// ----------------------------------------------------------------------------
// Function: sub_685F90  (binary VA: 0x685f90)
// Original: sub_685F90
// ----------------------------------------------------------------------------
int sub_685F90(int a1)
{
  return sub_685FC0(a1 - 16);
}

// ----------------------------------------------------------------------------
// Function: sub_685FA0  (binary VA: 0x685fa0)
// Original: sub_685FA0
// ----------------------------------------------------------------------------
int sub_685FA0(int a1)
{
  return sub_685FC0(a1 - 12);
}

// ----------------------------------------------------------------------------
// Function: sub_685FB0  (binary VA: 0x685fb0)
// Original: sub_685FB0
// ----------------------------------------------------------------------------
int sub_685FB0(int a1)
{
  return sub_685FC0(a1 - 8);
}

// ----------------------------------------------------------------------------
// Function: sub_685FC0  (binary VA: 0x685fc0)
// Original: sub_685FC0
// ----------------------------------------------------------------------------
int sub_685FC0(int a1)
{
  reinterpret_cast<PhysicsHavokCollisionFilter *>(a1)->PhysicsHavokCollisionFilter::~PhysicsHavokCollisionFilter();
  PhysicsHavokCollisionFilter::operator delete(reinterpret_cast<void *>(a1), sizeof(PhysicsHavokCollisionFilter));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_687090  (binary VA: 0x687090)
// Original: sub_687090
// ----------------------------------------------------------------------------
int * sub_687090(int a1, int a2)
{
  int *v2;
  int v3;
  size_t v5;

  v2 = (int *)opNew(0x54u);
  sub_672250(v2, a1);
  v2[20] = 0;
  *v2 = (int)(uintptr_t)(&off_20511C8);
  if ( (uint8_t)sub_658600(v2, (const void *)(uintptr_t)(a2)) == 0 )
  {
    v3 = *v2;
    v5 = (size_t)v2;
    v2 = nullptr;
    (*(void (**)(size_t))(v3 + 4))(v5);
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_687A80  (binary VA: 0x687a80)
// Original: sub_687A80
// ----------------------------------------------------------------------------
bool sub_687A80(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  float *v1;
  bool result;
  float v3; // xmm0_4
  float v4; // xmm1_4
  float v5; // xmm0_4

  v1 = *(float **)(a1 + 40);
  result = false;
  if ( v1 != nullptr )
  {
    v3 = v1[16] * v1[6];
    v4 = v1[7];
    if ( v3 <= v4 )
    {
      return true;
    }
    else
    {
      v5 = fmaxf((float)((float)(v3 - v4) / (float)(v4 - v1[8])) + 1.0, 0.0);
      return (float)(v5 * v5) > 0.005f;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_687B80  (binary VA: 0x687b80)
// Original: sub_687B80
// ----------------------------------------------------------------------------
int sub_687B80(int a1, uint32_t *a2)
{
  reinterpret_cast<PhysicsHavokEntityContactListener *>(static_cast<uintptr_t>(a1))
      ->PhysicsHavokEntityContactListener::contactPointCallback(
          *reinterpret_cast<const hkpContactPointEvent *>(a2));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6882D0  (binary VA: 0x6882d0)
// Original: sub_6882D0
// ----------------------------------------------------------------------------
int sub_6882D0(uint32_t *a1, int a2)
{
  int v2;
  int address;
  int v4;

  v2 = 0;
  if ( (unsigned int)(a1[32] - a1[31]) >> 2 != 0 )
    return v2;
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
         *(uint32_t *)(*(uint32_t *)address + 44),
         644);
  *(uint32_t *)(v2 + 4) = 0;
  *(uint32_t *)(v2 + 8) = 0;
  *(uint32_t *)(v2 + 12) = 0;
  *(uint32_t *)(v2 + 16) = 0;
  *(uint32_t *)(v2 + 20) = 0;
  *(uint32_t *)(v2 + 24) = 0;
  *(uint32_t *)(v2 + 28) = (uint32_t)(uintptr_t)(a1);
  *(uint32_t *)v2 = (uint32_t)(uintptr_t)(&off_2053A18);
  *(uint8_t *)(v2 + 32) = 1;
  sub_6755E0(a1, v2);
  *(uint32_t *)v2 = ((uint32_t)(uintptr_t)&off_204EAE8);
  *(uint32_t *)(v2 + 40) = 0;
  *(uint32_t *)(v2 + 36) = ((uint32_t)(uintptr_t)&off_204EB10);
  *(uint32_t *)(v2 + 44) = 0;
  *(uint32_t *)(v2 + 48) = 0;
  hkpPhysicsSystem::Construct((hkpPhysicsSystem::Self *)(v2 + 52));
  *(uint32_t *)(v2 + 120) = v2 + 132;
  v4 = *(uint32_t *)v2;
  *(uint32_t *)(v2 + 124) = 0;
  *(uint32_t *)(v2 + 128) = -2147483520;
  if ( (*(uint8_t (**)(int, int))(v4 + 8))(v2, a2) != 0 )
    return v2;
  G4_VCALL<void>(v2, 4);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6883F0  (binary VA: 0x6883f0)
// Original: sub_6883F0
// ----------------------------------------------------------------------------
void sub_6883F0(int a1)
{
  reinterpret_cast<PhysicsHavokWorld *>(static_cast<uintptr_t>(a1))->PhysicsHavokWorld::vslot_52();
}

// ----------------------------------------------------------------------------
// Function: sub_688660  (binary VA: 0x688660)
// Original: sub_688660
// ----------------------------------------------------------------------------
void sub_688660(int a1)
{
  reinterpret_cast<PhysicsCollision *>(static_cast<uintptr_t>(a1))->PhysicsCollision::~PhysicsCollision();
}

// ----------------------------------------------------------------------------
// Function: sub_6886E0  (binary VA: 0x6886e0)
// Original: sub_6886E0
// ----------------------------------------------------------------------------
void sub_6886E0(void *a1)
{
  reinterpret_cast<PhysicsCollision *>(a1)->PhysicsCollision::~PhysicsCollision();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_688770  (binary VA: 0x688770)
// Original: sub_688770
// ----------------------------------------------------------------------------
int sub_688770(int a1)
{
  reinterpret_cast<GlfFileStreamHkReader *>(a1)->GlfFileStreamHkReader::~GlfFileStreamHkReader();
  GlfFileStreamHkReader::operator delete(reinterpret_cast<void *>(a1), sizeof(GlfFileStreamHkReader));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_689490  (binary VA: 0x689490)
// Original: sub_689490
// ----------------------------------------------------------------------------
void sub_689490(int *a1, int a2, unsigned int a3, float a4, int a5)
{
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  float v11; // xmm0_4
  float v12; // xmm1_4
  float v13; // xmm3_4
  uint32_t *v14;
  int v15;
  __m128 v16;
  __m128 v17;
  int v18;
  float v19; // xmm0_4
  unsigned int v20; // xmm1_4
  __m128 v21;
  __m128 v22;
  __m128 v23;
  __m128 v24;
  __m128 v25;
  __m128 v26;
  float v27; // xmm5_4
  __m128i v28;
  int v29;
  float v30; // xmm1_4
  float v31; // xmm0_4
  float v32; // xmm0_4
  __m128 v33;
  alignas(8) double v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float *v41;
  int v42;
  float v43;
  int v44;
  int v45;
  int v46;
  unsigned int v47;
  unsigned int v48;
  unsigned int v49;
  uint32_t *v50;
  int v51;
  float v52;
  struct alignas(4) {
    int v53;
    int v54;
    int v55;
  } s_v53;
  struct alignas(4) {
    int v56;
    int v57;
    int v58;
  } s_v56;
  alignas(16) __m128 v59;

  if ( a2 != 0 )
  {
    v5 = *a1;
    v40 = 1.0;
    v39 = 1.0;
    v38 = 1.0;
    v43 = 1.0 + -1.0;
    v41 = (float *)(*(int (**)(int *, int))(v5 + 164))(a1, a2);
    if ( v41 != nullptr )
    {
      s_v56.v56 = 0;
      s_v56.v57 = 0;
      s_v56.v58 = 0x80000000;
      hkpLinkedCollidable::getCollisionEntriesSorted((int)(uintptr_t)(v41 + 4), (int)(uintptr_t)&s_v56.v56, nullptr);
      v44 = s_v56.v57;
      if ( s_v56.v57 > 0 )
      {
        v51 = 0;
        v45 = a5 & 4;
        do
        {
          while ( 1 )
          {
            v6 = 8 * v51;
            v7 = *(uint32_t *)(s_v56.v56 + 8 * v51 + 4);
            if ( v7 != 0 && *(uint8_t *)(v7 + 24) == 1 )
            {
              v8 = v7 + *(char *)(v7 + 16);
              v9 = *(uint32_t *)(v8 + 12);
              if ( v9 != 0 )
              {
                v10 = *(uint8_t *)(v8 + 232);
                if ( v10 != 4
                  && v10 != 5
                  && ((*(int (**)(uint32_t))(*(uint32_t *)v9 + 8))(*(uint32_t *)(v8 + 12)) & a5) != 0 )
                {
                  break;
                }
              }
            }
            if ( ++v51 == v44 )
              goto LABEL_15;
          }
          s_v53.v55 = 0x80000000;
          v11 = v41[108];
          s_v53.v53 = 0;
          v12 = v41[109];
          s_v53.v54 = 0;
          v13 = v41[110];
          v37 = v11;
          v36 = v12;
          v35 = v13;
          v14 = *(uint32_t **)(*(uint32_t *)(s_v56.v56 + v6) + 8);
          v50 = v14;
          if ( v14[2] != 0 )
          {
            s_v53.v54 = 0;
          }
          else
          {
            G4_VCALL<void>(v14, 56, &s_v53.v53);
            if ( s_v53.v54 > 0 )
            {
              v15 = 0;
              v46 = v8 + 224;
              do
              {
                v18 = G4_VCALL<int>(v50, 52, *(uint16_t *)(s_v53.v53 + 2 * v15));
                v19 = *(float *)(v18 + 24);
                v20 = *(uint32_t *)(v8 + 444);
g4_m128_raw(v21) = *(unsigned int *)(v18 + 16);
g4_m128_raw(v22) = *(unsigned int *)(v18 + 20);
                v52 = v19;
g4_m128_raw(v23) = *(unsigned int *)(v18 + 28);
g4_m128_raw(v24) = *(unsigned int *)(v8 + 432);
g4_m128_raw(v25) = *(unsigned int *)(v8 + 436);
g4_m128_raw(v26) = *(unsigned int *)(v8 + 440);
                v49 = v20;
                if ( v45 != 0 )
                {
                  *(float *)&v47 =g4_m128_lane<float>(v22, 0) * v39;
                  v27 = v43 * v19;
g4_m128_raw(v28) = v47;
                  *(float *)&v48 =g4_m128_lane<float>(v21, 0) * v40;
                  v52 = v27;
                  *(float *)g4_m128_ptr<int32_t>(v28) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v28) * *(float *)g4_m128_ptr<int32_t>(v28))
                                                  + (float)(*(float *)&v48 * *(float *)&v48))
                                          + (float)(v27 * v27);
                  if ( *(float *)g4_m128_ptr<int32_t>(v28) <= 0.0 )
                  {
g4_m128_raw(v23) = 0;
                    v52 = 0.0;
g4_m128_raw(v22) = 0;
g4_m128_raw(v21) = 0;
                  }
                  else
                  {
                    v42 = _mm_cvtsi128_si32(v28) >> 1;
                    v29 = ((_mm_cvtsi128_si32(v28) + 2139095040) >> 31) & (1597463174 - v42);
                    *(float *)&v42 = (float)(*(float *)&v29 * *(float *)&v29) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v28));
                    *(float *)&v42 = *(float *)&v29 * (float)(1.5 - *(float *)&v42);
                    v30 = *(float *)&v42
                        * (float)(1.5
                                - (float)((float)(*(float *)&v42 * *(float *)&v42)
                                        * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v28))));
g4_m128_raw(v21) = v48;
g4_m128_raw(v22) = v47;
                    v31 = (float)(1.5 - (float)((float)(v30 * v30) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v28)))) * v30;
g4_m128_lane<float>(v21, 0) = *(float *)&v48 * v31;
g4_m128_lane<float>(v22, 0) = *(float *)&v47 * v31;
g4_m128_lane<float>(v23, 0) = (float)(g4_m128_lane<float>(v23, 0) * v38) * v31;
                    v52 = v52 * v31;
                  }
                }
                if ( (float)((float)((float)((float)(*(float *)(v18 + 4) - *(float *)(v8 + 292)) *g4_m128_lane<float>(v25, 0))
                                   + (float)((float)(*(float *)v18 - *(float *)(v8 + 288)) *g4_m128_lane<float>(v24, 0)))
                           + (float)((float)(*(float *)(v18 + 8) - *(float *)(v8 + 296)) *g4_m128_lane<float>(v26, 0))) < 0.0 )
                {
g4_m128_raw(v33) = LODWORD(v52);
                  v32 = (float)((float)((float)(v36 *g4_m128_lane<float>(v22, 0)) + (float)(v37 *g4_m128_lane<float>(v21, 0)))
                              + (float)(v52 * v35))
                      * a4;
g4_m128_lane<float>(v22, 0) =g4_m128_lane<float>(v22, 0) * v32;
g4_m128_lane<float>(v33, 0) = v52 * v32;
g4_m128_lane<float>(v23, 0) =g4_m128_lane<float>(v23, 0) * v32;
                  *(float *)&v48 =g4_m128_lane<float>(v21, 0) * v32;
g4_m128_lane<uint64_t>(v25, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v24, v25), 0);
g4_m128_lane<uint64_t>(v22, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(g4_m128_from<__m128>(COERCE_UNSIGNED_INT(g4_m128_lane<float>(v21, 0) * v32)), v22), 0);
                  if ( v32 < 0.0 )
                  {
g4_m128_lane<uint64_t>(v22, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v33, v23), 0);
g4_m128_lane<uint64_t>(v25, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v26, G4_BITCAST<__m128>(v49)), 0);
                    v59 = _mm_add_ps(v22, v25);
                  }
                  else
                  {
g4_m128_lane<uint64_t>(v25, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v26, G4_BITCAST<__m128>(v49)), 0);
g4_m128_lane<uint64_t>(v22, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v33, v23), 0);
                    v59 = _mm_sub_ps(v25, v22);
                  }
                }
                else
                {
                  _mm_storel_ps(&v34, _mm_unpacklo_ps(v26, G4_BITCAST<__m128>(v49)));
                  v16 = _mm_loadh_ps(_mm_unpacklo_ps(v24, v25), &v34);
                  v17 = _mm_mul_ps(
                          _mm_shuffle_ps(v26, v26, 0),
                          _mm_shuffle_ps(g4_m128_from<__m128>(LODWORD(v52)), g4_m128_from<__m128>(LODWORD(v52)), 0));
                  _mm_storel_ps(&v34, _mm_unpacklo_ps(g4_m128_from<__m128>(LODWORD(v52)), v23));
                  v59 = _mm_sub_ps(
                          v16,
                          _mm_mul_ps(
                            _mm_mul_ps(_mm_loadh_ps(_mm_unpacklo_ps(v21, v22), &v34), _mm_shuffle_ps(G4_BITCAST<__m128>(a3), G4_BITCAST<__m128>(a3), 0)),
                            _mm_add_ps(
                              _mm_add_ps(
                                _mm_mul_ps(_mm_shuffle_ps(v24, v24, 0), _mm_shuffle_ps(v21, v21, 0)),
                                _mm_mul_ps(_mm_shuffle_ps(v22, v22, 0), _mm_shuffle_ps(v25, v25, 0))),
                              v17)));
                }
                ++v15;
                hkpEntity::activate((hkpEntity::Self *)v8);
                (*(void (**)(int, __m128 *))(*(uint32_t *)(v8 + 224) + 80))(v46, &v59);
              }
              while ( s_v53.v54 > v15 );
            }
            s_v53.v54 = 0;
            if ( s_v53.v55 >= 0 )
              (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
                (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
                s_v53.v53,
                2 * (s_v53.v55 & 0x3FFFFFFF));
          }
          ++v51;
          s_v53.v53 = 0;
          s_v53.v55 = 0x80000000;
        }
        while ( v51 != v44 );
      }
LABEL_15:
      s_v56.v57 = 0;
      if ( s_v56.v58 >= 0 )
        (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
          (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
          s_v56.v56,
          8 * s_v56.v58);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_689A70  (binary VA: 0x689a70)
// Original: sub_689A70
// ----------------------------------------------------------------------------
int sub_689A70(int a1, char *a2, float *a3)
{
  reinterpret_cast<PhysicsHavokWorld *>(static_cast<uintptr_t>(a1))
      ->PhysicsHavokWorld::SetCachePosition(a2, *reinterpret_cast<const G4Vec3f *>(a3));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_689FD0  (binary VA: 0x689fd0)
// Original: sub_689FD0
// ----------------------------------------------------------------------------
int sub_689FD0(int a1, float *a2, __m128 *a3)
{
  int result;
  __m128 v4;
  __m128 v5;
  __m128 v6;
  __m128i m128_i128;
  int v8;
  float v9; // xmm7_4
  __m128 v10;
  float v11; // xmm7_4
  __m128 v12;
  float v13; // xmm0_4
  float v14; // xmm5_4
  __m128 v15;
  float v16;
  float v17;

  result = a1;
g4_m128_raw(v4) = *(unsigned int *)a2;
g4_m128_raw(v5) = *((unsigned int *)a2 + 1);
g4_m128_lane<float>(v4, 0) =g4_m128_lane<float>(v4, 0) - *(float *)(a1 + 48);
g4_m128_lane<float>(v5, 0) =g4_m128_lane<float>(v5, 0) - *(float *)(a1 + 52);
g4_m128_raw(v6) = *((unsigned int *)a2 + 2);
g4_m128_lane<float>(v6, 0) =g4_m128_lane<float>(v6, 0) - *(float *)(a1 + 56);
  v17 = a2[3];
  m128_i128 =g4_m128_raw(G4_BITCAST<__m128i>(v5));
  *(float *)g4_m128_ptr<int32_t>(m128_i128) = (float)((float)(g4_m128_lane<float>(v5, 0) *g4_m128_lane<float>(v5, 0))
                                        + (float)(g4_m128_lane<float>(v4, 0) *g4_m128_lane<float>(v4, 0)))
                                + (float)(g4_m128_lane<float>(v6, 0) *g4_m128_lane<float>(v6, 0));
  if ( *(float *)g4_m128_ptr<int32_t>(m128_i128) <= 0.0 )
  {
g4_m128_raw(v10) = 0;
g4_m128_raw(v6) = 0;
g4_m128_raw(v5) = 0x3F800000u;
g4_m128_raw(v4) = 0;
    v11 = 0.0;
  }
  else
  {
    v8 = ((_mm_cvtsi128_si32(m128_i128) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(m128_i128) >> 1));
    v16 = *(float *)&v8
        * (float)(1.5 - (float)((float)(*(float *)&v8 * *(float *)&v8) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(m128_i128))));
g4_m128_raw(v10) = LODWORD(v17);
    v9 = (float)(1.5
               - (float)((float)((float)(v16
                                       * (float)(1.5
                                               - (float)((float)(v16 * v16)
                                                       * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(m128_i128)))))
                               * (float)(v16
                                       * (float)(1.5
                                               - (float)((float)(v16 * v16)
                                                       * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(m128_i128))))))
                       * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(m128_i128))))
       * (float)(v16 * (float)(1.5 - (float)((float)(v16 * v16) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(m128_i128)))));
g4_m128_lane<float>(v4, 0) =g4_m128_lane<float>(v4, 0) * v9;
g4_m128_lane<float>(v5, 0) =g4_m128_lane<float>(v5, 0) * v9;
g4_m128_lane<float>(v6, 0) =g4_m128_lane<float>(v6, 0) * v9;
g4_m128_lane<float>(v10, 0) = (float)(v17 - *(float *)(a1 + 60)) * v9;
    v11 = v9 * *(float *)g4_m128_ptr<int32_t>(m128_i128);
  }
g4_m128_raw(v12) = *(unsigned int *)(a1 + 64);
g4_m128_lane<float>(v12, 0) =g4_m128_lane<float>(v12, 0) * *(float *)(a1 + 24);
  if (g4_m128_lane<float>(v12, 0) > v11 && v11 >= *(float *)(a1 + 76) )
  {
    v13 = *(float *)(a1 + 28);
    if (g4_m128_lane<float>(v12, 0) <= v13 )
    {
g4_m128_raw(v12) = 0x3F800000u;
    }
    else
    {
      v14 = fmaxf((float)((float)(g4_m128_lane<float>(v12, 0) - v13) / (float)(v13 - *(float *)(a1 + 32))) + 1.0, 0.0);
g4_m128_lane<float>(v12, 0) = v14 * v14;
    }
g4_m128_lane<uint64_t>(v15, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v4, v5), 0);
g4_m128_lane<uint64_t>(v15, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v6, v10), 0);
    *a3 = _mm_mul_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(g4_m128_u32(*(unsigned int *)(a1 + 20)), g4_m128_u32(*(unsigned int *)(a1 + 20)), 0),
              _mm_shuffle_ps(v12, v12, 0)),
            v15);
  }
  else
  {
g4_m128_raw(*(a3)) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68A2B0  (binary VA: 0x68a2b0)
// Original: sub_68A2B0
// ----------------------------------------------------------------------------
void *sub_68A2B0(long double a1, uint32_t *a2, int a3, int a4, int a5, int a6, int a7, int a8, float a9, float a10, float a11, float a12, int a13, int a14, int a15, int a16)
{
  (void)a1; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7; (void)a8; (void)a9;
  (void)a10; (void)a11; (void)a12; (void)a13; (void)a14; (void)a15; (void)a16;
  return reinterpret_cast<PhysicsHavokWorld *>(a2)->PhysicsHavokWorld::vslot_48();
}

// ----------------------------------------------------------------------------
// Function: sub_68A550  (binary VA: 0x68a550)
// Original: sub_68A550
// ----------------------------------------------------------------------------
void sub_68A550(int a1)
{
  reinterpret_cast<PhysicsCollision *>(static_cast<uintptr_t>(a1))->PhysicsCollision::ProcessCollision();
}

// ----------------------------------------------------------------------------
// Function: sub_68AD60  (binary VA: 0x68ad60)
// Original: PhysicsCharacterCollision::ProcessCollision
// ----------------------------------------------------------------------------
int * sub_68AD60(const void *a1_ptr)
{
  auto *const self = reinterpret_cast<PhysicsCharacterCollision *>(const_cast<void *>(a1_ptr));
  self->PhysicsCollision::ProcessCollision();

  auto *const selfBytes = reinterpret_cast<uint8_t *>(self);
  float minContactZ = *reinterpret_cast<const float *>(selfBytes + 40);
  auto *cur = static_cast<int *>(self->m_collisionInputs.m_start);
  auto *const end = static_cast<int *>(self->m_collisionInputs.m_finish);
  for (; cur != end; ++cur)
  {
    const uintptr_t inputAddr = static_cast<uintptr_t>(*cur);
    if (inputAddr == 0)
      continue;
    const auto *const inputBytes = reinterpret_cast<const uint8_t *>(inputAddr);
    const float localZ = *reinterpret_cast<const float *>(inputBytes + 8);
    const int32_t priority = *reinterpret_cast<const int32_t *>(inputBytes + 52);
    if (minContactZ > localZ || *reinterpret_cast<const int32_t *>(selfBytes + 36) < priority)
    {
      *reinterpret_cast<int32_t *>(selfBytes + 36) = priority;
      minContactZ = localZ;
    }
  }
  return cur;
}

// ----------------------------------------------------------------------------
// Function: sub_68ADC0  (binary VA: 0x68adc0)
// Original: sub_68ADC0
// ----------------------------------------------------------------------------
void sub_68ADC0(int a1)
{
  reinterpret_cast<PhysicsExplosion *>(static_cast<uintptr_t>(a1))->PhysicsExplosion::~PhysicsExplosion();
}

// ----------------------------------------------------------------------------
// Function: sub_68AE60  (binary VA: 0x68ae60)
// Original: sub_68AE60
// ----------------------------------------------------------------------------
void sub_68AE60(void *a1)
{
  reinterpret_cast<PhysicsExplosion *>(a1)->PhysicsExplosion::~PhysicsExplosion();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_68B120  (binary VA: 0x68b120)
// Original: PhysicsHavokWorld::UnmarkPieceBreakable
// ----------------------------------------------------------------------------
int sub_68B120(int a1, int a2, int a3)
{
  char nameBuf[540];
  std::sprintf(nameBuf, "%d", a2);
  void *const body = G4_VCALL<void *>(reinterpret_cast<void *>(static_cast<uintptr_t>(a1)), 100, nameBuf, 0);
  if (body != nullptr)
  {
    auto *const collidable = G4_VCALL<uint8_t *>(reinterpret_cast<void *>(static_cast<uintptr_t>(a1)), 164, body);
    if (collidable != nullptr)
    {
      uint8_t *shape = *reinterpret_cast<uint8_t **>(collidable + 16);
      uint32_t shapeKey = static_cast<uint32_t>(a3);
      if (shape != nullptr && a3 != -1)
      {
        uint8_t *parentCompound = nullptr;
        int32_t childIdx = -1;
        while (shape != nullptr && shape[8] == 16)
        {
          parentCompound = shape;
          const int8_t shift = *reinterpret_cast<const int8_t *>(shape + 24);
          childIdx = static_cast<int32_t>(shapeKey >> (static_cast<uint8_t>(shift) & 31u));
          if (childIdx >= *reinterpret_cast<const int32_t *>(shape + 36))
          {
            childIdx = -1;
            break;
          }
          shapeKey &= *reinterpret_cast<const uint32_t *>(shape + 28);
          uint8_t *const instances = *reinterpret_cast<uint8_t **>(shape + 32);
          shape = *reinterpret_cast<uint8_t **>(instances + (static_cast<uintptr_t>(childIdx) << 6) + 48u);
          if (shape == nullptr)
          {
            childIdx = -1;
            break;
          }
        }
        if (childIdx != -1 && parentCompound != nullptr)
        {
          uint8_t *const instances = *reinterpret_cast<uint8_t **>(parentCompound + 32);
          auto *const flags = reinterpret_cast<uint32_t *>(instances + (static_cast<uintptr_t>(childIdx) << 6) + 12u);
          *flags = (*flags & 0xC0FFFFEFu) | 0x3F000000u;
        }
      }
    }
  }
  sub_664E00(a1, a2, a3);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_68B640  (binary VA: 0x68b640)
// Original: sub_68B640
// ----------------------------------------------------------------------------
int sub_68B640(int a1, int a2)
{
  return reinterpret_cast<PhysicsHavokExplosion *>(static_cast<uintptr_t>(a1))
      ->PhysicsHavokExplosion::Create(*reinterpret_cast<const PhysicsExplosionCInfo *>(static_cast<uintptr_t>(a2))) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_68C200  (binary VA: 0x68c200)
// Original: PhysicsHavokWorld::vslot_43
// ----------------------------------------------------------------------------
bool sub_68C200(int a1, int a2, unsigned int a3)
{
  (void)a1;
  const auto *const entity = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(a2));
  const uint8_t motionType = entity[232];
  if (motionType != 5 && motionType != 4)
    return false;

  const uint8_t *shape = *reinterpret_cast<const uint8_t *const *>(entity + 16);
  if (shape == nullptr || a3 == 0xFFFFFFFFu)
    return false;

  const uint8_t *parentCompound = nullptr;
  int32_t childIdx = -1;
  uint32_t shapeKey = a3;
  while (shape[8] == 16)
  {
    parentCompound = shape;
    const int8_t shift = *reinterpret_cast<const int8_t *>(shape + 24);
    childIdx = static_cast<int32_t>(shapeKey >> (static_cast<uint8_t>(shift) & 31u));
    if (childIdx >= *reinterpret_cast<const int32_t *>(shape + 36))
      return false;
    shapeKey &= *reinterpret_cast<const uint32_t *>(shape + 28);
    const uint8_t *const instances = *reinterpret_cast<const uint8_t *const *>(shape + 32);
    shape = *reinterpret_cast<const uint8_t *const *>(instances + (static_cast<uintptr_t>(childIdx) << 6) + 48u);
    if (shape == nullptr || shapeKey == 0xFFFFFFFFu)
      return false;
  }

  if (childIdx == -1 || parentCompound == nullptr)
    return false;

  const uint8_t *const instances = *reinterpret_cast<const uint8_t *const *>(parentCompound + 32);
  const uint32_t filterInfo = *reinterpret_cast<const uint32_t *>(instances + (static_cast<uintptr_t>(childIdx) << 6) + 52u);
  return (filterInfo & 0x1Fu) == 11u;
}

// ----------------------------------------------------------------------------
// Function: sub_68D740  (binary VA: 0x68d740)
// Original: sub_68D740
// ----------------------------------------------------------------------------
int sub_68D740(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 340);
  if ( result != 0 )
    result = sub_6B4810(*(uint32_t *)(a1 + 340));
  *(uint32_t *)(a1 + 340) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68D770  (binary VA: 0x68d770)
// Original: sub_68D770
// ----------------------------------------------------------------------------
int sub_68D770(int a1)
{
  return sub_68D780(a1 - 8);
}



// ----------------------------------------------------------------------------
// Function: sub_68D840  (binary VA: 0x68d840)
// Original: sub_68D840
// ----------------------------------------------------------------------------
int sub_68D840(uint32_t *a1)
{
  int result;

  sub_658B30(a1);
  result = a1[20];
  if ( result != 0 )
  {
    G4_VCALL<void>(a1, 20);
    result = sub_6B4810(a1[20]);
    a1[20] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68DBA0  (binary VA: 0x68dba0)
// Original: sub_68DBA0
// ----------------------------------------------------------------------------
int sub_68DBA0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v1;
  int result;
  hkpWorld::Self *v3;
  int v4;
  int v5;

  v1 = *(uint32_t *)(a1 + 40);
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 4))(*(uint32_t *)(a1 + 40));
  result = *(uint32_t *)(a1 + 44);
  *(uint32_t *)(a1 + 40) = 0;
  if ( result != 0 )
  {
    v3 = *(hkpWorld::Self **)(*(uint32_t *)(a1 + 28) + 180);
    hkpWorld::lock(v3);
    hkpWorld::removePhantom(v3, *(hkpPhantom::Self **)(a1 + 48));
    v4 = *(uint32_t *)(a1 + 44);
    v5 = 0;
    if ( v4 != 0 )
      v5 = v4 + 8;
    hkpWorld::removeWorldPostCollideListener(v3, v5);
    sub_6B4810(*(uint32_t *)(a1 + 48));
    sub_6B4810(*(uint32_t *)(a1 + 44));
    return hkpWorld::unlock(v3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68DC50  (binary VA: 0x68dc50)
// Original: sub_68DC50
// ----------------------------------------------------------------------------
hkBufferedStreamReader::Self ** sub_68DC50(hkBufferedStreamReader::Self **a1, int a2, int a3)
{
  glf::IOStream::Self *v3;
  hkStreamReader::Self *v5;
  hkBufferedStreamReader::Self *v6;
  int address;

  v3 = (glf::IOStream::Self *)sub_4EBBF0(0x34u, 1);
  glf::FileStreamImpl::Construct(v3, a3, 1);
  *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_2048D28);
  if ( (uint8_t)glf::Stream::IsOpened(v3) != 0
    && G4_VCALL<uint8_t>(v3, 44) != 0 )
  {
    if ( G4_VCALL<int>(v3, 52) < 0 )
      goto LABEL_10;
LABEL_7:
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v5 = (hkStreamReader::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                             *(uint32_t *)(*(uint32_t *)address + 44),
                             12);
    *((uint32_t *)v5 + 1) = -65535;
    *((uint32_t *)v5 + 2) = (uint32_t)(uintptr_t)(v3);
    *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2054C68);
    glf::FileStreamImpl::GetFilename(v3);
    v6 = (hkBufferedStreamReader::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                     *(uint32_t *)(*(uint32_t *)address + 44),
                                     32);
    hkBufferedStreamReader::Construct(v6, v5, (hkMemoryAllocator::Self *)&reinterpret_cast<G4Elf32Sym *>(stru_FF4)->st_info);
    sub_6B4810(v5);
    *a1 = v6;
    return a1;
  }
  G4_VCALL<void>(v3, 4);
  v3 = (glf::IOStream::Self *)sub_4EBBF0(0x34u, 1);
  glf::FileStreamImpl::Construct(v3, a3, 129);
  *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_2048D28);
  if ( (uint8_t)glf::Stream::IsOpened(v3) != 0
    && G4_VCALL<uint8_t>(v3, 44) != 0 )
  {
    if ( G4_VCALL<int>(v3, 52) >= 0 )
      goto LABEL_7;
LABEL_10:
    G4_VCALL<void>(v3, 8);
  }
  G4_VCALL<void>(v3, 4);
  *a1 = nullptr;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_68DE00  (binary VA: 0x68de00)
// Original: sub_68DE00
// ----------------------------------------------------------------------------
int sub_68DE00(int a1, int a2, int a3, uint8_t a4, int a5)
{
  int (*v6)(int, uint32_t, uint32_t, uint32_t, uint8_t *);
  int v7;
  int v8;
  uint8_t v10[16];

  v6 = *(int (**)(int, uint32_t, uint32_t, uint32_t, uint8_t *))(*(uint32_t *)a1 + 156);
  g4_std::string::construct_copy(v10, a5);
  v7 = v6(a1, *(uint32_t *)(a2 + 12), 0, a4, v10);
  g4_std::string::Destroy(v10);
  v8 = G4_VCALL<int>(a1, 184, v7, a2, a3);
  G4_VCALL<void>(a1, 188, v7);
  if ( v7 != 0 )
    sub_6B4810(v7);
  return v8;
}

// ----------------------------------------------------------------------------
// Function: sub_68DED0  (binary VA: 0x68ded0)
// Original: sub_68DED0
// ----------------------------------------------------------------------------
int sub_68DED0(int a1, int a2, int a3, uint8_t a4, int a5)
{
  int (*v5)(int, int, uint32_t, uint8_t *);
  int v6;
  int v7;
  int v8;
  int32_t v9; // ett
  uint8_t v11[32];

  v5 = *(int (**)(int, int, uint32_t, uint8_t *))(*(uint32_t *)a1 + 152);
  g4_std::string::construct_copy(v11, a5);
  v6 = v5(a1, a2, a4, v11);
  g4_std::string::Destroy(v11);
  v7 = 0;
  if ( v6 != 0 )
  {
    v7 = *(uint32_t *)(*(uint32_t *)(v6 + 12) + 4 * a3);
    if ( *(uint16_t *)(v7 + 6) != 0 )
    {
      do
      {
        HIWORD(v8) = HIWORD(*(uint32_t *)(v7 + 4));
        LOWORD(v8) = 0;
        v9 = *(uint32_t *)(v7 + 4);
      }
      while ( v9 != __sync_val_compare_and_swap(
                      (volatile int32_t *)(v7 + 4),
                      v9,
                      v8 | (uint16_t)(v9 + 1)) );
    }
    sub_6B4810(v6);
  }
  return v7;
}



// ----------------------------------------------------------------------------
// Function: sub_68E0E0  (binary VA: 0x68e0e0)
// Original: sub_68E0E0
// ----------------------------------------------------------------------------
int sub_68E0E0(int a1)
{
  return sub_68E0F0(a1 - 8);
}

// ----------------------------------------------------------------------------
// Function: sub_68E0F0  (binary VA: 0x68e0f0)
// Original: sub_68E0F0
// ----------------------------------------------------------------------------
int sub_68E0F0(int a1)
{
  reinterpret_cast<hkpWindRegion *>(a1)->hkpWindRegion::~hkpWindRegion();
  hkpWindRegion::operator delete(reinterpret_cast<void *>(a1), sizeof(hkpWindRegion));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_68E190  (binary VA: 0x68e190)
// Original: sub_68E190
// ----------------------------------------------------------------------------
void sub_68E190(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokRagdoll *>(a1)->PhysicsHavokRagdoll::~PhysicsHavokRagdoll();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_68E200  (binary VA: 0x68e200)
// Original: sub_68E200
// ----------------------------------------------------------------------------
int sub_68E200(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokRagdoll *>(a1)->PhysicsHavokRagdoll::~PhysicsHavokRagdoll();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_68E270  (binary VA: 0x68e270)
// Original: sub_68E270
// ----------------------------------------------------------------------------
int sub_68E270(uint32_t *a1)
{
  return reinterpret_cast<PhysicsHavokWorld *>(a1)->PhysicsHavokWorld::Init() ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_68E600  (binary VA: 0x68e600)
// Original: sub_68E600
// ----------------------------------------------------------------------------
int sub_68E600(int a1, hkString::Self *a2)
{
  int v2;
  hkpPhantom::Self *v3;
  int Key;
  int Value;
  union { hkpPhantom::Self *v7; hkpPhantom::Self *v8; };
  uint8_t v9[12];
  int v10;
  void *v11[4];

  v2 = 0;
  if ( a2 != nullptr )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v11), (char *)a2, (int)(uintptr_t)(&v10));
    v7 = (hkpPhantom::Self *)sub_6867F0(a1, v11);
    g4_std::string::Destroy(v11);
    v3 = (hkpPhantom::Self *)hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getWithDefault(
                         (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 280),
                         (unsigned int)(uintptr_t)(v7),
                         0);
    v2 = 0;
    if ( v3 != nullptr )
    {
      v8 = v3;
      hkpWorld::lock(*(hkpWorld::Self **)(a1 + 180));
      hkpWorld::removePhantom(*(hkpWorld::Self **)(a1 + 180), v8);
      Key = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::findKey(
              (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 280),
              a2);
      hkCachedHashMap_hkStringMapOperations_hk_b9db0c::isValid((bool *)v9, a1 + 280, Key);
      if ( v9[0] != 0 )
      {
        Value = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getValue(a1 + 280, Key);
        sub_6B4810(Value);
        hkCachedHashMap_hkStringMapOperations_hk_b9db0c::remove(a1 + 280, Key);
      }
      hkpWorld::unlock(*(hkpWorld::Self **)(a1 + 180));
      return 1;
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_68E8B0  (binary VA: 0x68e8b0)
// Original: sub_68E8B0
// ----------------------------------------------------------------------------
void sub_68E8B0(int a1)
{
  reinterpret_cast<PhysicsHavokExplosion *>(static_cast<uintptr_t>(a1))->PhysicsHavokExplosion::~PhysicsHavokExplosion();
}

// ----------------------------------------------------------------------------
// Function: sub_68EA20  (binary VA: 0x68ea20)
// Original: sub_68EA20
// ----------------------------------------------------------------------------
int sub_68EA20(int a1)
{
  reinterpret_cast<PhysicsHavokExplosion *>(static_cast<uintptr_t>(a1))->PhysicsHavokExplosion::~PhysicsHavokExplosion();
  PhysicsHavokExplosion::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(a1)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_68FC50  (binary VA: 0x68fc50)
// Original: sub_68FC50
// ----------------------------------------------------------------------------
int sub_68FC50(int a1, uint32_t *a2)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2053A18);
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint8_t *)(a1 + 32) = 1;
  sub_6755E0(a2, a1);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_204EAE8);
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 36) = ((uint32_t)(uintptr_t)&off_204EB10);
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  hkpPhysicsSystem::Construct((hkpPhysicsSystem::Self *)(a1 + 52));
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 128) = -2147483520;
  *(uint32_t *)(a1 + 120) = a1 + 132;
  return a1 + 132;
}

// ----------------------------------------------------------------------------
// Function: sub_68FD00  (binary VA: 0x68fd00)
// Original: sub_68FD00
// ----------------------------------------------------------------------------
int sub_68FD00(int a1, int a2)
{
  float v3; // xmm1_4
  float v4; // xmm2_4
  float v5; // xmm3_4
  float v6; // xmm1_4
  float v7; // xmm2_4
  float v8; // xmm3_4
  float v9; // xmm4_4
  float v10; // xmm0_4

  *(uint32_t *)(a1 + 4) = -65535;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_204EB28);
  *(uint32_t *)(a1 + 8) = *(uint32_t *)a2;
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 24) = *(uint32_t *)(a2 + 16);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 20);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 24);
  *(uint8_t *)(a1 + 36) = *(uint8_t *)(a2 + 28);
  v3 = *(float *)(a2 + 8);
  v4 = *(float *)(a2 + 4);
  v5 = *(float *)a2;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(float *)(a1 + 48) = v5 * 0.01f;
  *(float *)(a1 + 52) = v4 * 0.01f;
  *(float *)(a1 + 56) = v3 * 0.01f;
  v6 = *(float *)(a2 + 20) * 0.01f;
  *(float *)(a1 + 28) = v6;
  v7 = *(float *)(a2 + 24) * 0.01f;
  *(float *)(a1 + 32) = v7;
  *(float *)(a1 + 24) = *(float *)(a2 + 16) * 0.01f;
  v8 = *(float *)(a2 + 8) * 0.01f;
  v9 = *(float *)(a2 + 4) * 0.01f;
  v10 = 0.01f * *(float *)a2;
  *(float *)(a1 + 32) = fmaxf(v6, v7);
  *(float *)(a1 + 16) = v8;
  *(float *)(a1 + 12) = v9;
  *(float *)(a1 + 8) = v10;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_690260  (binary VA: 0x690260)
// Original: sub_690260
// ----------------------------------------------------------------------------
int sub_690260(hkpCollisionFilter::Self *a1, int a2)
{
  hkpCollisionFilter::Construct(a1);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_204EBA8);
  *((uint32_t *)a1 + 2) = ((uint32_t)(uintptr_t)&off_204EBE4);
  *((uint32_t *)a1 + 3) = ((uint32_t)(uintptr_t)&off_204EBF8);
  *((uint32_t *)a1 + 4) = (uint32_t)(uintptr_t)(&off_204EC14);
  *((uint32_t *)a1 + 5) = ((uint32_t)(uintptr_t)&off_204EC28);
  *((uint32_t *)a1 + 12) = a2;
  *((uint32_t *)a1 + 8) = 4;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sub_690920  (binary VA: 0x690920)
// Original: sub_690920
// ----------------------------------------------------------------------------
int sub_690920(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[7];
  a1[36] = a2[8];
  v3 = a1[37];
  if ( v3 != 0 )
  {
    (*(void (**)(int))(*(uint32_t *)v3 + 4))(a1[37]);
    a1[37] = 0;
  }
  v4 = a2[5];
  a1[36] = v4;
  *(int *)((char *)a1 + *(uint32_t *)(v4 - 12) + 144) = a2[6];
  return sub_65F570(a1, a2 + 1);
}



// ----------------------------------------------------------------------------
// Function: sub_693F50  (binary VA: 0x693f50)
// Original: sub_693F50
// ----------------------------------------------------------------------------
int sub_693F50(int a1, int a2, int a3)
{
  return sub_693F60(a1 - 172, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_693F60  (binary VA: 0x693f60)
// Original: PhysicsHavokWorld::vslot_wpcl_postCollideCallback
// ----------------------------------------------------------------------------
int sub_693F60(uint32_t *a1, int a2, int a3)
{
  (void)a2;
  auto *const world = reinterpret_cast<PhysicsHavokWorld *>(a1);
  int result = G4_VCALL<int>(world, 196, 1);
  const float deltaTime = *reinterpret_cast<const float *>(static_cast<uintptr_t>(a3) + 8u);

  auto **cur = static_cast<void **>(world->m_bodiesToAdd.m_start);
  auto **end = static_cast<void **>(world->m_bodiesToAdd.m_finish);
  for (; cur != end; ++cur)
  {
    void *const body = *cur;
    if (body == nullptr)
      continue;

    const int bodyType = G4_VCALL<int>(body, 8);
    result = bodyType;
    if (bodyType == 8)
    {
      auto *const vehicleImpl = G4_VCALL<uint8_t *>(body, 264);
      const int actionPtr = *reinterpret_cast<const int *>(vehicleImpl + 8);
      result = actionPtr;
      if (actionPtr != 0)
      {
        result = sub_693D00(actionPtr, deltaTime);
      }
    }
    else if (bodyType == 16)
    {
      auto *const vehicleImpl = G4_VCALL<uint8_t *>(body, 264);
      const int actionPtr = *reinterpret_cast<const int *>(vehicleImpl + 148);
      result = actionPtr;
      if (actionPtr != 0)
      {
        result = sub_693D00(actionPtr, deltaTime);
      }
    }
    end = static_cast<void **>(world->m_bodiesToAdd.m_finish);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_699F80  (binary VA: 0x699f80)
// Original: sub_699F80
// ----------------------------------------------------------------------------
void sub_699F80(int a1, int a2, hkTransformf::Self *a3, int a4, int a5, int *a6)
{
  long double v6; // fst7
  alignas(16) float v7[8];
  struct alignas(16) {
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    uint8_t _pad_36[12];
    float v17;
    float v18;
    float v19;
    float v20;
    int v21;
    int v22;
    int v23;
    int v24;
  } s_v8;

  if ( a2 != 0 )
  {
    v6 = ((long double (*)(int, hkTransformf::Self *, int, float *))*(uint32_t *)(*(uint32_t *)a2 + 24))(
           a2,
           a3,
           1036831949,
           v7);
    s_v8.v21 = a4;
    s_v8.v22 = a5;
    s_v8.v17 = (float)(v7[4] + v7[0]) * 0.5;
    s_v8.v23 = a1;
    s_v8.v18 = (float)(v7[5] + v7[1]) * 0.5;
    s_v8.v16 = 0;
    s_v8.v19 = (float)(v7[6] + v7[2]) * 0.5;
    s_v8.v24 = 0;
    s_v8.v20 = (float)(v7[7] + v7[3]) * 0.5;
    s_v8.v8 = 0;
    s_v8.v9 = 0;
    s_v8.v10 = 0;
    s_v8.v11 = 0;
    s_v8.v12 = 0;
    s_v8.v13 = 0;
    s_v8.v14 = 0;
    s_v8.v15 = 0;
    sub_699A50(v6, (float *)&s_v8.v8, a2, a3);
    if ( a6 != nullptr )
    {
      *a6 = s_v8.v8;
      a6[1] = s_v8.v9;
      a6[2] = s_v8.v10;
      a6[3] = s_v8.v11;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_69A4B0  (binary VA: 0x69a4b0)
// Original: sub_69A4B0
// ----------------------------------------------------------------------------
int sub_69A4B0(long double a1, int a2, hkpEntity::Self *a3, int a4, int a5, int a6, int a7, int a8)
{
  int v8;
  int v9;
  int v10;
  int result;
  uint8_t (***v12)(uint32_t, int, float *, float *, int);
  uint8_t (*v13)(uint32_t, int, float *, float *, int);
  char v14;
  int v15;
  float v16[3];
  float v17[3];
  struct alignas(16) {
    int v18;
    float v19;
    float v20;
    int v21;
  } s_v18;
  struct alignas(16) {
    float v22;
    float v23;
    float v24;
    int v25;
  } s_v22;
  struct alignas(16) {
    int v26;
    float v27;
    float v28;
    int v29;
    float v30;
    float v31;
    float v32;
    int v33;
    hkpEntity::Self *v34;
    uint8_t _pad_36[12];
    int v35;
    int v36;
    int v37;
    int v38;
    int v39;
    int v40;
    int v41;
    int v42;
  } s_v26;
  int v43[55];

  s_v26.v39 = a4;
  s_v26.v41 = a2;
  s_v26.v34 = a3;
  v8 = *((uint32_t *)a3 + 80);
  *(float *)&s_v26.v26 = 0.0;
  s_v26.v35 = v8;
  s_v26.v36 = *((uint32_t *)a3 + 81);
  s_v26.v37 = *((uint32_t *)a3 + 82);
  s_v26.v38 = *((uint32_t *)a3 + 83);
  s_v26.v40 = a6;
  s_v26.v42 = a5;
  s_v26.v27 = 0.0;
  s_v26.v28 = 0.0;
  s_v26.v29 = 0;
  s_v26.v30 = 0.0;
  s_v26.v31 = 0.0;
  s_v26.v32 = 0.0;
  s_v26.v33 = 0;
  hkpRigidBodyCinfo::Construct((hkpRigidBodyCinfo::Self *)v43);
  hkpRigidBody::getCinfo(a3, (hkpRigidBodyCinfo::Self *)v43);
  sub_699A50(a1, (float *)&s_v26.v26, v43[1], (hkpEntity::Self *)((char *)a3 + 240));
  s_v18.v18 = s_v26.v26;
  s_v18.v19 = s_v26.v27;
  s_v18.v20 = s_v26.v28;
  s_v18.v21 = s_v26.v29;
  s_v22.v22 = s_v26.v30;
  s_v22.v23 = s_v26.v31;
  s_v22.v24 = s_v26.v32;
  s_v22.v25 = s_v26.v33;
  v9 = *((uint32_t *)a3 + 3);
  if ( v9 != 0 && *(uint32_t *)(v9 + 64) != 0 )
  {
    v10 = *(uint32_t *)(v9 + 56);
    result = v9 + 48;
    v15 = result;
    if ( v10 != result )
    {
      v14 = 0;
      do
      {
        v12 = *(uint8_t (****)(uint32_t, int, float *, float *, int))(v10 + 16);
        if ( v12 != nullptr )
        {
          v13 = **v12;
          v16[2] = s_v22.v24 * 100.0;
          v16[0] = s_v22.v22 * 100.0;
          v16[1] = s_v22.v23 * 100.0;
          v17[2] = s_v18.v20 * 100.0;
          v17[0] = *(float *)&s_v18.v18 * 100.0;
          v17[1] = s_v18.v19 * 100.0;
          if ( v13((uint32_t)(uintptr_t)(v12), a2 + 8, v17, v16, a4) != 0 && v14 == 0 )
          {
            hkpEntity::activate(a3);
            (*(void (**)(char *, int, int *))(*((uint32_t *)a3 + 56) + 108))((char *)a3 + 224, a4, &s_v18.v18);
            hkpEntity::activate(a3);
            (*(void (**)(char *, int, float *))(*((uint32_t *)a3 + 56) + 116))((char *)a3 + 224, a4, &s_v22.v22);
            v14 = 1;
          }
        }
        result = sub_19048E0(v10);
        v10 = result;
      }
      while ( v15 != result );
    }
  }
  else
  {
    hkpEntity::activate(a3);
    (*(void (**)(char *, int, int *))(*((uint32_t *)a3 + 56) + 108))((char *)a3 + 224, a4, &s_v18.v18);
    hkpEntity::activate(a3);
    result = (*(int (**)(char *, int, float *))(*((uint32_t *)a3 + 56) + 116))((char *)a3 + 224, a4, &s_v22.v22);
  }
  if ( a7 != 0 )
  {
    *(float *)a7 = *(float *)&s_v18.v18;
    *(float *)(a7 + 4) = s_v18.v19;
    *(float *)(a7 + 8) = s_v18.v20;
    result = s_v18.v21;
    *(uint32_t *)(a7 + 12) = s_v18.v21;
  }
  if ( a8 != 0 )
  {
    *(float *)a8 = s_v22.v22;
    *(float *)(a8 + 4) = s_v22.v23;
    *(float *)(a8 + 8) = s_v22.v24;
    result = s_v22.v25;
    *(uint32_t *)(a8 + 12) = s_v22.v25;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69A860  (binary VA: 0x69a860)
// Original: sub_69A860
// ----------------------------------------------------------------------------
int sub_69A860(long double a1, int a2, hkpEntity::Self *a3, int a4, int a5, int a6, int a7)
{
  int v7;
  int v8;
  int v9;
  int result;
  uint8_t (***v11)(uint32_t, int, float *, float *, int);
  uint8_t (*v12)(uint32_t, int, float *, float *, int);
  char v13;
  int v14;
  float v15[3];
  float v16[3];
  struct alignas(16) {
    int v17;
    float v18;
    float v19;
    int v20;
  } s_v17;
  struct alignas(16) {
    float v21;
    float v22;
    float v23;
    int v24;
  } s_v21;
  struct alignas(16) {
    int v25;
    float v26;
    float v27;
    int v28;
    float v29;
    float v30;
    float v31;
    int v32;
    hkpEntity::Self *v33;
    uint8_t _pad_36[12];
    int v34;
    int v35;
    int v36;
    int v37;
    int v38;
    int v39;
    int v40;
    int v41;
  } s_v25;
  int v42[55];

  s_v25.v38 = a4;
  s_v25.v40 = a2;
  s_v25.v33 = a3;
  v7 = *((uint32_t *)a3 + 80);
  s_v25.v41 = 0;
  s_v25.v34 = v7;
  s_v25.v35 = *((uint32_t *)a3 + 81);
  s_v25.v36 = *((uint32_t *)a3 + 82);
  s_v25.v37 = *((uint32_t *)a3 + 83);
  s_v25.v39 = a5;
  *(float *)&s_v25.v25 = 0.0;
  s_v25.v26 = 0.0;
  s_v25.v27 = 0.0;
  s_v25.v28 = 0;
  s_v25.v29 = 0.0;
  s_v25.v30 = 0.0;
  s_v25.v31 = 0.0;
  s_v25.v32 = 0;
  hkpRigidBodyCinfo::Construct((hkpRigidBodyCinfo::Self *)v42);
  hkpRigidBody::getCinfo(a3, (hkpRigidBodyCinfo::Self *)v42);
  sub_699A50(a1, (float *)&s_v25.v25, v42[1], (hkpEntity::Self *)((char *)a3 + 240));
  s_v17.v17 = s_v25.v25;
  s_v17.v18 = s_v25.v26;
  s_v17.v19 = s_v25.v27;
  s_v17.v20 = s_v25.v28;
  s_v21.v21 = s_v25.v29;
  s_v21.v22 = s_v25.v30;
  s_v21.v23 = s_v25.v31;
  s_v21.v24 = s_v25.v32;
  v8 = *((uint32_t *)a3 + 3);
  if ( v8 != 0 && *(uint32_t *)(v8 + 64) != 0 )
  {
    v9 = *(uint32_t *)(v8 + 56);
    result = v8 + 48;
    v14 = result;
    if ( v9 != result )
    {
      v13 = 0;
      do
      {
        v11 = *(uint8_t (****)(uint32_t, int, float *, float *, int))(v9 + 16);
        if ( v11 != nullptr )
        {
          v12 = **v11;
          v15[2] = s_v21.v23 * 100.0;
          v15[0] = s_v21.v21 * 100.0;
          v15[1] = s_v21.v22 * 100.0;
          v16[2] = s_v17.v19 * 100.0;
          v16[0] = *(float *)&s_v17.v17 * 100.0;
          v16[1] = s_v17.v18 * 100.0;
          if ( v12((uint32_t)(uintptr_t)(v11), a2 + 8, v16, v15, a4) != 0 && v13 == 0 )
          {
            hkpEntity::activate(a3);
            (*(void (**)(char *, int, int *))(*((uint32_t *)a3 + 56) + 108))((char *)a3 + 224, a4, &s_v17.v17);
            hkpEntity::activate(a3);
            (*(void (**)(char *, int, float *))(*((uint32_t *)a3 + 56) + 116))((char *)a3 + 224, a4, &s_v21.v21);
            v13 = 1;
          }
        }
        result = sub_19048E0(v9);
        v9 = result;
      }
      while ( v14 != result );
    }
  }
  else
  {
    hkpEntity::activate(a3);
    (*(void (**)(char *, int, int *))(*((uint32_t *)a3 + 56) + 108))((char *)a3 + 224, a4, &s_v17.v17);
    hkpEntity::activate(a3);
    result = (*(int (**)(char *, int, float *))(*((uint32_t *)a3 + 56) + 116))((char *)a3 + 224, a4, &s_v21.v21);
  }
  if ( a6 != 0 )
  {
    *(float *)a6 = *(float *)&s_v17.v17;
    *(float *)(a6 + 4) = s_v17.v18;
    *(float *)(a6 + 8) = s_v17.v19;
    result = s_v17.v20;
    *(uint32_t *)(a6 + 12) = s_v17.v20;
  }
  if ( a7 != 0 )
  {
    *(float *)a7 = s_v21.v21;
    *(float *)(a7 + 4) = s_v21.v22;
    *(float *)(a7 + 8) = s_v21.v23;
    result = s_v21.v24;
    *(uint32_t *)(a7 + 12) = s_v21.v24;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69AC10  (binary VA: 0x69ac10)
// Original: sub_69AC10
// ----------------------------------------------------------------------------
int32_t sub_69AC10(uint32_t *a1, int32_t a2, int a3, int a4, int a5, int a6, int a7)
{
  int v7;
  int32_t result;
  int v9;
  int32_t v10; // ett
  int v11;
  int32_t v12; // ett

  v7 = a4;
  *a1 = ((uint32_t)(uintptr_t)&off_2052208);
  a1[2] = ((uint32_t)(uintptr_t)&off_2052228);
  a1[3] = a7;
  a1[6] = a5;
  a1[7] = a6;
  result = a2;
  a1[1] = -65535;
  a1[4] = a3;
  a1[5] = a4;
  a1[8] = a2;
  if ( *(uint16_t *)(a3 + 6) != 0 )
  {
    do
    {
      HIWORD(v9) = HIWORD(*(uint32_t *)(a3 + 4));
      LOWORD(v9) = 0;
      v10 = *(uint32_t *)(a3 + 4);
      result = __sync_val_compare_and_swap((volatile int32_t *)(a3 + 4), v10, v9 | (uint16_t)(v10 + 1));
    }
    while ( v10 != result );
    v7 = a1[5];
  }
  if ( *(uint16_t *)(v7 + 6) != 0 )
  {
    do
    {
      HIWORD(v11) = HIWORD(*(uint32_t *)(v7 + 4));
      LOWORD(v11) = 0;
      v12 = *(uint32_t *)(v7 + 4);
      result = __sync_val_compare_and_swap((volatile int32_t *)(v7 + 4), v12, v11 | (uint16_t)(v12 + 1));
    }
    while ( v12 != result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69B240  (binary VA: 0x69b240)
// Original: sub_69B240
// ----------------------------------------------------------------------------
int sub_69B240(int a1, int a2, int a3)
{
  return sub_69B250(a1 - 8, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_69B250  (binary VA: 0x69b250)
// Original: sub_69B250
// ----------------------------------------------------------------------------
int sub_69B250(int a1, int a2, int a3)
{
  int v3;
  void (***v4)(uint32_t, uint32_t);
  int v5;
  int v6;
  int v7;
  int v8;
  char v9;
  int result;
  int v11;
  int v12;
  int v13;

  v3 = a3;
  v4 = *(void (****)(uint32_t, uint32_t))(a1 + 12);
  if ( v4 != nullptr )
  {
    (**v4)((uint32_t)(uintptr_t)(v4), *(uint32_t *)(a3 + 8));
    v3 = a3;
  }
  v5 = *(uint32_t *)(a1 + 16);
  v13 = *(uint32_t *)(v5 + 196);
  if ( v13 > 0 )
  {
    v6 = 0;
    do
    {
      while ( 1 )
      {
        v7 = *(uint32_t *)(*(uint32_t *)(v5 + 192) + 4 * v6);
        if ( *(uint8_t *)(v7 + 24) == 1 )
          break;
LABEL_5:
        if ( ++v6 == v13 )
          goto LABEL_10;
      }
      v8 = v7 + *(char *)(v7 + 16);
      v9 = *(uint8_t *)(v8 + 232);
      if ( v9 == 5 || v9 == 4 )
      {
        v12 = v3;
        sub_69ACC0(a1, v8, *(float *)(v3 + 8), *(uint32_t *)(a1 + 28));
        v3 = v12;
        goto LABEL_5;
      }
      ++v6;
      v11 = v3;
      (*(void (**)(uint32_t, int, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(**(uint32_t **)(a1 + 20) + 32))(
        *(uint32_t *)(a1 + 20),
        v8,
        *(uint32_t *)(v3 + 8),
        *(uint32_t *)(a1 + 24),
        *(uint32_t *)(a1 + 28),
        0,
        0);
      v3 = v11;
    }
    while ( v6 != v13 );
  }
LABEL_10:
  result = *(uint32_t *)(a1 + 12);
  if ( result != 0 )
    return G4_VCALL<int>(result, 8, *(uint32_t *)(v3 + 8));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69B700  (binary VA: 0x69b700)
// Original: sub_69B700
// ----------------------------------------------------------------------------
uint32_t * sub_69B700()
{
  int address;
  uint32_t *v1;
  hkpPhysicsContext::Self *v2;
  hkMemoryRouter::Self *inited;
  uint32_t *v5;
  union { hkpPhysicsContext::Self *v6; extAllocator *v7; };
  alignas(4) uint8_t v8[32];

  if ( byte_20D5FC0 != 0 )
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  }
  else
  {
    inited = (hkMemoryRouter::Self *)hkMemoryInitUtil::initFreeListLargeBlock(
                                 (hkMemorySystem::Self *)&dword_20D6010,
                                 (int)(uintptr_t)(&unk_20D6020),
                                 nullptr,
                                 5);
    extAllocator::initDefault();
    hkBaseSystem::init((hkBaseSystem::Self *)v8, inited, (void (*)(const char *, void *))sub_6840F0, nullptr);
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v5 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                     *(uint32_t *)(*(uint32_t *)address + 44),
                     8);
    v5[1] = -65535;
    *v5 = ((uint32_t)(uintptr_t)&off_204EB68);
    if ( hkSingleton<hkFileSystem::Self>::s_instance != 0 )
      sub_6B4810(hkSingleton<hkFileSystem::Self>::s_instance);
    hkSingleton<hkFileSystem::Self>::s_instance = v5;
    byte_20D5FC0 = 1;
  }
  v1 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   372);
  sub_67C120(v1);
  *v1 = ((uint32_t)(uintptr_t)&off_2052248);
  v1[43] = ((uint32_t)(uintptr_t)&off_2052328);
  v1[44] = 0;
  v1[45] = 0;
  v1[46] = 0;
  v1[49] = 0;
  v1[50] = 0;
  v1[53] = 0;
  v1[55] = 0;
  v1[51] = (uint32_t)(uintptr_t)(v1 + 49);
  v1[52] = (uint32_t)(uintptr_t)(v1 + 49);
  v1[56] = 0;
  v1[59] = 0;
  v1[57] = (uint32_t)(uintptr_t)(v1 + 55);
  v1[58] = (uint32_t)(uintptr_t)(v1 + 55);
  v1[60] = (uint32_t)(uintptr_t)(v1 + 60);
  v1[61] = (uint32_t)(uintptr_t)(v1 + 60);
  hkCachedHashMap_hkStringMapOperations_hk_b9db0c::Construct(v1 + 62);
  hkCachedHashMap_hkStringMapOperations_hk_b9db0c::Construct(v1 + 66);
  hkCachedHashMap_hkStringMapOperations_hk_b9db0c::Construct(v1 + 70);
  v1[74] = 0;
  v1[76] = 0;
  v1[77] = 0;
  v1[78] = 0x80000000;
  v1[79] = 0;
  v1[80] = 0;
  v1[81] = 0x80000000;
  v1[82] = 0;
  v1[83] = 0;
  v1[84] = 0x80000000;
  v1[85] = 0;
  v1[86] = 0;
  v1[87] = 0;
  v1[88] = 0;
  v1[89] = 0;
  v1[90] = 0;
  v1[91] = 0x80000000;
  glf::Mutex::Construct(v1 + 92, 0);
  v2 = (hkpPhysicsContext::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                              *(uint32_t *)(*(uint32_t *)address + 44),
                              144);
  hkpPhysicsContext::Construct(v2);
  v1[75] = (uint32_t)(uintptr_t)(v2);
  hkpPhysicsContext::registerAllPhysicsProcesses(v6);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_69D260  (binary VA: 0x69d260)
// Original: sub_69D260
// ----------------------------------------------------------------------------
int sub_69D260(int a1, int a2)
{
  return reinterpret_cast<PhysicsHavokWorld *>(static_cast<uintptr_t>(a1))
      ->PhysicsHavokWorld::CreateCache(*reinterpret_cast<const PhysicsWorld::QueryCollideShape *>(static_cast<uintptr_t>(a2)));
}

// ----------------------------------------------------------------------------
// Function: sub_6A0B40  (binary VA: 0x6a0b40)
// Original: sub_6A0B40
// ----------------------------------------------------------------------------
uint32_t * sub_6A0B40(uint32_t *a1, int a2, int a3)
{
  new (a1) PhysicsCollision(
      reinterpret_cast<void *>(static_cast<uintptr_t>(a2)),
      reinterpret_cast<PhysicsBody *>(static_cast<uintptr_t>(a3)));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6A1E80  (binary VA: 0x6a1e80)
// Original: sub_6A1E80
// ----------------------------------------------------------------------------
void sub_6A1E80(int a1, uint32_t *a2)
{
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2053A18);
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(a2);
  *(uint8_t *)(a1 + 32) = 1;
  sub_6755E0(a2, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6A32F0  (binary VA: 0x6a32f0)
// Original: sub_6A32F0
// ----------------------------------------------------------------------------
hkpConvexVerticesShape::Self * sub_6A32F0(int *a1, int a2)
{
  return reinterpret_cast<hkpConvexVerticesShape::Self *>(
      reinterpret_cast<PhysicsHavokWorld *>(a1)->PhysicsHavokWorld::vslot_44(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_6A4530  (binary VA: 0x6a4530)
// Original: sub_6A4530
// ----------------------------------------------------------------------------
bool sub_6A4530(uint32_t *a1, int a2, int a3)
{
  return reinterpret_cast<PhysicsHavokWorld *>(a1)->PhysicsHavokWorld::RayCast(
      *reinterpret_cast<const PhysicsWorld::QueryCollideRay *>(static_cast<uintptr_t>(a2)),
      *reinterpret_cast<PhysicsWorld::CollideOutput *>(static_cast<uintptr_t>(a3)));
}

// ----------------------------------------------------------------------------
// Function: sub_6A4720  (binary VA: 0x6a4720)
// Original: sub_6A4720
// ----------------------------------------------------------------------------
int sub_6A4720(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int result;
  uint32_t **v2;
  uint32_t **v3;
  uint32_t *v4;

  result = a1;
  v2 = *(uint32_t ***)(a1 + 4);
  v3 = *(uint32_t ***)(a1 + 8);
  if ( v2 != v3 )
  {
    do
    {
      v4 = *v2;
      if ( *v2 != nullptr )
      {
        sub_67E990(v4 + 15, 0);
        opDelete(v4);
      }
      *v2++ = nullptr;
    }
    while ( v3 != v2 );
    result = a1;
    v2 = *(uint32_t ***)(a1 + 4);
  }
  *(uint32_t *)(result + 8) = (uint32_t)(uintptr_t)(v2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6A4CF0  (binary VA: 0x6a4cf0)
// Original: sub_6A4CF0
// ----------------------------------------------------------------------------
uint32_t * sub_6A4CF0(uint32_t *a1, int a2)
{
  uint32_t *v2;
  uint32_t *result;
  uint32_t *v4;
  int v5;
  int v6;
  uint32_t *v7;
  bool v8;
  uint32_t *v9;
  int v10;
  int v11;
  int v12;
  int v13;

  v2 = (uint32_t *)a1[10];
  result = (uint32_t *)a1[11];
  while ( v2 != result )
  {
    while ( v2[1] != a2 )
    {
      v2 += 5;
      if ( v2 == result )
        goto LABEL_5;
    }
    v6 = *v2;
    if ( *v2 != 0 )
    {
      v12 = v2[4];
      v11 = v2[3];
      v10 = v2[2];
      v2 += 5;
      G4_VCALL<void>(a1, 200, v6, v10, v11, v12);
      result = (uint32_t *)a1[11];
    }
    else
    {
      if ( v2 + 5 != result )
      {
        v13 = -858993459 * (result - (v2 + 5));
        if ( v13 > 0 )
        {
          v7 = v2;
          do
          {
            sub_67E990(v7, v7[5]);
            v8 = v13-- == 1;
            v7[1] = v7[6];
            v7[2] = v7[7];
            v7[3] = v7[8];
            v7[4] = v7[9];
            v7 += 5;
          }
          while ( !v8 );
          result = (uint32_t *)a1[11];
        }
      }
      v9 = result - 5;
      a1[11] = (uint32_t)(uintptr_t)(v9);
      sub_67E990(v9, 0);
      result = (uint32_t *)a1[11];
    }
  }
LABEL_5:
  if ( a2 == 0 )
  {
    v4 = (uint32_t *)a1[25];
    result = (uint32_t *)a1[26];
    if ( v4 != result )
    {
      while ( 1 )
      {
        v5 = *v4;
        if ( *v4 == 0 )
          goto LABEL_9;
        if ( ((*(int (**)(uint32_t))(*(uint32_t *)v5 + 8))(*v4) & 0x20) != 0 )
        {
          result = (uint32_t *)a1[26];
LABEL_9:
          if ( ++v4 == result )
            return result;
        }
        else
        {
          ++v4;
          G4_VCALL<void>(a1, 200, v5, 1065353216, 0, 4);
          result = (uint32_t *)a1[26];
          if ( v4 == result )
            return result;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6A92E0  (binary VA: 0x6a92e0)
// Original: sub_6A92E0
// ----------------------------------------------------------------------------
void sub_6A92E0(int a1, void **a2)
{
  reinterpret_cast<PhysicsHavokWorld *>(static_cast<uintptr_t>(a1))
      ->PhysicsHavokWorld::UnloadArea(*reinterpret_cast<const G4CowStringSlot *>(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_6A9490  (binary VA: 0x6a9490)
// Original: sub_6A9490
// ----------------------------------------------------------------------------
int sub_6A9490(uint32_t *a1, int a2, int a3)
{
  int result;
  int v4;
  void (*v5)(uint32_t *, int, int, int, uint8_t *);
  alignas(4) uint8_t v6[16];

  result = a1[45];
  if ( result != 0 )
  {
    glf::Mutex::Lock((glf::Mutex::Self *)(a1 + 92));
    v5 = *(void (**)(uint32_t *, int, int, int, uint8_t *))(*a1 + 180);
    g4_std::string::construct_copy(v6, a2);
    v4 = g4_std::map_string_vector_Gangstar_H_5c11dd::opIndex(a1 + 48, a2);
    v5(a1, a3, v4, 1, v6);
    g4_std::string::Destroy(v6);
    return glf::Mutex::Unlock((glf::Mutex::Self *)(a1 + 92));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6AA960  (binary VA: 0x6aa960)
// Original: sub_6AA960
// ----------------------------------------------------------------------------
int sub_6AA960(uint32_t *a1)
{
  auto *const ragdoll = reinterpret_cast<PhysicsHavokRagdoll *>(a1);
  ragdoll->PhysicsHavokRagdoll::Start();
  const bool emptyName = (*(reinterpret_cast<const uint32_t *>(ragdoll->m_str48.data) - 3) == 0);
  return (ragdoll->m_havokRagdollInstance != nullptr || emptyName) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6AB490  (binary VA: 0x6ab490)
// Original: sub_6AB490
// ----------------------------------------------------------------------------
int sub_6AB490(int *a1, uint32_t *a2)
{
  auto *self = reinterpret_cast<PhysicsCollision *>(a1);
  const auto *inBoxes = reinterpret_cast<const G4VectorRaw *>(a2);

  auto *dstBegin = static_cast<PhysicsBox *>(self->m_physicsBoxes.m_start);
  auto *dstEnd = static_cast<PhysicsBox *>(self->m_physicsBoxes.m_finish);
  for ( PhysicsBox *dstBox = dstBegin; dstBox != dstEnd; ++dstBox )
  {
    *reinterpret_cast<void **>(dstBox) = &off_204A200;
    if ( dstBox->m_entries30.m_start != nullptr )
      opDelete(dstBox->m_entries30.m_start);
  }
  self->m_physicsBoxes.m_finish = dstBegin;

  const auto *inBegin = static_cast<const PhysicsBox *>(inBoxes->m_start);
  const auto *inEnd = static_cast<const PhysicsBox *>(inBoxes->m_finish);
  if ( inEnd == inBegin )
    return 0;

  for ( const PhysicsBox *srcBox = inBegin; srcBox != inEnd; ++srcBox )
  {
    auto *dstBox = static_cast<PhysicsBox *>(self->m_physicsBoxes.m_finish);
    if ( dstBox == static_cast<PhysicsBox *>(self->m_physicsBoxes.m_endOfStorage) )
    {
      g4_std::vector_PhysicsBox_543af4::M_insert_aux(
          reinterpret_cast<int *>(&self->m_physicsBoxes),
          reinterpret_cast<void **>(dstBox),
          reinterpret_cast<uint32_t *>(const_cast<PhysicsBox *>(srcBox)));
    }
    else
    {
      if ( dstBox != nullptr )
      {
        *reinterpret_cast<void **>(dstBox) = &off_204A200;
        dstBox->m_flags04 = srcBox->m_flags04;
        dstBox->m_aabb = srcBox->m_aabb;
        std::memcpy(dstBox->m_data20, srcBox->m_data20, sizeof(dstBox->m_data20));
        dstBox->m_entries30 = { nullptr, nullptr, nullptr };

        const auto *srcEntriesStart = static_cast<const uint32_t *>(srcBox->m_entries30.m_start);
        const auto *srcEntriesFinish = static_cast<const uint32_t *>(srcBox->m_entries30.m_finish);
        const size_t entryCount = static_cast<size_t>(srcEntriesFinish - srcEntriesStart);
        uint32_t *newEntries = nullptr;
        size_t entryBytes = 0;
        if ( entryCount != 0 )
        {
          if ( entryCount > 0x3FFFFFFFu )
            sub_18FFEE0();
          entryBytes = entryCount * sizeof(uint32_t);
          newEntries = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(entryBytes)));
        }
        dstBox->m_entries30.m_start = newEntries;
        dstBox->m_entries30.m_finish = newEntries;
        dstBox->m_entries30.m_endOfStorage = reinterpret_cast<uint8_t *>(newEntries) + entryBytes;

        const size_t copyCount = static_cast<size_t>(
            static_cast<const uint32_t *>(srcBox->m_entries30.m_finish)
            - static_cast<const uint32_t *>(srcBox->m_entries30.m_start));
        const size_t copyBytes = copyCount * sizeof(uint32_t);
        if ( copyCount != 0 )
          std::memmove(newEntries, srcBox->m_entries30.m_start, copyBytes);
        dstBox->m_entries30.m_finish = reinterpret_cast<uint8_t *>(newEntries) + copyBytes;

        std::memcpy(dstBox->m_data3C, srcBox->m_data3C, sizeof(dstBox->m_data3C));
      }
      self->m_physicsBoxes.m_finish = dstBox + 1;
    }
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6ABA20  (binary VA: 0x6aba20)
// Original: sub_6ABA20
// ----------------------------------------------------------------------------
int sub_6ABA20(int a1)
{
  int result;
  int v2;
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *v3;
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *v4;
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *v9;
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *v10;
  int j;
  int Value;
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *v13;
  int k;
  int v15;
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *v16;
  int m;
  int v18;
  int address;
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *v20;
  int v21;
  int v22;
  int i;
  uint8_t v24[29];

  result = *(uint32_t *)(a1 + 180);
  if ( result != 0 )
  {
    hkpWorld::lock(*(hkpWorld::Self **)(a1 + 180));
    v2 = a1;
    if ( *(uint32_t *)(a1 + 296) != 0 )
    {
      sub_6B4810(*(uint32_t *)(a1 + 296));
      v2 = a1;
      *(uint32_t *)(a1 + 296) = 0;
    }
    if ( *(uint32_t *)(v2 + 184) != 0 )
    {
      sub_6B4810(*(uint32_t *)(v2 + 184));
      v2 = a1;
    }
    hkpWorld::unlock(*(hkpWorld::Self **)(v2 + 180));
    v22 = *(uint32_t *)(a1 + 204);
    for ( i = a1 + 196; i != v22; v22 = sub_1904890(v22) )
    {
      v3 = *(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> **)(v22 + 24);
      v4 = *(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> **)(v22 + 20);
      v5 = v4;
      if ( (unsigned int)(v3 - v4) >> 2 != 0 )
      {
        v6 = 0;
        v7 = 0;
        while ( 1 )
        {
          v8 = *((uint32_t *)v4 + v6);
          if ( v8 != 0 )
          {
            G4_VCALL<void>(v8, 4);
            v5 = *(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> **)(v22 + 20);
            v3 = *(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> **)(v22 + 24);
          }
          v6 = ++v7;
          if ( v7 >= (v3 - v5) >> 2 )
            break;
          v4 = v5;
        }
      }
      if ( v3 != v5 )
      {
        v9 = v5;
        do
        {
          v20 = v9;
          v9 = (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)((char *)v9 + 4);
          sub_67E990(v20, 0);
        }
        while ( v9 != v3 );
      }
      *(uint32_t *)(v22 + 24) = (uint32_t)(uintptr_t)(v5);
    }
    g4_std::Rb_tree_string_pair_string_const_55a534::M_erase(
      a1 + 192,
      *(void **)(a1 + 200));
    v10 = (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 280);
    *(uint32_t *)(a1 + 204) = i;
    *(uint32_t *)(a1 + 200) = 0;
    *(uint32_t *)(a1 + 208) = i;
    *(uint32_t *)(a1 + 212) = 0;
    for ( j = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getIterator((hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 280));
          ;
          j = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getNext(v10, j) )
    {
      hkCachedHashMap_hkStringMapOperations_hk_b9db0c::isValid((bool *)v24, (int)(uintptr_t)v10, j);
      if ( v24[0] == 0 )
        break;
      Value = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getValue(v10, j);
      sub_6B4810(Value);
    }
    hkCachedHashMap_hkStringMapOperations_hk_b9db0c::clear(v10);
    v13 = (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 264);
    for ( k = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getIterator((hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 264));
          ;
          k = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getNext(v13, k) )
    {
      hkCachedHashMap_hkStringMapOperations_hk_b9db0c::isValid((bool *)v24, (int)(uintptr_t)v13, k);
      if ( v24[0] == 0 )
        break;
      v15 = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getValue(v13, k);
      sub_6B4810(v15);
    }
    hkCachedHashMap_hkStringMapOperations_hk_b9db0c::clear(v13);
    v16 = (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 248);
    for ( m = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getIterator((hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 248));
          ;
          m = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getNext(v16, m) )
    {
      hkCachedHashMap_hkStringMapOperations_hk_b9db0c::isValid((bool *)v24, (int)(uintptr_t)v16, m);
      if ( v24[0] == 0 )
        break;
      v18 = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getValue(v16, m);
      if ( v18 != 0 )
      {
        v21 = v18;
        address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
        (*(void (**)(uint32_t, int, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
          *(uint32_t *)(*(uint32_t *)address + 44),
          v21,
          208);
      }
    }
    hkCachedHashMap_hkStringMapOperations_hk_b9db0c::clear(v16);
    result = *(uint32_t *)(a1 + 180);
    if ( result != 0 )
    {
      result = sub_6B4810(*(uint32_t *)(a1 + 180));
      *(uint32_t *)(a1 + 180) = 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6ABD10  (binary VA: 0x6abd10)
// Original: sub_6ABD10
// ----------------------------------------------------------------------------
int sub_6ABD10(int a1)
{
  return ((sub_6ABD20(a1 - 172)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6ABD20  (binary VA: 0x6abd20)
// Original: sub_6ABD20
// ----------------------------------------------------------------------------
void sub_6ABD20(int a1)
{
  reinterpret_cast<PhysicsHavokWorld *>(static_cast<uintptr_t>(a1))->PhysicsHavokWorld::~PhysicsHavokWorld();
}

// ----------------------------------------------------------------------------
// Function: sub_6AC060  (binary VA: 0x6ac060)
// Original: sub_6AC060
// ----------------------------------------------------------------------------
int sub_6AC060(int a1)
{
  return ((sub_6AC070(a1 - 172)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC070  (binary VA: 0x6ac070)
// Original: sub_6AC070
// ----------------------------------------------------------------------------
void sub_6AC070(int a1)
{
  int address;

  sub_6ABD20(a1);
  if ( a1 != 0 )
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    (*(void (**)(uint32_t, int, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
      *(uint32_t *)(*(uint32_t *)address + 44),
      a1,
      372);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6AC0D0  (binary VA: 0x6ac0d0)
// Original: sub_6AC0D0
// ----------------------------------------------------------------------------
int sub_6AC0D0(int a1, int a2, int a3, int a4)
{
  int result;
  uint32_t *v5;
  int v6;
  int v7;
  int32_t v8; // ett
  int v9;
  uint32_t *v10;
  int v11;
  uint32_t *v12;
  int v13;
  hkpTriggerVolume::Self *v14;
  hkpRigidBody::Self *v15;
  int v16;
  int address;
  int v18;
  int v19;
  uint32_t v20[11];

  result = 0;
  if ( a2 != 0 && *(uint32_t *)(a2 + 12) != 0 )
  {
    result = 1;
    if ( *(int *)(a2 + 12) > 0 )
    {
      address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v18 = 0;
      while ( 1 )
      {
        v5 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                         *(uint32_t *)(*(uint32_t *)address + 44),
                         88);
        sub_6CB240(v5, a1);
        v5[1] = *(uint32_t *)(*(uint32_t *)(a2 + 8) + 4 * v18);
        if ( G4_VCALL<uint8_t>(v5, 220, a3) == 0 )
          return 0;
        v6 = v5[1];
        if ( *(uint16_t *)(v6 + 6) != 0 )
        {
          do
          {
            HIWORD(v7) = HIWORD(*(uint32_t *)(v6 + 4));
            LOWORD(v7) = 0;
            v8 = *(uint32_t *)(v6 + 4);
          }
          while ( v8 != __sync_val_compare_and_swap(
                          (volatile int32_t *)(v6 + 4),
                          v8,
                          v7 | (uint16_t)(v8 + 1)) );
        }
        v9 = *(uint32_t *)(*v5 - 12);
        v19 = 0;
        sub_67E990(&v19, (int)(uintptr_t)(v5) + v9);
        v10 = *(uint32_t **)(a4 + 4);
        if ( v10 == *(uint32_t **)(a4 + 8) )
        {
          g4_std::vector_Gangstar_Handle_PhysicsB_42f344::M_insert_aux(a4, v10, &v19);
        }
        else
        {
          v11 = 0;
          if ( v10 != nullptr )
          {
            *v10 = 0;
            sub_67E990(v10, v19);
            v11 = *(uint32_t *)(a4 + 4);
          }
          *(uint32_t *)(a4 + 4) = v11 + 4;
        }
        sub_67E990(&v19, 0);
        if ( *(uint8_t *)(a3 + 52) != 0 )
        {
          v12 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                            *(uint32_t *)(*(uint32_t *)address + 44),
                            8);
          v13 = v5[1];
          *v12 = (uint32_t)(uintptr_t)(&off_20550E8);
          v12[1] = ((uint32_t)(uintptr_t)&off_2055118);
          v16 = v13;
          hkpEntity::addEntityListener(v13, v12 + 1);
          hkpEntity::addContactListener(v16, v12);
          if ( (*(uint32_t *)(v5[1] + 44) & 0x1F) == 0xA )
          {
LABEL_18:
            v14 = (hkpTriggerVolume::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                        *(uint32_t *)(*(uint32_t *)address + 44),
                                        72);
            v15 = (hkpRigidBody::Self *)v5[1];
            hkpTriggerVolume::Construct(v14, v15);
            *(uint32_t *)v14 = ((uint32_t)(uintptr_t)&off_2055148);
            *((uint32_t *)v14 + 2) = ((uint32_t)(uintptr_t)&off_205518C);
            *((uint32_t *)v14 + 3) = ((uint32_t)(uintptr_t)&off_20551B4);
            *((uint32_t *)v14 + 4) = ((uint32_t)(uintptr_t)&off_20551CC);
            if ( v15 != nullptr )
            {
              (*(void (**)(uint32_t *, uint32_t **, uint32_t, uint32_t *))(**((uint32_t **)v15 + 4) + 24))(
                *((uint32_t **)v15 + 4),
                (uint32_t **)v15 + 60,
                0,
                v20);
              *((uint32_t *)v14 + 17) = v20[6];
            }
            else
            {
              *((uint32_t *)v14 + 17) = 0;
            }
            sub_6B4810(v14);
          }
        }
        else if ( (*(uint32_t *)(v5[1] + 44) & 0x1F) == 0xA )
        {
          goto LABEL_18;
        }
        if ( ++v18 >= (int32_t)*(uint32_t *)(a2 + 12) )
          return 1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6AEFA0  (binary VA: 0x6aefa0)
// Original: sub_6AEFA0
// ----------------------------------------------------------------------------
int sub_6AEFA0(hkpWorld::Self **a1, int a2, int a3, char a4, char *a5, int *a6)
{
  return reinterpret_cast<PhysicsHavokWorld *>(a1)->PhysicsHavokWorld::RayGroupCast(
      a2, a3, a4 != 0, a5, reinterpret_cast<int32_t *>(a6)) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6AFB10  (binary VA: 0x6afb10)
// Original: sub_6AFB10
// ----------------------------------------------------------------------------
int sub_6AFB10(uint32_t *a1, int a2, uint32_t *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, uint32_t *a15, int a16, int a17, int a18, int a19, float a20, float a21, float a22, int a23, float a24, float a25, float a26, int a27, char a28, int a29, int a30, int a31, float a32, float a33, float a34, int a35, float a36, float a37, float a38, int a39, float a40, float a41, float a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52, int a53, int a54, int a55, int a56, int a57, int a58, int a59, int a60, int a61, int a62, int a63, int a64)
{
  (void)a4; (void)a5; (void)a6; (void)a7; (void)a8; (void)a9; (void)a10; (void)a11;
  (void)a12; (void)a13; (void)a14; (void)a15; (void)a16; (void)a17; (void)a18; (void)a19;
  (void)a20; (void)a21; (void)a22; (void)a23; (void)a24; (void)a25; (void)a26; (void)a27;
  (void)a28; (void)a29; (void)a30; (void)a31; (void)a32; (void)a33; (void)a34; (void)a35;
  (void)a36; (void)a37; (void)a38; (void)a39; (void)a40; (void)a41; (void)a42; (void)a43;
  (void)a44; (void)a45; (void)a46; (void)a47; (void)a48; (void)a49; (void)a50; (void)a51;
  (void)a52; (void)a53; (void)a54; (void)a55; (void)a56; (void)a57; (void)a58; (void)a59;
  (void)a60; (void)a61; (void)a62; (void)a63; (void)a64;
  return reinterpret_cast<PhysicsHavokWorld *>(a1)->PhysicsHavokWorld::RayCast(
      *reinterpret_cast<const PhysicsWorld::QueryCollideRay *>(static_cast<uintptr_t>(a2)),
      *reinterpret_cast<G4VectorRaw *>(a3)) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0540  (binary VA: 0x6b0540)
// Original: sub_6B0540
// ----------------------------------------------------------------------------
int sub_6B0540(int a1, hkString::Self *a2, char a3, void **a4)
{
  return reinterpret_cast<PhysicsHavokWorld *>(static_cast<uintptr_t>(a1))
      ->PhysicsHavokWorld::vslot_38(a2, static_cast<int8_t>(a3), a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6B0C30  (binary VA: 0x6b0c30)
// Original: sub_6B0C30
// ----------------------------------------------------------------------------
void sub_6B0C30()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0DB0  (binary VA: 0x6b0db0)
// Original: sub_6B0DB0
// ----------------------------------------------------------------------------
void sub_6B0DB0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0EF0  (binary VA: 0x6b0ef0)
// Original: sub_6B0EF0
// ----------------------------------------------------------------------------
int sub_6B0EF0()
{
  return 2;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0F00  (binary VA: 0x6b0f00)
// Original: sub_6B0F00
// ----------------------------------------------------------------------------
int sub_6B0F00()
{
  return 2;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0F90  (binary VA: 0x6b0f90)
// Original: sub_6B0F90
// ----------------------------------------------------------------------------
void sub_6B0F90()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1320  (binary VA: 0x6b1320)
// Original: sub_6B1320
// ----------------------------------------------------------------------------
long double sub_6B1320()
{
  return 0.016f;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1450  (binary VA: 0x6b1450)
// Original: sub_6B1450
// ----------------------------------------------------------------------------
int sub_6B1450(int a1)
{
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1480  (binary VA: 0x6b1480)
// Original: sub_6B1480
// ----------------------------------------------------------------------------
int sub_6B1480()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B18F0  (binary VA: 0x6b18f0)
// Original: sub_6B18F0
// ----------------------------------------------------------------------------
void sub_6B18F0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1920  (binary VA: 0x6b1920)
// Original: sub_6B1920
// ----------------------------------------------------------------------------
void sub_6B1920()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B19C0  (binary VA: 0x6b19c0)
// Original: sub_6B19C0
// ----------------------------------------------------------------------------
uint32_t * sub_6B19C0(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokWind *>(a1)->PhysicsHavokWind::~PhysicsHavokWind();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1A00  (binary VA: 0x6b1a00)
// Original: sub_6B1A00
// ----------------------------------------------------------------------------
uint32_t * sub_6B1A00(uint32_t *a1)
{
  reinterpret_cast<GlfHkFileSystem *>(a1)->GlfHkFileSystem::~GlfHkFileSystem();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1E60  (binary VA: 0x6b1e60)
// Original: sub_6B1E60
// ----------------------------------------------------------------------------
int sub_6B1E60(int a1)
{
  return ((sub_6B1E90((hkpBroadPhaseBorder::Self *)(a1 - 16))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1E70  (binary VA: 0x6b1e70)
// Original: sub_6B1E70
// ----------------------------------------------------------------------------
int sub_6B1E70(int a1)
{
  return ((sub_6B1E90((hkpBroadPhaseBorder::Self *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1E80  (binary VA: 0x6b1e80)
// Original: sub_6B1E80
// ----------------------------------------------------------------------------
int sub_6B1E80(int a1)
{
  return ((sub_6B1E90((hkpBroadPhaseBorder::Self *)(a1 - 8))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1E90  (binary VA: 0x6b1e90)
// Original: sub_6B1E90
// ----------------------------------------------------------------------------
void sub_6B1E90(hkpBroadPhaseBorder::Self *a1)
{
  reinterpret_cast<PhysicsHavokWorldBorder *>(a1)->PhysicsHavokWorldBorder::~PhysicsHavokWorldBorder();
}

// ----------------------------------------------------------------------------
// Function: sub_6B1ED0  (binary VA: 0x6b1ed0)
// Original: sub_6B1ED0
// ----------------------------------------------------------------------------
int sub_6B1ED0(int a1)
{
  return ((sub_6B1F00((hkpTriggerVolume::Self *)(a1 - 16))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1EE0  (binary VA: 0x6b1ee0)
// Original: sub_6B1EE0
// ----------------------------------------------------------------------------
int sub_6B1EE0(int a1)
{
  return ((sub_6B1F00((hkpTriggerVolume::Self *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1EF0  (binary VA: 0x6b1ef0)
// Original: sub_6B1EF0
// ----------------------------------------------------------------------------
int sub_6B1EF0(int a1)
{
  return ((sub_6B1F00((hkpTriggerVolume::Self *)(a1 - 8))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1F00  (binary VA: 0x6b1f00)
// Original: sub_6B1F00
// ----------------------------------------------------------------------------
void sub_6B1F00(hkpTriggerVolume::Self *a1)
{
  reinterpret_cast<WaterTriggerVolume *>(a1)->WaterTriggerVolume::~WaterTriggerVolume();
}

// ----------------------------------------------------------------------------
// Function: sub_6B1FB0  (binary VA: 0x6b1fb0)
// Original: sub_6B1FB0
// ----------------------------------------------------------------------------
int sub_6B1FB0(int a1, int a2)
{
  return (int)(uintptr_t)(sub_6B1FC0((hkpTriggerVolume::Self *)(a1 - 16), a2));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1FC0  (binary VA: 0x6b1fc0)
// Original: sub_6B1FC0
// ----------------------------------------------------------------------------
hkpEntity::Self ** sub_6B1FC0(hkpEntity::Self **a1, hkpEntity::Self *a2)
{
  hkpEntity::Self **result;

  result = a1;
  if ( a1[11] == a2 )
    return (hkpEntity::Self **)hkpTriggerVolume::entityShapeSetCallback((hkpTriggerVolume::Self *)a1, a1[11]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B21F0  (binary VA: 0x6b21f0)
// Original: sub_6B21F0
// ----------------------------------------------------------------------------
int sub_6B21F0(uint32_t *a1, int a2, uint32_t *a3)
{
  int v3;
  int v4;
  int v5;
  int result;
  uint32_t *v7;
  int v8;
  const hkpCdBody::Self *v9;

  v3 = a2;
  v4 = a2;
  v5 = a1[6];
  if ( v5 == a1[4] )
  {
    a1[1] = 0;
  }
  else
  {
    while ( 1 )
    {
      result = *(uint32_t *)(v4 + 12);
      if ( result == 0 )
        break;
      v4 = *(uint32_t *)(v4 + 12);
    }
    if ( a1[2] != v4 )
    {
      v7 = (uint32_t *)(a1[3] + 80 * v5);
      *v7 = *a3;
      v7[1] = a3[1];
      v7[2] = a3[2];
      v7[3] = a3[3];
      v7[4] = a3[4];
      v7[5] = a3[5];
      v8 = a3[7];
      v7[6] = a3[6];
      v7[7] = v8;
      hkpRayHitCollector::shapeKeysFromCdBody(
        (hkpRayHitCollector::Self *)(a1[3] + 80 * a1[6] + 32),
        (unsigned int *)&byte_8,
        a2);
      while ( 1 )
      {
        result = *(uint32_t *)(v3 + 12);
        if ( result == 0 )
          break;
        v3 = *(uint32_t *)(v3 + 12);
      }
      *(uint32_t *)(a1[3] + 80 * a1[6] + 68) = v3;
      a1[1] = 1065353216;
      ++a1[6];
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B22D0  (binary VA: 0x6b22d0)
// Original: sub_6B22D0
// ----------------------------------------------------------------------------
int sub_6B22D0(int a1)
{
  reinterpret_cast<GlfHkFileSystem *>(a1)->GlfHkFileSystem::~GlfHkFileSystem();
  GlfHkFileSystem::operator delete(reinterpret_cast<void *>(a1), sizeof(GlfHkFileSystem));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B2340  (binary VA: 0x6b2340)
// Original: sub_6B2340
// ----------------------------------------------------------------------------
int sub_6B2340(int a1)
{
  reinterpret_cast<PhysicsHavokWind *>(a1)->PhysicsHavokWind::~PhysicsHavokWind();
  PhysicsHavokWind::operator delete(reinterpret_cast<void *>(a1), sizeof(PhysicsHavokWind));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B2930  (binary VA: 0x6b2930)
// Original: sub_6B2930
// ----------------------------------------------------------------------------
int sub_6B2930(int a1)
{
  return sub_6B2960((hkpTriggerVolume::Self *)(a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_6B2940  (binary VA: 0x6b2940)
// Original: sub_6B2940
// ----------------------------------------------------------------------------
int sub_6B2940(int a1)
{
  return sub_6B2960((hkpTriggerVolume::Self *)(a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6B2950  (binary VA: 0x6b2950)
// Original: sub_6B2950
// ----------------------------------------------------------------------------
int sub_6B2950(int a1)
{
  return sub_6B2960((hkpTriggerVolume::Self *)(a1 - 8));
}

// ----------------------------------------------------------------------------
// Function: sub_6B2960  (binary VA: 0x6b2960)
// Original: sub_6B2960
// ----------------------------------------------------------------------------
int sub_6B2960(hkpTriggerVolume::Self *a1)
{
  reinterpret_cast<WaterTriggerVolume *>(a1)->WaterTriggerVolume::~WaterTriggerVolume();
  WaterTriggerVolume::operator delete(a1, sizeof(WaterTriggerVolume));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B2A80  (binary VA: 0x6b2a80)
// Original: sub_6B2A80
// ----------------------------------------------------------------------------
int sub_6B2A80(int a1)
{
  return sub_6B2AB0((hkpBroadPhaseBorder::Self *)(a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_6B2A90  (binary VA: 0x6b2a90)
// Original: sub_6B2A90
// ----------------------------------------------------------------------------
int sub_6B2A90(int a1)
{
  return sub_6B2AB0((hkpBroadPhaseBorder::Self *)(a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6B2AA0  (binary VA: 0x6b2aa0)
// Original: sub_6B2AA0
// ----------------------------------------------------------------------------
int sub_6B2AA0(int a1)
{
  return sub_6B2AB0((hkpBroadPhaseBorder::Self *)(a1 - 8));
}

// ----------------------------------------------------------------------------
// Function: sub_6B2AB0  (binary VA: 0x6b2ab0)
// Original: sub_6B2AB0
// ----------------------------------------------------------------------------
int sub_6B2AB0(hkpBroadPhaseBorder::Self *a1)
{
  reinterpret_cast<PhysicsHavokWorldBorder *>(a1)->PhysicsHavokWorldBorder::~PhysicsHavokWorldBorder();
  PhysicsHavokWorldBorder::operator delete(a1, sizeof(PhysicsHavokWorldBorder));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B2C00  (binary VA: 0x6b2c00)
// Original: sub_6B2C00
// ----------------------------------------------------------------------------
int sub_6B2C00(int a1, hkpEntity::Self *a2)
{
  return reinterpret_cast<PhysicsHavokWorldBorder *>(static_cast<uintptr_t>(a1))
      ->PhysicsHavokWorldBorder::vslot_05_maxPositionExceededCallback(a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2D40  (binary VA: 0x6b2d40)
// Original: sub_6B2D40
// ----------------------------------------------------------------------------
void sub_6B2D40(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokRayHitCollector *>(a1)->PhysicsHavokRayHitCollector::~PhysicsHavokRayHitCollector();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2E60  (binary VA: 0x6b2e60)
// Original: sub_6B2E60
// ----------------------------------------------------------------------------
void sub_6B2E60(int a1)
{
  reinterpret_cast<PhysicsCharacterCollision *>(static_cast<uintptr_t>(a1))->PhysicsCharacterCollision::~PhysicsCharacterCollision();
}

// ----------------------------------------------------------------------------
// Function: sub_6B2EE0  (binary VA: 0x6b2ee0)
// Original: sub_6B2EE0
// ----------------------------------------------------------------------------
void sub_6B2EE0(void *a1)
{
  reinterpret_cast<PhysicsCharacterCollision *>(a1)->PhysicsCharacterCollision::~PhysicsCharacterCollision();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B38B0  (binary VA: 0x6b38b0)
// Original: sub_6B38B0
// ----------------------------------------------------------------------------
int sub_6B38B0(int a1, hkpRigidBody::Self *a2, char a3)
{
  int v3;
  uint32_t *v4;
  int result;
  int v6;
  uint32_t *v7;
  int v8;
  int v9;
  int v10;
  int v11;
  uint32_t *v12;
  int v13;
  int v14;
  unsigned int v15;
  uint32_t *v16;
  __m128i v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;

  v3 = *((uint32_t *)a2 + 32);
  if ( v3 <= 0 )
  {
LABEL_6:
    hkpWorldObject::addProperty(a2, 1, 0, 0);
    hkpWorldObject::addProperty(a2, 2, 0, 0);
    goto LABEL_7;
  }
  v4 = *((uint32_t **)a2 + 31);
  result = 0;
  if ( *v4 != 1 )
  {
    while ( ++result != v3 )
    {
      if ( v4[4 * result] == 1 )
        goto LABEL_7;
    }
    goto LABEL_6;
  }
LABEL_7:
  if ( (a3 & 1) != 0 )
  {
    v9 = *((uint32_t *)a2 + 32);
    v10 = 0;
    v11 = 1;
    if ( v9 > 0 )
    {
      v12 = *((uint32_t **)a2 + 31);
      v13 = 0;
      if ( *v12 == 1 )
      {
        v19 = *((uint32_t **)a2 + 31);
LABEL_30:
        v11 = v19[2] + 1;
        v10 = v11 >> 31;
      }
      else
      {
        while ( ++v13 != v9 )
        {
          v19 = &v12[4 * v13];
          if ( *v19 == 1 )
            goto LABEL_30;
        }
        v11 = 1;
        v10 = 0;
      }
    }
    hkpWorldObject::setProperty(a2, 1, v11, v10);
    hkpRigidBody::enableDeactivation(a2, false);
    v14 = *((uint32_t *)a2 + 32);
    v15 = 0;
    if ( v14 > 0 )
    {
      v16 = *((uint32_t **)a2 + 31);
      if ( *v16 == 2 )
      {
        v20 = *((uint32_t **)a2 + 31);
LABEL_31:
        v15 = v20[2];
      }
      else
      {
        while ( ++v15 != v14 )
        {
          v20 = &v16[4 * v15];
          if ( *v20 == 2 )
            goto LABEL_31;
        }
        v15 = 0;
      }
    }
    v17 = _mm_cvtsi32_si128(v15);
    *(float *)g4_m128_ptr<int32_t>(v17) = fmaxf(*(float *)g4_m128_ptr<int32_t>(v17), *(float *)(a1 + 68));
    result = (int)(uintptr_t)(hkpWorldObject::setProperty(a2, 2, _mm_cvtsi128_si32(v17), 0));
  }
  if ( (a3 & 2) != 0 )
  {
    v6 = *((uint32_t *)a2 + 32);
    if ( v6 > 0 )
    {
      v7 = *((uint32_t **)a2 + 31);
      v8 = 0;
      if ( *v7 == 1 )
      {
        v18 = *((uint32_t **)a2 + 31);
LABEL_28:
        if ( (int32_t)(v18[2] - 1) > 0 )
          return (int)(uintptr_t)(hkpWorldObject::setProperty(a2, 1, v18[2] - 1, (v18[2] - 1) >> 31));
      }
      else
      {
        while ( ++v8 != v6 )
        {
          v18 = &v7[4 * v8];
          if ( *v18 == 1 )
            goto LABEL_28;
        }
      }
    }
    hkpWorldObject::setProperty(a2, 1, 0, 0);
    hkpWorldObject::setProperty(a2, 2, 0, 0);
    return ((hkpRigidBody::enableDeactivation(a2, true)), (int)0);
  }
  return result;
}

