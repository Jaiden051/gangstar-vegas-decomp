#pragma once
// Wave 28A GameSwf Phase 2 Zero-PCH Classes (28A-3..4 ActionScript)
// Auto-verified against v1.8.2f x86 libGangstar4.so (sizeof, alignof, dsize, _ZTV).

#include <cstddef>
#include <cstdint>
#include "gameswf/GameSwfCoreTypes.h"

namespace gameswf {

// gameswf::ASObject (sizeof=40, dsize=40, align=4, ztv=112 B)
class ASObject : public ::gameswf::ASObjectInterface {
public:
    struct Self { uint8_t opaque[256]; };
    static uintptr_t _typeof;

    ASObject() = default;
    ~ASObject() override;
    intptr_t is(int32_t) override; // [2]
    virtual const char * toString(); // [3]
    virtual double toNumber(); // [4]
    virtual int toBool(); // [5]
    virtual const char * typeof(); // [6]
    virtual void construct(); // [7]
    virtual intptr_t setStandardMember(int32_t, const void *); // [8]
    virtual intptr_t getStandardMember(int32_t, void *); // [9]
    virtual intptr_t deleteMember(const void *); // [10]
    virtual intptr_t v_getMemberByName(const void *, void *); // [11]
    virtual intptr_t setMemberByName(const void *, const void *); // [12]
    virtual intptr_t getMemberByKey(const void *, void *); // [13]
    virtual intptr_t setMemberByKey(const void *, const void *); // [14]
    virtual intptr_t deleteMemberByKey(const void *); // [15]
    virtual intptr_t v_onEvent(const void *); // [16]
    virtual intptr_t enumerate(void *); // [17]
    virtual intptr_t clearRefs(int32_t); // [18]
    virtual intptr_t thisAlive(); // [19]
    virtual intptr_t copyTo(void *); // [20]
    virtual intptr_t v_dump(void *); // [21]
    virtual intptr_t dump(); // [22]
    virtual int getEnvironment(); // [23]
    virtual intptr_t v_advance(float); // [24]
    virtual intptr_t v_notifySetMember(const void *, const void *); // [25]

