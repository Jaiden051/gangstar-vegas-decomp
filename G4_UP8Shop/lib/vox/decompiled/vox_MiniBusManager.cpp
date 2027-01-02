#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_MiniBusManager.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <strings.h>

namespace {

constexpr int32_t kDefaultMixingSampleRate = 44100;
constexpr const char *kVoxMemFile = "../../../../../lib/vox/include/vox_memory.h";
constexpr const char *kMiniBusSrcFile = "F:/G4/G4_UP8Shop/lib/vox/src/vox_minibus_system.cpp";

struct DataGeneratorEntry {
  uint32_t busId;   // +0x00 (0 = AUX1, 1 = AUX2, 2 = MASTER)
  void *generator;  // +0x04 (vox::MinibusDataGeneratorInterface *)
};

struct GeneratorListNode {
  GeneratorListNode *next;   // +0x00
  GeneratorListNode *prev;   // +0x04
  DataGeneratorEntry *entry; // +0x08
};

struct GeneratorListHead {
  GeneratorListNode *next; // +0x00
  GeneratorListNode *prev; // +0x04
};

struct BusRoutingChangeLayout {
  const char *sourceBusName; // +0x00
  const char *targetBusName; // +0x04
  int32_t routingType;       // +0x08 (0 = dry, 1 = wet, 2 = both)
  int32_t dryVolumeBits;     // +0x0c (IEEE-754 float bits)
  int32_t wetVolumeBits;     // +0x10 (IEEE-754 float bits)
  int32_t fadeDurationBits;  // +0x14 (IEEE-754 float bits)
};

struct MiniBusManagerLayout {
  uintptr_t vptr;                        // +0x00
  int32_t mixingSampleRate;              // +0x04
  int32_t aux1RoutesToMaster;            // +0x08 (1 = AUX1->MASTER, 0 = AUX1->AUX2)
  vox::MiniAuxBus::Self **auxBusesBegin; // +0x0c
  vox::MiniAuxBus::Self **auxBusesEnd;   // +0x10
  vox::MiniAuxBus::Self **auxBusesCap;   // +0x14
  GeneratorListHead activeGenerators;    // +0x18..+0x1f
  GeneratorListHead pendingGenerators;   // +0x20..+0x27
  int32_t nbBufferSamples;               // +0x28
  int32_t *aux1Buffer;                   // +0x2c
  int32_t *aux2Buffer;                   // +0x30
  pthread_mutex_t *mainMutex;            // +0x34 (vox::Mutex)
  pthread_mutex_t *pendingListMutex;     // +0x38 (vox::Mutex)
};

static_assert(offsetof(MiniBusManagerLayout, vptr) == 0x00, "layout mismatch");
static_assert(offsetof(MiniBusManagerLayout, mixingSampleRate) == 0x04, "layout mismatch");
static_assert(offsetof(MiniBusManagerLayout, aux1RoutesToMaster) == 0x08, "layout mismatch");
static_assert(offsetof(MiniBusManagerLayout, auxBusesBegin) == 0x0c, "layout mismatch");
static_assert(offsetof(MiniBusManagerLayout, auxBusesEnd) == 0x10, "layout mismatch");
static_assert(offsetof(MiniBusManagerLayout, auxBusesCap) == 0x14, "layout mismatch");
static_assert(offsetof(MiniBusManagerLayout, activeGenerators) == 0x18, "layout mismatch");
static_assert(offsetof(MiniBusManagerLayout, pendingGenerators) == 0x20, "layout mismatch");
static_assert(offsetof(MiniBusManagerLayout, nbBufferSamples) == 0x28, "layout mismatch");
static_assert(offsetof(MiniBusManagerLayout, aux1Buffer) == 0x2c, "layout mismatch");
static_assert(offsetof(MiniBusManagerLayout, aux2Buffer) == 0x30, "layout mismatch");
static_assert(offsetof(MiniBusManagerLayout, mainMutex) == 0x34, "layout mismatch");
static_assert(offsetof(MiniBusManagerLayout, pendingListMutex) == 0x38, "layout mismatch");
static_assert(sizeof(MiniBusManagerLayout) == 0x3c, "size mismatch");

struct JsonBoolNode {
  JsonBoolNode *next; // +0x00
  JsonBoolNode *prev; // +0x04
  uint8_t flag;       // +0x08
};

struct JsonBoolListHead {
  JsonBoolNode *next; // +0x00
  JsonBoolNode *prev; // +0x04
};

struct VoxJsonLinearSerializerLayout {
  int32_t precision;            // +0x00
  int (**istreamVptr)(int);     // +0x04
  int32_t gcount;               // +0x08
  int (**ostreamVptr)(int);     // +0x0c (std::ostream subobject)
  uint32_t strbufHdr[3];        // +0x10..+0x1b
  uint8_t *inEnd;               // +0x1c
  uint8_t *outBeg;              // +0x20
  uint8_t *outCur;              // +0x24
  uint8_t *outEnd;              // +0x28
  uint32_t loc;                 // +0x2c
  int32_t mode;                 // +0x30
  uint32_t *str;                // +0x34
  uint32_t iosBase[29];         // +0x38..+0xab
  char fill;                    // +0xac
  char fillInit;                // +0xad
  uint16_t padAe;               // +0xae..+0xaf
  uint32_t rdbuf;               // +0xb0
  uint32_t ctype;               // +0xb4
  uint32_t numPut;              // +0xb8
  uint32_t numGet;              // +0xbc
  JsonBoolListHead firstStack;  // +0xc0..+0xc7 (a2 + 48)
  JsonBoolListHead arrayStack;  // +0xc8..+0xcf (a2 + 50)
};

static_assert(offsetof(VoxJsonLinearSerializerLayout, ostreamVptr) == 0x0c, "layout mismatch");
static_assert(offsetof(VoxJsonLinearSerializerLayout, inEnd) == 0x1c, "layout mismatch");
static_assert(offsetof(VoxJsonLinearSerializerLayout, outBeg) == 0x20, "layout mismatch");
static_assert(offsetof(VoxJsonLinearSerializerLayout, outCur) == 0x24, "layout mismatch");
static_assert(offsetof(VoxJsonLinearSerializerLayout, loc) == 0x2c, "layout mismatch");
static_assert(offsetof(VoxJsonLinearSerializerLayout, str) == 0x34, "layout mismatch");
static_assert(offsetof(VoxJsonLinearSerializerLayout, iosBase) == 0x38, "layout mismatch");
static_assert(offsetof(VoxJsonLinearSerializerLayout, firstStack) == 0xc0, "layout mismatch");
static_assert(offsetof(VoxJsonLinearSerializerLayout, arrayStack) == 0xc8, "layout mismatch");
static_assert(sizeof(VoxJsonLinearSerializerLayout) == 0xd0, "size mismatch");

void ProfileScopeEnter()
{
  vox::VoxThread::GetCurThreadId();
  sub_BA06A0();
}

void ProfileScopeExit()
{
  sub_BA06B0();
}

void *VoxAllocBytes(size_t size, const char *file, const char *func, int line)
{
  return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
      size,
      0,
      static_cast<int>(reinterpret_cast<uintptr_t>(file)),
      static_cast<int>(reinterpret_cast<uintptr_t>(func)),
      line)));
}

