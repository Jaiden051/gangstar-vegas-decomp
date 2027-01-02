#pragma once

#include <cstddef>
#include <cstdint>

// Salted/obfuscated 32-bit integer used for tamper-resistant gameplay values
// (health, ammo, wanted level, currency). Reconstructed from 0xbdec80..0xbdf5a0.
struct G4SecureInt32 {
    mutable int32_t m_value;  // +0x00 (sentinel -1 bypasses tamper decode)
    mutable int32_t m_salted; // +0x04 (m_value + g_secureIntKey)

    static void InitKey();    // 0xbdec80

    G4SecureInt32();                          // 0xbdecc0
    explicit G4SecureInt32(int32_t value);    // 0xbdece0

    G4SecureInt32 *SetValue(int32_t value);   // 0xbded00
    int32_t GetValue() const;                 // 0xbded20
    void VerifyAndRepair() const;             // 0xbded60
    int32_t GetRawValue() const;              // 0xbdeda0

    G4SecureInt32 &operator+=(int32_t delta); // 0xbdedb0
    G4SecureInt32 &operator-=(int32_t delta); // 0xbdedf0
    G4SecureInt32 &operator=(int32_t value);  // 0xbdee30

    bool operator==(int32_t rhs) const;       // 0xbdee50
    bool operator<=(int32_t rhs) const;       // 0xbdee90
    bool operator<(int32_t rhs) const;        // 0xbdeed0
    bool operator>=(int32_t rhs) const;       // 0xbdef10
    bool operator>(int32_t rhs) const;        // 0xbdef50

    int32_t operator*(int32_t rhs) const;     // 0xbdef90
    int32_t operator/(int32_t rhs) const;     // 0xbdefd0
    int32_t operator/(float rhs) const;       // 0xbdf030
    int32_t operator+(int32_t rhs) const;     // 0xbdf080
    int32_t operator-(int32_t rhs) const;     // 0xbdf0c0

    int32_t operator*(const G4SecureInt32 &rhs) const; // 0xbdf100
    int32_t operator/(const G4SecureInt32 &rhs) const; // 0xbdf170
    int32_t operator+(const G4SecureInt32 &rhs) const; // 0xbdf1e0
    int32_t operator-(const G4SecureInt32 &rhs) const; // 0xbdf250

    int32_t operator-() const;                // 0xbdf2c0
    G4SecureInt32 &operator--();              // 0xbdf300
    // Original v1.8.2f behavior: postfix -- and ++ return *this by reference (not a pre-mutation copy).
    G4SecureInt32 &operator--(int);           // 0xbdf340
    G4SecureInt32 &operator++();              // 0xbdf380
    G4SecureInt32 &operator++(int);           // 0xbdf3c0

    static void VerifyLayout() {
        static_assert(sizeof(G4SecureInt32) == 8, "G4SecureInt32 size mismatch");
        static_assert(alignof(G4SecureInt32) == 4, "G4SecureInt32 align mismatch");
        static_assert(offsetof(G4SecureInt32, m_value) == 0, "G4SecureInt32::m_value");
        static_assert(offsetof(G4SecureInt32, m_salted) == 4, "G4SecureInt32::m_salted");
    }
};

int32_t operator-(int32_t lhs, const G4SecureInt32 &rhs); // 0xbdf400
int32_t operator+(int32_t lhs, const G4SecureInt32 &rhs); // 0xbdf440
int32_t operator*(int32_t lhs, const G4SecureInt32 &rhs); // 0xbdf480
int32_t operator/(int32_t lhs, const G4SecureInt32 &rhs); // 0xbdf4c0
bool operator<=(int32_t lhs, const G4SecureInt32 &rhs);   // 0xbdf520

void *G4SecureInt32_WriteToStream(void *ostream, const G4SecureInt32 &rhs); // 0xbdf560
void *G4SecureInt32_WriteToStreamByValue(void *ostream, const G4SecureInt32 &rhs); // 0xbdf5a0

const char *G4SecureInt32_TuStaticInit(); // 0xbde430 (.init_array[26])