    static int setStandardMember();
    static int getStandardMember();
    static void advance();
    static void notifySetMember();
    static int getMember(gameswf::ASObject::Self *self, const gameswf::StringI::Self *a2, gameswf::ASValue::Self *a3);
    static const char * toString(gameswf::ASObject::Self *self);
    static long double toNumber(gameswf::ASObject::Self *self);
    static int dump(gameswf::ASObject::Self *self, char a2, int a3, int a4, gameswf::Self *a5, int a6);
    static int deleteMemberByKey(int a1, gameswf::ASObject::Self *self, const gameswf::ASValue::Self *a3, int a4, char a5, int a6, int a7, gameswf::Self *a8, int a9);
    static int setMemberByKey(gameswf::ASObject::Self *self, const gameswf::ASValue::Self *a2, const gameswf::ASValue::Self *a3);
    static int getMemberByKey(gameswf::ASObject::Self *self, const gameswf::ASValue::Self *a2, gameswf::ASValue::Self *a3);
    static void enumerate(gameswf::ASObject::Self *self, gameswf::ASEnvironment::Self *a2);
    static int clearRefs(gameswf::ASObject::Self *self, int a2);
    static gameswf::ASObject::Self * copyTo(gameswf::ASObject::Self *self, gameswf::ASObject::Self *a2);
    static int dump(gameswf::ASObject::Self *self, gameswf::String::Self *a2);
    static int thisAlive(gameswf::ASObject::Self *self);
    static void Destroy(gameswf::ASObject::Self *self);
    static void Destroy_ea10b2c70(gameswf::ASObject::Self *self);
    static int deleteMember(gameswf::ASObject::Self *self, const gameswf::StringI::Self *a2);
    static int onEvent(gameswf::ASObject::Self *self, const gameswf::EventId::Self *a2);
    static int getMemberByName(gameswf::ASObject::Self *self, const gameswf::StringI::Self *a2, gameswf::ASValue::Self *a3);
    static int builtinMember(gameswf::ASObject::Self *self, const gameswf::StringI::Self *a2, const gameswf::ASValue::Self *a3);
    static int getMemberAt(gameswf::ASObject::Self *self, int a2, const gameswf::String::Self *a3, gameswf::ASValue::Self *a4);
    static int setMemberAt(gameswf::ASObject::Self *self, int a2, const gameswf::String::Self *a3, const gameswf::ASValue::Self *a4);
    static int getSlot(gameswf::ASObject::Self *self, int a2, gameswf::ASValue::Self *a3);
    static int setSlot(gameswf::ASObject::Self *self, int a2, const gameswf::ASValue::Self *a3);
    static int getMemberIndex(gameswf::ASObject::Self *self, const gameswf::String::Self *a2);
    static gameswf::Player::Self ** findTarget(gameswf::Player::Self **self, char *s);
    static gameswf::Player::Self ** findTarget(gameswf::Player::Self **self, const gameswf::ASValue::Self *a2);
    static int isInstanceOf(gameswf::ASObject::Self *self, const void *a2) __asm__("_ZN7gameswf8ASObject12isInstanceOfEPNS0_4SelfEPKNS_10ASFunction4SelfE");
    static int getGlobal(gameswf::Player::Self **self);
    static int getRoot(gameswf::Player::Self **self);
    static int setMemberByName(gameswf::ASObject::Self *self, const gameswf::StringI::Self *a2, const gameswf::ASValue::Self *a3);
    static bool is(gameswf::ASObject::Self *self, int a2);
    static gameswf::ASObject::Self * newOp(gameswf::ASObject::Self *self);
    static void init();
    static gameswf::RefCounted::Self * ctor(int a1);
    static int addProperty(int a1);
    static int registerClass(int a1);
    static int hasOwnProperty(int a1);
    static int dump(int a1);
    static void (**ConstructLegacy(::gameswf::ASObject::Self *self, gameswf::Player::Self *a2))(::gameswf::ASObject::Self *) __asm__("_ZN7gameswf8ASObject8ASObjectEPNS0_4SelfEPNS_6Player4SelfE");
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, ::gameswf::ASObject::Self *>::value && std::is_same<A2, gameswf::Player::Self *>::value), int>::type = 0> static inline auto ConstructLegacy(A1 a1, A2 a2) -> void (**)( ::gameswf::ASObject::Self * ) { return gameswf::ASObject::ConstructLegacy(g4_arg_cast<::gameswf::ASObject::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASObject::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int clearRefs(A1 a1, A2 a2) { return gameswf::ASObject::clearRefs(g4_arg_cast<gameswf::ASObject::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASObject::Self *>::value && g4_can_pass<A2, gameswf::ASObject::Self *>::value)), int>::type = 0> static inline gameswf::ASObject::Self * copyTo(A1 a1, A2 a2) { return gameswf::ASObject::copyTo(g4_arg_cast<gameswf::ASObject::Self *>(a1), g4_arg_cast<gameswf::ASObject::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASObject::Self *>::value && g4_can_pass<A2, const gameswf::StringI::Self *>::value)), int>::type = 0> static inline int deleteMember(A1 a1, A2 a2) { return gameswf::ASObject::deleteMember(g4_arg_cast<gameswf::ASObject::Self *>(a1), g4_arg_cast<const gameswf::StringI::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, gameswf::ASObject::Self *>::value && g4_can_pass<A3, const gameswf::ASValue::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, gameswf::Self *>::value && g4_can_pass<A9, int>::value)), int>::type = 0> static inline int deleteMemberByKey(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gameswf::ASObject::deleteMemberByKey(g4_arg_cast<int>(a1), g4_arg_cast<gameswf::ASObject::Self *>(a2), g4_arg_cast<const gameswf::ASValue::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<gameswf::Self *>(a8), g4_arg_cast<int>(a9)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASObject::Self *>::value && g4_can_pass<A2, gameswf::String::Self *>::value)), int>::type = 0> static inline int dump(A1 a1, A2 a2) { return gameswf::ASObject::dump(g4_arg_cast<gameswf::ASObject::Self *>(a1), g4_arg_cast<gameswf::String::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASObject::Self *>::value && g4_can_pass<A2, char>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, gameswf::Self *>::value && g4_can_pass<A6, int>::value)), int>::type = 0> static inline int dump(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gameswf::ASObject::dump(g4_arg_cast<gameswf::ASObject::Self *>(a1), g4_arg_cast<char>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<gameswf::Self *>(a5), g4_arg_cast<int>(a6)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASObject::Self *>::value && g4_can_pass<A2, const gameswf::StringI::Self *>::value && g4_can_pass<A3, gameswf::ASValue::Self *>::value)), int>::type = 0> static inline int getMember(A1 a1, A2 a2, A3 a3) { return gameswf::ASObject::getMember(g4_arg_cast<gameswf::ASObject::Self *>(a1), g4_arg_cast<const gameswf::StringI::Self *>(a2), g4_arg_cast<gameswf::ASValue::Self *>(a3)); }
    template <typename A1, typename A2> static inline int getMemberByName(A1 a1, A2 a2) { return gameswf::ASObject::getMemberByName(g4_arg_cast<gameswf::ASObject::Self *>(a1), g4_arg_cast<const gameswf::StringI::Self *>(a2), g4_arg_cast<gameswf::ASValue::Self *>(0)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASObject::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, gameswf::ASValue::Self *>::value)), int>::type = 0> static inline int getSlot(A1 a1, A2 a2, A3 a3) { return gameswf::ASObject::getSlot(g4_arg_cast<gameswf::ASObject::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<gameswf::ASValue::Self *>(a3)); }
    template <typename A1> static inline int onEvent(A1 a1) { return gameswf::ASObject::onEvent(g4_arg_cast<gameswf::ASObject::Self *>(a1), g4_arg_cast<const gameswf::EventId::Self *>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASObject::Self *>::value && g4_can_pass<A2, const gameswf::EventId::Self *>::value)), int>::type = 0> static inline int onEvent(A1 a1, A2 a2) { return gameswf::ASObject::onEvent(g4_arg_cast<gameswf::ASObject::Self *>(a1), g4_arg_cast<const gameswf::EventId::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASObject::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const gameswf::String::Self *>::value && g4_can_pass<A4, const gameswf::ASValue::Self *>::value)), int>::type = 0> static inline int setMemberAt(A1 a1, A2 a2, A3 a3, A4 a4) { return gameswf::ASObject::setMemberAt(g4_arg_cast<gameswf::ASObject::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const gameswf::String::Self *>(a3), g4_arg_cast<const gameswf::ASValue::Self *>(a4)); }
    template <typename A1, typename A2> static inline long double toNumber(A1 a1, A2) { return gameswf::ASObject::toNumber(g4_arg_cast<gameswf::ASObject::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASObject::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::ASObject::Destroy(g4_arg_cast<gameswf::ASObject::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASObject::Self *>::value && g4_can_pass<A2, const gameswf::StringI::Self *>::value && g4_can_pass<A3, const gameswf::ASValue::Self *>::value)), int>::type = 0> static inline int builtinMember(A1 a1, A2 a2, A3 a3) { return gameswf::ASObject::builtinMember(g4_arg_cast<gameswf::ASObject::Self *>(a1), g4_arg_cast<const gameswf::StringI::Self *>(a2), g4_arg_cast<const gameswf::ASValue::Self *>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASObject::Self *>::value && g4_can_pass<A2, gameswf::ASEnvironment::Self *>::value)), int>::type = 0> static inline void enumerate(A1 a1, A2 a2) { gameswf::ASObject::enumerate(g4_arg_cast<gameswf::ASObject::Self *>(a1), g4_arg_cast<gameswf::ASEnvironment::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::Player::Self **>::value && g4_can_pass<A2, const gameswf::ASValue::Self *>::value) || (g4_can_pass<A1, gameswf::Player::Self **>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> static inline gameswf::Player::Self ** findTarget(A1 a1, A2 a2) { return gameswf::ASObject::findTarget(g4_arg_cast<gameswf::Player::Self **>(a1), g4_arg_cast<const gameswf::ASValue::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASObject::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const gameswf::String::Self *>::value && g4_can_pass<A4, gameswf::ASValue::Self *>::value)), int>::type = 0> static inline int getMemberAt(A1 a1, A2 a2, A3 a3, A4 a4) { return gameswf::ASObject::getMemberAt(g4_arg_cast<gameswf::ASObject::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const gameswf::String::Self *>(a3), g4_arg_cast<gameswf::ASValue::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASObject::Self *>::value && g4_can_pass<A2, const gameswf::StringI::Self *>::value && g4_can_pass<A3, gameswf::ASValue::Self *>::value)), int>::type = 0> static inline int getMemberByName(A1 a1, A2 a2, A3 a3) { return gameswf::ASObject::getMemberByName(g4_arg_cast<gameswf::ASObject::Self *>(a1), g4_arg_cast<const gameswf::StringI::Self *>(a2), g4_arg_cast<gameswf::ASValue::Self *>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASObject::Self *>::value && g4_can_pass<A2, const gameswf::String::Self *>::value)), int>::type = 0> static inline int getMemberIndex(A1 a1, A2 a2) { return gameswf::ASObject::getMemberIndex(g4_arg_cast<gameswf::ASObject::Self *>(a1), g4_arg_cast<const gameswf::String::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::Player::Self **>::value)), int>::type = 0> static inline int getRoot(A1 a1) { return gameswf::ASObject::getRoot(g4_arg_cast<gameswf::Player::Self **>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASObject::Self *>::value && g4_can_pass<A2, const gameswf::StringI::Self *>::value && g4_can_pass<A3, const gameswf::ASValue::Self *>::value)), int>::type = 0> static inline int setMemberByName(A1 a1, A2 a2, A3 a3) { return gameswf::ASObject::setMemberByName(g4_arg_cast<gameswf::ASObject::Self *>(a1), g4_arg_cast<const gameswf::StringI::Self *>(a2), g4_arg_cast<const gameswf::ASValue::Self *>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASObject::Self *>::value)), int>::type = 0> static inline int thisAlive(A1 a1) { return gameswf::ASObject::thisAlive(g4_arg_cast<gameswf::ASObject::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::Player::Self **>::value)), int>::type = 0> static inline int getGlobal(A1 a1) { return gameswf::ASObject::getGlobal(g4_arg_cast<gameswf::Player::Self **>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASObject::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const gameswf::ASValue::Self *>::value)), int>::type = 0> static inline int setSlot(A1 a1, A2 a2, A3 a3) { return gameswf::ASObject::setSlot(g4_arg_cast<gameswf::ASObject::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const gameswf::ASValue::Self *>(a3)); }

    uint8_t m_rawData[28]; // +12..+39
};

// gameswf::ASProperty (sizeof=20, dsize=20, align=4, ztv=16 B)
class ASProperty : public ::gameswf::RefCounted {
public:
    struct Self { uint8_t opaque[256]; };

    ASProperty() = default;
    ~ASProperty() override;

    static void Destroy(gameswf::RefCounted::Self **self);
    static void Destroy_ea110e4a0(gameswf::RefCounted::Self **self);
    static gameswf::ASProperty::Self * Construct(gameswf::RefCounted::Self **self, const gameswf::ASValue::Self *a2, const gameswf::ASValue::Self *a3);
    static gameswf::Self * get(gameswf::ASProperty::Self *self, gameswf::ASObject::Self *a2, gameswf::ASValue::Self *a3);
    static gameswf::Self * set(gameswf::ASProperty::Self *self, gameswf::ASObject::Self *a2, const gameswf::ASValue::Self *a3);
    static int * get(gameswf::ASProperty::Self *self, const gameswf::ASValue::Self *a2, gameswf::ASValue::Self *a3);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, gameswf::ASProperty::Self *>::value && std::is_same<A2, gameswf::ASObject::Self *>::value && std::is_same<A3, const gameswf::ASValue::Self *>::value), int>::type = 0> static inline gameswf::Self * set(A1 a1, A2 a2, A3 a3) { return gameswf::ASProperty::set(g4_arg_cast<gameswf::ASProperty::Self *>(a1), g4_arg_cast<gameswf::ASObject::Self *>(a2), g4_arg_cast<const gameswf::ASValue::Self *>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASProperty::Self *>::value && g4_can_pass<A2, gameswf::ASObject::Self *>::value && g4_can_pass<A3, gameswf::ASValue::Self *>::value) || (g4_can_pass<A1, gameswf::ASProperty::Self *>::value && g4_can_pass<A2, const gameswf::ASValue::Self *>::value && g4_can_pass<A3, gameswf::ASValue::Self *>::value)), int>::type = 0> static inline gameswf::Self * get(A1 a1, A2 a2, A3 a3) { return gameswf::ASProperty::get(g4_arg_cast<gameswf::ASProperty::Self *>(a1), g4_arg_cast<gameswf::ASObject::Self *>(a2), g4_arg_cast<gameswf::ASValue::Self *>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::RefCounted::Self **>::value && g4_can_pass<A2, const gameswf::ASValue::Self *>::value && g4_can_pass<A3, const gameswf::ASValue::Self *>::value)), int>::type = 0> static inline gameswf::ASProperty::Self * Construct(A1 a1, A2 a2, A3 a3) { return gameswf::ASProperty::Construct(g4_arg_cast<gameswf::RefCounted::Self **>(a1), g4_arg_cast<const gameswf::ASValue::Self *>(a2), g4_arg_cast<const gameswf::ASValue::Self *>(a3)); }

    uint8_t m_rawData[8]; // +12..+19
};

// gameswf::ScriptScope (sizeof=40, dsize=40, align=4, ztv=112 B)
class ScriptScope : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ScriptScope() = default;
    ~ScriptScope() override;
    intptr_t is(int32_t) override; // [2]
    const char * toString() override; // [3]

    static bool is(gameswf::ScriptScope::Self *self, int a2);
    static void Destroy(gameswf::ScriptScope::Self *self);
    static void Destroy_ea1079a50(gameswf::ScriptScope::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ScriptScope::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::ScriptScope::Destroy(g4_arg_cast<gameswf::ScriptScope::Self *>(a1)); }
};

// gameswf::ASArray (sizeof=76, dsize=76, align=4, ztv=112 B)
class ASArray : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASArray() = default;
    ~ASArray() override;
    intptr_t is(int32_t) override; // [2]
    const char * toString() override; // [3]
    intptr_t getStandardMember(int32_t, void *) override; // [9]
    intptr_t v_getMemberByName(const void *, void *) override; // [11]
    intptr_t setMemberByName(const void *, const void *) override; // [12]
    intptr_t getMemberByKey(const void *, void *) override; // [13]
    intptr_t setMemberByKey(const void *, const void *) override; // [14]
    intptr_t enumerate(void *) override; // [17]
    intptr_t thisAlive() override; // [19]

    static int getStandardMember(int a1, int a2, gameswf::ASValue::Self *a3);
    static uint32_t * thisAlive(gameswf::ASArray::Self *self);
    static void enumerate(gameswf::ASArray::Self *self, gameswf::ASEnvironment::Self *a2);
    static char * toString(gameswf::ASArray::Self *self);
    static int toString(int a1);
    static char * join(int a1);
    static int reverse(int a1);
    static int indexOf(int a1);
    static int lastIndexOf(int a1);
    static gameswf::Self ** createClass(gameswf::ASArray::Self *self);
    static gameswf::ASArray::Self * Construct(gameswf::ASArray::Self *self, gameswf::Player::Self *a2);
    static gameswf::ASArray::Self * newOp(gameswf::ASArray::Self *self);
    static int getMemberByIndex(gameswf::ASArray::Self *self, int a2, gameswf::ASValue::Self *a3);
    static int getMemberByKey(gameswf::ASArray::Self *self, const gameswf::ASValue::Self *a2, gameswf::ASValue::Self *a3);
    static gameswf::ASValue::Self * push(gameswf::ASArray::Self *self, const gameswf::ASValue::Self *a2);
    static int push(int a1);
    static int slice(int a1);
    static gameswf::RefCounted::Self * concat(int a1);
    static int isIndex(gameswf::ASArray::Self *self, const gameswf::StringI::Self *a2);
    static int getMemberByName(gameswf::ASArray::Self *self, const gameswf::StringI::Self *a2, gameswf::ASValue::Self *a3);
    static int pop(gameswf::ASArray::Self *self, gameswf::ASValue::Self *a2);
    static int pop(gameswf::ASValue::Self **a1);
    static int setMemberByIndex(gameswf::ASArray::Self *self, int a2, const gameswf::ASValue::Self *a3);
    static int setMemberByKey(gameswf::ASArray::Self *self, const gameswf::ASValue::Self *a2, const gameswf::ASValue::Self *a3);
    static int setMemberByName(gameswf::ASArray::Self *self, const gameswf::StringI::Self *a2, const gameswf::ASValue::Self *a3);
    static int shift(int a1);
    static gameswf::ASValue::Self * init(uint32_t *a1);
    static gameswf::RefCounted::Self * ctor(gameswf::ASValue::Self **a1);
    static gameswf::Self * unshift(int a1);
    static int splice(int a1);
    static int sortOn(int a1);
    static int sort(int a1);
    static bool is(gameswf::ASArray::Self *self, int a2);
    static void Destroy(gameswf::ASArray::Self *self);
    static void Destroy_ea1121c80(gameswf::ASArray::Self *self);
    template <typename A1, typename std::enable_if<!(std::is_same<A1, uint32_t *>::value), int>::type = 0> static inline gameswf::ASValue::Self * init(A1 a1) { return gameswf::ASArray::init(g4_arg_cast<uint32_t *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASArray::Self *>::value && g4_can_pass<A2, gameswf::ASEnvironment::Self *>::value)), int>::type = 0> static inline void enumerate(A1 a1, A2 a2) { gameswf::ASArray::enumerate(g4_arg_cast<gameswf::ASArray::Self *>(a1), g4_arg_cast<gameswf::ASEnvironment::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASArray::Self *>::value && g4_can_pass<A2, gameswf::Player::Self *>::value)), int>::type = 0> static inline gameswf::ASArray::Self * Construct(A1 a1, A2 a2) { return gameswf::ASArray::Construct(g4_arg_cast<gameswf::ASArray::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASArray::Self *>::value && g4_can_pass<A2, const gameswf::ASValue::Self *>::value)), int>::type = 0> static inline gameswf::ASValue::Self * push(A1 a1, A2 a2) { return gameswf::ASArray::push(g4_arg_cast<gameswf::ASArray::Self *>(a1), g4_arg_cast<const gameswf::ASValue::Self *>(a2)); }

    uint8_t m_rawData[36]; // +40..+75
};

// gameswf::ASFunction (sizeof=40, dsize=40, align=4, ztv=116 B)
class ASFunction : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };
    static uintptr_t _typeof;

    ASFunction() = default;
    ~ASFunction() override;
    intptr_t is(int32_t) override; // [2]
    const char * toString() override; // [3]
    const char * typeof() override; // [6]
    virtual intptr_t opCall(const void *) = 0; // [26]

    static bool is(gameswf::ASFunction::Self *self, int a2);
    static void Destroy(gameswf::ASFunction::Self *self);
    static char * toString(gameswf::ASFunction::Self *self);
    static void Destroy_ea1079aa0(gameswf::ASFunction::Self *self);
};

// gameswf::ASClass (sizeof=140, dsize=140, align=4, ztv=116 B)
class ASClass : public ::gameswf::ASFunction {
public:
    struct Self { uint8_t opaque[256]; };

    ASClass() = default;
    ~ASClass() override;
    intptr_t is(int32_t) override; // [2]
    const char * toString() override; // [3]
    intptr_t v_getMemberByName(const void *, void *) override; // [11]
    intptr_t opCall(const void *) override; // [26]

