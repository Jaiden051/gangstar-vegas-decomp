#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "glf_EventManager.h"

extern "C" uintptr_t g4_compat_map_int_typeinfo_index(void *map_ptr, const int *key_ptr);

#include <algorithm>
#include <cstring>
#include <vector>












// recovered bodies (sources/Recovered)
extern "C" void g4r_c77d20(void);

namespace {
struct G4EventReceiverListNode {
  G4EventReceiverListNode *next;
  G4EventReceiverListNode *prev;
  uint8_t data[32];
};

static void glf_EventReceiverList_resize(void *list_head_ptr, size_t new_size, const void *val_ptr)
{
  auto *head = reinterpret_cast<G4EventReceiverListNode *>(list_head_ptr);
  if (head == nullptr)
    return;
  if (head->next == nullptr) {
    head->next = head;
    head->prev = head;
  }
  size_t count = 0;
  G4EventReceiverListNode *cur = head->next;
  while (cur != head && count < new_size) {
    cur = cur->next;
    ++count;
  }
  if (cur != head) {
    G4EventReceiverListNode *last_keep = cur->prev;
    last_keep->next = head;
    head->prev = last_keep;
    while (cur != head) {
      G4EventReceiverListNode *next = cur->next;
      void *bit_buf = *reinterpret_cast<void **>(cur->data + 12);
      if (bit_buf != nullptr)
        opDelete(bit_buf);
      opDelete(cur);
      cur = next;
    }
    return;
  }
  while (count < new_size) {
    auto *node = reinterpret_cast<G4EventReceiverListNode *>(opNew(0x28u));
    std::memset(node, 0, sizeof(*node));
    if (val_ptr != nullptr)
      std::memcpy(node->data, val_ptr, 0x20u);
    G4EventReceiverListNode *prev = head->prev;
    node->next = head;
    node->prev = prev;
    prev->next = node;
    head->prev = node;
    ++count;
  }
}

static void glf_EventReceiverList_sort(void *list_head_ptr)
{
  auto *head = reinterpret_cast<G4EventReceiverListNode *>(list_head_ptr);
  if (head == nullptr || head->next == nullptr || head->next == head || head->next->next == head)
    return;
  std::vector<G4EventReceiverListNode *> nodes;
  for (G4EventReceiverListNode *cur = head->next; cur != head; cur = cur->next)
    nodes.push_back(cur);
  std::stable_sort(nodes.begin(), nodes.end(), [](const G4EventReceiverListNode *a, const G4EventReceiverListNode *b) {
    int32_t pa = *reinterpret_cast<const int32_t *>(a->data + 4);
    int32_t pb = *reinterpret_cast<const int32_t *>(b->data + 4);
    if (pa != pb)
      return pa > pb;
    int32_t oa = *reinterpret_cast<const int32_t *>(a->data + 8);
    int32_t ob = *reinterpret_cast<const int32_t *>(b->data + 8);
    return oa < ob;
  });
  G4EventReceiverListNode *prev = head;
  for (G4EventReceiverListNode *n : nodes) {
    prev->next = n;
    n->prev = prev;
    prev = n;
  }
  prev->next = head;
  head->prev = prev;
}
} // namespace

// ----------------------------------------------------------------------------
// Function: glf::EventManager::PreSendEvent  (binary VA: 0xc72e20)
// Original: glf::EventManager::PreSendEvent
// ----------------------------------------------------------------------------
int glf::EventManager::PreSendEvent(int a1, int16_t *a2)
{
  uint16_t v2;
  int Instance;
  int v5;

  v2 = *a2;
  if ( (uint16_t)*a2 > 0xCDu )
  {
    if ( (uint16_t)(v2 - 208) <= 0xAu )
      return (*(int (**)(uint32_t, int16_t *))(**((uint32_t **)a2 + 1) + 12))(*((uint32_t *)a2 + 1), a2);
  }
  else
  {
    if ( v2 >= 0xC8u )
      return (*(int (**)(uint32_t, int16_t *))(**((uint32_t **)a2 + 1) + 12))(*((uint32_t *)a2 + 1), a2);
    if ( v2 == 100 )
    {
      Instance = glf::App::GetInstance();
      v5 = *((uint32_t *)a2 + 1);
      if ( v5 == 1 )
        return glf::App::SetOrientation(Instance, 2);
      if ( v5 <= 1 )
      {
        if ( v5 == 0 )
          return glf::App::SetOrientation(Instance, 1);
      }
      else
      {
        if ( v5 == 2 )
          return glf::App::SetOrientation(Instance, 4);
        if ( v5 == 3 )
          return glf::App::SetOrientation(Instance, 8);
      }
    }
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glf::EventManager::GetEventTypesSize  (binary VA: 0xc75240)
// Original: glf::EventManager::GetEventTypesSize
// ----------------------------------------------------------------------------
int glf::EventManager::GetEventTypesSize(glf::EventManager::Self *self)
{
  return *((uint32_t *)self + 17);
}

// ----------------------------------------------------------------------------
// Function: glf::EventManager::GetEventTypesBegin  (binary VA: 0xc75250)
// Original: glf::EventManager::GetEventTypesBegin
// ----------------------------------------------------------------------------
glf::EventManager::Self * glf::EventManager::GetEventTypesBegin(glf::EventManager::Self *self, int a2)
{
  *(uint32_t *)self = *(uint32_t *)(a2 + 60);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glf::EventManager::GetEventTypesEnd  (binary VA: 0xc75260)
// Original: glf::EventManager::GetEventTypesEnd
// ----------------------------------------------------------------------------
glf::EventManager::Self * glf::EventManager::GetEventTypesEnd(glf::EventManager::Self *self, int a2)
{
  *(uint32_t *)self = a2 + 52;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glf::EventManager::GetEventName  (binary VA: 0xc75270)
// Original: glf::EventManager::GetEventName
// ----------------------------------------------------------------------------
glf::EventManager::Self * glf::EventManager::GetEventName(glf::EventManager::Self *self, uint32_t *a2, int a3)
{
  uint32_t *v3;
  uint32_t *v4;
  int v6[7];

  glf::SpinLock::Lock((glf::SpinLock::Self *)(a2 + 26));
  v3 = (uint32_t *)a2[20];
  if ( v3 == nullptr )
    goto LABEL_10;
  v4 = a2 + 19;
  do
  {
    while ( (int32_t)v3[4] >= a3 )
    {
      v4 = v3;
      v3 = (uint32_t *)v3[2];
      if ( v3 == nullptr )
        goto LABEL_6;
    }
    v3 = (uint32_t *)v3[3];
  }
  while ( v3 != nullptr );
LABEL_6:
  if ( v4 == a2 + 19 || (int32_t)v4[4] > a3 )
LABEL_10:
    g4_std::string::construct_from_cstr((int)(uintptr_t)(self), (char *)&unk_1B15112, (int)(uintptr_t)(v6));
  else
    g4_std::string::construct_copy(self, v4 + 5);
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(a2 + 26));
  return self;
}

// ----------------------------------------------------------------------------
// Function: glf::EventManager::GetEventSize  (binary VA: 0xc75310)
// Original: glf::EventManager::GetEventSize
// ----------------------------------------------------------------------------
int glf::EventManager::GetEventSize(glf::EventManager::Self *self, int a2)
{
  int v2;
  uint32_t *v3;
  uint32_t *v4;

  v2 = 0;
  glf::SpinLock::Lock((glf::EventManager::Self *)((char *)self + 104));
  v3 = *((uint32_t **)self + 20);
  if ( v3 != nullptr )
  {
    v4 = (uint32_t *)((char *)self + 76);
    do
    {
      while ( (int32_t)v3[4] >= a2 )
      {
        v4 = v3;
        v3 = (uint32_t *)v3[2];
        if ( v3 == nullptr )
          goto LABEL_6;
      }
      v3 = (uint32_t *)v3[3];
    }
    while ( v3 != nullptr );
LABEL_6:
    v2 = 0;
    if ( v4 != (uint32_t *)((char *)self + 76) && (int32_t)v4[4] <= a2 )
      v2 = v4[7];
  }
  glf::SpinLock::Unlock((glf::EventManager::Self *)((char *)self + 104));
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glf::EventManager::GetEventType  (binary VA: 0xc75390)
// Original: glf::EventManager::GetEventType
// ----------------------------------------------------------------------------
int glf::EventManager::GetEventType(glf::EventManager::Self *self, char *a2)
{
  char *v2;
  size_t v3;
  size_t v4;
  size_t v5;
  int v6;
  int v7;
  size_t v8;
  size_t v9;
  int v10;
  int v11;
  int v12;
  typedef size_t _g4_t_v14;
  typedef char *_g4_t_v15;
  typedef char *_g4_t_v16;
  typedef char *_g4_t_v17;
  typedef uint16_t _g4_t_v18[15];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v14)) > _g4_s0 ? (12u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v15)) > _g4_s1 ? (20u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v16)) > _g4_s2 ? (24u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v17)) > _g4_s3 ? (28u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (46u + sizeof(_g4_t_v18)) > _g4_s4 ? (46u + sizeof(_g4_t_v18)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 20u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 24u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 28u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 46u);

  glf::SpinLock::Lock((glf::EventManager::Self *)((char *)self + 104));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18[1]), a2, (int)(uintptr_t)(v18));
  v2 = *((char **)self + 14);
  v15 = (char *)self + 52;
  v17 = *(char **)&v18[1];
  if ( v2 == nullptr )
    goto LABEL_20;
  v3 = *(uint32_t *)(*(uint32_t *)&v18[1] - 12);
  v16 = (char *)self + 52;
  do
  {
    while ( 1 )
    {
      v4 = v3;
      v5 = *(uint32_t *)(*((uint32_t *)v2 + 4) - 12);
      v14 = v3;
      if ( v5 <= v3 )
        v4 = *(uint32_t *)(*((uint32_t *)v2 + 4) - 12);
      v6 = memcmp(*((const void **)v2 + 4), v17, v4);
      v3 = v14;
      v7 = v5 - v14;
      if ( v6 != 0 )
        v7 = v6;
      if ( v7 < 0 )
        break;
      v16 = v2;
      v2 = *((char **)v2 + 2);
      if ( v2 == nullptr )
        goto LABEL_10;
    }
    v2 = *((char **)v2 + 3);
  }
  while ( v2 != nullptr );
