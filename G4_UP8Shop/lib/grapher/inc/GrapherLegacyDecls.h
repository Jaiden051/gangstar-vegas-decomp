#pragma once
// Wave 24B evicted Grapher Core & Operator decls (non-PCH).
namespace grapher { namespace ActorContext { struct ICVar; } }
namespace grapher {
  namespace ActorAdd {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorAdd
  namespace ActorAddFloat {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorAddFloat
  namespace ActorAddInt {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorAddInt
  namespace ActorBase {
    struct Self { uint8_t opaque[256]; };
    namespace DebugInfos {
      struct Self { uint8_t opaque[256]; };
    } // namespace DebugInfos
  } // namespace ActorBase
  namespace ActorCancel {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorCancel
  namespace ActorCompare {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorCompare
  namespace ActorCompareBool {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorCompareBool
  namespace ActorCompareFloat {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorCompareFloat
  namespace ActorCompareInt {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorCompareInt
  namespace ActorContext {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorContext
  namespace ActorConvertor {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorConvertor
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
  namespace ActorDivide {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorDivide
  namespace ActorDivideFloat {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorDivideFloat
  namespace ActorDivideInt {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorDivideInt
  namespace ActorEnd {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorEnd
  namespace ActorFile {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorFile
  namespace ActorIncrement {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorIncrement
  namespace ActorInputEvent {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorInputEvent
  namespace ActorManager {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorManager
  namespace ActorMultiply {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorMultiply
  namespace ActorMultiplyFloat {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorMultiplyFloat
  namespace ActorMultiplyInt {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorMultiplyInt
  namespace ActorPrint {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorPrint
  namespace ActorProperty {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorProperty
  namespace ActorRandomNumber {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorRandomNumber
  namespace ActorSequence {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorSequence
  namespace ActorSequenceIn {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorSequenceIn
  namespace ActorSequenceOut {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorSequenceOut
  namespace ActorSetter {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorSetter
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
  namespace ActorSubstract {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorSubstract
  namespace ActorSubstractFloat {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorSubstractFloat
  namespace ActorSubstractInt {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorSubstractInt
  namespace ActorSwitch {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorSwitch
  namespace ActorSwitchRandom {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorSwitchRandom
  namespace ActorSwitchSwitch {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorSwitchSwitch
  namespace ActorTrigger {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorTrigger
  namespace ActorVariable {
    struct Self { uint8_t opaque[256]; };
  } // namespace ActorVariable
  namespace DebugConstants {
    struct Self { uint8_t opaque[256]; };
  } // namespace DebugConstants
  namespace FileMonitor {
    struct Self { uint8_t opaque[256]; };
  } // namespace FileMonitor
  namespace GraphDebugController {
    struct Self { uint8_t opaque[256]; };
  } // namespace GraphDebugController
  namespace PinInfo {
    struct Self { uint8_t opaque[256]; };
  } // namespace PinInfo
} // namespace grapher
namespace g4_std {
  namespace map_grapher_ActorContext_con_06ea92 {
    void Destroy(std::map<grapher::ActorContext::Self const*,LevelObject *> *self);
  } // namespace map_grapher_ActorContext_con_06ea92
} // namespace g4_std
namespace g4_std {
  namespace map_void_grapher_ActorContex_7fce1e {
    uint32_t * opIndex(std::map<void *,grapher::ActorContext::ICVar *> *self, void *const *a2);
    std::map<void *,grapher::ActorContext::ICVar *> * find(std::map<void *,grapher::ActorContext::ICVar *> *self, void *const *a2, unsigned int *a3);
  } // namespace map_void_grapher_ActorContex_7fce1e
} // namespace g4_std
namespace grapher {
  namespace ActorAdd {
    void Destroy(grapher::ActorAdd::Self *self);
    void Destroy_ea13ae7f0(grapher::ActorAdd::Self *self);
  } // namespace ActorAdd
  namespace ActorAddFloat {
    void Destroy(grapher::ActorAddFloat::Self *self);
    void Destroy_ea13a75c0(grapher::ActorAddFloat::Self *self);
    int Init(grapher::ActorAddFloat::Self *self);
    int Event(grapher::ActorAddFloat::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorAddFloat
  namespace ActorAddInt {
    void Destroy(grapher::ActorAddInt::Self *self);
    void Destroy_ea13a7630(grapher::ActorAddInt::Self *self);
    int Init(grapher::ActorAddInt::Self *self);
    void Event(grapher::ActorAddInt::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorAddInt
  namespace ActorBase {
    namespace DebugInfos {
      grapher::ActorBase::DebugInfos::Self * opAssign(grapher::ActorBase::DebugInfos::Self *self, const grapher::ActorBase::DebugInfos::Self *a2);
    } // namespace DebugInfos
    int Cancel(grapher::ActorBase::Self *self, grapher::ActorContext::Self *a2);
    int Update(grapher::ActorBase::Self *self, int a2, grapher::ActorContext::Self *a3);
    int SetNewFileId(grapher::ActorBase::Self *self);
    grapher::ActorBase::Self * Construct(grapher::ActorBase::Self *self);
    grapher::ActorProperty::Self ** Release(grapher::ActorBase::Self *self);
    int SetPinInLogType(grapher::ActorBase::Self *self, int a2);
    int SetPinOutLogType(grapher::ActorBase::Self *self, int a2);
    int GetName(grapher::ActorBase::Self *self);
    int GetTemplateName(grapher::ActorBase::Self *self);
    int SetTemplateName(int a1, int a2);
    template <typename A1, typename A2> inline int SetTemplateName(A1 a1, A2 a2) { return SetTemplateName((int)(uintptr_t)a1, (int)(uintptr_t)a2); }
    int SetDisplayName(int a1, int a2);
    template <typename A1, typename A2> inline int SetDisplayName(A1 a1, A2 a2) { return SetDisplayName((int)(uintptr_t)a1, (int)(uintptr_t)a2); }
    void SetCategoryName(int a1, int a2);
    template <typename A1, typename A2> inline void SetCategoryName(A1 a1, A2 a2) { SetCategoryName((int)(uintptr_t)a1, (int)(uintptr_t)a2); }
    grapher::ActorBase::Self * Construct(grapher::ActorBase::Self *self, unsigned int a2);
    uint32_t * GetActorInputEventList(grapher::ActorBase::Self *self, int a2);
    int GetPinIndex(int a1, void **a2, char a3);
    int FindPinInfo(grapher::ActorBase::Self *self, int a2, bool a3);
    int GetPropertyIndex(int a1, void **a2);
    int GetNumProperties(grapher::ActorBase::Self *self);
    int GetProperty(grapher::ActorBase::Self *self, int a2);
    grapher::ActorProperty::Self * AddVariable(grapher::ActorBase::Self *self, int a2, grapher::ActorVariable::Self *a3);
    int GetVariable(grapher::ActorBase::Self *self, int a2);
    void ParseAttributes(grapher::ActorBase::Self *a1, int a2);
    template <typename A1, typename A2> inline void ParseAttributes(A1 a1, A2 a2) { ParseAttributes((grapher::ActorBase::Self *)(uintptr_t)a1, (int)(uintptr_t)a2); }
    grapher::ActorBase::Self * GetVariables(grapher::ActorBase::Self *self, grapher::ActorBase::Self *a2, int a3);
    void GetVariables(grapher::ActorBase::Self *a1, int a2, int a3);
    grapher::ActorBase::Self * GetPropertyName(grapher::ActorBase::Self *self, int a2, int a3);
    grapher::ActorBase::Self * GenerateXMLTemplate(grapher::ActorBase::Self *self, uint32_t *a2);
    int SerializeConnections(uint32_t *a1, int a2);
    void ClearBreakpoints(grapher::ActorBase::Self *self);
    int HasBreakpoint(grapher::ActorBase::Self *self);
    int HasBreakpoint(grapher::ActorBase::Self *self, int a2);
    void InitProperties(grapher::ActorBase::Self *self);
    void UpdateDisplay();
    int SetGraphName(int a1, int a2);
    int * GetGraphName(grapher::ActorBase::Self *self);
    int GetDebugName(grapher::ActorBase::Self *self);
    int VerifyPin(grapher::ActorBase::Self *self, const grapher::PinInfo::Self *a2);
    int VerifyPins(grapher::ActorBase::Self *a1, int a2);
    int * Verify(grapher::ActorBase::Self *self);
    grapher::ActorBase::Self * DBG_IncrementPinConnectionCount(grapher::ActorBase::Self *self, int a2, bool a3);
    grapher::ActorBase::Self * GetRawValue(grapher::ActorBase::Self *self, grapher::ActorBase::Self *a2, grapher::ActorContext::Self *a3, grapher::ActorContext::Self *a4);
    unsigned int DBG_Print(grapher::ActorBase::Self *a1, uint32_t *a2);
    int * OnEvent(grapher::ActorBase::Self *self, int a2);
    grapher::ActorBase::Self ** FireEvent(grapher::ActorBase::Self *self, grapher::ActorBase::Self **a2, grapher::ActorContext::Self *a3);
    grapher::ActorBase::Self ** FireEvent_ea13b95b0(grapher::ActorBase::Self *self, grapher::ActorBase::Self **a2, grapher::ActorContext::Self *a3);
    uint32_t * FlushStringTables(grapher::ActorBase::Self *self);
    void Destroy(grapher::ActorBase::Self *self);
    void Destroy_ea13b9a80(grapher::ActorBase::Self *self);
    grapher::ActorBase::Self * AddOutputPinConnection(grapher::ActorBase::Self *self, int a2, grapher::ActorBase::Self *a3, int a4);
    grapher::ActorBase::Self * opAssign(grapher::ActorBase::Self *self, const grapher::ActorBase::Self *a2);
    unsigned int SetArraySize(grapher::ActorBase::Self *self, int a2, unsigned int a3);
    unsigned int UnSerializeConnections(void **a1, int a2, grapher::ActorFile::Self *a3);
    int HasBreakpoint_ea13ba1f0(grapher::ActorBase::Self *a1, int a2);
    int SwapBreakpoint(int a1, int a2);
    int AddPin(int a1, int a2, int a3, char a4, int a5);
    template <typename A1, typename A2, typename A3, typename A5> inline int AddPin(A1 a1, A2 a2, A3 a3, char a4, A5 a5) { return AddPin((int)(uintptr_t)a1, (int)(uintptr_t)a2, (int)(uintptr_t)a3, a4, (int)(uintptr_t)a5); }
    void AddProperty(int a1, int a2, void **a3, grapher::ActorVariable::Self *a4, char a5, char a6, int a7, int a8);
    long double GetFromVar_double_id_76447b(grapher::ActorBase::Self *self, grapher::ActorVariable::Self *a2, const grapher::ActorContext::Self *a3);
  } // namespace ActorBase
  namespace ActorCancel {
    void Destroy(grapher::ActorCancel::Self *self);
    void Destroy_ea139f900(grapher::ActorCancel::Self *self);
    int Init(grapher::ActorCancel::Self *self);
    int Event(grapher::ActorCancel::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorCancel
  namespace ActorCompare {
    void Destroy(grapher::ActorCompare::Self *self);
    void Destroy_ea13a1970(grapher::ActorCompare::Self *self);
  } // namespace ActorCompare
  namespace ActorCompareBool {
    void Destroy(grapher::ActorCompareBool::Self *self);
    void Destroy_ea139feb0(grapher::ActorCompareBool::Self *self);
    int Init(grapher::ActorCompareBool::Self *self);
    void Event(grapher::ActorCompareBool::Self *self, int a5, grapher::ActorContext::Self *a6);
  } // namespace ActorCompareBool
  namespace ActorCompareFloat {
    void Destroy(grapher::ActorCompareFloat::Self *self);
    void Destroy_ea139ff20(grapher::ActorCompareFloat::Self *self);
    int Init(grapher::ActorCompareFloat::Self *self);
    void Event(grapher::ActorCompareFloat::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorCompareFloat
  namespace ActorCompareInt {
    void Destroy(grapher::ActorCompareInt::Self *self);
    void Destroy_ea139ff90(grapher::ActorCompareInt::Self *self);
    int Init(grapher::ActorCompareInt::Self *self);
    int Event(grapher::ActorContext::Self *a1, grapher::ActorCompareInt::Self *self, int a3, grapher::ActorContext::Self *a4);
  } // namespace ActorCompareInt
  namespace ActorContext {
    struct ICVar;
    grapher::ActorContext::Self * Construct(grapher::ActorContext::Self *self, char *s);
    int GetAValue(grapher::ActorContext::Self *self, grapher::ActorVariable::Self *a2);
    void ResetAValue(grapher::ActorContext::Self *self, grapher::ActorVariable::Self *a2);
    grapher::ActorVariable::Self * SetAValue(grapher::ActorContext::Self *self, grapher::ActorVariable::Self *a2, grapher::ActorVariable::Self *a3);
    int RegisterAVar(grapher::ActorContext::Self *self);
    int LoadAVar(grapher::ActorContext::Self *self, grapher::ActorVariable::Self *a2);
    int SaveAVar(grapher::ActorContext::Self *self, grapher::ActorVariable::Self *a2);
    void DelAValue(grapher::ActorContext::Self *self, grapher::ActorVariable::Self *a2);
    void UnRegisterAVar(grapher::ActorContext::Self *self);
    void DelCValue(grapher::ActorContext::Self *self, void *a2);
    void Reset(grapher::ActorContext::Self *self);
    void Release(grapher::ActorContext::Self *self);
    void Destroy(grapher::ActorContext::Self *self);
    void Destroy_ea13c11e0(grapher::ActorContext::Self *self);
  } // namespace ActorContext
  namespace ActorConvertor {
    void Destroy(grapher::ActorConvertor::Self *self);
    void Destroy_ea13a3c60(grapher::ActorConvertor::Self *self);
  } // namespace ActorConvertor
  namespace ActorConvertorDoubleInt {
    void Destroy(grapher::ActorConvertorDoubleInt::Self *self);
    void Destroy_ea13a19f0(grapher::ActorConvertorDoubleInt::Self *self);
    int Init(grapher::ActorConvertorDoubleInt::Self *self);
    void Event(grapher::ActorConvertorDoubleInt::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorConvertorDoubleInt
  namespace ActorConvertorFloatDouble {
    void Destroy(grapher::ActorConvertorFloatDouble::Self *self);
    void Destroy_ea13a1ad0(grapher::ActorConvertorFloatDouble::Self *self);
    int Init(grapher::ActorConvertorFloatDouble::Self *self);
    void Event(grapher::ActorConvertorFloatDouble::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorConvertorFloatDouble
  namespace ActorConvertorFloatInt {
    void Destroy(grapher::ActorConvertorFloatInt::Self *self);
    void Destroy_ea13a1a60(grapher::ActorConvertorFloatInt::Self *self);
    int Init(grapher::ActorConvertorFloatInt::Self *self);
    void Event(grapher::ActorConvertorFloatInt::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorConvertorFloatInt
  namespace ActorConvertorIntFloat {
    void Destroy(grapher::ActorConvertorIntFloat::Self *self);
    void Destroy_ea13a1b40(grapher::ActorConvertorIntFloat::Self *self);
    int Init(grapher::ActorConvertorIntFloat::Self *self);
    int Event(grapher::ActorConvertorIntFloat::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorConvertorIntFloat
  namespace ActorDelay {
    void Destroy(grapher::ActorDelay::Self *self);
    void Destroy_ea13a4370(grapher::ActorDelay::Self *self);
    int Init(grapher::ActorDelay::Self *self);
    int * Update(grapher::ActorDelay::Self *self, int a2, grapher::ActorContext::Self *a3);
    grapher::ActorDelay::Self * Construct(grapher::ActorDelay::Self *self, unsigned int a2);
    int * Event(grapher::ActorDelay::Self *self, int *a2, grapher::ActorContext::Self *a3);
  } // namespace ActorDelay
  namespace ActorDivide {
    void Destroy(grapher::ActorDivide::Self *self);
    void Destroy_ea13ae750(grapher::ActorDivide::Self *self);
  } // namespace ActorDivide
  namespace ActorDivideFloat {
    void Destroy(grapher::ActorDivideFloat::Self *self);
    void Destroy_ea13a7400(grapher::ActorDivideFloat::Self *self);
    int Init(grapher::ActorDivideFloat::Self *self);
    int Event(grapher::ActorDivideFloat::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorDivideFloat
  namespace ActorDivideInt {
    void Destroy(grapher::ActorDivideInt::Self *self);
    void Destroy_ea13a7470(grapher::ActorDivideInt::Self *self);
    int Init(grapher::ActorDivideInt::Self *self);
    void Event(grapher::ActorDivideInt::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorDivideInt
  namespace ActorEnd {
    void Destroy(grapher::ActorEnd::Self *self);
    void Destroy_ea13a6c60(grapher::ActorEnd::Self *self);
    int Init(grapher::ActorEnd::Self *self);
    char * Event(grapher::ActorEnd::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorEnd
  namespace ActorFile {
    int Construct(uint32_t *a1, int a2, int a3, int a4);
    grapher::ActorBase::Self * FindActor(int a1, const void **a2);
    uint32_t * FindVariable(grapher::ActorFile::Self *self, int a2);
    grapher::ActorVariable::Self * FindVariable(int a1, const void **a2, uint8_t *a3);
    grapher::ActorBase::Self * ConnectActorToActor(int a1, const void **a2, void **a3, const void **a4, void **a5);
    grapher::ActorVariable::Self * ConnectActorToVariable(int a1, const void **a2, void **a3, const void **a4);
    int HasStartScript(grapher::ActorFile::Self *self, unsigned int a2);
    int Unload(grapher::ActorFile::Self *self, grapher::ActorContext::Self *a2);
    int GetActor(grapher::ActorFile::Self *self, int a2);
    void RemoveActorVariable(grapher::ActorFile::Self *self, unsigned int a2);
    int Save(uint32_t *a1, const char **a2);
    int Load(grapher::ActorFile::Self *self, bool a2);
    int Reload(grapher::ActorFile::Self *self);
    void SetAutoReload();
  } // namespace ActorFile
  namespace ActorIncrement {
    void Destroy(grapher::ActorIncrement::Self *self);
    void Destroy_ea13a72b0(grapher::ActorIncrement::Self *self);
    int Init(grapher::ActorIncrement::Self *self);
    grapher::ActorContext::Self * Event(grapher::ActorIncrement::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorIncrement
  namespace ActorInputEvent {
    int Event(grapher::ActorInputEvent::Self *self, grapher::ActorContext::Self *a2);
  } // namespace ActorInputEvent
  namespace ActorManager {
    grapher::ActorManager::Self * Construct(grapher::ActorManager::Self *self);
    int * FlushStringTables(grapher::ActorManager::Self *self);
    void AddIntoUpdateList(grapher::ActorManager::Self *self, grapher::ActorBase::Self *a2, grapher::ActorContext::Self *a3);
    void RemoveFromUpdateList(grapher::ActorManager::Self *self, grapher::ActorBase::Self *a2, grapher::ActorContext::Self *a3);
    void RemoveFromUpdateList(grapher::ActorManager::Self *self, grapher::ActorContext::Self *a2);
    int GetActorFile(int a1, int a2);
    int GetActorFileFromUniqueId(grapher::ActorManager::Self *self, int a2);
    int AddActorVariable(grapher::ActorManager::Self *self, grapher::ActorVariable::Self *a2);
    uint32_t * GetVariable(grapher::ActorManager::Self *self, unsigned int a2);
    void DeleteActorVariable(grapher::ActorManager::Self *self, unsigned int a2);
    char * RegisterActorForManualEvent(uint32_t *a1, char **a2, char *a3, int a4);
    bool IsActorRegisteredForManualEvent(int a1, char **a2, int a3, int a4);
    void Cancel(grapher::ActorManager::Self *self, grapher::ActorBase::Self *a2, grapher::ActorContext::Self *a3, bool a4, int a5);
    grapher::ActorFile::Self * AddFile(grapher::ActorFile::Self ***self, char *a2);
  } // namespace ActorManager
  namespace ActorMultiply {
    void Destroy(grapher::ActorMultiply::Self *self);
    void Destroy_ea13ae700(grapher::ActorMultiply::Self *self);
  } // namespace ActorMultiply
  namespace ActorMultiplyFloat {
    void Destroy(grapher::ActorMultiplyFloat::Self *self);
    void Destroy_ea13a7320(grapher::ActorMultiplyFloat::Self *self);
    int Init(grapher::ActorMultiplyFloat::Self *self);
    int Event(grapher::ActorMultiplyFloat::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorMultiplyFloat
  namespace ActorMultiplyInt {
    void Destroy(grapher::ActorMultiplyInt::Self *self);
    void Destroy_ea13a7390(grapher::ActorMultiplyInt::Self *self);
    int Init(grapher::ActorMultiplyInt::Self *self);
    int Event(grapher::ActorMultiplyInt::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorMultiplyInt
  namespace ActorPrint {
    void Destroy(grapher::ActorPrint::Self *self);
    void Destroy_ea13ae870(grapher::ActorPrint::Self *self);
    int Event(grapher::ActorPrint::Self *self, int a2, grapher::ActorContext::Self *a3);
    int Init(grapher::ActorPrint::Self *self);
  } // namespace ActorPrint
  namespace ActorProperty {
    uint8_t * Construct(int a1, char a2, char a3, int a4, int a5);
    grapher::ActorProperty::Self * opAssign(grapher::ActorProperty::Self *self, const grapher::ActorProperty::Self *a2);
    grapher::ActorProperty::Self * Construct(grapher::ActorProperty::Self *self, const grapher::ActorProperty::Self *a2);
    uint8_t * Set(int a1, char a2, char a3, int a4, int a5);
    void DeleteDefaultVariable(grapher::ActorProperty::Self *self);
    void Destroy(void **self);
    char * AddVariable(const void **self, grapher::ActorVariable::Self *a2);
    int Serialize(int a1, int a2);
    grapher::ActorVariable::Self * UnSerialize(const void **a1, int a2, grapher::ActorFile::Self *a3);
    int SetActorName(int a1, int a2);
  } // namespace ActorProperty
  namespace ActorRandomNumber {
    void Destroy(grapher::ActorRandomNumber::Self *self);
    void Destroy_ea13aeda0(grapher::ActorRandomNumber::Self *self);
    int Init(grapher::ActorRandomNumber::Self *self);
    int Event(grapher::ActorRandomNumber::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorRandomNumber
  namespace ActorSequence {
    int Event(grapher::ActorSequence::Self *self, int a2, grapher::ActorContext::Self *a3);
    int Init(grapher::ActorSequence::Self *self);
    void Destroy(grapher::ActorSequence::Self *self);
    void Destroy_ea13afca0(grapher::ActorSequence::Self *self);
  } // namespace ActorSequence
  namespace ActorSequenceIn {
    void Destroy(grapher::ActorSequenceIn::Self *self);
    void Destroy_ea13af800(grapher::ActorSequenceIn::Self *self);
    int Init(grapher::ActorSequenceIn::Self *self);
    int Event(grapher::ActorSequenceIn::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorSequenceIn
  namespace ActorSequenceOut {
    void Destroy(grapher::ActorSequenceOut::Self *self);
    void Destroy_ea13af790(grapher::ActorSequenceOut::Self *self);
    int Init(grapher::ActorSequenceOut::Self *self);
    int Event(grapher::ActorSequenceOut::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorSequenceOut
  namespace ActorSetter {
    void Destroy(grapher::ActorSetter::Self *self);
    void Destroy_ea13b1ca0(grapher::ActorSetter::Self *self);
  } // namespace ActorSetter
  namespace ActorSetterBool {
    void Destroy(grapher::ActorSetterBool::Self *self);
    void Destroy_ea13afd90(grapher::ActorSetterBool::Self *self);
    int Init(grapher::ActorSetterBool::Self *self);
    void Event(grapher::ActorSetterBool::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorSetterBool
  namespace ActorSetterCst {
    void Destroy(grapher::ActorSetterCst::Self *self);
    void Destroy_ea13afd20(grapher::ActorSetterCst::Self *self);
    int Event(grapher::ActorSetterCst::Self *self, int a2, grapher::ActorContext::Self *a3);
    int Init(grapher::ActorSetterCst::Self *self);
  } // namespace ActorSetterCst
  namespace ActorSetterFloat {
    void Destroy(grapher::ActorSetterFloat::Self *self);
    void Destroy_ea13afe00(grapher::ActorSetterFloat::Self *self);
    int Init(grapher::ActorSetterFloat::Self *self);
    void Event(grapher::ActorSetterFloat::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorSetterFloat
  namespace ActorSetterInt {
    void Destroy(grapher::ActorSetterInt::Self *self);
    void Destroy_ea13afe70(grapher::ActorSetterInt::Self *self);
    int Init(grapher::ActorSetterInt::Self *self);
    void Event(grapher::ActorSetterInt::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorSetterInt
  namespace ActorStart {
    int Event(grapher::ActorStart::Self *self, int a2, grapher::ActorContext::Self *a3);
    void Destroy(grapher::ActorStart::Self *self);
    void Destroy_ea13b1d60(grapher::ActorStart::Self *self);
    int Init(grapher::ActorStart::Self *self);
    int Loaded(grapher::ActorStart::Self *self);
    int IsStart();
  } // namespace ActorStart
  namespace ActorSubstract {
    void Destroy(grapher::ActorSubstract::Self *self);
    void Destroy_ea13ae7a0(grapher::ActorSubstract::Self *self);
  } // namespace ActorSubstract
  namespace ActorSubstractFloat {
    void Destroy(grapher::ActorSubstractFloat::Self *self);
    void Destroy_ea13a74e0(grapher::ActorSubstractFloat::Self *self);
    int Init(grapher::ActorSubstractFloat::Self *self);
    int Event(grapher::ActorSubstractFloat::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorSubstractFloat
  namespace ActorSubstractInt {
    void Destroy(grapher::ActorSubstractInt::Self *self);
    void Destroy_ea13a7550(grapher::ActorSubstractInt::Self *self);
    int Init(grapher::ActorSubstractInt::Self *self);
    void Event(grapher::ActorSubstractInt::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorSubstractInt
  namespace ActorSwitch {
    void Destroy(grapher::ActorSwitch::Self *self);
    void Destroy_ea13b3f10(grapher::ActorSwitch::Self *self);
  } // namespace ActorSwitch
  namespace ActorSwitchRandom {
    void Destroy(grapher::ActorSwitchRandom::Self *self);
    void Destroy_ea13b27e0(grapher::ActorSwitchRandom::Self *self);
    int Init(grapher::ActorSwitchRandom::Self *self);
    void Event(grapher::ActorSwitchRandom::Self *self, int a2, grapher::ActorContext::Self *a3);
  } // namespace ActorSwitchRandom
  namespace ActorSwitchSwitch {
    void Destroy(grapher::ActorSwitchSwitch::Self *self);
    void Destroy_ea13b2770(grapher::ActorSwitchSwitch::Self *self);
    int Init(grapher::ActorSwitchSwitch::Self *self);
  } // namespace ActorSwitchSwitch
  namespace ActorTrigger {
    void Loaded();
    void Update();
    void Destroy(grapher::ActorTrigger::Self *self);
    void Destroy_ea13b3fb0(grapher::ActorTrigger::Self *self);
    int Init(grapher::ActorTrigger::Self *self);
  } // namespace ActorTrigger
  namespace ActorVariable {
    int SetNewFileId(grapher::ActorVariable::Self *self);
    grapher::ActorVariable::Self * opAssign(grapher::ActorVariable::Self *self, const grapher::ActorVariable::Self *a2);
    grapher::ActorVariable::Self * Construct(grapher::ActorVariable::Self *self, const grapher::ActorVariable::Self *a2);
    grapher::ActorVariable::Self * Construct(grapher::ActorVariable::Self *self);
    void Destroy(grapher::ActorVariable::Self *self);
    int UpdateDisplay(grapher::ActorVariable::Self *self);
    int * ConvertType(int a1, int a2);
    int Init(int *a1, int a2, int a3, uint32_t *a4);
    int Construct(int *a1, int a2, int a3, uint32_t *a4);
    int Construct(int *a1, int a2, int a3, double a4);
    int Construct(int *a1, int a2, int a3, float a4);
    int Construct(int *a1, int a2, unsigned int a3, int a4);
    int ConvertType_ea13cdf10(int a1, int a2);
    char * FromString(char *a1, int a2, const char **a3);
    int ParseAttributes(int a1, int a2);
    int Construct(grapher::Self *a1, int a2);
    int Construct(grapher::Self *a1, int a2, int a3, int a4);
    grapher::ActorVariable::Self * ToString(grapher::ActorVariable::Self *self, int a2);
    int Serialize(uint32_t *a1, int a2);
    int UnSerialize(int a1, int a2);
    int * GetName(grapher::ActorVariable::Self *self);
    int * GetAliasName(grapher::ActorVariable::Self *self);
    int * GetTypeName(grapher::ActorVariable::Self *self);
    int SetGraphName(int a1, int a2);
    int SetActorName(int a1, int a2);
  } // namespace ActorVariable
  namespace DebugConstants {
    bool HasConstant(int a1, const char **a2, const char **a3);
    void Export(int a1, const char **a2);
    void Destroy(void **self);
    void Destroy_ea13d0e40(void **self);
    void AddConstant(int a1, const char **a2, const char **a3, int a4);
    int GetConstant(int a1, const char **a2, const char **a3);
  } // namespace DebugConstants
  namespace FileMonitor {
    int FileChanged();
  } // namespace FileMonitor
  namespace GraphDebugController {
    void Destroy(grapher::GraphDebugController::Self *self);
    void Destroy_ea13d3310(grapher::GraphDebugController::Self *self);
    grapher::GraphDebugController::Self * Construct(grapher::GraphDebugController::Self *self);
    void Break();
    grapher::GraphDebugController::Self * Continue(grapher::GraphDebugController::Self *self);
    void OnBreak();
  } // namespace GraphDebugController
  namespace PinInfo {
    int * GetName(grapher::PinInfo::Self *self);
    grapher::PinInfo::Self * Construct(grapher::PinInfo::Self *self);
    int Construct(uint32_t *a1, int a2, int a3, char a4, int a5);
    grapher::PinInfo::Self * opAssign(grapher::PinInfo::Self *self, const grapher::PinInfo::Self *a2);
    grapher::PinInfo::Self * Construct(grapher::PinInfo::Self *self, const grapher::PinInfo::Self *a2);
  } // namespace PinInfo
  struct ManualEventActor { typedef ManualEventActor Self; void *m_actor; uint32_t m_field04; int32_t m_pinIndex; };
} // namespace grapher
void sub_84D310(grapher::ActorBase::Self *a1);
int sub_84CB30(grapher::ActorBase::Self *a1);
int * sub_858760(grapher::ActorBase::Self *a1, int *a2, grapher::ActorContext::Self *a3);
void sub_84D850(grapher::ActorBase::Self *a1);
int sub_84F1E0(grapher::ActorBase::Self *a1);
int sub_8583A0(grapher::ActorBase::Self *a1);
int sub_84D9A0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D890(grapher::ActorBase::Self *a1);
int sub_84EC10(grapher::ActorBase::Self *a1);
int sub_855F30(grapher::ActorBase::Self *a1);
int sub_84D900(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D2D0(grapher::ActorBase::Self *a1);
int sub_84C720(grapher::ActorBase::Self *a1);
void sub_84D4D0(grapher::ActorBase::Self *a1);
int sub_84E170(grapher::ActorBase::Self *a1);
int sub_855B10(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D6D0(grapher::ActorBase::Self *a1);
int sub_8527A0(grapher::ActorBase::Self *a1);
int sub_857BA0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D610(grapher::ActorBase::Self *a1);
int sub_852110(grapher::ActorBase::Self *a1);
int sub_859310(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D7D0(grapher::ActorBase::Self *a1);
int sub_84E480(grapher::ActorBase::Self *a1);
int sub_859E00(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D490(grapher::ActorBase::Self *a1);
int sub_851E00(grapher::ActorBase::Self *a1);
int sub_857AD0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D690(grapher::ActorBase::Self *a1);
int sub_851AB0(grapher::ActorBase::Self *a1);
int sub_857980(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D5D0(grapher::ActorBase::Self *a1);
int sub_851760(grapher::ActorBase::Self *a1);
int sub_857870(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D790(grapher::ActorBase::Self *a1);
int sub_851450(grapher::ActorBase::Self *a1);
int sub_8572D0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D550(grapher::ActorBase::Self *a1);
int sub_84F7E0(grapher::ActorBase::Self *a1);
int sub_84DB80(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B1D0(grapher::ActorBase::Self *a1);
int sub_C5D330(grapher::ActorBase::Self *a1);
int sub_C681F0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D710(grapher::ActorBase::Self *a1);
int sub_8510B0(grapher::ActorBase::Self *a1);
int sub_8576F0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D650(grapher::ActorBase::Self *a1);
int sub_850C80(grapher::ActorBase::Self *a1);
int sub_8575E0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D810(grapher::ActorBase::Self *a1);
int sub_8507B0(grapher::ActorBase::Self *a1);
int sub_8574C0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D350(grapher::ActorBase::Self *a1);
int sub_8502E0(grapher::ActorBase::Self *a1);
int sub_857EC0(grapher::ActorBase::Self *a1, int a2, int a3);
void sub_84D450(grapher::ActorBase::Self *a1);
int sub_84FF40(grapher::ActorBase::Self *a1);
void sub_856FE0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D3D0(grapher::ActorBase::Self *a1);
int sub_84FA70(grapher::ActorBase::Self *a1);
int sub_8573A0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B7D0(grapher::ActorBase::Self *a1);
int sub_C5C9F0(grapher::ActorBase::Self *a1);
int sub_C65A00(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B190(grapher::ActorBase::Self *a1);
int sub_C5CE30(grapher::ActorBase::Self *a1);
int sub_C5BAD0(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_C68010(int a1, int a2, int a3, grapher::ActorBase::Self *a4, int a5, grapher::ActorContext::Self *a6);
void sub_C5B210(grapher::ActorBase::Self *a1);
int sub_C5DBA0(grapher::ActorBase::Self *a1);
int * sub_C66180(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
char sub_C69970(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B250(grapher::ActorBase::Self *a1);
int sub_C5E5F0(grapher::ActorBase::Self *a1);
int sub_C65910(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C688D0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B290(grapher::ActorBase::Self *a1);
int sub_C5EBC0(grapher::ActorBase::Self *a1);
int sub_C669A0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C66D50(grapher::ActorBase::Self *a1);
int sub_C5F1A0(grapher::ActorBase::Self *a1);
int sub_C5B120(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B2D0(grapher::ActorBase::Self *a1);
int sub_C5F9A0(grapher::ActorBase::Self *a1);
int sub_C6A620(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D390(grapher::ActorBase::Self *a1);
int sub_853B20(grapher::ActorBase::Self *a1);
int sub_8581C0(grapher::ActorBase::Self *a1, int a2, int a3);
void sub_C5B310(grapher::ActorBase::Self *a1);
int sub_C64F90(grapher::ActorBase::Self *a1);
int sub_C690F0(grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
void sub_C5B350(grapher::ActorBase::Self *a1);
int sub_C652F0(grapher::ActorBase::Self *a1);
int sub_C67DD0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B390(grapher::ActorBase::Self *a1);
int sub_C5C120(grapher::ActorBase::Self *a1);
int sub_C6BAA0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B3D0(grapher::ActorBase::Self *a1);
int sub_C5FFA0(grapher::ActorBase::Self *a1);
int sub_C65850(__m128i a1, grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
void sub_84CE70(grapher::ActorBase::Self *a1);
int sub_8537D0(grapher::ActorBase::Self *a1);
int sub_857DC0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D590(grapher::ActorBase::Self *a1);
int sub_853300(grapher::ActorBase::Self *a1);
int sub_858050(grapher::ActorBase::Self *a1, int a2, int a3);
void sub_C5B410(grapher::ActorBase::Self *a1);
int sub_C60230(grapher::ActorBase::Self *a1);
void sub_C6A920(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B450(grapher::ActorBase::Self *a1);
int sub_C5C8B0(grapher::ActorBase::Self *a1);
int sub_C5B9C0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B490(grapher::ActorBase::Self *a1);
int sub_C60BB0(grapher::ActorBase::Self *a1);
int sub_C65B60(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B4D0(grapher::ActorBase::Self *a1);
int sub_C60FF0(grapher::ActorBase::Self *a1);
int sub_C65790(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B510(grapher::ActorBase::Self *a1);
int sub_C612D0(grapher::ActorBase::Self *a1);
int sub_C656C0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B550(grapher::ActorBase::Self *a1);
int sub_C615B0(grapher::ActorBase::Self *a1);
int sub_C67C80(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B590(grapher::ActorBase::Self *a1);
int sub_C619D0(grapher::ActorBase::Self *a1);
int sub_C655E0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B610(grapher::ActorBase::Self *a1);
int sub_C62130(grapher::ActorBase::Self *a1);
int sub_C65520(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B5D0(grapher::ActorBase::Self *a1);
int sub_C61D00(grapher::ActorBase::Self *a1);
void sub_C65C50(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B650(grapher::ActorBase::Self *a1);
int sub_C623C0(grapher::ActorBase::Self *a1);
int sub_C6A4A0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B690(grapher::ActorBase::Self *a1);
int sub_C628C0(grapher::ActorBase::Self *a1);
int sub_C6B8B0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B6D0(grapher::ActorBase::Self *a1);
int sub_C62CC0(grapher::ActorBase::Self *a1);
int sub_C68750(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C66CF0(grapher::ActorBase::Self *a1);
int sub_C63140(grapher::ActorBase::Self *a1);
int sub_C5B030(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C692B0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B710(grapher::ActorBase::Self *a1);
int sub_C64080(grapher::ActorBase::Self *a1);
int sub_C67BA0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B750(grapher::ActorBase::Self *a1);
int sub_C64410(grapher::ActorBase::Self *a1);
int sub_C67340(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B790(grapher::ActorBase::Self *a1);
int sub_C64A20(grapher::ActorBase::Self *a1);
int sub_C68B80(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_839470(grapher::ActorBase::Self *a1);
int sub_83B5F0(grapher::ActorBase::Self *a1);
int sub_83A800(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_8394B0(grapher::ActorBase::Self *a1);
int sub_83AD50(grapher::ActorBase::Self *a1);
int sub_839E40(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_8394F0(grapher::ActorBase::Self *a1);
int sub_83B8D0(grapher::ActorBase::Self *a1);
uint32_t * sub_849FA0(grapher::ActorBase::Self *a1, int a2, uint32_t *a3);
int sub_845CD0(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_849570(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_839530(grapher::ActorBase::Self *a1);
int sub_83C550(grapher::ActorBase::Self *a1);
int sub_844F20(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_839570(grapher::ActorBase::Self *a1);
int sub_83C830(grapher::ActorBase::Self *a1);
int sub_83A8D0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_8395B0(grapher::ActorBase::Self *a1);
int sub_83CAC0(grapher::ActorBase::Self *a1);
int sub_83A980(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D750(grapher::ActorBase::Self *a1);
int sub_852EB0(grapher::ActorBase::Self *a1);
void sub_857C70(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_858510(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_839630(grapher::ActorBase::Self *a1);
int sub_83D190(grapher::ActorBase::Self *a1);
int sub_83A5E0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_8395F0(grapher::ActorBase::Self *a1);
int sub_83CD50(grapher::ActorBase::Self *a1);
int sub_83A510(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_839670(grapher::ActorBase::Self *a1);
int sub_83D5D0(grapher::ActorBase::Self *a1);
void sub_84ABD0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_8396B0(grapher::ActorBase::Self *a1);
int sub_83DC00(grapher::ActorBase::Self *a1);
int sub_846D60(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_8396F0(grapher::ActorBase::Self *a1);
int sub_83E190(grapher::ActorBase::Self *a1);
int sub_83AA60(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_839730(grapher::ActorBase::Self *a1);
int sub_83E4C0(grapher::ActorBase::Self *a1);
void sub_84A4A0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_839770(grapher::ActorBase::Self *a1);
int sub_83EC20(grapher::ActorBase::Self *a1);
void sub_8479E0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_8397B0(grapher::ActorBase::Self *a1);
int sub_83F0C0(grapher::ActorBase::Self *a1);
int sub_83AB40(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_8397F0(grapher::ActorBase::Self *a1);
int sub_83F3F0(grapher::ActorBase::Self *a1);
int sub_846F00(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_839830(grapher::ActorBase::Self *a1);
int sub_83F8F0(grapher::ActorBase::Self *a1);
int sub_84B2E0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_839870(grapher::ActorBase::Self *a1);
int sub_83FC20(grapher::ActorBase::Self *a1);
int sub_83A6D0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_8398B0(grapher::ActorBase::Self *a1);
int sub_83AE90(grapher::ActorBase::Self *a1);
int sub_846140(grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
void sub_839930(grapher::ActorBase::Self *a1);
int sub_8400C0(grapher::ActorBase::Self *a1);
int sub_843E30(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_843D70(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_847B80(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_839970(grapher::ActorBase::Self *a1);
int sub_840D90(grapher::ActorBase::Self *a1);
int sub_843A60(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_83A430(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_846830(grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
void sub_8399B0(grapher::ActorBase::Self *a1);
int sub_841190(grapher::ActorBase::Self *a1);
int sub_838F60(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_83A350(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_8464A0(grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
void sub_8399F0(grapher::ActorBase::Self *a1);
int sub_841590(grapher::ActorBase::Self *a1);
void sub_8470D0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_843F10(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_847F40(long double a1, grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
void sub_839A30(grapher::ActorBase::Self *a1);
int sub_841DB0(grapher::ActorBase::Self *a1);
uint32_t * sub_845D20(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_848450(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_839A70(grapher::ActorBase::Self *a1);
int sub_842450(grapher::ActorBase::Self *a1);
uint8_t * sub_83A200(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_84A690(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_839AB0(grapher::ActorBase::Self *a1);
int sub_842BB0(grapher::ActorBase::Self *a1);
int sub_8390F0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_844690(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_848A00(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_839AF0(grapher::ActorBase::Self *a1);
int sub_83B150(grapher::ActorBase::Self *a1);
int sub_838970(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_839B30(grapher::ActorBase::Self *a1);
int sub_83B290(grapher::ActorBase::Self *a1);
int sub_847700(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_843990(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_83A080(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_839B70(grapher::ActorBase::Self *a1);
int sub_839180(grapher::ActorBase::Self *a1);
int * sub_8438B0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_8440D0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C3FE50(grapher::ActorBase::Self *a1);
int sub_C42AF0(grapher::ActorBase::Self *a1);
int sub_C54850(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C548A0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C50340(grapher::ActorBase::Self *a1);
int sub_C43290(grapher::ActorBase::Self *a1);
int sub_C4EA40(char *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C57050(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C4C0E0(grapher::ActorBase::Self *a1);
void sub_C4DD40(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C57240(void **a1, grapher::ActorContext::Self *a2);
void sub_C514C0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C3FF50(grapher::ActorBase::Self *a1);
int sub_C439E0(grapher::ActorBase::Self *a1);
void sub_C53110(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C418F0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C3FF90(grapher::ActorBase::Self *a1);
int sub_C44010(grapher::ActorBase::Self *a1);
int sub_C3F7F0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C3FF10(grapher::ActorBase::Self *a1);
int sub_C44340(grapher::ActorBase::Self *a1);
char sub_C419C0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C41820(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C503A0(grapher::ActorBase::Self *a1);
int sub_C44620(grapher::ActorBase::Self *a1);
int sub_C543E0(grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
int sub_C543F0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C3FE90(grapher::ActorBase::Self *a1);
int sub_C426B0(grapher::ActorBase::Self *a1);
int sub_C4E300(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C52E40(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C4C550(grapher::ActorBase::Self *a1);
int sub_C50A20(int a1, int a2, grapher::ActorContext::Self *a3);
void sub_C40050(grapher::ActorBase::Self *a1);
int sub_C45B70(grapher::ActorBase::Self *a1);
int sub_C52BD0(grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
int sub_C52D50(grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
void sub_C3FFD0(grapher::ActorBase::Self *a1);
int sub_C46510(grapher::ActorBase::Self *a1);
int sub_C53A80(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C3FED0(grapher::ActorBase::Self *a1);
int sub_C46AA0(grapher::ActorBase::Self *a1);
int sub_C52A00(grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
void sub_C40220(grapher::ActorBase::Self *a1);
int sub_C46D30(grapher::ActorBase::Self *a1);
int sub_C532E0(grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
void sub_C40260(grapher::ActorBase::Self *a1);
int sub_C470C0(grapher::ActorBase::Self *a1);
int sub_C533F0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C401E0(grapher::ActorBase::Self *a1);
int sub_C423B0(grapher::ActorBase::Self *a1);
int sub_C4D590(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C40160(grapher::ActorBase::Self *a1);
int sub_C478A0(grapher::ActorBase::Self *a1);
int sub_C52840(grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
void sub_C40090(grapher::ActorBase::Self *a1);
int sub_C47D20(grapher::ActorBase::Self *a1);
grapher::ActorContext::Self * sub_C55920(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C400D0(grapher::ActorBase::Self *a1);
int sub_C42180(grapher::ActorBase::Self *a1);
int sub_C54000(grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
void sub_C401A0(grapher::ActorBase::Self *a1);
int sub_C42530(grapher::ActorBase::Self *a1);
int * sub_C4D420(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_C4D4D0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C3FCD0(grapher::ActorBase::Self *a1);
int sub_C49BD0(grapher::ActorBase::Self *a1);
int sub_C57E40(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C3FD50(grapher::ActorBase::Self *a1);
int sub_C4B1F0(grapher::ActorBase::Self *a1);
int sub_C58ED0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C3FD90(grapher::ActorBase::Self *a1);
int sub_C42000(grapher::ActorBase::Self *a1);
int sub_C4D8D0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C402A0(grapher::ActorBase::Self *a1);
int sub_C49FF0(grapher::ActorBase::Self *a1);
int * sub_C55FB0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C3FD10(grapher::ActorBase::Self *a1);
int sub_C4AAD0(grapher::ActorBase::Self *a1);
int sub_C59BA0(grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
int sub_C59AB0(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_C41750(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C3FE10(grapher::ActorBase::Self *a1);
int sub_C41E80(grapher::ActorBase::Self *a1);
int sub_C40920(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D2D0_ov2(grapher::ActorBase::Self *a1);
int sub_84C720_ov2(grapher::ActorBase::Self *a1);
void sub_C2B5B0(grapher::ActorBase::Self *a1);
int sub_C2E5F0(grapher::ActorBase::Self *a1);
unsigned int sub_C2B430(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C3D290(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2B6B0(grapher::ActorBase::Self *a1);
int sub_C2D8F0(grapher::ActorBase::Self *a1);
int sub_C395A0(grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
void sub_C2B5F0(grapher::ActorBase::Self *a1);
int sub_C2EA10(grapher::ActorBase::Self *a1);
char sub_C3B760(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C2C730(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2B630(grapher::ActorBase::Self *a1);
int sub_C2EEE0(grapher::ActorBase::Self *a1);
int sub_C3D040(grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
void sub_C2B670(grapher::ActorBase::Self *a1);
int sub_C2D6C0(grapher::ActorBase::Self *a1);
int sub_C3B4C0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2B730(grapher::ActorBase::Self *a1);
int sub_C2FCD0(grapher::ActorBase::Self *a1);
int sub_C39AD0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2B770(grapher::ActorBase::Self *a1);
int sub_C303E0(grapher::ActorBase::Self *a1);
void sub_C2B7F0(grapher::ActorBase::Self *a1);
int sub_C30C30(grapher::ActorBase::Self *a1);
void sub_C38F30(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2B830(grapher::ActorBase::Self *a1);
int sub_C30FC0(grapher::ActorBase::Self *a1);
void sub_C2CD40(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2CF50(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2B8B0(grapher::ActorBase::Self *a1);
int sub_C31610(grapher::ActorBase::Self *a1);
void sub_C2B8F0(grapher::ActorBase::Self *a1);
int sub_C31A30(grapher::ActorBase::Self *a1);
void sub_C2DD10(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D2D0_ov3(grapher::ActorBase::Self *a1);
int sub_84C720_ov3(grapher::ActorBase::Self *a1);
void sub_C2B930(grapher::ActorBase::Self *a1);
int sub_C31E30(grapher::ActorBase::Self *a1);
void sub_84D2D0_ov4(grapher::ActorBase::Self *a1);
int sub_84C720_ov4(grapher::ActorBase::Self *a1);
void sub_C2B870(grapher::ActorBase::Self *a1);
int sub_C31330(grapher::ActorBase::Self *a1);
void sub_C2C300(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2B970(grapher::ActorBase::Self *a1);
int sub_C32F90(grapher::ActorBase::Self *a1);
void sub_C3C8E0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2BCF0(grapher::ActorBase::Self *a1);
int sub_C33620(grapher::ActorBase::Self *a1);
unsigned int sub_C2DE30(grapher::ActorBase::Self *a1, unsigned int a2, grapher::ActorContext::Self *a3);
void sub_C2B9B0(grapher::ActorBase::Self *a1);
int sub_C33AC0(grapher::ActorBase::Self *a1);
grapher::ActorContext::Self * sub_C3A130(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C3A700(int a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2BA30(grapher::ActorBase::Self *a1);
int sub_C34BF0(grapher::ActorBase::Self *a1);
int sub_C3B2E0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2BB70(grapher::ActorBase::Self *a1);
int sub_C36770(grapher::ActorBase::Self *a1);
void sub_C3BA80(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2BA70(grapher::ActorBase::Self *a1);
int sub_C34FF0(grapher::ActorBase::Self *a1);
void sub_C399A0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2BAB0(grapher::ActorBase::Self *a1);
int sub_C35470(grapher::ActorBase::Self *a1);
void sub_C3C640(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D2D0_ov5(grapher::ActorBase::Self *a1);
int sub_84C720_ov5(grapher::ActorBase::Self *a1);
void sub_C2BAF0(grapher::ActorBase::Self *a1);
int sub_C35E10(grapher::ActorBase::Self *a1);
void sub_C39800(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2BB30(grapher::ActorBase::Self *a1);
int sub_C36440(grapher::ActorBase::Self *a1);
void sub_C2C170(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2BBB0(grapher::ActorBase::Self *a1);
int sub_C36BF0(grapher::ActorBase::Self *a1);
void sub_C2BFF0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2BBF0(grapher::ActorBase::Self *a1);
int sub_C36F20(grapher::ActorBase::Self *a1);
void sub_C2BEA0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2BC30(grapher::ActorBase::Self *a1);
int sub_C37250(grapher::ActorBase::Self *a1);
int sub_C39290(grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
void sub_C2BC70(grapher::ActorBase::Self *a1);
int sub_C375A0(grapher::ActorBase::Self *a1);
void sub_C2BD50(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2BCB0(grapher::ActorBase::Self *a1);
int sub_C378D0(grapher::ActorBase::Self *a1);
void sub_C38DB0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_820AB0(grapher::ActorBase::Self *a1);
int sub_823150(grapher::ActorBase::Self *a1);
int sub_831FA0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_820A70(grapher::ActorBase::Self *a1);
int sub_8238A0(grapher::ActorBase::Self *a1);
int sub_8329E0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_8204F0(grapher::ActorBase::Self *a1);
int sub_823BB0(grapher::ActorBase::Self *a1);
int sub_831A20(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_820530(grapher::ActorBase::Self *a1);
int sub_823F60(grapher::ActorBase::Self *a1);
int sub_8331C0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_820570(grapher::ActorBase::Self *a1);
int sub_8285A0(grapher::ActorBase::Self *a1);
int sub_831970(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D2D0_ov6(grapher::ActorBase::Self *a1);
int sub_84C720_ov6(grapher::ActorBase::Self *a1);
void sub_8205B0(grapher::ActorBase::Self *a1);
int sub_824880(grapher::ActorBase::Self *a1);
int * sub_831770(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D2D0_ov7(grapher::ActorBase::Self *a1);
int sub_84C720_ov7(grapher::ActorBase::Self *a1);
void sub_8205F0(grapher::ActorBase::Self *a1);
int sub_824CD0(grapher::ActorBase::Self *a1);
int sub_8347D0(grapher::ActorBase::Self *a1);
int sub_834450(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_834050(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C40010(grapher::ActorBase::Self *a1);
int sub_C461C0(grapher::ActorBase::Self *a1);
void sub_8398F0(grapher::ActorBase::Self *a1);
int sub_8431B0(grapher::ActorBase::Self *a1);
void sub_84D2D0_ov8(grapher::ActorBase::Self *a1);
int sub_84C720_ov8(grapher::ActorBase::Self *a1);
void sub_820670(grapher::ActorBase::Self *a1);
int sub_8287D0(grapher::ActorBase::Self *a1);
int sub_822CB0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_820630(grapher::ActorBase::Self *a1);
int sub_824FB0(grapher::ActorBase::Self *a1);
int sub_833E50(grapher::ActorBase::Self *a1, char *a2, grapher::ActorContext::Self *a3);
void sub_8206F0(grapher::ActorBase::Self *a1);
int sub_825290(grapher::ActorBase::Self *a1);
int sub_833C80(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_834A80(grapher::ActorBase::Self *a1, char *a2, grapher::ActorContext::Self *a3);
void sub_8206B0(grapher::ActorBase::Self *a1);
int sub_828950(grapher::ActorBase::Self *a1);
int sub_8229E0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2B6F0(grapher::ActorBase::Self *a1);
int sub_C2F920(grapher::ActorBase::Self *a1);
int sub_C3B1C0(grapher::ActorBase::Self *a1);
int sub_C3CDC0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_820730(grapher::ActorBase::Self *a1);
int sub_825670(grapher::ActorBase::Self *a1);
int sub_8316B0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C3FDD0(grapher::ActorBase::Self *a1);
int sub_C4CC70(grapher::ActorBase::Self *a1);
int sub_C55460(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_820770(grapher::ActorBase::Self *a1);
int sub_825A20(grapher::ActorBase::Self *a1);
int sub_831C50(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_8207B0(grapher::ActorBase::Self *a1);
int sub_825DB0(grapher::ActorBase::Self *a1);
void sub_833400(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_8207F0(grapher::ActorBase::Self *a1);
int sub_826340(grapher::ActorBase::Self *a1);
void sub_821440(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_820830(grapher::ActorBase::Self *a1);
int sub_826670(grapher::ActorBase::Self *a1);
void sub_832F30(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_820870(grapher::ActorBase::Self *a1);
int sub_826AF0(grapher::ActorBase::Self *a1);
int sub_832340(long double a1, grapher::ActorBase::Self *a2, unsigned int a3, grapher::ActorContext::Self *a4);
void sub_820930(grapher::ActorBase::Self *a1);
int sub_8273B0(grapher::ActorBase::Self *a1);
char sub_8339E0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_833630(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_8208B0(grapher::ActorBase::Self *a1);
int sub_828AD0(grapher::ActorBase::Self *a1);
void sub_821180(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_8208F0(grapher::ActorBase::Self *a1);
int sub_826E40(grapher::ActorBase::Self *a1);
int sub_831500(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_821F30(grapher::ActorBase::Self *a1);
int sub_8277B0(grapher::ActorBase::Self *a1);
char sub_82C8E0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int * sub_822540(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
void sub_834CE0(g4_cxa_guard_t *a1, int a2, grapher::ActorContext::Self *a3);
void sub_820970(grapher::ActorBase::Self *a1);
int sub_828270(grapher::ActorBase::Self *a1);
int sub_81F960(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_8209B0(grapher::ActorBase::Self *a1);
int sub_828E80(grapher::ActorBase::Self *a1);
int sub_832CA0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_8209F0(grapher::ActorBase::Self *a1);
int sub_829280(grapher::ActorBase::Self *a1);
int sub_831B50(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_81E9A0(grapher::ActorBase::Self *a1);
void sub_820A30(grapher::ActorBase::Self *a1);
int sub_8201D0(grapher::ActorBase::Self *a1);
int sub_835340(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84D510(grapher::ActorBase::Self *a1);
int sub_852AB0(grapher::ActorBase::Self *a1);
int sub_8590C0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_81E9A0_ea81e9a0(grapher::ActorBase::Self *a1);
int sub_81F960_ea81f960(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_8201D0_ea8201d0(grapher::ActorBase::Self *a1);
void sub_820400(grapher::ActorBase::Self *a1, int a2, int a3, int a4);
void sub_8204F0_ea8204f0(grapher::ActorBase::Self *a1);
void sub_820530_ea820530(grapher::ActorBase::Self *a1);
void sub_820570_ea820570(grapher::ActorBase::Self *a1);
void sub_8205B0_ea8205b0(grapher::ActorBase::Self *a1);
void sub_8205F0_ea8205f0(grapher::ActorBase::Self *a1);
void sub_820630_ea820630(grapher::ActorBase::Self *a1);
void sub_820670_ea820670(grapher::ActorBase::Self *a1);
void sub_8206B0_ea8206b0(grapher::ActorBase::Self *a1);
void sub_8206F0_ea8206f0(grapher::ActorBase::Self *a1);
void sub_820730_ea820730(grapher::ActorBase::Self *a1);
void sub_820770_ea820770(grapher::ActorBase::Self *a1);
void sub_8207B0_ea8207b0(grapher::ActorBase::Self *a1);
void sub_8207F0_ea8207f0(grapher::ActorBase::Self *a1);
void sub_820830_ea820830(grapher::ActorBase::Self *a1);
void sub_820870_ea820870(grapher::ActorBase::Self *a1);
void sub_8208B0_ea8208b0(grapher::ActorBase::Self *a1);
void sub_8208F0_ea8208f0(grapher::ActorBase::Self *a1);
void sub_820930_ea820930(grapher::ActorBase::Self *a1);
void sub_820970_ea820970(grapher::ActorBase::Self *a1);
void sub_8209B0_ea8209b0(grapher::ActorBase::Self *a1);
void sub_8209F0_ea8209f0(grapher::ActorBase::Self *a1);
void sub_820A30_ea820a30(grapher::ActorBase::Self *a1);
void sub_820A70_ea820a70(grapher::ActorBase::Self *a1);
void sub_820AB0_ea820ab0(grapher::ActorBase::Self *a1);
void sub_821180_ea821180(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_821440_ea821440(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_821F30_ea821f30(grapher::ActorBase::Self *a1);
int * sub_822540_ea822540(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_8229E0_ea8229e0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_822CB0_ea822cb0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_823150_ea823150(grapher::ActorBase::Self *a1);
int sub_8238A0_ea8238a0(grapher::ActorBase::Self *a1);
int sub_823BB0_ea823bb0(grapher::ActorBase::Self *a1);
int sub_823F60_ea823f60(grapher::ActorBase::Self *a1);
int sub_824410(grapher::ActorBase::Self *a1);
int sub_824880_ea824880(grapher::ActorBase::Self *a1);
int sub_824CD0_ea824cd0(grapher::ActorBase::Self *a1);
int sub_824FB0_ea824fb0(grapher::ActorBase::Self *a1);
int sub_825290_ea825290(grapher::ActorBase::Self *a1);
int sub_825670_ea825670(grapher::ActorBase::Self *a1);
int sub_825A20_ea825a20(grapher::ActorBase::Self *a1);
int sub_825DB0_ea825db0(grapher::ActorBase::Self *a1);
int sub_826340_ea826340(grapher::ActorBase::Self *a1);
int sub_826670_ea826670(grapher::ActorBase::Self *a1);
int sub_826AF0_ea826af0(grapher::ActorBase::Self *a1);
int sub_826E40_ea826e40(grapher::ActorBase::Self *a1);
int sub_8273B0_ea8273b0(grapher::ActorBase::Self *a1);
int sub_8277B0_ea8277b0(grapher::ActorBase::Self *a1);
int sub_828270_ea828270(grapher::ActorBase::Self *a1);
int sub_8285A0_ea8285a0(grapher::ActorBase::Self *a1);
int sub_8287D0_ea8287d0(grapher::ActorBase::Self *a1);
int sub_828950_ea828950(grapher::ActorBase::Self *a1);
int sub_828AD0_ea828ad0(grapher::ActorBase::Self *a1);
int sub_828E80_ea828e80(grapher::ActorBase::Self *a1);
int sub_829280_ea829280(grapher::ActorBase::Self *a1);
char sub_82C8E0_ea82c8e0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_831500_ea831500(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_8316B0_ea8316b0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int * sub_831770_ea831770(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_831970_ea831970(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_831A20_ea831a20(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_831B50_ea831b50(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_831C50_ea831c50(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_831FA0_ea831fa0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_832340_ea832340(long double a1, grapher::ActorBase::Self *a2, unsigned int a3, grapher::ActorContext::Self *a4);
int sub_8329E0_ea8329e0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_832A70(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_832CA0_ea832ca0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_832F30_ea832f30(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_8331C0_ea8331c0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_833400_ea833400(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_833630_ea833630(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
char sub_8339E0_ea8339e0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_833C80_ea833c80(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_833E50_ea833e50(grapher::ActorBase::Self *a1, char *a2, grapher::ActorContext::Self *a3);
int sub_834050_ea834050(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_834450_ea834450(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_8347D0_ea8347d0(grapher::ActorBase::Self *a1);
int sub_834A80_ea834a80(grapher::ActorBase::Self *a1, char *a2, grapher::ActorContext::Self *a3);
void sub_834CE0_ea834ce0(g4_cxa_guard_t *a1, int a2, grapher::ActorContext::Self *a3);
int sub_835340_ea835340(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_836150(grapher::ActorBase::Self *a1);
void sub_836B20(grapher::ActorBase::Self *a1);
void sub_836F40(grapher::ActorBase::Self *a1, int a2, int a3, grapher::ActorContext::Self *obj);
grapher::ActorContext::Self * sub_837200(int a1, grapher::ActorVariable::Self *a2, grapher::ActorContext::Self *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, grapher::ActorContext::Self *a12);
int sub_837730(int a1, grapher::ActorVariable::Self *a2, grapher::ActorContext::Self *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, ...);
uint32_t * sub_837C70(uint32_t *a1, int a2, grapher::ActorVariable::Self *a3, grapher::ActorContext::Self *a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
long double sub_838060(int a1, grapher::ActorVariable::Self *a2, grapher::ActorContext::Self *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, grapher::ActorContext::Self *a12);
int sub_838970_ea838970(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_838F60_ea838f60(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_8390F0_ea8390f0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_839180_ea839180(grapher::ActorBase::Self *a1);
void sub_8392C0(grapher::ActorBase::Self *a1, int a2, int a3, int a4);
void sub_839470_ea839470(grapher::ActorBase::Self *a1);
void sub_8394B0_ea8394b0(grapher::ActorBase::Self *a1);
void sub_8394F0_ea8394f0(grapher::ActorBase::Self *a1);
void sub_839530_ea839530(grapher::ActorBase::Self *a1);
void sub_839570_ea839570(grapher::ActorBase::Self *a1);
void sub_8395B0_ea8395b0(grapher::ActorBase::Self *a1);
void sub_8395F0_ea8395f0(grapher::ActorBase::Self *a1);
void sub_839630_ea839630(grapher::ActorBase::Self *a1);
void sub_839670_ea839670(grapher::ActorBase::Self *a1);
void sub_8396B0_ea8396b0(grapher::ActorBase::Self *a1);
void sub_8396F0_ea8396f0(grapher::ActorBase::Self *a1);
void sub_839730_ea839730(grapher::ActorBase::Self *a1);
void sub_839770_ea839770(grapher::ActorBase::Self *a1);
void sub_8397B0_ea8397b0(grapher::ActorBase::Self *a1);
void sub_8397F0_ea8397f0(grapher::ActorBase::Self *a1);
void sub_839830_ea839830(grapher::ActorBase::Self *a1);
void sub_839870_ea839870(grapher::ActorBase::Self *a1);
void sub_8398B0_ea8398b0(grapher::ActorBase::Self *a1);
void sub_8398F0_ea8398f0(grapher::ActorBase::Self *a1);
void sub_839930_ea839930(grapher::ActorBase::Self *a1);
void sub_839970_ea839970(grapher::ActorBase::Self *a1);
void sub_8399B0_ea8399b0(grapher::ActorBase::Self *a1);
void sub_8399F0_ea8399f0(grapher::ActorBase::Self *a1);
void sub_839A30_ea839a30(grapher::ActorBase::Self *a1);
void sub_839A70_ea839a70(grapher::ActorBase::Self *a1);
void sub_839AB0_ea839ab0(grapher::ActorBase::Self *a1);
void sub_839AF0_ea839af0(grapher::ActorBase::Self *a1);
void sub_839B30_ea839b30(grapher::ActorBase::Self *a1);
void sub_839B70_ea839b70(grapher::ActorBase::Self *a1);
int sub_839E40_ea839e40(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_83A080_ea83a080(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
uint8_t * sub_83A200_ea83a200(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_83A350_ea83a350(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_83A430_ea83a430(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_83A510_ea83a510(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_83A5E0_ea83a5e0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_83A6D0_ea83a6d0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_83A800_ea83a800(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_83A8D0_ea83a8d0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_83A980_ea83a980(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_83AA60_ea83aa60(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_83AB40_ea83ab40(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_83AD50_ea83ad50(grapher::ActorBase::Self *a1);
int sub_83AE90_ea83ae90(grapher::ActorBase::Self *a1);
int sub_83B150_ea83b150(grapher::ActorBase::Self *a1);
int sub_83B290_ea83b290(grapher::ActorBase::Self *a1);
int sub_83B5F0_ea83b5f0(grapher::ActorBase::Self *a1);
int sub_83B8D0_ea83b8d0(grapher::ActorBase::Self *a1);
int sub_83C550_ea83c550(grapher::ActorBase::Self *a1);
int sub_83C830_ea83c830(grapher::ActorBase::Self *a1);
int sub_83CAC0_ea83cac0(grapher::ActorBase::Self *a1);
int sub_83CD50_ea83cd50(grapher::ActorBase::Self *a1);
int sub_83D190_ea83d190(grapher::ActorBase::Self *a1);
int sub_83D5D0_ea83d5d0(grapher::ActorBase::Self *a1);
int sub_83DC00_ea83dc00(grapher::ActorBase::Self *a1);
int sub_83E190_ea83e190(grapher::ActorBase::Self *a1);
int sub_83E4C0_ea83e4c0(grapher::ActorBase::Self *a1);
int sub_83EC20_ea83ec20(grapher::ActorBase::Self *a1);
int sub_83F0C0_ea83f0c0(grapher::ActorBase::Self *a1);
int sub_83F3F0_ea83f3f0(grapher::ActorBase::Self *a1);
int sub_83F8F0_ea83f8f0(grapher::ActorBase::Self *a1);
int sub_83FC20_ea83fc20(grapher::ActorBase::Self *a1);
int sub_8400C0_ea8400c0(grapher::ActorBase::Self *a1);
int sub_840D90_ea840d90(grapher::ActorBase::Self *a1);
int sub_841190_ea841190(grapher::ActorBase::Self *a1);
int sub_841590_ea841590(grapher::ActorBase::Self *a1);
int sub_841DB0_ea841db0(grapher::ActorBase::Self *a1);
int sub_842450_ea842450(grapher::ActorBase::Self *a1);
int sub_842BB0_ea842bb0(grapher::ActorBase::Self *a1);
int sub_8431B0_ea8431b0(grapher::ActorBase::Self *a1);
int * sub_8438B0_ea8438b0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_843990_ea843990(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_843A60_ea843a60(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_843D70_ea843d70(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_843E30_ea843e30(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_843F10_ea843f10(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_8440D0_ea8440d0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_844690_ea844690(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_844F20_ea844f20(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_845CD0_ea845cd0(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
uint32_t * sub_845D20_ea845d20(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_846140_ea845ea0(grapher::ActorContext::Self *a1, grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
int sub_8464A0_ea8464a0(grapher::ActorContext::Self *a1, grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
int sub_846830_ea846830(grapher::ActorContext::Self *a1, grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
int sub_846AB0(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_846C40(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_846D60_ea846d60(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_846F00_ea846f00(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_8470D0_ea8470d0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_847700_ea847700(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_8479E0_ea8479e0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_847B80_ea847b80(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_847F40_ea847f40(long double a1, grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
int sub_848450_ea848450(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_848A00_ea848a00(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_849570_ea849570(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_849BA0(grapher::ActorBase::Self *a1, int a2, int a3, grapher::ActorContext::Self *a4);
uint32_t * sub_849FA0_ea849fa0(grapher::ActorBase::Self *a1, int a2, uint32_t *a3);
void sub_84A4A0_ea84a4a0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_84A690_ea84a690(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_84AAD0(grapher::ActorContext::Self *a1, grapher::ActorBase::Self *a2, int a3);
void sub_84ABD0_ea84abd0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_84B2E0_ea84b2e0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_84C720_ea84c720(grapher::ActorBase::Self *a1);
int sub_84C7D0(grapher::ActorBase::Self *a1);
int sub_84CB30_ea84cb30(grapher::ActorBase::Self *a1);
void sub_84CE70_ea84ce70(grapher::ActorBase::Self *a1);
void sub_84D2D0_ea84d2d0(grapher::ActorBase::Self *a1);
void sub_84D310_ea84d310(grapher::ActorBase::Self *a1);
void sub_84D350_ea84d350(grapher::ActorBase::Self *a1);
void sub_84D390_ea84d390(grapher::ActorBase::Self *a1);
void sub_84D3D0_ea84d3d0(grapher::ActorBase::Self *a1);
void sub_84D410(grapher::ActorBase::Self *a1);
void sub_84D450_ea84d450(grapher::ActorBase::Self *a1);
void sub_84D490_ea84d490(grapher::ActorBase::Self *a1);
void sub_84D4D0_ea84d4d0(grapher::ActorBase::Self *a1);
void sub_84D510_ea84d510(grapher::ActorBase::Self *a1);
void sub_84D550_ea84d550(grapher::ActorBase::Self *a1);
void sub_84D590_ea84d590(grapher::ActorBase::Self *a1);
void sub_84D5D0_ea84d5d0(grapher::ActorBase::Self *a1);
void sub_84D610_ea84d610(grapher::ActorBase::Self *a1);
void sub_84D650_ea84d650(grapher::ActorBase::Self *a1);
void sub_84D690_ea84d690(grapher::ActorBase::Self *a1);
void sub_84D6D0_ea84d6d0(grapher::ActorBase::Self *a1);
void sub_84D710_ea84d710(grapher::ActorBase::Self *a1);
void sub_84D750_ea84d750(grapher::ActorBase::Self *a1);
void sub_84D790_ea84d790(grapher::ActorBase::Self *a1);
void sub_84D7D0_ea84d7d0(grapher::ActorBase::Self *a1);
void sub_84D810_ea84d810(grapher::ActorBase::Self *a1);
void sub_84D850_ea84d850(grapher::ActorBase::Self *a1);
void sub_84D890_ea84d890(grapher::ActorBase::Self *a1);
int sub_84D900_ea84d900(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_84D9A0_ea84d9a0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_84DB80_ea84db80(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_84E170_ea84e170(grapher::ActorBase::Self *a1);
int sub_84E480_ea84e480(grapher::ActorBase::Self *a1);
int sub_84EC10_ea84ec10(grapher::ActorBase::Self *a1);
int sub_84F1E0_ea84f1e0(grapher::ActorBase::Self *a1);
int sub_84F7E0_ea84f7e0(grapher::ActorBase::Self *a1);
int sub_84FA70_ea84fa70(grapher::ActorBase::Self *a1);
int sub_84FF40_ea84ff40(grapher::ActorBase::Self *a1);
int sub_8502E0_ea8502e0(grapher::ActorBase::Self *a1);
int sub_8507B0_ea8507b0(grapher::ActorBase::Self *a1);
int sub_850C80_ea850c80(grapher::ActorBase::Self *a1);
int sub_8510B0_ea8510b0(grapher::ActorBase::Self *a1);
int sub_851450_ea851450(grapher::ActorBase::Self *a1);
int sub_851760_ea851760(grapher::ActorBase::Self *a1);
int sub_851AB0_ea851ab0(grapher::ActorBase::Self *a1);
int sub_851E00_ea851e00(grapher::ActorBase::Self *a1);
int sub_852110_ea852110(grapher::ActorBase::Self *a1);
int sub_8527A0_ea8527a0(grapher::ActorBase::Self *a1);
int sub_852AB0_ea852ab0(grapher::ActorBase::Self *a1);
int sub_852EB0_ea852eb0(grapher::ActorBase::Self *a1);
int sub_853300_ea853300(grapher::ActorBase::Self *a1);
int sub_8537D0_ea8537d0(grapher::ActorBase::Self *a1);
int sub_853B20_ea853b20(grapher::ActorBase::Self *a1);
int sub_855B10_ea855b10(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_855F30_ea855f30(grapher::ActorBase::Self *a1);
void sub_8560A0(grapher::ActorBase::Self *a1, int a2, int a3, int a4, int a5);
void sub_856780(grapher::ActorBase::Self *a1, int a2, int a3, int a4, int a5);
void sub_856EF0(grapher::ActorBase::Self *a1, int a2, int a3);
void sub_856FE0_ea856fe0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void ** sub_8571D0(grapher::ActorBase::Self *a1, int a2, void *a3, int a4);
int sub_857260(grapher::ActorBase::Self *a1, int a2, int a3);
int sub_8572D0_ea8572d0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_8573A0_ea8573a0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_8574C0_ea8574c0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_8575E0_ea8575e0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_8576F0_ea8576f0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_857870_ea857870(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_857980_ea857980(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_857AD0_ea857ad0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_857BA0_ea857ba0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_857C70_ea857c70(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_857DC0_ea857dc0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_857EC0_ea857ec0(grapher::ActorBase::Self *a1, int a2, int a3);
int sub_858050_ea858050(grapher::ActorBase::Self *a1, int a2, int a3);
int sub_8581C0_ea8581c0(grapher::ActorBase::Self *a1, int a2, int a3);
int sub_8583A0_ea8583a0(grapher::ActorBase::Self *a1);
int sub_858510_ea858510(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int * sub_858760_ea858760(grapher::ActorBase::Self *a1, int *a2, grapher::ActorContext::Self *a3);
uint32_t * sub_858B80(grapher::ActorBase::Self *a1, uint32_t *a2, grapher::ActorContext::Self *a3);
int sub_8590C0_ea8590c0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_859310_ea859310(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_859E00_ea859e00(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
uint32_t * sub_B69FC0(uint32_t *a1, grapher::ActorVariable::Self *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, ...);
int sub_C2ACC0(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_C2B2C0(long double a1, grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
int sub_C2B3D0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
unsigned int sub_C2B430_eac2b430(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2B5B0_eac2b5b0(grapher::ActorBase::Self *a1);
void sub_C2B5F0_eac2b5f0(grapher::ActorBase::Self *a1);
void sub_C2B630_eac2b630(grapher::ActorBase::Self *a1);
void sub_C2B670_eac2b670(grapher::ActorBase::Self *a1);
void sub_C2B6B0_eac2b6b0(grapher::ActorBase::Self *a1);
void sub_C2B6F0_eac2b6f0(grapher::ActorBase::Self *a1);
void sub_C2B730_eac2b730(grapher::ActorBase::Self *a1);
void sub_C2B770_eac2b770(grapher::ActorBase::Self *a1);
void sub_C2B7B0(grapher::ActorBase::Self *a1);
void sub_C2B7F0_eac2b7f0(grapher::ActorBase::Self *a1);
void sub_C2B830_eac2b830(grapher::ActorBase::Self *a1);
void sub_C2B870_eac2b870(grapher::ActorBase::Self *a1);
void sub_C2B8B0_eac2b8b0(grapher::ActorBase::Self *a1);
void sub_C2B8F0_eac2b8f0(grapher::ActorBase::Self *a1);
void sub_C2B930_eac2b930(grapher::ActorBase::Self *a1);
void sub_C2B970_eac2b970(grapher::ActorBase::Self *a1);
void sub_C2B9B0_eac2b9b0(grapher::ActorBase::Self *a1);
void sub_C2B9F0(grapher::ActorBase::Self *a1);
void sub_C2BA30_eac2ba30(grapher::ActorBase::Self *a1);
void sub_C2BA70_eac2ba70(grapher::ActorBase::Self *a1);
void sub_C2BAB0_eac2bab0(grapher::ActorBase::Self *a1);
void sub_C2BAF0_eac2baf0(grapher::ActorBase::Self *a1);
void sub_C2BB30_eac2bb30(grapher::ActorBase::Self *a1);
void sub_C2BB70_eac2bb70(grapher::ActorBase::Self *a1);
void sub_C2BBB0_eac2bbb0(grapher::ActorBase::Self *a1);
void sub_C2BBF0_eac2bbf0(grapher::ActorBase::Self *a1);
void sub_C2BC30_eac2bc30(grapher::ActorBase::Self *a1);
void sub_C2BC70_eac2bc70(grapher::ActorBase::Self *a1);
void sub_C2BCB0_eac2bcb0(grapher::ActorBase::Self *a1);
void sub_C2BCF0_eac2bcf0(grapher::ActorBase::Self *a1);
void sub_C2BD50_eac2bd50(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2BEA0_eac2bea0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2BFF0_eac2bff0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2C170_eac2c170(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2C300_eac2c300(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C2C730_eac2c730(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2CB30(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2CD40_eac2cd40(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2CF50_eac2cf50(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C2D580(grapher::ActorBase::Self *a1);
int sub_C2D6C0_eac2d6c0(grapher::ActorBase::Self *a1);
int sub_C2D8F0_eac2d8f0(grapher::ActorBase::Self *a1);
void sub_C2DB70(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C2DD10_eac2dd10(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
unsigned int sub_C2DE30_eac2de30(grapher::ActorBase::Self *a1, unsigned int a2, grapher::ActorContext::Self *a3);
int sub_C2DFA0(grapher::ActorBase::Self *a1);
int sub_C2E5F0_eac2e5f0(grapher::ActorBase::Self *a1);
int sub_C2EA10_eac2ea10(grapher::ActorBase::Self *a1);
int sub_C2EEE0_eac2eee0(grapher::ActorBase::Self *a1);
int sub_C2F920_eac2f920(grapher::ActorBase::Self *a1);
int sub_C2FCD0_eac2fcd0(grapher::ActorBase::Self *a1);
int sub_C303E0_eac303e0(grapher::ActorBase::Self *a1);
int sub_C30830(grapher::ActorBase::Self *a1);
int sub_C30C30_eac30c30(grapher::ActorBase::Self *a1);
int sub_C30FC0_eac30fc0(grapher::ActorBase::Self *a1);
int sub_C31330_eac31330(grapher::ActorBase::Self *a1);
int sub_C31610_eac31610(grapher::ActorBase::Self *a1);
int sub_C31A30_eac31a30(grapher::ActorBase::Self *a1);
int sub_C31E30_eac31e30(grapher::ActorBase::Self *a1);
int sub_C322B0(grapher::ActorBase::Self *a1);
int sub_C32A00(grapher::ActorBase::Self *a1);
int sub_C32F90_eac32f90(grapher::ActorBase::Self *a1);
int sub_C33620_eac33620(grapher::ActorBase::Self *a1);
int sub_C33AC0_eac33ac0(grapher::ActorBase::Self *a1);
int sub_C343D0(grapher::ActorBase::Self *a1);
int sub_C34BF0_eac34bf0(grapher::ActorBase::Self *a1);
int sub_C34FF0_eac34ff0(grapher::ActorBase::Self *a1);
int sub_C35470_eac35470(grapher::ActorBase::Self *a1);
int sub_C35800(grapher::ActorBase::Self *a1);
int sub_C35E10_eac35e10(grapher::ActorBase::Self *a1);
int sub_C36440_eac36440(grapher::ActorBase::Self *a1);
int sub_C36770_eac36770(grapher::ActorBase::Self *a1);
int sub_C36BF0_eac36bf0(grapher::ActorBase::Self *a1);
int sub_C36F20_eac36f20(grapher::ActorBase::Self *a1);
int sub_C37250_eac37250(grapher::ActorBase::Self *a1);
int sub_C375A0_eac375a0(grapher::ActorBase::Self *a1);
int sub_C378D0_eac378d0(grapher::ActorBase::Self *a1);
void sub_C38DB0_eac38db0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C38F30_eac38f30(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C38FF0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C39290_eac39290(grapher::ActorContext::Self *a1, grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
int sub_C395A0_eac395a0(grapher::ActorContext::Self *a1, grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
int sub_C396C0(grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
void sub_C39800_eac39800(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C399A0_eac399a0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C39AD0_eac39ad0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
grapher::ActorContext::Self * sub_C3A130_eac3a070(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C3A700_eac3a700(int a1, int a2, grapher::ActorContext::Self *a3);
unsigned int sub_C3AEE0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C3B1C0_eac3b1c0(grapher::ActorBase::Self *a1);
int sub_C3B2E0_eac3b2e0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C3B4C0_eac3b400(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
char sub_C3B760_eac3b760(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C3BA80_eac3ba80(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C3BD60(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C3C640_eac3c640(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C3C8E0_eac3c8e0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C3CA70(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C3CDC0_eac3cdc0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C3D040_eac3d040(grapher::ActorContext::Self *a1, grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
int sub_C3D290_eac3d290(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C3D810(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C3DBE0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C3EBE0(grapher::ActorBase::Self *a1);
void sub_C3EC10(grapher::ActorBase::Self *a1);
void sub_C3EC40(grapher::ActorBase::Self *a1);
void sub_C3EC70(grapher::ActorBase::Self *a1);
void sub_C3ECA0(grapher::ActorBase::Self *a1);
void sub_C3ECD0(grapher::ActorBase::Self *a1);
void sub_C3ED10(grapher::ActorBase::Self *a1);
void sub_C3ED50(grapher::ActorBase::Self *a1);
void sub_C3ED90(grapher::ActorBase::Self *a1);
void sub_C3EDD0(grapher::ActorBase::Self *a1);
int sub_C3F7F0_eac3f7f0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C3FCD0_eac3fcd0(grapher::ActorBase::Self *a1);
void sub_C3FD10_eac3fd10(grapher::ActorBase::Self *a1);
void sub_C3FD50_eac3fd50(grapher::ActorBase::Self *a1);
void sub_C3FD90_eac3fd90(grapher::ActorBase::Self *a1);
void sub_C3FDD0_eac3fdd0(grapher::ActorBase::Self *a1);
void sub_C3FE10_eac3fe10(grapher::ActorBase::Self *a1);
void sub_C3FE50_eac3fe50(grapher::ActorBase::Self *a1);
void sub_C3FE90_eac3fe90(grapher::ActorBase::Self *a1);
void sub_C3FED0_eac3fed0(grapher::ActorBase::Self *a1);
void sub_C3FF10_eac3ff10(grapher::ActorBase::Self *a1);
void sub_C3FF50_eac3ff50(grapher::ActorBase::Self *a1);
void sub_C3FF90_eac3ff90(grapher::ActorBase::Self *a1);
void sub_C3FFD0_eac3ffd0(grapher::ActorBase::Self *a1);
void sub_C40010_eac40010(grapher::ActorBase::Self *a1);
void sub_C40050_eac40050(grapher::ActorBase::Self *a1);
void sub_C40090_eac40090(grapher::ActorBase::Self *a1);
void sub_C400D0_eac400d0(grapher::ActorBase::Self *a1);
void sub_C40110(grapher::ActorBase::Self *a1);
void sub_C40160_eac40160(grapher::ActorBase::Self *a1);
void sub_C401A0_eac401a0(grapher::ActorBase::Self *a1);
void sub_C401E0_eac401e0(grapher::ActorBase::Self *a1);
void sub_C40220_eac40220(grapher::ActorBase::Self *a1);
void sub_C40260_eac40260(grapher::ActorBase::Self *a1);
void sub_C402A0_eac402a0(grapher::ActorBase::Self *a1);
int sub_C40920_eac40920(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C409E0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C40BE0(grapher::ActorBase::Self *a1);
void sub_C41250(grapher::ActorBase::Self *a1);
void sub_C41360(grapher::ActorBase::Self *a1);
int sub_C41460(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C41590(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C41750_eac41750(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C41820_eac41820(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C418F0_eac418f0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
char sub_C419C0_eac419c0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C41D00(grapher::ActorBase::Self *a1);
int sub_C41E80_eac41e80(grapher::ActorBase::Self *a1);
int sub_C42000_eac42000(grapher::ActorBase::Self *a1);
int sub_C42180_eac42180(grapher::ActorBase::Self *a1);
int sub_C423B0_eac423b0(grapher::ActorBase::Self *a1);
int sub_C42530_eac42530(grapher::ActorBase::Self *a1);
int sub_C426B0_eac426b0(grapher::ActorBase::Self *a1);
int sub_C42AF0_eac42af0(grapher::ActorBase::Self *a1);
int sub_C43290_eac43290(grapher::ActorBase::Self *a1);
int sub_C439E0_eac439e0(grapher::ActorBase::Self *a1);
int sub_C44010_eac44010(grapher::ActorBase::Self *a1);
int sub_C44340_eac44340(grapher::ActorBase::Self *a1);
int sub_C44620_eac44620(grapher::ActorBase::Self *a1);
int sub_C44B40(grapher::ActorBase::Self *a1);
int sub_C44ED0(grapher::ActorBase::Self *a1);
int sub_C45720(grapher::ActorBase::Self *a1);
int sub_C45B70_eac45b70(grapher::ActorBase::Self *a1);
int sub_C461C0_eac461c0(grapher::ActorBase::Self *a1);
int sub_C46510_eac46510(grapher::ActorBase::Self *a1);
int sub_C46AA0_eac46aa0(grapher::ActorBase::Self *a1);
int sub_C46D30_eac46d30(grapher::ActorBase::Self *a1);
int sub_C470C0_eac470c0(grapher::ActorBase::Self *a1);
int sub_C478A0_eac478a0(grapher::ActorBase::Self *a1);
int sub_C47D20_eac47d20(grapher::ActorBase::Self *a1);
int sub_C48F10(grapher::ActorBase::Self *a1);
int sub_C49BD0_eac49bd0(grapher::ActorBase::Self *a1);
int sub_C49FF0_eac49ff0(grapher::ActorBase::Self *a1);
int sub_C4AAD0_eac4aad0(grapher::ActorBase::Self *a1);
int sub_C4B1F0_eac4b1f0(grapher::ActorBase::Self *a1);
int sub_C4BB00(grapher::ActorBase::Self *a1);
int sub_C4C0E0_eac4c0e0(grapher::ActorBase::Self *a1);
int sub_C4C550_eac4c550(grapher::ActorBase::Self *a1);
int sub_C4CC70_eac4cc70(grapher::ActorBase::Self *a1);
int * sub_C4D420_eac4d420(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_C4D4D0_eac4d4d0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C4D590_eac4d590(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C4D8D0_eac4d8d0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C4DA10(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C4DBA0(grapher::ActorBase::Self *a1, int a2, int a3, grapher::ActorContext::Self *a4);
void sub_C4DD40_eac4dd40(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C4E300_eac4e300(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C4E7B0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C4E810(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_C4EA40_eac4ea40(char *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C4EAA0(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_C4EAF0(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2, int a3);
int * sub_C4EC50(grapher::ActorBase::Self *a1, unsigned int a2, grapher::ActorContext::Self *a3);
int sub_C4EE40(grapher::ActorBase::Self *a1, unsigned int a2, grapher::ActorContext::Self *a3);
int sub_C4F120(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_C4F280(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_C4F3E0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C4F4E0(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2, int a3);
void sub_C50340_eac50340(grapher::ActorBase::Self *a1);
void sub_C503A0_eac503a0(grapher::ActorBase::Self *a1);
int sub_C504B0(int a1, grapher::ActorContext::Self *a2);
int * sub_C50950(int a1, grapher::ActorContext::Self *a2);
int sub_C50A20_eac50a20(int a1, int a2, grapher::ActorContext::Self *a3);
void sub_C50ED0(grapher::ActorBase::Self *a1);
void sub_C514C0_eac514c0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C52190(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C522E0(grapher::ActorBase::Self *a1, int a2);
void sub_C52500(grapher::ActorBase::Self *a1, int a2);
grapher::ActorContext::Self * sub_C52560(uint32_t *a1, void *a2, void *a3, int a4);
int sub_C52840_eac52840(grapher::ActorContext::Self *a1, grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
int sub_C52A00_eac52a00(grapher::ActorContext::Self *a1, grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
int sub_C52BD0_eac52b00(grapher::ActorContext::Self *a1, grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
int sub_C52D50_eac52d50(grapher::ActorContext::Self *a1, grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
int sub_C52E40_eac52e40(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C53110_eac53110(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C532E0_eac532e0(grapher::ActorContext::Self *a1, grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
int sub_C533F0_eac533f0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C53A80_eac53940(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C54000_eac54000(grapher::ActorContext::Self *a1, grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
int sub_C54180(grapher::ActorContext::Self *a1, grapher::ActorBase::Self *a2, grapher::ActorContext::Self *a3);
int sub_C543E0_eac543e0(grapher::ActorContext::Self *a1, grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
int sub_C543F0_eac543f0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
uint32_t * sub_C544E0(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_C54850_eac54850(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C548A0_eac548a0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C55460_eac55350(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
grapher::ActorContext::Self * sub_C55920_eac55920(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int * sub_C55FB0_eac55fb0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C57050_eac57050(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C57240_eac57240(void **a1, grapher::ActorContext::Self *a2);
int sub_C579F0(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_C57AF0(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_C57BF0(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
void sub_C57DB0(grapher::ActorBase::Self *a1, int a2, int a3);
int sub_C57E40_eac57e40(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C58100(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2, char a3);
int sub_C58A60(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C58ED0_eac58ed0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C595B0(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_C59AB0_eac59ab0(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_C59BA0_eac59ba0(grapher::ActorContext::Self *a1, grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
void * sub_C59D60(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5A200(grapher::ActorBase::Self *a1);
void sub_C5A230(grapher::ActorBase::Self *a1);
int sub_C5B030_eac5b030(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C5B120_eac5b120(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C5B190_eac5b190(grapher::ActorBase::Self *a1);
void sub_C5B1D0_eac5b1d0(grapher::ActorBase::Self *a1);
void sub_C5B210_eac5b210(grapher::ActorBase::Self *a1);
void sub_C5B250_eac5b250(grapher::ActorBase::Self *a1);
void sub_C5B290_eac5b290(grapher::ActorBase::Self *a1);
void sub_C5B2D0_eac5b2d0(grapher::ActorBase::Self *a1);
void sub_C5B310_eac5b310(grapher::ActorBase::Self *a1);
void sub_C5B350_eac5b350(grapher::ActorBase::Self *a1);
void sub_C5B390_eac5b390(grapher::ActorBase::Self *a1);
void sub_C5B3D0_eac5b3d0(grapher::ActorBase::Self *a1);
void sub_C5B410_eac5b410(grapher::ActorBase::Self *a1);
void sub_C5B450_eac5b450(grapher::ActorBase::Self *a1);
void sub_C5B490_eac5b490(grapher::ActorBase::Self *a1);
void sub_C5B4D0_eac5b4d0(grapher::ActorBase::Self *a1);
void sub_C5B510_eac5b510(grapher::ActorBase::Self *a1);
void sub_C5B550_eac5b550(grapher::ActorBase::Self *a1);
void sub_C5B590_eac5b590(grapher::ActorBase::Self *a1);
void sub_C5B5D0_eac5b5d0(grapher::ActorBase::Self *a1);
void sub_C5B610_eac5b610(grapher::ActorBase::Self *a1);
void sub_C5B650_eac5b650(grapher::ActorBase::Self *a1);
void sub_C5B690_eac5b690(grapher::ActorBase::Self *a1);
void sub_C5B6D0_eac5b6d0(grapher::ActorBase::Self *a1);
void sub_C5B710_eac5b710(grapher::ActorBase::Self *a1);
void sub_C5B750_eac5b750(grapher::ActorBase::Self *a1);
void sub_C5B790_eac5b790(grapher::ActorBase::Self *a1);
void sub_C5B7D0_eac5b7d0(grapher::ActorBase::Self *a1);
int sub_C5B9C0_eac5b9c0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C5BAD0_eac5bad0(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2);
int sub_C5C120_eac5c120(grapher::ActorBase::Self *a1);
void sub_C5C710(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C5C8B0_eac5c8b0(grapher::ActorBase::Self *a1);
int sub_C5C9F0_eac5c9f0(grapher::ActorBase::Self *a1);
int sub_C5CE30_eac5ce30(grapher::ActorBase::Self *a1);
int sub_C5D330_eac5d330(grapher::ActorBase::Self *a1);
int sub_C5DBA0_eac5dba0(grapher::ActorBase::Self *a1);
int sub_C5E5F0_eac5e5f0(grapher::ActorBase::Self *a1);
int sub_C5EBC0_eac5ebc0(grapher::ActorBase::Self *a1);
int sub_C5F1A0_eac5f1a0(grapher::ActorBase::Self *a1);
int sub_C5F9A0_eac5f9a0(grapher::ActorBase::Self *a1);
int sub_C5FFA0_eac5ffa0(grapher::ActorBase::Self *a1);
int sub_C60230_eac60230(grapher::ActorBase::Self *a1);
int sub_C60BB0_eac60bb0(grapher::ActorBase::Self *a1);
int sub_C60FF0_eac60ff0(grapher::ActorBase::Self *a1);
int sub_C612D0_eac612d0(grapher::ActorBase::Self *a1);
int sub_C615B0_eac615b0(grapher::ActorBase::Self *a1);
int sub_C619D0_eac619d0(grapher::ActorBase::Self *a1);
int sub_C61D00_eac61d00(grapher::ActorBase::Self *a1);
int sub_C62130_eac62130(grapher::ActorBase::Self *a1);
int sub_C623C0_eac623c0(grapher::ActorBase::Self *a1);
int sub_C628C0_eac628c0(grapher::ActorBase::Self *a1);
int sub_C62CC0_eac62cc0(grapher::ActorBase::Self *a1);
int sub_C63140_eac63140(grapher::ActorBase::Self *a1);
int sub_C64080_eac64080(grapher::ActorBase::Self *a1);
int sub_C64410_eac64410(grapher::ActorBase::Self *a1);
int sub_C64A20_eac64a20(grapher::ActorBase::Self *a1);
int sub_C64F90_eac64f90(grapher::ActorBase::Self *a1);
int sub_C652F0_eac652f0(grapher::ActorBase::Self *a1);
int sub_C65520_eac65520(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C655E0_eac655e0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C656C0_eac656c0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C65790_eac65790(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C65850_eac65850(__m128i a1, grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
int sub_C65910_eac65910(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C65A00_eac65a00(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C65B60_eac65b60(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C65C50_eac65c50(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int * sub_C66180_eac66180(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C669A0_eac669a0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C66CF0_eac66cf0(grapher::ActorBase::Self *a1);
void sub_C66D50_eac66d50(grapher::ActorBase::Self *a1);
int sub_C67340_eac66dd0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C67BA0_eac67ba0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C67C80_eac67c80(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C67DD0_eac67dd0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C68010_eac67f20(int a1, int a2, int a3, grapher::ActorBase::Self *a4, int a5, grapher::ActorContext::Self *a6);
int sub_C681F0_eac681f0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C68750_eac68750(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C688D0_eac688d0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C68B80_eac68b80(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C690F0_eac690f0(grapher::ActorContext::Self *a1, grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4);
int sub_C692B0_eac692b0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
char sub_C69970_eac69970(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C6A4A0_eac6a4a0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C6A620_eac6a620(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
void sub_C6A920_eac6a920(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C6B8B0_eac6b8b0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
int sub_C6BAA0_eac6baa0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3);
uint32_t * sub_13C1580(uint32_t *a1, grapher::ActorVariable::Self *a2);
namespace grapher {
  namespace ActorAddFloat {
    void (**ActorAddFloat(::grapher::ActorAddFloat::Self *self, unsigned int a2))(::grapher::ActorAddFloat::Self *);
  } // namespace ActorAddFloat
} // namespace grapher
namespace grapher {
  namespace ActorAddInt {
    void (**ActorAddInt(::grapher::ActorAddInt::Self *self, unsigned int a2))(::grapher::ActorAddInt::Self *);
  } // namespace ActorAddInt
} // namespace grapher
namespace grapher {
  namespace ActorCancel {
    void (**ActorCancel(::grapher::ActorCancel::Self *self, unsigned int a2))(::grapher::ActorCancel::Self *);
  } // namespace ActorCancel
} // namespace grapher
namespace grapher {
  namespace ActorCompareBool {
    void (**ActorCompareBool(::grapher::ActorCompareBool::Self *self, unsigned int a2))(::grapher::ActorCompareBool::Self *);
  } // namespace ActorCompareBool
} // namespace grapher
namespace grapher {
  namespace ActorCompareFloat {
    void (**ActorCompareFloat(::grapher::ActorCompareFloat::Self *self, unsigned int a2))(::grapher::ActorCompareFloat::Self *);
  } // namespace ActorCompareFloat
} // namespace grapher
namespace grapher {
  namespace ActorCompareInt {
    void (**ActorCompareInt(::grapher::ActorCompareInt::Self *self, unsigned int a2))(::grapher::ActorCompareInt::Self *);
  } // namespace ActorCompareInt
} // namespace grapher
namespace grapher {
  namespace ActorConvertorDoubleInt {
    void (**ActorConvertorDoubleInt(::grapher::ActorConvertorDoubleInt::Self *self, unsigned int a2))(::grapher::ActorConvertorDoubleInt::Self *);
  } // namespace ActorConvertorDoubleInt
} // namespace grapher
namespace grapher {
  namespace ActorConvertorFloatDouble {
    void (**ActorConvertorFloatDouble(::grapher::ActorConvertorFloatDouble::Self *self, unsigned int a2))(::grapher::ActorConvertorFloatDouble::Self *);
  } // namespace ActorConvertorFloatDouble
} // namespace grapher
namespace grapher {
  namespace ActorConvertorFloatInt {
    void (**ActorConvertorFloatInt(::grapher::ActorConvertorFloatInt::Self *self, unsigned int a2))(::grapher::ActorConvertorFloatInt::Self *);
  } // namespace ActorConvertorFloatInt
} // namespace grapher
namespace grapher {
  namespace ActorConvertorIntFloat {
    void (**ActorConvertorIntFloat(::grapher::ActorConvertorIntFloat::Self *self, unsigned int a2))(::grapher::ActorConvertorIntFloat::Self *);
  } // namespace ActorConvertorIntFloat
} // namespace grapher
namespace grapher {
  namespace ActorDivideFloat {
    void (**ActorDivideFloat(::grapher::ActorDivideFloat::Self *self, unsigned int a2))(::grapher::ActorDivideFloat::Self *);
  } // namespace ActorDivideFloat
} // namespace grapher
namespace grapher {
  namespace ActorDivideInt {
    void (**ActorDivideInt(::grapher::ActorDivideInt::Self *self, unsigned int a2))(::grapher::ActorDivideInt::Self *);
  } // namespace ActorDivideInt
} // namespace grapher
namespace grapher {
  namespace ActorEnd {
    void (**ActorEnd(::grapher::ActorEnd::Self *self, unsigned int a2))(::grapher::ActorEnd::Self *);
  } // namespace ActorEnd
} // namespace grapher
namespace grapher {
  namespace ActorIncrement {
    void (**ActorIncrement(::grapher::ActorIncrement::Self *self, unsigned int a2))(::grapher::ActorIncrement::Self *);
  } // namespace ActorIncrement
} // namespace grapher
namespace grapher {
  namespace ActorMultiplyFloat {
    void (**ActorMultiplyFloat(::grapher::ActorMultiplyFloat::Self *self, unsigned int a2))(::grapher::ActorMultiplyFloat::Self *);
  } // namespace ActorMultiplyFloat
} // namespace grapher
namespace grapher {
  namespace ActorMultiplyInt {
    void (**ActorMultiplyInt(::grapher::ActorMultiplyInt::Self *self, unsigned int a2))(::grapher::ActorMultiplyInt::Self *);
  } // namespace ActorMultiplyInt
} // namespace grapher
namespace grapher {
  namespace ActorPrint {
    void (**ActorPrint(::grapher::ActorPrint::Self *self, unsigned int a2))(::grapher::ActorPrint::Self *);
  } // namespace ActorPrint
} // namespace grapher
namespace grapher {
  namespace ActorRandomNumber {
    void (**ActorRandomNumber(::grapher::ActorRandomNumber::Self *self, unsigned int a2))(::grapher::ActorRandomNumber::Self *);
  } // namespace ActorRandomNumber
} // namespace grapher
namespace grapher {
  namespace ActorSequenceIn {
    void (**ActorSequenceIn(::grapher::ActorSequenceIn::Self *self, unsigned int a2))(::grapher::ActorSequenceIn::Self *);
  } // namespace ActorSequenceIn
} // namespace grapher
namespace grapher {
  namespace ActorSequenceOut {
    void (**ActorSequenceOut(::grapher::ActorSequenceOut::Self *self, unsigned int a2))(::grapher::ActorSequenceOut::Self *);
  } // namespace ActorSequenceOut
} // namespace grapher
namespace grapher {
  namespace ActorSetterBool {
    void (**ActorSetterBool(::grapher::ActorSetterBool::Self *self, unsigned int a2))(::grapher::ActorSetterBool::Self *);
  } // namespace ActorSetterBool
} // namespace grapher
namespace grapher {
  namespace ActorSetterCst {
    void (**ActorSetterCst(::grapher::ActorSetterCst::Self *self, unsigned int a2))(::grapher::ActorSetterCst::Self *);
  } // namespace ActorSetterCst
} // namespace grapher
namespace grapher {
  namespace ActorSetterFloat {
    void (**ActorSetterFloat(::grapher::ActorSetterFloat::Self *self, unsigned int a2))(::grapher::ActorSetterFloat::Self *);
  } // namespace ActorSetterFloat
} // namespace grapher
namespace grapher {
  namespace ActorSetterInt {
    void (**ActorSetterInt(::grapher::ActorSetterInt::Self *self, unsigned int a2))(::grapher::ActorSetterInt::Self *);
  } // namespace ActorSetterInt
} // namespace grapher
namespace grapher {
  namespace ActorStart {
    void (**ActorStart(::grapher::ActorStart::Self *self, unsigned int a2))(::grapher::ActorStart::Self *);
  } // namespace ActorStart
} // namespace grapher
namespace grapher {
  namespace ActorSubstractFloat {
    void (**ActorSubstractFloat(::grapher::ActorSubstractFloat::Self *self, unsigned int a2))(::grapher::ActorSubstractFloat::Self *);
  } // namespace ActorSubstractFloat
} // namespace grapher
namespace grapher {
  namespace ActorSubstractInt {
    void (**ActorSubstractInt(::grapher::ActorSubstractInt::Self *self, unsigned int a2))(::grapher::ActorSubstractInt::Self *);
  } // namespace ActorSubstractInt
} // namespace grapher
namespace grapher {
  namespace ActorSwitchRandom {
    void (**ActorSwitchRandom(::grapher::ActorSwitchRandom::Self *self, unsigned int a2))(::grapher::ActorSwitchRandom::Self *);
  } // namespace ActorSwitchRandom
} // namespace grapher
namespace grapher {
  namespace ActorSwitchSwitch {
    void (**ActorSwitchSwitch(::grapher::ActorSwitchSwitch::Self *self, unsigned int a2))(::grapher::ActorSwitchSwitch::Self *);
  } // namespace ActorSwitchSwitch
} // namespace grapher
namespace grapher {
  namespace ActorTrigger {
    void (**ActorTrigger(::grapher::ActorTrigger::Self *self, unsigned int a2))(::grapher::ActorTrigger::Self *);
  } // namespace ActorTrigger
} // namespace grapher
namespace grapher { namespace ActorInputEvent {
  struct grapher::ActorInputEvent::Self *ActorInputEvent( grapher::ActorInputEvent::Self *self, grapher::ActorBase::Self *a2, int a3);
} }
namespace grapher { namespace ActorProperty {
  struct grapher::ActorProperty::Self *Construct(grapher::ActorProperty::Self *self);
} }
namespace grapher { namespace DebugConstants {
  struct grapher::DebugConstants::Self *DebugConstants(grapher::DebugConstants::Self *self);
} }
namespace grapher { namespace ActorBase {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8> inline void AddProperty(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { AddProperty((int)(uintptr_t)a1, (int)(uintptr_t)a2, (void **)(uintptr_t)a3, (grapher::ActorVariable::Self *)(uintptr_t)a4, (char)(uintptr_t)a5, (char)(uintptr_t)a6, (int)(uintptr_t)a7, (int)(uintptr_t)a8); }
  template <typename A1, typename A2, typename A3> inline grapher::ActorBase::Self ** FireEvent(A1 a1, A2 a2, A3 a3) { return FireEvent((grapher::ActorBase::Self *)(uintptr_t)a1, (grapher::ActorBase::Self **)(uintptr_t)a2, (grapher::ActorContext::Self *)(uintptr_t)a3); }
  template <typename A1, typename A3> inline void GetVariables(A1 a1, int a2, A3 a3) { GetVariables((grapher::ActorBase::Self *)(uintptr_t)a1, a2, (int)(uintptr_t)a3); }
  template <typename A1, typename std::enable_if<!std::is_convertible<A1, grapher::ActorBase::Self *>::value, int>::type = 0> inline grapher::ActorBase::Self * Construct(A1 a1, unsigned int a2) { return Construct((grapher::ActorBase::Self *)(uintptr_t)a1, a2); }
  template <typename A1, typename std::enable_if<!std::is_convertible<A1, grapher::ActorBase::Self *>::value, int>::type = 0> inline grapher::ActorBase::Self * Construct(A1 a1) { return Construct((grapher::ActorBase::Self *)(uintptr_t)a1); }
} }
namespace grapher { namespace ActorVariable {
  // ActorVariable(name, type, X) has float, Any (passed by invisible reference) and int overloads; pick by X's type.
  template <typename A1, typename A2, typename A3, typename A4> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) {
    if constexpr (std::is_floating_point<A4>::value) return Construct((int *)(uintptr_t)a1, (int)(uintptr_t)a2, (int)(uintptr_t)a3, (float)a4);
    else if constexpr (std::is_pointer<A4>::value) return Construct((int *)(uintptr_t)a1, (int)(uintptr_t)a2, (int)(uintptr_t)a3, (uint32_t *)(uintptr_t)a4);
    else return Construct((int *)(uintptr_t)a1, (int)(uintptr_t)a2, (unsigned int)(uintptr_t)a3, (int)a4);
  }
} }
namespace grapher { namespace ActorManager {
  void DeregisterActorForManualEvent(uint32_t *a1, char **a2);
  void ManualCancel(grapher::ActorManager::Self *self, char *a2, grapher::ActorContext::Self *obj, bool a4, int a5);
  unsigned int Update(grapher::ActorManager::Self *self, int a2);
  void GenerateXMLTemplate(grapher::ActorManager::Self *self);
  int GenerateBinaryFiles(int a1, const char **a2);
  void UnloadAll(grapher::ActorManager::Self *self);
  int ValidateWithTemplate(int a1, int *a2);
  int Init(grapher::ActorManager::Self *self);
  int NewActor(int a1, void **a2, int a3, int a4);
  int LoadActorFiles(grapher::ActorManager::Self *self, std::vector<GLFUtils::FileListEntry> *a2, bool a3, char a4, char a5);
  int FindActor(grapher::ActorManager::Self *self, unsigned int a2);
  int GetActor(grapher::ActorManager::Self *self, unsigned int a2);
  unsigned int DBG_Print(uint32_t *a1, uint32_t *a2);
  int FlushDataTables(grapher::ActorManager::Self *self);
  int ClearAll(grapher::ActorManager::Self *self);
  void Terminate(grapher::ActorManager::Self *self);
  uintptr_t GetInstance();
  grapher::ActorFile::Self * Serialize(grapher::ActorManager::Self *self, char *a2, char *a3);
  grapher::ActorFile::Self * Unload(grapher::ActorManager::Self *self, char *a2, grapher::ActorContext::Self *a3);
} }
namespace grapher { namespace ActorManager {
  void Destroy(void *self);
} }
template <typename A1, typename A2, typename A3> inline grapher::ActorContext::Self * sub_837200(A1 a1, A2 a2, A3 a3) { return ::sub_837200(g4_arg_cast<int>(a1), g4_arg_cast<grapher::ActorVariable::Self *>(a2), g4_arg_cast<grapher::ActorContext::Self *>(a3), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<grapher::ActorContext::Self *>(0)); }
template <typename A1> inline uint32_t * sub_837C70(A1 a1) { return ::sub_837C70(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<grapher::ActorVariable::Self *>(0), g4_arg_cast<grapher::ActorContext::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
template <typename A1> inline void sub_856EF0(A1 a1) { ::sub_856EF0(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
inline void sub_C41360() { ::sub_C41360(g4_arg_cast<grapher::ActorBase::Self *>(0)); }
inline void sub_C41250() { ::sub_C41250(g4_arg_cast<grapher::ActorBase::Self *>(0)); }
inline void sub_C40BE0() { ::sub_C40BE0(g4_arg_cast<grapher::ActorBase::Self *>(0)); }
template <typename A1, typename A2> inline void sub_820400(A1 a1, A2 a2) { ::sub_820400(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, int>::value && std::is_same<A3, int>::value && std::is_same<A4, int>::value && std::is_same<A5, int>::value), int>::type = 0> inline void sub_8560A0(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { ::sub_8560A0(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
template <typename A1, typename A2, typename A3> inline long double sub_838060(A1 a1, A2 a2, A3 a3) { return ::sub_838060(g4_arg_cast<int>(a1), g4_arg_cast<grapher::ActorVariable::Self *>(a2), g4_arg_cast<grapher::ActorContext::Self *>(a3), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<grapher::ActorContext::Self *>(0)); }
namespace g4_std { namespace map_void_grapher_ActorContex_7fce1e {
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, std::map<void *,grapher::ActorContext::ICVar *> *>::value && std::is_same<A2, void *const *>::value), int>::type = 0> inline uint32_t * opIndex(A1 a1, A2 a2) { return g4_std::map_void_grapher_ActorContex_7fce1e::opIndex(g4_arg_cast<std::map<void *,grapher::ActorContext::ICVar *> *>(a1), g4_arg_cast<void *const *>(a2)); }
} }
namespace grapher { namespace ActorSequence {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, grapher::ActorSequence::Self *>::value && std::is_same<A2, int>::value && std::is_same<A3, grapher::ActorContext::Self *>::value), int>::type = 0> inline int Event(A1 a1, A2 a2, A3 a3) { return grapher::ActorSequence::Event(g4_arg_cast<grapher::ActorSequence::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<grapher::ActorContext::Self *>(a3)); }
} }
namespace grapher { namespace ActorVariable {
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, uint32_t *>::value && std::is_same<A2, int>::value), int>::type = 0> inline int Serialize(A1 a1, A2 a2) { return grapher::ActorVariable::Serialize(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1> inline grapher::ActorVariable::Self * ToString(A1 a1) { return grapher::ActorVariable::ToString(g4_arg_cast<grapher::ActorVariable::Self *>(a1), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value), int>::type = 0> inline int SetActorName(A1 a1, A2 a2) { return grapher::ActorVariable::SetActorName(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} }
namespace grapher { namespace ActorBase {
  template <typename A1, typename A2, typename A3> inline grapher::ActorBase::Self * GetRawValue(A1 a1, A2 a2, A3 a3) { return grapher::ActorBase::GetRawValue(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<grapher::ActorBase::Self *>(a2), g4_arg_cast<grapher::ActorContext::Self *>(a3), g4_arg_cast<grapher::ActorContext::Self *>(0)); }
} }
namespace grapher { namespace ActorFile {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(std::is_same<A1, uint32_t *>::value && std::is_same<A2, int>::value && std::is_same<A3, int>::value && std::is_same<A4, int>::value), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return grapher::ActorFile::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
} }
namespace grapher { namespace ActorManager {
  grapher::ActorFile::Self * FireManualEvent(grapher::ActorManager::Self *self, char *a2, grapher::ActorContext::Self *obj);
  template <typename A1, typename A2, typename A3,
            typename std::enable_if<!(g4_can_pass<A1, grapher::ActorManager::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, grapher::ActorContext::Self *>::value), int>::type = 0>
  inline grapher::ActorFile::Self * FireManualEvent(A1 a1, A2 a2, A3 a3) {
    return grapher::ActorManager::FireManualEvent(
      g4_arg_cast<grapher::ActorManager::Self *>(a1),
      g4_arg_cast<char *>(a2),
      g4_arg_cast<grapher::ActorContext::Self *>(a3));
  }
} }
namespace grapher {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7> inline int Stricmp(A1 a1, A2 a2, A3, A4, A5, A6, A7) { return grapher::Stricmp(g4_arg_cast<grapher::Self *>(a1), g4_arg_cast<const char *>(a2)); }
}
namespace grapher { namespace ActorBase {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, bool>::value)), int>::type = 0> inline grapher::ActorBase::Self * DBG_IncrementPinConnectionCount(A1 a1, A2 a2, A3 a3) { return grapher::ActorBase::DBG_IncrementPinConnectionCount(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<bool>(a3)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { grapher::ActorBase::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> inline int GetDebugName(A1 a1) { return grapher::ActorBase::GetDebugName(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
} }
namespace grapher { namespace ActorIncrement {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorIncrement::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, grapher::ActorContext::Self *>::value)), int>::type = 0> inline grapher::ActorContext::Self * Event(A1 a1, A2 a2, A3 a3) { return grapher::ActorIncrement::Event(g4_arg_cast<grapher::ActorIncrement::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<grapher::ActorContext::Self *>(a3)); }
} }
namespace grapher { namespace ActorManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorManager::Self *>::value)), int>::type = 0> inline grapher::ActorManager::Self * Construct(A1 a1) { return grapher::ActorManager::Construct(g4_arg_cast<grapher::ActorManager::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, void *>::value)), int>::type = 0> inline void Destroy(A1 a1) { grapher::ActorManager::Destroy(g4_arg_cast<void *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorManager::Self *>::value)), int>::type = 0> inline int * FlushStringTables(A1 a1) { return grapher::ActorManager::FlushStringTables(g4_arg_cast<grapher::ActorManager::Self *>(a1)); }
} }
namespace grapher { namespace ActorPrint {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorPrint::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { grapher::ActorPrint::Destroy(g4_arg_cast<grapher::ActorPrint::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorPrint::Self *>::value)), int>::type = 0> inline void Destroy_ea13ae870(A1 a1) { grapher::ActorPrint::Destroy_ea13ae870(g4_arg_cast<grapher::ActorPrint::Self *>(a1)); }
} }
namespace grapher { namespace ActorProperty {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, const void **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, grapher::ActorFile::Self *>::value)), int>::type = 0> inline grapher::ActorVariable::Self * UnSerialize(A1 a1, A2 a2, A3 a3) { return grapher::ActorProperty::UnSerialize(g4_arg_cast<const void **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<grapher::ActorFile::Self *>(a3)); }
} }
namespace grapher { namespace ActorVariable {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorVariable::Self *>::value)), int>::type = 0> inline int * GetTypeName(A1 a1) { return grapher::ActorVariable::GetTypeName(g4_arg_cast<grapher::ActorVariable::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline int SetNewFileId(A1 a1, A2, A3, A4, A5) { return grapher::ActorVariable::SetNewFileId(g4_arg_cast<grapher::ActorVariable::Self *>(a1)); }
} }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, grapher::ActorVariable::Self *>::value)), int>::type = 0> inline uint32_t * sub_13C1580(A1 a1, A2 a2) { return ::sub_13C1580(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<grapher::ActorVariable::Self *>(a2)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, grapher::ActorVariable::Self *>::value && g4_can_pass<A4, grapher::ActorContext::Self *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, int>::value)), int>::type = 0> inline uint32_t * sub_837C70(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11) { return ::sub_837C70(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<grapher::ActorVariable::Self *>(a3), g4_arg_cast<grapher::ActorContext::Self *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10), g4_arg_cast<int>(a11)); }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int sub_857260(A1 a1, A2 a2, A3 a3) { return ::sub_857260(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> inline void sub_C40BE0(A1 a1) { ::sub_C40BE0(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> inline void sub_C41250(A1 a1) { ::sub_C41250(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> inline void sub_C41360(A1 a1) { ::sub_C41360(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
namespace grapher {
  template <typename A1, typename A2> inline bool IsGrapherModeOn(A1 a1, A2) { return grapher::IsGrapherModeOn(g4_arg_cast<grapher::Self *>(a1)); }
}
namespace grapher { namespace ActorBase {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value && g4_can_pass<A2, grapher::ActorVariable::Self *>::value && g4_can_pass<A3, const grapher::ActorContext::Self *>::value)), int>::type = 0> inline long double GetFromVar_double_id_76447b(A1 a1, A2 a2, A3 a3) { return grapher::ActorBase::GetFromVar_double_id_76447b(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<grapher::ActorVariable::Self *>(a2), g4_arg_cast<const grapher::ActorContext::Self *>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int GetVariable(A1 a1, A2 a2) { return grapher::ActorBase::GetVariable(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> inline unsigned int SetArraySize(A1 a1, A2 a2, A3 a3) { return grapher::ActorBase::SetArraySize(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<unsigned int>(a3)); }
} }
namespace grapher { namespace ActorContext {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorContext::Self *>::value)), int>::type = 0> inline int RegisterAVar(A1 a1) { return grapher::ActorContext::RegisterAVar(g4_arg_cast<grapher::ActorContext::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorContext::Self *>::value)), int>::type = 0> inline void UnRegisterAVar(A1 a1) { grapher::ActorContext::UnRegisterAVar(g4_arg_cast<grapher::ActorContext::Self *>(a1)); }
} }
namespace grapher { namespace ActorManager {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorManager::Self *>::value && g4_can_pass<A2, grapher::ActorBase::Self *>::value && g4_can_pass<A3, grapher::ActorContext::Self *>::value && g4_can_pass<A4, bool>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline void Cancel(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { grapher::ActorManager::Cancel(g4_arg_cast<grapher::ActorManager::Self *>(a1), g4_arg_cast<grapher::ActorBase::Self *>(a2), g4_arg_cast<grapher::ActorContext::Self *>(a3), g4_arg_cast<bool>(a4), g4_arg_cast<int>(a5)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, char **>::value)), int>::type = 0> inline void DeregisterActorForManualEvent(A1 a1, A2 a2) { grapher::ActorManager::DeregisterActorForManualEvent(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<char **>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int GetActorFile(A1 a1, A2 a2) { return grapher::ActorManager::GetActorFile(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline bool IsActorRegisteredForManualEvent(A1 a1, A2 a2, A3 a3, A4 a4) { return grapher::ActorManager::IsActorRegisteredForManualEvent(g4_arg_cast<int>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline char * RegisterActorForManualEvent(A1 a1, A2 a2, A3 a3, A4 a4) { return grapher::ActorManager::RegisterActorForManualEvent(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<int>(a4)); }
} }
namespace grapher { namespace ActorProperty {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, const void **>::value && g4_can_pass<A2, grapher::ActorVariable::Self *>::value)), int>::type = 0> inline char * AddVariable(A1 a1, A2 a2) { return grapher::ActorProperty::AddVariable(g4_arg_cast<const void **>(a1), g4_arg_cast<grapher::ActorVariable::Self *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, void **>::value)), int>::type = 0> inline void Destroy(A1 a1) { grapher::ActorProperty::Destroy(g4_arg_cast<void **>(a1)); }
} }
namespace grapher { namespace ActorSequence {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorSequence::Self *>::value)), int>::type = 0> inline int Init(A1 a1) { return grapher::ActorSequence::Init(g4_arg_cast<grapher::ActorSequence::Self *>(a1)); }
} }
namespace grapher { namespace ActorVariable {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5) { return grapher::ActorVariable::Construct(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4)); }
} }
namespace grapher { namespace DebugConstants {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const char **>::value && g4_can_pass<A3, const char **>::value)), int>::type = 0> inline int GetConstant(A1 a1, A2 a2, A3 a3) { return grapher::DebugConstants::GetConstant(g4_arg_cast<int>(a1), g4_arg_cast<const char **>(a2), g4_arg_cast<const char **>(a3)); }
} }
namespace grapher { namespace ActorManager {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorManager::Self *>::value && g4_can_pass<A2, grapher::ActorBase::Self *>::value && g4_can_pass<A3, grapher::ActorContext::Self *>::value)), int>::type = 0> inline void RemoveFromUpdateList(A1 a1, A2 a2, A3 a3) { grapher::ActorManager::RemoveFromUpdateList(g4_arg_cast<grapher::ActorManager::Self *>(a1), g4_arg_cast<grapher::ActorBase::Self *>(a2), g4_arg_cast<grapher::ActorContext::Self *>(a3)); }
} }
namespace grapher { namespace ActorFile {
  void LoadingFinish(grapher::ActorFile::Self *self);
} }
namespace grapher { namespace ActorProperty {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int SetActorName(A1 a1, A2 a2) { return grapher::ActorProperty::SetActorName(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} }
namespace grapher { namespace DebugConstants {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const char **>::value && g4_can_pass<A3, const char **>::value)), int>::type = 0> inline bool HasConstant(A1 a1, A2 a2, A3 a3) { return grapher::DebugConstants::HasConstant(g4_arg_cast<int>(a1), g4_arg_cast<const char **>(a2), g4_arg_cast<const char **>(a3)); }
} }
namespace grapher { namespace PinInfo {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::PinInfo::Self *>::value)), int>::type = 0> inline int * GetName(A1 a1) { return grapher::PinInfo::GetName(g4_arg_cast<grapher::PinInfo::Self *>(a1)); }
} }
namespace grapher { namespace ActorFile {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const void **>::value && g4_can_pass<A3, uint8_t *>::value)), int>::type = 0> inline grapher::ActorVariable::Self * FindVariable(A1 a1, A2 a2, A3 a3) { return grapher::ActorFile::FindVariable(g4_arg_cast<int>(a1), g4_arg_cast<const void **>(a2), g4_arg_cast<uint8_t *>(a3)); }
} }
namespace grapher { namespace ActorInputEvent {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorInputEvent::Self *>::value && g4_can_pass<A2, grapher::ActorContext::Self *>::value)), int>::type = 0> inline int Event(A1 a1, A2 a2) { return grapher::ActorInputEvent::Event(g4_arg_cast<grapher::ActorInputEvent::Self *>(a1), g4_arg_cast<grapher::ActorContext::Self *>(a2)); }
} }
namespace grapher { namespace ActorManager {
  // [Step 2: grapher::ActorManager::QueueEvent wired at end of header]
  // [Step 2: grapher::ActorManager::UnloadActor wired at end of header]
  // [Step 2: grapher::ActorManager::Reload wired at end of header]
} }
namespace grapher { namespace GraphDebugController {
  template <typename A1> inline void Break(A1) { grapher::GraphDebugController::Break(); }
} }
namespace grapher { namespace GraphDebugController {
  template <typename A1, typename A2, typename A3, typename A4> inline void Break(A1, A2, A3, A4) { grapher::GraphDebugController::Break(); }
} }
namespace g4_std { namespace map_void_grapher_ActorContex_7fce1e {
  template <typename A1, typename A2> inline std::map<void *,grapher::ActorContext::ICVar *> * find(A1 a1, A2 a2) { return g4_std::map_void_grapher_ActorContex_7fce1e::find(g4_arg_cast<std::map<void *,grapher::ActorContext::ICVar *> *>(a1), g4_arg_cast<void *const *>(a2), g4_arg_cast<unsigned int *>(0)); }
} }
namespace grapher { namespace ActorVariable {
  template <typename A1, typename A2> inline char * FromString(A1 a1, A2 a2) { return grapher::ActorVariable::FromString(nullptr, g4_arg_cast<int>(a1), g4_arg_cast<const char **>(a2)); }
} }
template <typename A1, typename A2, typename A3> inline int sub_837730(A1 a1, A2 a2, A3 a3) { return ::sub_837730(g4_arg_cast<int>(a1), g4_arg_cast<grapher::ActorVariable::Self *>(a2), g4_arg_cast<grapher::ActorContext::Self *>(a3), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
namespace grapher { namespace ActorBase {
  template <typename A1, typename A2> inline int SetNewFileId(A1 a1, A2) { return grapher::ActorBase::SetNewFileId(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
} }
namespace grapher { namespace ActorVariable {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorVariable::Self *>::value)), int>::type = 0> inline int * GetName(A1 a1) { return grapher::ActorVariable::GetName(g4_arg_cast<grapher::ActorVariable::Self *>(a1)); }
  template <typename A1, typename A2> inline int SetNewFileId(A1 a1, A2) { return grapher::ActorVariable::SetNewFileId(g4_arg_cast<grapher::ActorVariable::Self *>(a1)); }
} }
namespace grapher { namespace ActorBase {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int SetGraphName(A1 a1, A2 a2) { return grapher::ActorBase::SetGraphName(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, void **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, grapher::ActorFile::Self *>::value)), int>::type = 0> inline unsigned int UnSerializeConnections(A1 a1, A2 a2, A3 a3) { return grapher::ActorBase::UnSerializeConnections(g4_arg_cast<void **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<grapher::ActorFile::Self *>(a3)); }
} }
namespace grapher { namespace ActorManager {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int NewActor(A1 a1, A2 a2, A3 a3, A4 a4) { return grapher::ActorManager::NewActor(g4_arg_cast<int>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
} }
namespace grapher { namespace ActorVariable {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int UnSerialize(A1 a1, A2 a2) { return grapher::ActorVariable::UnSerialize(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} }
namespace grapher { namespace ActorManager {
  // [Step 2: grapher::ActorManager::LoadFile wired at end of header]
} }
namespace grapher { namespace FileMonitor {
  template <typename A1, typename A2> inline int FileChanged(A1, A2) { return grapher::FileMonitor::FileChanged(); }
} }
template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> inline int sub_81E9A0(A1 a1) { return ::sub_81E9A0(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, grapher::ActorVariable::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, int>::value && g4_can_pass<A12, int>::value)), int>::type = 0> inline uint32_t * sub_B69FC0(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12) { return ::sub_B69FC0(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<grapher::ActorVariable::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10), g4_arg_cast<int>(a11), g4_arg_cast<int>(a12)); }
namespace grapher { namespace ActorFile {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, const char **>::value)), int>::type = 0> inline int Save(A1 a1, A2 a2) { return grapher::ActorFile::Save(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<const char **>(a2)); }
} }
namespace grapher { namespace ActorManager {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorManager::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> inline grapher::ActorFile::Self * Serialize(A1 a1, A2 a2, A3 a3) { return grapher::ActorManager::Serialize(g4_arg_cast<grapher::ActorManager::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorManager::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, grapher::ActorContext::Self *>::value)), int>::type = 0> inline grapher::ActorFile::Self * Unload(A1 a1, A2 a2, A3 a3) { return grapher::ActorManager::Unload(g4_arg_cast<grapher::ActorManager::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<grapher::ActorContext::Self *>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorManager::Self *>::value && g4_can_pass<A2, std::vector<GLFUtils::FileListEntry> *>::value && g4_can_pass<A3, bool>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, char>::value)), int>::type = 0> inline int LoadActorFiles(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return grapher::ActorManager::LoadActorFiles(g4_arg_cast<grapher::ActorManager::Self *>(a1), g4_arg_cast<std::vector<GLFUtils::FileListEntry> *>(a2), g4_arg_cast<bool>(a3), g4_arg_cast<char>(a4), g4_arg_cast<char>(a5)); }
} }
namespace grapher { namespace ActorManager {
  int LoadFile(grapher::ActorFile::Self ***self, char *a2, bool a3);
  // [Step 2: grapher::ActorManager::LoadActorsFromFilesList wired at end of header]
} }
namespace grapher { namespace ActorManager {
  grapher::ActorFile::Self *GetActorFileFromEventNameHash( Self *self, unsigned int a2);
  grapher::ActorBase::Self **QueueEvent( Self *self, grapher::ActorBase::Self *a2, grapher::ActorBase::Self **a3, grapher::ActorContext::Self *a4);
  void UnloadActor(Self *self, grapher::ActorBase::Self *a2);
  grapher::ActorFile::Self *Unload( Self *self, char *a2, grapher::ActorContext::Self *a3);
  int LoadActorsFromFilesList(grapher::ActorFile::Self ***self, char ***a2, bool a3, char *s);
  uint32_t *FindVariable(Self *self, unsigned int a2);
  grapher::ActorBase::Self *GetActor(int a1, const void **a2, const void **a3);
  int *ClearBreakpoints(Self *self);
  int *UpdateVariableDisplay(Self *self);
  grapher::ActorFile::Self *Serialize(Self *self, char *a2, char *a3);
  Self *CancelAll(Self *self);
  int Reload(grapher::ActorFile::Self ***self);
} }
namespace grapher { namespace ActorManager {
  void Destroy(Self *self);
} }
namespace grapher { namespace ActorManager { void DestroyDeleting(Self *self); } }
namespace grapher { namespace ActorFile {
  template <typename A1, typename A2> inline void LoadingFinish(A1 a1, A2) { grapher::ActorFile::LoadingFinish(g4_arg_cast<grapher::ActorFile::Self *>(a1)); }
} }
namespace grapher { namespace ActorManager {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorFile::Self ***>::value && g4_can_pass<A2, char ***>::value && g4_can_pass<A3, bool>::value && g4_can_pass<A4, char *>::value)), int>::type = 0> inline auto LoadActorsFromFilesList(A1 a1, A2 a2, A3 a3, A4 a4) { return ::grapher::ActorManager::LoadActorsFromFilesList(g4_arg_cast<grapher::ActorFile::Self ***>(a1), g4_arg_cast<char ***>(a2), g4_arg_cast<bool>(a3), g4_arg_cast<char *>(a4)); }
  template <typename A1, typename A2, typename A3> inline auto LoadActorsFromFilesList(A1 a1, A2 a2, A3 a3) { return ::grapher::ActorManager::LoadActorsFromFilesList(g4_arg_cast<grapher::ActorFile::Self ***>(a1), g4_arg_cast<char ***>(a2), g4_arg_cast<bool>(a3), g4_arg_cast<char *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest> inline auto LoadActorsFromFilesList(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return ::grapher::ActorManager::LoadActorsFromFilesList(g4_arg_cast<grapher::ActorFile::Self ***>(a1), g4_arg_cast<char ***>(a2), g4_arg_cast<bool>(a3), g4_arg_cast<char *>(a4)); }
} }
namespace grapher { namespace ActorManager {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorFile::Self ***>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, bool>::value)), int>::type = 0> inline auto LoadFile(A1 a1, A2 a2, A3 a3) { return ::grapher::ActorManager::LoadFile(g4_arg_cast<grapher::ActorFile::Self ***>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<bool>(a3)); }
  template <typename A1, typename A2> inline auto LoadFile(A1 a1, A2 a2) { return ::grapher::ActorManager::LoadFile(g4_arg_cast<grapher::ActorFile::Self ***>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<bool>(0)); }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline auto LoadFile(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::grapher::ActorManager::LoadFile(g4_arg_cast<grapher::ActorFile::Self ***>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<bool>(a3)); }
} }
namespace grapher { namespace ActorManager {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorManager::Self *>::value && g4_can_pass<A2, grapher::ActorBase::Self *>::value && g4_can_pass<A3, grapher::ActorBase::Self **>::value && g4_can_pass<A4, grapher::ActorContext::Self *>::value)), int>::type = 0> inline auto QueueEvent(A1 a1, A2 a2, A3 a3, A4 a4) { return ::grapher::ActorManager::QueueEvent(g4_arg_cast<grapher::ActorManager::Self *>(a1), g4_arg_cast<grapher::ActorBase::Self *>(a2), g4_arg_cast<grapher::ActorBase::Self **>(a3), g4_arg_cast<grapher::ActorContext::Self *>(a4)); }
  template <typename A1, typename A2, typename A3> inline auto QueueEvent(A1 a1, A2 a2, A3 a3) { return ::grapher::ActorManager::QueueEvent(g4_arg_cast<grapher::ActorManager::Self *>(a1), g4_arg_cast<grapher::ActorBase::Self *>(a2), g4_arg_cast<grapher::ActorBase::Self **>(a3), g4_arg_cast<grapher::ActorContext::Self *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest> inline auto QueueEvent(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return ::grapher::ActorManager::QueueEvent(g4_arg_cast<grapher::ActorManager::Self *>(a1), g4_arg_cast<grapher::ActorBase::Self *>(a2), g4_arg_cast<grapher::ActorBase::Self **>(a3), g4_arg_cast<grapher::ActorContext::Self *>(a4)); }
} }
namespace grapher { namespace ActorManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorFile::Self ***>::value)), int>::type = 0> inline auto Reload(A1 a1) { return ::grapher::ActorManager::Reload(g4_arg_cast<grapher::ActorFile::Self ***>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto Reload(A1 a1, Extra1, ExtraRest...) { return ::grapher::ActorManager::Reload(g4_arg_cast<grapher::ActorFile::Self ***>(a1)); }
} }
namespace grapher { namespace ActorManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorManager::Self *>::value && g4_can_pass<A2, grapher::ActorBase::Self *>::value)), int>::type = 0> inline int UnloadActor(A1 a1, A2 a2) { ::grapher::ActorManager::UnloadActor(g4_arg_cast<grapher::ActorManager::Self *>(a1), g4_arg_cast<grapher::ActorBase::Self *>(a2)); return 0; }
  template <typename A1> inline int UnloadActor(A1 a1) { ::grapher::ActorManager::UnloadActor(g4_arg_cast<grapher::ActorManager::Self *>(a1), g4_arg_cast<grapher::ActorBase::Self *>(0)); return 0; }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline int UnloadActor(A1 a1, A2 a2, Extra1, ExtraRest...) { ::grapher::ActorManager::UnloadActor(g4_arg_cast<grapher::ActorManager::Self *>(a1), g4_arg_cast<grapher::ActorBase::Self *>(a2)); return 0; }
} }