    static char * toString(gameswf::ASClass::Self *self);
    static int getMemberByName(gameswf::ASClass::Self *self, const gameswf::StringI::Self *a2, gameswf::ASValue::Self *a3);
    static gameswf::ASClass::Self * Construct(gameswf::Self **self, gameswf::Player::Self *a2, const gameswf::String::Self *a3, gameswf::ASObject::Self *(*a4)(gameswf::Player::Self *), const gameswf::ASValue::Self *a5, bool a6);
    static gameswf::ASClass::Self * Construct(gameswf::Self **self, gameswf::Player::Self *a2, gameswf::ASClass::Self *a3, const gameswf::String::Self *a4, gameswf::ASObject::Self *(*a5)(gameswf::Player::Self *), const gameswf::ASValue::Self *a6, gameswf::instance_info::Self *a7);
    static gameswf::abc_def::Self ** initializeInstance(gameswf::abc_def::Self ***self, gameswf::ASObject::Self *a2);
    static int isInstanceOf(gameswf::ASClass::Self *self, gameswf::ASClass::Self *a2);
    static int findMethod(int a1, uint32_t *a2, int a3, int a4);
    static int findStaticMethod(gameswf::ASClass::Self *self, const gameswf::String::Self *a2);
    static int findDeclaredMethod(int a1, int a2, int a3);
    static int findBuiltinMethod(gameswf::ASClass::Self *self, const gameswf::String::Self *a2, gameswf::ASValue::Self *a3);
    static gameswf::Self * enumerateMembers(gameswf::Self **self, gameswf::array<int> *a2, bool a3);
    static gameswf::Self * enumerateStatics(gameswf::ASClass::Self *self, gameswf::array<int> *a2, bool a3);
    static gameswf::Self * enumerateBuiltinMethods(gameswf::ASClass::Self *self, gameswf::array<gameswf::String::Self> *a2);
    static gameswf::ASClass::Self * getFullClassName(gameswf::ASClass::Self *self, int a2);
    static void initialize(gameswf::ASClass::Self *self);
    static int newOp(gameswf::ASClass::Self *self, gameswf::Player::Self *a2);
    static int builtinMethod(gameswf::ASClass::Self *self, const gameswf::String::Self *a2, const gameswf::ASValue::Self *a3);
    static bool is(gameswf::ASClass::Self *self, int a2);
    static void Destroy(gameswf::ASClass::Self *self);
    static void Destroy_ea1079e60(gameswf::ASClass::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline gameswf::ASClass::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return Construct((gameswf::Self **)(uintptr_t)a1, (gameswf::Player::Self *)(uintptr_t)a2, (const gameswf::String::Self *)(uintptr_t)a3, (gameswf::ASObject::Self *(*)(gameswf::Player::Self *))(uintptr_t)a4, (const gameswf::ASValue::Self *)(uintptr_t)a5, (bool)(uintptr_t)a6); }
    static int opCall(int a1, gameswf::ASValue::Self **a2);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!(std::is_same<A1, gameswf::Self **>::value && std::is_same<A2, gameswf::Player::Self *>::value && std::is_same<A3, gameswf::ASClass::Self *>::value && std::is_same<A4, const gameswf::String::Self *>::value && std::is_same<A5, gameswf::ASObject::Self *(*)(gameswf::Player::Self *)>::value && std::is_same<A6, const gameswf::ASValue::Self *>::value && std::is_same<A7, gameswf::instance_info::Self *>::value), int>::type = 0> static inline gameswf::ASClass::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gameswf::ASClass::Construct(g4_arg_cast<gameswf::Self **>(a1), g4_arg_cast<gameswf::Player::Self *>(a2), g4_arg_cast<gameswf::ASClass::Self *>(a3), g4_arg_cast<const gameswf::String::Self *>(a4), g4_arg_cast<gameswf::ASObject::Self *(*)(gameswf::Player::Self *)>(a5), g4_arg_cast<const gameswf::ASValue::Self *>(a6), g4_arg_cast<gameswf::instance_info::Self *>(a7)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, gameswf::Self **>::value && std::is_same<A2, gameswf::array<int> *>::value && std::is_same<A3, bool>::value), int>::type = 0> static inline gameswf::Self * enumerateMembers(A1 a1, A2 a2, A3 a3) { return gameswf::ASClass::enumerateMembers(g4_arg_cast<gameswf::Self **>(a1), g4_arg_cast<gameswf::array<int> *>(a2), g4_arg_cast<bool>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, gameswf::ASClass::Self *>::value && std::is_same<A2, gameswf::array<int> *>::value && std::is_same<A3, bool>::value), int>::type = 0> static inline gameswf::Self * enumerateStatics(A1 a1, A2 a2, A3 a3) { return gameswf::ASClass::enumerateStatics(g4_arg_cast<gameswf::ASClass::Self *>(a1), g4_arg_cast<gameswf::array<int> *>(a2), g4_arg_cast<bool>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, gameswf::ASClass::Self *>::value && std::is_same<A2, const gameswf::String::Self *>::value && std::is_same<A3, gameswf::ASValue::Self *>::value), int>::type = 0> static inline int findBuiltinMethod(A1 a1, A2 a2, A3 a3) { return gameswf::ASClass::findBuiltinMethod(g4_arg_cast<gameswf::ASClass::Self *>(a1), g4_arg_cast<const gameswf::String::Self *>(a2), g4_arg_cast<gameswf::ASValue::Self *>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::abc_def::Self ***>::value && g4_can_pass<A2, gameswf::ASObject::Self *>::value)), int>::type = 0> static inline gameswf::abc_def::Self ** initializeInstance(A1 a1, A2 a2) { return gameswf::ASClass::initializeInstance(g4_arg_cast<gameswf::abc_def::Self ***>(a1), g4_arg_cast<gameswf::ASObject::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASClass::Self *>::value && g4_can_pass<A2, gameswf::Player::Self *>::value)), int>::type = 0> static inline int newOp(A1 a1, A2 a2) { return gameswf::ASClass::newOp(g4_arg_cast<gameswf::ASClass::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2)); }

    uint8_t m_rawData[100]; // +40..+139
};

// gameswf::AS3Function (sizeof=104, dsize=104, align=4, ztv=116 B)
class AS3Function : public ::gameswf::ASFunction {
public:
    struct Self { uint8_t opaque[256]; };

    AS3Function() = default;
    ~AS3Function() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t v_getMemberByName(const void *, void *) override; // [11]
    intptr_t opCall(const void *) override; // [26]

    static void Destroy(gameswf::RefCounted::Self **self);
    static void Destroy_ea106f2d0(gameswf::RefCounted::Self **self);
    static gameswf::AS3Function::Self * Construct(gameswf::AS3Function::Self *self, gameswf::abc_def::Self *a2, int a3, gameswf::Player::Self *a4);
    static gameswf::ASObject::Self * getPropertyOwner(gameswf::AS3Function::Self *self, gameswf::ASValue::Self *a2, int a3, const gameswf::String::Self *a4);
    static gameswf::ASObject::Self * findPropStrict(gameswf::AS3Function::Self *a1, uint32_t *a2, int a3, gameswf::String::Self *a4);
    static int getProperty(gameswf::Player::Self **self, gameswf::ASValue::Self *a2, int a3, const gameswf::String::Self *a4, gameswf::ASValue::Self *a5, bool a6);
    static int isInstanceOf(gameswf::AS3Function::Self *self, gameswf::ASValue::Self *a2, gameswf::ASClass::Self *a3);
    static uint32_t * getExceptionHandlerInfo(gameswf::AS3Function::Self *self, gameswf::ASValue::Self *a2, int a3);
    static int read(gameswf::AS3Function::Self *self, gameswf::Stream::Self *a2);
    static int readBody(gameswf::AS3Function::Self *self, gameswf::Stream::Self *a2, bool a3);
    static int prepareCall(gameswf::AS3Function::Self *self, gameswf::ASValue::Self *a2, gameswf::ASEnvironment::Self *a3, gameswf::array<gameswf::ASValue::Self> *a4, int a5);
    static int getExceptionTarget(gameswf::AS3Function::Self *a1, gameswf::ASValue::Self *a2, int a3, gameswf::array<gameswf::ASValue::Self> *a4, int a5);
    static void execute(long double nan_arg, gameswf::AS3Function::Self *a2, gameswf::RefCounted::Self **a3, gameswf::String::Self *a4, gameswf::array<gameswf::smart_ptr<gameswf::ASObject::Self>> *a5, gameswf::ASValue::Self *a6, int a7);
    static bool is(gameswf::AS3Function::Self *self, int a2);
    static int getMemberByName(gameswf::AS3Function::Self *self, const gameswf::StringI::Self *a2, gameswf::ASValue::Self *a3);
    static int opCall(long double a1, int a2, int a3);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!(std::is_same<A1, gameswf::AS3Function::Self *>::value && std::is_same<A2, gameswf::ASValue::Self *>::value && std::is_same<A3, gameswf::ASEnvironment::Self *>::value && std::is_same<A4, gameswf::array<gameswf::ASValue::Self> *>::value && std::is_same<A5, int>::value), int>::type = 0> static inline int prepareCall(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gameswf::AS3Function::prepareCall(g4_arg_cast<gameswf::AS3Function::Self *>(a1), g4_arg_cast<gameswf::ASValue::Self *>(a2), g4_arg_cast<gameswf::ASEnvironment::Self *>(a3), g4_arg_cast<gameswf::array<gameswf::ASValue::Self> *>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::RefCounted::Self **>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::AS3Function::Destroy(g4_arg_cast<gameswf::RefCounted::Self **>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gameswf::AS3Function::Self *>::value && g4_can_pass<A2, gameswf::abc_def::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, gameswf::Player::Self *>::value)), int>::type = 0> static inline gameswf::AS3Function::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return gameswf::AS3Function::Construct(g4_arg_cast<gameswf::AS3Function::Self *>(a1), g4_arg_cast<gameswf::abc_def::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<gameswf::Player::Self *>(a4)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::AS3Function::Self *>::value && g4_can_pass<A2, gameswf::Stream::Self *>::value)), int>::type = 0> static inline int read(A1 a1, A2 a2) { return gameswf::AS3Function::read(g4_arg_cast<gameswf::AS3Function::Self *>(a1), g4_arg_cast<gameswf::Stream::Self *>(a2)); }

    uint8_t m_rawData[64]; // +40..+103
};

// gameswf::AS3FunctionBinding (sizeof=48, dsize=48, align=4, ztv=116 B)
class AS3FunctionBinding : public ::gameswf::ASFunction {
public:
    struct Self { uint8_t opaque[256]; };

    AS3FunctionBinding() = default;
    ~AS3FunctionBinding() override;
    intptr_t is(int32_t) override; // [2]
    const char * toString() override; // [3]
    intptr_t v_getMemberByName(const void *, void *) override; // [11]
    intptr_t clearRefs(int32_t) override; // [18]
    intptr_t thisAlive() override; // [19]
    intptr_t opCall(const void *) override; // [26]

    static int thisAlive(gameswf::AS3FunctionBinding::Self *self);
    static char * toString(gameswf::AS3FunctionBinding::Self *self);
    static int clearRefs(gameswf::RefCounted::Self **self, int a2);
    static bool is(gameswf::AS3FunctionBinding::Self *self, int a2);
    static int getMemberByName(gameswf::AS3FunctionBinding::Self *self, const gameswf::StringI::Self *a2, gameswf::ASValue::Self *a3);
    static void Destroy(gameswf::RefCounted::Self **self);
    static void Destroy_ea1079b60(gameswf::RefCounted::Self **self);
    static int opCall(int a1, int *a2);

    uint8_t m_rawData[8]; // +40..+47
};

// gameswf::ASCppFunction (sizeof=44, dsize=44, align=4, ztv=116 B)
class ASCppFunction : public ::gameswf::ASFunction {
public:
    struct Self { uint8_t opaque[256]; };

    ASCppFunction() = default;
    ~ASCppFunction() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t v_getMemberByName(const void *, void *) override; // [11]
    intptr_t opCall(const void *) override; // [26]

    static int Construct(gameswf::ASObject::Self *a1, gameswf::Player::Self *a2, int a3);
    static bool is(gameswf::ASCppFunction::Self *self, int a2);
    static int getMemberByName(gameswf::ASCppFunction::Self *self, const gameswf::StringI::Self *a2, gameswf::ASValue::Self *a3);
    static void Destroy(gameswf::ASCppFunction::Self *self);
    static void Destroy_ea109c6a0(gameswf::ASCppFunction::Self *self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, gameswf::ASObject::Self *>::value && std::is_same<A2, gameswf::Player::Self *>::value && std::is_same<A3, int>::value), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3) { return gameswf::ASCppFunction::Construct(g4_arg_cast<gameswf::ASObject::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2), g4_arg_cast<int>(a3)); }
    static int (*opCall(int a1, int a2))(int);

    uint8_t m_rawData[4]; // +40..+43
};

// gameswf::ASNativeEventListenerFunction (sizeof=52, dsize=52, align=4, ztv=116 B)
class ASNativeEventListenerFunction : public ::gameswf::ASCppFunction {
public:
    struct Self { uint8_t opaque[256]; };

    ASNativeEventListenerFunction() = default;
    ~ASNativeEventListenerFunction() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t opCall(const void *) override; // [26]

    static bool is(gameswf::ASNativeEventListenerFunction::Self *self, int a2);
    static void Destroy(gameswf::ASNativeEventListenerFunction::Self *self);
    static void Destroy_ea109c650(gameswf::ASNativeEventListenerFunction::Self *self);
    static void opCall(int a1, int a2);

