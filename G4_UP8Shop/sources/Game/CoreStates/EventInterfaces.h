#pragma once

#include "Game/Camera/Camera.h"
#include "Game/Entity/GameObjectInterface.h"
#include "Game/HUD/HudElement.h"
#include "Game/Persistence/Persistence.h"

#include <cstddef>
#include <cstdint>

// 4-byte-aligned split 64-bit unsigned integer (8 bytes, align 4).
// ARM32 ABI guard: x86 aligns uint64_t inside structs to 4 bytes; ARM32 aligns uint64_t to 8 bytes.
struct G4UInt64Raw {
    uint32_t m_lo;
    uint32_t m_hi;
};

// Raw gameswf::ASValue x86 layout (12 bytes, align 4).
// ARM32 ABI guard: gameswf::ASValue holds a `double` payload at +0x04 (12 B align 4 on x86;
// naive `double` on ARM32 bloats it to 16 B align 8).
struct G4ASValueRaw {
    uint8_t  m_type;      // +0x00
    uint8_t  m_flag;      // +0x01
    uint16_t m_pad02;     // +0x02
    uint32_t m_payloadLo; // +0x04
    uint32_t m_payloadHi; // +0x08
};

// Raw CColladaDatabase embedded subobject (20 bytes, align 4; CinematicManager +0x40 & +0x60).
struct G4ColladaDatabaseRaw {
    uint32_t        m_field00; // +0x00 (0)
    G4CowStringSlot m_name;    // +0x04 (empty std::string rep)
    G4VectorRaw     m_vec08;   // +0x08..+0x13 (0, 0, 0)
};

// Raw GNU libstdc++ 32-bit std::_Deque_iterator<T> (16 bytes, align 4).
struct G4DequeIteratorRaw {
    void  *m_cur;   // +0x00
    void  *m_first; // +0x04
    void  *m_last;  // +0x08
    void **m_node;  // +0x0c
};

// Raw GNU libstdc++ 32-bit std::deque<T> header (40 bytes, align 4).
struct G4DequeRaw {
    void             **m_map;     // +0x00 (chunk pointer array)
    uint32_t           m_mapSize; // +0x04 (initial map size = 8)
    G4DequeIteratorRaw m_start;   // +0x08..+0x17
    G4DequeIteratorRaw m_finish;  // +0x18..+0x27
};

class IEvent;
class EventManager;

// Abstract event subscriber interface (vtable off_204BDE8 [3 slots], sizeof == 4, dsize == 4, align == 4).
// Inherited by GS3DStuff (secondary base +0x04) and CinematicManager (primary base +0x00).
class IEventListener {
public:
    IEventListener() = default;
    virtual ~IEventListener();                                            // [0] D1 (0x6530d0), [1] D0 (0x6535a0)
    virtual void onEvent(const IEvent *evt, const EventManager *mgr) = 0; // [2] __cxa_pure_virtual

    static void VerifyLayout();
};
