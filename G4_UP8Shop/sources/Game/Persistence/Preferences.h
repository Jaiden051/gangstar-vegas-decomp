#pragma once

#include "Game/Persistence/Persistence.h"

// User preferences persistence helper (original: Preferences.cpp / TU08,
// vtable off_2058980 [2 slots], sizeof == 12).
class Preferences : public Persistence {
public:
    Preferences();                                       // 0x6e54b0
    ~Preferences() override;                             // +0x00 D1 (0x6d4b90), +0x04 D0 (0x6d6020)

    static const char *GetDefaultFilename();             // 0x6e54f0
    bool Exist(const char *filename);                    // 0x6e5510
    void DeleteFile(const char *filename);               // 0x6e5570

    static void VerifyLayout();

    uint32_t m_mutexHandle; // +0x08 (glf::Mutex)
};