    uint8_t m_rawData[8]; // +44..+51
};

// gameswf::ASScriptFunction (sizeof=108, dsize=108, align=4, ztv=116 B)
class ASScriptFunction : public ::gameswf::ASFunction {
public:
    struct Self { uint8_t opaque[256]; };

    ASScriptFunction() = default;
    ~ASScriptFunction() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t v_getMemberByName(const void *, void *) override; // [11]
    intptr_t opCall(const void *) override; // [26]

    static void Destroy(gameswf::ASScriptFunction::Self *self);
    static void Destroy_ea109b990(gameswf::ASScriptFunction::Self *self);
    static gameswf::MemBuf::Self * Construct(gameswf::ASObject::Self *a1, gameswf::Player::Self *a2, gameswf::MemBuf::Self **a3, int a4, uint32_t *a5);
    static bool is(gameswf::ASScriptFunction::Self *self, int a2);
    static int getMemberByName(gameswf::ASScriptFunction::Self *self, const gameswf::StringI::Self *a2, gameswf::ASValue::Self *a3);
    static void opCall();
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASObject::Self *>::value && g4_can_pass<A2, gameswf::Player::Self *>::value && g4_can_pass<A3, gameswf::MemBuf::Self **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value)), int>::type = 0> static inline gameswf::MemBuf::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gameswf::ASScriptFunction::Construct(g4_arg_cast<gameswf::ASObject::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2), g4_arg_cast<gameswf::MemBuf::Self **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5)); }

    uint8_t m_rawData[68]; // +40..+107
};

// gameswf::ASBitmapFilter (sizeof=148, dsize=148, align=4, ztv=112 B)
class ASBitmapFilter : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASBitmapFilter() = default;
    ~ASBitmapFilter() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t clearRefs(int32_t) override; // [18]
    intptr_t thisAlive() override; // [19]

    static int newOp();
    static int init(int a1);
    static int thisAlive(gameswf::ASBitmapFilter::Self *self);
    static int clearRefs(gameswf::RefCounted::Self **self, int a2);
    static bool is(gameswf::ASBitmapFilter::Self *self, int a2);
    static void Destroy(gameswf::RefCounted::Self **self);
    static void Destroy_ea1162660(gameswf::RefCounted::Self **self);

    uint8_t m_rawData[108]; // +40..+147
};

// gameswf::ASBlurFilter (sizeof=148, dsize=148, align=4, ztv=112 B)
class ASBlurFilter : public ::gameswf::ASBitmapFilter {
public:
    struct Self { uint8_t opaque[256]; };

    ASBlurFilter() = default;
    ~ASBlurFilter() override;
    intptr_t setStandardMember(int32_t, const void *) override; // [8]
    intptr_t getStandardMember(int32_t, void *) override; // [9]

    static gameswf::ASObject::Self * newOp(gameswf::ASBlurFilter::Self *self);
    static int getStandardMember(int a1, int a2, gameswf::ASValue::Self *a3);
    static int setStandardMember(int a1, int a2, gameswf::ASValue::Self *a3);
    static int init(int a1);
    static void Destroy(gameswf::RefCounted::Self **self);
    static void Destroy_ea1162740(gameswf::RefCounted::Self **self);
};

// gameswf::ASColorMatrixFilter (sizeof=152, dsize=152, align=4, ztv=112 B)
class ASColorMatrixFilter : public ::gameswf::ASBitmapFilter {
public:
    struct Self { uint8_t opaque[256]; };

    ASColorMatrixFilter() = default;
    ~ASColorMatrixFilter() override;
    intptr_t setStandardMember(int32_t, const void *) override; // [8]
    intptr_t getStandardMember(int32_t, void *) override; // [9]

    static gameswf::ASObject::Self * newOp(gameswf::ASColorMatrixFilter::Self *self);
    static void setMatrix(gameswf::ASColorMatrixFilter::Self *self, gameswf::ASArray::Self *a2);
    static int setStandardMember(gameswf::ASColorMatrixFilter::Self *a1, int a2, int a3);
    static void init(int a1);
    static int getMatrix(gameswf::ASColorMatrixFilter::Self *self, gameswf::ASArray::Self *a2);
    static int getStandardMember(gameswf::ASColorMatrixFilter::Self *a1, int a2, gameswf::ASValue::Self *a3);
    static void Destroy(gameswf::RefCounted::Self **self);
    static void Destroy_ea11627b0(gameswf::RefCounted::Self **self);

    uint8_t m_rawData[4]; // +148..+151
};

// gameswf::ASDisplacementMapFilter (sizeof=148, dsize=148, align=4, ztv=112 B)
class ASDisplacementMapFilter : public ::gameswf::ASBitmapFilter {
public:
    struct Self { uint8_t opaque[256]; };

    ASDisplacementMapFilter() = default;
    ~ASDisplacementMapFilter() override;
    intptr_t setStandardMember(int32_t, const void *) override; // [8]
    intptr_t getStandardMember(int32_t, void *) override; // [9]

    static gameswf::ASObject::Self * newOp(gameswf::ASDisplacementMapFilter::Self *self);
    static int setStandardMember(int a1, int a2, gameswf::RefCounted::Self **a3);
    static void init(int a1);
    static int getStandardMember(int a1, int a2, gameswf::ASValue::Self *a3);
    static void Destroy(gameswf::RefCounted::Self **self);
    static void Destroy_ea11626d0(gameswf::RefCounted::Self **self);
};

// gameswf::ASEvent (sizeof=84, dsize=84, align=4, ztv=112 B)
class ASEvent : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASEvent() = default;
    ~ASEvent() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t getStandardMember(int32_t, void *) override; // [9]

    static int stopPropagation(int a1);
    static int stopImmediatePropagation(int a1);
    static char init(int a1);
    static int getStandardMember(uint32_t *a1, int a2, const gameswf::String::Self **a3);
    static gameswf::ASEvent::Self * Construct(gameswf::ASEvent::Self *self, gameswf::Player::Self *a2, gameswf::Self *a3);
    static gameswf::ASEvent::Self * newOp(gameswf::ASEvent::Self *self);
    static gameswf::Self ** createClass(gameswf::ASEvent::Self *self);
    static bool is(gameswf::ASEvent::Self *self, int a2);
    static void Destroy(gameswf::Self **self);
    static void Destroy_ea116acd0(gameswf::Self **self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASEvent::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline bool is(A1 a1, A2 a2) { return gameswf::ASEvent::is(g4_arg_cast<gameswf::ASEvent::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASEvent::Self *>::value && g4_can_pass<A2, gameswf::Player::Self *>::value && g4_can_pass<A3, gameswf::Self *>::value)), int>::type = 0> static inline gameswf::ASEvent::Self * Construct(A1 a1, A2 a2, A3 a3) { return gameswf::ASEvent::Construct(g4_arg_cast<gameswf::ASEvent::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2), g4_arg_cast<gameswf::Self *>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASEvent::Self *>::value)), int>::type = 0> static inline gameswf::Self ** createClass(A1 a1) { return gameswf::ASEvent::createClass(g4_arg_cast<gameswf::ASEvent::Self *>(a1)); }

    uint8_t m_rawData[44]; // +40..+83
};

// gameswf::ASFocusEvent (sizeof=92, dsize=92, align=4, ztv=112 B)
class ASFocusEvent : public ::gameswf::ASEvent {
public:
    struct Self { uint8_t opaque[256]; };

    ASFocusEvent() = default;
    ~ASFocusEvent() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t getStandardMember(int32_t, void *) override; // [9]

    static void init();
    static int getStandardMember(uint32_t *a1, int a2, const gameswf::String::Self **a3);
    static gameswf::ASFocusEvent::Self * newOp(gameswf::ASFocusEvent::Self *self);
    static gameswf::Self ** createClass(gameswf::ASFocusEvent::Self *self);
    static bool is(gameswf::ASFocusEvent::Self *self, int a2);
    static void Destroy(gameswf::Self **self);
    static void Destroy_ea116af00(gameswf::Self **self);
    static void (**ConstructLegacy(::gameswf::ASFocusEvent::Self *self, gameswf::Player::Self *a2))(::gameswf::ASFocusEvent::Self *) __asm__("_ZN7gameswf12ASFocusEvent12ASFocusEventEPNS0_4SelfEPNS_6Player4SelfE");
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, ::gameswf::ASFocusEvent::Self *>::value && std::is_same<A2, gameswf::Player::Self *>::value), int>::type = 0> static inline auto ConstructLegacy(A1 a1, A2 a2) -> void (**)( ::gameswf::ASFocusEvent::Self * ) { return gameswf::ASFocusEvent::ConstructLegacy(g4_arg_cast<::gameswf::ASFocusEvent::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::Self **>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::ASFocusEvent::Destroy(g4_arg_cast<gameswf::Self **>(a1)); }

    uint8_t m_rawData[8]; // +84..+91
};

// gameswf::ASKeyboardEvent (sizeof=96, dsize=95, align=4, ztv=112 B)
class ASKeyboardEvent : public ::gameswf::ASEvent {
public:
    struct Self { uint8_t opaque[256]; };

    ASKeyboardEvent() = default;
    ~ASKeyboardEvent() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t getStandardMember(int32_t, void *) override; // [9]

    static void init();
    static int getStandardMember(int a1, int a2, gameswf::ASValue::Self *a3);
    static gameswf::ASKeyboardEvent::Self * newOp(gameswf::ASKeyboardEvent::Self *self);
    static gameswf::Self ** createClass(gameswf::ASKeyboardEvent::Self *self);
    static bool is(gameswf::ASKeyboardEvent::Self *self, int a2);
    static void Destroy(gameswf::Self **self);
    static void Destroy_ea116abb0(gameswf::Self **self);
    static void (**ConstructLegacy(::gameswf::ASKeyboardEvent::Self *self, gameswf::Player::Self *a2))(::gameswf::ASKeyboardEvent::Self *) __asm__("_ZN7gameswf15ASKeyboardEvent15ASKeyboardEventEPNS0_4SelfEPNS_6Player4SelfE");
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, ::gameswf::ASKeyboardEvent::Self *>::value && std::is_same<A2, gameswf::Player::Self *>::value), int>::type = 0> static inline auto ConstructLegacy(A1 a1, A2 a2) -> void (**)( ::gameswf::ASKeyboardEvent::Self * ) { return gameswf::ASKeyboardEvent::ConstructLegacy(g4_arg_cast<::gameswf::ASKeyboardEvent::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2)); }

    uint8_t m_rawData[11]; // +84..+94
};

// gameswf::ASModel3DEvent (sizeof=96, dsize=96, align=4, ztv=112 B)
class ASModel3DEvent : public ::gameswf::ASEvent {
public:
    struct Self { uint8_t opaque[256]; };

    ASModel3DEvent() = default;
    ~ASModel3DEvent() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t v_getMemberByName(const void *, void *) override; // [11]

    static void init();
    static gameswf::ASEvent::Self * newOp(gameswf::ASModel3DEvent::Self *self);
    static int getMemberByName(gameswf::ASModel3DEvent::Self *self, const gameswf::StringI::Self *a2, gameswf::ASValue::Self *a3);
    static gameswf::Self ** createClass(int **self);
    static bool is(gameswf::ASModel3DEvent::Self *self, int a2);
    static void Destroy(gameswf::ASModel3DEvent::Self *self);
    static void Destroy_ea1162f70(gameswf::ASModel3DEvent::Self *self);

    uint8_t m_rawData[12]; // +84..+95
};

// gameswf::ASMouseEvent (sizeof=108, dsize=108, align=4, ztv=112 B)
class ASMouseEvent : public ::gameswf::ASEvent {
public:
    struct Self { uint8_t opaque[256]; };

    ASMouseEvent() = default;
    ~ASMouseEvent() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t getStandardMember(int32_t, void *) override; // [9]

    static char init(int a1);
    static int getStandardMember(int a1, int a2, gameswf::ASValue::Self *a3);
    static gameswf::ASMouseEvent::Self * Construct(gameswf::ASMouseEvent::Self *self, gameswf::Player::Self *a2);
    static gameswf::ASMouseEvent::Self * newOp(gameswf::ASMouseEvent::Self *self);
    static gameswf::Self ** createClass(gameswf::ASMouseEvent::Self *self);
    static bool is(gameswf::ASMouseEvent::Self *self, int a2);
    static void Destroy(gameswf::Self **self);
    static void Destroy_ea116ae90(gameswf::Self **self);

