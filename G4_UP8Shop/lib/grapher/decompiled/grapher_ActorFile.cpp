#include "GrapherLegacyDecls.h"
#include "GlfTypes.h"
#include "GlfLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorFile.h"

namespace {

constexpr const char *kGrapherConfigPath = "../../../../../lib/grapher/inc/grapher/../config.h";
constexpr const char *kActorFileSourcePath = "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorFile.cpp";
constexpr uint32_t kGrapherModeBinaryMask = 0x5u;
constexpr uint32_t kGrapherModeXmlMask = 0x11u;
constexpr uint32_t kGrapherModeRecordStartHash = 0x10u;

void DestroyCowStringData(char *strData)
{
  uint32_t *rep = reinterpret_cast<uint32_t *>(strData - 12);
  if (rep != dword_213B808 && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(strData - 4), -1) <= 0)
    g4_std::string::Rep::M_destroy(rep);
}

grapher::ActorContext *GetDefaultActorContext()
{
  if (byte_20D6700 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6700)) != 0)
  {
    new (&unk_20D6720) grapher::ActorContext("default");
    _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6700));
    __cxa_atexit(
      +[](void *p) { reinterpret_cast<grapher::ActorContext *>(p)->~ActorContext(); },
      &unk_20D6720,
      &unk_20D1280);
  }
  return reinterpret_cast<grapher::ActorContext *>(&unk_20D6720);
}

void EnsureEventNameCrcTable()
{
  if (LOBYTE(g4_guard_5c4b7d5421[0]) != 0)
    return;
  if (_cxa_guard_acquire(g4_guard_5c4b7d5421) == 0)
    return;

  memset(g4_fnstatic_9e962ebe99, 0, sizeof(g4_fnstatic_9e962ebe99));
  for (uint32_t entry = 0; entry < 256u; ++entry)
  {
    uint32_t reflected = 0;
    for (int bit = 0; bit < 8; ++bit)
    {
      if ((entry & (1u << bit)) != 0)
        reflected |= 1u << (7 - bit);
    }

    int32_t crc = static_cast<int32_t>(reflected << 24);
    for (int bit = 0; bit < 8; ++bit)
      crc = (crc << 1) ^ ((crc >> 31) & 0x04C11DB7);

    uint32_t out = 0;
    uint32_t u = static_cast<uint32_t>(crc);
    for (int bit = 31; bit >= 0; --bit)
    {
      if ((u & 1u) != 0)
        out |= 1u << bit;
      u >>= 1;
    }
    g4_fnstatic_9e962ebe99[entry] = out;
  }
  _cxa_guard_release(g4_guard_5c4b7d5421);
}

uint32_t ComputeEventNameHash(const char *name)
{
  uint32_t lowerStr[4];
  int dummyTag = 0;
  g4_std::string::construct_from_cstr(
    static_cast<int>(reinterpret_cast<uintptr_t>(lowerStr)),
    name,
    static_cast<int>(reinterpret_cast<uintptr_t>(&dummyTag)));
  GLFUtils::ToLowerCase(reinterpret_cast<int *>(lowerStr), 0, -1);

  EnsureEventNameCrcTable();

  const char *text = reinterpret_cast<const char *>(static_cast<uintptr_t>(lowerStr[0]));
  size_t len = strlen(text);
  uint32_t hash = 0;
  if (len != 0)
  {
    uint32_t crc = 0xFFFFFFFFu;
    for (size_t idx = 0; idx < len; ++idx)
    {
      uint8_t ch = static_cast<uint8_t>(text[idx]);
      crc = (crc >> 8) ^ g4_fnstatic_9e962ebe99[static_cast<uint8_t>(crc) ^ ch];
    }
    hash = ~crc;
  }

  DestroyCowStringData(const_cast<char *>(text));
  return hash;
}

// Appends a 4-byte element to a grapher::allocator-backed G4VectorRaw (gll_operator_new / sub_4EB800).
template <typename T>
void AppendGrapherVector(G4VectorRaw &vec, T value)
{
  static_assert(sizeof(T) == 4, "AppendGrapherVector expects 4-byte elements");
  T *finish = static_cast<T *>(vec.m_finish);
  T *endCap = static_cast<T *>(vec.m_endOfStorage);
  if (finish != endCap)
  {
    if (finish != nullptr)
      *finish = value;
    vec.m_finish = finish + 1;
    return;
  }

  T *start = static_cast<T *>(vec.m_start);
  uint32_t oldCount = static_cast<uint32_t>(finish - start);
  uint32_t newCap = 1u;
  if (oldCount != 0)
  {
    uint32_t doubled = oldCount * 2u;
    newCap = (oldCount <= doubled && doubled <= 0x3FFFFFFFu) ? doubled : 0x3FFFFFFFu;
  }

  T *newBuf = reinterpret_cast<T *>(
    static_cast<uintptr_t>(gll_operator_new(newCap * sizeof(T), kGrapherConfigPath, 146)));
  if (oldCount != 0)
    memcpy(newBuf, start, oldCount * sizeof(T));
  newBuf[oldCount] = value;

  if (start != nullptr)
    sub_4EB800(static_cast<int>(reinterpret_cast<uintptr_t>(start)));

  vec.m_start = newBuf;
  vec.m_finish = newBuf + oldCount + 1;
  vec.m_endOfStorage = newBuf + newCap;
}

uint32_t *WriteOstreamEndl(uint32_t *stream)
{
  int32_t vbaseOffset = *reinterpret_cast<int32_t *>(*stream - 12);
  uint8_t *ctypeFacet = *reinterpret_cast<uint8_t **>(reinterpret_cast<char *>(stream) + vbaseOffset + 124);
  if (ctypeFacet == nullptr)
    sub_18FFF30();
  uint8_t newlineChar;
  if (ctypeFacet[28] != 0)
  {
    newlineChar = ctypeFacet[39];
  }
  else
  {
    sub_18FFC70(ctypeFacet);
    newlineChar = static_cast<uint8_t>(G4_VCALL<int>(ctypeFacet, 24, 10));
  }
  uint32_t *afterPut = g4_std::ostream::put(stream, newlineChar);
  return g4_std_compat::ostream_flush(afterPut);
}

