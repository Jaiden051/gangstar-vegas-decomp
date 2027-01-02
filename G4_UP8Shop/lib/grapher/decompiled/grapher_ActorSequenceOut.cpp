#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorSequenceOut.h"

namespace {

struct ScopedCowString {
    G4CowStringSlot slot;
    explicit ScopedCowString(const char *str) {
        g4_std::string::construct_from_cstr(&slot, const_cast<char *>(str));
    }
    ~ScopedCowString() {
        g4_std::string::Destroy(&slot);
    }
    const void *ptr() const { return &slot; }
};

} // namespace

// ----------------------------------------------------------------------------
// Function: grapher::ActorSequenceOut::Init
// Binary VA: 0x13af970
// ----------------------------------------------------------------------------
void grapher::ActorSequenceOut::Init()
{
    this->ActorSequence::Init();
    this->SetDisplayName(ScopedCowString("Sequence Out").ptr());
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorSequenceOut::Event
// Binary VA: 0x13afc20
// ----------------------------------------------------------------------------
void grapher::ActorSequenceOut::Event(int pinIndex, grapher::ActorContext *ctx)
{
    this->ActorSequence::Event(pinIndex, ctx);
}