    uint8_t m_rawData[24]; // +84..+107
};

// gameswf::ASNetStatusEvent (sizeof=84, dsize=84, align=4, ztv=112 B)
class ASNetStatusEvent : public ::gameswf::ASEvent {
public:
    struct Self { uint8_t opaque[256]; };

    ASNetStatusEvent() = default;
    ~ASNetStatusEvent() override;
    intptr_t is(int32_t) override; // [2]

    static void init();
    static gameswf::ASNetStatusEvent::Self * newOp(gameswf::ASNetStatusEvent::Self *self);
    static gameswf::Self ** createClass(gameswf::ASNetStatusEvent::Self *self);
    static bool is(gameswf::ASNetStatusEvent::Self *self, int a2);
    static void Destroy(gameswf::Self **self);
    static void Destroy_ea116adb0(gameswf::Self **self);
    static void (**ConstructLegacy(::gameswf::ASNetStatusEvent::Self *self, gameswf::Player::Self *a2))(::gameswf::ASNetStatusEvent::Self *) __asm__("_ZN7gameswf16ASNetStatusEvent16ASNetStatusEventEPNS0_4SelfEPNS_6Player4SelfE");
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, ::gameswf::ASNetStatusEvent::Self *>::value && std::is_same<A2, gameswf::Player::Self *>::value), int>::type = 0> static inline auto ConstructLegacy(A1 a1, A2 a2) -> void (**)( ::gameswf::ASNetStatusEvent::Self * ) { return gameswf::ASNetStatusEvent::ConstructLegacy(g4_arg_cast<::gameswf::ASNetStatusEvent::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASNetStatusEvent::Self *>::value)), int>::type = 0> static inline gameswf::Self ** createClass(A1 a1) { return gameswf::ASNetStatusEvent::createClass(g4_arg_cast<gameswf::ASNetStatusEvent::Self *>(a1)); }
};

// gameswf::ASTimerEvent (sizeof=84, dsize=84, align=4, ztv=112 B)
class ASTimerEvent : public ::gameswf::ASEvent {
public:
    struct Self { uint8_t opaque[256]; };

    ASTimerEvent() = default;
    ~ASTimerEvent() override;
    intptr_t is(int32_t) override; // [2]

    static void init();
    static gameswf::ASTimerEvent::Self * newOp(gameswf::ASTimerEvent::Self *self);
    static gameswf::Self ** createClass(gameswf::ASTimerEvent::Self *self);
    static bool is(gameswf::ASTimerEvent::Self *self, int a2);
    static void Destroy(gameswf::Self **self);
    static void Destroy_ea116ae20(gameswf::Self **self);
    static void (**ConstructLegacy(::gameswf::ASTimerEvent::Self *self, gameswf::Player::Self *a2))(::gameswf::ASTimerEvent::Self *) __asm__("_ZN7gameswf12ASTimerEvent12ASTimerEventEPNS0_4SelfEPNS_6Player4SelfE");
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, ::gameswf::ASTimerEvent::Self *>::value && std::is_same<A2, gameswf::Player::Self *>::value), int>::type = 0> static inline auto ConstructLegacy(A1 a1, A2 a2) -> void (**)( ::gameswf::ASTimerEvent::Self * ) { return gameswf::ASTimerEvent::ConstructLegacy(g4_arg_cast<::gameswf::ASTimerEvent::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASTimerEvent::Self *>::value)), int>::type = 0> static inline gameswf::Self ** createClass(A1 a1) { return gameswf::ASTimerEvent::createClass(g4_arg_cast<gameswf::ASTimerEvent::Self *>(a1)); }
};