// GNU libstdc++ 32-bit std::ofstream layout expected by ActorVariable::Serialize / ActorBase::SerializeConnections.
struct G4OfstreamRaw {
  uint32_t *vptr;            // +0x00 (0)
  int32_t   filebuf[7];      // +0x04 (4)
  int32_t  *filebufLocale[2];// +0x20 (32)
  int32_t   basicFile[17];   // +0x28 (40)
  uint32_t  iosBase[29];     // +0x6c (108)
  int16_t   iosFlagsTail;    // +0xe0 (224)
  int16_t   iosPad;          // +0xe2 (226)
  int32_t   iosExtra[4];     // +0xe4 (228..243)
};

static_assert(offsetof(G4OfstreamRaw, filebuf) == 4, "G4OfstreamRaw::filebuf offset mismatch");
static_assert(offsetof(G4OfstreamRaw, filebufLocale) == 32, "G4OfstreamRaw::filebufLocale offset mismatch");
static_assert(offsetof(G4OfstreamRaw, basicFile) == 40, "G4OfstreamRaw::basicFile offset mismatch");
static_assert(offsetof(G4OfstreamRaw, iosBase) == 108, "G4OfstreamRaw::iosBase offset mismatch");
static_assert(sizeof(G4OfstreamRaw) == 244, "G4OfstreamRaw size mismatch");

void OpenOfstreamBinary(G4OfstreamRaw &ofs, char *path)
{
  memset(&ofs, 0, sizeof(ofs));
  sub_1900810(ofs.iosBase);
  ofs.vptr = &off_20A9E6C;
  ofs.iosBase[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AA2C0));
  int32_t vbaseOff = *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(&off_20A9E6C) - 12);
  *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(&ofs) + vbaseOff) =
    static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20A9E80));

  int32_t curVbaseOff = *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(ofs.vptr) - 12);
  sub_19119D0(static_cast<int>(reinterpret_cast<uintptr_t>(reinterpret_cast<char *>(&ofs) + curVbaseOff)), 0);

  ofs.vptr = &off_20A9EAC;
  ofs.iosBase[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20A9EC0));
  sub_190A6D0(static_cast<int>(reinterpret_cast<uintptr_t>(ofs.filebuf)));
  sub_19119D0(
    static_cast<int>(reinterpret_cast<uintptr_t>(ofs.iosBase)),
    static_cast<int>(reinterpret_cast<uintptr_t>(ofs.filebuf)));

  char *iosPtr = reinterpret_cast<char *>(&ofs) +
                 *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(ofs.vptr) - 12);
  uint32_t iosAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(iosPtr));
  if (sub_190AE40(static_cast<int>(reinterpret_cast<uintptr_t>(ofs.filebuf)), path, 20) != 0)
  {
    sub_1911530(static_cast<int64_t>(iosAddr));
  }
  else
  {
    uint32_t failState = *reinterpret_cast<uint32_t *>(iosPtr + 20) | 4u;
    sub_1911530(static_cast<int64_t>(iosAddr) | (static_cast<int64_t>(failState) << 32));
  }
}

void CloseOfstream(G4OfstreamRaw &ofs)
{
  ofs.vptr = &off_20A9EAC;
  ofs.iosBase[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20A9EC0));
  ofs.filebuf[0] = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&off_20A9DA8));
  sub_190AC60(static_cast<int>(reinterpret_cast<uintptr_t>(ofs.filebuf)));
  sub_1908070(static_cast<int>(reinterpret_cast<uintptr_t>(ofs.basicFile)));
  ofs.filebuf[0] = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&off_20AB2C8));
  sub_1902180(ofs.filebufLocale);
  ofs.vptr = &off_20A9E6C;
  int32_t vbaseOff = *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(&off_20A9E6C) - 12);
  *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(&ofs) + vbaseOff) =
    static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20A9E80));
  ofs.iosBase[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AA2C0));
  sub_1900B90(ofs.iosBase);
}

void WriteStreamBytes(G4OfstreamRaw &ofs, const void *data, int byteCount)
{
  sub_192C9E0(
    reinterpret_cast<uint32_t *>(&ofs),
    static_cast<int>(reinterpret_cast<uintptr_t>(data)),
    byteCount);
}

void WriteStreamU32(G4OfstreamRaw &ofs, uint32_t value)
{
  WriteStreamBytes(ofs, &value, 4);
}

void ReadFileStreamBytes(uint32_t *streamBuf, void *dst, int byteCount)
{
  G4_VCALL<void>(streamBuf, 12, dst, byteCount);
}

} // namespace

// Binary VA: 0x13c1a00
grapher::ActorFile::ActorFile(grapher::ActorManager *manager, int32_t fileId, const void *fileName)
{
  m_manager = manager;
  m_fileId = fileId;
  g4_std::string::construct_copy(&m_fileName, fileName);
  m_variables = {nullptr, nullptr, nullptr};
  m_actors = {nullptr, nullptr, nullptr};
  m_startActors = {nullptr, nullptr, nullptr};
  m_startScriptHashes = {nullptr, nullptr, nullptr};
}

// Binary VA: 0x13c1a90
grapher::ActorBase *grapher::ActorFile::FindActor(const void **actorName)
{
  grapher::ActorBase **cur = static_cast<grapher::ActorBase **>(m_actors.m_start);
  grapher::ActorBase **end = static_cast<grapher::ActorBase **>(m_actors.m_finish);
  uint32_t targetLen = *(static_cast<const uint32_t *>(*actorName) - 3);
  for (; cur != end; ++cur)
  {
    uint32_t *nameData = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>((*cur)->GetName()));
    if (*(nameData - 3) == targetLen && memcmp(nameData, *actorName, targetLen) == 0)
      return *cur;
  }
  return nullptr;
}

// Binary VA: 0x13c1b10
grapher::ActorVariable *grapher::ActorFile::FindVariable(int32_t uniqueId)
{
  grapher::ActorVariable **cur = static_cast<grapher::ActorVariable **>(m_variables.m_start);
  grapher::ActorVariable **end = static_cast<grapher::ActorVariable **>(m_variables.m_finish);
  uint32_t localId = static_cast<uint32_t>(uniqueId) & 0xFFFFFu;
  for (; cur != end; ++cur)
  {
    if (localId == ((*cur)->m_uniqueId & 0xFFFFFu))
      return *cur;
  }
  return nullptr;
}