LABEL_10:
  if ( v15 == v16 )
    goto LABEL_20;
  v8 = v14;
  v9 = *(uint32_t *)(*((uint32_t *)v16 + 4) - 12);
  if ( v9 <= v14 )
    v8 = *(uint32_t *)(*((uint32_t *)v16 + 4) - 12);
  v10 = memcmp(v17, *((const void **)v16 + 4), v8);
  v11 = v14 - v9;
  if ( v10 != 0 )
    v11 = v10;
  if ( v11 < 0 )
LABEL_20:
    v16 = (char *)self + 52;
  if ( v17 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v17 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v17 - 12);
  if ( v15 == v16 )
    v12 = -1;
  else
    v12 = *((uint32_t *)v16 + 5);
  glf::SpinLock::Unlock((glf::EventManager::Self *)((char *)self + 104));
  return v12;
}

// ----------------------------------------------------------------------------
// Function: glf::EventManager::HasEventReceiver  (binary VA: 0xc754f0)
// Original: glf::EventManager::HasEventReceiver
// ----------------------------------------------------------------------------
bool glf::EventManager::HasEventReceiver(glf::EventManager::Self *self)
{
  return (int32_t)(*((uint32_t *)self + 27)) > 0;
}

// ----------------------------------------------------------------------------
// Function: glf::EventManager::PostEvent  (binary VA: 0xc75500)
// Original: glf::EventManager::PostEvent
// ----------------------------------------------------------------------------
int glf::EventManager::PostEvent(int a1, uint16_t *src)
{
  uint32_t *v2;
  uint32_t *v3;
  int v4;
  char *p_dest;
  uint16_t *v6;
  int v7;
  unsigned int v8;
  int v9;
  uint16_t *v10;
  char *v11;
  char *v13;
  int v14;
  unsigned int v15;
  uint16_t *v16;
  unsigned int v17;
  int v18;
  uint16_t *v19;
  char *v20;
  int *v21;
  int v22;
  unsigned int v23;
  int v24;
  void *v25;
  int v26;
  uint32_t *v27;
  int v28;
  int v29;
  int v30;
  typedef uint32_t *_g4_t_v31;
  typedef uint32_t *_g4_t_v32;
  typedef uint32_t *_g4_t_v33;
  typedef void *_g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef uint8_t *_g4_t_v37;
  typedef void *_g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef char _g4_t_dest;
  typedef char _g4_t_v42;
  typedef int16_t _g4_t_v43;
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (8u + sizeof(_g4_t_v31)) > _g4_s0 ? (8u + sizeof(_g4_t_v31)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v32)) > _g4_s1 ? (8u + sizeof(_g4_t_v32)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v33)) > _g4_s2 ? (8u + sizeof(_g4_t_v33)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v34)) > _g4_s3 ? (8u + sizeof(_g4_t_v34)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v35)) > _g4_s4 ? (12u + sizeof(_g4_t_v35)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v36)) > _g4_s5 ? (12u + sizeof(_g4_t_v36)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v37)) > _g4_s6 ? (20u + sizeof(_g4_t_v37)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_v38)) > _g4_s7 ? (20u + sizeof(_g4_t_v38)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v39)) > _g4_s8 ? (24u + sizeof(_g4_t_v39)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v40)) > _g4_s9 ? (28u + sizeof(_g4_t_v40)) : _g4_s9,
    _g4_s11 = (32u + sizeof(_g4_t_dest)) > _g4_s10 ? (32u + sizeof(_g4_t_dest)) : _g4_s10,
    _g4_s12 = (33u + sizeof(_g4_t_v42)) > _g4_s11 ? (33u + sizeof(_g4_t_v42)) : _g4_s11,
    _g4_s13 = (34u + sizeof(_g4_t_v43)) > _g4_s12 ? (34u + sizeof(_g4_t_v43)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 8u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 8u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 8u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 8u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 12u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 12u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 20u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 20u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 24u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 28u);
  _g4_t_dest &dest = *reinterpret_cast<_g4_t_dest *>(_g4_sf + 32u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 33u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 34u);

  glf::SpinLock::Lock((glf::SpinLock::Self *)(a1 + 104));
  v2 = *(uint32_t **)(a1 + 80);
  v3 = (uint32_t *)(a1 + 76);
  v4 = *src;
  if ( v2 != nullptr )
  {
    do
    {
      while ( v4 <= (int32_t)v2[4] )
      {
        v3 = v2;
        v2 = (uint32_t *)v2[2];
        if ( v2 == nullptr )
          goto LABEL_6;
      }
      v2 = (uint32_t *)v2[3];
    }
    while ( v2 != nullptr );
LABEL_6:
    if ( (uint32_t *)(a1 + 76) != v3 && v4 < (int32_t)v3[4] )
      v3 = (uint32_t *)(a1 + 76);
  }
  p_dest = &dest;
  memcpy(&dest, src, v3[7]);
  v6 = *(uint16_t **)(a1 + 32);
  v7 = *(uint32_t *)(a1 + 40) - 128;
  v43 |= 2u;
  if ( v6 != (uint16_t *)v7 )
  {
    v8 = 0;
    if ( v6 == nullptr )
    {
LABEL_18:
      *(uint32_t *)(a1 + 32) = v8 + 128;
      return (int)(uintptr_t)(glf::SpinLock::Unlock((glf::SpinLock::Self *)(a1 + 104)));
    }
    LOBYTE(v8) = 0x80;
    if ( ((uint8_t)(uintptr_t)v6 & 1) != 0 )
    {
      p_dest = &v42;
      *(uint8_t *)v6 = dest;
      v6 = (uint16_t *)((char *)v6 + 1);
      v8 = 127;
    }
    if ( ((uint8_t)(uintptr_t)v6 & 2) != 0 )
    {
      v8 -= 2;
      *v6 = *(uint16_t *)p_dest;
      p_dest += 2;
      ++v6;
    }
    v9 = 0;
    std::memcpy(v6, p_dest, 4 * (v8 >> 2));
    v11 = &p_dest[4 * (v8 >> 2)];
    v10 = &v6[2 * (v8 >> 2)];
    if ( (v8 & 2) != 0 )
    {
      *v10 = *(uint16_t *)v11;
      v9 = 1;
      if ( (v8 & 1) == 0 )
        goto LABEL_17;
    }
    else if ( (v8 & 1) == 0 )
    {
LABEL_17:
      v8 = *(uint32_t *)(a1 + 32);
      goto LABEL_18;
    }
    LOBYTE(v10[v9]) = v11[v9 * 2];
    goto LABEL_17;
  }
  v13 = *(char **)(a1 + 44);
  v14 = *(uint32_t *)(a1 + 8);
  v15 = *(uint32_t *)(a1 + 12);
  if ( v15 - ((int)(uintptr_t)(&v13[-v14]) >> 2) <= 1 )
  {
    v37 = *(uint8_t **)(a1 + 28);
    v40 = ((v13 - (char *)(v37)) >> 2) + 1;
    v39 = ((v13 - (char *)(v37)) >> 2) + 2;
    if ( v15 > 2 * v39 )
    {
      v30 = v13 + 4 - (char *)(v37);
      v27 = (uint32_t *)(v14 + 4 * ((v15 - v39) >> 1));
      if ( v37 <= (uint8_t *)v27 )
      {
        if ( v30 >> 2 != 0 )
        {
          v33 = v27;
          memmove(&v27[v40 - (v30 >> 2)], v37, 4 * (v30 >> 2));
          v27 = v33;
        }
      }
      else if ( v30 >> 2 != 0 )
      {
        v32 = v27;
        memmove(v27, v37, 4 * (v30 >> 2));
        v27 = v32;
      }
    }
    else
    {
      v23 = 3;
      if ( v15 != 0 )
      {
        v23 = 2 * v15 + 2;
        if ( v23 > 0x3FFFFFFF )
          sub_18FFEE0(v14, v15);
      }
      v24 = opNew(4 * v23);
      v25 = (void *)(v24 + 4 * ((v23 - v39) >> 1));
      v38 = *(void **)(a1 + 28);
      v26 = ((int32_t)(*(uint32_t *)(a1 + 44) + 4 - (int)(uintptr_t)(v38))) >> 2;
      if ( v26 != 0 )
      {
        v34 = (void *)(v24 + 4 * ((v23 - v39) >> 1));
        v36 = v24;
        memmove(v25, v38, 4 * v26);
        v24 = v36;
        v25 = v34;
      }
      v31 = (uint32_t *)(v25);
      v35 = v24;
      opDelete(*(void **)(a1 + 8));
      *(uint32_t *)(a1 + 12) = v23;
      *(uint32_t *)(a1 + 8) = v35;
      v27 = v31;
    }
    *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(v27);
    v28 = *v27;
    *(uint32_t *)(a1 + 20) = *v27;
    *(uint32_t *)(a1 + 24) = v28 + 512;
    v13 = (char *)&v27[v40 - 1];
    *(uint32_t *)(a1 + 44) = (uint32_t)(uintptr_t)(v13);
    v29 = *(uint32_t *)v13;
    *(uint32_t *)(a1 + 36) = *(uint32_t *)v13;
    *(uint32_t *)(a1 + 40) = v29 + 512;
  }
  *((uint32_t *)v13 + 1) = opNew(0x200u);
  v16 = *(uint16_t **)(a1 + 32);
  if ( v16 != nullptr )
  {
    v17 = 128;
    if ( ((uint8_t)(uintptr_t)v16 & 1) != 0 )
    {
      p_dest = &v42;
      *(uint8_t *)v16 = dest;
      v16 = (uint16_t *)((char *)v16 + 1);
      v17 = 127;
    }
    if ( ((uint8_t)(uintptr_t)v16 & 2) != 0 )
    {
      v17 -= 2;
      *v16 = *(uint16_t *)p_dest;
      p_dest += 2;
      ++v16;
    }
    v18 = 0;
    std::memcpy(v16, p_dest, 4 * (v17 >> 2));
    v20 = &p_dest[4 * (v17 >> 2)];
    v19 = &v16[2 * (v17 >> 2)];
    if ( (v17 & 2) != 0 )
    {
      *v19 = *(uint16_t *)v20;
      v18 = 1;
    }
    if ( (v17 & 1) != 0 )
      LOBYTE(v19[v18]) = v20[v18 * 2];
  }
  v21 = (int *)(*(uint32_t *)(a1 + 44) + 4);
  *(uint32_t *)(a1 + 44) = (uint32_t)(uintptr_t)(v21);
  v22 = *v21;
  *(uint32_t *)(a1 + 36) = *v21;
  *(uint32_t *)(a1 + 32) = v22;
  *(uint32_t *)(a1 + 40) = v22 + 512;
  return (int)(uintptr_t)(glf::SpinLock::Unlock((glf::SpinLock::Self *)(a1 + 104)));
}

