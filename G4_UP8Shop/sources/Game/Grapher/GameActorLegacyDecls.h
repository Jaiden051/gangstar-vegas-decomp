#pragma once
// Wave 24C evicted 207 Game/Lib Actor* decls (non-PCH).
#include "GrapherLegacyDecls.h"
#include "Game/Grapher/ActorGameBase.h"
#include "Game/Grapher/GameCharacterCombatActors.h"
#include "Game/Grapher/GameVehicleAndNavActors.h"
#include "Game/Grapher/GameConditionAndEventActors.h"
#include "Game/Grapher/GameHudMenuMissionActors.h"
#include "Game/Grapher/GameObjectAndPlayerActors.h"
#include "Game/Grapher/GameCineAudioWorldActors.h"
namespace ActorAddFloat {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorAddFloat
namespace ActorAddInt {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorAddInt
namespace ActorCancel {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorCancel
namespace ActorCompareBool {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorCompareBool
namespace ActorCompareFloat {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorCompareFloat
namespace ActorCompareInt {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorCompareInt
namespace ActorConvertorDoubleInt {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorConvertorDoubleInt
namespace ActorConvertorFloatDouble {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorConvertorFloatDouble
namespace ActorConvertorFloatInt {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorConvertorFloatInt
namespace ActorConvertorIntFloat {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorConvertorIntFloat
namespace ActorDelay {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorDelay
namespace ActorDivideFloat {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorDivideFloat
namespace ActorDivideInt {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorDivideInt
namespace ActorEnd {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorEnd
namespace ActorIncrement {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorIncrement
namespace ActorMultiplyFloat {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorMultiplyFloat
namespace ActorMultiplyInt {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorMultiplyInt
namespace ActorPrint {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorPrint
namespace ActorRandomNumber {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorRandomNumber
namespace ActorSequenceIn {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorSequenceIn
namespace ActorSequenceOut {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorSequenceOut
namespace ActorSetterBool {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorSetterBool
namespace ActorSetterCst {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorSetterCst
namespace ActorSetterFloat {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorSetterFloat
namespace ActorSetterInt {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorSetterInt
namespace ActorStart {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorStart
namespace ActorSubstractFloat {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorSubstractFloat
namespace ActorSubstractInt {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorSubstractInt
namespace ActorSwitchRandom {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorSwitchRandom
namespace ActorSwitchSwitch {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorSwitchSwitch
namespace ActorTrigger {
  struct Self { uint8_t opaque[256]; };
} // namespace ActorTrigger
namespace g4_std {
  namespace list_ActorGameCharacterState_fcbfea {
    struct Self { uint8_t opaque[256]; };
  } // namespace list_ActorGameCharacterState_fcbfea
} // namespace g4_std
namespace ActorAddFloat {
} // namespace ActorAddFloat
namespace ActorAddInt {
} // namespace ActorAddInt
namespace ActorCancel {
} // namespace ActorCancel
namespace ActorCompareBool {
} // namespace ActorCompareBool
namespace ActorCompareFloat {
} // namespace ActorCompareFloat
namespace ActorCompareInt {
} // namespace ActorCompareInt
namespace ActorConvertorDoubleInt {
} // namespace ActorConvertorDoubleInt
namespace ActorConvertorFloatDouble {
} // namespace ActorConvertorFloatDouble
namespace ActorConvertorFloatInt {
} // namespace ActorConvertorFloatInt
namespace ActorConvertorIntFloat {
} // namespace ActorConvertorIntFloat
namespace ActorDelay {
} // namespace ActorDelay
namespace ActorDivideFloat {
} // namespace ActorDivideFloat
namespace ActorDivideInt {
} // namespace ActorDivideInt
namespace ActorEnd {
} // namespace ActorEnd
namespace ActorIncrement {
  grapher::ActorIncrement::Self * CreateInstance_eabc3d50(unsigned int a1, int a2, int a3);
} // namespace ActorIncrement
namespace ActorMultiplyFloat {
  grapher::ActorMultiplyFloat::Self * CreateInstance_eabc36c0(unsigned int a1, int a2, int a3);
} // namespace ActorMultiplyFloat
namespace ActorMultiplyInt {
  grapher::ActorMultiplyInt::Self * CreateInstance_eabc35d0(unsigned int a1, int a2, int a3);
} // namespace ActorMultiplyInt
namespace ActorPrint {
  grapher::ActorPrint::Self * CreateInstance_eabc3e40(unsigned int a1, int a2, int a3);
} // namespace ActorPrint
namespace ActorRandomNumber {
  grapher::ActorRandomNumber::Self * CreateInstance_eabc3f30(unsigned int a1, int a2, int a3);
} // namespace ActorRandomNumber
namespace ActorSequenceIn {
  grapher::ActorSequenceIn::Self * CreateInstance_eabc4020(unsigned int a1, int a2, int a3);
} // namespace ActorSequenceIn
namespace ActorSequenceOut {
  grapher::ActorSequenceOut::Self * CreateInstance_eabc4110(unsigned int a1, int a2, int a3);
} // namespace ActorSequenceOut
namespace ActorSetterBool {
  grapher::ActorSetterBool::Self * CreateInstance_eabc44d0(unsigned int a1, int a2, int a3);
} // namespace ActorSetterBool
namespace ActorSetterCst {
  grapher::ActorSetterCst::Self * CreateInstance_eabc42f0(unsigned int a1, int a2, int a3);
} // namespace ActorSetterCst
namespace ActorSetterFloat {
  grapher::ActorSetterFloat::Self * CreateInstance_eabc43e0(unsigned int a1, int a2, int a3);
} // namespace ActorSetterFloat
namespace ActorSetterInt {
  grapher::ActorSetterInt::Self * CreateInstance_eabc4200(unsigned int a1, int a2, int a3);
} // namespace ActorSetterInt
namespace ActorStart {
  grapher::ActorStart::Self * CreateInstance_eabc45c0(unsigned int a1, int a2, int a3);
} // namespace ActorStart
namespace ActorSubstractFloat {
  grapher::ActorSubstractFloat::Self * CreateInstance_eabc3a80(unsigned int a1, int a2, int a3);
} // namespace ActorSubstractFloat
namespace ActorSubstractInt {
  grapher::ActorSubstractInt::Self * CreateInstance_eabc3990(unsigned int a1, int a2, int a3);
} // namespace ActorSubstractInt
namespace ActorSwitchRandom {
  grapher::ActorSwitchRandom::Self * CreateInstance_eabc47a0(unsigned int a1, int a2, int a3);
} // namespace ActorSwitchRandom
namespace ActorSwitchSwitch {
  grapher::ActorSwitchSwitch::Self * CreateInstance_eabc46b0(unsigned int a1, int a2, int a3);
} // namespace ActorSwitchSwitch
namespace ActorTrigger {
  grapher::ActorTrigger::Self * CreateInstance_eabc4890(unsigned int a1, int a2, int a3);
} // namespace ActorTrigger
namespace g4_std {
  namespace list_ActorGameCharacterState_fcbfea {
    void Destroy(std::list<ActorGameCharacterState::CharacterState, GameAllocator<ActorGameCharacterState::CharacterState>> *self);
  } // namespace list_ActorGameCharacterState_fcbfea
} // namespace g4_std
namespace ActorAddFloat {
  grapher::ActorAddFloat::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorAddFloat
namespace ActorAddInt {
  grapher::ActorAddInt::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorAddInt
namespace ActorCancel {
  grapher::ActorCancel::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorCancel
namespace ActorCompareBool {
  grapher::ActorCompareBool::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorCompareBool
namespace ActorCompareFloat {
  grapher::ActorCompareFloat::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorCompareFloat
namespace ActorCompareInt {
  grapher::ActorCompareInt::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorCompareInt
namespace ActorConvertorDoubleInt {
  grapher::ActorConvertorDoubleInt::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorConvertorDoubleInt
namespace ActorConvertorFloatDouble {
  grapher::ActorConvertorFloatDouble::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorConvertorFloatDouble
namespace ActorConvertorFloatInt {
  grapher::ActorConvertorFloatInt::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorConvertorFloatInt
namespace ActorConvertorIntFloat {
  grapher::ActorConvertorIntFloat::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorConvertorIntFloat
namespace ActorDelay {
  grapher::ActorDelay::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorDelay
namespace ActorDivideFloat {
  grapher::ActorDivideFloat::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorDivideFloat
namespace ActorDivideInt {
  grapher::ActorDivideInt::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorDivideInt
namespace ActorEnd {
  grapher::ActorEnd::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorEnd
namespace ActorIncrement {
  grapher::ActorIncrement::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorIncrement
namespace ActorMultiplyFloat {
  grapher::ActorMultiplyFloat::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorMultiplyFloat
namespace ActorMultiplyInt {
  grapher::ActorMultiplyInt::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorMultiplyInt
namespace ActorPrint {
  grapher::ActorPrint::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorPrint
namespace ActorRandomNumber {
  grapher::ActorRandomNumber::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorRandomNumber
namespace ActorSequenceIn {
  grapher::ActorSequenceIn::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorSequenceIn
namespace ActorSequenceOut {
  grapher::ActorSequenceOut::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorSequenceOut
namespace ActorSetterBool {
  grapher::ActorSetterBool::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorSetterBool
namespace ActorSetterCst {
  grapher::ActorSetterCst::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorSetterCst
namespace ActorSetterFloat {
  grapher::ActorSetterFloat::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorSetterFloat
namespace ActorSetterInt {
  grapher::ActorSetterInt::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorSetterInt
namespace ActorStart {
  grapher::ActorStart::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorStart
namespace ActorSubstractFloat {
  grapher::ActorSubstractFloat::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorSubstractFloat
namespace ActorSubstractInt {
  grapher::ActorSubstractInt::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorSubstractInt
namespace ActorSwitchRandom {
  grapher::ActorSwitchRandom::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorSwitchRandom
namespace ActorSwitchSwitch {
  grapher::ActorSwitchSwitch::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorSwitchSwitch
namespace ActorTrigger {
  grapher::ActorTrigger::Self * CreateInstance(unsigned int a1, int a2, int a3);
} // namespace ActorTrigger
namespace ActorAddFloat {
  grapher::ActorAddFloat::Self * CreateInstance_eabc3c60(unsigned int a1, int a2, int a3);
}
namespace ActorAddInt {
  grapher::ActorAddInt::Self * CreateInstance_eabc3b70(unsigned int a1, int a2, int a3);
}
namespace ActorCancel {
  grapher::ActorCancel::Self * CreateInstance_eabc2c70(unsigned int a1, int a2, int a3);
}
namespace ActorCompareBool {
  grapher::ActorCompareBool::Self * CreateInstance_eabc2f40(unsigned int a1, int a2, int a3);
}
namespace ActorCompareFloat {
  grapher::ActorCompareFloat::Self * CreateInstance_eabc2e50(unsigned int a1, int a2, int a3);
}
namespace ActorCompareInt {
  grapher::ActorCompareInt::Self * CreateInstance_eabc2d60(unsigned int a1, int a2, int a3);
}
namespace ActorConvertorDoubleInt {
  grapher::ActorConvertorDoubleInt::Self * CreateInstance_eabc3300(unsigned int a1, int a2, int a3);
}
namespace ActorConvertorFloatDouble {
  grapher::ActorConvertorFloatDouble::Self * CreateInstance_eabc3120(unsigned int a1, int a2, int a3);
}
namespace ActorConvertorFloatInt {
  grapher::ActorConvertorFloatInt::Self * CreateInstance_eabc3210(unsigned int a1, int a2, int a3);
}
namespace ActorConvertorIntFloat {
  grapher::ActorConvertorIntFloat::Self * CreateInstance_eabc3030(unsigned int a1, int a2, int a3);
}
namespace ActorDelay {
  grapher::ActorDelay::Self * CreateInstance_eabc33f0(unsigned int a1, int a2, int a3);
}
namespace ActorDivideFloat {
  grapher::ActorDivideFloat::Self * CreateInstance_eabc38a0(unsigned int a1, int a2, int a3);
}
namespace ActorDivideInt {
  grapher::ActorDivideInt::Self * CreateInstance_eabc37b0(unsigned int a1, int a2, int a3);
}
namespace ActorEnd {
  grapher::ActorEnd::Self * CreateInstance_eabc34e0(unsigned int a1, int a2, int a3);
}
namespace ActorTrigger {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, unsigned int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline grapher::ActorTrigger::Self * CreateInstance(A1 a1, A2 a2, A3 a3) { return ActorTrigger::CreateInstance(g4_arg_cast<unsigned int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
}
namespace ActorSwitchRandom {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, unsigned int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline grapher::ActorSwitchRandom::Self * CreateInstance(A1 a1, A2 a2, A3 a3) { return ActorSwitchRandom::CreateInstance(g4_arg_cast<unsigned int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
}