// Binary VA: 0x13c1b50
grapher::ActorVariable *grapher::ActorFile::FindVariable(const void **varName, uint8_t *outFound)
{
  *outFound = 0;
  grapher::ActorVariable **cur = static_cast<grapher::ActorVariable **>(m_variables.m_start);
  grapher::ActorVariable **end = static_cast<grapher::ActorVariable **>(m_variables.m_finish);
  uint32_t targetLen = *(static_cast<const uint32_t *>(*varName) - 3);

  grapher::ActorVariable *matched = nullptr;
  for (; cur != end; ++cur)
  {
    uint32_t *nameData = *reinterpret_cast<uint32_t **>((*cur)->GetName());
    if (*(nameData - 3) == targetLen && memcmp(nameData, *varName, targetLen) == 0)
    {
      matched = *cur;
      break;
    }
  }
  if (matched == nullptr)
    return nullptr;

  uint32_t *aliasName = reinterpret_cast<uint32_t *>(matched->GetAliasName());
  if (*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*aliasName - 12)) == 0)
    return matched;

  uint8_t nestedFound[29];
  grapher::ActorVariable *aliasedVar = FindVariable(reinterpret_cast<const void **>(aliasName), nestedFound);
  *outFound = 1;
  return aliasedVar;
}

// Binary VA: 0x13c1c20
grapher::ActorBase *grapher::ActorFile::ConnectActorToActor(
  const void **srcActorName,
  void **srcPinName,
  const void **dstActorName,
  void **dstPinName)
{
  grapher::ActorBase *srcActor = FindActor(srcActorName);
  grapher::ActorBase *dstActor = FindActor(dstActorName);
  if (dstActor != nullptr && srcActor != nullptr)
  {
    int srcPin = srcActor->GetPinIndex(srcPinName, false);
    int dstPin = dstActor->GetPinIndex(dstPinName, true);
    return srcActor->AddOutputPinConnection(srcPin, dstActor, dstPin);
  }
  return dstActor;
}

// Binary VA: 0x13c1cd0
grapher::ActorVariable *grapher::ActorFile::ConnectActorToVariable(
  const void **actorName,
  void **propName,
  const void **varName)
{
  grapher::ActorBase *actor = FindActor(actorName);
  uint8_t isAlias = 0;
  grapher::ActorVariable *var = FindVariable(varName, &isAlias);
  if (var != nullptr && actor != nullptr)
  {
    int propIndex = actor->GetPropertyIndex(propName);
    return reinterpret_cast<grapher::ActorVariable *>(actor->AddVariable(propIndex, var));
  }
  return var;
}

// Binary VA: 0x13c1d60
int grapher::ActorFile::HasStartScript(uint32_t hash)
{
  uint32_t *cur = static_cast<uint32_t *>(m_startScriptHashes.m_start);
  uint32_t *end = static_cast<uint32_t *>(m_startScriptHashes.m_finish);
  for (; cur != end; ++cur)
  {
    if (*cur == hash)
      return 1;
  }
  return 0;
}

// Binary VA: 0x13c1da0
int grapher::ActorFile::Unload(grapher::ActorContext *ctx)
{
  if (ctx == nullptr)
    ctx = GetDefaultActorContext();

  while (m_actors.m_finish != m_actors.m_start)
  {
    grapher::ActorBase **lastSlot = static_cast<grapher::ActorBase **>(m_actors.m_finish) - 1;
    grapher::ActorBase *actor = *lastSlot;
    actor->Unload(ctx);
    m_manager->UnloadActor(actor);
    G4_VCALL<void>(actor, 4); // deleting dtor D0
    m_actors.m_finish = static_cast<grapher::ActorBase **>(m_actors.m_finish) - 1;
  }
  void *oldActorsBuf = m_actors.m_start;
  m_actors = {nullptr, nullptr, nullptr};
  if (oldActorsBuf != nullptr)
    sub_4EB800(static_cast<int>(reinterpret_cast<uintptr_t>(oldActorsBuf)));

  void *oldStartActorsBuf = m_startActors.m_start;
  m_startActors = {nullptr, nullptr, nullptr};
  if (oldStartActorsBuf != nullptr)
    sub_4EB800(static_cast<int>(reinterpret_cast<uintptr_t>(oldStartActorsBuf)));

  while (m_variables.m_finish != m_variables.m_start)
  {
    grapher::ActorVariable **lastSlot = static_cast<grapher::ActorVariable **>(m_variables.m_finish) - 1;
    grapher::ActorVariable *var = *lastSlot;
    if (var != nullptr)
    {
      var->~ActorVariable();
      opDelete(var);
    }
    m_variables.m_finish = static_cast<grapher::ActorVariable **>(m_variables.m_finish) - 1;
  }
  void *oldVarsBuf = m_variables.m_start;
  m_variables = {nullptr, nullptr, nullptr};
  if (oldVarsBuf != nullptr)
    return sub_4EB800(static_cast<int>(reinterpret_cast<uintptr_t>(oldVarsBuf)));
  return 0;
}

// Binary VA: 0x13c1f10
grapher::ActorBase *grapher::ActorFile::GetActor(int32_t uniqueId)
{
  return static_cast<grapher::ActorBase **>(m_actors.m_start)[uniqueId & 0xFFFFF];
}

// Binary VA: 0x13c1f30
void grapher::ActorFile::RemoveActorVariable(uint32_t uniqueId)
{
  grapher::ActorVariable **cur = static_cast<grapher::ActorVariable **>(m_variables.m_start);
  grapher::ActorVariable **end = static_cast<grapher::ActorVariable **>(m_variables.m_finish);
  while (cur != end)
  {
    if ((*cur)->m_uniqueId != uniqueId)
    {
      ++cur;
      continue;
    }

    grapher::ActorVariable *var = *cur;
    var->~ActorVariable();
    opDelete(var);

    grapher::ActorVariable **curEnd = static_cast<grapher::ActorVariable **>(m_variables.m_finish);
    grapher::ActorVariable **next = cur + 1;
    if (curEnd != next)
      memmove(cur, next, static_cast<size_t>(curEnd - next) * sizeof(grapher::ActorVariable *));
    end = curEnd - 1;
    m_variables.m_finish = end;
  }
}

