#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/GrapherHelpers.h"
#include "grapher_ActorStart.h"

#include <cstdlib>

namespace {

constexpr const char *kActorStartSourcePath = "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorStart.cpp";
constexpr const char *kAnyHeaderPath = "../../../../../lib/grapher/inc/grapher/Core/Any.h";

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

grapher::ActorContext *GetDefaultActorContext() {
    if (byte_20D6700 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6700)) != 0) {
        new (&unk_20D6720) grapher::ActorContext("default");
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6700));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(grapher::ActorContext::Destroy), &unk_20D6720, &unk_20D1280);
    }
    return reinterpret_cast<grapher::ActorContext *>(&unk_20D6720);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: grapher::ActorStart::Event
// Binary VA: 0x13b1cf0
// ----------------------------------------------------------------------------
void grapher::ActorStart::Event(int pinIndex, grapher::ActorContext *ctx)
{
    this->FireEvent(pinIndex, ctx);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorStart::Init
// Binary VA: 0x13b1da0
// ----------------------------------------------------------------------------
void grapher::ActorStart::Init()
{
    this->SetArraySize(1, 1);
    this->SetDisplayName(ScopedCowString("Start").ptr());
    this->SetCategoryName(ScopedCowString("").ptr());
    this->AddPin(0, ScopedCowString("Out").ptr(), false, -1);

    ScopedCowString comment("");
    ScopedCowString varName("Script Name");
    ScopedCowString emptyVal("");

    grapher::Any defaultValue;
    auto *holder = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::HolderT<std::string>), kAnyHeaderPath, 104))))
        grapher::HolderT<std::string>();
    holder->From(emptyVal.slot);
    defaultValue.m_holder = holder;

    auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorStartSourcePath, 28))))
        grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_STRING, &defaultValue);
    this->AddProperty(0, ScopedCowString("Script Name").ptr(), defaultVar, true, false, comment.ptr(), PropertyHint_Read);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorStart::Loaded
// Binary VA: 0x13b2160
// ----------------------------------------------------------------------------
void grapher::ActorStart::Loaded()
{
    grapher::ActorVariable *scriptVar = this->GetVariable(0);
    GetDefaultActorContext()->LoadAVar(scriptVar);

    G4CowStringSlot resolvedName = { reinterpret_cast<char *>(&dword_213B814) };

    if (scriptVar->m_type == grapher::ActorVariable::VAR_IRANDOM) {
        G4CowStringSlot rangeStr = { reinterpret_cast<char *>(&dword_213B814) };
        if (scriptVar->m_value.m_holder != nullptr)
            scriptVar->m_value.m_holder->To(rangeStr);

        const int sepPos = static_cast<int>(sub_1938090(reinterpret_cast<int *>(&rangeStr), "..", 0, 2u));
        int pickedValue = 0;
        if (sepPos != -1) {
            G4CowStringSlot loStr = { nullptr };
            G4CowStringSlot hiStr = { nullptr };
            sub_193A6F0(reinterpret_cast<uint32_t *>(&loStr), reinterpret_cast<uint32_t *>(&rangeStr), 0u, static_cast<unsigned int>(sepPos));
            const uint32_t rangeLen = *reinterpret_cast<uint32_t *>(rangeStr.data - 12);
            if (static_cast<unsigned int>(sepPos + 2) > rangeLen)
                sub_1900210("basic_string::substr");
            sub_193A6F0(reinterpret_cast<uint32_t *>(&hiStr), reinterpret_cast<uint32_t *>(&rangeStr), static_cast<unsigned int>(sepPos + 2), 0xFFFFFFFFu);

            int minVal = std::atoi(loStr.data);
            int maxVal = std::atoi(hiStr.data);
            if (minVal > maxVal) {
                const int tmp = minVal;
                minVal = maxVal;
                maxVal = tmp;
            }
            pickedValue = static_cast<int>(lrand48() % (maxVal - minVal + 1) + minVal);
            g4_std::string::Destroy(&hiStr);
            g4_std::string::Destroy(&loStr);
        }

        grapher::Any intAny;
        auto *intHolder = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::HolderT<int>), kAnyHeaderPath, 102))))
            grapher::HolderT<int>();
        intHolder->From(pickedValue);
        intAny.m_holder = intHolder;
        intHolder->To(resolvedName);
        g4_std::string::Destroy(&rangeStr);
    } else if (!grapher::IsGrapherModeOn(5u) && scriptVar->m_type == grapher::ActorVariable::VAR_CONSTANT) {
        G4CowStringSlot constStr = { reinterpret_cast<char *>(&dword_213B814) };
        if (scriptVar->m_value.m_holder != nullptr) {
            grapher::Any cloned(scriptVar->m_value);
            if (cloned.m_holder != nullptr)
                cloned.m_holder->To(constStr);
        }
        grapher::Any strAny;
        auto *strHolder = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::HolderT<std::string>), kAnyHeaderPath, 104))))
            grapher::HolderT<std::string>();
        strHolder->From(constStr);
        strAny.m_holder = strHolder;
        strHolder->To(resolvedName);
        g4_std::string::Destroy(&constStr);
    } else {
        if (scriptVar->m_value.m_holder != nullptr) {
            grapher::Any cloned(scriptVar->m_value);
            if (cloned.m_holder != nullptr)
                cloned.m_holder->To(resolvedName);
        }
    }

    ScopedCowString eventName(resolvedName.data);
    grapher::ActorManager::GetInstance()->RegisterActorForManualEvent(&eventName.slot.data, this, 0);
    g4_std::string::Destroy(&resolvedName);
}
