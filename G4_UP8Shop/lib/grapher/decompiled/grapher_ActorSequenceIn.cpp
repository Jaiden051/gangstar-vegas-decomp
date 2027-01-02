#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorSequenceIn.h"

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
// Function: grapher::ActorSequenceIn::Init
// Binary VA: 0x13afa00
// ----------------------------------------------------------------------------
void grapher::ActorSequenceIn::Init()
{
    this->ActorSequence::Init();
    this->SetDisplayName(ScopedCowString("Sequence In").ptr());
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorSequenceIn::Event
// Binary VA: 0x13afc60
// ----------------------------------------------------------------------------
void grapher::ActorSequenceIn::Event(int pinIndex, grapher::ActorContext *ctx)
{
    this->ActorSequence::Event(pinIndex, ctx);
}