// gameswf::ASEventDispatcher (sizeof=48, dsize=48, align=4, ztv=116 B)
class ASEventDispatcher : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct Entry;
    static uintptr_t PrioritySorter;

    ASEventDispatcher() = default;
    ~ASEventDispatcher() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t clearRefs(int32_t) override; // [18]
    intptr_t thisAlive() override; // [19]
    virtual intptr_t v_dispatchEvent(void *); // [26]

    static void init();
    static char * clearRefs(gameswf::ASEventDispatcher::Self *self, int a2);
    static gameswf::Self ** createClass(gameswf::ASEventDispatcher::Self *self);
    static gameswf::ASEventDispatcher::Self * newOp(gameswf::ASEventDispatcher::Self *self);
    static bool hasCaptureEventListener(gameswf::ASEventDispatcher::Self *self, const gameswf::String::Self *a2);
    static int dispatchCaptureEvent(gameswf::ASEventDispatcher::Self *self, gameswf::ASEvent::Self *a2);
    static int dispatchEvent(int a1);
    static bool hasEventListener(gameswf::ASEventDispatcher::Self *self, const gameswf::String::Self *a2);
    static int hasEventListener(int a1);
    static gameswf::Self * dispatchEvent(gameswf::Self **self, gameswf::ASEvent::Self *a2);
    static char * thisAlive(gameswf::ASEventDispatcher::Self *self);
    static gameswf::Self * removeEventListener(gameswf::ASEventDispatcher::Self *self, const gameswf::String::Self *a2, gameswf::ASFunction::Self *a3, bool a4);
    static int removeEventListener(int a1);
    static gameswf::Self * addEventListener(gameswf::ASEventDispatcher::Self *self, const gameswf::String::Self *a2, gameswf::ASFunction::Self *a3, bool a4, int a5, bool a6);
    static int addEventListener(int a1);
    static bool is(gameswf::ASEventDispatcher::Self *self, int a2);
    static void Destroy(gameswf::ASEventDispatcher::Self *self);
    static void Destroy_ea116b180(gameswf::ASEventDispatcher::Self *self);
    static void (**ConstructLegacy(::gameswf::ASEventDispatcher::Self *self, gameswf::Player::Self *a2))(::gameswf::ASEventDispatcher::Self *) __asm__("_ZN7gameswf17ASEventDispatcher17ASEventDispatcherEPNS0_4SelfEPNS_6Player4SelfE");
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, ::gameswf::ASEventDispatcher::Self *>::value && std::is_same<A2, gameswf::Player::Self *>::value), int>::type = 0> static inline auto ConstructLegacy(A1 a1, A2 a2) -> void (**)( ::gameswf::ASEventDispatcher::Self * ) { return gameswf::ASEventDispatcher::ConstructLegacy(g4_arg_cast<::gameswf::ASEventDispatcher::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2)); }
    template <typename A1> static inline bool hasCaptureEventListener(A1 a1) { return gameswf::ASEventDispatcher::hasCaptureEventListener(g4_arg_cast<gameswf::ASEventDispatcher::Self *>(a1), g4_arg_cast<const gameswf::String::Self *>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, gameswf::ASEventDispatcher::Self *>::value && std::is_same<A2, const gameswf::String::Self *>::value), int>::type = 0> static inline bool hasEventListener(A1 a1, A2 a2) { return gameswf::ASEventDispatcher::hasEventListener(g4_arg_cast<gameswf::ASEventDispatcher::Self *>(a1), g4_arg_cast<const gameswf::String::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, gameswf::Self **>::value && std::is_same<A2, gameswf::ASEvent::Self *>::value), int>::type = 0> static inline gameswf::Self * dispatchEvent(A1 a1, A2 a2) { return gameswf::ASEventDispatcher::dispatchEvent(g4_arg_cast<gameswf::Self **>(a1), g4_arg_cast<gameswf::ASEvent::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASEventDispatcher::Self *>::value)), int>::type = 0> static inline gameswf::Self ** createClass(A1 a1) { return gameswf::ASEventDispatcher::createClass(g4_arg_cast<gameswf::ASEventDispatcher::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASEventDispatcher::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline char * clearRefs(A1 a1, A2 a2) { return gameswf::ASEventDispatcher::clearRefs(g4_arg_cast<gameswf::ASEventDispatcher::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASEventDispatcher::Self *>::value)), int>::type = 0> static inline char * thisAlive(A1 a1) { return gameswf::ASEventDispatcher::thisAlive(g4_arg_cast<gameswf::ASEventDispatcher::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASEventDispatcher::Self *>::value && g4_can_pass<A2, const gameswf::String::Self *>::value)), int>::type = 0> static inline bool hasCaptureEventListener(A1 a1, A2 a2) { return gameswf::ASEventDispatcher::hasCaptureEventListener(g4_arg_cast<gameswf::ASEventDispatcher::Self *>(a1), g4_arg_cast<const gameswf::String::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASEventDispatcher::Self *>::value && g4_can_pass<A2, gameswf::ASEvent::Self *>::value)), int>::type = 0> static inline int dispatchCaptureEvent(A1 a1, A2 a2) { return gameswf::ASEventDispatcher::dispatchCaptureEvent(g4_arg_cast<gameswf::ASEventDispatcher::Self *>(a1), g4_arg_cast<gameswf::ASEvent::Self *>(a2)); }

    uint8_t m_rawData[8]; // +40..+47
};

// gameswf::ASLoaderInfo (sizeof=56, dsize=56, align=4, ztv=116 B)
class ASLoaderInfo : public ::gameswf::ASEventDispatcher {
public:
    struct Self { uint8_t opaque[256]; };

    ASLoaderInfo() = default;
    ~ASLoaderInfo() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t getStandardMember(int32_t, void *) override; // [9]

    static void init();
    static gameswf::ASEventDispatcher::Self * newOp(gameswf::ASLoaderInfo::Self *self);
    static int getStandardMember(int a1, int a2, gameswf::ASValue::Self *a3);
    static bool is(gameswf::ASLoaderInfo::Self *self, int a2);
    static void Destroy(gameswf::ASLoaderInfo::Self *self);
    static void Destroy_ea1163ad0(gameswf::ASLoaderInfo::Self *self);

    uint8_t m_rawData[8]; // +48..+55
};

// gameswf::ASNetStream (sizeof=124, dsize=124, align=4, ztv=116 B)
class ASNetStream : public ::gameswf::ASEventDispatcher {
public:
    struct Self { uint8_t opaque[256]; };

    ASNetStream() = default;
    ~ASNetStream() override;
    intptr_t is(int32_t) override; // [2]

    static int setBufferTime();
    static int init(int a1);
    static void Destroy(gameswf::ASNetStream::Self *self);
    static void Destroy_ea1137bb0(gameswf::ASNetStream::Self *self);
    static gameswf::ASNetStream::Self * Construct(gameswf::ASNetStream::Self *self, gameswf::Player::Self *a2);
    static gameswf::ASNetStream::Self * newOp(gameswf::ASNetStream::Self *self);
    static int play(gameswf::Player::Self **self, char *s);
    static int play(int a1);
    static gameswf::ASNetStream::Self * close(gameswf::ASNetStream::Self *self);
    static gameswf::ASNetStream::Self * close(int a1);
    static int setStatus(gameswf::ASNetStream::Self *self, char *s, gameswf::Self *a3);
    static char pause(gameswf::ASNetStream::Self *self, int a2);
    static char resume(int a1);
    static char pause(int a1);
    static int closeStream(int a1, int a2);
    static int openStream(gameswf::ASNetStream::Self *a1, uint32_t *a2);
    static int writeFrame(int a1, int a2);
    static int dispatchEvents(gameswf::ASNetStream::Self *self);
    static int waitDispatchEvents(gameswf::ASNetStream::Self *self);
    static int readStream(long double a1, gameswf::timer::Self *a2, int a3);
    static int run(long double a1, gameswf::ASNetStream::Self *self);
    static int getVideoHandler(gameswf::ASNetStream::Self *self);
    static gameswf::ASNetStream::Self * seek(gameswf::ASNetStream::Self *self, double a2);
    static gameswf::ASNetStream::Self * seek(int a1);
    static int setBufferTime_ea113ab50();
    static gameswf::ASNetStream::Self * setLoopCount(gameswf::ASNetStream::Self *self, int a2);
    static gameswf::ASNetStream::Self * setLoopCount(int a1);
    static long double time(gameswf::ASNetStream::Self *self);
    static int time(gameswf::ASValue::Self **a1);
    static gameswf::Self ** createClass(gameswf::ASNetStream::Self *self);
    static gameswf::RefCounted::Self * ctor(int a1);
    static bool is(gameswf::ASNetStream::Self *self, int a2);
    template <typename A1> static inline int setStatus(A1 a1) { return gameswf::ASNetStream::setStatus(g4_arg_cast<gameswf::ASNetStream::Self *>(a1), g4_arg_cast<char *>(0), g4_arg_cast<gameswf::Self *>(0)); }
    template <typename A1> static inline int readStream(A1 a1) { return gameswf::ASNetStream::readStream(0.0L, g4_arg_cast<gameswf::timer::Self *>(a1), g4_arg_cast<int>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASNetStream::Self *>::value)), int>::type = 0> static inline gameswf::Self ** createClass(A1 a1) { return gameswf::ASNetStream::createClass(g4_arg_cast<gameswf::ASNetStream::Self *>(a1)); }

    uint8_t m_rawData[76]; // +48..+123
};

// gameswf::ASTimer (sizeof=108, dsize=108, align=4, ztv=116 B)
class ASTimer : public ::gameswf::ASEventDispatcher {
public:
    struct Self { uint8_t opaque[256]; };

    ASTimer() = default;
    ~ASTimer() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t v_getMemberByName(const void *, void *) override; // [11]
    intptr_t setMemberByName(const void *, const void *) override; // [12]
    intptr_t clearRefs(int32_t) override; // [18]
    intptr_t thisAlive() override; // [19]
    intptr_t v_advance(float) override; // [24]

    static int start(int a1);
    static int stop(int a1);
    static int init(int a1);
    static int clearRefs(gameswf::ASTimer::Self *self, int a2);
    static int reset(int a1);
    static int setMemberByName(gameswf::ASTimer::Self *self, const gameswf::StringI::Self *a2, const gameswf::ASValue::Self *a3);
    static int getMemberByName(gameswf::ASTimer::Self *self, const gameswf::StringI::Self *a2, gameswf::ASValue::Self *a3);
    static void Destroy(gameswf::ASTimer::Self *self);
    static void Destroy_ea114a5b0(gameswf::ASTimer::Self *self);
    static gameswf::Self ** createClass(gameswf::ASTimer::Self *self);
    static int Construct(gameswf::Self **a1, gameswf::ASValue::Self *a2, gameswf::ASValue::Self *a3, int64_t a4, int a5, int a6);
    static gameswf::ASTimer::Self * Construct(gameswf::ASTimer::Self *self, gameswf::Player::Self *a2, double a3, int a4);
    static gameswf::ASTimer::Self * newOp(gameswf::ASTimer::Self *self);
    static int clear(gameswf::Player::Self **self);
    static int thisAlive(gameswf::ASTimer::Self *self);
    static void advance(gameswf::ASTimer::Self *self, float a2);
    static bool is(gameswf::ASTimer::Self *self, int a2);
    template <typename A1, typename std::enable_if<!(std::is_same<A1, gameswf::Player::Self **>::value), int>::type = 0> static inline int clear(A1 a1) { return gameswf::ASTimer::clear(g4_arg_cast<gameswf::Player::Self **>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline int init(A1 a1, A2, A3, A4, A5, A6) { return gameswf::ASTimer::init(g4_arg_cast<int>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gameswf::Self **>::value && g4_can_pass<A2, gameswf::ASValue::Self *>::value && g4_can_pass<A3, gameswf::ASValue::Self *>::value && g4_can_pass<A4, int64_t>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gameswf::ASTimer::Construct(g4_arg_cast<gameswf::Self **>(a1), g4_arg_cast<gameswf::ASValue::Self *>(a2), g4_arg_cast<gameswf::ASValue::Self *>(a3), g4_arg_cast<int64_t>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASTimer::Self *>::value && g4_can_pass<A2, gameswf::Player::Self *>::value && g4_can_pass<A3, double>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline gameswf::ASTimer::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return gameswf::ASTimer::Construct(g4_arg_cast<gameswf::ASTimer::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2), g4_arg_cast<double>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASTimer::Self *>::value)), int>::type = 0> static inline gameswf::Self ** createClass(A1 a1) { return gameswf::ASTimer::createClass(g4_arg_cast<gameswf::ASTimer::Self *>(a1)); }

    uint8_t m_rawData[60]; // +48..+107
};

// gameswf::ASBitmapData (sizeof=72, dsize=72, align=4, ztv=112 B)
class ASBitmapData : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASBitmapData() = default;
    ~ASBitmapData() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t getStandardMember(int32_t, void *) override; // [9]

    static int getPixel(int a1);
    static int getStandardMember(int a1, int a2, gameswf::ASValue::Self *a3);
    static gameswf::Self ** createClass(gameswf::ASBitmapData::Self *self);
    static gameswf::ASBitmapData::Self * newOp(gameswf::ASBitmapData::Self *self);
    static gameswf::RefCounted::Self * setBitmapInfo(gameswf::ASBitmapData::Self *self, gameswf::BitmapInfo::Self *a2);
    static int renderList(gameswf::ASBitmapData::Self *self);
    static int init(gameswf::ASBitmapData::Self *self, int a2, int a3, bool a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, ...);
    static int init(int a1);
    static gameswf::Self * draw(int a1);
    static bool is(gameswf::ASBitmapData::Self *self, int a2);
    static void Destroy(gameswf::ASBitmapData::Self *self);
    static void Destroy_ea1163020(gameswf::ASBitmapData::Self *self);
    static void (**ConstructLegacy(::gameswf::ASBitmapData::Self *self, gameswf::Player::Self *a2))(::gameswf::ASBitmapData::Self *) __asm__("_ZN7gameswf12ASBitmapData12ASBitmapDataEPNS0_4SelfEPNS_6Player4SelfE");
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, ::gameswf::ASBitmapData::Self *>::value && std::is_same<A2, gameswf::Player::Self *>::value), int>::type = 0> static inline auto ConstructLegacy(A1 a1, A2 a2) -> void (**)( ::gameswf::ASBitmapData::Self * ) { return gameswf::ASBitmapData::ConstructLegacy(g4_arg_cast<::gameswf::ASBitmapData::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASBitmapData::Self *>::value && g4_can_pass<A2, gameswf::BitmapInfo::Self *>::value)), int>::type = 0> static inline gameswf::RefCounted::Self * setBitmapInfo(A1 a1, A2 a2) { return gameswf::ASBitmapData::setBitmapInfo(g4_arg_cast<gameswf::ASBitmapData::Self *>(a1), g4_arg_cast<gameswf::BitmapInfo::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASBitmapData::Self *>::value)), int>::type = 0> static inline gameswf::Self ** createClass(A1 a1) { return gameswf::ASBitmapData::createClass(g4_arg_cast<gameswf::ASBitmapData::Self *>(a1)); }

    uint8_t m_rawData[32]; // +40..+71
};

// gameswf::ASColor (sizeof=80, dsize=80, align=4, ztv=112 B)
class ASColor : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASColor() = default;
    ~ASColor() override;
    intptr_t is(int32_t) override; // [2]

    static void getTransform(int a1);
    static void getRGB(int a1);
    static void setTransform(int a1);
    static void setRGB(int a4);
    static gameswf::ASColor::Self * Construct(gameswf::Self **self, gameswf::Player::Self *a2, gameswf::Self ***a3);
    static void ctor(int a1);
    static bool is(gameswf::ASColor::Self *self, int a2);
    static void Destroy(gameswf::ASColor::Self *self);
    static void Destroy_ea1129e90(gameswf::ASColor::Self *self);

    uint8_t m_rawData[40]; // +40..+79
};

// gameswf::ASColorTransform (sizeof=72, dsize=72, align=4, ztv=112 B)
class ASColorTransform : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASColorTransform() = default;
    ~ASColorTransform() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t v_getMemberByName(const void *, void *) override; // [11]
    intptr_t setMemberByName(const void *, const void *) override; // [12]

    static void init(int a2);
    static gameswf::ASColorTransform::Self * newOp(gameswf::ASColorTransform::Self *self);
    static gameswf::RefCounted::Self * ctor(int a2);
    static int getMemberByName(gameswf::ASColorTransform::Self *self, const gameswf::StringI::Self *a2, gameswf::ASValue::Self *a3);
    static int setMemberByName(__m128 a1, gameswf::ASColorTransform::Self *self, const gameswf::StringI::Self *a3, const gameswf::ASValue::Self *a4);
    static bool is(gameswf::ASColorTransform::Self *self, int a2);
    static void Destroy(gameswf::ASColorTransform::Self *self);
    static void Destroy_ea1190770(gameswf::ASColorTransform::Self *self);
    static void (**ConstructLegacy(::gameswf::ASColorTransform::Self *self, gameswf::Player::Self *a2, const gameswf::CxForm::Self *a3))(::gameswf::ASColorTransform::Self *) __asm__("_ZN7gameswf16ASColorTransform16ASColorTransformEPNS0_4SelfEPNS_6Player4SelfEPKNS_6CxForm4SelfE");
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, ::gameswf::ASColorTransform::Self *>::value && std::is_same<A2, gameswf::Player::Self *>::value && std::is_same<A3, const gameswf::CxForm::Self *>::value), int>::type = 0> static inline auto ConstructLegacy(A1 a1, A2 a2, A3 a3) -> void (**)( ::gameswf::ASColorTransform::Self * ) { return gameswf::ASColorTransform::ConstructLegacy(g4_arg_cast<::gameswf::ASColorTransform::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2), g4_arg_cast<const gameswf::CxForm::Self *>(a3)); }

    uint8_t m_rawData[32]; // +40..+71
};

// gameswf::ASDate (sizeof=48, dsize=48, align=4, ztv=112 B)
class ASDate : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASDate() = default;
    ~ASDate() override;
    intptr_t is(int32_t) override; // [2]

    static int64_t getTime(gameswf::ASDate::Self *self);
    static int getYear(gameswf::ASValue::Self **a1);
    static int getTime(gameswf::ASValue::Self **a1);
    static int getSeconds(gameswf::ASValue::Self **a1);
    static int getMonth(gameswf::ASValue::Self **a1);
    static int getMinutes(gameswf::ASValue::Self **a1);
    static int getMilliseconds(gameswf::ASValue::Self **a1);
    static int getHours(gameswf::ASValue::Self **a1);
    static int getFullYear(gameswf::ASValue::Self **a1);
    static int getDay(gameswf::ASValue::Self **a1);
    static int getDate(gameswf::ASValue::Self **a1);
    static int Construct(gameswf::timer::Self *a1, int a2);
    static gameswf::RefCounted::Self * ctor(gameswf::ASValue::Self **a1);
    static bool is(gameswf::ASDate::Self *self, int a2);
    static void Destroy(gameswf::ASDate::Self *self);
    static void Destroy_ea112b010(gameswf::ASDate::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASValue::Self **>::value)), int>::type = 0> static inline int getMilliseconds(A1 a1) { return gameswf::ASDate::getMilliseconds(g4_arg_cast<gameswf::ASValue::Self **>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASDate::Self *>::value) || (g4_can_pass<A1, gameswf::ASValue::Self **>::value)), int>::type = 0> static inline int64_t getTime(A1 a1) { return gameswf::ASDate::getTime(g4_arg_cast<gameswf::ASDate::Self *>(a1)); }

    uint8_t m_rawData[8]; // +40..+47
};

// gameswf::ASDictionary (sizeof=40, dsize=40, align=4, ztv=112 B)
class ASDictionary : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASDictionary() = default;
    ~ASDictionary() override;
    intptr_t getMemberByKey(const void *, void *) override; // [13]
    intptr_t setMemberByKey(const void *, const void *) override; // [14]
    intptr_t deleteMemberByKey(const void *) override; // [15]

    static int init(int a1);
    static gameswf::ASObject::Self * newOp(gameswf::ASDictionary::Self *self);
    static gameswf::String::Self * getIdentity(gameswf::ASDictionary::Self *self, const gameswf::ASValue::Self *a2, gameswf::Self **a3);
    static int deleteMemberByKey(gameswf::ASDictionary::Self *self, const gameswf::ASValue::Self *a2, int a3, char a4, int a5, int a6, gameswf::Self *a7, int a8);
    static int setMemberByKey(gameswf::ASDictionary::Self *self, const gameswf::ASValue::Self *a2, const gameswf::ASValue::Self *a3);
    static int getMemberByKey(gameswf::ASDictionary::Self *self, const gameswf::ASValue::Self *a2, gameswf::ASValue::Self *a3);
    static void Destroy(gameswf::ASDictionary::Self *self);
    static void Destroy_ea1170160(gameswf::ASDictionary::Self *self);
};