// ----------------------------------------------------------------------------
// Function: glf::EventManager::RemoveEventReceiver  (binary VA: 0xc75870)
// Original: glf::EventManager::RemoveEventReceiver
// ----------------------------------------------------------------------------
int glf::EventManager::RemoveEventReceiver(glf::EventManager::Self *self, glf::EventReceiver::Self *a2)
{
  int *v2;

  glf::SpinLock::Lock((glf::EventManager::Self *)((char *)self + 104));
  v2 = *((int **)self + 24);
  if ( v2 != (int *)((char *)self + 96) )
  {
    while ( (glf::EventReceiver::Self *)v2[2] != a2 )
    {
      v2 = (int *)*v2;
      if ( (int *)((char *)self + 96) == v2 )
        return (int)(uintptr_t)(glf::SpinLock::Unlock((glf::EventManager::Self *)((char *)self + 104)));
    }
    sub_1901940(v2);
    if ( v2[5] != 0 )
      opDelete((void *)v2[5]);
    opDelete(v2);
    --*((uint32_t *)self + 27);
  }
  return (int)(uintptr_t)(glf::SpinLock::Unlock((glf::EventManager::Self *)((char *)self + 104)));
}

// ----------------------------------------------------------------------------
// Function: glf::EventManager::GetEventSerializer  (binary VA: 0xc758f0)
// Original: glf::EventManager::GetEventSerializer
// ----------------------------------------------------------------------------
int glf::EventManager::GetEventSerializer(glf::EventManager::Self *self, int a2)
{
  int v2;
  uint32_t *v3;
  uint32_t *v4;

  v2 = 0;
  glf::SpinLock::Lock((glf::EventManager::Self *)((char *)self + 104));
  v3 = *((uint32_t **)self + 20);
  if ( v3 != nullptr )
  {
    v4 = (uint32_t *)((char *)self + 76);
    do
    {
      while ( (int32_t)v3[4] >= a2 )
      {
        v4 = v3;
        v3 = (uint32_t *)v3[2];
        if ( v3 == nullptr )
          goto LABEL_6;
      }
      v3 = (uint32_t *)v3[3];
    }
    while ( v3 != nullptr );
LABEL_6:
    v2 = 0;
    if ( v4 != (uint32_t *)((char *)self + 76) && (int32_t)v4[4] <= a2 )
      v2 = v4[6];
  }
  glf::SpinLock::Unlock((glf::EventManager::Self *)((char *)self + 104));
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glf::EventManager::RegisterEventSerializer  (binary VA: 0xc75970)
// Original: glf::EventManager::RegisterEventSerializer
// ----------------------------------------------------------------------------
int glf::EventManager::RegisterEventSerializer(uint32_t *a1, int *a2, int a3)
{
  int v3;
  int v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  int v9;

  glf::SpinLock::Lock((glf::SpinLock::Self *)(a1 + 26));
  v3 = *a2;
  v9 = (a2[1] - *a2) >> 2;
  if ( v9 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (uint32_t *)a1[20];
      if ( v5 != nullptr )
      {
        v6 = *(uint32_t *)(v3 + 4 * v4);
        v7 = a1 + 19;
        do
        {
          while ( (int32_t)v5[4] >= v6 )
          {
            v7 = v5;
            v5 = (uint32_t *)v5[2];
            if ( v5 == nullptr )
              goto LABEL_8;
          }
          v5 = (uint32_t *)v5[3];
        }
        while ( v5 != nullptr );
LABEL_8:
        if ( a1 + 19 != v7 && (int32_t)v7[4] <= v6 )
          v7[6] = a3;
      }
      if ( ++v4 == v9 )
        break;
      v3 = *a2;
    }
  }
  return (int)(uintptr_t)(glf::SpinLock::Unlock((glf::SpinLock::Self *)(a1 + 26)));
}