void InitGeneratorList(GeneratorListHead &head)
{
  auto *sentinel = reinterpret_cast<GeneratorListNode *>(&head);
  head.next = sentinel;
  head.prev = sentinel;
}

void ClearGeneratorListNodes(GeneratorListHead &head, bool freeEntries)
{
  auto *sentinel = reinterpret_cast<GeneratorListNode *>(&head);
  if (freeEntries)
  {
    for (GeneratorListNode *node = head.next; node != sentinel; node = node->next)
    {
      if (node->entry != nullptr)
        VoxFreeInternal(node->entry);
    }
  }
  GeneratorListNode *node = head.next;
  while (node != sentinel)
  {
    GeneratorListNode *next = node->next;
    VoxFreeInternal(node);
    node = next;
  }
  head.next = sentinel;
  head.prev = sentinel;
}

void PushAuxBus(MiniBusManagerLayout *mgr, vox::MiniAuxBus::Self *bus)
{
  if (mgr->auxBusesEnd != mgr->auxBusesCap)
  {
    if (mgr->auxBusesEnd != nullptr)
      *mgr->auxBusesEnd = bus;
    ++mgr->auxBusesEnd;
    return;
  }

  const size_t oldCount = static_cast<size_t>(mgr->auxBusesEnd - mgr->auxBusesBegin);
  size_t newCap = 1;
  if (oldCount != 0)
  {
    const size_t doubled = oldCount * 2;
    newCap = (doubled < oldCount || doubled > 0x3fffffffu) ? 0x3fffffffu : doubled;
  }

  auto **newBuf = static_cast<vox::MiniAuxBus::Self **>(
      VoxAllocBytes(newCap * sizeof(vox::MiniAuxBus::Self *), kVoxMemFile, "internal_new", 181));
  for (size_t i = 0; i < oldCount; ++i)
    newBuf[i] = mgr->auxBusesBegin[i];
  newBuf[oldCount] = bus;

  if (mgr->auxBusesBegin != nullptr)
    VoxFreeInternal(mgr->auxBusesBegin);

  mgr->auxBusesBegin = newBuf;
  mgr->auxBusesEnd = newBuf + oldCount + 1;
  mgr->auxBusesCap = newBuf + newCap;
}

int64_t DoubleToInt64Bits(double value)
{
  int64_t bits = 0;
  std::memcpy(&bits, &value, sizeof(bits));
  return bits;
}

void JsonListPushFront(JsonBoolListHead &head, uint8_t flag)
{
  auto *node = reinterpret_cast<JsonBoolNode *>(static_cast<uintptr_t>(opNew(sizeof(JsonBoolNode))));
  if (reinterpret_cast<uintptr_t>(node) != static_cast<uintptr_t>(-8))
    node->flag = flag;
  sub_1901920(node, head.next);
}

void JsonListPopFront(JsonBoolListHead &head)
{
  JsonBoolNode *front = head.next;
  sub_1901940(front);
  opDelete(front);
}

bool JsonPrepareMemberSeparator(VoxJsonLinearSerializerLayout *ser)
{
  auto *firstSentinel = reinterpret_cast<JsonBoolNode *>(&ser->firstStack);
  if (ser->firstStack.next == firstSentinel)
    return false;

  if (ser->firstStack.next->flag != 0)
    ser->firstStack.next->flag = 0;
  else
    g4_std_compat::ostream_write(&ser->ostreamVptr, ",", 1);
  return true;
}

bool JsonPrepareContainerElement(VoxJsonLinearSerializerLayout *ser)
{
  auto *arraySentinel = reinterpret_cast<JsonBoolNode *>(&ser->arrayStack);
  if (ser->arrayStack.next != arraySentinel && ser->arrayStack.next->flag != 0)
  {
    if (!JsonPrepareMemberSeparator(ser))
      return false;
  }
  return true;
}

bool JsonBeginArray(VoxJsonLinearSerializerLayout *ser)
{
  if (!JsonPrepareContainerElement(ser))
    return false;
  JsonListPushFront(ser->firstStack, 1);
  JsonListPushFront(ser->arrayStack, 1);
  g4_std_compat::ostream_write(&ser->ostreamVptr, "[", 1);
  return true;
}

