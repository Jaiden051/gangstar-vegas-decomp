#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorSequence.h"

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
// Function: grapher::ActorSequence::Event
// Binary VA: 0x13af720
// ----------------------------------------------------------------------------
void grapher::ActorSequence::Event(int pinIndex, grapher::ActorContext *ctx)
{
    if (pinIndex == 0)
        this->FireEvent(1, ctx);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorSequence::Init
// Binary VA: 0x13af840
// ----------------------------------------------------------------------------
void grapher::ActorSequence::Init()
{
    this->SetArraySize(2, 0);
    this->AddPin(0, ScopedCowString("In").ptr(), true, -1);
    this->AddPin(1, ScopedCowString("Out").ptr(), false, -1);
}