// Binary VA: 0x13c2020
int grapher::ActorFile::Save(const char **filePath)
{
  // Normalize backslashes to forward slashes in m_fileName (unsharing COW buffer if needed).
  if (*reinterpret_cast<int32_t *>(m_fileName.data - 4) >= 0)
    sub_19397C0(reinterpret_cast<const void **>(reinterpret_cast<uintptr_t>(&m_fileName.data)));
  uint32_t fileNameLen = *reinterpret_cast<uint32_t *>(m_fileName.data - 12);
  char *pathCur = m_fileName.data;
  char *pathEnd = pathCur + fileNameLen;
  for (; pathCur != pathEnd; ++pathCur)
  {
    if (*pathCur == '\\')
      *pathCur = '/';
  }

  // Resolve target output path.
  char *outPath = reinterpret_cast<char *>(&dword_213B814);
  if (static_cast<uint8_t>(grapher::isFile(filePath)) != 0 || static_cast<uint8_t>(grapher::isDir()) == 0)
  {
    g4_std::string::assign_str(&outPath, filePath);
  }
  else
  {
    uint32_t lastSlash = sub_1937F30(reinterpret_cast<int *>(&m_fileName.data), "/", 0xFFFFFFFFu, 1u);
    if (lastSlash == 0xFFFFFFFFu)
    {
      char *combined = nullptr;
      g4_std::string::construct_copy(&combined, filePath);
      g4_std::string::append_str(&combined, &m_fileName.data);
      g4_std::string::assign_str(&outPath, &combined);
      DestroyCowStringData(combined);
    }
    else
    {
      if (lastSlash > *reinterpret_cast<uint32_t *>(m_fileName.data - 12))
        sub_1900210("basic_string::substr");
      uint32_t baseNameSlot[4];
      sub_193A6F0(baseNameSlot, reinterpret_cast<uint32_t *>(&m_fileName.data), lastSlash, 0xFFFFFFFFu);
      char *combined = nullptr;
      g4_std::string::construct_copy(&combined, filePath);
      g4_std::string::append_str(&combined, baseNameSlot);
      g4_std::string::assign_str(&outPath, &combined);
      DestroyCowStringData(combined);
      DestroyCowStringData(reinterpret_cast<char *>(static_cast<uintptr_t>(baseNameSlot[0])));
    }
  }

  G4OfstreamRaw ofs;
  OpenOfstreamBinary(ofs, outPath);

  uint32_t *coutStream = reinterpret_cast<uint32_t *>(unk_213A780);
  if (!sub_1907FD0(reinterpret_cast<uint32_t *>(ofs.basicFile)))
  {
    g4_std_compat::ostream_write(coutStream, "Grapher could not open save file: ", 34);
    int *afterPath = g4_std_compat::ostream_write(coutStream, outPath, *reinterpret_cast<uint32_t *>(outPath - 12));
    WriteOstreamEndl(reinterpret_cast<uint32_t *>(afterPath));
    CloseOfstream(ofs);
    DestroyCowStringData(outPath);
    return 0;
  }

  g4_std_compat::ostream_write(coutStream, "Grapher saving file : ", 22);
  int *afterPath = g4_std_compat::ostream_write(coutStream, outPath, *reinterpret_cast<uint32_t *>(outPath - 12));
  WriteOstreamEndl(reinterpret_cast<uint32_t *>(afterPath));

  // Collect start actors and write their event-name hash header.
  G4VectorRaw startActors{nullptr, nullptr, nullptr};
  grapher::ActorBase **actorBegin = static_cast<grapher::ActorBase **>(m_actors.m_start);
  grapher::ActorBase **actorEnd = static_cast<grapher::ActorBase **>(m_actors.m_finish);
  for (grapher::ActorBase **it = actorBegin; it != actorEnd; ++it)
  {
    if ((*it)->IsStart())
      AppendGrapherVector<grapher::ActorBase *>(startActors, *it);
  }

  grapher::ActorBase **startBegin = static_cast<grapher::ActorBase **>(startActors.m_start);
  grapher::ActorBase **startEnd = static_cast<grapher::ActorBase **>(startActors.m_finish);
  WriteStreamU32(ofs, static_cast<uint32_t>(startEnd - startBegin));
  for (grapher::ActorBase **it = startBegin; it != startEnd; ++it)
  {
    grapher::ActorVariable *eventVar = (*it)->GetVariable(0);
    uint32_t eventNameSlot = 0;
    grapher::ActorFile_GetVariableValueString(&eventNameSlot, eventVar);
    char *eventNameStr = reinterpret_cast<char *>(static_cast<uintptr_t>(eventNameSlot));
    uint32_t hash = ComputeEventNameHash(eventNameStr);
    WriteStreamU32(ofs, hash);
    DestroyCowStringData(eventNameStr);
  }

  // Write actor descriptors (uniqueId + template name).
  actorBegin = static_cast<grapher::ActorBase **>(m_actors.m_start);
  actorEnd = static_cast<grapher::ActorBase **>(m_actors.m_finish);
  WriteStreamU32(ofs, static_cast<uint32_t>(actorEnd - actorBegin));
  for (grapher::ActorBase **it = actorBegin; it != actorEnd; ++it)
  {
    grapher::ActorBase *actor = *it;
    WriteStreamU32(ofs, actor->m_uniqueId);
    char **templateNameSlot = reinterpret_cast<char **>(static_cast<uintptr_t>(actor->GetTemplateName()));
    uint32_t templateLen = *reinterpret_cast<uint32_t *>(*templateNameSlot - 12);
    WriteStreamU32(ofs, templateLen);
    WriteStreamBytes(ofs, *templateNameSlot, static_cast<int>(templateLen));
  }

  // Write variables.
  grapher::ActorVariable **varBegin = static_cast<grapher::ActorVariable **>(m_variables.m_start);
  grapher::ActorVariable **varEnd = static_cast<grapher::ActorVariable **>(m_variables.m_finish);
  WriteStreamU32(ofs, static_cast<uint32_t>(varEnd - varBegin));
  for (grapher::ActorVariable **it = varBegin; it != varEnd; ++it)
    (*it)->Serialize(static_cast<int>(reinterpret_cast<uintptr_t>(&ofs)));

  // Write actor connections.
  actorBegin = static_cast<grapher::ActorBase **>(m_actors.m_start);
  actorEnd = static_cast<grapher::ActorBase **>(m_actors.m_finish);
  WriteStreamU32(ofs, static_cast<uint32_t>(actorEnd - actorBegin));
  for (grapher::ActorBase **it = actorBegin; it != actorEnd; ++it)
    (*it)->SerializeConnections(static_cast<int>(reinterpret_cast<uintptr_t>(&ofs)));

  if (startActors.m_start != nullptr)
    sub_4EB800(static_cast<int>(reinterpret_cast<uintptr_t>(startActors.m_start)));
  CloseOfstream(ofs);
  DestroyCowStringData(outPath);
  return 0;
}