bool JsonBeginObject(VoxJsonLinearSerializerLayout *ser)
{
  if (!JsonPrepareContainerElement(ser))
    return false;
  JsonListPushFront(ser->firstStack, 1);
  JsonListPushFront(ser->arrayStack, 0);
  g4_std_compat::ostream_write(&ser->ostreamVptr, "{", 1);
  return true;
}

void JsonEndObject(VoxJsonLinearSerializerLayout *ser)
{
  auto *firstSentinel = reinterpret_cast<JsonBoolNode *>(&ser->firstStack);
  auto *arraySentinel = reinterpret_cast<JsonBoolNode *>(&ser->arrayStack);
  if (ser->firstStack.next == firstSentinel || ser->arrayStack.next == arraySentinel)
    return;
  JsonListPopFront(ser->firstStack);
  JsonListPopFront(ser->arrayStack);
  g4_std_compat::ostream_write(&ser->ostreamVptr, "}", 1);
}

void JsonEndArray(VoxJsonLinearSerializerLayout *ser)
{
  auto *firstSentinel = reinterpret_cast<JsonBoolNode *>(&ser->firstStack);
  auto *arraySentinel = reinterpret_cast<JsonBoolNode *>(&ser->arrayStack);
  if (ser->firstStack.next == firstSentinel || ser->arrayStack.next == arraySentinel)
    return;
  JsonListPopFront(ser->firstStack);
  JsonListPopFront(ser->arrayStack);
  g4_std_compat::ostream_write(&ser->ostreamVptr, "]", 1);
}

void JsonWriteStringField(VoxJsonLinearSerializerLayout *ser, const char *key, size_t keyLen, const char *value, size_t valLen)
{
  if (!JsonPrepareMemberSeparator(ser))
    return;
  g4_std_compat::ostream_write(&ser->ostreamVptr, "\"", 1);
  g4_std_compat::ostream_write(&ser->ostreamVptr, key, static_cast<int>(keyLen));
  g4_std_compat::ostream_write(&ser->ostreamVptr, "\":\"", 3);
  g4_std_compat::ostream_write(&ser->ostreamVptr, value, static_cast<int>(valLen));
  g4_std_compat::ostream_write(&ser->ostreamVptr, "\"", 1);
}

void JsonWriteFloatField(VoxJsonLinearSerializerLayout *ser, const char *key, size_t keyLen, float value)
{
  if (!JsonPrepareMemberSeparator(ser))
    return;
  g4_std_compat::ostream_write(&ser->ostreamVptr, "\"", 1);
  g4_std_compat::ostream_write(&ser->ostreamVptr, key, static_cast<int>(keyLen));
  g4_std_compat::ostream_write(&ser->ostreamVptr, "\":", 2);
  g4_std::ostream::op_shl_double(
      reinterpret_cast<uint32_t *>(&ser->ostreamVptr),
      DoubleToInt64Bits(static_cast<double>(value)));
}

void JsonWriteIntField(VoxJsonLinearSerializerLayout *ser, const char *key, size_t keyLen, int32_t value)
{
  if (!JsonPrepareMemberSeparator(ser))
    return;
  g4_std_compat::ostream_write(&ser->ostreamVptr, "\"", 1);
  g4_std_compat::ostream_write(&ser->ostreamVptr, key, static_cast<int>(keyLen));
  g4_std_compat::ostream_write(&ser->ostreamVptr, "\":", 2);
  g4_std::ostream::op_shl_int(reinterpret_cast<uint32_t *>(&ser->ostreamVptr), value);
}

void JsonWriteRawField(VoxJsonLinearSerializerLayout *ser, const char *key, size_t keyLen, const char *rawJson, size_t rawLen)
{
  if (!JsonPrepareMemberSeparator(ser))
    return;
  g4_std_compat::ostream_write(&ser->ostreamVptr, "\"", 1);
  g4_std_compat::ostream_write(&ser->ostreamVptr, key, static_cast<int>(keyLen));
  g4_std_compat::ostream_write(&ser->ostreamVptr, "\":", 2);
  g4_std_compat::ostream_write(&ser->ostreamVptr, rawJson, static_cast<int>(rawLen));
}