// gameswf::ASError (sizeof=60, dsize=60, align=4, ztv=112 B)
class ASError : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASError() = default;
    ~ASError() override;
    intptr_t is(int32_t) override; // [2]
    const char * toString() override; // [3]
    intptr_t getStandardMember(int32_t, void *) override; // [9]

    static char * toString(gameswf::ASError::Self *self);
    static int getStandardMember(int a1, int a2, const gameswf::String::Self **a3);
    static int newOp(gameswf::ASError::Self *self);
    static int init(int a1);
    static bool is(gameswf::ASError::Self *self, int a2);
    static void Destroy(gameswf::ASError::Self *self);
    static void Destroy_ea11919f0(gameswf::ASError::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASError::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::ASError::Destroy(g4_arg_cast<gameswf::ASError::Self *>(a1)); }

    uint8_t m_rawData[20]; // +40..+59
};

// gameswf::ASFrameLabel (sizeof=48, dsize=48, align=4, ztv=112 B)
class ASFrameLabel : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASFrameLabel() = default;
    ~ASFrameLabel() override;
    intptr_t is(int32_t) override; // [2]
    const char * toString() override; // [3]
    intptr_t getStandardMember(int32_t, void *) override; // [9]

    static int newOp();
    static void init();
    static char * toString(gameswf::ASFrameLabel::Self *self);
    static int getStandardMember(int a1, int a2, gameswf::ASValue::Self *a3);
    static gameswf::ASFrameLabel::Self * Construct(gameswf::ASFrameLabel::Self *self, int **a2, int a3, const gameswf::String::Self *a4);
    static bool is(gameswf::ASFrameLabel::Self *self, int a2);
    static void Destroy(gameswf::ASFrameLabel::Self *self);
    static void Destroy_ea1162290(gameswf::ASFrameLabel::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASFrameLabel::Self *>::value && g4_can_pass<A2, int **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, const gameswf::String::Self *>::value)), int>::type = 0> static inline gameswf::ASFrameLabel::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return gameswf::ASFrameLabel::Construct(g4_arg_cast<gameswf::ASFrameLabel::Self *>(a1), g4_arg_cast<int **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<const gameswf::String::Self *>(a4)); }

    uint8_t m_rawData[8]; // +40..+47
};

// gameswf::ASGraphics (sizeof=48, dsize=48, align=4, ztv=112 B)
class ASGraphics : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASGraphics() = default;
    ~ASGraphics() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t clearRefs(int32_t) override; // [18]
    intptr_t thisAlive() override; // [19]

    static int clearRefs(gameswf::ASGraphics::Self *self, int a2);
    static int thisAlive(gameswf::ASGraphics::Self *self);
    static int clear(int a1);
    static int endFill(int a1);
    static int beginBitmapFill(int a1);
    static void moveTo(int a1);
    static int beginFill(int a1);
    static void lineTo(int a1);
    static int drawRect(int a1);
    static void curveTo(int a1);
    static int lineStyle(int a1);
    static gameswf::ASGraphics::Self * Construct(gameswf::CharacterDef::Self **self, gameswf::Player::Self *a2, void *a3) __asm__("_ZN7gameswf10ASGraphics9ConstructEPPNS_12CharacterDef4SelfEPNS_6Player4SelfEPNS_9Character4SelfE");
    static bool is(gameswf::ASGraphics::Self *self, int a2);
    static void Destroy(gameswf::RefCounted::Self **self);
    static void Destroy_ea1162460(gameswf::RefCounted::Self **self);

    uint8_t m_rawData[8]; // +40..+47
};

// gameswf::ASKey (sizeof=88, dsize=88, align=4, ztv=112 B)
class ASKey : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASKey() = default;
    ~ASKey() override;
    intptr_t is(int32_t) override; // [2]

    static int isToggled(gameswf::ASValue::Self **a1);
    static int removeListener(int a1);
    static int addListener(int a1);
    static gameswf::ASKey::Self * Construct(gameswf::ASKey::Self *self, gameswf::Player::Self *a2);
    static bool isKeyDown(gameswf::ASKey::Self *self, int a2);
    static int isDown(int a1);
    static gameswf::ASKey::Self * setKeyDown(gameswf::ASKey::Self *self, int a2);
    static gameswf::ASKey::Self * setKeyUp(gameswf::ASKey::Self *self, int a2);
    static int getLastKeyPressed(gameswf::ASKey::Self *self);
    static int getCode(gameswf::ASValue::Self **a1);
    static int getAscii(gameswf::ASValue::Self **a1);
    static bool is(gameswf::ASKey::Self *self, int a2);
    static void Destroy(gameswf::ASKey::Self *self);
    static void Destroy_ea112ee80(gameswf::ASKey::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASKey::Self *>::value && g4_can_pass<A2, gameswf::Player::Self *>::value)), int>::type = 0> static inline gameswf::ASKey::Self * Construct(A1 a1, A2 a2) { return gameswf::ASKey::Construct(g4_arg_cast<gameswf::ASKey::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2)); }

    uint8_t m_rawData[48]; // +40..+87
};

// gameswf::ASListener (sizeof=72, dsize=72, align=4, ztv=112 B)
class ASListener : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASListener() = default;
    ~ASListener() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t getStandardMember(int32_t, void *) override; // [9]
    intptr_t v_getMemberByName(const void *, void *) override; // [11]
    intptr_t enumerate(void *) override; // [17]

    static int enumerate(gameswf::ASListener::Self *self, gameswf::ASEnvironment::Self *a2);
    static int getMemberByName(gameswf::ASListener::Self *self, const gameswf::StringI::Self *a2, gameswf::ASValue::Self *a3);
    static int getStandardMember(int a1, int a2, gameswf::ASValue::Self *a3);
    static int add(gameswf::ASListener::Self *self, gameswf::ASObject::Self *a2);
    static int remove(gameswf::ASListener::Self *self, gameswf::ASObject::Self *a2);
    static int size(gameswf::ASListener::Self *self);
    static uint32_t * broadcast(int a1, int a2);
    static bool is(gameswf::ASListener::Self *self, int a2);
    static void Destroy(gameswf::Self **self);
    static void Destroy_ea1127430(gameswf::Self **self);
    static void (**ConstructLegacy(::gameswf::ASListener::Self *self, gameswf::Player::Self *a2))(::gameswf::ASListener::Self *) __asm__("_ZN7gameswf10ASListener10ASListenerEPNS0_4SelfEPNS_6Player4SelfE");

    uint8_t m_rawData[32]; // +40..+71
};

// gameswf::ASLocalConnection (sizeof=60, dsize=60, align=4, ztv=112 B)
class ASLocalConnection : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASLocalConnection() = default;
    ~ASLocalConnection() override;
    intptr_t is(int32_t) override; // [2]

    static void send(uint32_t *a1);
    static void connect(uint32_t *a1);
    static gameswf::ASLocalConnection::Self * Construct(gameswf::ASLocalConnection::Self *self, gameswf::Player::Self *a2);
    static gameswf::RefCounted::Self * ctor(int a1);
    static bool is(gameswf::ASLocalConnection::Self *self, int a2);
    static void Destroy(gameswf::ASLocalConnection::Self *self);
    static void Destroy_ea1136df0(gameswf::ASLocalConnection::Self *self);

    uint8_t m_rawData[20]; // +40..+59
};

// gameswf::ASMatrix (sizeof=64, dsize=64, align=4, ztv=112 B)
class ASMatrix : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASMatrix() = default;
    ~ASMatrix() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t v_getMemberByName(const void *, void *) override; // [11]
    intptr_t setMemberByName(const void *, const void *) override; // [12]

    static int invert(int a1);
    static int getMemberByName(gameswf::ASMatrix::Self *self, const gameswf::StringI::Self *a2, gameswf::ASValue::Self *a3);
    static int setMemberByName(__m128 a1, gameswf::ASMatrix::Self *self, const gameswf::StringI::Self *a3, const gameswf::ASValue::Self *a4);
    static void transformPoint(int a1);
    static void scale(uint32_t *a1);
    static int rotate(uint32_t *a1);
    static int translate(int a2);
    static void concat(int a1);
    static void init(int a2);
    static gameswf::ASMatrix::Self * Construct(gameswf::ASMatrix::Self *self, gameswf::Player::Self *a2, const gameswf::Matrix::Self *a3);
    static gameswf::ASMatrix::Self * newOp(gameswf::ASMatrix::Self *self);
    static gameswf::RefCounted::Self * ctor(int a2);
    static void clone(int a1);
    static bool is(gameswf::ASMatrix::Self *self, int a2);
    static void Destroy(gameswf::ASMatrix::Self *self);
    static void Destroy_ea1133b80(gameswf::ASMatrix::Self *self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASMatrix::Self *>::value && g4_can_pass<A2, gameswf::Player::Self *>::value && g4_can_pass<A3, const gameswf::Matrix::Self *>::value)), int>::type = 0> static inline gameswf::ASMatrix::Self * Construct(A1 a1, A2 a2, A3 a3) { return gameswf::ASMatrix::Construct(g4_arg_cast<gameswf::ASMatrix::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2), g4_arg_cast<const gameswf::Matrix::Self *>(a3)); }

    uint8_t m_rawData[24]; // +40..+63
};

// gameswf::ASMovieClipLoader (sizeof=72, dsize=72, align=4, ztv=112 B)
class ASMovieClipLoader : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASMovieClipLoader() = default;
    ~ASMovieClipLoader() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t v_advance(float) override; // [24]

    static int unloadClip(int a1);
    static int removeListener(int a1);
    static int addListener(int a1);
    static void Destroy(gameswf::ASMovieClipLoader::Self *self);
    static void Destroy_ea1133f90(gameswf::ASMovieClipLoader::Self *self);
    static gameswf::RefCounted::Self * getProgress(int a1);
    static int advance(gameswf::ASMovieClipLoader::Self *self);
    static int loadClip(int a1);
    static gameswf::ASMovieClipLoader::Self * Construct(gameswf::ASMovieClipLoader::Self *self, gameswf::Player::Self *a2);
    static gameswf::RefCounted::Self * ctor(int a1);
    static bool is(gameswf::ASMovieClipLoader::Self *self, int a2);

    uint8_t m_rawData[32]; // +40..+71
};

// gameswf::ASNetConnection (sizeof=40, dsize=40, align=4, ztv=112 B)
class ASNetConnection : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASNetConnection() = default;
    ~ASNetConnection() override;
    intptr_t is(int32_t) override; // [2]

    static int connect(int a1);
    static int init(int a1);
    static gameswf::ASNetConnection::Self * Construct(gameswf::ASNetConnection::Self *self, gameswf::Player::Self *a2);
    static gameswf::ASNetConnection::Self * newOp(gameswf::ASNetConnection::Self *self);
    static gameswf::RefCounted::Self * ctor(int a1);
    static bool is(gameswf::ASNetConnection::Self *self, int a2);
    static void Destroy(gameswf::ASNetConnection::Self *self);
    static void Destroy_ea1136d30(gameswf::ASNetConnection::Self *self);
};

// gameswf::ASPackage (sizeof=68, dsize=68, align=4, ztv=112 B)
class ASPackage : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASPackage() = default;
    ~ASPackage() override;
    intptr_t is(int32_t) override; // [2]
    const char * toString() override; // [3]
    intptr_t v_getMemberByName(const void *, void *) override; // [11]
    intptr_t thisAlive() override; // [19]

    static char * toString(gameswf::ASPackage::Self *self);
    static int thisAlive(gameswf::ASPackage::Self *self);
    static int findClass(gameswf::ASPackage::Self *self, const gameswf::String::Self *a2, bool a3);
    static int hasFunction(gameswf::ASPackage::Self *self, const gameswf::String::Self *a2);
    static int getMemberByName(gameswf::ASPackage::Self *self, const gameswf::StringI::Self *a2, gameswf::ASValue::Self *a3);
    static gameswf::Self * registerClass(gameswf::ASPackage::Self *self, gameswf::ASClass::Self *a2);
    static gameswf::Self * registerPrimitiveClass(gameswf::ASPackage::Self *self, gameswf::ASClass::Self *a2);
    static void * registerFunction(gameswf::ASPackage::Self *self, const gameswf::String::Self *a2, const gameswf::ASValue::Self *a3);
    static bool is(gameswf::ASPackage::Self *self, int a2);
    static void Destroy(gameswf::ASPackage::Self *self);
    static void Destroy_ea1181030(gameswf::ASPackage::Self *self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASPackage::Self *>::value && g4_can_pass<A2, const gameswf::String::Self *>::value && g4_can_pass<A3, bool>::value)), int>::type = 0> static inline int findClass(A1 a1, A2 a2, A3 a3) { return gameswf::ASPackage::findClass(g4_arg_cast<gameswf::ASPackage::Self *>(a1), g4_arg_cast<const gameswf::String::Self *>(a2), g4_arg_cast<bool>(a3)); }

    uint8_t m_rawData[28]; // +40..+67
};