// ----------------------------------------------------------------------------
// Function: glf::EventManager::RaiseEvent  (binary VA: 0xc771e0)
// Original: glf::EventManager::RaiseEvent
// ----------------------------------------------------------------------------
int glf::EventManager::RaiseEvent(glf::EventManager::Self *a1, uint16_t *a2)
{
  int v2;
  int v4;
  uint32_t *v5;
  int v6;
  uint8_t *v7;
  int v8;
  int v9;
  int v10;
  int v11;
  uint8_t *v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v13)) > _g4_s0 ? (4u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v14)) > _g4_s1 ? (12u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v15)) > _g4_s2 ? (28u + sizeof(_g4_t_v15)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 4u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 28u);

  v2 = 0;
  if ( G4_VCALL<uint8_t>(a1, 8, a2) != 0
    && glf::EventManager::HasEventReceiver(a1) )
  {
    v15[0] = *a2;
    v4 = g4_compat_map_int_typeinfo_index((char *)a1 + 72, v15);
    v5 = *((uint32_t **)a1 + 24);
    v6 = *(uint32_t *)(v4 + 12);
    v13 = v6;
    if ( v5 != (uint32_t *)((char *)a1 + 96) )
    {
      v14 = 4 * ((unsigned int)v6 >> 5);
      if ( v6 < 0 )
      {
        while ( 1 )
        {
          v12 = (uint8_t *)v5[2];
          if ( v12[4] != 0
            && v5[7] == v5[5]
            && v5[8] == v5[6]
            && G4_VCALL<uint8_t>(v12, 8, a2) != 0 )
          {
            break;
          }
          v5 = (uint32_t *)*v5;
          if ( (uint32_t *)((char *)a1 + 96) == v5 )
            return 0;
        }
      }
      else
      {
        while ( 1 )
        {
          v7 = (uint8_t *)v5[2];
          if ( v7[4] != 0 )
          {
            if ( (v8 = v5[7], v9 = v5[5], v10 = v5[8], v11 = v5[6], v8 == v9) && v10 == v11
              || v13 < v10 - v11 + 8 * (v8 - v9) && ((1 << ((v13) & 31)) & *(uint32_t *)(v9 + v14)) != 0 )
            {
              if ( G4_VCALL<uint8_t>(v7, 8, a2) != 0 )
                break;
            }
          }
          v5 = (uint32_t *)*v5;
          if ( (uint32_t *)((char *)a1 + 96) == v5 )
            return 0;
        }
      }
      return 1;
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glf::EventManager::SendEvent  (binary VA: 0xc77370)
// Original: glf::EventManager::SendEvent
// ----------------------------------------------------------------------------
int glf::EventManager::SendEvent(glf::EventManager::Self *a1, uint16_t *a2)
{
  return glf::EventManager::RaiseEvent(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: glf::EventManager::DispatchEvents  (binary VA: 0xc77ae0)
// Original: glf::EventManager::DispatchEvents
// ----------------------------------------------------------------------------
int glf::EventManager::DispatchEvents(glf::EventManager::Self *self)
{
  glf::Macro::Self **v1;
  glf::Macro::Self *v2;
  char *v3;
  int *v5;
  int v6;
  typedef glf::SpinLock::Self *_g4_t_v7;
  typedef uint16_t _g4_t_v8[78];
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (12u + sizeof(_g4_t_v7)) > _g4_s0 ? (12u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v8)) > _g4_s1 ? (16u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);

  v1 = *((glf::Macro::Self ***)self + 30);
  v7 = (glf::SpinLock::Self *)((glf::EventManager::Self *)((char *)self + 104));
  if ( v1 != *((glf::Macro::Self ***)self + 31) )
  {
    do
    {
      v2 = *v1++;
      glf::Macro::UpdateFrame(v2);
    }
    while ( v1 != *((glf::Macro::Self ***)self + 31) );
    v7 = (glf::SpinLock::Self *)((glf::EventManager::Self *)((char *)self + 104));
  }
  while ( 1 )
  {
    glf::SpinLock::Lock(v7);
    v3 = *((char **)self + 4);
    if ( *((char **)self + 8) == v3 )
      break;
    std::memcpy(v8, v3, 128);
    if ( v3 == (char *)(*((uint32_t *)self + 6) - 128) )
    {
      opDelete(*((void **)self + 5));
      v5 = (int *)(*((uint32_t *)self + 7) + 4);
      *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(v5);
      v6 = *v5;
      *((uint32_t *)self + 5) = *v5;
      *((uint32_t *)self + 4) = v6;
      *((uint32_t *)self + 6) = v6 + 512;
    }
    else
    {
      *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(v3 + 128);
    }
    glf::SpinLock::Unlock(v7);
    glf::EventManager::RaiseEvent(self, v8);
  }
  return (int)(uintptr_t)(glf::SpinLock::Unlock(v7));
}

// ----------------------------------------------------------------------------
// Function: glf::EventManager::RegisterFixedEventType  (binary VA: 0xc77bd0)
// Original: glf::EventManager::RegisterFixedEventType
// ----------------------------------------------------------------------------
int glf::EventManager::RegisterFixedEventType(glf::EventManager::Self *self, int a2, unsigned int a3, const char *a4)
{
  const char *v4;
  int v5;
  typedef int _g4_t_v7;
  typedef char _g4_t_v8[268];
  enum : size_t {
    _g4_s0 = 368u,
    _g4_s1 = (12u + sizeof(_g4_t_v7)) > _g4_s0 ? (12u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v8)) > _g4_s1 ? (16u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);

  v4 = a4;
  glf::SpinLock::Lock((glf::EventManager::Self *)((char *)self + 104));
  if ( v4 == nullptr )
    v4 = "glf::CoreEvent";
  sub_5F5650((glf::Self *)v8, "%s#%d", v4, a2);
  v7 = g4_compat_map_int_typeinfo_index((char *)self + 72, &a2);
  g4_std_compat::string_assign(v7, v8, strlen(v8));
  v5 = g4_compat_map_int_typeinfo_index((char *)self + 72, &a2);
  *(uint32_t *)(v5 + 8) = a3;
  *(uint32_t *)(g4_compat_map_int_typeinfo_index((char *)self + 72, &a2) + 12) = *((uint32_t *)self + 23) - 1;
  return (int)(uintptr_t)(glf::SpinLock::Unlock((glf::EventManager::Self *)((char *)self + 104)));
}

// ----------------------------------------------------------------------------
// Function: glf::EventManager::AddEventReceiver  (binary VA: 0xc77d20)
// Original: glf::EventManager::AddEventReceiver
// ----------------------------------------------------------------------------
int glf::EventManager::AddEventReceiver(glf::EventManager::Self *self, glf::EventReceiver::Self *a2, glf::EventReceiver::Self *a3, std::vector<int> *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_c77d20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glf::EventManager::AddEventReceiver  (binary VA: 0xc78b50)
// Original: glf::EventManager::AddEventReceiver
// ----------------------------------------------------------------------------
void glf::EventManager::AddEventReceiver(glf::EventManager::Self *self, glf::EventReceiver::Self *a2, glf::EventReceiver::Self *a3)
{
  void *v3[6];

  memset(v3, 0, 12);
  glf::EventManager::AddEventReceiver(self, a2, a3, (std::vector<int> *)v3);
  if ( v3[0] != nullptr )
    opDelete(v3[0]);
}

// ----------------------------------------------------------------------------
// Function: glf::EventManager::Construct  (binary VA: 0xc793c0)
// Original: glf::EventManager::EventManager
// ----------------------------------------------------------------------------
void glf::EventManager::Construct(glf::EventManager::Self *self)
{
  glf::EventManager::Self *v1;
  int v2;
  int v3;
  int *v4;
  int v5;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;
  uint32_t *v26;
  uint32_t *v27;
  uint32_t *v28;
  uint32_t *v29;
  uint32_t *v30;
  uint32_t *v31;
  uint32_t *v32;
  uint32_t *v33;
  uint32_t *v34;
  uint32_t *v35;
  int v36;
  unsigned int v37;
  int v38;
  char *v39;
  typedef uint32_t *_g4_t_v40;
  typedef uint32_t *_g4_t_v41;
  typedef int _g4_t_v42;
  typedef int *_g4_t_v43;
  typedef size_t _g4_t_v44;
  typedef void **_g4_t_v45;
  typedef const void *_g4_t_v46;
  typedef int _g4_t_v47[4];
  typedef int _g4_t_v48[4];
  typedef int _g4_t_v49[4];
  typedef int _g4_t_v50[4];
  typedef int _g4_t_v51[4];
  typedef int _g4_t_v52[4];
  typedef int _g4_t_v53[4];
  typedef int _g4_t_v54[4];
  typedef int _g4_t_v55[4];
  typedef int _g4_t_v56[4];
  typedef int _g4_t_v57[4];
  typedef int _g4_t_v58[4];
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef int _g4_t_v61;
  typedef int _g4_t_v62;
  typedef uint32_t *_g4_t_v63;
  typedef uint32_t *_g4_t_v64;
  typedef void *_g4_t_v65;
  typedef char *_g4_t_v66;
  typedef char *_g4_t_v67;
  enum : size_t {
    _g4_s0 = 352u,
    _g4_s1 = (4u + sizeof(_g4_t_v40)) > _g4_s0 ? (4u + sizeof(_g4_t_v40)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v41)) > _g4_s1 ? (4u + sizeof(_g4_t_v41)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v42)) > _g4_s2 ? (20u + sizeof(_g4_t_v42)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v43)) > _g4_s3 ? (24u + sizeof(_g4_t_v43)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v44)) > _g4_s4 ? (24u + sizeof(_g4_t_v44)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v45)) > _g4_s5 ? (28u + sizeof(_g4_t_v45)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v46)) > _g4_s6 ? (28u + sizeof(_g4_t_v46)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v47)) > _g4_s7 ? (32u + sizeof(_g4_t_v47)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v48)) > _g4_s8 ? (48u + sizeof(_g4_t_v48)) : _g4_s8,
    _g4_s10 = (64u + sizeof(_g4_t_v49)) > _g4_s9 ? (64u + sizeof(_g4_t_v49)) : _g4_s9,
    _g4_s11 = (80u + sizeof(_g4_t_v50)) > _g4_s10 ? (80u + sizeof(_g4_t_v50)) : _g4_s10,
    _g4_s12 = (96u + sizeof(_g4_t_v51)) > _g4_s11 ? (96u + sizeof(_g4_t_v51)) : _g4_s11,
    _g4_s13 = (112u + sizeof(_g4_t_v52)) > _g4_s12 ? (112u + sizeof(_g4_t_v52)) : _g4_s12,
    _g4_s14 = (128u + sizeof(_g4_t_v53)) > _g4_s13 ? (128u + sizeof(_g4_t_v53)) : _g4_s13,
    _g4_s15 = (144u + sizeof(_g4_t_v54)) > _g4_s14 ? (144u + sizeof(_g4_t_v54)) : _g4_s14,
    _g4_s16 = (160u + sizeof(_g4_t_v55)) > _g4_s15 ? (160u + sizeof(_g4_t_v55)) : _g4_s15,
    _g4_s17 = (176u + sizeof(_g4_t_v56)) > _g4_s16 ? (176u + sizeof(_g4_t_v56)) : _g4_s16,
    _g4_s18 = (192u + sizeof(_g4_t_v57)) > _g4_s17 ? (192u + sizeof(_g4_t_v57)) : _g4_s17,
    _g4_s19 = (208u + sizeof(_g4_t_v58)) > _g4_s18 ? (208u + sizeof(_g4_t_v58)) : _g4_s18,
    _g4_s20 = (224u + sizeof(_g4_t_v59)) > _g4_s19 ? (224u + sizeof(_g4_t_v59)) : _g4_s19,
    _g4_s21 = (232u + sizeof(_g4_t_v60)) > _g4_s20 ? (232u + sizeof(_g4_t_v60)) : _g4_s20,
    _g4_s22 = (236u + sizeof(_g4_t_v61)) > _g4_s21 ? (236u + sizeof(_g4_t_v61)) : _g4_s21,
    _g4_s23 = (240u + sizeof(_g4_t_v62)) > _g4_s22 ? (240u + sizeof(_g4_t_v62)) : _g4_s22,
    _g4_s24 = (244u + sizeof(_g4_t_v63)) > _g4_s23 ? (244u + sizeof(_g4_t_v63)) : _g4_s23,
    _g4_s25 = (248u + sizeof(_g4_t_v64)) > _g4_s24 ? (248u + sizeof(_g4_t_v64)) : _g4_s24,
    _g4_s26 = (256u + sizeof(_g4_t_v65)) > _g4_s25 ? (256u + sizeof(_g4_t_v65)) : _g4_s25,
    _g4_s27 = (260u + sizeof(_g4_t_v66)) > _g4_s26 ? (260u + sizeof(_g4_t_v66)) : _g4_s26,
    _g4_s28 = (264u + sizeof(_g4_t_v67)) > _g4_s27 ? (264u + sizeof(_g4_t_v67)) : _g4_s27
  };
  alignas(16) uint8_t _g4_sf[_g4_s28];
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 4u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 4u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 20u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 24u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 24u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 28u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 28u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 32u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 48u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 64u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 80u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 96u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 112u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 128u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 144u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 160u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 176u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 192u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 208u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 224u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 232u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 236u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 240u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 244u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 248u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 256u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 260u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 264u);

  v1 = self;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206D5C8);
  v45 = (void **)opNew(0x20u);
  if ( v45 + 3 < v45 + 4 )
    v45[3] = (void *)opNew(0x200u);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 3) = 8;
  v2 = opNew(0x20u);
  v3 = *((uint32_t *)self + 3);
  *((uint32_t *)self + 2) = v2;
  v43 = (int *)(v2 + ((2 * v3 - 2) & 0xFFFFFFFC));
  if ( v43 < v43 + 1 )
  {
    v4 = (int *)(v2 + ((2 * v3 - 2) & 0xFFFFFFFC));
    do
      *v4++ = opNew(0x200u);
    while ( v43 + 1 > v4 );
    v1 = self;
  }
  *((uint32_t *)v1 + 7) = (uint32_t)(uintptr_t)(v43);
  v5 = *v43;
  *((uint32_t *)v1 + 5) = *v43;
  *((uint32_t *)v1 + 6) = v5 + 512;
  *((uint32_t *)v1 + 11) = (uint32_t)(uintptr_t)(v43);
  v6 = *v43;
  *((uint32_t *)v1 + 9) = *v43;
  *((uint32_t *)v1 + 8) = v6;
  *((uint32_t *)v1 + 4) = v5;
  *((uint32_t *)v1 + 10) = v6 + 512;
  if ( v45 != nullptr )
  {
    if ( v45 + 3 < v45 + 4 )
      opDelete(v45[3]);
    opDelete(v45);
  }
  *((uint32_t *)v1 + 13) = 0;
  *((uint32_t *)v1 + 15) = (uint32_t)(uintptr_t)((char *)v1 + 52);
  *((uint32_t *)v1 + 16) = (uint32_t)(uintptr_t)((char *)v1 + 52);
  *((uint32_t *)v1 + 14) = 0;
  *((uint32_t *)v1 + 17) = 0;
  *((uint32_t *)v1 + 21) = (uint32_t)(uintptr_t)((char *)v1 + 76);
  *((uint32_t *)v1 + 22) = (uint32_t)(uintptr_t)((char *)v1 + 76);
  *((uint32_t *)v1 + 19) = 0;
  *((uint32_t *)v1 + 20) = 0;
  *((uint32_t *)v1 + 24) = (uint32_t)(uintptr_t)((char *)v1 + 96);
  *((uint32_t *)v1 + 25) = (uint32_t)(uintptr_t)((char *)v1 + 96);
  *((uint32_t *)v1 + 23) = 0;
  glf::SpinLock::Construct((glf::EventManager::Self *)((char *)v1 + 104));
  *((uint32_t *)v1 + 27) = 0;
  *((uint32_t *)v1 + 28) = 0;
  *((uint32_t *)v1 + 29) = 1000;
  *((uint32_t *)v1 + 30) = 0;
  *((uint32_t *)v1 + 31) = 0;
  *((uint32_t *)v1 + 32) = 0;
  glf::EventManager::RegisterFixedEventType(v1, 100, 8u, "glf::AET_ORIENTATION");
  glf::EventManager::RegisterFixedEventType(v1, 101, 8u, "glf::AET_SYSTEM");
  glf::EventManager::RegisterFixedEventType(v1, 102, 0x48u, "glf::AET_DISPLAY");
  glf::EventManager::RegisterFixedEventType(v1, 300, 0x7Cu, "glf::NOTIFICATION");
  glf::EventManager::RegisterFixedEventType(v1, 200, 0x1Cu, "glf::IET_MOUSE_BTN_DOWN");
  glf::EventManager::RegisterFixedEventType(v1, 201, 0x1Cu, "glf::IET_MOUSE_BTN_UP");
  glf::EventManager::RegisterFixedEventType(v1, 202, 0x1Cu, "glf::IET_MOUSE_MOVED");
  glf::EventManager::RegisterFixedEventType(v1, 203, 0x1Cu, "glf::IET_MOUSE_WHEEL");
  glf::EventManager::RegisterFixedEventType(v1, 204, 0x20u, "glf::IET_KEY_PRESSED");
  glf::EventManager::RegisterFixedEventType(v1, 205, 0x20u, "glf::IET_KEY_RELEASED");
  glf::EventManager::RegisterFixedEventType(v1, 206, 0x18u, "glf::IET_GAMEPAD_CONNECTION");
  glf::EventManager::RegisterFixedEventType(v1, 207, 0x14u, "glf::IET_GAMEPAD_PAUSE_PRESSED");
  glf::EventManager::RegisterFixedEventType(v1, 208, 0x14u, "glf::IET_GAMEPAD_BUTTON_PRESSED");
  glf::EventManager::RegisterFixedEventType(v1, 209, 0x14u, "glf::IET_GAMEPAD_BUTTON_RELEASED");
  glf::EventManager::RegisterFixedEventType(v1, 210, 0x18u, "glf::IET_GAMEPAD_CURSOR_IN");
  glf::EventManager::RegisterFixedEventType(v1, 211, 0x18u, "glf::IET_GAMEPAD_CURSOR_MOVED");
  glf::EventManager::RegisterFixedEventType(v1, 212, 0x18u, "glf::IET_GAMEPAD_CURSOR_OUT");
  glf::EventManager::RegisterFixedEventType(v1, 213, 0x20u, "glf::IET_GAMEPAD_SENSOR_STICK_CHANGED");
  glf::EventManager::RegisterFixedEventType(v1, 214, 0x20u, "glf::IET_GAMEPAD_SENSOR_ACCELEROMETER_CHANGED");
  glf::EventManager::RegisterFixedEventType(v1, 215, 0x20u, "glf::IET_GAMEPAD_SENSOR_GYROSCOPE_CHANGED");
  glf::EventManager::RegisterFixedEventType(v1, 216, 0x20u, "glf::IET_TOUCHPAD_BEGAN");
  glf::EventManager::RegisterFixedEventType(v1, 217, 0x20u, "glf::IET_TOUCHPAD_MOVED");
  glf::EventManager::RegisterFixedEventType(v1, 218, 0x20u, "glf::IET_TOUCHPAD_ENDED");
  glf::EventManager::RegisterFixedEventType(v1, 219, 4u, "glf::IET_HIDE_KEYBOARD");
  v62 = 0;
  v63 = nullptr;
  v64 = nullptr;
  v60 = 100;
  g4_std::vector_int_id_9b8903::M_insert_aux((int)(uintptr_t)(&v62), nullptr, (int)(uintptr_t)(&v60));
  v7 = v64;
  v61 = 101;
  if ( v63 == v64 )
  {
    g4_std::vector_int_id_9b8903::M_insert_aux((int)(uintptr_t)(&v62), v64, (int)(uintptr_t)(&v61));
    v9 = v63;
    v7 = v64;
  }
  else
  {
    v8 = nullptr;
    if ( v63 != nullptr )
    {
      *v63 = 101;
      v8 = v63;
      v7 = v64;
    }
    v9 = v8 + 1;
    v63 = v9;
  }
  v47[0] = 200;
  if ( v9 == v7 )
  {
    g4_std::vector_int_id_9b8903::M_insert_aux((int)(uintptr_t)(&v62), v7, (int)(uintptr_t)(v47));
    v11 = v63;
    v7 = v64;
  }
  else
  {
    v10 = nullptr;
    if ( v9 != nullptr )
    {
      *v9 = 200;
      v10 = v63;
      v7 = v64;
    }
    v11 = v10 + 1;
    v63 = v11;
  }
  v48[0] = 201;
  if ( v11 == v7 )
  {
    g4_std::vector_int_id_9b8903::M_insert_aux((int)(uintptr_t)(&v62), v7, (int)(uintptr_t)(v48));
    v13 = v63;
    v7 = v64;
  }
  else
  {
    v12 = nullptr;
    if ( v11 != nullptr )
    {
      *v11 = 201;
      v12 = v63;
      v7 = v64;
    }
    v13 = v12 + 1;
    v63 = v13;
  }
  v49[0] = 202;
  if ( v7 == v13 )
  {
    g4_std::vector_int_id_9b8903::M_insert_aux((int)(uintptr_t)(&v62), v7, (int)(uintptr_t)(v49));
    v15 = v63;
    v7 = v64;
  }
  else
  {
    v14 = nullptr;
    if ( v13 != nullptr )
    {
      *v13 = 202;
      v14 = v63;
      v7 = v64;
    }
    v15 = v14 + 1;
    v63 = v15;
  }
  v50[0] = 203;
  if ( v7 == v15 )
  {
    g4_std::vector_int_id_9b8903::M_insert_aux((int)(uintptr_t)(&v62), v7, (int)(uintptr_t)(v50));
    v17 = v63;
    v7 = v64;
  }
  else
  {
    v16 = nullptr;
    if ( v15 != nullptr )
    {
      *v15 = 203;
      v16 = v63;
      v7 = v64;
    }
    v17 = v16 + 1;
    v63 = v17;
  }
  v51[0] = 204;
  if ( v7 == v17 )
  {
    g4_std::vector_int_id_9b8903::M_insert_aux((int)(uintptr_t)(&v62), v7, (int)(uintptr_t)(v51));
    v19 = v63;
    v7 = v64;
  }
  else
  {
    v18 = nullptr;
    if ( v17 != nullptr )
    {
      *v17 = 204;
      v18 = v63;
      v7 = v64;
    }
    v19 = v18 + 1;
    v63 = v19;
  }
  v52[0] = 205;
  if ( v7 == v19 )
  {
    g4_std::vector_int_id_9b8903::M_insert_aux((int)(uintptr_t)(&v62), v7, (int)(uintptr_t)(v52));
    v21 = v63;
    v7 = v64;
  }
  else
  {
    v20 = nullptr;
    if ( v19 != nullptr )
    {
      *v19 = 205;
      v20 = v63;
      v7 = v64;
    }
    v21 = v20 + 1;
    v63 = v21;
  }
  v53[0] = 216;
  if ( v7 == v21 )
  {
    g4_std::vector_int_id_9b8903::M_insert_aux((int)(uintptr_t)(&v62), v7, (int)(uintptr_t)(v53));
    v23 = v63;
    v7 = v64;
  }
  else
  {
    v22 = nullptr;
    if ( v21 != nullptr )
    {
      *v21 = 216;
      v22 = v63;
      v7 = v64;
    }
    v23 = v22 + 1;
    v63 = v23;
  }
  v54[0] = 217;
  if ( v7 == v23 )
  {
    g4_std::vector_int_id_9b8903::M_insert_aux((int)(uintptr_t)(&v62), v7, (int)(uintptr_t)(v54));
    v25 = v63;
    v7 = v64;
  }
  else
  {
    v24 = nullptr;
    if ( v23 != nullptr )
    {
      *v23 = 217;
      v24 = v63;
      v7 = v64;
    }
    v25 = v24 + 1;
    v63 = v25;
  }
  v55[0] = 218;
  if ( v7 == v25 )
  {
    g4_std::vector_int_id_9b8903::M_insert_aux((int)(uintptr_t)(&v62), v7, (int)(uintptr_t)(v55));
    v27 = v63;
    v7 = v64;
  }
  else
  {
    v26 = nullptr;
    if ( v25 != nullptr )
    {
      *v25 = 218;
      v26 = v63;
      v7 = v64;
    }
    v27 = v26 + 1;
    v63 = v27;
  }
  v56[0] = 213;
  if ( v27 == v7 )
  {
    g4_std::vector_int_id_9b8903::M_insert_aux((int)(uintptr_t)(&v62), v7, (int)(uintptr_t)(v56));
    v29 = v63;
    v7 = v64;
  }
  else
  {
    v28 = nullptr;
    if ( v27 != nullptr )
    {
      *v27 = 213;
      v28 = v63;
      v7 = v64;
    }
    v29 = v28 + 1;
    v63 = v29;
  }
  v57[0] = 214;
  if ( v29 == v7 )
  {
    g4_std::vector_int_id_9b8903::M_insert_aux((int)(uintptr_t)(&v62), v7, (int)(uintptr_t)(v57));
    v31 = v63;
    v7 = v64;
  }
  else
  {
    v30 = nullptr;
    if ( v29 != nullptr )
    {
      *v29 = 214;
      v30 = v63;
      v7 = v64;
    }
    v31 = v30 + 1;
    v63 = v31;
  }
  v58[0] = 215;
  if ( v7 == v31 )
  {
    g4_std::vector_int_id_9b8903::M_insert_aux((int)(uintptr_t)(&v62), v7, (int)(uintptr_t)(v58));
    v33 = v63;
    v7 = v64;
  }
  else
  {
    v32 = nullptr;
    if ( v31 != nullptr )
    {
      *v31 = 215;
      v32 = v63;
      v7 = v64;
    }
    v33 = v32 + 1;
    v63 = v33;
  }
  v59 = 219;
  if ( v7 == v33 )
  {
    g4_std::vector_int_id_9b8903::M_insert_aux((int)(uintptr_t)(&v62), v7, (int)(uintptr_t)(&v59));
  }
  else
  {
    v34 = nullptr;
    if ( v33 != nullptr )
    {
      *v33 = 219;
      v34 = v63;
    }
    v63 = v34 + 1;
  }
  v35 = (uint32_t *)opNew(4u);
  *v35 = ((uint32_t)(uintptr_t)&off_206D848);
  v46 = (const void *)v62;
  v36 = (int)(uintptr_t)(v63) - v62;
  *((uint32_t *)v1 + 1) = (uint32_t)(uintptr_t)(v35);
  v37 = v36 >> 2;
  v65 = nullptr;
  v38 = v37;
  v66 = nullptr;
  v67 = nullptr;
  if ( v37 != 0 )
  {
    if ( v37 > 0x3FFFFFFF )
      sub_18FFEE0(v37, v35);
    v40 = v35;
    v42 = 4 * v37;
    v39 = (char *)opNew(4 * v37);
    v46 = (const void *)v62;
    v35 = v40;
    v38 = ((int)(uintptr_t)(v63) - v62) >> 2;
    v44 = 4 * v38;
  }
  else
  {
    v44 = 0;
    v42 = 0;
    v39 = nullptr;
  }
  v65 = v39;
  v66 = v39;
  v67 = &v39[v42];
  if ( v38 != 0 )
  {
    v41 = v35;
    memmove(v39, v46, v44);
    v35 = v41;
  }
  v66 = &v39[v44];
  glf::EventManager::RegisterEventSerializer(v1, &v65, v35);
  if ( v65 != nullptr )
    opDelete(v65);
  if ( v62 != 0 )
    opDelete((void *)v62);
}