void InitSubSerializer(VoxJsonLinearSerializerLayout &ser)
{
  ser.precision = 6;
  sub_1900810(ser.iosBase);
  ser.iosBase[28] = 0;
  ser.fill = 0;
  ser.fillInit = 0;
  ser.rdbuf = 0;
  ser.ctype = 0;
  ser.numPut = 0;
  ser.iosBase[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AA2C0));
  ser.numGet = 0;

  ser.istreamVptr = reinterpret_cast<int (**)(int)>(&off_20AAF2C);
  *reinterpret_cast<int (***)(int)>(
      reinterpret_cast<char *>(&ser.istreamVptr) + static_cast<ptrdiff_t>(static_cast<int32_t>(*(&off_20AAF2C - 3)))) =
      reinterpret_cast<int (**)(int)>(&off_20AAF40);
  ser.gcount = 0;
  sub_19119D0(
      static_cast<int>(reinterpret_cast<uintptr_t>(
          reinterpret_cast<char *>(&ser.istreamVptr) +
          static_cast<ptrdiff_t>(static_cast<int32_t>(reinterpret_cast<uintptr_t>(*(ser.istreamVptr - 3)))))),
      0);

  ser.ostreamVptr = reinterpret_cast<int (**)(int)>(&off_20AAEEC);
  *reinterpret_cast<uint32_t *>(
      reinterpret_cast<char *>(&ser.ostreamVptr) + static_cast<ptrdiff_t>(static_cast<int32_t>(*(&off_20AAEEC - 3)))) =
      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AAF00));
  sub_19119D0(
      static_cast<int>(reinterpret_cast<uintptr_t>(
          reinterpret_cast<char *>(&ser.ostreamVptr) +
          static_cast<ptrdiff_t>(static_cast<int32_t>(reinterpret_cast<uintptr_t>(*(ser.ostreamVptr - 3)))))),
      0);

  ser.istreamVptr = reinterpret_cast<int (**)(int)>(&off_20AAF6C);
  *reinterpret_cast<int (***)(int)>(
      reinterpret_cast<char *>(&ser.istreamVptr) + static_cast<ptrdiff_t>(static_cast<int32_t>(*(&off_20AAF6C - 3)))) =
      reinterpret_cast<int (**)(int)>(&off_20AAF94);

  ser.strbufHdr[1] = 0;
  ser.strbufHdr[2] = 0;
  ser.inEnd = nullptr;
  ser.outBeg = nullptr;
  ser.outCur = nullptr;
  ser.outEnd = nullptr;

  ser.istreamVptr = reinterpret_cast<int (**)(int)>(&off_20AAFEC);
  ser.iosBase[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AB014));
  ser.ostreamVptr = reinterpret_cast<int (**)(int)>(&off_20AB000);
  ser.strbufHdr[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AB2C8));
  sub_1903A70(&ser.loc);
  ser.mode = 24;
  ser.strbufHdr[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AADA8));
  ser.str = &dword_213B814;
  sub_19119D0(
      static_cast<int>(reinterpret_cast<uintptr_t>(ser.iosBase)),
      static_cast<int>(reinterpret_cast<uintptr_t>(ser.strbufHdr)));

  auto *firstSentinel = reinterpret_cast<JsonBoolNode *>(&ser.firstStack);
  ser.firstStack.next = firstSentinel;
  ser.firstStack.prev = firstSentinel;
  auto *arraySentinel = reinterpret_cast<JsonBoolNode *>(&ser.arrayStack);
  ser.arrayStack.next = arraySentinel;
  ser.arrayStack.prev = arraySentinel;

  *reinterpret_cast<int32_t *>(
      reinterpret_cast<char *>(ser.strbufHdr) +
      static_cast<ptrdiff_t>(static_cast<int32_t>(reinterpret_cast<uintptr_t>(*(ser.ostreamVptr - 3))))) = ser.precision;
}

void DestroySubSerializer(VoxJsonLinearSerializerLayout &ser)
{
  auto *arraySentinel = reinterpret_cast<JsonBoolNode *>(&ser.arrayStack);
  for (JsonBoolNode *node = ser.arrayStack.next; node != arraySentinel;)
  {
    JsonBoolNode *next = node->next;
    opDelete(node);
    node = next;
  }

  auto *firstSentinel = reinterpret_cast<JsonBoolNode *>(&ser.firstStack);
  for (JsonBoolNode *node = ser.firstStack.next; node != firstSentinel;)
  {
    JsonBoolNode *next = node->next;
    opDelete(node);
    node = next;
  }

  ser.istreamVptr = reinterpret_cast<int (**)(int)>(&off_20AAFEC);
  ser.iosBase[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AB014));
  ser.ostreamVptr = reinterpret_cast<int (**)(int)>(&off_20AB000);
  ser.strbufHdr[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AADA8));

  uint32_t *rep = ser.str - 3;
  if (rep != dword_213B808 &&
      __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(ser.str - 1), -1) <= 0)
  {
    g4_std::string::Rep::M_destroy(rep);
  }

  ser.strbufHdr[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AB2C8));
  sub_1902180(&ser.loc);

  ser.istreamVptr = reinterpret_cast<int (**)(int)>(&off_20AAF6C);
  *reinterpret_cast<int (***)(int)>(
      reinterpret_cast<char *>(&ser.istreamVptr) + static_cast<ptrdiff_t>(static_cast<int32_t>(*(&off_20AAF6C - 3)))) =
      reinterpret_cast<int (**)(int)>(&off_20AAF94);
  ser.ostreamVptr = reinterpret_cast<int (**)(int)>(&off_20AAEEC);
  *reinterpret_cast<uint32_t *>(
      reinterpret_cast<char *>(&ser.ostreamVptr) + static_cast<ptrdiff_t>(static_cast<int32_t>(*(&off_20AAEEC - 3)))) =
      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AAF00));
  ser.istreamVptr = reinterpret_cast<int (**)(int)>(&off_20AAF2C);
  *reinterpret_cast<int (***)(int)>(
      reinterpret_cast<char *>(&ser.istreamVptr) + static_cast<ptrdiff_t>(static_cast<int32_t>(*(&off_20AAF2C - 3)))) =
      reinterpret_cast<int (**)(int)>(&off_20AAF40);
  ser.gcount = 0;
  ser.iosBase[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AA2C0));
  sub_1900B90(ser.iosBase);
}

