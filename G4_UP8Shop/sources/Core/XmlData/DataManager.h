#pragma once
// ============================================================================
// Core/XmlData/DataManager.h
// Reconstructed from 0xa9fdc0..0xaf0fc0 in lib/x86/libGangstar4.so
// ============================================================================

#include "Core/Utils/StreamBase.h"
#include "Core/XmlData/_base_struct.h"
#include "Core/XmlData/_base_array.h"
#include "Core/XmlData/_base_constant.h"

namespace xmldata {

namespace DataManager
{
    int Unload(uint32_t *a1);
    int GenerateHeaderFile(int a1, int a2, char *a3);
    int GenerateCppFile(int a1, int a2, uint32_t *a3);
    int GenerateDataManagerFiles(int a1, int a2, uint32_t *a3);
    int * GetInstance();
    int LogError(char *format, ...);
    template <typename... Args>
    inline int LogError(const char *fmt, Args... args) {
        int (*real)(char *, ...) = &LogError;
        return real(const_cast<char *>(fmt), args...);
    }
#ifndef G4_XMLDATA_DATAMANAGER_LOAD_DECLARED
#define G4_XMLDATA_DATAMANAGER_LOAD_DECLARED
    int Load(int *a1, const char *path = nullptr, int flags = 0);
    template <typename A1, typename... Rest, typename std::enable_if<!g4_can_pass<A1, int *>::value, int>::type = 0>
    inline int Load(A1 a1, Rest...) { return Load(g4_arg_cast<int *>(a1)); }
#endif
} // namespace DataManager

} // namespace xmldata