// ----------------------------------------------------------------------------
// Function: glf::EventManager::Destroy  (binary VA: 0xc7a010)
// Original: glf::EventManager::~EventManager
// ----------------------------------------------------------------------------
void glf::EventManager::Destroy(glf::EventManager::Self *self)
{
  int v1;
  glf::EventManager::Self *v2;
  glf::EventManager::Self *v3;
  void *v4;
  void **v5;
  unsigned int v6;
  void *v7;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206D5C8);
  v1 = *((uint32_t *)self + 1);
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 4))(*((uint32_t *)self + 1));
  if ( *((uint32_t *)self + 30) != 0 )
    opDelete(*((void **)self + 30));
  glf::SpinLock::Destroy((glf::EventManager::Self *)((char *)self + 104));
  v2 = *((glf::EventManager::Self **)self + 24);
  if ( (glf::EventManager::Self *)((char *)self + 96) != v2 )
  {
    while ( 1 )
    {
      v3 = *(glf::EventManager::Self **)v2;
      if ( *((uint32_t *)v2 + 5) != 0 )
        opDelete(*((void **)v2 + 5));
      opDelete(v2);
      if ( (glf::EventManager::Self *)((char *)self + 96) == v3 )
        break;
      v2 = v3;
    }
  }
  std::_Rb_tree<int,std::pair<int const,glf::EventManager::TypeInfo>,std::_Select1st<std::pair<int const,glf::EventManager::TypeInfo>>,std::less<int>,std::allocator<std::pair<int const,glf::EventManager::TypeInfo>>>::_M_erase(
    (int)(uintptr_t)(self) + 72,
    *((void **)self + 20));
  g4_std::Rb_tree_string_pair_string_const_6e8774::M_erase(
    (int)(uintptr_t)(self) + 48,
    *((uint32_t **)self + 14));
  v4 = *((void **)self + 2);
  if ( v4 != nullptr )
  {
    v5 = *((void ***)self + 7);
    v6 = *((uint32_t *)self + 11) + 4;
    if ( v6 > (unsigned int)(uintptr_t)(v5) )
    {
      do
      {
        v7 = *v5++;
        opDelete(v7);
      }
      while ( v6 > (unsigned int)(uintptr_t)(v5) );
      v4 = *((void **)self + 2);
    }
    opDelete(v4);
  }
}

