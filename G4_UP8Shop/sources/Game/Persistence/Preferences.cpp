#include "Core/Utils/DecompTypes.h"
#include "Game/IO/FileStream.h"
#include "Game/Persistence/Preferences.h"

void Preferences::VerifyLayout()
{
    static_assert(sizeof(Preferences) == 12, "Preferences size mismatch");
    static_assert(offsetof(Preferences, m_mutexHandle) == 0x08, "Preferences::m_mutexHandle offset mismatch");
}

// Binary VA: 0x6e54b0
Preferences::Preferences()
    : Persistence()
    , m_mutexHandle(0)
{
    glf::Mutex::Construct(&m_mutexHandle, 0);
}

// Binary VA: 0x6d4b90 (D1) / 0x6d6020 (D0)
Preferences::~Preferences()
{
    glf::Mutex::Destroy(reinterpret_cast<glf::Mutex::Self *>(&m_mutexHandle));
}

// Binary VA: 0x6e54f0
const char *Preferences::GetDefaultFilename()
{
    return "gangstar4.preferences";
}

// Binary VA: 0x6e5510
bool Preferences::Exist(const char *filename)
{
    FileStream fs(filename, 129);
    return fs.IsOpen();
}

// Binary VA: 0x6e5570
void Preferences::DeleteFile(const char *filename)
{
    if (byte_20C1B44[0] != 0)
        FileStream::Delete(filename, 128);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2058980, _ZTV11Preferences, 8); // [ZTV] 0x2058980
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
