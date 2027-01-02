#include "Core/Utils/DecompTypes.h"
#include "gaia/GaiaLegacyDecls.h"
#include "savemanager/SaveManagerLegacyDecls.h"
#include "savemanager_core.h"
extern "C" void g4r_1383a20(void);
extern "C" void g4r_1387e40(void);
extern "C" void g4r_1381800(void);
extern "C" void g4r_137d870(void);
extern "C" void g4r_137e850(void);
extern "C" void g4r_137e8e0(void);
extern "C" void g4r_1383860(void);
extern "C" void g4r_1385010(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_137e940(void);
extern "C" void g4r_1381330(void);
extern "C" void g4r_1382810(void);
extern "C" void g4r_13840a0(void);
extern "C" void g4r_1385af0(void);
extern "C" void g4r_1386100(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1381330(void);
extern "C" void g4r_1382810(void);
extern "C" void g4r_1385af0(void);

unsigned int crc(uint8_t *a1, int a2);

namespace {

struct JsonValueStorage {
  uint32_t valueLo;  // +0x00
  uint32_t valueHi;  // +0x04
  uint8_t  type;     // +0x08
  uint8_t  flags;    // +0x09
  uint16_t pad0a;    // +0x0a
  void    *comments; // +0x0c
};
static_assert(sizeof(JsonValueStorage) == 16, "JsonValueStorage size mismatch");

struct JsonReaderStorage {
  G4DequeRaw         nodes_;           // +0x00..+0x27 (40 B)
  G4DequeRaw         errors_;          // +0x28..+0x4f (40 B)
  G4CowStringSlot    document_;        // +0x50 (4 B)
  const char        *begin_;           // +0x54 (4 B)
  const char        *end_;             // +0x58 (4 B)
  const char        *current_;         // +0x5c (4 B)
  const char        *lastValueEnd_;    // +0x60 (4 B)
  Json::Value::Self *lastValue_;       // +0x64 (4 B)
  G4CowStringSlot    commentsBefore_;  // +0x68 (4 B)
  bool               allowComments_;   // +0x6c (1 B)
  bool               strictRoot_;      // +0x6d (1 B)
  bool               collectComments_; // +0x6e (1 B)
  uint8_t            pad6f_;           // +0x6f (1 B)
};
static_assert(sizeof(JsonReaderStorage) == 0x70, "JsonReaderStorage size mismatch");
static_assert(offsetof(JsonReaderStorage, errors_) == 0x28, "errors_ offset mismatch");
static_assert(offsetof(JsonReaderStorage, document_) == 0x50, "document_ offset mismatch");
static_assert(offsetof(JsonReaderStorage, commentsBefore_) == 0x68, "commentsBefore_ offset mismatch");

struct GaiaGluidStorage {
  uint32_t  header[5]; // +0x00..+0x13 (header[1..4] = 16-byte XXTEA key)
  uint32_t *str14;     // +0x14
  uint32_t  str18;     // +0x18
  uint32_t  field1c;   // +0x1c
  uint32_t *str20;     // +0x20
  uint32_t *str24;     // +0x24
};
static_assert(sizeof(GaiaGluidStorage) == 40, "GaiaGluidStorage size mismatch");

struct BaseJsonResponseVector {
  gaia::BaseJSONServiceResponse::Self *begin; // +0x00
  gaia::BaseJSONServiceResponse::Self *end;   // +0x04
  gaia::BaseJSONServiceResponse::Self *cap;   // +0x08
};
static_assert(sizeof(BaseJsonResponseVector) == 12, "BaseJsonResponseVector size mismatch");

static inline void destroyCowStringData(char *data)
{
  void *rep = data - 12;
  if ( (uint32_t *)rep != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(data - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(rep);
  }
}

static inline void destroyJsonReader(JsonReaderStorage &reader)
{
  destroyCowStringData(reader.commentsBefore_.data);
  destroyCowStringData(reader.document_.data);

  void **startNode = reader.errors_.m_start.m_node;
  void **finishNode = reader.errors_.m_finish.m_node;
  char *startCur = (char *)reader.errors_.m_start.m_cur;
  char *startLast = (char *)reader.errors_.m_start.m_last;
  char *finishFirst = (char *)reader.errors_.m_finish.m_first;
  char *finishCur = (char *)reader.errors_.m_finish.m_cur;

  for ( void **node = startNode + 1; node < finishNode; ++node )
  {
    char *elem = (char *)*node;
    for ( int off = 0; off != 500; off += 20 )
      destroyCowStringData(*(char **)(elem + off + 12));
  }
  if ( finishNode == startNode )
  {
    for ( char *p = startCur; p != finishCur; p += 20 )
      destroyCowStringData(*(char **)(p + 12));
  }
  else
  {
    for ( char *p = startCur; p != startLast; p += 20 )
      destroyCowStringData(*(char **)(p + 12));
    for ( char *p = finishFirst; p != finishCur; p += 20 )
      destroyCowStringData(*(char **)(p + 12));
  }

  if ( reader.errors_.m_map != nullptr )
  {
    void **nodeEnd = reader.errors_.m_finish.m_node + 1;
    for ( void **p = reader.errors_.m_start.m_node; p < nodeEnd; ++p )
      opDelete(*p);
    opDelete(reader.errors_.m_map);
  }
  if ( reader.nodes_.m_map != nullptr )
  {
    void **nodeEnd = reader.nodes_.m_finish.m_node + 1;
    for ( void **p = reader.nodes_.m_start.m_node; p < nodeEnd; ++p )
      opDelete(*p);
    opDelete(reader.nodes_.m_map);
  }
}

} // namespace

// ----------------------------------------------------------------------------
// Function: savemanager::CloudSave::Construct  (binary VA: 0x137d730)
// Original: savemanager::CloudSave::CloudSave
// ----------------------------------------------------------------------------
savemanager::CloudSave::Self * savemanager::CloudSave::Construct(savemanager::CloudSave::Self *self)
{
  savemanager::CloudSave::Self *result;
  int v2[3];

  *(uint32_t *)self = 0;
  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 1) = 2;
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 28, &unk_1B15112, 0);
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 24, &unk_1B15112, 0);
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 36, &unk_1B15112, 0);
  *((uint32_t *)self + 14) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 16) = 0;
  *((uint32_t *)self + 17) = 0;
  *((uint32_t *)self + 18) = 0;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(self) + 76, "1", (int)(uintptr_t)(v2));
  result = (savemanager::CloudSave::Self *)Json::Value::Construct((int)(uintptr_t)(self) + 80, nullptr);
  *((uint32_t *)self + 24) = 19;
  return result;
}