// gameswf::ASPoint (sizeof=48, dsize=48, align=4, ztv=112 B)
class ASPoint : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASPoint() = default;
    ~ASPoint() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t setStandardMember(int32_t, const void *) override; // [8]
    intptr_t getStandardMember(int32_t, void *) override; // [9]

    static void normalize(int a1);
    static int getStandardMember(int a1, int a2, gameswf::ASValue::Self *a3);
    static int setStandardMember(int a1, int a2, gameswf::ASValue::Self *a3);
    static void init(int a1);
    static gameswf::ASPoint::Self * Construct(gameswf::ASPoint::Self *self, gameswf::Player::Self *a2, float a3, float a4);
    static gameswf::ASPoint::Self * newOp(gameswf::ASPoint::Self *self);
    static gameswf::RefCounted::Self * ctor(int a1);
    static gameswf::RefCounted::Self * subtract(int a1);
    static void add(int a1);
    static bool is(gameswf::ASPoint::Self *self, int a2);
    static void Destroy(gameswf::ASPoint::Self *self);
    static void Destroy_ea113da80(gameswf::ASPoint::Self *self);
    template <typename A1, typename A2, typename A3> static inline bool is(A1 a1, A2 a2, A3) { return gameswf::ASPoint::is(g4_arg_cast<gameswf::ASPoint::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASPoint::Self *>::value && g4_can_pass<A2, gameswf::Player::Self *>::value && g4_can_pass<A3, float>::value && g4_can_pass<A4, float>::value)), int>::type = 0> static inline gameswf::ASPoint::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return gameswf::ASPoint::Construct(g4_arg_cast<gameswf::ASPoint::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2), g4_arg_cast<float>(a3), g4_arg_cast<float>(a4)); }

    uint8_t m_rawData[8]; // +40..+47
};

// gameswf::ASRectangle (sizeof=56, dsize=56, align=4, ztv=112 B)
class ASRectangle : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASRectangle() = default;
    ~ASRectangle() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t setStandardMember(int32_t, const void *) override; // [8]
    intptr_t getStandardMember(int32_t, void *) override; // [9]

    static int getStandardMember(float *a1, int a2, gameswf::ASValue::Self *a3);
    static int intersects(int a1);
    static int containsRect(int a1);
    static int contains(int a1);
    static void init(int a1);
    static int setStandardMember(float *a1, int a2, gameswf::ASValue::Self *a3);
    static gameswf::Self ** createClass(gameswf::ASRectangle::Self *self);
    static gameswf::ASRectangle::Self * Construct(gameswf::ASRectangle::Self *self, gameswf::Player::Self *a2);
    static gameswf::ASRectangle::Self * newOp(gameswf::ASRectangle::Self *self);
    static gameswf::RefCounted::Self * intersection(int a1);
    static bool is(gameswf::ASRectangle::Self *self, int a2);
    static void Destroy(gameswf::ASRectangle::Self *self);
    static void Destroy_ea116ef00(gameswf::ASRectangle::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASRectangle::Self *>::value && g4_can_pass<A2, gameswf::Player::Self *>::value)), int>::type = 0> static inline gameswf::ASRectangle::Self * Construct(A1 a1, A2 a2) { return gameswf::ASRectangle::Construct(g4_arg_cast<gameswf::ASRectangle::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASRectangle::Self *>::value)), int>::type = 0> static inline gameswf::Self ** createClass(A1 a1) { return gameswf::ASRectangle::createClass(g4_arg_cast<gameswf::ASRectangle::Self *>(a1)); }

    uint8_t m_rawData[16]; // +40..+55
};

// gameswf::ASSound (sizeof=56, dsize=56, align=4, ztv=112 B)
class ASSound : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASSound() = default;
    ~ASSound() override;
    intptr_t is(int32_t) override; // [2]

    static int stop(int a1);
    static int getPosition(int a1);
    static unsigned int volume(int a1);
    static int start(int a1);
    static int ctor(int a1);
    static void clear(gameswf::ASSound::Self *self);
    static void load(int *a1);
    static void attach(int a1);
    static bool is(gameswf::ASSound::Self *self, int a2);
    static void Destroy(gameswf::Self **self);
    static void Destroy_ea113ed70(gameswf::Self **self);

    uint8_t m_rawData[16]; // +40..+55
};

// gameswf::ASStyleSheet (sizeof=44, dsize=44, align=4, ztv=112 B)
class ASStyleSheet : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct Style { uint8_t opaque[64]; };

    ASStyleSheet() = default;
    ~ASStyleSheet() override;
    intptr_t is(int32_t) override; // [2]
    const char * toString() override; // [3]

    static int init(int a1);
    static gameswf::ASStyleSheet::Self * newOp(gameswf::ASStyleSheet::Self *self);
    static gameswf::RefCounted::Self * ctor(int a1);
    static void load(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, gameswf::MemBuf::Self *a10, int a11, const void *a12, int a13, int16_t a14, int a15, int a16, gameswf::Self *a17, int a18, int a19, int a20, int a21, int a22, int a23, void (*a24)(uint32_t), int a25, int (*a26)(int));
    static int parseCSS(int a1);
    static bool is(gameswf::ASStyleSheet::Self *self, int a2);
    static void Destroy(gameswf::Self **self);
    static void Destroy_ea11480a0(gameswf::Self **self);
    static void (**ConstructLegacy(::gameswf::ASStyleSheet::Self *self, gameswf::Player::Self *a2))(::gameswf::ASStyleSheet::Self *) __asm__("_ZN7gameswf12ASStyleSheet12ASStyleSheetEPNS0_4SelfEPNS_6Player4SelfE");
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, ::gameswf::ASStyleSheet::Self *>::value && std::is_same<A2, gameswf::Player::Self *>::value), int>::type = 0> static inline auto ConstructLegacy(A1 a1, A2 a2) -> void (**)( ::gameswf::ASStyleSheet::Self * ) { return gameswf::ASStyleSheet::ConstructLegacy(g4_arg_cast<::gameswf::ASStyleSheet::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2)); }

    uint8_t m_rawData[4]; // +40..+43
};

// gameswf::ASTextFormat (sizeof=40, dsize=40, align=4, ztv=112 B)
class ASTextFormat : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASTextFormat() = default;
    ~ASTextFormat() override;
    intptr_t is(int32_t) override; // [2]

    static int ctor(int a1);
    static bool is(gameswf::ASTextFormat::Self *self, int a2);
    static void Destroy(gameswf::ASTextFormat::Self *self);
    static void Destroy_ea1149b40(gameswf::ASTextFormat::Self *self);
    static void (**ConstructLegacy(::gameswf::ASTextFormat::Self *self, gameswf::Player::Self *a2))(::gameswf::ASTextFormat::Self *) __asm__("_ZN7gameswf12ASTextFormat12ASTextFormatEPNS0_4SelfEPNS_6Player4SelfE");
};

// gameswf::ASTransform (sizeof=48, dsize=48, align=4, ztv=112 B)
class ASTransform : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASTransform() = default;
    ~ASTransform() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t setStandardMember(int32_t, const void *) override; // [8]
    intptr_t getStandardMember(int32_t, void *) override; // [9]

    static int setStandardMember(gameswf::Self **a1, int a2, gameswf::ASValue::Self *a3);
    static int getStandardMember(void **a1, int a2, gameswf::ASValue::Self *a3) __asm__("_ZN7gameswf11ASTransform17getStandardMemberEPPNS_9Character4SelfEiPNS_7ASValue4SelfE");
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(g4_can_pass<A1, void **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, gameswf::ASValue::Self *>::value), int>::type = 0> static inline int getStandardMember(A1 p1, A2 p2, A3 p3) { return getStandardMember(g4_arg_cast<void **>(p1), g4_arg_cast<int>(p2), g4_arg_cast<gameswf::ASValue::Self *>(p3)); }
    static int newOp();
    static void init();
    static int init(gameswf::ASTransform::Self *self, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int16_t a19, double a20, int16_t a21, double a22, int16_t a23, double a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52, int a53, int a54, int a55, int a56, int16_t a57, int a58, const gameswf::StringI::Self *a59, gameswf::Self *a60, int a61);
    static void ctor(int a1);
    static bool is(gameswf::ASTransform::Self *self, int a2);
    static void Destroy(gameswf::ASTransform::Self *self);
    static void Destroy_ea114d360(gameswf::ASTransform::Self *self);
    static gameswf::ASTransform::Self * Construct(gameswf::ASTransform::Self *self, gameswf::Player::Self *a2, void *a3) __asm__("_ZN7gameswf11ASTransform9ConstructEPNS0_4SelfEPNS_6Player4SelfEPNS_9Character4SelfE");
    template <typename... A> static inline gameswf::ASTransform::Self * Construct(A&&... a) { return g4_adapt_call(static_cast<gameswf::ASTransform::Self * (*)(gameswf::ASTransform::Self *, gameswf::Player::Self *, void *)>(&Construct), a...); }
    template <typename A1> static inline int init(A1 a1) { return gameswf::ASTransform::init(g4_arg_cast<gameswf::ASTransform::Self *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int16_t>(0), g4_arg_cast<double>(0), g4_arg_cast<int16_t>(0), g4_arg_cast<double>(0), g4_arg_cast<int16_t>(0), g4_arg_cast<double>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int16_t>(0), g4_arg_cast<int>(0), g4_arg_cast<const gameswf::StringI::Self *>(0), g4_arg_cast<gameswf::Self *>(0), g4_arg_cast<int>(0)); }

    uint8_t m_rawData[8]; // +40..+47
};

// gameswf::ASURLRequest (sizeof=60, dsize=60, align=4, ztv=112 B)
class ASURLRequest : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    ASURLRequest() = default;
    ~ASURLRequest() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t setStandardMember(int32_t, const void *) override; // [8]
    intptr_t getStandardMember(int32_t, void *) override; // [9]

    static int newOp(gameswf::ASURLRequest::Self *self);
    static int getStandardMember(int a1, int a2, const gameswf::String::Self **a3);
    static int setStandardMember(uint32_t *a1, int a2, int a3);
    static int init(int a1);
    static bool is(gameswf::ASURLRequest::Self *self, int a2);
    static void Destroy(gameswf::ASURLRequest::Self *self);
    static void Destroy_ea1192740(gameswf::ASURLRequest::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASURLRequest::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::ASURLRequest::Destroy(g4_arg_cast<gameswf::ASURLRequest::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASURLRequest::Self *>::value)), int>::type = 0> static inline void Destroy_ea1192740(A1 a1) { gameswf::ASURLRequest::Destroy_ea1192740(g4_arg_cast<gameswf::ASURLRequest::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASURLRequest::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline bool is(A1 a1, A2 a2) { return gameswf::ASURLRequest::is(g4_arg_cast<gameswf::ASURLRequest::Self *>(a1), g4_arg_cast<int>(a2)); }

    uint8_t m_rawData[20]; // +40..+59
};

// gameswf::as_selection (sizeof=40, dsize=40, align=4, ztv=112 B)
class as_selection : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    as_selection() = default;
    ~as_selection() override;
    intptr_t is(int32_t) override; // [2]

    static bool is(gameswf::as_selection::Self *self, int a2);
    static void Destroy(gameswf::as_selection::Self *self);
    static void Destroy_ea113dd70(gameswf::as_selection::Self *self);
    static void (**ConstructLegacy(::gameswf::as_selection::Self *self, gameswf::Player::Self *a2))(::gameswf::as_selection::Self *) __asm__("_ZN7gameswf12as_selection12as_selectionEPNS0_4SelfEPNS_6Player4SelfE");
};

// gameswf::as_stage (sizeof=40, dsize=40, align=4, ztv=112 B)
class as_stage : public ::gameswf::ASObject {
public:
    struct Self { uint8_t opaque[256]; };

    as_stage() = default;
    ~as_stage() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t getStandardMember(int32_t, void *) override; // [9]

    static bool is(gameswf::as_stage::Self *self, int a2);
    static void Destroy(gameswf::as_stage::Self *self);
    static void Destroy_ea10bcd40(gameswf::as_stage::Self *self);
    static int getStandardMember(int a1, int a2, gameswf::ASValue::Self *a3);
};

} // namespace gameswf
