#pragma once
// Wave 24A evicted Game Core Manager decls (non-PCH).
#include "Game/CoreStates/Wave24GameManagers.h"
#include "gameswf/GameSwfLegacyDecls.h"

namespace g4_std {
  namespace map_gameswf_String_MenuModel_05b907 {
    struct Self { uint8_t opaque[256]; };
  } // namespace map_gameswf_String_MenuModel_05b907
} // namespace g4_std
namespace g4_std {
  namespace map_unsigned_int_InboxManage_43f65c {
    struct Self { uint8_t opaque[256]; };
  } // namespace map_unsigned_int_InboxManage_43f65c
} // namespace g4_std
namespace g4_std {
  namespace vector_AbilityManager_AbilityDe_814ac8 {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_AbilityManager_AbilityDe_814ac8
} // namespace g4_std
namespace g4_std {
  namespace vector_AbilityManager_Ability_05fc6a {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_AbilityManager_Ability_05fc6a
} // namespace g4_std
namespace g4_std {
  namespace vector_DistrictManager_Property_cfc984 {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_DistrictManager_Property_cfc984
} // namespace g4_std
namespace g4_std {
  namespace vector_GameObjectManager_Alias_00b215 {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_GameObjectManager_Alias_00b215
} // namespace g4_std
namespace g4_std {
  namespace map_gameswf_String_MenuModel_05b907 {
    std::map<gameswf::String::Self,MenuModelHandler::MenuModel *> * find(std::map<gameswf::String::Self,MenuModelHandler::MenuModel *> *self, const String *a2, char *a3);
    char * opIndex(std::map<gameswf::String::Self,MenuModelHandler::MenuModel *> *self, const gameswf::String::Self *a2);
  } // namespace map_gameswf_String_MenuModel_05b907
} // namespace g4_std
namespace g4_std {
  namespace map_unsigned_int_InboxManage_43f65c {
    uint32_t * opIndex(std::map<unsigned int,InboxManager::FriendTimeEvent *> *self, unsigned int *a2);
  } // namespace map_unsigned_int_InboxManage_43f65c
} // namespace g4_std
namespace g4_std {
  namespace vector_AbilityManager_AbilityDe_814ac8 {
    int M_check_len(std::vector<AbilityManager::AbilityDefinition *> *self, unsigned int a2, char *a3);
  } // namespace vector_AbilityManager_AbilityDe_814ac8
} // namespace g4_std
namespace g4_std {
  namespace vector_AbilityManager_Ability_05fc6a {
    int M_check_len(std::vector<AbilityManager::Ability *> *self, unsigned int a2, char *a3);
  } // namespace vector_AbilityManager_Ability_05fc6a
} // namespace g4_std
namespace g4_std {
  namespace vector_DistrictManager_Property_cfc984 {
    void Destroy(std::vector<DistrictManager::Property *, GameAllocator<DistrictManager::Property *>> *self);
    void M_fill_insert(int *a1, char *src, unsigned int a3, unsigned int *a4);
    int M_check_len(std::vector<DistrictManager::Property *, GameAllocator<DistrictManager::Property *>> *self, unsigned int a2, char *a3);
  } // namespace vector_DistrictManager_Property_cfc984
} // namespace g4_std
namespace g4_std {
  namespace vector_GameObjectManager_Alias_00b215 {
    int M_check_len(std::vector<GameObjectManager::Alias, GameAllocator<GameObjectManager::Alias>> *self, unsigned int a2, char *a3);
  } // namespace vector_GameObjectManager_Alias_00b215
} // namespace g4_std
namespace g4_std { namespace vector_PhysicsWorld_CollideOutp_39a418 {
    void Destroy(std::vector<PhysicsWorld::CollideOutput> *self);
} }
namespace g4_std { namespace vector_AbilityManager_AbilityDe_814ac8 {
  int M_check_len(std::vector<AbilityManager::AbilityDefinition *> *self, unsigned int a2, char *a3);
} }
namespace g4_std { namespace vector_AbilityManager_Ability_05fc6a {
  int M_check_len(std::vector<AbilityManager::Ability *> *self, unsigned int a2, char *a3);
} }
namespace g4_std { namespace vector_DistrictManager_Property_cfc984 {
  void Destroy(std::vector<DistrictManager::Property *, GameAllocator<DistrictManager::Property *>> *self);
  void M_fill_insert(int *a1, char *src, unsigned int a3, unsigned int *a4);
  int M_check_len(std::vector<DistrictManager::Property *, GameAllocator<DistrictManager::Property *>> *self, unsigned int a2, char *a3);
} }
namespace g4_std { namespace vector_GameObjectManager_Alias_00b215 {
  int M_check_len(std::vector<GameObjectManager::Alias, GameAllocator<GameObjectManager::Alias>> *self, unsigned int a2, char *a3);
} }
namespace g4_std { namespace vector_PhysicsWorld_CollideOutp_39a418 {
  void Destroy(std::vector<PhysicsWorld::CollideOutput> *self);
} }
namespace g4_std { namespace map_gameswf_String_MenuModel_05b907 {
  template <typename A1, typename A2> inline std::map<gameswf::String::Self,MenuModelHandler::MenuModel *> * find(A1 a1, A2 a2) { return g4_std::map_gameswf_String_MenuModel_05b907::find(g4_arg_cast<std::map<gameswf::String::Self,MenuModelHandler::MenuModel *> *>(a1), g4_arg_cast<const String *>(a2), g4_arg_cast<char *>(0)); }
} }
namespace g4_std { namespace vector_DistrictManager_Property_cfc984 {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, unsigned int *>::value)), int>::type = 0> inline void M_fill_insert(A1 a1, A2 a2, A3 a3, A4 a4) { g4_std::vector_DistrictManager_Property_cfc984::M_fill_insert(g4_arg_cast<int *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<unsigned int *>(a4)); }
} }
