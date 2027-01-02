#pragma once

#include <cstddef>
#include <cstdint>

// Salted 32-bit unsigned integer anti-tamper container (sibling of G4SecureInt32; TU22).
// Layout: m_value (+0x00), m_salted (+0x04, value + dword_20DE650). sizeof == 8, align == 4.
struct G4SecureUInt32 {
    mutable uint32_t m_value;  // +0x00 (sentinel 0xFFFFFFFF bypasses tamper decode)
    mutable uint32_t m_salted; // +0x04 (m_value + dword_20DE650)

    static void InitKey();     // 0xbdf740

    G4SecureUInt32();                             // 0xbdf780
    explicit G4SecureUInt32(uint32_t value);      // 0xbdf7a0

    G4SecureUInt32 *SetValue(uint32_t value);     // 0xbdf7c0
    uint32_t GetValue() const;                    // 0xbdf7e0

    G4SecureUInt32 &operator+=(uint32_t delta);   // 0xbdf830
    G4SecureUInt32 &operator-=(uint32_t delta);   // 0xbdf870
    G4SecureUInt32 &operator=(uint32_t value);    // 0xbdf8b0

    static void VerifyLayout() {
        static_assert(sizeof(G4SecureUInt32) == 8, "G4SecureUInt32 size mismatch");
        static_assert(alignof(G4SecureUInt32) == 4, "G4SecureUInt32 align mismatch");
        static_assert(offsetof(G4SecureUInt32, m_value) == 0, "G4SecureUInt32::m_value");
        static_assert(offsetof(G4SecureUInt32, m_salted) == 4, "G4SecureUInt32::m_salted");
    }
};