// Binary VA: 0x13c2d40
void grapher::ActorFile::LoadingFinish()
{
  grapher::ActorContext *defaultCtx = GetDefaultActorContext();

  grapher::ActorBase **cur = static_cast<grapher::ActorBase **>(m_actors.m_start);
  for (; cur != static_cast<grapher::ActorBase **>(m_actors.m_finish); ++cur)
  {
    grapher::ActorBase *actor = *cur;
    actor->GetName();
    actor->GetNumProperties();
    if (actor->m_isLoaded)
      continue;

    int numProperties = actor->GetNumProperties();
    for (int propIdx = 0; propIdx < numProperties; ++propIdx)
    {
      G4VectorRaw propVars{nullptr, nullptr, nullptr};
      actor->GetVariables(propIdx, &propVars);

      grapher::ActorVariable **varStart = static_cast<grapher::ActorVariable **>(propVars.m_start);
      uint32_t varCount = static_cast<uint32_t>(
        static_cast<grapher::ActorVariable **>(propVars.m_finish) - varStart);
      for (uint32_t varIdx = 0; varIdx < varCount; ++varIdx)
      {
        grapher::ActorVariable *var = varStart[varIdx];
        var->GetName();
        G4StdStringSret strVal = var->ToString();
        DestroyCowStringData(strVal.m_data);
        defaultCtx->SaveAVar(var);
      }

      if (varStart != nullptr)
        opDelete(varStart);
    }

    actor->Loaded();
    actor->m_isLoaded = true;

    if (grapher::ActorManager::GetInstance()->m_verifyOnLoad)
      actor->Verify();

    if (actor->IsStart() && (grapher::ActorManager::GetInstance()->m_grapherMode & kGrapherModeRecordStartHash) != 0)
    {
      grapher::ActorVariable *eventVar = actor->GetVariable(0);
      uint32_t eventNameSlot = 0;
      grapher::ActorFile_GetVariableValueString(&eventNameSlot, eventVar);
      char *eventNameStr = reinterpret_cast<char *>(static_cast<uintptr_t>(eventNameSlot));
      uint32_t hash = ComputeEventNameHash(eventNameStr);
      AppendGrapherVector<uint32_t>(m_startScriptHashes, hash);
      DestroyCowStringData(eventNameStr);
    }
  }
}