void SerializeAuxBusDsp(VoxJsonLinearSerializerLayout *parentSer, void *dsp, const char *fieldKey)
{
  VoxJsonLinearSerializerLayout subSer;
  InitSubSerializer(subSer);

  // CustomDSP::Serialize(VoxJsonLinearSerializer &) [slot 6, +0x18]
  if (G4_VCALL<int>(dsp, 24, &subSer) >= 0)
  {
    const char *textData = nullptr;
    size_t textLen = 0;

    if (subSer.outCur == nullptr)
    {
      textData = reinterpret_cast<const char *>(subSer.str);
      textLen = *(subSer.str - 3);
    }
    else
    {
      const uint8_t *endPtr = (subSer.outCur > subSer.inEnd) ? subSer.outCur : subSer.inEnd;
      if (endPtr != subSer.outBeg)
      {
        if (subSer.outBeg == nullptr)
          sub_18FFFD0("basic_string::_S_construct null not valid");
        textData = reinterpret_cast<const char *>(subSer.outBeg);
        textLen = static_cast<size_t>(endPtr - subSer.outBeg);
      }
    }

    if (textLen != 0 && textData != nullptr)
      JsonWriteRawField(parentSer, fieldKey, 3, textData, textLen);
  }

  DestroySubSerializer(subSer);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::Destroy  (binary VA: 0xfdb520)
// Original: vox::MiniBusManager::~MiniBusManager
// ----------------------------------------------------------------------------
void vox::MiniBusManager::Destroy(void ***self)
{
  auto *mgr = reinterpret_cast<MiniBusManagerLayout *>(self);
  mgr->vptr = reinterpret_cast<uintptr_t>(&off_208CC48);

  ProfileScopeEnter();
  vox::MiniBusManager::s_isActive = 0;

  vox::Mutex::Lock(&mgr->pendingListMutex);
  ClearGeneratorListNodes(mgr->pendingGenerators, true);
  vox::Mutex::Unlock(&mgr->pendingListMutex);

  vox::Mutex::Lock(&mgr->mainMutex);
  ClearGeneratorListNodes(mgr->activeGenerators, true);

  for (vox::MiniAuxBus::Self **it = mgr->auxBusesBegin; it != mgr->auxBusesEnd; ++it)
  {
    if (*it != nullptr)
    {
      // Virtual D1 destructor [slot 0, +0x00]
      G4_VCALL<void>(*it, 0);
      VoxFreeInternal(*it);
    }
  }
  mgr->auxBusesEnd = mgr->auxBusesBegin;

  if (mgr->aux1Buffer != nullptr)
  {
    VoxFreeInternal(mgr->aux1Buffer);
    mgr->aux1Buffer = nullptr;
  }

  vox::MiniAuxBus::Clean();
  vox::Mutex::Unlock(&mgr->mainMutex);
  ProfileScopeExit();

  vox::Mutex::Destroy(&mgr->pendingListMutex);
  vox::Mutex::Destroy(&mgr->mainMutex);

  ClearGeneratorListNodes(mgr->pendingGenerators, false);
  ClearGeneratorListNodes(mgr->activeGenerators, false);

  if (mgr->auxBusesBegin != nullptr)
    VoxFreeInternal(mgr->auxBusesBegin);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::Destroy_eafdb740  (binary VA: 0xfdb740)
// Original: vox::MiniBusManager::~MiniBusManager
// ----------------------------------------------------------------------------
void vox::MiniBusManager::Destroy_eafdb740(void ***self)
{
  vox::MiniBusManager::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::ReleaseInstance  (binary VA: 0xfdbee0)
// Original: vox::MiniBusManager::ReleaseInstance
// ----------------------------------------------------------------------------
void vox::MiniBusManager::ReleaseInstance()
{
  ProfileScopeEnter();
  void *instance = reinterpret_cast<void *>(vox::MiniBusManager::s_pInstance);
  if (instance != nullptr)
  {
    G4_VCALL<void>(instance, 0);
    VoxFreeInternal(instance);
  }
  vox::MiniBusManager::s_pInstance = 0;
  ProfileScopeExit();
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::Construct  (binary VA: 0xfdbf60)
// Original: vox::MiniBusManager::MiniBusManager
// ----------------------------------------------------------------------------
vox::MiniBusManager::Self * vox::MiniBusManager::Construct(vox::MiniBusManager::Self *self)
{
  auto *mgr = reinterpret_cast<MiniBusManagerLayout *>(self);
  mgr->vptr = reinterpret_cast<uintptr_t>(&off_208CC48);
  mgr->mixingSampleRate = kDefaultMixingSampleRate;
  mgr->aux1RoutesToMaster = 1;
  mgr->auxBusesBegin = nullptr;
  mgr->auxBusesEnd = nullptr;
  mgr->auxBusesCap = nullptr;
  InitGeneratorList(mgr->activeGenerators);
  InitGeneratorList(mgr->pendingGenerators);
  mgr->nbBufferSamples = 0;

  vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&mgr->mainMutex));
  vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&mgr->pendingListMutex));

  ProfileScopeEnter();
  mgr->aux1Buffer = nullptr;
  mgr->aux2Buffer = nullptr;

  auto *aux1 = static_cast<vox::MiniAuxBus::Self *>(VoxAllocBytes(0x40u, kMiniBusSrcFile, "MiniBusManager", 327));
  vox::MiniAuxBus::Construct(aux1);
  if (aux1 != nullptr)
  {
    PushAuxBus(mgr, aux1);

    auto *aux2 = static_cast<vox::MiniAuxBus::Self *>(VoxAllocBytes(0x40u, kMiniBusSrcFile, "MiniBusManager", 338));
    vox::MiniAuxBus::Construct(aux2);
    if (aux2 != nullptr)
    {
      PushAuxBus(mgr, aux2);
      vox::MiniBusManager::s_isActive = 1;
    }
  }

  ProfileScopeExit();
  return self;
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::GetInstance  (binary VA: 0xfdc390)
// Original: vox::MiniBusManager::GetInstance
// ----------------------------------------------------------------------------
vox::MiniBusManager::Self * vox::MiniBusManager::GetInstance()
{
  ProfileScopeEnter();
  auto *instance = reinterpret_cast<vox::MiniBusManager::Self *>(vox::MiniBusManager::s_pInstance);
  if (instance == nullptr)
  {
    auto *allocated = static_cast<vox::MiniBusManager::Self *>(
        VoxAllocBytes(sizeof(MiniBusManagerLayout), kMiniBusSrcFile, "GetInstance", 287));
    vox::MiniBusManager::Construct(allocated);
    vox::MiniBusManager::s_pInstance = reinterpret_cast<uintptr_t>(allocated);

    if (vox::MiniBusManager::s_isActive != 0)
    {
      instance = allocated;
    }
    else
    {
      if (allocated != nullptr)
      {
        G4_VCALL<void>(allocated, 0);
        VoxFreeInternal(reinterpret_cast<void *>(vox::MiniBusManager::s_pInstance));
      }
      vox::MiniBusManager::s_pInstance = 0;
    }
  }
  ProfileScopeExit();
  return instance;
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::AttachDataGeneratorToBus  (binary VA: 0xfdc490)
// Original: vox::MiniBusManager::AttachDataGeneratorToBus
// ----------------------------------------------------------------------------
void vox::MiniBusManager::AttachDataGeneratorToBus(int selfRaw, int busId, int generatorRaw)
{
  auto *mgr = reinterpret_cast<MiniBusManagerLayout *>(static_cast<uintptr_t>(selfRaw));
  ProfileScopeEnter();
  vox::Mutex::Lock(&mgr->pendingListMutex);

  if (vox::MiniBusManager::s_isActive != 0)
  {
    auto *entry = static_cast<DataGeneratorEntry *>(
        VoxAllocBytes(sizeof(DataGeneratorEntry), kMiniBusSrcFile, "AttachDataGeneratorToBus", 431));
    entry->busId = static_cast<uint32_t>(busId);
    entry->generator = reinterpret_cast<void *>(static_cast<uintptr_t>(generatorRaw));

    auto *node = static_cast<GeneratorListNode *>(
        VoxAllocBytes(sizeof(GeneratorListNode), kVoxMemFile, "internal_new", 181));
    if (reinterpret_cast<uintptr_t>(node) != static_cast<uintptr_t>(-8))
      node->entry = entry;
    sub_1901920(node, &mgr->pendingGenerators);
  }

  vox::Mutex::Unlock(&mgr->pendingListMutex);
  ProfileScopeExit();
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::DetachDataGeneratorFromBus  (binary VA: 0xfdc5b0)
// Original: vox::MiniBusManager::DetachDataGeneratorFromBus
// ----------------------------------------------------------------------------
void vox::MiniBusManager::DetachDataGeneratorFromBus(uint32_t *selfRaw, int generatorRaw)
{
  auto *mgr = reinterpret_cast<MiniBusManagerLayout *>(selfRaw);
  void *targetGenerator = reinterpret_cast<void *>(static_cast<uintptr_t>(generatorRaw));

  ProfileScopeEnter();
  vox::Mutex::Lock(&mgr->pendingListMutex);

  if (vox::MiniBusManager::s_isActive == 0)
  {
    vox::Mutex::Unlock(&mgr->pendingListMutex);
    ProfileScopeExit();
    return;
  }

  auto *pendingSentinel = reinterpret_cast<GeneratorListNode *>(&mgr->pendingGenerators);
  for (GeneratorListNode *node = mgr->pendingGenerators.next; node != pendingSentinel; node = node->next)
  {
    if (node->entry->generator == targetGenerator)
    {
      VoxFreeInternal(node->entry);
      sub_1901940(node);
      VoxFreeInternal(node);
      break;
    }
  }
  vox::Mutex::Unlock(&mgr->pendingListMutex);

  vox::Mutex::Lock(&mgr->mainMutex);
  auto *activeSentinel = reinterpret_cast<GeneratorListNode *>(&mgr->activeGenerators);
  for (GeneratorListNode *node = mgr->activeGenerators.next; node != activeSentinel; node = node->next)
  {
    if (node->entry->generator == targetGenerator)
    {
      VoxFreeInternal(node->entry);
      sub_1901940(node);
      VoxFreeInternal(node);
      break;
    }
  }
  vox::Mutex::Unlock(&mgr->mainMutex);

  ProfileScopeExit();
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::AttachDSP  (binary VA: 0xfdc6d0)
// Original: vox::MiniBusManager::AttachDSP
// ----------------------------------------------------------------------------
int vox::MiniBusManager::AttachDSP(vox::MiniAuxBus::Self ***self, char *busName, vox::CustomDSP::Self *dsp)
{
  auto *mgr = reinterpret_cast<MiniBusManagerLayout *>(self);
  ProfileScopeEnter();
  vox::Mutex::Lock(&mgr->mainMutex);

  uint8_t attached = 0;
  if (vox::MiniBusManager::s_isActive != 0)
  {
    const uintptr_t dspAddr = reinterpret_cast<uintptr_t>(dsp);
    if (strcasecmp(busName, "AUX1") == 0)
    {
      // Prevent attaching the same CustomDSP instance to both AUX1 and AUX2 simultaneously.
      if (dsp == nullptr || dspAddr != static_cast<uintptr_t>(vox::MiniAuxBus::GetDSP(mgr->auxBusesBegin[1])))
      {
        vox::MiniAuxBus::SetDSP(mgr->auxBusesBegin[0], dsp);
        attached = 1;
      }
    }
    else if (strcasecmp(busName, "AUX2") == 0)
    {
      if (dsp == nullptr || dspAddr != static_cast<uintptr_t>(vox::MiniAuxBus::GetDSP(mgr->auxBusesBegin[0])))
      {
        vox::MiniAuxBus::SetDSP(mgr->auxBusesBegin[1], dsp);
        attached = 1;
      }
    }
  }

  vox::Mutex::Unlock(&mgr->mainMutex);
  ProfileScopeExit();
  return attached;
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::InitializeBusBuffers  (binary VA: 0xfdc810)
// Original: vox::MiniBusManager::_InitializeBusBuffers
// ----------------------------------------------------------------------------
int vox::MiniBusManager::InitializeBusBuffers(vox::MiniBusManager::Self *self, int nbSamples)
{
  auto *mgr = reinterpret_cast<MiniBusManagerLayout *>(self);
  ProfileScopeEnter();

  const size_t perBusBytes = static_cast<size_t>(nbSamples) * 8u; // stereo int32_t samples
  int succeeded = 1;

  if (nbSamples > mgr->nbBufferSamples)
  {
    if (mgr->aux1Buffer != nullptr)
      VoxFreeInternal(mgr->aux1Buffer);

    auto *combinedBuf = static_cast<int32_t *>(
        VoxAllocBytes(perBusBytes * 2u, kMiniBusSrcFile, "_InitializeBusBuffers", 654));
    mgr->aux1Buffer = combinedBuf;
    if (combinedBuf == nullptr)
    {
      mgr->nbBufferSamples = 0;
      succeeded = 0;
    }
    else
    {
      mgr->nbBufferSamples = nbSamples;
      mgr->aux2Buffer = reinterpret_cast<int32_t *>(reinterpret_cast<uint8_t *>(combinedBuf) + perBusBytes);
    }
  }

  if (succeeded != 0)
  {
    std::memset(mgr->aux1Buffer, 0, perBusBytes);
    std::memset(mgr->aux2Buffer, 0, perBusBytes);
  }

  ProfileScopeExit();
  return succeeded;
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::UpdateDataGeneratorsList  (binary VA: 0xfdc920)
// Original: vox::MiniBusManager::UpdateDataGeneratorsList
// ----------------------------------------------------------------------------
void vox::MiniBusManager::UpdateDataGeneratorsList(vox::MiniBusManager::Self *self)
{
  auto *mgr = reinterpret_cast<MiniBusManagerLayout *>(self);
  ProfileScopeEnter();
  vox::Mutex::Lock(&mgr->pendingListMutex);

  auto *pendingSentinel = reinterpret_cast<GeneratorListNode *>(&mgr->pendingGenerators);
  auto *activeSentinel = reinterpret_cast<GeneratorListNode *>(&mgr->activeGenerators);

  for (GeneratorListNode *pendingNode = mgr->pendingGenerators.next;
       pendingNode != pendingSentinel;
       pendingNode = pendingNode->next)
  {
    DataGeneratorEntry *pendingEntry = pendingNode->entry;
    bool updatedExisting = false;

    for (GeneratorListNode *activeNode = mgr->activeGenerators.next;
         activeNode != activeSentinel;
         activeNode = activeNode->next)
    {
      if (activeNode->entry->generator == pendingEntry->generator)
      {
        activeNode->entry->busId = pendingEntry->busId;
        if (pendingEntry != nullptr)
          VoxFreeInternal(pendingEntry);
        updatedExisting = true;
        break;
      }
    }

    if (!updatedExisting)
    {
      auto *newNode = static_cast<GeneratorListNode *>(
          VoxAllocBytes(sizeof(GeneratorListNode), kVoxMemFile, "internal_new", 181));
      if (reinterpret_cast<uintptr_t>(newNode) != static_cast<uintptr_t>(-8))
        newNode->entry = pendingEntry;
      sub_1901920(newNode, &mgr->activeGenerators);
    }
  }

  ClearGeneratorListNodes(mgr->pendingGenerators, false);

  vox::Mutex::Unlock(&mgr->pendingListMutex);
  ProfileScopeExit();
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::FillBuffer  (binary VA: 0xfdca90)
// Original: vox::MiniBusManager::FillBuffer
// ----------------------------------------------------------------------------
void vox::MiniBusManager::FillBuffer(vox::MiniAuxBus::Self ***self, int *outBuf, int nbSamples)
{
  auto *mgr = reinterpret_cast<MiniBusManagerLayout *>(self);
  ProfileScopeEnter();
  vox::Mutex::Lock(&mgr->mainMutex);

  if (vox::MiniBusManager::s_isActive != 0)
  {
    vox::MiniBusManager::UpdateDataGeneratorsList(reinterpret_cast<vox::MiniBusManager::Self *>(self));

    const float deltaSec = static_cast<float>(nbSamples) / static_cast<float>(mgr->mixingSampleRate);
    vox::MiniAuxBus::UpdateVolumes(mgr->auxBusesBegin[0], deltaSec);
    vox::MiniAuxBus::UpdateVolumes(mgr->auxBusesBegin[1], deltaSec);

    if (static_cast<uint8_t>(vox::MiniBusManager::InitializeBusBuffers(
            reinterpret_cast<vox::MiniBusManager::Self *>(self), nbSamples)) != 0)
    {
      auto *activeSentinel = reinterpret_cast<GeneratorListNode *>(&mgr->activeGenerators);
      for (GeneratorListNode *node = mgr->activeGenerators.next; node != activeSentinel; node = node->next)
      {
        DataGeneratorEntry *entry = node->entry;
        // MinibusDataGeneratorInterface::GetData(int *buf, int nbSamples, int sampleRate) [slot 2, +0x08]
        if (entry->busId == 0)
          G4_VCALL<void>(entry->generator, 8, mgr->aux1Buffer, nbSamples, mgr->mixingSampleRate);
        else if (entry->busId == 1)
          G4_VCALL<void>(entry->generator, 8, mgr->aux2Buffer, nbSamples, mgr->mixingSampleRate);
        else if (entry->busId == 2)
          G4_VCALL<void>(entry->generator, 8, outBuf, nbSamples, mgr->mixingSampleRate);
      }

      int *aux1Dest = (mgr->aux1RoutesToMaster == 1) ? outBuf : mgr->aux2Buffer;
      vox::MiniAuxBus::FillBuffer(mgr->auxBusesBegin[0], mgr->aux1Buffer, aux1Dest, nbSamples);
      vox::MiniAuxBus::FillBuffer(mgr->auxBusesBegin[1], mgr->aux2Buffer, outBuf, nbSamples);
    }
  }

  vox::Mutex::Unlock(&mgr->mainMutex);
  ProfileScopeExit();
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::SetBusRoutingVolumeChange  (binary VA: 0xfdcc90)
// Original: vox::MiniBusManager::SetBusRoutingVolumeChange
// ----------------------------------------------------------------------------
void vox::MiniBusManager::SetBusRoutingVolumeChange(int selfRaw, int changeRaw)
{
  auto *mgr = reinterpret_cast<MiniBusManagerLayout *>(static_cast<uintptr_t>(selfRaw));
  const auto *change = reinterpret_cast<const BusRoutingChangeLayout *>(static_cast<uintptr_t>(changeRaw));

  ProfileScopeEnter();
  vox::Mutex::Lock(&mgr->mainMutex);

  if (vox::MiniBusManager::s_isActive != 0)
  {
    int busIndex = -1;
    if (change->routingType >= 0 && change->routingType <= 2)
    {
      if (strcasecmp(change->sourceBusName, "AUX1") == 0)
        busIndex = 0;
      else if (strcasecmp(change->sourceBusName, "AUX2") == 0)
        busIndex = 1;
    }

    if (busIndex >= 0)
    {
      const int targetBus = static_cast<int>(reinterpret_cast<uintptr_t>(mgr->auxBusesBegin[busIndex])); // G4_PTR32
      if (change->routingType == 0 || change->routingType == 2)
        vox::MiniBus::SetVolume(targetBus, 0, change->dryVolumeBits, change->fadeDurationBits);
      if (change->routingType == 1 || change->routingType == 2)
        vox::MiniBus::SetVolume(targetBus, 1, change->wetVolumeBits, change->fadeDurationBits);
    }
  }

  vox::Mutex::Unlock(&mgr->mainMutex);
  ProfileScopeExit();
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::SetMixingSampleRate  (binary VA: 0xfdcef0)
// Original: vox::MiniBusManager::SetMixingSampleRate
// ----------------------------------------------------------------------------
void vox::MiniBusManager::SetMixingSampleRate(vox::MiniBusManager::Self *self, int sampleRate)
{
  auto *mgr = reinterpret_cast<MiniBusManagerLayout *>(self);
  ProfileScopeEnter();
  vox::Mutex::Lock(&mgr->mainMutex);

  if (vox::MiniBusManager::s_isActive != 0)
  {
    mgr->mixingSampleRate = sampleRate;
    vox::MiniBus::s_mixingSampleRate = static_cast<uintptr_t>(sampleRate);
  }

  vox::Mutex::Unlock(&mgr->mainMutex);
  ProfileScopeExit();
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::Serialize  (binary VA: 0xfdcf90)
// Original: vox::MiniBusManager::Serialize
// ----------------------------------------------------------------------------
int vox::MiniBusManager::Serialize(int selfRaw, int serializerRaw)
{
  auto *mgr = reinterpret_cast<MiniBusManagerLayout *>(static_cast<uintptr_t>(selfRaw));
  auto *ser = reinterpret_cast<VoxJsonLinearSerializerLayout *>(static_cast<uintptr_t>(serializerRaw));

  vox::Mutex::Lock(&mgr->mainMutex);

  if (JsonBeginArray(ser))
  {
    // Serialize AUX1 bus
    if (JsonBeginObject(ser))
      JsonWriteStringField(ser, "name", 4, "AUX1", 4);

    if (mgr->aux1RoutesToMaster != 0)
      JsonWriteStringField(ser, "route_to", 8, "MASTER", 6);
    else
      JsonWriteStringField(ser, "route_to", 8, "AUX2", 4);

    const float aux1DryGain = static_cast<float>(vox::MiniBus::GetVolume(reinterpret_cast<int *>(mgr->auxBusesBegin[0]), 0));
    JsonWriteFloatField(ser, "route_dry_gain", 14, aux1DryGain);

    const float aux1WetGain = static_cast<float>(vox::MiniBus::GetVolume(reinterpret_cast<int *>(mgr->auxBusesBegin[0]), 1));
    JsonWriteFloatField(ser, "route_wet_gain", 14, aux1WetGain);

    void *aux1Dsp = reinterpret_cast<void *>(static_cast<uintptr_t>(vox::MiniAuxBus::GetDSP(mgr->auxBusesBegin[0])));
    JsonWriteIntField(ser, "dsp_set", 7, aux1Dsp != nullptr ? 1 : 0);
    if (aux1Dsp != nullptr)
    {
      // Original v1.8.2f behavior: AUX1 writes the misspelled JSON key "dps" (AUX2 writes "dsp").
      SerializeAuxBusDsp(ser, aux1Dsp, "dps");
    }

    JsonEndObject(ser);

    // Serialize AUX2 bus
    if (JsonBeginObject(ser))
    {
      JsonWriteStringField(ser, "name", 4, "AUX2", 4);
      JsonWriteStringField(ser, "route_to", 8, "MASTER", 6);
    }

    const float aux2DryGain = static_cast<float>(vox::MiniBus::GetVolume(reinterpret_cast<int *>(mgr->auxBusesBegin[1]), 0));
    JsonWriteFloatField(ser, "route_dry_gain", 14, aux2DryGain);

    const float aux2WetGain = static_cast<float>(vox::MiniBus::GetVolume(reinterpret_cast<int *>(mgr->auxBusesBegin[1]), 1));
    JsonWriteFloatField(ser, "route_wet_gain", 14, aux2WetGain);

    void *aux2Dsp = reinterpret_cast<void *>(static_cast<uintptr_t>(vox::MiniAuxBus::GetDSP(mgr->auxBusesBegin[1])));
    JsonWriteIntField(ser, "dsp_set", 7, aux2Dsp != nullptr ? 1 : 0);
    if (aux2Dsp != nullptr)
      SerializeAuxBusDsp(ser, aux2Dsp, "dsp");

    JsonEndObject(ser);
    JsonEndArray(ser);
  }

  vox::Mutex::Unlock(&mgr->mainMutex);
  return 0;
}