// ----------------------------------------------------------------------------
// Function: savemanager::CloudSave::Construct  (binary VA: 0x137d870)
// Original: savemanager::CloudSave::CloudSave
// ----------------------------------------------------------------------------
savemanager::CloudSave::Self * savemanager::CloudSave::Construct(savemanager::CloudSave::Self *self, const savemanager::CloudSave::Self *a2)
{
  return (savemanager::CloudSave::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_137d870)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: savemanager::CloudSave::opAssign  (binary VA: 0x137da30)
// Original: savemanager::CloudSave::operator=
// ----------------------------------------------------------------------------
savemanager::CloudSave::Self * savemanager::CloudSave::opAssign(char **self, char **a2)
{
  savemanager::CloudSave::Self *v2;
  uint32_t *v3;
  uint32_t *v4;
  void *v5;
  uint32_t *v6;
  char *v7;
  char *v8;
  unsigned int v9;
  char *v10;
  int v11;
  unsigned int v12;
  char *v13;
  uint32_t *v14;
  int v15;
  void *v16;
  unsigned int v18;
  int v19;
  char *v20;
  unsigned int v21;
  int v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;
  union { void *ptr; char *ptra; };
  union { void *src; void *srca; };
  char *v30;
  union { unsigned int v31; int v32; };
  union { char *v33; char *v34; };
  int v35;
  char *v36;
  uint32_t *v37;
  alignas(16) uint32_t v38[2];
  alignas(8) uint32_t *v39;
  uint32_t *v40;

  v2 = (savemanager::CloudSave::Self *)self;
  if ( a2 == self )
    return v2;
  *self = *a2;
  *(self + 2) = a2[2];
  *(self + 3) = a2[3];
  *(self + 4) = a2[4];
  *(self + 5) = a2[5];
  g4_std::string::assign_str(self + 7, a2 + 7);
  g4_std::string::assign_str(self + 6, a2 + 6);
  g4_std::string::assign_str(self + 9, a2 + 9);
  *(self + 1) = a2[1];
  *(self + 8) = a2[8];
  v37 = &dword_213B814;
  v38[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  v39 = &dword_213B814;
  v40 = &dword_213B814;
  g4_std::string::assign_str(v38, self + 7);
  g4_std::string::assign_str(&v37, self + 6);
  g4_std::string::assign_str(&v39, self + 9);
  v38[1] = (uint32_t)(uintptr_t)(*(self + 8));
  g4_std::string::assign_str(&v40, self + 10);
  v3 = v40 - 3;
  if ( v40 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v40 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3);
  v4 = v39 - 3;
  if ( v39 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v39 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v4);
  v5 = (void *)(v38[0] - 12);
  if ( (uint32_t *)(v38[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v38[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  v6 = v37 - 3;
  if ( v37 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v37 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v6);
  v7 = *(self + 11);
  v8 = a2[11];
  v33 = a2[12];
  v9 = (v33 - v8) >> 2;
  v31 = v9;
  if ( v9 > (*(self + 13) - v7) >> 2 )
  {
    if ( v9 != 0 )
    {
      if ( v9 > 0x3FFFFFFF )
        sub_18FFEE0(v9, a2);
      v35 = 4 * v9;
      v32 = opNew(4 * v9);
    }
    else
    {
      v35 = 0;
      v32 = 0;
    }
    if ( v8 != v33 )
    {
      v22 = v32;
      do
      {
        if ( v22 != 0 )
          g4_std::string::construct_copy(v22, v8);
        v8 += 4;
        v22 += 4;
      }
      while ( v33 != v8 );
      v2 = (savemanager::CloudSave::Self *)self;
    }
    v23 = *((uint32_t **)v2 + 12);
    v24 = *((uint32_t **)v2 + 11);
    if ( v23 != v24 )
    {
      do
      {
        v25 = (uint32_t *)(*v24 - 12);
        if ( v25 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*v24 - 4), 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy(v25);
        ++v24;
      }
      while ( v23 != v24 );
      v24 = *((uint32_t **)v2 + 11);
    }
    if ( v24 != nullptr )
      opDelete(v24);
    *((uint32_t *)v2 + 11) = v32;
    v15 = v35 + v32;
    *((uint32_t *)v2 + 13) = v35 + v32;
    goto LABEL_16;
  }
  v10 = *(self + 12);
  v11 = (v10 - v7) >> 2;
  if ( v9 > v11 )
  {
    v18 = (unsigned int)(uintptr_t)(&v8[4 * v11]);
    if ( v11 > 0 )
    {
      v19 = (*(self + 12) - v7) >> 2;
      do
      {
        srca = v8;
        ptra = v7;
        v8 += 4;
        v7 += 4;
        g4_std::string::assign_str(ptra, srca);
        --v19;
      }
      while ( v19 != 0 );
      v2 = (savemanager::CloudSave::Self *)self;
      v10 = *(self + 12);
      v33 = a2[12];
      v7 = *(self + 11);
      v18 = (unsigned int)(uintptr_t)(&a2[11][(v10 - v7) & 0xFFFFFFFC]);
    }
    if ( v33 == (char *)v18 )
    {
      v15 = (int)(uintptr_t)(&v7[4 * v31]);
      goto LABEL_16;
    }
    v20 = v10;
    v21 = v18;
    do
    {
      if ( v20 != nullptr )
        g4_std::string::construct_copy(v20, v21);
      v21 += 4;
      v20 += 4;
    }
    while ( v33 != (char *)v21 );
  }
  else
  {
    if ( (int)v9 <= 0 )
      goto LABEL_14;
    v36 = *(self + 11);
    v34 = *(self + 12);
    v12 = v9;
    v13 = v36;
    do
    {
      src = v8;
      ptr = v13;
      v8 += 4;
      v13 += 4;
      g4_std::string::assign_str(ptr, src);
      --v12;
    }
    while ( v12 != 0 );
    v10 = v34;
    v2 = (savemanager::CloudSave::Self *)self;
    v7 = &v36[4 * v31];
    if ( v34 != v7 )
    {
      do
      {
        v14 = (uint32_t *)(*(uint32_t *)v7 - 12);
        if ( v14 != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v7 - 4), 0xFFFFFFFF) <= 0 )
        {
          v30 = v10;
          g4_std::string::Rep::M_destroy(v14);
          v10 = v30;
        }
        v7 += 4;
LABEL_14:
        ;
      }
      while ( v10 != v7 );
    }
  }
  v15 = *((uint32_t *)v2 + 11) + 4 * v31;
LABEL_16:
  *((uint32_t *)v2 + 12) = v15;
  g4_std::string::assign_str((char *)v2 + 56, a2 + 14);
  Json::Value::opAssign((savemanager::CloudSave::Self *)((char *)v2 + 80), (const Json::Value::Self *)(a2 + 20));
  if ( *((uint32_t *)v2 + 15) != 0 )
    free(*((void **)v2 + 15));
  *((uint32_t *)v2 + 15) = 0;
  *((uint32_t *)v2 + 16) = (uint32_t)(uintptr_t)(a2[16]);
  v16 = malloc((size_t)a2[16]);
  *((uint32_t *)v2 + 15) = (uint32_t)(uintptr_t)(v16);
  memcpy(v16, a2[15], (size_t)a2[16]);
  *((uint32_t *)v2 + 17) = (uint32_t)(uintptr_t)(a2[17]);
  *((uint32_t *)v2 + 18) = (uint32_t)(uintptr_t)(a2[18]);
  *((uint32_t *)v2 + 24) = (uint32_t)(uintptr_t)(a2[24]);
  g4_std::string::assign_str((char *)v2 + 76, a2 + 19);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: savemanager::CloudSave::SetTimeStamp  (binary VA: 0x137df70)
// Original: savemanager::CloudSave::SetTimeStamp
// ----------------------------------------------------------------------------
savemanager::CloudSave::Self * savemanager::CloudSave::SetTimeStamp(savemanager::CloudSave::Self *self, int a2)
{
  *(uint32_t *)self = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: savemanager::CloudSave::AddData  (binary VA: 0x137df80)
// Original: savemanager::CloudSave::AddData
// ----------------------------------------------------------------------------
int savemanager::CloudSave::AddData(int a1, int a2)
{
  char *v2;
  int v3;
  int result;

  v2 = (char *)realloc(*(void **)(a1 + 60), *(uint32_t *)(a2 + 4) + *(uint32_t *)(a1 + 68));
  *(uint32_t *)(a1 + 60) = (uint32_t)(uintptr_t)(v2);
  memcpy(&v2[*(uint32_t *)(a1 + 68)], *(const void **)a2, *(uint32_t *)(a2 + 4));
  v3 = *(uint32_t *)(a2 + 4);
  ++*(uint32_t *)(a1 + 72);
  *(uint32_t *)(a1 + 68) += v3;
  result = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 64) += result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: savemanager::CloudSave::SetGLUID  (binary VA: 0x137e000)
// Original: savemanager::CloudSave::SetGLUID
// ----------------------------------------------------------------------------
int savemanager::CloudSave::SetGLUID(savemanager::CloudSave::Self *self, const gaia::GLUID::Self *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  void *v4;
  int result;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t v8[2];
  uint32_t *v9;
  uint32_t *v10;

  if ( a2 != (const gaia::GLUID::Self *)((savemanager::CloudSave::Self *)((char *)self + 4)) )
  {
    *((uint32_t *)self + 2) = *((uint32_t *)a2 + 1);
    *((uint32_t *)self + 3) = *((uint32_t *)a2 + 2);
    *((uint32_t *)self + 4) = *((uint32_t *)a2 + 3);
    *((uint32_t *)self + 5) = *((uint32_t *)a2 + 4);
    g4_std::string::assign_str((char *)self + 28, (char *)a2 + 24);
    g4_std::string::assign_str((char *)self + 24, (char *)a2 + 20);
    g4_std::string::assign_str((char *)self + 36, (char *)a2 + 32);
    *((uint32_t *)self + 1) = *(uint32_t *)a2;
    *((uint32_t *)self + 8) = *((uint32_t *)a2 + 7);
  }
  v7 = &dword_213B814;
  v8[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  v9 = &dword_213B814;
  v10 = &dword_213B814;
  g4_std::string::assign_str(v8, (char *)self + 28);
  g4_std::string::assign_str(&v7, (char *)self + 24);
  g4_std::string::assign_str(&v9, (char *)self + 36);
  v8[1] = *((uint32_t *)self + 8);
  g4_std::string::assign_str(&v10, (char *)self + 40);
  v2 = v10 - 3;
  if ( v10 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v10 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v2);
  v3 = v9 - 3;
  if ( v9 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v9 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3);
  v4 = (void *)(v8[0] - 12);
  if ( (uint32_t *)(v8[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v8[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  result = (int)(uintptr_t)(v7);
  v6 = v7 - 3;
  if ( v7 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v7 - 1, 0xFFFFFFFF) <= 0 )
    return ((g4_std::string::Rep::M_destroy(v6)), (int)0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: savemanager::CloudSave::SetSaveVersion  (binary VA: 0x137e260)
// Original: savemanager::CloudSave::SetSaveVersion
// ----------------------------------------------------------------------------
int savemanager::CloudSave::SetSaveVersion(int a1, int a2)
{
  return (int)(uintptr_t)(g4_std::string::assign_str(a1 + 76, a2));
}

// ----------------------------------------------------------------------------
// Function: savemanager::CloudSave::GetSaveVersion  (binary VA: 0x137e290)
// Original: savemanager::CloudSave::GetSaveVersion
// ----------------------------------------------------------------------------
char * savemanager::CloudSave::GetSaveVersion(savemanager::CloudSave::Self *self)
{
  return (char *)self + 76;
}

// ----------------------------------------------------------------------------
// Function: savemanager::CloudSave::GetTimeStamp  (binary VA: 0x137e2a0)
// Original: savemanager::CloudSave::GetTimeStamp
// ----------------------------------------------------------------------------
int savemanager::CloudSave::GetTimeStamp(savemanager::CloudSave::Self *self)
{
  return *(uint32_t *)self;
}

// ----------------------------------------------------------------------------
// Function: savemanager::CloudSave::GetData  (binary VA: 0x137e2b0)
// Original: savemanager::CloudSave::GetData
// ----------------------------------------------------------------------------
char * savemanager::CloudSave::GetData(savemanager::CloudSave::Self *self)
{
  return (char *)self + 60;
}

// ----------------------------------------------------------------------------
// Function: savemanager::CloudSave::SetDescription  (binary VA: 0x137e2c0)
// Original: savemanager::CloudSave::SetDescription
// ----------------------------------------------------------------------------
int savemanager::CloudSave::SetDescription(int a1, int a2)
{
  return (int)(uintptr_t)(g4_std::string::assign_str(a1 + 56, a2));
}

// ----------------------------------------------------------------------------
// Function: savemanager::CloudSave::GetDescription  (binary VA: 0x137e2f0)
// Original: savemanager::CloudSave::GetDescription
// ----------------------------------------------------------------------------
char * savemanager::CloudSave::GetDescription(savemanager::CloudSave::Self *self)
{
  return (char *)self + 56;
}

// ----------------------------------------------------------------------------
// Function: savemanager::CloudSave::SetGameSpecificData  (binary VA: 0x137e300)
// Original: savemanager::CloudSave::SetGameSpecificData
// ----------------------------------------------------------------------------
Json::Value::Self * savemanager::CloudSave::SetGameSpecificData(savemanager::CloudSave::Self *self, const Json::Value::Self *a2)
{
  return Json::Value::opAssign((savemanager::CloudSave::Self *)((char *)self + 80), a2);
}

// ----------------------------------------------------------------------------
// Function: savemanager::CloudSave::GetGameSpecificData  (binary VA: 0x137e330)
// Original: savemanager::CloudSave::GetGameSpecificData
// ----------------------------------------------------------------------------
char * savemanager::CloudSave::GetGameSpecificData(savemanager::CloudSave::Self *self)
{
  return (char *)self + 80;
}

// ----------------------------------------------------------------------------
// Function: savemanager::CloudSave::GetSeshatFileKey  (binary VA: 0x137e340)
// Original: savemanager::CloudSave::GetSeshatFileKey
// ----------------------------------------------------------------------------
int savemanager::CloudSave::GetSeshatFileKey(savemanager::CloudSave::Self *self)
{
  return *((uint32_t *)self + 12) - 4;
}

// ----------------------------------------------------------------------------
// Function: savemanager::CloudSave::GetAllSeshatFileKeys  (binary VA: 0x137e350)
// Original: savemanager::CloudSave::GetAllSeshatFileKeys
// ----------------------------------------------------------------------------
char * savemanager::CloudSave::GetAllSeshatFileKeys(savemanager::CloudSave::Self *self)
{
  return (char *)self + 44;
}

// ----------------------------------------------------------------------------
// Function: savemanager::CloudSave::GetGLUID  (binary VA: 0x137e360)
// Original: savemanager::CloudSave::GetGLUID
// ----------------------------------------------------------------------------
savemanager::CloudSave::Self * savemanager::CloudSave::GetGLUID(savemanager::CloudSave::Self *self, uint32_t *a2)
{
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)self = a2[1];
  *((uint32_t *)self + 1) = a2[2];
  *((uint32_t *)self + 2) = a2[3];
  *((uint32_t *)self + 3) = a2[4];
  *((uint32_t *)self + 4) = a2[5];
  g4_std::string::assign_str((char *)self + 24, a2 + 7);
  g4_std::string::assign_str((char *)self + 20, a2 + 6);
  g4_std::string::assign_str((char *)self + 32, a2 + 9);
  *((uint32_t *)self + 7) = a2[8];
  g4_std::string::assign_str((char *)self + 36, a2 + 10);
  return self;
}

// ----------------------------------------------------------------------------
// Function: savemanager::CloudSave::GetDataLength  (binary VA: 0x137e410)
// Original: savemanager::CloudSave::GetDataLength
// ----------------------------------------------------------------------------
int savemanager::CloudSave::GetDataLength(savemanager::CloudSave::Self *self)
{
  return *((uint32_t *)self + 16);
}

// ----------------------------------------------------------------------------
// Function: savemanager::CloudSave::Destroy  (binary VA: 0x137e420)
// Original: savemanager::CloudSave::~CloudSave
// ----------------------------------------------------------------------------
void savemanager::CloudSave::Destroy(void **self)
{
  savemanager::CloudSave::Self *v1;
  int v2;
  int v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  int v7;
  int v8;
  int v9;
  int v10;

  v1 = (savemanager::CloudSave::Self *)self;
  Json::Value::Destroy((Json::Value::Self *)(self + 20));
  v2 = (int)(uintptr_t)(*(self + 19));
  if ( (uint32_t *)(v2 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v2 - 12));
  }
  if ( *(self + 15) != nullptr )
    free(*(self + 15));
  v3 = (int)(uintptr_t)(*(self + 14));
  *(self + 15) = nullptr;
  if ( (uint32_t *)(v3 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v3 - 12));
  }
  v4 = (uint32_t *)(*(self + 11));
  if ( *(self + 12) != v4 )
  {
    v5 = (uint32_t *)(*(self + 12));
    do
    {
      v6 = (uint32_t *)(*v4 - 12);
      if ( v6 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*v4 - 4), 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v6);
      ++v4;
    }
    while ( v5 != v4 );
    v1 = (savemanager::CloudSave::Self *)self;
    v4 = (uint32_t *)(*(self + 11));
  }
  if ( v4 != nullptr )
    opDelete(v4);
  v7 = *((uint32_t *)v1 + 10);
  if ( (uint32_t *)(v7 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v7 - 12));
  }
  v8 = *((uint32_t *)v1 + 9);
  if ( (uint32_t *)(v8 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v8 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v8 - 12));
  }
  v9 = *((uint32_t *)v1 + 7);
  if ( (uint32_t *)(v9 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v9 - 12));
  }
  v10 = *((uint32_t *)v1 + 6);
  if ( (uint32_t *)(v10 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v10 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v10 - 12));
  }
}

// ----------------------------------------------------------------------------
// Function: savemanager::CloudSave::SetSeshatFileKey  (binary VA: 0x137e600)
// Original: savemanager::CloudSave::SetSeshatFileKey
// ----------------------------------------------------------------------------
char * savemanager::CloudSave::SetSeshatFileKey(int *a1, int a2)
{
  char *result;
  int v3;

  result = (char *)a1[12];
  if ( result == (char *)a1[13] )
    return (char *)g4_std::vector_string_86c307::M_insert_aux(a1 + 11, result, a2);
  v3 = 0;
  if ( result != nullptr )
  {
    result = (char *)g4_std::string::construct_copy(result, a2);
    v3 = a1[12];
  }
  a1[12] = v3 + 4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::Construct  (binary VA: 0x137e850)
// Original: savemanager::SaveGameManager::SaveGameManager
// ----------------------------------------------------------------------------
savemanager::SaveGameManager::Self * savemanager::SaveGameManager::Construct(savemanager::SaveGameManager::Self *self)
{
  return (savemanager::SaveGameManager::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_137e850)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::Initialize  (binary VA: 0x137e8e0)
// Original: savemanager::SaveGameManager::Initialize
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::Initialize(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_137e8e0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::Encrypt_MAC_DES  (binary VA: 0x137e940)
// Original: savemanager::SaveGameManager::Encrypt_MAC_DES
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::Encrypt_MAC_DES(int a1, int a2, uint32_t *a3, const void **a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_137e940)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::UploadTableOfContents  (binary VA: 0x137eb40)
// Original: savemanager::SaveGameManager::UploadTableOfContents
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::UploadTableOfContents(int a1, Json::Value::Self *a2, int a3)
{
  int v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  gaia::Gaia::Self *v9;
  int v10;
  alignas(8) int v11;
  int v12;
  alignas(16) int v13;
  union {
    alignas(4) uint8_t _g4_raw[12];
    void (**_m0)(Json::FastWriter::Self *);
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u0;
  void (**&v14)(Json::FastWriter::Self *) = _g4_u0._m0;
  int &v15 = _g4_u0._s1._m;

  Json::FastWriter::Construct((Json::FastWriter::Self *)&v14);
  Json::FastWriter::write((Json::FastWriter::Self *)&v11, (const Json::Value::Self *)&v14, a2);
  v9 = *(gaia::Gaia::Self **)(*(uint32_t *)(a1 + 16) + 568);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), "me", (int)(uintptr_t)(&v10) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), "$savegamelib.objects.TOC", (int)(uintptr_t)(&v10));
  v3 = gaia::Gaia_Seshat::PutData(v9, (int)(uintptr_t)(&v12), (int)(uintptr_t)(&v11), a3, a3, (int)(uintptr_t)(&v13), 0, 0, 0, 0);
  v4 = (void *)(v12 - 12);
  if ( (uint32_t *)(v12 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v12 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  v5 = (void *)(v13 - 12);
  if ( (uint32_t *)(v13 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v13 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  v6 = (void *)(v11 - 12);
  if ( (uint32_t *)(v11 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v11 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  v14 = (void (**)(Json::FastWriter::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2091B78));
  v7 = (void *)(v15 - 12);
  if ( (uint32_t *)(v15 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v15 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  Json::Writer::Destroy((Json::Writer::Self *)&v14);
  return v3;
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::GetCredentialTypeUsedForBackup  (binary VA: 0x137ed00)
// Original: savemanager::SaveGameManager::GetCredentialTypeUsedForBackup
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::GetCredentialTypeUsedForBackup(savemanager::SaveGameManager::Self *self)
{
  return *((uint32_t *)self + 10);
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::SetCredentialTypeUsedForBackup  (binary VA: 0x137ed10)
// Original: savemanager::SaveGameManager::SetCredentialTypeUsedForBackup
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::SetCredentialTypeUsedForBackup(int a1, int a2)
{
  *(uint32_t *)(a1 + 40) = a2;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::StringToUnixTimestamp  (binary VA: 0x137ed20)
// Original: savemanager::SaveGameManager::StringToUnixTimestamp
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::StringToUnixTimestamp(int a1, const char **a2)
{
  char dest[30];
  memset(dest, 0, sizeof(dest));
  strcpy(dest, *a2);
  char *cur = dest;
  char ch = dest[0];
  int result = 0;
  if ( (uint8_t)(ch - 48) <= 9u )
  {
    do
    {
      ++cur;
      result = ch + 10 * result - 48;
      ch = *cur;
    }
    while ( (uint8_t)(*cur - 48) <= 9u );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::RetrieveTableOfContents  (binary VA: 0x137edb0)
// Original: savemanager::SaveGameManager::RetrieveTableOfContents
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::RetrieveTableOfContents(int a1, Json::Value::Self *a2, int a3)
{
  gaia::Gaia::Self *seshat = *(gaia::Gaia::Self **)(*(uint32_t *)(a1 + 16) + 568);
  char *src = nullptr;
  size_t dataSize = 0;
  int keyStr = 0;
  int emptyStr = 0;
  char allocKey;
  char allocEmpty;

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&emptyStr), (char *)&unk_1B15112, (int)(uintptr_t)(&allocEmpty));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&keyStr), "$savegamelib.objects.TOC", (int)(uintptr_t)(&allocKey));
  int status = gaia::Gaia_Seshat::DeprecatedGetData(
                 seshat,
                 (int)(uintptr_t)(&keyStr),
                 (int)(uintptr_t)(&src),
                 (int)(uintptr_t)(&dataSize),
                 a3,
                 a3,
                 (int)(uintptr_t)(&emptyStr),
                 0,
                 0,
                 0);
  destroyCowStringData((char *)(uintptr_t)keyStr);
  destroyCowStringData((char *)(uintptr_t)emptyStr);
  if ( status != 0 )
    return status;

  size_t n = dataSize;
  void *buf = malloc(n + 1);
  char *oldSrc = src;
  memcpy(buf, oldSrc, n);
  *((uint8_t *)buf + n) = 0;
  free(oldSrc);
  src = (char *)buf;

  JsonReaderStorage reader;
  Json::Reader::Construct((Json::Reader::Self *)&reader);
  bool parsed = (uint8_t)Json::Reader::parse((Json::Reader::Self *)&reader, src, &src[dataSize], a2, true) != 0;
  free(src);
  src = nullptr;
  if ( !parsed || !Json::Value::isMember(a2, "TOC") )
  {
    destroyJsonReader(reader);
    return -13;
  }

  destroyJsonReader(reader);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::GetInstance  (binary VA: 0x137f580)
// Original: savemanager::SaveGameManager::GetInstance
// ----------------------------------------------------------------------------
savemanager::SaveGameManager::Self * savemanager::SaveGameManager::GetInstance()
{
  savemanager::SaveGameManager::Self *result;
  savemanager::SaveGameManager::Self *v1;

  result = (savemanager::SaveGameManager::Self *)savemanager::SaveGameManager::s_instance;
  if ( savemanager::SaveGameManager::s_instance == 0 )
  {
    v1 = (savemanager::SaveGameManager::Self *)opNew(0x44u);
    savemanager::SaveGameManager::Construct(v1);
    savemanager::SaveGameManager::s_instance = (uintptr_t)(uintptr_t)(v1);
    return v1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::AcceptSaveRestore  (binary VA: 0x137f5e0)
// Original: savemanager::SaveGameManager::AcceptSaveRestore
// ----------------------------------------------------------------------------
char * savemanager::SaveGameManager::AcceptSaveRestore(int a1, int a2)
{
  void *v2;
  char *result;
  void *v4;
  char *v5;
  void *v6;
  int v7;
  alignas(16) int v8;
  int v9;
  alignas(8) int v10;
  int v11[4];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), "backupSaveFile.dat", (int)(uintptr_t)(&v7));
  savemanager::IStorageWrapper::Remove(a1, &v9);
  v6 = (void *)(v9 - 12);
  if ( (uint32_t *)(v9 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10), "backupSaveFile.dat", (int)(uintptr_t)(&v7) + 1);
  savemanager::IStorageWrapper::Rename(a1, a2, &v10);
  v2 = (void *)(v10 - 12);
  if ( (uint32_t *)(v10 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v10 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v11), "tempCCSave.dat", (int)(uintptr_t)(&v8));
  result = (char *)savemanager::IStorageWrapper::Rename(a1, v11, a2);
  v4 = (void *)(v11[0] - 12);
  if ( (uint32_t *)(v11[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v11[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    v5 = result;
    g4_std::string::Rep::M_destroy(v4);
    result = v5;
  }
  *(uint8_t *)(a1 + 36) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::RejectSaveRestore  (binary VA: 0x137f770)
// Original: savemanager::SaveGameManager::RejectSaveRestore
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::RejectSaveRestore(savemanager::SaveGameManager::Self *self)
{
  void *v1;
  uint16_t v3[3];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v3[1]), "tempCCSave.dat", (int)(uintptr_t)(v3));
  savemanager::IStorageWrapper::Remove(self, &v3[1]);
  v1 = (void *)(*(uint32_t *)&v3[1] - 12);
  if ( (uint32_t *)(*(uint32_t *)&v3[1] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v3[1] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  *((uint8_t *)self + 36) = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::BeginSave  (binary VA: 0x137f800)
// Original: savemanager::SaveGameManager::BeginSave
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::BeginSave(int a1, int a2)
{
  int result;
  void *v3;
  void *v4;
  savemanager::CloudSave::Self *v5;
  int v6;
  alignas(8) int v7;
  int v8[4];

  result = -125;
  if ( *(uint8_t *)(a1 + 36) == 0 )
  {
    g4_std::string::assign_str(a1 + 4, a2);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v8), "wb", (int)(uintptr_t)(&v6) + 1);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v7), "tempSaveFile.dat", (int)(uintptr_t)(&v6));
    *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(savemanager::IStorageWrapper::OpenFile(a1, &v7, v8));
    v3 = (void *)(v7 - 12);
    if ( (uint32_t *)(v7 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v3);
    }
    v4 = (void *)(v8[0] - 12);
    if ( (uint32_t *)(v8[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v8[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v4);
    }
    if ( *(uint32_t *)(a1 + 20) != 0 )
    {
      v5 = (savemanager::CloudSave::Self *)opNew(0x64u);
      savemanager::CloudSave::Construct(v5);
      *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v5);
      *(uint8_t *)(a1 + 44) = 1;
      *(uint32_t *)(a1 + 28) = 0;
      return 0;
    }
    else
    {
      return -16;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::SaveBufferWithGLUID  (binary VA: 0x137f950)
// Original: savemanager::SaveGameManager::SaveBufferWithGLUID
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::SaveBufferWithGLUID(savemanager::SaveGameManager::Self *self, uint8_t *a2, int ptr, const gaia::GLUID::Self *a4)
{
  size_t size;
  char *v5;
  unsigned int v6;
  int v7;
  void *EncryptedXXTEADataSize;
  FILE *s;
  FILE *v10;
  FILE *v11;
  size_t n;
  void *v14;
  void *v15;
  void *v16;
  void *v17;
  union { size_t v18; size_t v19; size_t v20; };
  const unsigned int *v21;
  alignas(8) int v22;
  int v23;
  alignas(16) int v24;
  size_t v25;
  alignas(8) int v26;
  size_t v27;
  alignas(16) void *v28[2];
  alignas(8) void *v29[2];
  alignas(16) void *v30[2];
  alignas(8) void *v31[9];

  v23 = compressBound(ptr);
  size = (size_t)(uintptr_t)(glwebtools::Codec::GetEncryptedXXTEADataSize((glwebtools::Codec::Self *)(v23 + 4), v18));
  v5 = (char *)malloc(size);
  if ( compress((int)(uintptr_t)(v5), &v23, (int)(uintptr_t)(a2), ptr) != 0 )
  {
    free(v5);
    savemanager::IStorageWrapper::CloseFile((int)(uintptr_t)(self), *((FILE **)self + 5));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v24), "tempSaveFile.dat", (int)(uintptr_t)(&v22));
    savemanager::IStorageWrapper::Remove(self, &v24);
    v14 = (void *)(v24 - 12);
    if ( (uint32_t *)(v24 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v24 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v14);
    }
    v15 = *((void **)self + 3);
    if ( v15 != nullptr )
    {
      savemanager::CloudSave::Destroy(*((void ***)self + 3));
      opDelete(v15);
    }
    *((uint32_t *)self + 3) = 0;
    *((uint8_t *)self + 44) = 0;
    return -9;
  }
  else
  {
    v6 = crc((uint8_t *)a2, ptr);
    v7 = v23;
    *(uint32_t *)&v5[v23] = v6;
    v25 = v7 + 4;
    EncryptedXXTEADataSize = (void *)glwebtools::Codec::GetEncryptedXXTEADataSize((glwebtools::Codec::Self *)(v7 + 4), v19);
    if ( (uint8_t)glwebtools::Codec::EncryptXXTEA(
                            (glwebtools::Codec::Self *)v5,
                            v25,
                            v5,
                            EncryptedXXTEADataSize,
                            (unsigned int)(uintptr_t)(a4) + 4,
                            v21) != 0 )
    {
      v27 = (size_t)(uintptr_t)(glwebtools::Codec::GetEncryptedXXTEADataSize((glwebtools::Codec::Self *)v25, v20));
      fwrite(&ptr, 4u, 1u, *((FILE **)self + 5));
      v28[1] = &loc_4;
      v28[0] = malloc(4u);
      *(uint32_t *)v28[0] = ptr;
      savemanager::CloudSave::AddData(*((uint32_t *)self + 3), (int)(uintptr_t)(v28));
      if ( v28[0] != nullptr )
        free(v28[0]);
      s = *((FILE **)self + 5);
      v28[0] = nullptr;
      fwrite(&v25, 4u, 1u, s);
      v29[1] = &loc_4;
      v29[0] = malloc(4u);
      *(uint32_t *)v29[0] = v25;
      savemanager::CloudSave::AddData(*((uint32_t *)self + 3), (int)(uintptr_t)(v29));
      if ( v29[0] != nullptr )
        free(v29[0]);
      v10 = *((FILE **)self + 5);
      v29[0] = nullptr;
      fwrite(&v27, 4u, 1u, v10);
      v30[1] = &loc_4;
      v30[0] = malloc(4u);
      *(uint32_t *)v30[0] = v27;
      savemanager::CloudSave::AddData(*((uint32_t *)self + 3), (int)(uintptr_t)(v30));
      if ( v30[0] != nullptr )
        free(v30[0]);
      v11 = *((FILE **)self + 5);
      v30[0] = nullptr;
      fwrite(v5, v27, 1u, v11);
      n = v27;
      v31[1] = (void *)v27;
      v31[0] = malloc(v27);
      memcpy(v31[0], v5, n);
      savemanager::CloudSave::AddData(*((uint32_t *)self + 3), (int)(uintptr_t)(v31));
      if ( v31[0] != nullptr )
        free(v31[0]);
      ++*((uint32_t *)self + 7);
      free(v5);
      return 0;
    }
    else
    {
      free(v5);
      savemanager::IStorageWrapper::CloseFile((int)(uintptr_t)(self), *((FILE **)self + 5));
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v26), "tempSaveFile.dat", (int)(uintptr_t)(&v22) + 1);
      savemanager::IStorageWrapper::Remove(self, &v26);
      v16 = (void *)(v26 - 12);
      if ( (uint32_t *)(v26 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v26 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v16);
      }
      v17 = *((void **)self + 3);
      if ( v17 != nullptr )
      {
        savemanager::CloudSave::Destroy(*((void ***)self + 3));
        opDelete(v17);
      }
      *((uint32_t *)self + 3) = 0;
      *((uint8_t *)self + 44) = 0;
      return -8;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::SaveBuffer  (binary VA: 0x137fd30)
// Original: savemanager::SaveGameManager::SaveBuffer
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::SaveBuffer(savemanager::SaveGameManager::Self *self, uint8_t *a2, int ptr)
{
  int result;
  uint32_t *Instance;
  int v5;
  int v6;
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  void *v10;
  uint32_t *v11;
  savemanager::SaveGameManager::Self *v12;
  union { gaia::GLUID::Self *v13; gaia::GLUID::Self *v14; gaia::GLUID::Self *v15; gaia::GLUID::Self *v16; };
  alignas(8) uint32_t v17[5];
  uint32_t *v18;
  alignas(16) uint32_t v19[2];
  alignas(8) uint32_t *v20;
  uint32_t *v21;

  result = -16;
  if ( *((uint8_t *)self + 44) != 0 )
  {
    Instance = (uint32_t *)gaia::Gaia::GetInstance(v12);
    v17[1] = Instance[72];
    v18 = &dword_213B814;
    v5 = Instance[73];
    v19[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    v20 = &dword_213B814;
    v21 = &dword_213B814;
    v6 = Instance[71];
    v17[2] = v5;
    v17[0] = v6;
    v7 = Instance[75];
    v17[3] = Instance[74];
    v17[4] = v7;
    g4_std::string::assign_str(v19, Instance + 77);
    g4_std::string::assign_str(&v18, Instance + 76);
    g4_std::string::assign_str(&v20, Instance + 79);
    v19[1] = Instance[78];
    g4_std::string::assign_str(&v21, Instance + 80);
    result = savemanager::SaveGameManager::SaveBufferWithGLUID(self, a2, ptr, (const gaia::GLUID::Self *)v17);
    v8 = v21 - 3;
    if ( v21 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v21 - 1, 0xFFFFFFFF) <= 0 )
    {
      v13 = (gaia::GLUID::Self *)result;
      g4_std::string::Rep::M_destroy(v8);
      result = (int)(uintptr_t)(v13);
    }
    v9 = v20 - 3;
    if ( v20 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v20 - 1, 0xFFFFFFFF) <= 0 )
    {
      v16 = (gaia::GLUID::Self *)result;
      g4_std::string::Rep::M_destroy(v9);
      result = (int)(uintptr_t)(v16);
    }
    v10 = (void *)(v19[0] - 12);
    if ( (uint32_t *)(v19[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v19[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      v15 = (gaia::GLUID::Self *)result;
      g4_std::string::Rep::M_destroy(v10);
      result = (int)(uintptr_t)(v15);
    }
    v11 = v18 - 3;
    if ( v18 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v18 - 1, 0xFFFFFFFF) <= 0 )
    {
      v14 = (gaia::GLUID::Self *)result;
      g4_std::string::Rep::M_destroy(v11);
      return (int)(uintptr_t)(v14);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::EndSave  (binary VA: 0x137ff10)
// Original: savemanager::SaveGameManager::EndSave
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::EndSave(char *a1, int a2, Json::Value::Self *a3, char a4, void *a5, void *a6)
{
  int v6;
  uint32_t *Instance;
  int v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  void *v13;
  uint32_t *v14;
  void *v15;
  void *v16;
  void *v17;
  void *v18;
  void *v20;
  void *v21;
  void **v22;
  union { gaia::Gaia::Self *ptr; void **ptra; };
  union { void **v25; glwebtools::Thread::Self *v26; };
  glwebtools::Mutex::Self *v27;
  int v28;
  int v29;
  alignas(8) int v30;
  int v31;
  alignas(16) void *v32[2];
  union {
    alignas(8) uint8_t _g4_raw[36];
    uint32_t _m0[5];
    struct { uint8_t _p[20]; uint32_t *_m; } _s1;
    struct { uint8_t _p[24]; uint32_t _m[2]; } _s2;
    struct { uint8_t _p[32]; uint32_t *_m; } _s3;
  } _g4_u0;
  uint32_t (&v33)[5] = _g4_u0._m0;
  uint32_t *&v34 = _g4_u0._s1._m;
  uint32_t (&v35)[2] = _g4_u0._s2._m;
  uint32_t *&v36 = _g4_u0._s3._m;
  uint32_t *v37;

  v6 = -16;
  if ( a1[44] == 0 )
    return v6;
  savemanager::CloudSave::SetDescription(*((uint32_t *)a1 + 3), a2);
  savemanager::CloudSave::SetGameSpecificData(*((savemanager::CloudSave::Self **)a1 + 3), a3);
  Instance = (uint32_t *)gaia::Gaia::GetInstance(ptr);
  v33[1] = Instance[72];
  v34 = &dword_213B814;
  v8 = Instance[73];
  v35[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  v36 = &dword_213B814;
  v37 = &dword_213B814;
  v9 = Instance[71];
  v33[2] = v8;
  v33[0] = v9;
  v10 = Instance[75];
  v33[3] = Instance[74];
  v33[4] = v10;
  g4_std::string::assign_str(v35, Instance + 77);
  g4_std::string::assign_str(&v34, Instance + 76);
  g4_std::string::assign_str(&v36, Instance + 79);
  v35[1] = Instance[78];
  g4_std::string::assign_str(&v37, Instance + 80);
  savemanager::CloudSave::SetGLUID(*((savemanager::CloudSave::Self **)a1 + 3), (const gaia::GLUID::Self *)v33);
  v11 = v37 - 3;
  if ( v37 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v37 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v11);
  v12 = v36 - 3;
  if ( v36 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v36 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v12);
  v13 = (void *)(v35[0] - 12);
  if ( (uint32_t *)(v35[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v35[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v13);
  }
  v14 = v34 - 3;
  if ( v34 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v34 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v14);
  fwrite(a1 + 28, 4u, 1u, *((FILE **)a1 + 5));
  v32[1] = &loc_4;
  v32[0] = malloc(4u);
  *(uint32_t *)v32[0] = *((uint32_t *)a1 + 7);
  savemanager::CloudSave::AddData(*((uint32_t *)a1 + 3), (int)(uintptr_t)(v32));
  savemanager::IStorageWrapper::CloseFile((int)(uintptr_t)(a1), *((FILE **)a1 + 5));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v29), "backupSaveFile.dat", (int)(uintptr_t)(&v28));
  g4_std::string::construct_copy(&v30, a1 + 4);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v31), "tempSaveFile.dat", (int)(uintptr_t)(&v28) + 1);
  savemanager::IStorageWrapper::Remove(a1, &v29);
  savemanager::IStorageWrapper::Rename(a1, &v30, &v29);
  if ( savemanager::IStorageWrapper::Rename(a1, &v31, &v30) != 0 )
  {
    savemanager::IStorageWrapper::Rename(a1, &v29, &v30);
    v20 = *((void **)a1 + 3);
    if ( v20 != nullptr )
    {
      savemanager::CloudSave::Destroy(*((void ***)a1 + 3));
      opDelete(v20);
    }
    *((uint32_t *)a1 + 3) = 0;
    v6 = -17;
    goto LABEL_11;
  }
  a1[44] = 0;
  if ( a4 == 0 )
  {
    v15 = *((void **)a1 + 3);
    if ( v15 != nullptr )
    {
      savemanager::CloudSave::Destroy(*((void ***)a1 + 3));
      opDelete(v15);
    }
    *((uint32_t *)a1 + 3) = 0;
    v6 = 0;
    goto LABEL_11;
  }
  v27 = (glwebtools::Mutex::Self *)(a1 + 60);
  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)(a1 + 60));
  if ( *((uint32_t *)a1 + 13) != 0 )
  {
    v6 = -15;
    if ( glwebtools::Thread::GetState(*((glwebtools::Thread::Self **)a1 + 13)) != 1 )
    {
LABEL_22:
      glwebtools::Mutex::Unlock(v27);
      goto LABEL_11;
    }
    v21 = *((void **)a1 + 13);
    if ( v21 != nullptr )
    {
      glwebtools::Thread::Destroy(*((glwebtools::Thread::Self **)a1 + 13));
      opDelete(v21);
    }
    *((uint32_t *)a1 + 13) = 0;
  }
  v22 = (void **)opNew(0x90u);
  Json::Value::Construct((int)(uintptr_t)(v22 + 3), nullptr);
  v22[7] = nullptr;
  v22[8] = nullptr;
  v22[9] = nullptr;
  v22[10] = nullptr;
  savemanager::CloudSave::Construct((savemanager::CloudSave::Self *)(v22 + 11));
  v22[2] = &dword_0 + 2;
  v22[1] = a5;
  *v22 = a6;
  savemanager::CloudSave::opAssign((char **)v22 + 11, *((char ***)a1 + 3));
  if ( *((uint32_t *)a1 + 3) != 0 )
  {
    v25 = *((void ***)a1 + 3);
    savemanager::CloudSave::Destroy(v25);
    opDelete(v25);
  }
  *((uint32_t *)a1 + 3) = 0;
  v26 = (glwebtools::Thread::Self *)opNew(0x18u);
  glwebtools::Thread::Construct(
    v26,
    (void (*)(void *, void *))((int (*)(glwebtools::Thread::Self **, uint32_t *))savemanager::SaveGameManager::PerformAsyncAction),
    a1,
    v22,
    "UploadSaveToCloud Thread");
  *((uint32_t *)a1 + 13) = (uint32_t)(uintptr_t)(v26);
  if ( v26 == nullptr )
  {
    savemanager::CloudSave::Destroy(v22 + 11);
    if ( v22[7] != nullptr )
      opDelete(v22[7]);
    Json::Value::Destroy((Json::Value::Self *)(v22 + 3));
    ptra = v22;
    v6 = -14;
    opDelete(ptra);
    goto LABEL_22;
  }
  glwebtools::Thread::Start((uint32_t *)v26, 1);
  v6 = 0;
  glwebtools::Mutex::Unlock(v27);
LABEL_11:
  v16 = (void *)(v31 - 12);
  if ( (uint32_t *)(v31 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v31 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v16);
  }
  v17 = (void *)(v30 - 12);
  if ( (uint32_t *)(v30 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v30 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v17);
  }
  v18 = (void *)(v29 - 12);
  if ( (uint32_t *)(v29 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v29 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v18);
  }
  if ( v32[0] != nullptr )
    free(v32[0]);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::GetNumberOfBuffers  (binary VA: 0x13804e0)
// Original: savemanager::SaveGameManager::GetNumberOfBuffers
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::GetNumberOfBuffers(savemanager::SaveGameManager::Self *self, int *a2)
{
  int result;

  result = -16;
  if ( *((uint8_t *)self + 45) != 0 )
  {
    *a2 = *((uint32_t *)self + 7);
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::BeginLoad  (binary VA: 0x1380500)
// Original: savemanager::SaveGameManager::BeginLoad
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::BeginLoad(int a1, int a2)
{
  FILE *stream;
  int v3;
  int v5;
  uint32_t v6[4];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v6), "rb", (int)(uintptr_t)(&v5));
  stream = (FILE *)savemanager::IStorageWrapper::OpenFile(a1, a2, v6);
  v3 = v6[0];
  *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)(stream);
  if ( (uint32_t *)(v3 - 12) != dword_213B808 )
  {
    if ( __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)(v3 - 12));
    stream = *(FILE **)(a1 + 24);
  }
  if ( stream == nullptr )
    return -16;
  *(uint32_t *)(a1 + 32) = 0;
  fseek(stream, -4, 2);
  fread((void *)(a1 + 28), 4u, 1u, *(FILE **)(a1 + 24));
  fseek(*(FILE **)(a1 + 24), 0, 0);
  *(uint8_t *)(a1 + 45) = 1;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::EndLoad  (binary VA: 0x1380600)
// Original: savemanager::SaveGameManager::EndLoad
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::EndLoad(FILE **self)
{
  int result;
  bool v2;

  savemanager::IStorageWrapper::CloseFile((int)(uintptr_t)(self), *(self + 6));
  result = -18;
  v2 = *(self + 8) == *(self + 7);
  *((uint8_t *)self + 45) = 0;
  if ( v2 )
    return 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::LoadBufferWithGLUID  (binary VA: 0x1380650)
// Original: savemanager::SaveGameManager::LoadBufferWithGLUID
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::LoadBufferWithGLUID(FILE **self, void **a2, int *a3, const gaia::GLUID::Self *a4)
{
  char *v4;
  void *v5;
  void *v6;
  unsigned int v7;
  const unsigned int *v9;
  int v10;
  size_t n;
  glwebtools::Codec::Self *v12;
  int v13;
  int ptr;
  alignas(16) size_t v15;
  int v16;
  int v17;
  int v18[8];

  ptr = 0;
  v15 = 0;
  v16 = 0;
  fread(&ptr, 4u, 1u, *(self + 6));
  fread(&v16, 4u, 1u, *(self + 6));
  fread(&v15, 4u, 1u, *(self + 6));
  v13 = -6;
  if ( ptr >= 0 && v16 >= 0 )
  {
    v10 = ptr;
    n = v15;
    v12 = (glwebtools::Codec::Self *)malloc(v15);
    v4 = (char *)malloc(n);
    if ( v12 != nullptr )
    {
      if ( v4 != nullptr )
      {
        v5 = malloc(v10);
        *a2 = v5;
        if ( v5 != nullptr )
        {
          fread(v12, 1u, n, *(self + 6));
          if ( (uint8_t)glwebtools::Codec::DecryptXXTEA(v12, v15, v4, (void *)v15, (unsigned int)(uintptr_t)(a4) + 4) != 0 )
          {
            v17 = *(uint32_t *)&v4[v16 - 4];
            v6 = *a2;
            v18[0] = ptr;
            if ( uncompress((int)(uintptr_t)(v6), v18, (uint8_t *)v4, v16 - 4) != 0 )
            {
              free(v12);
              free(v4);
              free(*a2);
              *a2 = nullptr;
              v13 = -7;
              *a3 = 0;
            }
            else
            {
              v7 = crc((uint8_t *)*a2, ptr);
              *((uint32_t *)*a2 + 1) += v7 - v17;
              *(uint32_t *)*a2 += v17 - v7;
              if ( v7 == v17 )
              {
                *(self + 8) = (FILE *)((char *)*(self + 8) + 1);
                free(v12);
                free(v4);
                v13 = 0;
                *a3 = ptr;
              }
              else
              {
                free(v12);
                free(v4);
                free(*a2);
                *a2 = nullptr;
                v13 = -10;
                *a3 = 0;
              }
            }
          }
          else
          {
            free(v12);
            free(v4);
            free(*a2);
            *a2 = nullptr;
            *a3 = 0;
          }
        }
        else
        {
          free(v12);
          free(v4);
        }
      }
      else
      {
        free(v12);
      }
    }
  }
  return v13;
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::LoadBuffer  (binary VA: 0x1380920)
// Original: savemanager::SaveGameManager::LoadBuffer
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::LoadBuffer(savemanager::SaveGameManager::Self *self, void **a2, int *a3)
{
  int result;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  void *v10;
  uint32_t *v11;
  union { int v12; int v13; int v14; int v15; };
  alignas(8) uint32_t v16[5];
  uint32_t *v17;
  alignas(16) uint32_t v18[2];
  alignas(8) uint32_t *v19;
  uint32_t *v20;

  result = -16;
  if ( *((uint8_t *)self + 45) != 0 )
  {
    v4 = *((uint32_t **)self + 4);
    v16[1] = v4[72];
    v17 = &dword_213B814;
    v5 = v4[73];
    v18[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    v19 = &dword_213B814;
    v20 = &dword_213B814;
    v6 = v4[71];
    v16[2] = v5;
    v16[0] = v6;
    v7 = v4[75];
    v16[3] = v4[74];
    v16[4] = v7;
    g4_std::string::assign_str(v18, v4 + 77);
    g4_std::string::assign_str(&v17, v4 + 76);
    g4_std::string::assign_str(&v19, v4 + 79);
    v18[1] = v4[78];
    g4_std::string::assign_str(&v20, v4 + 80);
    result = savemanager::SaveGameManager::LoadBufferWithGLUID((FILE **)self, a2, a3, (const gaia::GLUID::Self *)v16);
    v8 = v20 - 3;
    if ( v20 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v20 - 1, 0xFFFFFFFF) <= 0 )
    {
      v12 = result;
      g4_std::string::Rep::M_destroy(v8);
      result = v12;
    }
    v9 = v19 - 3;
    if ( v19 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v19 - 1, 0xFFFFFFFF) <= 0 )
    {
      v15 = result;
      g4_std::string::Rep::M_destroy(v9);
      result = v15;
    }
    v10 = (void *)(v18[0] - 12);
    if ( (uint32_t *)(v18[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v18[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      v14 = result;
      g4_std::string::Rep::M_destroy(v10);
      result = v14;
    }
    v11 = v17 - 3;
    if ( v17 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v17 - 1, 0xFFFFFFFF) <= 0 )
    {
      v13 = result;
      g4_std::string::Rep::M_destroy(v11);
      return v13;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::RestoreCloudSave  (binary VA: 0x1380b00)
// Original: savemanager::SaveGameManager::RestoreCloudSave
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::RestoreCloudSave(savemanager::SaveGameManager::Self *a1, int a2, int a3, const gaia::GLUID::Self *a4, int a5)
{
  void *ptr = nullptr;
  size_t dataSize = 0;
  char allocTmp;

  int gaiaInst = gaia::Gaia::GetInstance();
  int status = (int)(uintptr_t)(gaia::Gaia_Seshat::GetData(
                 *(gaia::Gaia_Seshat::Self **)(gaiaInst + 568),
                 a5,
                 a3,
                 (int)(uintptr_t)(&ptr),
                 (int)(uintptr_t)(&dataSize),
                 0,
                 0,
                 0));
  if ( status != 0 )
    return status;

  size_t n = dataSize;
  void *b64Copy = malloc(n + 1);
  void *oldPtr = ptr;
  memcpy(b64Copy, oldPtr, n);
  *((uint8_t *)b64Copy + n) = 0;
  free(oldPtr);

  size_t allocSize = dataSize;
  ptr = b64Copy;
  void *decodedBuf = malloc(allocSize);
  memset(decodedBuf, 0, allocSize);

  int b64Str = 0;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&b64Str), (char *)b64Copy, (int)(uintptr_t)(&allocTmp));
  size_t decodedSize = glwebtools::Codec::GetDecodedBase64DataSize(&b64Str, 0);
  destroyCowStringData((char *)(uintptr_t)b64Str);

  glwebtools::Codec::DecodeBase64((glwebtools::Codec::Self *)ptr, (const char *)dataSize, (uint8_t *)decodedBuf, nullptr);
  free(ptr);
  ptr = nullptr;

  int fnameStr = 0;
  int modeStr = 0;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&modeStr), "wb", (int)(uintptr_t)(&allocTmp));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&fnameStr), "tempSaveFile", (int)(uintptr_t)(&allocTmp));
  FILE *fp = (FILE *)savemanager::IStorageWrapper::OpenFile(a1, &fnameStr, &modeStr);
  destroyCowStringData((char *)(uintptr_t)fnameStr);
  destroyCowStringData((char *)(uintptr_t)modeStr);
  if ( fp == nullptr )
  {
    free(decodedBuf);
    return -16;
  }

  fwrite(decodedBuf, decodedSize, 1u, fp);
  savemanager::IStorageWrapper::CloseFile((int)(uintptr_t)(a1), fp);
  free(decodedBuf);

  int loadFnameStr = 0;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&loadFnameStr), "tempSaveFile", (int)(uintptr_t)(&allocTmp));
  status = savemanager::SaveGameManager::BeginLoad((int)(uintptr_t)(a1), (int)(uintptr_t)(&loadFnameStr));
  if ( status == 0 )
  {
    int numBuffers = *((uint32_t *)a1 + 7);
    status = savemanager::SaveGameManager::BeginSave((int)(uintptr_t)(a1), a2);
    if ( status != 0 )
    {
      savemanager::SaveGameManager::EndLoad((FILE **)a1);
      goto LABEL_CLEANUP;
    }

    if ( numBuffers > 0 )
    {
      for ( int bufIdx = 0; bufIdx < numBuffers; ++bufIdx )
      {
        uint8_t *bufData = nullptr;
        int bufLen = 0;
        int loadStatus = savemanager::SaveGameManager::LoadBufferWithGLUID((FILE **)a1, (void **)&bufData, &bufLen, a4);
        if ( loadStatus != 0 )
        {
          status = loadStatus;
          savemanager::SaveGameManager::EndLoad((FILE **)a1);
          JsonValueStorage emptyJson;
          int emptyStr = 0;
          Json::Value::Construct((int)(uintptr_t)(&emptyJson), nullptr);
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&emptyStr), (char *)&unk_1B15112, (int)(uintptr_t)(&allocTmp));
          savemanager::SaveGameManager::EndSave((char *)a1, (int)(uintptr_t)(&emptyStr), (Json::Value::Self *)&emptyJson, 0, nullptr, nullptr);
          destroyCowStringData((char *)(uintptr_t)emptyStr);
          Json::Value::Destroy((Json::Value::Self *)&emptyJson);
          goto LABEL_CLEANUP;
        }

        uint32_t *gaiaWords = (uint32_t *)gaia::Gaia::GetInstance();
        GaiaGluidStorage gluid;
        gluid.header[0] = gaiaWords[71];
        gluid.header[1] = gaiaWords[72];
        gluid.header[2] = gaiaWords[73];
        gluid.header[3] = gaiaWords[74];
        gluid.header[4] = gaiaWords[75];
        gluid.str14 = &dword_213B814;
        gluid.str18 = (uint32_t)(uintptr_t)(&dword_213B814);
        gluid.str20 = &dword_213B814;
        gluid.str24 = &dword_213B814;
        g4_std::string::assign_str(&gluid.str18, gaiaWords + 77);
        g4_std::string::assign_str(&gluid.str14, gaiaWords + 76);
        g4_std::string::assign_str(&gluid.str20, gaiaWords + 79);
        gluid.field1c = gaiaWords[78];
        g4_std::string::assign_str(&gluid.str24, gaiaWords + 80);

        int saveStatus = savemanager::SaveGameManager::SaveBufferWithGLUID(a1, bufData, bufLen, (const gaia::GLUID::Self *)&gluid);
        destroyCowStringData((char *)gluid.str24);
        destroyCowStringData((char *)gluid.str20);
        destroyCowStringData((char *)(uintptr_t)gluid.str18);
        destroyCowStringData((char *)gluid.str14);

        if ( saveStatus != 0 )
        {
          status = saveStatus;
          savemanager::SaveGameManager::EndLoad((FILE **)a1);
          JsonValueStorage emptyJson;
          int emptyStr = 0;
          Json::Value::Construct((int)(uintptr_t)(&emptyJson), nullptr);
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&emptyStr), (char *)&unk_1B15112, (int)(uintptr_t)(&allocTmp));
          savemanager::SaveGameManager::EndSave((char *)a1, (int)(uintptr_t)(&emptyStr), (Json::Value::Self *)&emptyJson, 0, nullptr, nullptr);
          destroyCowStringData((char *)(uintptr_t)emptyStr);
          Json::Value::Destroy((Json::Value::Self *)&emptyJson);
          free(bufData);
          goto LABEL_CLEANUP;
        }
        free(bufData);
      }
    }

    JsonValueStorage emptyJson;
    int emptyStr = 0;
    Json::Value::Construct((int)(uintptr_t)(&emptyJson), nullptr);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&emptyStr), (char *)&unk_1B15112, (int)(uintptr_t)(&allocTmp));
    status = savemanager::SaveGameManager::EndSave((char *)a1, (int)(uintptr_t)(&emptyStr), (Json::Value::Self *)&emptyJson, 0, nullptr, nullptr);
    destroyCowStringData((char *)(uintptr_t)emptyStr);
    Json::Value::Destroy((Json::Value::Self *)&emptyJson);
    if ( status != 0 )
      savemanager::SaveGameManager::EndLoad((FILE **)a1);
    else
      status = savemanager::SaveGameManager::EndLoad((FILE **)a1);
  }
LABEL_CLEANUP:
  destroyCowStringData((char *)(uintptr_t)loadFnameStr);
  return status;
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::RestoreCloudSave  (binary VA: 0x1381330)
// Original: savemanager::SaveGameManager::RestoreCloudSave
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::RestoreCloudSave(glwebtools::Thread::Self **a1, uint32_t *a2, char **a3, char a4, void *a5, void *a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1381330)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::RestoreCustomerCareSave  (binary VA: 0x1381800)
// Original: savemanager::SaveGameManager::RestoreCustomerCareSave
// ----------------------------------------------------------------------------
savemanager::CloudSave::Self * savemanager::SaveGameManager::RestoreCustomerCareSave(glwebtools::Thread::Self **a1, Json::Value::Self *a2, int a3, char a4, void *a5, void *a6)
{
  return (savemanager::CloudSave::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1381800)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::RestoreCloudSave  (binary VA: 0x1382810)
// Original: savemanager::SaveGameManager::RestoreCloudSave
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::RestoreCloudSave(glwebtools::Thread::Self **a1, uint32_t *a2, int a3, char **a4, char a5, void *a6, void *a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1382810)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::GetFreeSpaceAvailableOnSeshat  (binary VA: 0x1383100)
// Original: savemanager::SaveGameManager::GetFreeSpaceAvailableOnSeshat
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::GetFreeSpaceAvailableOnSeshat(savemanager::SaveGameManager::Self *self, int *a2, int *a3, int *a4)
{
  BaseJsonResponseVector responses{nullptr, nullptr, nullptr};
  *a2 = -1;
  *a3 = -1;
  *a4 = -1;

  JsonValueStorage emptyProfile;
  Json::Value::Construct((int)(uintptr_t)(&emptyProfile), (uint32_t *)(uintptr_t)7);  // objectValue
  gaia::Gaia::Self *seshat = *(gaia::Gaia::Self **)(gaia::Gaia::GetInstance() + 568);

  char allocTmp;
  int meStr = 0;
  int empty1 = 0;
  int empty2 = 0;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&empty2), (char *)&unk_1B15112, (int)(uintptr_t)(&allocTmp));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&empty1), (char *)&unk_1B15112, (int)(uintptr_t)(&allocTmp));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&meStr), "me", (int)(uintptr_t)(&allocTmp));
  int status = gaia::Gaia_Seshat::GetProfile(
                 seshat,
                 *((uint32_t *)self + 10),
                 (int)(uintptr_t)(&responses),
                 (int)(uintptr_t)(&meStr),
                 (int)(uintptr_t)(&empty1),
                 (int)(uintptr_t)(&empty2),
                 0,
                 0,
                 0);
  destroyCowStringData((char *)(uintptr_t)meStr);
  destroyCowStringData((char *)(uintptr_t)empty1);
  destroyCowStringData((char *)(uintptr_t)empty2);

  if ( status == 404 )
  {
    int setMe = 0;
    int setEmpty1 = 0;
    int setEmpty2 = 0;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&setEmpty2), (char *)&unk_1B15112, (int)(uintptr_t)(&allocTmp));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&setEmpty1), (char *)&unk_1B15112, (int)(uintptr_t)(&allocTmp));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&setMe), "me", (int)(uintptr_t)(&allocTmp));
    status = gaia::Gaia_Seshat::SetProfile(
               (gaia::Gaia::Self *)seshat,
               *((uint32_t *)self + 10),
               (Json::Value::Self *)&emptyProfile,
               4,
               (uint32_t *)&setMe,
               (uint32_t *)&setEmpty1,
               (uint32_t *)&setEmpty2,
               0,
               0,
               0);
    destroyCowStringData((char *)(uintptr_t)setMe);
    destroyCowStringData((char *)(uintptr_t)setEmpty1);
    destroyCowStringData((char *)(uintptr_t)setEmpty2);
    if ( status != 0 )
      goto LABEL_CLEANUP;

    int retryMe = 0;
    int retryEmpty1 = 0;
    int retryEmpty2 = 0;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&retryEmpty2), (char *)&unk_1B15112, (int)(uintptr_t)(&allocTmp));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&retryEmpty1), (char *)&unk_1B15112, (int)(uintptr_t)(&allocTmp));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&retryMe), "me", (int)(uintptr_t)(&allocTmp));
    status = gaia::Gaia_Seshat::GetProfile(
               seshat,
               *((uint32_t *)self + 10),
               (int)(uintptr_t)(&responses),
               (int)(uintptr_t)(&retryMe),
               (int)(uintptr_t)(&retryEmpty1),
               (int)(uintptr_t)(&retryEmpty2),
               0,
               0,
               0);
    destroyCowStringData((char *)(uintptr_t)retryMe);
    destroyCowStringData((char *)(uintptr_t)retryEmpty1);
    destroyCowStringData((char *)(uintptr_t)retryEmpty2);
  }

  if ( status == 0 )
  {
    if ( -858993459 * ((((char *)responses.end - (char *)responses.begin)) >> 2) != 0 )
    {
      JsonValueStorage msgJson;
      const Json::Value::Self *jsonMessage = (const Json::Value::Self *)gaia::BaseJSONServiceResponse::GetJSONMessage(responses.begin);
      Json::Value::Construct((Json::Value::Self *)&msgJson, jsonMessage);
      if ( !Json::Value::isMember((Json::Value::Self *)&msgJson, "@quota")
        || Json::Value::type((Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)&msgJson, (char *)"@quota")) != 7 )
      {
        status = 0;
        Json::Value::Destroy((Json::Value::Self *)&msgJson);
        goto LABEL_CLEANUP;
      }

      JsonValueStorage quotaJson;
      const Json::Value::Self *quotaVal = (const Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)&msgJson, (char *)"@quota");
      Json::Value::Construct((Json::Value::Self *)&quotaJson, quotaVal);
      if ( !Json::Value::isMember((Json::Value::Self *)&quotaJson, "@savegamelib")
        || Json::Value::type((Json::Value::Self *)&quotaJson) != 7 )
      {
        status = 0;
        Json::Value::Destroy((Json::Value::Self *)&quotaJson);
        Json::Value::Destroy((Json::Value::Self *)&msgJson);
        goto LABEL_CLEANUP;
      }

      JsonValueStorage sgJson;
      const Json::Value::Self *sgVal = (const Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)&quotaJson, (char *)"@savegamelib");
      Json::Value::Construct((Json::Value::Self *)&sgJson, sgVal);
      if ( Json::Value::isMember((Json::Value::Self *)&sgJson, "max") )
      {
        Json::Value::Self *maxVal = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)&sgJson, (char *)"max");
        if ( Json::Value::type(maxVal) == 1 )
        {
          Json::Value::Self *maxInt = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)&sgJson, (char *)"max");
          *a2 = Json::Value::asInt(maxInt);
        }
      }
      if ( Json::Value::isMember((Json::Value::Self *)&sgJson, "remaining") )
      {
        Json::Value::Self *remVal = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)&sgJson, (char *)"remaining");
        if ( Json::Value::type(remVal) == 1 )
        {
          Json::Value::Self *remInt = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)&sgJson, (char *)"remaining");
          *a3 = Json::Value::asInt(remInt);
          if ( Json::Value::isMember((Json::Value::Self *)&sgJson, "total") )
          {
            Json::Value::Self *totVal = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)&sgJson, (char *)"total");
            if ( Json::Value::type(totVal) == 1 )
            {
              Json::Value::Self *totInt = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)&sgJson, (char *)"total");
              *a4 = Json::Value::asInt(totInt);
            }
          }
          Json::Value::Destroy((Json::Value::Self *)&sgJson);
          status = 0;
          Json::Value::Destroy((Json::Value::Self *)&quotaJson);
          Json::Value::Destroy((Json::Value::Self *)&msgJson);
          goto LABEL_CLEANUP;
        }
      }
      status = -126;
      Json::Value::Destroy((Json::Value::Self *)&sgJson);
      Json::Value::Destroy((Json::Value::Self *)&quotaJson);
      Json::Value::Destroy((Json::Value::Self *)&msgJson);
    }
  }