// Binary VA: 0x13c33e0
int grapher::ActorFile::Load(bool loadBody)
{
  if (m_actors.m_finish != m_actors.m_start)
    return 1;

  m_startScriptHashes.m_finish = m_startScriptHashes.m_start;
  uint32_t mode = grapher::ActorManager::GetInstance()->m_grapherMode;

  // XML loading path (non-binary mode).
  if ((mode & kGrapherModeBinaryMask) != kGrapherModeBinaryMask)
  {
    if ((mode & kGrapherModeXmlMask) != kGrapherModeXmlMask)
      return 0;

    grapher::ActorBase::SetNewFileId(m_fileId);
    grapher::ActorVariable::SetNewFileId(m_fileId);

    alignas(16) uint32_t doc[135];
    uint32_t parseResult[13];
    sub_B7F7C0(static_cast<int>(reinterpret_cast<uintptr_t>(doc)));
    sub_B80300(parseResult, doc, m_fileName.data, 0x74u, 0);

    // 1. Load variables from <root><variables>.
    uint32_t rootNode = 0;
    uint32_t sectionNode = 0;
    uint32_t curNode = 0;
    uint32_t attrTmp = 0;
    sub_B7CE80(&rootNode, static_cast<int>(reinterpret_cast<uintptr_t>(doc)), reinterpret_cast<glf::Self *>(const_cast<char *>("root")));
    sub_B7CE80(&sectionNode, static_cast<int>(reinterpret_cast<uintptr_t>(&rootNode)), reinterpret_cast<glf::Self *>(const_cast<char *>("variables")));
    pugi::xml_node::first_child(&curNode, static_cast<int>(reinterpret_cast<uintptr_t>(&sectionNode)));
    while (pugi::xml_node::child(&curNode) != -1)
    {
      uint32_t nameAttr[4];
      sub_B7C550(nameAttr);
      pugi::xml_node::attribute(&attrTmp, static_cast<int>(reinterpret_cast<uintptr_t>(&curNode)), reinterpret_cast<glf::Self *>(const_cast<char *>("name")));
      nameAttr[0] = attrTmp;
      if (pugi::xml_attribute::as_int(nameAttr) != -1)
      {
        grapher::ActorVariable *var = reinterpret_cast<grapher::ActorVariable *>(
          static_cast<uintptr_t>(gll_operator_new(0x10u, kActorFileSourcePath, 308)));
        new (var) grapher::ActorVariable(static_cast<int>(curNode));
        var->m_uniqueId = (static_cast<uint32_t>(m_fileId) << 20) | (var->m_uniqueId & 0xFFFFFu);
        var->GetName();
        G4StdStringSret strVal = var->ToString();
        DestroyCowStringData(strVal.m_data);
        AppendGrapherVector<grapher::ActorVariable *>(m_variables, var);
      }
      pugi::xml_node::next_sibling(&attrTmp, static_cast<int>(reinterpret_cast<uintptr_t>(&curNode)));
      curNode = attrTmp;
    }

    // 2. Load actors from <root><actors>.
    sub_B7CE80(&rootNode, static_cast<int>(reinterpret_cast<uintptr_t>(doc)), reinterpret_cast<glf::Self *>(const_cast<char *>("root")));
    sub_B7CE80(&sectionNode, static_cast<int>(reinterpret_cast<uintptr_t>(&rootNode)), reinterpret_cast<glf::Self *>(const_cast<char *>("actors")));
    pugi::xml_node::first_child(&curNode, static_cast<int>(reinterpret_cast<uintptr_t>(&sectionNode)));
    while (pugi::xml_node::child(&curNode) != -1)
    {
      uint32_t attr[4];
      sub_B7C550(attr);
      pugi::xml_node::attribute(&attrTmp, static_cast<int>(reinterpret_cast<uintptr_t>(&curNode)), reinterpret_cast<glf::Self *>(const_cast<char *>("name")));
      attr[0] = attrTmp;
      if (pugi::xml_attribute::as_int(attr) != -1)
      {
        char *actorName = nullptr;
        g4_std::string::construct_from_cstr(&actorName, static_cast<char *>(pugi::xml_attribute::value(static_cast<int>(reinterpret_cast<uintptr_t>(attr)))));

        pugi::xml_node::attribute(&attrTmp, static_cast<int>(reinterpret_cast<uintptr_t>(&curNode)), reinterpret_cast<glf::Self *>(const_cast<char *>("actortemplate")));
        attr[0] = attrTmp;
        if (pugi::xml_attribute::as_int(attr) != -1)
        {
          char *templateName = nullptr;
          g4_std::string::construct_from_cstr(&templateName, static_cast<char *>(pugi::xml_attribute::value(static_cast<int>(reinterpret_cast<uintptr_t>(attr)))));

          grapher::ActorBase *actor = m_manager->NewActor(
            reinterpret_cast<void **>(&templateName),
            static_cast<int>(curNode),
            0xFFFFFFFFu);
          if (actor != nullptr)
          {
            char *graphNameCopy = nullptr;
            g4_std::string::construct_copy(&graphNameCopy, &m_fileName.data);
            actor->SetGraphName(&graphNameCopy);
            DestroyCowStringData(graphNameCopy);
            actor->GetName();
            AppendGrapherVector<grapher::ActorBase *>(m_actors, actor);
          }
          DestroyCowStringData(templateName);
        }
        DestroyCowStringData(actorName);
      }
      pugi::xml_node::next_sibling(&attrTmp, static_cast<int>(reinterpret_cast<uintptr_t>(&curNode)));
      curNode = attrTmp;
    }

    // 3. Load pin connections from <root><pin_connections>.
    uint32_t connNode = 0;
    sub_B7CE80(&rootNode, static_cast<int>(reinterpret_cast<uintptr_t>(doc)), reinterpret_cast<glf::Self *>(const_cast<char *>("root")));
    sub_B7CE80(&sectionNode, static_cast<int>(reinterpret_cast<uintptr_t>(&rootNode)), reinterpret_cast<glf::Self *>(const_cast<char *>("pin_connections")));
    pugi::xml_node::first_child(&connNode, static_cast<int>(reinterpret_cast<uintptr_t>(&sectionNode)));
    while (pugi::xml_node::child(&connNode) != -1)
    {
      uint32_t varAttr[4];
      uint32_t actorAttr = 0;
      uint32_t pinAttr = 0;
      sub_B7C550(varAttr);
      sub_B7C550(&actorAttr);
      sub_B7C550(&pinAttr);

      char *connTag = nullptr;
      g4_std::string::construct_from_cstr(&connTag, static_cast<char *>(sub_B7CE00(static_cast<int>(reinterpret_cast<uintptr_t>(&connNode)))));
      char *srcPinStr = reinterpret_cast<char *>(&dword_213B814);
      char *varNameStr = reinterpret_cast<char *>(&dword_213B814);
      char *srcActorStr = reinterpret_cast<char *>(&dword_213B814);

      if (g4_std::string::compare(&connTag, "pin_output") == 0)
      {
        pugi::xml_node::attribute(&attrTmp, static_cast<int>(reinterpret_cast<uintptr_t>(&connNode)), reinterpret_cast<glf::Self *>(const_cast<char *>("actorname")));
        actorAttr = attrTmp;
        bool hasActorAndPin = false;
        if (pugi::xml_attribute::as_int(&actorAttr) != -1)
        {
          pugi::xml_node::attribute(&attrTmp, static_cast<int>(reinterpret_cast<uintptr_t>(&connNode)), reinterpret_cast<glf::Self *>(const_cast<char *>("name")));
          pinAttr = attrTmp;
          hasActorAndPin = (pugi::xml_attribute::as_int(&pinAttr) != -1);
        }

        if (hasActorAndPin)
        {
          char *actorVal = static_cast<char *>(pugi::xml_attribute::value(static_cast<int>(reinterpret_cast<uintptr_t>(&actorAttr))));
          g4_std::string::assign(&srcActorStr, actorVal, strlen(actorVal));
          char *pinVal = static_cast<char *>(pugi::xml_attribute::value(static_cast<int>(reinterpret_cast<uintptr_t>(&pinAttr))));
          g4_std::string::assign(&srcPinStr, pinVal, strlen(pinVal));

          uint32_t childNode[4];
          pugi::xml_node::first_child(childNode, static_cast<int>(reinterpret_cast<uintptr_t>(&connNode)));
          while (pugi::xml_node::child(childNode) != -1)
          {
            char *expectedTag = nullptr;
            g4_std::string::construct_from_cstr(&expectedTag, "pin_input");
            char *childTag = static_cast<char *>(sub_B7CE00(static_cast<int>(reinterpret_cast<uintptr_t>(childNode))));
            bool matchedInput = false;
            if (g4_std::string::compare(&expectedTag, childTag) == 0)
            {
              pugi::xml_node::attribute(&attrTmp, static_cast<int>(reinterpret_cast<uintptr_t>(childNode)), reinterpret_cast<glf::Self *>(const_cast<char *>("actorname")));
              actorAttr = attrTmp;
              if (pugi::xml_attribute::as_int(&actorAttr) != -1)
              {
                pugi::xml_node::attribute(&attrTmp, static_cast<int>(reinterpret_cast<uintptr_t>(childNode)), reinterpret_cast<glf::Self *>(const_cast<char *>("name")));
                pinAttr = attrTmp;
                matchedInput = (pugi::xml_attribute::as_int(&pinAttr) != -1);
              }
            }
            DestroyCowStringData(expectedTag);

            if (matchedInput)
            {
              char *dstPinStr = nullptr;
              char *dstActorStr = nullptr;
              g4_std::string::construct_from_cstr(&dstPinStr, static_cast<char *>(pugi::xml_attribute::value(static_cast<int>(reinterpret_cast<uintptr_t>(&pinAttr)))));
              g4_std::string::construct_from_cstr(&dstActorStr, static_cast<char *>(pugi::xml_attribute::value(static_cast<int>(reinterpret_cast<uintptr_t>(&actorAttr)))));
              ConnectActorToActor(
                reinterpret_cast<const void **>(reinterpret_cast<uintptr_t>(&srcActorStr)),
                reinterpret_cast<void **>(&srcPinStr),
                reinterpret_cast<const void **>(reinterpret_cast<uintptr_t>(&dstActorStr)),
                reinterpret_cast<void **>(&dstPinStr));
              DestroyCowStringData(dstActorStr);
              DestroyCowStringData(dstPinStr);
            }
            pugi::xml_node::next_sibling(&attrTmp, static_cast<int>(reinterpret_cast<uintptr_t>(childNode)));
            childNode[0] = attrTmp;
          }
        }
        else
        {
          pugi::xml_node::attribute(&attrTmp, static_cast<int>(reinterpret_cast<uintptr_t>(&connNode)), reinterpret_cast<glf::Self *>(const_cast<char *>("variablename")));
          varAttr[0] = attrTmp;
          if (pugi::xml_attribute::as_int(varAttr) != -1)
          {
            char *varVal = static_cast<char *>(pugi::xml_attribute::value(static_cast<int>(reinterpret_cast<uintptr_t>(varAttr))));
            g4_std::string::assign(&varNameStr, varVal, strlen(varVal));

            uint32_t childNode[4];
            pugi::xml_node::first_child(childNode, static_cast<int>(reinterpret_cast<uintptr_t>(&connNode)));
            while (pugi::xml_node::child(childNode) != -1)
            {
              char *expectedTag = nullptr;
              g4_std::string::construct_from_cstr(&expectedTag, "pin_property");
              char *childTag = static_cast<char *>(sub_B7CE00(static_cast<int>(reinterpret_cast<uintptr_t>(childNode))));
              bool matchedProp = false;
              if (g4_std::string::compare(&expectedTag, childTag) == 0)
              {
                pugi::xml_node::attribute(&attrTmp, static_cast<int>(reinterpret_cast<uintptr_t>(childNode)), reinterpret_cast<glf::Self *>(const_cast<char *>("actorname")));
                actorAttr = attrTmp;
                if (pugi::xml_attribute::as_int(&actorAttr) != -1)
                {
                  pugi::xml_node::attribute(&attrTmp, static_cast<int>(reinterpret_cast<uintptr_t>(childNode)), reinterpret_cast<glf::Self *>(const_cast<char *>("name")));
                  pinAttr = attrTmp;
                  matchedProp = (pugi::xml_attribute::as_int(&pinAttr) != -1);
                }
              }
              DestroyCowStringData(expectedTag);

              if (matchedProp)
              {
                char *propNameStr = nullptr;
                char *dstActorStr = nullptr;
                g4_std::string::construct_from_cstr(&propNameStr, static_cast<char *>(pugi::xml_attribute::value(static_cast<int>(reinterpret_cast<uintptr_t>(&pinAttr)))));
                g4_std::string::construct_from_cstr(&dstActorStr, static_cast<char *>(pugi::xml_attribute::value(static_cast<int>(reinterpret_cast<uintptr_t>(&actorAttr)))));
                ConnectActorToVariable(
                  reinterpret_cast<const void **>(reinterpret_cast<uintptr_t>(&dstActorStr)),
                  reinterpret_cast<void **>(&propNameStr),
                  reinterpret_cast<const void **>(reinterpret_cast<uintptr_t>(&varNameStr)));
                DestroyCowStringData(dstActorStr);
                DestroyCowStringData(propNameStr);
              }
              pugi::xml_node::next_sibling(&attrTmp, static_cast<int>(reinterpret_cast<uintptr_t>(childNode)));
              childNode[0] = attrTmp;
            }
          }
        }
      }
      else if (g4_std::string::compare(&connTag, "pin_property") == 0)
      {
        pugi::xml_node::attribute(&attrTmp, static_cast<int>(reinterpret_cast<uintptr_t>(&connNode)), reinterpret_cast<glf::Self *>(const_cast<char *>("actorname")));
        actorAttr = attrTmp;
        if (pugi::xml_attribute::as_int(&actorAttr) != -1)
        {
          pugi::xml_node::attribute(&attrTmp, static_cast<int>(reinterpret_cast<uintptr_t>(&connNode)), reinterpret_cast<glf::Self *>(const_cast<char *>("name")));
          pinAttr = attrTmp;
          if (pugi::xml_attribute::as_int(&pinAttr) != -1)
          {
            uint32_t childNode[4];
            pugi::xml_node::first_child(childNode, static_cast<int>(reinterpret_cast<uintptr_t>(&connNode)));
            while (pugi::xml_node::child(childNode) != -1)
            {
              char *expectedTag = nullptr;
              g4_std::string::construct_from_cstr(&expectedTag, "pin_input");
              char *childTag = static_cast<char *>(sub_B7CE00(static_cast<int>(reinterpret_cast<uintptr_t>(childNode))));
              bool matchedVar = false;
              if (g4_std::string::compare(&expectedTag, childTag) == 0)
              {
                pugi::xml_node::attribute(&attrTmp, static_cast<int>(reinterpret_cast<uintptr_t>(childNode)), reinterpret_cast<glf::Self *>(const_cast<char *>("variablename")));
                varAttr[0] = attrTmp;
                matchedVar = (pugi::xml_attribute::as_int(varAttr) != -1);
              }
              DestroyCowStringData(expectedTag);

              if (matchedVar)
              {
                char *childVarStr = nullptr;
                char *propNameStr = nullptr;
                char *dstActorStr = nullptr;
                g4_std::string::construct_from_cstr(&childVarStr, static_cast<char *>(pugi::xml_attribute::value(static_cast<int>(reinterpret_cast<uintptr_t>(varAttr)))));
                g4_std::string::construct_from_cstr(&propNameStr, static_cast<char *>(pugi::xml_attribute::value(static_cast<int>(reinterpret_cast<uintptr_t>(&pinAttr)))));
                g4_std::string::construct_from_cstr(&dstActorStr, static_cast<char *>(pugi::xml_attribute::value(static_cast<int>(reinterpret_cast<uintptr_t>(&actorAttr)))));
                ConnectActorToVariable(
                  reinterpret_cast<const void **>(reinterpret_cast<uintptr_t>(&dstActorStr)),
                  reinterpret_cast<void **>(&propNameStr),
                  reinterpret_cast<const void **>(reinterpret_cast<uintptr_t>(&childVarStr)));
                DestroyCowStringData(dstActorStr);
                DestroyCowStringData(propNameStr);
                DestroyCowStringData(childVarStr);
              }
              pugi::xml_node::next_sibling(&attrTmp, static_cast<int>(reinterpret_cast<uintptr_t>(childNode)));
              childNode[0] = attrTmp;
            }
          }
        }
      }

      DestroyCowStringData(srcActorStr);
      DestroyCowStringData(varNameStr);
      DestroyCowStringData(srcPinStr);
      DestroyCowStringData(connTag);

      pugi::xml_node::next_sibling(&attrTmp, static_cast<int>(reinterpret_cast<uintptr_t>(&connNode)));
      connNode = attrTmp;
    }

    LoadingFinish();
    sub_B7F610(static_cast<int>(reinterpret_cast<uintptr_t>(doc)));
    return 1;
  }

  // Binary loading path.
  char resolvedPath[540];
  uint32_t streamBuf[13];
  unsigned int resolvedFlags = glf::Fs::ResolvePath(
    static_cast<int>(glf::Fs::sFs),
    m_fileName.data,
    1u,
    reinterpret_cast<glf::Self *>(resolvedPath),
    reinterpret_cast<char *>(static_cast<uintptr_t>(512u)));
  glf::FileStreamImpl::Construct(
    reinterpret_cast<glf::IOStream::Self *>(streamBuf),
    resolvedPath,
    reinterpret_cast<char *>(static_cast<uintptr_t>(resolvedFlags)));
  streamBuf[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2048D28));

  if (static_cast<uint8_t>(glf::Stream::IsOpened(reinterpret_cast<glf::Stream::Self *>(streamBuf))) == 0)
  {
    streamBuf[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2048D28));
    glf::FileStreamImpl::Destroy(reinterpret_cast<glf::FileStreamImpl::Self *>(streamBuf));
    return 0;
  }

  // Read start-script event hash header.
  uint32_t startHashCount = 0;
  ReadFileStreamBytes(streamBuf, &startHashCount, 4);
  for (int32_t idx = 0; idx < static_cast<int32_t>(startHashCount); ++idx)
  {
    uint32_t hash = 0;
    ReadFileStreamBytes(streamBuf, &hash, 4);
    AppendGrapherVector<uint32_t>(m_startScriptHashes, hash);
  }

  if (!loadBody)
  {
    streamBuf[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2048D28));
    glf::FileStreamImpl::Destroy(reinterpret_cast<glf::FileStreamImpl::Self *>(streamBuf));
    return 1;
  }

  grapher::ActorBase::SetNewFileId(m_fileId);
  grapher::ActorVariable::SetNewFileId(m_fileId);

  // Read actor descriptors and instantiate actors.
  uint32_t actorCount = 0;
  ReadFileStreamBytes(streamBuf, &actorCount, 4);
  char *templateName = reinterpret_cast<char *>(&dword_213B814);
  for (int32_t idx = 0; idx < static_cast<int32_t>(actorCount); ++idx)
  {
    uint32_t rawId = 0;
    uint32_t nameLen = 0;
    ReadFileStreamBytes(streamBuf, &rawId, 4);
    ReadFileStreamBytes(streamBuf, &nameLen, 4);
    sub_1939D80(reinterpret_cast<size_t **>(&templateName), nameLen, 0);
    uint32_t actualLen = *reinterpret_cast<uint32_t *>(templateName - 12);
    if (actualLen != 0)
    {
      if (*reinterpret_cast<int32_t *>(templateName - 4) >= 0)
        sub_19397C0(reinterpret_cast<const void **>(reinterpret_cast<uintptr_t>(&templateName)));
      ReadFileStreamBytes(streamBuf, templateName, static_cast<int>(actualLen));
    }

    uint32_t fullId = (static_cast<uint32_t>(m_fileId) << 20) + (rawId & 0xFFFFFu);
    uint32_t emptyNode = 0;
    sub_B7CCD0(&emptyNode);
    grapher::ActorBase *actor = m_manager->NewActor(
      reinterpret_cast<void **>(&templateName),
      static_cast<int>(emptyNode),
      0xFFFFFFFFu);
    if (actor != nullptr)
    {
      actor->m_uniqueId = fullId;
      AppendGrapherVector<grapher::ActorBase *>(m_actors, actor);
    }
  }

  // Read serialized variables.
  uint32_t varCount = 0;
  ReadFileStreamBytes(streamBuf, &varCount, 4);
  for (int32_t idx = 0; idx < static_cast<int32_t>(varCount); ++idx)
  {
    grapher::ActorVariable *var = reinterpret_cast<grapher::ActorVariable *>(
      static_cast<uintptr_t>(gll_operator_new(0x10u, kActorFileSourcePath, 264)));
    new (var) grapher::ActorVariable();
    var->UnSerialize(static_cast<int>(reinterpret_cast<uintptr_t>(streamBuf)));
    var->m_uniqueId = (static_cast<uint32_t>(m_fileId) << 20) | (var->m_uniqueId & 0xFFFFFu);
    AppendGrapherVector<grapher::ActorVariable *>(m_variables, var);
  }

  // Read serialized connections for each actor.
  uint32_t connCount = 0;
  ReadFileStreamBytes(streamBuf, &connCount, 4);
  for (int32_t idx = 0; idx < static_cast<int32_t>(connCount); ++idx)
  {
    int32_t actorId = 0;
    ReadFileStreamBytes(streamBuf, &actorId, 4);
    grapher::ActorBase *actor = GetActor(actorId);
    actor->UnSerializeConnections(static_cast<int>(reinterpret_cast<uintptr_t>(streamBuf)), this);
  }

  LoadingFinish();

  // Populate m_startActors cache from loaded actors.
  grapher::ActorBase **actorsStart = static_cast<grapher::ActorBase **>(m_actors.m_start);
  uint32_t loadedCount = static_cast<uint32_t>(
    static_cast<grapher::ActorBase **>(m_actors.m_finish) - actorsStart);
  for (uint32_t idx = 0; idx < loadedCount; ++idx)
  {
    grapher::ActorBase *actor = actorsStart[idx];
    if (actor->IsStart())
      AppendGrapherVector<grapher::ActorBase *>(m_startActors, actor);
    actorsStart = static_cast<grapher::ActorBase **>(m_actors.m_start);
  }

  DestroyCowStringData(templateName);
  streamBuf[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2048D28));
  glf::FileStreamImpl::Destroy(reinterpret_cast<glf::FileStreamImpl::Self *>(streamBuf));
  return 1;
}

// Binary VA: 0x13c5590
int grapher::ActorFile::Reload()
{
  Unload(nullptr);
  return Load(false);
}

// Binary VA: 0x13c55e0
void grapher::ActorFile::SetAutoReload()
{
}
