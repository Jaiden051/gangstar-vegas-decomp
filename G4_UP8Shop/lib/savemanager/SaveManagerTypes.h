#pragma once

// ============================================================================
// Phase 2 Wave 27C (savemanager): 2 polymorphic classes (ZERO-PCH, NO vdtor)
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
// Preserves exact Itanium _ZN...4SelfE mangling and legacy static members.
// ============================================================================

#include "Core/Utils/DecompTypes.h"
#include "jsoncpp/JsonLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <type_traits>

#ifndef G4_STD_STRING_SRET_DEFINED
#define G4_STD_STRING_SRET_DEFINED
struct G4StdStringSret {
    char *m_data;
    G4StdStringSret() = default;
    G4StdStringSret(const G4StdStringSret &other) : m_data(other.m_data) {}
};
#endif

namespace savemanager {

// [27C-S01] savemanager::IStorageWrapper (_ZTVN11savemanager15IStorageWrapperE @ 0x2093f50, 12 B, 1 pure slot, NO vdtor)
class IStorageWrapper {
public:
    struct Self { uint8_t opaque[256]; };

    IStorageWrapper(); // out-of-line key ctor emits _ZTV with 1 pure slot (12 B)
    virtual G4StdStringSret GetStorageFilePath() = 0; // [0] pure (sret)

    // Legacy static members
    static int CloseFile(int a1, FILE *stream);
    static int char2pathString_t(int a1, int a2, int a3);
    static int GetFileWithPath(int a1, void (***a2)(int *), int a3);
    static int Remove(void (***a1)(int *), int a2);
    static int Rename(void (***a1)(int *), int a2, int a3);
    static FILE * OpenFile(void (***a1)(int *), int a2, int a3);
    static int GetFileSize(void (***a1)(int *), int a2, __off_t *a3);
    static int char2pathString_t(int a1, const char **a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, void (***)(int *)>::value && std::is_same<A2, int>::value), int>::type = 0> static inline int Remove(A1 a1, A2 a2) { return savemanager::IStorageWrapper::Remove(g4_arg_cast<void (***)(int *)>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, void (***)(int *)>::value && std::is_same<A2, int>::value && std::is_same<A3, int>::value), int>::type = 0> static inline int Rename(A1 a1, A2 a2, A3 a3) { return savemanager::IStorageWrapper::Rename(g4_arg_cast<void (***)(int *)>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, void (***)(int *)>::value && std::is_same<A2, int>::value && std::is_same<A3, int>::value), int>::type = 0> static inline FILE * OpenFile(A1 a1, A2 a2, A3 a3) { return savemanager::IStorageWrapper::OpenFile(g4_arg_cast<void (***)(int *)>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1> static inline int GetFileWithPath(A1 a1) { return savemanager::IStorageWrapper::GetFileWithPath(g4_arg_cast<int>(a1), g4_arg_cast<void (***)(int *)>(0), g4_arg_cast<int>(0)); }
};

// [27C-S02] savemanager::SavesStorageWrapper (_ZTVN11savemanager19SavesStorageWrapperE @ 0x2093f60, 12 B, 1 slot, NO vdtor)
class SavesStorageWrapper : public IStorageWrapper {
public:
    struct Self { uint8_t opaque[256]; };

    G4StdStringSret GetStorageFilePath() override; // [0] 0x1387530 (sret)

    // Legacy static members
    static savemanager::SavesStorageWrapper::Self * GetStorageFilePath(savemanager::SavesStorageWrapper::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, savemanager::SavesStorageWrapper::Self *>::value)), int>::type = 0> static inline savemanager::SavesStorageWrapper::Self * GetStorageFilePath(A1 a1) { return savemanager::SavesStorageWrapper::GetStorageFilePath(g4_arg_cast<savemanager::SavesStorageWrapper::Self *>(a1)); }
};

} // namespace savemanager