LABEL_CLEANUP:
  Json::Value::Destroy((Json::Value::Self *)&emptyProfile);
  for ( gaia::BaseJSONServiceResponse::Self *cur = responses.begin; cur != responses.end; cur = (gaia::BaseJSONServiceResponse::Self *)((char *)cur + 20) )
    gaia::BaseJSONServiceResponse::Destroy((Json::Value::Self *)cur);
  if ( responses.begin != nullptr )
    opDelete(responses.begin);
  return status;
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::Destroy  (binary VA: 0x1383860)
// Original: savemanager::SaveGameManager::~SaveGameManager
// ----------------------------------------------------------------------------
void savemanager::SaveGameManager::Destroy(savemanager::SaveGameManager::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1383860)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::Release  (binary VA: 0x1383980)
// Original: savemanager::SaveGameManager::Release
// ----------------------------------------------------------------------------
void savemanager::SaveGameManager::Release()
{
  savemanager::SaveGameManager::Self *v0;

  v0 = (savemanager::SaveGameManager::Self *)(uintptr_t)(savemanager::SaveGameManager::s_instance);
  if ( savemanager::SaveGameManager::s_instance != 0 )
  {
    savemanager::SaveGameManager::Destroy((savemanager::SaveGameManager::Self *)(uintptr_t)(savemanager::SaveGameManager::s_instance));
    opDelete(v0);
  }
  savemanager::SaveGameManager::s_instance = (uintptr_t)(uintptr_t)(nullptr);
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::GetSaveFilePath  (binary VA: 0x13839d0)
// Original: savemanager::SaveGameManager::GetSaveFilePath
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::GetSaveFilePath(int a1, void (***a2)(int *), int a3)
{
  savemanager::IStorageWrapper::GetFileWithPath(a1, a2, a3);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::ResetCloud  (binary VA: 0x1383a20)
// Original: savemanager::SaveGameManager::ResetCloud
// ----------------------------------------------------------------------------
char * savemanager::SaveGameManager::ResetCloud(savemanager::SaveGameManager::Self *self)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1383a20)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::UploadSaveToCloud  (binary VA: 0x13840a0)
// Original: savemanager::SaveGameManager::UploadSaveToCloud
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::UploadSaveToCloud(savemanager::SaveGameManager::Self *self, savemanager::CloudSave::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_13840a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::GetCloudSaves  (binary VA: 0x1385010)
// Original: savemanager::SaveGameManager::GetCloudSaves
// ----------------------------------------------------------------------------
void * savemanager::SaveGameManager::GetCloudSaves(glwebtools::Thread::Self **a1, int *a2, int a3, char a4, void *a5, void *a6)
{
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1385010)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::PerformAsyncAction  (binary VA: 0x1385af0)
// Original: savemanager::SaveGameManager::PerformAsyncAction
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::PerformAsyncAction(glwebtools::Thread::Self **self, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1385af0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: savemanager::SaveGameManager::GenerateCustomerCareLink  (binary VA: 0x1386100)
// Original: savemanager::SaveGameManager::GenerateCustomerCareLink
// ----------------------------------------------------------------------------
int savemanager::SaveGameManager::GenerateCustomerCareLink(int a1, int a2, int a3, int a4, char a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1386100)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: savemanager::SavesStorageWrapper::GetStorageFilePath  (binary VA: 0x1387530)
// Original: savemanager::SavesStorageWrapper::GetStorageFilePath
// ----------------------------------------------------------------------------
savemanager::SavesStorageWrapper::Self * savemanager::SavesStorageWrapper::GetStorageFilePath(savemanager::SavesStorageWrapper::Self *self)
{
  getSD_path((int)(uintptr_t)(self));
  return self;
}

// ----------------------------------------------------------------------------
// Function: savemanager::Console::Construct  (binary VA: 0x13876a0)
// Original: savemanager::Console::Console
// ----------------------------------------------------------------------------
void savemanager::Console::Construct()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: savemanager::Console::Destroy  (binary VA: 0x13876b0)
// Original: savemanager::Console::~Console
// ----------------------------------------------------------------------------
void savemanager::Console::Destroy()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: savemanager::Console::SetLogLevel  (binary VA: 0x13876c0)
// Original: savemanager::Console::SetLogLevel
// ----------------------------------------------------------------------------
uint32_t * savemanager::Console::SetLogLevel()
{
  savemanager::Console::m_logLevel[0] = 0;
  return (uint32_t *)(savemanager::Console::m_logLevel);
}

// ----------------------------------------------------------------------------
// Function: savemanager::Console::IncreaseIndent  (binary VA: 0x13876e0)
// Original: savemanager::Console::IncreaseIndent
// ----------------------------------------------------------------------------
uint32_t * savemanager::Console::IncreaseIndent()
{
  uint32_t *result;

  result = (uint32_t *)(savemanager::Console::m_logLevel);
  if ( savemanager::Console::m_logLevel[0] > 4u )
  {
    ++savemanager::Console::m_indentLevel;
    return (uint32_t *)(&savemanager::Console::m_indentLevel);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: savemanager::Console::DecreaseIndent  (binary VA: 0x1387700)
// Original: savemanager::Console::DecreaseIndent
// ----------------------------------------------------------------------------
uint32_t * savemanager::Console::DecreaseIndent()
{
  uint32_t *result;

  result = (uint32_t *)(savemanager::Console::m_logLevel);
  if ( savemanager::Console::m_logLevel[0] > 4u )
  {
    --savemanager::Console::m_indentLevel;
    return (uint32_t *)(&savemanager::Console::m_indentLevel);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: savemanager::Console::Print  (binary VA: 0x1387720)
// Original: savemanager::Console::Print
// ----------------------------------------------------------------------------
uint32_t * savemanager::Console::Print(savemanager::Console::Self *self, char *format, ...)
{
  va_list g4_ap;
  va_start(g4_ap, format);
  uint32_t *result;

  result = (uint32_t *)(savemanager::Console::m_logLevel);
  if ( savemanager::Console::m_logLevel[0] >= (unsigned int)(uintptr_t)(self) )
  {
    vsnprintf(((char *)(&byte_2118E00)), 0x400u, format, g4_ap);
    switch ( (unsigned int)(uintptr_t)(self) )
    {
      case 0u:
        result = (G4_PlatformLog(3, "[GLSG]", "%s", (const char *)(&byte_2118E00)), (uint32_t *)0);
        break;
      case 1u:
        result = (G4_PlatformLog(7, "[GLSG]", "%s", (const char *)(&byte_2118E00)), (uint32_t *)0);
        break;
      case 2u:
        result = (G4_PlatformLog(6, "[GLSG]", "%s", (const char *)(&byte_2118E00)), (uint32_t *)0);
        break;
      case 3u:
        result = (G4_PlatformLog(5, "[GLSG]", "%s", (const char *)(&byte_2118E00)), (uint32_t *)0);
        break;
      case 4u:
        result = (G4_PlatformLog(4, "[GLSG]", "%s", (const char *)(&byte_2118E00)), (uint32_t *)0);
        break;
      default:
        result = (G4_PlatformLog(2, "[GLSG]", "%s", (const char *)(&byte_2118E00)), (uint32_t *)0);
        break;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: savemanager::IStorageWrapper::CloseFile  (binary VA: 0x1387890)
// Original: savemanager::IStorageWrapper::CloseFile
// ----------------------------------------------------------------------------
int savemanager::IStorageWrapper::CloseFile(int a1, FILE *stream)
{
  return fclose(stream);
}

// ----------------------------------------------------------------------------
// Function: savemanager::IStorageWrapper::char2pathString_t  (binary VA: 0x13878c0)
// Original: savemanager::IStorageWrapper::char2pathString_t
// ----------------------------------------------------------------------------
int savemanager::IStorageWrapper::char2pathString_t(int a1, int a2, int a3)
{
  g4_std::string::assign_str(a3, a2);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: savemanager::IStorageWrapper::GetFileWithPath  (binary VA: 0x13878f0)
// Original: savemanager::IStorageWrapper::GetFileWithPath
// ----------------------------------------------------------------------------
int savemanager::IStorageWrapper::GetFileWithPath(int a1, void (***a2)(int *), int a3)
{
  char allocTmp;
  int basePath = 0;
  uint32_t *sepPath = &dword_213B814;
  int slashStr = 0;

  reinterpret_cast<void (*)(void *, void *)>(**a2)(&basePath, a2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&slashStr), "/", (int)(uintptr_t)(&allocTmp));
  char ok = savemanager::IStorageWrapper::char2pathString_t((int)(uintptr_t)(a2), (int)(uintptr_t)(&slashStr), (int)(uintptr_t)(&sepPath));
  destroyCowStringData((char *)(uintptr_t)slashStr);
  if ( ok != 0 )
  {
    uint32_t filePath = (uint32_t)(uintptr_t)(&dword_213B814);
    if ( (uint8_t)savemanager::IStorageWrapper::char2pathString_t((int)(uintptr_t)(a2), a3, (int)(uintptr_t)(&filePath)) != 0 )
    {
      g4_std::string::append_str(&basePath, &sepPath);
      g4_std::string::append_str(&basePath, &filePath);
      g4_std::string::construct_copy(a1, &basePath);
    }
    else
    {
      g4_std::string::construct_from_cstr(a1, nullptr, (int)(uintptr_t)(&allocTmp));
    }
    destroyCowStringData((char *)(uintptr_t)filePath);
  }
  else
  {
    g4_std::string::construct_from_cstr(a1, nullptr, (int)(uintptr_t)(&allocTmp));
  }
  destroyCowStringData((char *)sepPath);
  destroyCowStringData((char *)(uintptr_t)basePath);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: savemanager::IStorageWrapper::Remove  (binary VA: 0x1387ae0)
// Original: savemanager::IStorageWrapper::Remove
// ----------------------------------------------------------------------------
int savemanager::IStorageWrapper::Remove(void (***a1)(int *), int a2)
{
  int result;
  char *v3;
  int v4;
  char *filename;

  savemanager::IStorageWrapper::GetFileWithPath((int)(uintptr_t)(&filename), a1, a2);
  result = -1;
  v3 = filename;
  if ( *((uint32_t *)filename - 3) != 0 )
  {
    result = remove(filename);
    v3 = filename;
  }
  if ( v3 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v3 - 1, 0xFFFFFFFF) <= 0 )
  {
    v4 = result;
    g4_std::string::Rep::M_destroy(v3 - 12);
    return v4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: savemanager::IStorageWrapper::Rename  (binary VA: 0x1387b70)
// Original: savemanager::IStorageWrapper::Rename
// ----------------------------------------------------------------------------
int savemanager::IStorageWrapper::Rename(void (***a1)(int *), int a2, int a3)
{
  char *v3;
  int result;
  char *v5;
  union { int v6; int v7; };
  alignas(8) char *old;
  char *v9;

  savemanager::IStorageWrapper::GetFileWithPath((int)(uintptr_t)(&old), a1, a2);
  v3 = old;
  if ( *((uint32_t *)old - 3) != 0 )
  {
    savemanager::IStorageWrapper::GetFileWithPath((int)(uintptr_t)(&v9), a1, a3);
    result = -1;
    v5 = v9;
    if ( *((uint32_t *)v9 - 3) != 0 )
    {
      result = rename(old, v9);
      v5 = v9;
    }
    if ( v5 - 12 == (char *)dword_213B808 || __sync_fetch_and_add((volatile int32_t *)v5 - 1, 0xFFFFFFFF) > 0 )
    {
      v3 = old;
    }
    else
    {
      v6 = result;
      g4_std::string::Rep::M_destroy(v5 - 12);
      v3 = old;
      result = v6;
    }
  }
  else
  {
    result = -1;
  }
  if ( v3 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v3 - 1, 0xFFFFFFFF) <= 0 )
  {
    v7 = result;
    g4_std::string::Rep::M_destroy(v3 - 12);
    return v7;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: savemanager::IStorageWrapper::OpenFile  (binary VA: 0x1387c90)
// Original: savemanager::IStorageWrapper::OpenFile
// ----------------------------------------------------------------------------
FILE * savemanager::IStorageWrapper::OpenFile(void (***a1)(int *), int a2, int a3)
{
  char *v3;
  FILE *v4;
  char *v5;
  alignas(8) char *filename;
  char *modes;

  savemanager::IStorageWrapper::GetFileWithPath((int)(uintptr_t)(&filename), a1, a2);
  v3 = filename;
  if ( *((uint32_t *)filename - 3) != 0 )
  {
    v4 = nullptr;
    modes = (char *)&dword_213B814;
    if ( (uint8_t)savemanager::IStorageWrapper::char2pathString_t((int)(uintptr_t)(a1), a3, (int)(uintptr_t)(&modes)) != 0 )
      v4 = fopen(filename, modes);
    v5 = modes - 12;
    if ( modes - 12 != (char *)dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)modes - 1, 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v5);
    }
    v3 = filename;
  }
  else
  {
    v4 = nullptr;
  }
  if ( v3 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v3 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3 - 12);
  return v4;
}

// ----------------------------------------------------------------------------
// Function: savemanager::IStorageWrapper::GetFileSize  (binary VA: 0x1387d90)
// Original: savemanager::IStorageWrapper::GetFileSize
// ----------------------------------------------------------------------------
int savemanager::IStorageWrapper::GetFileSize(void (***a1)(int *), int a2, __off_t *a3)
{
  int result;
  char *v4;
  struct stat buf;
  int v5;
  char *file;

  savemanager::IStorageWrapper::GetFileWithPath((int)(uintptr_t)(&file), a1, a2);
  result = -1;
  v4 = file;
  if ( *((uint32_t *)file - 3) != 0 )
  {
    result = stat(file, &buf);
    if ( result == 0 )
      *a3 = buf.st_size;
    v4 = file;
  }
  if ( v4 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v4 - 1, 0xFFFFFFFF) <= 0 )
  {
    v5 = result;
    g4_std::string::Rep::M_destroy(v4 - 12);
    return v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: savemanager::IStorageWrapper::char2pathString_t  (binary VA: 0x1387e40)
// Original: savemanager::IStorageWrapper::char2pathString_t
// ----------------------------------------------------------------------------
int savemanager::IStorageWrapper::char2pathString_t(int a1, const char **a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1387e40)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}


