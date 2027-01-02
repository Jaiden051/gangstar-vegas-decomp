#pragma once

#include <cstdint>

// Salted 32-bit unsigned integer anti-tamper container (sibling of G4SecureInt32; TU22).
// Layout: m_value (+0x00), m_salted (+0x04, value + dword_20DE650). sizeof == 8, align == 4.
struct G4SecureUInt32 {
    uint32_t m_value;
    uint32_t m_salted;
};