// ----------------------------------------------------------------------------
// Function: glf::EventManager::Destroy_eac7a100  (binary VA: 0xc7a100)
// Original: glf::EventManager::~EventManager
// ----------------------------------------------------------------------------
void glf::EventManager::Destroy_eac7a100(glf::EventManager::Self *self)
{
  glf::EventManager::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glf::EventManager::RegisterUserEventType  (binary VA: 0xc7a140)
// Original: glf::EventManager::RegisterUserEventType
// ----------------------------------------------------------------------------
int glf::EventManager::RegisterUserEventType(glf::EventManager::Self *self, int *a2, char *a3, unsigned int a4)
{
  size_t v5;
  size_t v6;
  size_t v7;
  size_t v8;
  int v9;
  int v10;
  size_t v11;
  size_t v12;
  int v13;
  size_t v14;
  int v15;
  int v16;
  uint32_t *v17;
  size_t v18;
  int v19;
  int v20;
  volatile int32_t *v21;
  int v22;
  uint32_t *v23;
  size_t v24;
  unsigned int v25;
  int v26;
  int v27;
  size_t v28;
  size_t v29;
  size_t v30;
  int v31;
  int v32;
  uint32_t *v33;
  size_t v34;
  unsigned int v35;
  int v36;
  int v37;
  int v38;
  typedef size_t _g4_t_n;
  typedef size_t _g4_t_nb;
  typedef size_t _g4_t_na;
  typedef void *_g4_t_v42;
  typedef const void *_g4_t_v43;
  typedef uint32_t *_g4_t_v44;
  typedef size_t _g4_t_v45;
  typedef char _g4_t_v46;
  typedef char *_g4_t_v47;
  typedef unsigned int _g4_t_v48;
  typedef char *_g4_t_s;
  typedef int *_g4_t_v50;
  typedef glf::EventManager::Self *_g4_t_v51;
  typedef size_t _g4_t_v52;
  typedef size_t _g4_t_v53;
  typedef char *_g4_t_s2;
  typedef void *_g4_t_s2a;
  typedef char *_g4_t_s2b;
  typedef size_t _g4_t_v57[3];
  typedef size_t _g4_t_v58[4];
  typedef int _g4_t_v59;
  typedef uint32_t _g4_t_v60[4];
  typedef void *_g4_t_s1;
  typedef int _g4_t_v62;
  typedef glf::EventManager::Self **_g4_t_v63;
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (4u + sizeof(_g4_t_n)) > _g4_s0 ? (4u + sizeof(_g4_t_n)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_nb)) > _g4_s1 ? (4u + sizeof(_g4_t_nb)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_na)) > _g4_s2 ? (4u + sizeof(_g4_t_na)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v42)) > _g4_s3 ? (8u + sizeof(_g4_t_v42)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v43)) > _g4_s4 ? (8u + sizeof(_g4_t_v43)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v44)) > _g4_s5 ? (16u + sizeof(_g4_t_v44)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v45)) > _g4_s6 ? (24u + sizeof(_g4_t_v45)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v46)) > _g4_s7 ? (24u + sizeof(_g4_t_v46)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v47)) > _g4_s8 ? (40u + sizeof(_g4_t_v47)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v48)) > _g4_s9 ? (48u + sizeof(_g4_t_v48)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_s)) > _g4_s10 ? (52u + sizeof(_g4_t_s)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v50)) > _g4_s11 ? (56u + sizeof(_g4_t_v50)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v51)) > _g4_s12 ? (60u + sizeof(_g4_t_v51)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v52)) > _g4_s13 ? (64u + sizeof(_g4_t_v52)) : _g4_s13,
    _g4_s15 = (64u + sizeof(_g4_t_v53)) > _g4_s14 ? (64u + sizeof(_g4_t_v53)) : _g4_s14,
    _g4_s16 = (68u + sizeof(_g4_t_s2)) > _g4_s15 ? (68u + sizeof(_g4_t_s2)) : _g4_s15,
    _g4_s17 = (68u + sizeof(_g4_t_s2a)) > _g4_s16 ? (68u + sizeof(_g4_t_s2a)) : _g4_s16,
    _g4_s18 = (68u + sizeof(_g4_t_s2b)) > _g4_s17 ? (68u + sizeof(_g4_t_s2b)) : _g4_s17,
    _g4_s19 = (72u + sizeof(_g4_t_v57)) > _g4_s18 ? (72u + sizeof(_g4_t_v57)) : _g4_s18,
    _g4_s20 = (84u + sizeof(_g4_t_v58)) > _g4_s19 ? (84u + sizeof(_g4_t_v58)) : _g4_s19,
    _g4_s21 = (101u + sizeof(_g4_t_v59)) > _g4_s20 ? (101u + sizeof(_g4_t_v59)) : _g4_s20,
    _g4_s22 = (104u + sizeof(_g4_t_v60)) > _g4_s21 ? (104u + sizeof(_g4_t_v60)) : _g4_s21,
    _g4_s23 = (120u + sizeof(_g4_t_s1)) > _g4_s22 ? (120u + sizeof(_g4_t_s1)) : _g4_s22,
    _g4_s24 = (124u + sizeof(_g4_t_v62)) > _g4_s23 ? (124u + sizeof(_g4_t_v62)) : _g4_s23,
    _g4_s25 = (144u + sizeof(_g4_t_v63)) > _g4_s24 ? (144u + sizeof(_g4_t_v63)) : _g4_s24
  };
  alignas(16) uint8_t _g4_sf[_g4_s25];
  _g4_t_n &n = *reinterpret_cast<_g4_t_n *>(_g4_sf + 4u);
  _g4_t_nb &nb = *reinterpret_cast<_g4_t_nb *>(_g4_sf + 4u);
  _g4_t_na &na = *reinterpret_cast<_g4_t_na *>(_g4_sf + 4u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 8u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 8u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 16u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 24u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 24u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 40u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 48u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 52u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 56u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 60u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 64u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 64u);
  _g4_t_s2 &s2 = *reinterpret_cast<_g4_t_s2 *>(_g4_sf + 68u);
  _g4_t_s2a &s2a = *reinterpret_cast<_g4_t_s2a *>(_g4_sf + 68u);
  _g4_t_s2b &s2b = *reinterpret_cast<_g4_t_s2b *>(_g4_sf + 68u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 72u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 84u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 101u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 104u);
  _g4_t_s1 &s1 = *reinterpret_cast<_g4_t_s1 *>(_g4_sf + 120u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 124u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 144u);

  v63 = &self;
  v50 = a2;
  v51 = self;
  s = a3;
  v48 = a4;
  if ( *a2 > 999 )
    return *a2;
  glf::SpinLock::Lock((glf::EventManager::Self *)((char *)self + 104));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v60), s, (int)(uintptr_t)(&v59));
  v47 = (char *)v51 + 52;
  v5 = *((uint32_t *)v51 + 14);
  if ( v5 != 0 )
  {
    s2 = (char *)v60[0];
    v52 = (size_t)v51 + 52;
    v6 = *(uint32_t *)(v60[0] - 12);
    do
    {
      while ( 1 )
      {
        v7 = *(uint32_t *)(*(uint32_t *)(v5 + 16) - 12);
        v8 = v7;
        n = v6;
        if ( v6 <= v7 )
          v8 = v6;
        v9 = memcmp(*(const void **)(v5 + 16), s2, v8);
        v6 = n;
        v10 = v7 - n;
        if ( v9 == 0 )
          v9 = v10;
        if ( v9 < 0 )
          break;
        v52 = v5;
        v5 = *(uint32_t *)(v5 + 8);
        if ( v5 == 0 )
          goto LABEL_12;
      }
      v5 = *(uint32_t *)(v5 + 12);
    }
    while ( v5 != 0 );
LABEL_12:
    v45 = v52;
    if ( v47 != (char *)v52 )
    {
      v11 = *(uint32_t *)(*(uint32_t *)(v52 + 16) - 12);
      v12 = v11;
      if ( n <= v11 )
        v12 = n;
      v13 = memcmp(s2, *(const void **)(v52 + 16), v12);
      if ( v13 == 0 )
        v13 = n - v11;
      if ( v13 >= 0 )
        goto LABEL_18;
      g4_std::string::construct_copy(&s1, v60);
      v62 = 0;
      v17 = *(uint32_t **)(v52 + 16);
      s2a = *((void **)s1 - 3);
      v18 = (size_t)s2a;
      if ( *(v17 - 3) <= (unsigned int)(uintptr_t)(s2a) )
        v18 = *(v17 - 3);
      na = *(v17 - 3);
      v42 = s1;
      v19 = memcmp(s1, v17, v18);
      if ( v19 == 0 )
        v19 = (int)(uintptr_t)(s2a) - na;
      if ( v19 < 0 )
      {
        if ( *((uint32_t *)v51 + 15) != v52 )
        {
          v22 = sub_1904940(v52);
          v23 = *(uint32_t **)(v22 + 16);
          v24 = (size_t)s2a;
          v25 = *(v23 - 3);
          if ( v25 <= (unsigned int)(uintptr_t)(s2a) )
            v24 = *(v23 - 3);
          v26 = memcmp(v23, v42, v24);
          v27 = v25 - (uint32_t)(uintptr_t)(s2a);
          if ( v26 == 0 )
            v26 = v27;
          if ( v26 < 0 )
          {
            if ( *(uint32_t *)(v22 + 12) != 0 )
            {
              v52 = opNew(0x18u);
              if ( v52 != -16 )
              {
                g4_std::string::construct_copy(v52 + 16, &s1);
                *(uint32_t *)(v52 + 20) = v62;
              }
              sub_1904970(1, v52, v45, v47);
              goto LABEL_40;
            }
            goto LABEL_59;
          }
          goto LABEL_47;
        }
      }
      else
      {
        v20 = memcmp(v17, v42, v18);
        v21 = (volatile int32_t *)v42;
        if ( v20 == 0 )
          v20 = na - (uint32_t)(uintptr_t)(s2a);
        if ( v20 >= 0 )
          goto LABEL_28;
        if ( *((uint32_t *)v51 + 16) != v52 )
        {
          v32 = sub_19048E0(v52);
          v33 = *(uint32_t **)(v32 + 16);
          v34 = (size_t)s2a;
          v35 = *(v33 - 3);
          if ( v35 <= (unsigned int)(uintptr_t)(s2a) )
            v34 = *(v33 - 3);
          v36 = memcmp(v42, v33, v34);
          if ( v36 == 0 )
            v36 = (int)(uintptr_t)(s2a) - v35;
          if ( v36 < 0 )
          {
            if ( *(uint32_t *)(v52 + 12) != 0 )
            {
              v52 = opNew(0x18u);
              if ( v52 != -16 )
              {
                g4_std::string::construct_copy(v52 + 16, &s1);
                *(uint32_t *)(v52 + 20) = v62;
              }
              sub_1904970(1, v52, v32, v47);
LABEL_40:
              v21 = (volatile int32_t *)s1;
              ++*((uint32_t *)v51 + 17);
              goto LABEL_28;
            }
            goto LABEL_59;
          }
LABEL_47:
          g4_std::Rb_tree_string_pair_string_const_6e8774::M_insert_unique((int)(uintptr_t)(v57), (uint32_t *)((char *)v51 + 48), (int)(uintptr_t)(&s1));
          v52 = v57[0];
          v21 = (volatile int32_t *)s1;
          goto LABEL_28;
        }
      }
LABEL_59:
      g4_std::Rb_tree_string_pair_string_const_6e8774::M_insert_unique((int)(uintptr_t)(v58), (uint32_t *)((char *)v51 + 48), (int)(uintptr_t)(&s1));
      v52 = v58[0];
      v21 = (volatile int32_t *)s1;
LABEL_28:
      if ( v21 - 3 == (volatile int32_t *)(uintptr_t)(dword_213B808) )
      {
        s2 = (char *)v60[0];
      }
      else
      {
        if ( __sync_fetch_and_add(v21 - 1, 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy((void *)(v21 - 3));
        s2 = (char *)v60[0];
      }
LABEL_18:
      *(uint32_t *)(v52 + 20) = *((uint32_t *)v51 + 29);
      if ( s2 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)s2 - 1, 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(s2 - 12);
      nb = g4_compat_map_int_typeinfo_index(
             (char *)v51 + 72,
             (const int *)v51 + 29);
      v14 = strlen(s);
      g4_std_compat::string_assign(nb, s, v14);
      *(uint32_t *)(g4_compat_map_int_typeinfo_index(
                    (char *)v51 + 72,
                    (const int *)v51 + 29)
                + 8) = v48;
      *(uint32_t *)(g4_compat_map_int_typeinfo_index(
                    (char *)v51 + 72,
                    (const int *)v51 + 29)
                + 12) = *((uint32_t *)v51 + 23) - 1;
      v15 = *((uint32_t *)v51 + 29);
      *v50 = v15;
      *((uint32_t *)v51 + 29) = v15 + 1;
      v16 = *v50;
      glf::SpinLock::Unlock((glf::EventManager::Self *)((char *)v51 + 104));
      return v16;
    }
  }
  g4_std::string::construct_copy(&s1, v60);
  v62 = 0;
  if ( *((uint32_t *)v51 + 17) != 0 )
  {
    s2b = *((char **)v51 + 16);
    v28 = *((uint32_t *)s1 - 3);
    v44 = *((uint32_t **)s2b + 4);
    v29 = *(v44 - 3);
    v30 = v29;
    v43 = s1;
    if ( v28 <= v29 )
      v30 = *((uint32_t *)s1 - 3);
    v53 = v30;
    v31 = memcmp(v44, s1, v30);
    if ( v31 == 0 )
      v31 = v29 - v28;
    if ( v31 < 0 )
    {
      v46 = 1;
      if ( v47 != s2b )
      {
        v37 = v28 - v29;
        v38 = memcmp(v43, v44, v53);
        if ( v38 == 0 )
          v38 = v37;
        v46 = v38 < 0;
      }
      v52 = opNew(0x18u);
      if ( v52 != -16 )
      {
        g4_std::string::construct_copy(v52 + 16, &s1);
        *(uint32_t *)(v52 + 20) = v62;
      }
      sub_1904970(v46, v52, s2b, v47);
      v21 = (volatile int32_t *)s1;
      ++*((uint32_t *)v51 + 17);
      goto LABEL_28;
    }
  }
  goto LABEL_47;
}


