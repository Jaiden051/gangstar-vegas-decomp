#include "GrapherLegacyDecls.h"
#include "Game/IO/FileStream.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "GlitchColladaLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "gaia/GaiaLegacyDecls.h"
#include "savemanager/SaveManagerTypes.h"
#include "Game/Navigation/NavMeshManager.h"
#include "Game/Navigation/NavMeshAndPathFinding.h"
#include "Game/Online/OnlineClanAndVip.h"
#include "Game/Persistence/Persistence.h"
#include "Game/Persistence/Preferences.h"
#include "Game/Persistence/SaveGame.h"
#include "Game/Physics/PhysicsStates.h"
#include "Game/Physics/PhysicsContextAndStateInfo.h"
#include "TU08_NavMeshAndPlayerProfile.h"

#include <new>
extern "C" void g4r_6ec560(void);
extern "C" void g4r_6ec7e0(void);
extern "C" void g4r_6ece40(void);
extern "C" void g4r_6e5790(void);
extern "C" void g4r_6e5990(void);
extern "C" void g4r_6e5f20(void);
extern "C" void g4r_6e5f70(void);
extern "C" void g4r_6e6300(void);
extern "C" void g4r_6ef070(void);
extern "C" void g4r_6f31f0(void);
extern "C" void g4r_6f32a0(void);
extern "C" void g4r_6f8f80(void);
extern "C" void g4r_6fe1c0(void);
extern "C" void g4r_7028d0(void);
extern "C" void g4r_703630(void);
extern "C" void g4r_704420(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_70ed00(void);
extern "C" void g4r_711160(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_6dee80(void);










// recovered bodies (sources/Recovered)
extern "C" void g4r_6de720(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_6d6350(void);
extern "C" void g4r_6d9190(void);
extern "C" void g4r_6edd30(void);
extern "C" void g4r_6f1650(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_6e2450(void);
extern "C" void g4r_6e6ab0(void);
extern "C" void g4r_6f36b0(void);
extern "C" void g4r_6fabe0(void);
extern "C" void g4r_6fd5f0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_6f2800(void);
extern "C" void g4r_6fe300(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_6e29f0(void);
extern "C" void g4r_6e7730(void);
extern "C" void g4r_6fb870(void);
extern "C" void g4r_6ffc00(void);
extern "C" void g4r_704440(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_6f2800(void);
extern "C" void g4r_6fe300(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_6e29f0(void);
extern "C" void g4r_6e7730(void);
extern "C" void g4r_6fb870(void);
extern "C" void g4r_6ffc00(void);
extern "C" void g4r_704440(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_6e6780(void);
void g4r_6ed660(void);
void g4r_6edb30(void);
void g4r_6ede80(void);
void g4r_6f1120(void);
void g4r_6f1470(void);
void g4r_6f88b0(void);
void g4r_6f8e30(void);
void g4r_6fa330(void);
}

// ----------------------------------------------------------------------------
// Function: sub_6D3C20  (binary VA: 0x6d3c20)
// Original: sub_6D3C20
// ----------------------------------------------------------------------------
int sub_6D3C20()
{
  int v1;

  sub_1900D70(&unk_20D6044);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20D6044, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D6048), "UNKNOWN", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D6048, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D604C), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D604C, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D6050), "HDIDFV", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D6050, &unk_20D1280);
  dword_20D6054 = 1056964608;
  dword_20D6058 = 1056964608;
  dword_20D605C = 1056964608;
  return 1056964608;
}

// ----------------------------------------------------------------------------
// Function: nullsub_159  (binary VA: 0x6d3e98)
// Original: nullsub_159
// ----------------------------------------------------------------------------
void nullsub_159()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4070  (binary VA: 0x6d4070)
// Original: Persistence::~Persistence() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_6D4070(uint32_t *a1)
{
  reinterpret_cast<Persistence *>(a1)->Persistence::~Persistence();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4090  (binary VA: 0x6d4090)
// Original: Persistence::Block::Size() const
// ----------------------------------------------------------------------------
int sub_6D4090()
{
  return 8;
}

// ----------------------------------------------------------------------------
// Function: sub_6D40A0  (binary VA: 0x6d40a0)
// Original: Persistence::BlockInt::Size() const
// ----------------------------------------------------------------------------
int sub_6D40A0()
{
  return 12;
}

// ----------------------------------------------------------------------------
// Function: sub_6D40B0  (binary VA: 0x6d40b0)
// Original: Persistence::BlockBool::Size() const
// ----------------------------------------------------------------------------
int sub_6D40B0()
{
  return 9;
}

// ----------------------------------------------------------------------------
// Function: sub_6D40C0  (binary VA: 0x6d40c0)
// Original: Persistence::BlockFloat::Size() const
// ----------------------------------------------------------------------------
int sub_6D40C0()
{
  return 12;
}

// ----------------------------------------------------------------------------
// Function: sub_6D40D0  (binary VA: 0x6d40d0)
// Original: Persistence::BlockIntPair::Size() const
// ----------------------------------------------------------------------------
int sub_6D40D0()
{
  return 16;
}

// ----------------------------------------------------------------------------
// Function: sub_6D40E0  (binary VA: 0x6d40e0)
// Original: Persistence::BlockString::Size() const
// ----------------------------------------------------------------------------
int sub_6D40E0(int a1)
{
  return reinterpret_cast<const Persistence::BlockString *>(static_cast<uintptr_t>(a1))->Persistence::BlockString::Size();
}

// ----------------------------------------------------------------------------
// Function: sub_6D40F0  (binary VA: 0x6d40f0)
// Original: Persistence::BlockRaw4::Size() const
// ----------------------------------------------------------------------------
int sub_6D40F0()
{
  return 12;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4100  (binary VA: 0x6d4100)
// Original: Persistence::BlockRaw16::Size() const
// ----------------------------------------------------------------------------
int sub_6D4100()
{
  return 24;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4110  (binary VA: 0x6d4110)
// Original: Persistence::BlockHashMap::Size() const
// ----------------------------------------------------------------------------
int sub_6D4110(int a1)
{
  return reinterpret_cast<const Persistence::BlockHashMap *>(static_cast<uintptr_t>(a1))->Persistence::BlockHashMap::Size();
}

// ----------------------------------------------------------------------------
// Function: sub_6D4130  (binary VA: 0x6d4130)
// Original: SaveGame::BlockData::Size() const
// ----------------------------------------------------------------------------
int sub_6D4130()
{
  return 16;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4140  (binary VA: 0x6d4140)
// Original: SaveGame::BlockStockItem2::Size() const
// ----------------------------------------------------------------------------
int sub_6D4140()
{
  return 60;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4150  (binary VA: 0x6d4150)
// Original: SaveGame::BlockStockItem::Size() const
// ----------------------------------------------------------------------------
int sub_6D4150()
{
  return 18;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4160  (binary VA: 0x6d4160)
// Original: SaveGame::BlockV3D::Size() const
// ----------------------------------------------------------------------------
int sub_6D4160()
{
  return 20;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4170  (binary VA: 0x6d4170)
// Original: SaveGame::BlockGift::Size() const
// ----------------------------------------------------------------------------
int sub_6D4170()
{
  return 220;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4180  (binary VA: 0x6d4180)
// Original: SaveGame::BlockGiftText::Size() const
// ----------------------------------------------------------------------------
int sub_6D4180()
{
  return 76;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4190  (binary VA: 0x6d4190)
// Original: SaveGame::BlockMission::Size() const
// ----------------------------------------------------------------------------
int sub_6D4190()
{
  return 20;
}

// ----------------------------------------------------------------------------
// Function: sub_6D41A0  (binary VA: 0x6d41a0)
// Original: SaveGame::BlockClanEvent::Size() const
// ----------------------------------------------------------------------------
int sub_6D41A0()
{
  return 84;
}

// ----------------------------------------------------------------------------
// Function: sub_6D41B0  (binary VA: 0x6d41b0)
// Original: SaveGame::BlockSocialEvent::Size() const
// ----------------------------------------------------------------------------
int sub_6D41B0()
{
  return 148;
}

// ----------------------------------------------------------------------------
// Function: sub_6D41C0  (binary VA: 0x6d41c0)
// Original: SaveGame::BlockWorldEvent::Size() const
// ----------------------------------------------------------------------------
int sub_6D41C0()
{
  return 344;
}

// ----------------------------------------------------------------------------
// Function: nullsub_160  (binary VA: 0x6d41e8)
// Original: nullsub_160
// ----------------------------------------------------------------------------
void nullsub_160()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_161  (binary VA: 0x6d41f8)
// Original: nullsub_161
// ----------------------------------------------------------------------------
void nullsub_161()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_162  (binary VA: 0x6d4218)
// Original: nullsub_162
// ----------------------------------------------------------------------------
void nullsub_162()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_163  (binary VA: 0x6d4228)
// Original: nullsub_163
// ----------------------------------------------------------------------------
void nullsub_163()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_164  (binary VA: 0x6d4368)
// Original: nullsub_164
// ----------------------------------------------------------------------------
void nullsub_164()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_165  (binary VA: 0x6d4378)
// Original: nullsub_165
// ----------------------------------------------------------------------------
void nullsub_165()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_166  (binary VA: 0x6d4448)
// Original: nullsub_166
// ----------------------------------------------------------------------------
void nullsub_166()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_167  (binary VA: 0x6d4458)
// Original: nullsub_167
// ----------------------------------------------------------------------------
void nullsub_167()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_168  (binary VA: 0x6d4478)
// Original: nullsub_168
// ----------------------------------------------------------------------------
void nullsub_168()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_169  (binary VA: 0x6d4488)
// Original: nullsub_169
// ----------------------------------------------------------------------------
void nullsub_169()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_170  (binary VA: 0x6d4568)
// Original: nullsub_170
// ----------------------------------------------------------------------------
void nullsub_170()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_171  (binary VA: 0x6d4578)
// Original: nullsub_171
// ----------------------------------------------------------------------------
void nullsub_171()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_172  (binary VA: 0x6d46d8)
// Original: nullsub_172
// ----------------------------------------------------------------------------
void nullsub_172()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_173  (binary VA: 0x6d46e8)
// Original: nullsub_173
// ----------------------------------------------------------------------------
void nullsub_173()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_174  (binary VA: 0x6d4718)
// Original: nullsub_174
// ----------------------------------------------------------------------------
void nullsub_174()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_175  (binary VA: 0x6d4728)
// Original: nullsub_175
// ----------------------------------------------------------------------------
void nullsub_175()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_176  (binary VA: 0x6d4738)
// Original: nullsub_176
// ----------------------------------------------------------------------------
void nullsub_176()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_177  (binary VA: 0x6d4758)
// Original: nullsub_177
// ----------------------------------------------------------------------------
void nullsub_177()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_178  (binary VA: 0x6d4768)
// Original: nullsub_178
// ----------------------------------------------------------------------------
void nullsub_178()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_179  (binary VA: 0x6d4828)
// Original: nullsub_179
// ----------------------------------------------------------------------------
void nullsub_179()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_180  (binary VA: 0x6d4838)
// Original: nullsub_180
// ----------------------------------------------------------------------------
void nullsub_180()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_181  (binary VA: 0x6d4848)
// Original: nullsub_181
// ----------------------------------------------------------------------------
void nullsub_181()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_182  (binary VA: 0x6d4868)
// Original: nullsub_182
// ----------------------------------------------------------------------------
void nullsub_182()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_183  (binary VA: 0x6d4878)
// Original: nullsub_183
// ----------------------------------------------------------------------------
void nullsub_183()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_184  (binary VA: 0x6d4a18)
// Original: nullsub_184
// ----------------------------------------------------------------------------
void nullsub_184()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_185  (binary VA: 0x6d4a28)
// Original: nullsub_185
// ----------------------------------------------------------------------------
void nullsub_185()
{
  ;
}

// ============================================================================
// Address:   0x6d4a60 (size: 67 bytes)
// Symbol:    sub_6D4A60
// Demangled: Persistence::BlockString::~BlockString() [D1]
// ============================================================================
int (**sub_6D4A60(uint32_t *a1))(int)
{
  reinterpret_cast<Persistence::BlockString *>(a1)->Persistence::BlockString::~BlockString();
  return nullptr;
}
// ----------------------------------------------------------------------------
// Function: sub_6D4AB0  (binary VA: 0x6d4ab0)
// Original: Persistence::~Persistence() [D0]
// ----------------------------------------------------------------------------
void sub_6D4AB0(uint32_t *a1)
{
  reinterpret_cast<Persistence *>(a1)->Persistence::~Persistence();
  opDelete(a1);
}

// ============================================================================
// Address:   0x6d4b40 (size: 71 bytes)
// Symbol:    sub_6D4B40
// Demangled: sub_6D4B40
// ============================================================================
int (**sub_6D4B40(int a1))(int)
{
  reinterpret_cast<WaypointPathFindingEdge *>(static_cast<uintptr_t>(a1))->WaypointPathFindingEdge::~WaypointPathFindingEdge();
  return (int (**)(int))(uintptr_t)(&off_20587A8);
}


// ============================================================================
// Address:   0x6d4b90 (size: 67 bytes)
// Symbol:    sub_6D4B90
// Demangled: Preferences::~Preferences() [D1]
// ============================================================================
int (**sub_6D4B90(uint32_t *a1))(int)
{
  reinterpret_cast<Preferences *>(a1)->Preferences::~Preferences();
  return nullptr;
}
// ----------------------------------------------------------------------------
// Function: sub_6D4BE0  (binary VA: 0x6d4be0)
// Original: non-virtual thunk to SaveGame::~SaveGame() [D1]
// ----------------------------------------------------------------------------
int sub_6D4BE0(int a1)
{
  reinterpret_cast<SaveGame *>(static_cast<uintptr_t>(a1) - 8u)->SaveGame::~SaveGame();
  return 0;
}



// ============================================================================
// Address:   0x6d4bf0 (size: 127 bytes)
// Symbol:    sub_6D4BF0
// Demangled: SaveGame::~SaveGame() [D1]
// ============================================================================
int (**sub_6D4BF0(const void *a1_ptr))(int)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  reinterpret_cast<SaveGame *>(static_cast<uintptr_t>(a1))->SaveGame::~SaveGame();
  return nullptr;
}
// ----------------------------------------------------------------------------
// Function: sub_6D5070  (binary VA: 0x6d5070)
// Original: Persistence::Block::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D5070(uint32_t *a1, int a2)
{
  reinterpret_cast<const Persistence::Block *>(a1)->Persistence::Block::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D50D0  (binary VA: 0x6d50d0)
// Original: Persistence::Block::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D50D0(int a1, int a2)
{
  auto *self = reinterpret_cast<Persistence::Block *>(static_cast<uintptr_t>(a1));
  self->Persistence::Block::Read(reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return self->m_size;
}

// ----------------------------------------------------------------------------
// Function: sub_6D5AD0  (binary VA: 0x6d5ad0)
// Original: sub_6D5AD0
// ----------------------------------------------------------------------------
uint32_t * sub_6D5AD0(uint32_t *a1, const void *a2_ptr, const void *a3, const void *a4_ptr, uint32_t *a5)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  int a4 = (int)(uintptr_t)a4_ptr;
  int v7;
  uint32_t *v8;
  int v9;
  char v11;
  int v12;
  uint32_t *v13;

  v11 = 1;
  v7 = a2 + 4;
  if ( a3 == 0 && a4 != v7 )
    v11 = *a5 < *(uint32_t *)(a4 + 16);
  v12 = v7;
  v8 = (uint32_t *)opNew(0x24u);
  v9 = v12;
  if ( v8 != (uint32_t *)-16 )
  {
    v8[4] = *a5;
    v8[5] = a5[1];
    v8[6] = a5[2];
    v8[7] = a5[3];
    v8[8] = a5[4];
  }
  v13 = v8;
  sub_1904970(v11, v8, a4, v9);
  ++*(uint32_t *)(a2 + 20);
  *a1 = (uint32_t)(uintptr_t)(v13);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D5BB0  (binary VA: 0x6d5bb0)
// Original: sub_6D5BB0
// ----------------------------------------------------------------------------
int sub_6D5BB0(int a1, char *a2, int *a3)
{
  int v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int result;
  int v10;
  int v11;
  int v12;
  char *v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  uint32_t *v17;
  int v18;
  char *v19;
  uint32_t *v20;
  int v21;
  int v22;
  char *v23;
  char *v24;
  uint32_t *v25;
  int v26;
  int v27;
  int v28;
  unsigned int v29;
  char *v30;
  int v31;
  int v32;
  int v33;
  int v34;

  v4 = a1;
  v5 = *(uint32_t **)(a1 + 4);
  if ( v5 != *(uint32_t **)(v4 + 8) )
  {
    v6 = 0;
    if ( v5 != nullptr )
    {
      v7 = *(v5 - 1);
      *v5 = *(v5 - 2);
      v5[1] = v7;
      v6 = *(uint32_t *)(v4 + 4);
    }
    *(uint32_t *)(v4 + 4) = v6 + 8;
    v8 = v6 - 8;
    v31 = *a3;
    result = (v6 - 8 - (int)(uintptr_t)(a2)) >> 3;
    v28 = a3[1];
    if ( result > 0 )
    {
      v10 = -8 * result + v6;
      v11 = v8 - 8 * result;
      do
      {
        v12 = *(uint32_t *)(v11 + 8 * result - 8);
        *(uint32_t *)(v10 + 8 * result - 4) = *(uint32_t *)(v11 + 8 * result - 4);
        *(uint32_t *)(v10 + 8 * result-- - 8) = v12;
      }
      while ( result != 0 );
    }
    *(uint32_t *)a2 = v31;
    *((uint32_t *)a2 + 1) = v28;
    return result;
  }
  v13 = *(char **)v4;
  v14 = ((int32_t)((int)(uintptr_t)(v5) - *(uint32_t *)v4)) >> 3;
  if ( v14 != 0 )
  {
    v15 = 2 * v14;
    if ( v14 > 2 * v14 || v15 > 0x1FFFFFFF )
    {
      v33 = -8;
      v16 = (a2 - v13) >> 3;
    }
    else
    {
      v33 = 16 * v14;
      v16 = (a2 - v13) >> 3;
      if ( v15 == 0 )
      {
        v29 = 8;
        v32 = 0;
        goto LABEL_12;
      }
    }
  }
  else
  {
    v33 = 8;
    v16 = (a2 - v13) >> 3;
  }
  v27 = v16;
  v32 = opNew(v33);
  v29 = v32 + 8;
  v16 = v27;
LABEL_12:
  v17 = (uint32_t *)(v32 + 8 * v16);
  if ( v17 != nullptr )
  {
    v18 = *a3;
    v17[1] = a3[1];
    *v17 = v18;
  }
  if ( a2 != *(char **)v4 )
  {
    v19 = *(char **)v4;
    v30 = *(char **)v4;
    v20 = (uint32_t *)v32;
    v21 = v4;
    do
    {
      if ( v20 != nullptr )
      {
        v22 = *(uint32_t *)v19;
        v20[1] = *((uint32_t *)v19 + 1);
        *v20 = v22;
      }
      v19 += 8;
      v20 += 2;
    }
    while ( a2 != v19 );
    v4 = v21;
    v29 = v32 + 8 * ((unsigned int)(a2 - (v30 + 8)) >> 3) + 16;
  }
  v23 = *(char **)(v4 + 4);
  if ( a2 != v23 )
  {
    v24 = a2;
    v25 = (uint32_t *)v29;
    v34 = v4;
    do
    {
      if ( v25 != nullptr )
      {
        v26 = *(uint32_t *)v24;
        v25[1] = *((uint32_t *)v24 + 1);
        *v25 = v26;
      }
      v24 += 8;
      v25 += 2;
    }
    while ( v23 != v24 );
    v4 = v34;
    v29 += 8 * ((unsigned int)(v23 - (a2 + 8)) >> 3) + 8;
  }
  if ( *(uint32_t *)v4 != 0 )
    opDelete(*(void **)v4);
  *(uint32_t *)v4 = v32;
  *(uint32_t *)(v4 + 4) = v29;
  *(uint32_t *)(v4 + 8) = v33 + v32;
  return v33 + v32;
}

// ----------------------------------------------------------------------------
// Function: sub_6D5DB0  (binary VA: 0x6d5db0)
// Original: sub_6D5DB0
// ----------------------------------------------------------------------------
void sub_6D5DB0(int a1, uint32_t *a2, int *a3)
{
  uint32_t *v4;
  int v6;
  int v7;
  int v8;
  uint8_t *v9;
  unsigned int v10;
  unsigned int v11;
  int v12;
  char *dest;
  char *v14;
  int v15;
  int v16;
  char *v17;
  int v18;
  int v19;
  char *v20;
  int v21;
  char *v22;
  char *v23;
  char *v24;
  int v25;
  char *v26;
  int v27;

  v4 = *(uint32_t **)(a1 + 4);
  if ( v4 != *(uint32_t **)(a1 + 8) )
  {
    v6 = 0;
    if ( v4 != nullptr )
    {
      *v4 = *(v4 - 1);
      v6 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v6 + 4;
    v7 = (v6 - 4 - (int)(uintptr_t)(a2)) >> 2;
    v8 = *a3;
    if ( v7 != 0 )
      memmove((void *)(v6 - 4 * v7), a2, 4 * v7);
    *a2 = v8;
    return;
  }
  v9 = *(uint8_t **)a1;
  v10 = ((int32_t)((int)(uintptr_t)(v4) - *(uint32_t *)a1)) >> 2;
  if ( v10 != 0 )
  {
    v11 = 2 * v10;
    if ( v10 > 2 * v10 || v11 > 0x3FFFFFFF )
    {
      v27 = -4;
      v12 = ((char *)a2 - (char *)(v9)) >> 2;
    }
    else
    {
      v27 = 8 * v10;
      v21 = (char *)a2 - (char *)(v9);
      dest = nullptr;
      v12 = v21 >> 2;
      if ( v11 == 0 )
        goto LABEL_11;
    }
  }
  else
  {
    v27 = 4;
    v12 = ((char *)a2 - (char *)(v9)) >> 2;
  }
  v25 = v12;
  dest = (char *)opNew(v27);
  v12 = v25;
LABEL_11:
  v14 = &dest[4 * v12];
  if ( v14 != nullptr )
    *(uint32_t *)v14 = *a3;
  v15 = 0;
  v16 = ((int32_t)((int)(uintptr_t)(a2) - *(uint32_t *)a1)) >> 2;
  if ( v16 != 0 )
  {
    v15 = 4 * v16;
    v23 = dest;
    memmove(dest, *(const void **)a1, 4 * v16);
    dest = v23;
  }
  v17 = &dest[v15 + 4];
  v18 = 0;
  v19 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(a2))) >> 2;
  if ( v19 != 0 )
  {
    v18 = 4 * v19;
    v24 = dest;
    v26 = v17;
    memmove(v17, a2, 4 * v19);
    v17 = v26;
    dest = v24;
  }
  v20 = &v17[v18];
  if ( *(uint32_t *)a1 != 0 )
  {
    v22 = dest;
    opDelete(*(void **)a1);
    dest = v22;
  }
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(dest);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v20);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&dest[v27]);
}

// ----------------------------------------------------------------------------
// Function: sub_6D6020  (binary VA: 0x6d6020)
// Original: Preferences::~Preferences() [D0]
// ----------------------------------------------------------------------------
void sub_6D6020(uint32_t *a1)
{
  reinterpret_cast<Preferences *>(a1)->Preferences::~Preferences();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D61F0  (binary VA: 0x6d61f0)
// Original: Persistence::BlockString::~BlockString() [D0]
// ----------------------------------------------------------------------------
void sub_6D61F0(char *a1)
{
  reinterpret_cast<Persistence::BlockString *>(a1)->Persistence::BlockString::~BlockString();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D6240  (binary VA: 0x6d6240)
// Original: non-virtual thunk to SaveGame::~SaveGame() [D0]
// ----------------------------------------------------------------------------
int sub_6D6240(int a1)
{
  auto *self = reinterpret_cast<SaveGame *>(static_cast<uintptr_t>(a1) - 8u);
  self->SaveGame::~SaveGame();
  opDelete(self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6250  (binary VA: 0x6d6250)
// Original: SaveGame::~SaveGame() [D0]
// ----------------------------------------------------------------------------
void sub_6D6250(uint32_t *a1)
{
  reinterpret_cast<SaveGame *>(a1)->SaveGame::~SaveGame();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D62E0  (binary VA: 0x6d62e0)
// Original: SaveGame::BlockSocialEvent::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D62E0(int a1, int a2)
{
  reinterpret_cast<SaveGame::BlockSocialEvent *>(static_cast<uintptr_t>(a1))->SaveGame::BlockSocialEvent::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6350  (binary VA: 0x6d6350)
// Original: sub_6D6350
// ----------------------------------------------------------------------------
float * sub_6D6350(int a1, float *a2, float a3, int *a4, float *a5, int a6, int a7)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6d6350)((uint32_t)a1, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: sub_6D6920  (binary VA: 0x6d6920)
// Original: sub_6D6920
// ----------------------------------------------------------------------------
int sub_6D6920(int a1, uint32_t *a2)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v11;
  int v12;
  int v13;
  struct alignas(4) {
    int (**v14)(int);
    uint32_t v15[7];
    uint8_t v16[4];
    int v17;
    uint32_t *v18;
    uint32_t v19[29];
    char v20;
    char v21;
    uint8_t _pad_162[2];
    int v22;
    int v23;
    int v24;
    int v25;
  } s_v14;

  sub_1900810(s_v14.v19);
  s_v14.v19[28] = 0;
  s_v14.v20 = 0;
  s_v14.v19[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  s_v14.v21 = 0;
  s_v14.v22 = 0;
  s_v14.v23 = 0;
  s_v14.v24 = 0;
  s_v14.v25 = 0;
  s_v14.v14 = (int (**)(int))(uintptr_t)(&off_20AAE6C);
  *(uint32_t *)((char *)&s_v14 + (uint32_t)*(&off_20AAE6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAE80);
  sub_19119D0((char *)&s_v14 + (uint32_t)(uintptr_t)(*(s_v14.v14 - 3)), 0);
  memset(&s_v14.v15[1], 0, 24);
  s_v14.v19[0] = (uint32_t)(uintptr_t)(&off_20AAEC0);
  s_v14.v14 = (int (**)(int))(uintptr_t)(&off_20AAEAC);
  s_v14.v15[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(s_v14.v16);
  s_v14.v17 = 16;
  s_v14.v15[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  s_v14.v18 = &dword_213B814;
  sub_19119D0(s_v14.v19, s_v14.v15);
  v11 = a2[4];
  v12 = a2[3];
  v13 = a2[2];
  v3 = (int)(uintptr_t)(sub_192D8B0(&s_v14.v14, a2[1]));
  v4 = (int)(uintptr_t)(sub_192D410(v3, " "));
  v5 = (int)(uintptr_t)(sub_192D8B0(v4, v13));
  v6 = (int)(uintptr_t)(sub_192D410(v5, " "));
  v7 = (int)(uintptr_t)(sub_192D8B0(v6, v12));
  v8 = (int)(uintptr_t)(sub_192D410(v7, " "));
  sub_192D8B0(v8, v11);
  sub_1931AF0((uint32_t *)(uintptr_t)a1, (int)(uintptr_t)s_v14.v15);
  s_v14.v14 = (int (**)(int))(uintptr_t)(&off_20AAEAC);
  s_v14.v19[0] = (uint32_t)(uintptr_t)(&off_20AAEC0);
  s_v14.v15[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  g4_std::string::Destroy(&s_v14.v18);
  s_v14.v15[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(s_v14.v16);
  s_v14.v14 = (int (**)(int))(uintptr_t)(&off_20AAE6C);
  *(uint32_t *)((char *)&s_v14 + (uint32_t)*(&off_20AAE6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAE80);
  s_v14.v19[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(s_v14.v19);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6D40  (binary VA: 0x6d6d40)
// Original: SaveGame::BlockData::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D6D40(uint32_t *a1, int a2)
{
  auto *self = reinterpret_cast<SaveGame::BlockData *>(a1);
  self->SaveGame::BlockData::Read(reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return self->m_value;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6DA0  (binary VA: 0x6d6da0)
// Original: SaveGame::BlockGiftText::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D6DA0(int a1, int a2)
{
  reinterpret_cast<SaveGame::BlockGiftText *>(static_cast<uintptr_t>(a1))->SaveGame::BlockGiftText::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6E10  (binary VA: 0x6d6e10)
// Original: SaveGame::BlockGift::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D6E10(int a1, int a2)
{
  reinterpret_cast<SaveGame::BlockGift *>(static_cast<uintptr_t>(a1))->SaveGame::BlockGift::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6E80  (binary VA: 0x6d6e80)
// Original: Persistence::BlockRaw16::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D6E80(int a1, int a2)
{
  reinterpret_cast<Persistence::BlockRaw16 *>(static_cast<uintptr_t>(a1))->Persistence::BlockRaw16::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6EF0  (binary VA: 0x6d6ef0)
// Original: Persistence::BlockRaw4::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D6EF0(int a1, int a2)
{
  reinterpret_cast<Persistence::BlockRaw4 *>(static_cast<uintptr_t>(a1))->Persistence::BlockRaw4::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6F60  (binary VA: 0x6d6f60)
// Original: SaveGame::BlockWorldEvent::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D6F60(int a1, int a2)
{
  reinterpret_cast<SaveGame::BlockWorldEvent *>(static_cast<uintptr_t>(a1))->SaveGame::BlockWorldEvent::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6FC0  (binary VA: 0x6d6fc0)
// Original: SaveGame::BlockClanEvent::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D6FC0(int a1, int a2)
{
  reinterpret_cast<SaveGame::BlockClanEvent *>(static_cast<uintptr_t>(a1))->SaveGame::BlockClanEvent::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D7020  (binary VA: 0x6d7020)
// Original: SaveGame::BlockMission::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D7020(uint32_t *a1, int a2)
{
  auto *self = reinterpret_cast<SaveGame::BlockMission *>(a1);
  self->SaveGame::BlockMission::Read(reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return self->m_score;
}

// ----------------------------------------------------------------------------
// Function: sub_6D7090  (binary VA: 0x6d7090)
// Original: Persistence::BlockIntPair::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D7090(uint32_t *a1, int a2)
{
  auto *self = reinterpret_cast<Persistence::BlockIntPair *>(a1);
  self->Persistence::BlockIntPair::Read(reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return self->m_second;
}

// ----------------------------------------------------------------------------
// Function: sub_6D70F0  (binary VA: 0x6d70f0)
// Original: Persistence::BlockInt::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D70F0(uint32_t *a1, int a2)
{
  auto *self = reinterpret_cast<Persistence::BlockInt *>(a1);
  self->Persistence::BlockInt::Read(reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return self->m_value;
}

// ----------------------------------------------------------------------------
// Function: sub_6D7150  (binary VA: 0x6d7150)
// Original: SaveGame::BlockV3D::Read(DataStream*)
// ----------------------------------------------------------------------------
void sub_6D7150(int a1, int a2)
{
  reinterpret_cast<SaveGame::BlockV3D *>(static_cast<uintptr_t>(a1))->SaveGame::BlockV3D::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
}

// ----------------------------------------------------------------------------
// Function: sub_6D71C0  (binary VA: 0x6d71c0)
// Original: Persistence::BlockFloat::Read(DataStream*)
// ----------------------------------------------------------------------------
void sub_6D71C0(int a1, int a2)
{
  reinterpret_cast<Persistence::BlockFloat *>(static_cast<uintptr_t>(a1))->Persistence::BlockFloat::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
}

// ----------------------------------------------------------------------------
// Function: sub_6D7220  (binary VA: 0x6d7220)
// Original: Persistence::BlockBool::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D7220(int a1, int a2)
{
  auto *self = reinterpret_cast<Persistence::BlockBool *>(static_cast<uintptr_t>(a1));
  self->Persistence::BlockBool::Read(reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return self->m_value ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D7280  (binary VA: 0x6d7280)
// Original: SaveGame::BlockStockItem2::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D7280(int a1, int a2)
{
  auto *self = reinterpret_cast<SaveGame::BlockStockItem2 *>(static_cast<uintptr_t>(a1));
  self->SaveGame::BlockStockItem2::Read(reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return self->m_bool40 ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D7340  (binary VA: 0x6d7340)
// Original: SaveGame::BlockStockItem::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D7340(int a1, int a2)
{
  auto *self = reinterpret_cast<SaveGame::BlockStockItem *>(static_cast<uintptr_t>(a1));
  self->SaveGame::BlockStockItem::Read(reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return self->m_unlocked ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D73C0  (binary VA: 0x6d73c0)
// Original: Persistence::BlockString::Read(DataStream*)
// ----------------------------------------------------------------------------
void sub_6D73C0(int a1, int a2)
{
  reinterpret_cast<Persistence::BlockString *>(static_cast<uintptr_t>(a1))->Persistence::BlockString::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
}

// ----------------------------------------------------------------------------
// Function: sub_6D7490  (binary VA: 0x6d7490)
// Original: Persistence::SeekBlock(int)
// ----------------------------------------------------------------------------
int sub_6D7490(int a1, int a2)
{
  return reinterpret_cast<Persistence *>(static_cast<uintptr_t>(a1))->Persistence::SeekBlock(a2) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D7590  (binary VA: 0x6d7590)
// Original: SaveGame::BlockData::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D7590(uint32_t *a1, int a2)
{
  reinterpret_cast<const SaveGame::BlockData *>(a1)->SaveGame::BlockData::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8570  (binary VA: 0x6d8570)
// Original: SaveGame::BlockClanEvent::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8570(uint32_t *a1, int a2)
{
  reinterpret_cast<const SaveGame::BlockClanEvent *>(a1)->SaveGame::BlockClanEvent::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D85F0  (binary VA: 0x6d85f0)
// Original: SaveGame::BlockWorldEvent::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D85F0(uint32_t *a1, int a2)
{
  reinterpret_cast<const SaveGame::BlockWorldEvent *>(a1)->SaveGame::BlockWorldEvent::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8670  (binary VA: 0x6d8670)
// Original: SaveGame::BlockSocialEvent::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8670(uint32_t *a1, int a2)
{
  reinterpret_cast<const SaveGame::BlockSocialEvent *>(a1)->SaveGame::BlockSocialEvent::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D86F0  (binary VA: 0x6d86f0)
// Original: SaveGame::BlockGiftText::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D86F0(uint32_t *a1, int a2)
{
  reinterpret_cast<const SaveGame::BlockGiftText *>(a1)->SaveGame::BlockGiftText::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8770  (binary VA: 0x6d8770)
// Original: SaveGame::BlockGift::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8770(uint32_t *a1, int a2)
{
  reinterpret_cast<const SaveGame::BlockGift *>(a1)->SaveGame::BlockGift::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D87F0  (binary VA: 0x6d87f0)
// Original: Persistence::BlockRaw16::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D87F0(uint32_t *a1, int a2)
{
  reinterpret_cast<const Persistence::BlockRaw16 *>(a1)->Persistence::BlockRaw16::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8870  (binary VA: 0x6d8870)
// Original: Persistence::BlockRaw4::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8870(uint32_t *a1, int a2)
{
  reinterpret_cast<const Persistence::BlockRaw4 *>(a1)->Persistence::BlockRaw4::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D88F0  (binary VA: 0x6d88f0)
// Original: SaveGame::BlockMission::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D88F0(uint32_t *a1, int a2)
{
  reinterpret_cast<const SaveGame::BlockMission *>(a1)->SaveGame::BlockMission::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8980  (binary VA: 0x6d8980)
// Original: Persistence::BlockIntPair::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8980(uint32_t *a1, int a2)
{
  reinterpret_cast<const Persistence::BlockIntPair *>(a1)->Persistence::BlockIntPair::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8A00  (binary VA: 0x6d8a00)
// Original: Persistence::BlockInt::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8A00(uint32_t *a1, int a2)
{
  reinterpret_cast<const Persistence::BlockInt *>(a1)->Persistence::BlockInt::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8A70  (binary VA: 0x6d8a70)
// Original: Persistence::BlockHashMap::Write(DataStream*) const
// ----------------------------------------------------------------------------
uint32_t * sub_6D8A70(uint32_t *a1, int a2)
{
  reinterpret_cast<const Persistence::BlockHashMap *>(a1)->Persistence::BlockHashMap::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8B20  (binary VA: 0x6d8b20)
// Original: SaveGame::BlockV3D::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8B20(uint32_t *a1, int a2)
{
  reinterpret_cast<const SaveGame::BlockV3D *>(a1)->SaveGame::BlockV3D::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8BB0  (binary VA: 0x6d8bb0)
// Original: Persistence::BlockFloat::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8BB0(uint32_t *a1, int a2)
{
  reinterpret_cast<const Persistence::BlockFloat *>(a1)->Persistence::BlockFloat::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8C20  (binary VA: 0x6d8c20)
// Original: Persistence::BlockBool::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8C20(int a1, int a2)
{
  reinterpret_cast<const Persistence::BlockBool *>(static_cast<uintptr_t>(a1))->Persistence::BlockBool::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8C90  (binary VA: 0x6d8c90)
// Original: Persistence::BlockString::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8C90(uint32_t *a1, int a2)
{
  reinterpret_cast<const Persistence::BlockString *>(a1)->Persistence::BlockString::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8D20  (binary VA: 0x6d8d20)
// Original: SaveGame::BlockStockItem2::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8D20(int a1, int a2)
{
  reinterpret_cast<const SaveGame::BlockStockItem2 *>(static_cast<uintptr_t>(a1))->SaveGame::BlockStockItem2::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8E20  (binary VA: 0x6d8e20)
// Original: SaveGame::BlockStockItem::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8E20(int a1, int a2)
{
  reinterpret_cast<const SaveGame::BlockStockItem *>(static_cast<uintptr_t>(a1))->SaveGame::BlockStockItem::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8EC0  (binary VA: 0x6d8ec0)
// Original: sub_6D8EC0
// ----------------------------------------------------------------------------
int sub_6D8EC0(uint32_t *a1, const char **a2)
{
  unsigned int v2;
  const char *v4;
  const char *i;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  int *v10;
  uint32_t *v11;
  int v12;
  uint32_t *v13;
  void *v14;
  int *v15;
  int v17;
  uint32_t *v18;
  uint32_t *v19;
  g4_cxa_guard_t *v20;

  v2 = 0;
  v4 = *a2;
  for ( i = &v4[strlen(*a2)]; v4 != i; v2 ^= (v2 << 6) + ((unsigned int)(v2) >> 2) - 1640531527 + v6 )
    v6 = *v4++;
  if ( a1[8] == v2 )
    v2 = 0;
  v7 = (uint32_t *)a1[4];
  v8 = a1 + 3;
  v9 = a1 + 3;
  if ( v7 != nullptr )
  {
    do
    {
      while ( v7[4] >= v2 )
      {
        v9 = v7;
        v7 = (uint32_t *)v7[2];
        if ( v7 == nullptr )
          goto LABEL_10;
      }
      v7 = (uint32_t *)v7[3];
    }
    while ( v7 != nullptr );
LABEL_10:
    if ( v8 == v9 )
    {
      v9 = a1 + 3;
    }
    else if ( v2 < v9[4] )
    {
      v9 = a1 + 3;
    }
  }
  if ( byte_20D5C00 == 0 )
  {
    v17 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00);
    v8 = a1 + 3;
    if ( v17 != 0 )
    {
      sub_76C650(&dword_20D5C20);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
      __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
      v8 = a1 + 3;
    }
  }
  v10 = nullptr;
  v18 = v8;
  if ( byte_20D5C24 == 0 )
    v10 = (int *)(&dword_20D5C20);
  glf::Mutex::Lock((glf::Mutex::Self *)(v10 + 3));
  v11 = v18;
  if ( v18 != v9 )
  {
    v12 = v9[5];
    v20 = (g4_cxa_guard_t *)v9[6];
    if ( v12 != 0 )
    {
      G4_VCALL<void>(v12, 4);
      v11 = v18;
    }
    if ( v20 != nullptr )
    {
      v19 = v11;
      G4_VCALL<void>(v20, 4);
      v11 = v19;
    }
    v13 = &a1[2 * (v2 != 0) + 8];
    v13[1] = 0;
    v13[2] = 0;
    v14 = (void *)sub_1904AE0(v9, v11);
    opDelete(v14);
    --a1[7];
  }
  if ( byte_20D5C00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00) != 0 )
  {
    sub_76C650(&dword_20D5C20);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
    __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
  }
  v15 = nullptr;
  if ( byte_20D5C24 == 0 )
    v15 = (int *)(&dword_20D5C20);
  return glf::Mutex::Unlock((glf::Mutex::Self *)(v15 + 3));
}

// ----------------------------------------------------------------------------
// Function: sub_6D9190  (binary VA: 0x6d9190)
// Original: sub_6D9190
// ----------------------------------------------------------------------------
char sub_6D9190(int a1, float *a2, float a3, int *a4, float *a5, int a6, int a7)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6d9190)((uint32_t)a1, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: sub_6DD3A0  (binary VA: 0x6dd3a0)
// Original: sub_6DD3A0
// ----------------------------------------------------------------------------
void *sub_6DD3A0(void *a1_raw, uint32_t *a2, unsigned int *a3)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  uint32_t *v4;
  uint32_t *v5;
  unsigned int v6;
  uint32_t *v7;
  char v8; // bp
  unsigned int v9;
  char v11; // bp
  uint32_t *v12;
  uint32_t *v13;
  int v14;
  uint32_t *v16;
  uint32_t *v17;
  int v18[8];

  v4 = (uint32_t *)a2[2];
  v5 = a2 + 1;
  v17 = v5;
  if ( v4 == nullptr )
  {
    v4 = v5;
    goto LABEL_12;
  }
  v6 = *a3;
  while ( 1 )
  {
    v9 = v4[4];
    if ( v9 <= v6 )
      break;
    v7 = (uint32_t *)v4[2];
    v8 = 1;
    if ( v7 == nullptr )
      goto LABEL_7;
LABEL_4:
    v4 = v7;
  }
  v7 = (uint32_t *)v4[3];
  v8 = 0;
  if ( v7 != nullptr )
    goto LABEL_4;
LABEL_7:
  v16 = v4;
  if ( v8 == 0 )
  {
    if ( v9 >= v6 )
      goto LABEL_9;
LABEL_14:
    v11 = 1;
    if ( v17 != v16 )
      v11 = v16[4] > v6;
    v12 = (uint32_t *)opNew(0x24u);
    v13 = v12;
    if ( v12 != (uint32_t *)-16 )
    {
      v12[4] = *a3;
      v12[5] = a3[1];
      v12[6] = a3[2];
      v12[7] = a3[3];
      v12[8] = a3[4];
    }
    sub_1904970(v11, v12, v16, v17);
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v13);
    *(uint8_t *)(a1 + 4) = 1;
    ++a2[5];
    return a1;
  }
LABEL_12:
  if ( (uint32_t *)a2[3] == v4 )
  {
    sub_6D5AD0(v18, (int)(uintptr_t)(a2), 0, (int)(uintptr_t)(v4), a3);
    v14 = v18[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v14;
  }
  else
  {
    v16 = v4;
    v4 = (uint32_t *)sub_19048F0(v4);
    v6 = *a3;
    if ( v4[4] < *a3 )
      goto LABEL_14;
LABEL_9:
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v4);
    *(uint8_t *)(a1 + 4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6DE2B0  (binary VA: 0x6de2b0)
// Original: Persistence::BlockHashMap::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6DE2B0(uint32_t *a1, int a2)
{
  reinterpret_cast<Persistence::BlockHashMap *>(a1)->Persistence::BlockHashMap::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6DE720  (binary VA: 0x6de720)
// Original: sub_6DE720
// ----------------------------------------------------------------------------
int sub_6DE720(float *a1, char *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_6de720)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6DEE10  (binary VA: 0x6dee10)
// Original: sub_6DEE10
// ----------------------------------------------------------------------------
int sub_6DEE10(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) NavMesh();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_186  (binary VA: 0x6dfa98)
// Original: nullsub_186
// ----------------------------------------------------------------------------
void nullsub_186()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6DFB00  (binary VA: 0x6dfb00)
// Original: sub_6DFB00
// ----------------------------------------------------------------------------
int sub_6DFB00(uint32_t *a1, const char **a2)
{
  const char *v2;
  int result;
  unsigned int v4;
  const char *i;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  int *v10;
  uint32_t *v11;
  int v12;
  uint32_t *v13;
  void *v14;
  int *v15;
  int v16;
  uint32_t *v17;
  uint32_t *v18;
  g4_cxa_guard_t *v19;

  v2 = *a2;
  result = *((uint32_t *)*a2 - 3);
  if ( result != 0 )
  {
    v4 = 0;
    for ( i = &v2[strlen(*a2)]; v2 != i; v4 ^= (v4 << 6) + ((unsigned int)(v4) >> 2) - 1640531527 + v6 )
      v6 = *v2++;
    if ( a1[8] == v4 )
      v4 = 0;
    v7 = (uint32_t *)a1[4];
    v8 = a1 + 3;
    v9 = a1 + 3;
    if ( v7 != nullptr )
    {
      do
      {
        while ( v7[4] >= v4 )
        {
          v9 = v7;
          v7 = (uint32_t *)v7[2];
          if ( v7 == nullptr )
            goto LABEL_11;
        }
        v7 = (uint32_t *)v7[3];
      }
      while ( v7 != nullptr );
LABEL_11:
      if ( v8 == v9 )
      {
        v9 = a1 + 3;
      }
      else if ( v4 < v9[4] )
      {
        v9 = a1 + 3;
      }
    }
    if ( byte_20D5C00 == 0 )
    {
      v16 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00);
      v8 = a1 + 3;
      if ( v16 != 0 )
      {
        sub_76C650(&dword_20D5C20);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
        __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
        v8 = a1 + 3;
      }
    }
    v10 = nullptr;
    v17 = v8;
    if ( byte_20D5C24 == 0 )
      v10 = (int *)(&dword_20D5C20);
    glf::Mutex::Lock((glf::Mutex::Self *)(v10 + 3));
    v11 = v17;
    if ( v17 != v9 )
    {
      v12 = v9[5];
      v19 = (g4_cxa_guard_t *)v9[6];
      if ( v12 != 0 )
      {
        G4_VCALL<void>(v12, 4);
        v11 = v17;
      }
      if ( v19 != nullptr )
      {
        v18 = v11;
        G4_VCALL<void>(v19, 4);
        v11 = v18;
      }
      v13 = &a1[2 * (v4 != 0) + 8];
      v13[1] = 0;
      v13[2] = 0;
      v14 = (void *)sub_1904AE0(v9, v11);
      opDelete(v14);
      --a1[7];
    }
    if ( byte_20D5C00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00) != 0 )
    {
      sub_76C650(&dword_20D5C20);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
      __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
    }
    v15 = nullptr;
    if ( byte_20D5C24 == 0 )
      v15 = (int *)(&dword_20D5C20);
    return glf::Mutex::Unlock((glf::Mutex::Self *)(v15 + 3));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6DFD30  (binary VA: 0x6dfd30)
// Original: sub_6DFD30
// ----------------------------------------------------------------------------
int sub_6DFD30(uint32_t *a1, int a2)
{
  alignas(16) int v3;
  const char *v4[4];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v4), *(char **)(dword_20D9970 + 164 * a2 + 128), (int)(uintptr_t)(&v3));
  if ( *((uint32_t *)v4[0] - 3) != 0 )
    sub_6D8EC0(a1, v4);
  return ((g4_std::string::Destroy(v4)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6DFDB0  (binary VA: 0x6dfdb0)
// Original: sub_6DFDB0
// ----------------------------------------------------------------------------
int sub_6DFDB0(uint32_t *a1, int a2)
{
  alignas(16) int v3;
  const char *v4[4];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v4), *(char **)(dword_20D9390 + 96 * a2 + 24), (int)(uintptr_t)(&v3));
  if ( *((uint32_t *)v4[0] - 3) != 0 )
    sub_6D8EC0(a1, v4);
  return ((g4_std::string::Destroy(v4)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6DFE30  (binary VA: 0x6dfe30)
// Original: sub_6DFE30
// ----------------------------------------------------------------------------
int sub_6DFE30(int a1, float *a2, float *a3)
{
  float v3; // xmm1_4
  bool v4; // di
  int v5;
  float *v6;
  float v7; // xmm4_4
  float v8; // xmm3_4
  float v9; // xmm6_4
  float v11; // xmm2_4
  float v12; // xmm3_4

  v3 = *a3;
  v4 = *a3 != 0.0 || a3[1] != 0.0 || a3[2] != 0.0;
  v5 = *(uint32_t *)(a1 + 48);
  if ( v5 != 0
    && (v6 = *(float **)(v5 + 4), *a2 >= *v6)
    && (v7 = v6[1], (v8 = -a2[1]) >= v7)
    && (v9 = v6[2]) >= *a2
    && (v11 = v6[3]) >= v8
    && (!v4 || v3 >= *v6 && (v12 = -a3[1]) >= v7 && v9 >= v3 && v11 >= v12) )
  {
    return a1 + 44;
  }
  else
  {
    return a1 + 36;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6DFF10  (binary VA: 0x6dff10)
// Original: sub_6DFF10
// ----------------------------------------------------------------------------
int sub_6DFF10(int a1, int a2)
{
  int v2;
  int result;

  v2 = *(uint32_t *)(a1 + 40);
  if ( v2 != 0 )
    G4_VCALL<void>(v2, 8, a2);
  result = *(uint32_t *)(a1 + 48);
  if ( result != 0 )
    return G4_VCALL<int>(result, 8, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6E0070  (binary VA: 0x6e0070)
// Original: sub_6E0070
// ----------------------------------------------------------------------------
unsigned int sub_6E0070(uint32_t *a1, int a2, char a3)
{
  int v3;
  unsigned int result;
  unsigned int v5;
  unsigned int v6;
  int v7;

  a1[28] = a2;
  G4_VCALL<void>(a1, 12);
  v3 = a1[2];
  result = (unsigned int)(a1[3] - v3) >> 2;
  if ( result != 0 )
  {
    v5 = 0;
    v6 = 0;
    do
    {
      v7 = *(uint32_t *)(v3 + 4 * v5);
      v5 = ++v6;
      *(uint8_t *)(v7 + 35) = (a3 << 7) | *(uint8_t *)(v7 + 35) & 0x7F;
      v3 = a1[2];
      result = ((int32_t)(a1[3] - v3)) >> 2;
    }
    while ( v6 < result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6E0A50  (binary VA: 0x6e0a50)
// Original: sub_6E0A50
// ----------------------------------------------------------------------------
int sub_6E0A50(int a1, float *a2, float *a3, float *a4)
{
  int result;
  float v5; // xmm2_4

  result = 1;
  v5 = a2[1];
  if ( (float)((float)(*a4 * v5) - (float)(a4[1] * *a2)) >= 0.0 )
    return ((float)((float)(a3[1] * *a2) - (float)(v5 * *a3)) >= 0.0) - 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6E0AE0  (binary VA: 0x6e0ae0)
// Original: sub_6E0AE0
// ----------------------------------------------------------------------------
unsigned int sub_6E0AE0(int a1, char a2)
{
  int v2;
  unsigned int result;
  unsigned int v4;
  unsigned int v5;
  int v6;

  v2 = *(uint32_t *)(a1 + 8);
  result = (unsigned int)(*(uint32_t *)(a1 + 12) - v2) >> 2;
  if ( result != 0 )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      v6 = *(uint32_t *)(v2 + 4 * v4);
      v4 = ++v5;
      *(uint8_t *)(v6 + 35) = (a2 << 7) | *(uint8_t *)(v6 + 35) & 0x7F;
      v2 = *(uint32_t *)(a1 + 8);
      result = ((int32_t)(*(uint32_t *)(a1 + 12) - v2)) >> 2;
    }
    while ( v5 < result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6E0BB0  (binary VA: 0x6e0bb0)
// Original: sub_6E0BB0
// ----------------------------------------------------------------------------
int sub_6E0BB0(int a1)
{
  return a1 + 52;
}

// ----------------------------------------------------------------------------
// Function: sub_6E23E0  (binary VA: 0x6e23e0)
// Original: sub_6E23E0
// ----------------------------------------------------------------------------
int sub_6E23E0(int a1)
{
  unsigned int v2;

  *(uint8_t *)(a1 + 12) = 17;
  v2 = *(uint32_t *)(a1 + 12) & 0xFFFE00FF;
  *(uint32_t *)a1 = 0;
  BYTE1(v2) |= 0x28u;
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 12) = v2;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint8_t *)(a1 + 15) = 7;
  *(uint8_t *)(a1 + 14) = -48;
  *(uint16_t *)(a1 + 16) = 0;
  *(uint16_t *)(a1 + 18) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E2420  (binary VA: 0x6e2420)
// Original: sub_6E2420
// ----------------------------------------------------------------------------
void sub_6E2420(void **a1)
{
  if ( *a1 != nullptr )
    opDelete(*a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6E2450  (binary VA: 0x6e2450)
// Original: sub_6E2450
// ----------------------------------------------------------------------------
int sub_6E2450(int a1, int **a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6e2450)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6E29F0  (binary VA: 0x6e29f0)
// Original: sub_6E29F0
// ----------------------------------------------------------------------------
int sub_6E29F0(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6e29f0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: nullsub_187  (binary VA: 0x6e2ed8)
// Original: nullsub_187
// ----------------------------------------------------------------------------
void nullsub_187()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6E2F70  (binary VA: 0x6e2f70)
// Original: sub_6E2F70
// ----------------------------------------------------------------------------
int sub_6E2F70(uint32_t *a1, int a2)
{
  dword_20D6094 = (int)(uintptr_t)(a1);
  a1[19] = a2;
  return G4_VCALL<int>(a1, 12);
}

// ----------------------------------------------------------------------------
// Function: sub_6E2FA0  (binary VA: 0x6e2fa0)
// Original: sub_6E2FA0
// ----------------------------------------------------------------------------
int sub_6E2FA0(int a1, float a2, float *a3)
{
  int result;
  unsigned int v4;
  float *v5;
  uint32_t *v6;
  float *v7;
  float *v8;
  float v9; // xmm6_4
  float v10; // xmm3_4
  float v11; // xmm7_4
  float v12; // xmm2_4
  float v13; // xmm4_4
  float v14; // xmm0_4
  float v15; // xmm1_4
  float v16; // xmm3_4
  float v17; // xmm4_4
  float v18; // xmm2_4
  float v19; // xmm5_4
  float v20; // xmm2_4
  float v21; // xmm3_4
  float v22; // xmm4_4
  int v23;
  uint8_t **v24;
  bool v25;
  uint8_t v26;
  int v27;
  int v28;
  float v29; // xmm0_4
  float *v30;
  float *v31;
  float v32; // xmm2_4
  float v33; // xmm1_4
  float v34; // xmm0_4
  float v35; // xmm3_4
  float v36; // xmm0_4
  int v37;
  uint16_t i;
  int v39;
  float v40; // xmm0_4
  float v41; // xmm1_4
  float v42; // xmm0_4
  int v43;
  float v44;
  int v45;
  float v46;
  uint32_t *v47;
  int v48;
  int v49;
  float v50;
  float v51;
  float v52;
  unsigned int v53;
  float v54;
  float v55;
  float v56;
  float v57;
  float v58[3];
  struct alignas(4) {
    float v59;
    float v60;
    float v61;
  } s_v59;
  struct alignas(4) {
    float v62;
    float v63;
    float v64;
  } s_v62;
  float v65[3];
  float v66[3];
  float v67[3];
  float v68[6];

  result = *(uint32_t *)(a1 + 8);
  if ( (unsigned int)(*(uint32_t *)(a1 + 12) - result) >> 2 != 0 )
  {
    v4 = 0;
    v53 = 0;
    do
    {
      v48 = 4 * v4;
      v46 = *(float *)((*(int (**)(uint32_t))(**(uint32_t **)(result + 4 * v4) + 8))(*(uint32_t *)(result + 4 * v4))
                     + 4);
      v5 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 8) + 4 * v4) + 8))(*(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v4));
      if ( (float)((float)((float)(v46 - a3[1]) * (float)(v46 - a3[1]))
                 + (float)((float)(*v5 - *a3) * (float)(*v5 - *a3))) <= 1600000000.0 )
      {
        v6 = (uint32_t *)(*(uint32_t *)(a1 + 8) + v48);
        v7 = *(float **)(*v6 + 28);
        v8 = *(float **)(*v6 + 32);
        v9 = v8[1];
        v10 = v7[1];
        v11 = *v8;
        v12 = a2 + v7[2];
        v13 = *v7;
        s_v62.v64 = a2 + v8[2];
        v14 = (float)(0.5 * (float)(v9 - v10)) + v10;
        s_v59.v59 = v13;
        s_v59.v60 = v10;
        v15 = (float)(0.5 * (float)(v11 - v13)) + v13;
        v16 = -(float)(v9 - v10);
        v17 = -(float)(v11 - v13);
        s_v59.v61 = v12;
        s_v62.v62 = v11;
        s_v62.v63 = v9;
        v57 = (float)(0.5 * (float)(s_v62.v64 - v12)) + v12;
        v18 = (float)(v16 * v16) + (float)(v17 * v17);
        if ( v18 != 0.0 )
        {
          v19 = 1.0 / fsqrt(v18);
          v20 = (float)((float)((float)(v18 * v19) * v19) + -3.0) * (float)(v19 * -0.5);
          v17 = v17 * v20;
          v16 = v16 * v20;
        }
        v21 = v16 * 200.0;
        v22 = v17 * 200.0;
        v50 = v14 - v21;
        v51 = v15 - v22;
        v52 = (float)((float)(v15 - v22) - (float)(0.5 * v21)) + (float)(v22 * 0.8660254f);
        v54 = (float)((float)(v22 * 0.5) + (float)(v21 * 0.8660254f)) + (float)(v14 - v21);
        if ( G4_VCALL<uint8_t>(*v6, 36, 1) != 0 )
          v23 = -2147483448;
        else
          v23 = (*(uint8_t (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)(a1 + 8) + 4 * v4) + 36))(
                  *(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v4),
                  2) == 0
              ? -2130746198
              : -2147439873;
        sub_62AB50((int *)&s_v59.v59, (int *)&s_v62.v62, v23);
        v24 = *(uint8_t ***)(*(uint32_t *)(a1 + 8) + 4 * v4);
        v25 = (*((uint8_t (**)(uint32_t, int))*v24 + 9))(*(uint32_t *)(*(uint32_t *)(a1 + 8) + v48), 32) == 0;
        v26 = *v24[10];
        if ( v25 )
          v49 = v26 & 0xF;
        else
          v49 = v26 >> 4;
        v27 = *(uint32_t *)(a1 + 8);
        v28 = *(uint32_t *)(v27 + v48);
        v29 = 1.0 / *(float *)(v28 + 44);
        v30 = *(float **)(v28 + 28);
        v31 = *(float **)(v28 + 32);
        v32 = *v31;
        v33 = v31[1];
        v55 = (float)(v33 - v30[1]) * v29;
        v56 = -(float)(v29 * (float)(*v31 - *v30));
        v34 = (float)(v56 * v56) + (float)(v55 * v55);
        if ( v34 != 0.0 )
        {
          v35 = 1.0 / fsqrt(v34);
          v36 = (float)((float)((float)(v34 * v35) * v35) + -3.0) * (float)(v35 * -0.5);
          v55 = v55 * v36;
          v56 = v36 * v56;
        }
        if ( v49 != 0 )
        {
          v37 = 0;
          for ( i = (*(uint16_t *)(*(uint32_t *)(v28 + 40) + 2) >> 2) & 0xFFF;
                ;
                i = (*(uint16_t *)(*(uint32_t *)(v28 + 40) + 2) >> 2) & 0xFFF )
          {
            v40 = *(float *)(v28 + 52) - (float)(v37 * i);
            v65[2] = s_v59.v61;
            v66[2] = s_v62.v64;
            v41 = v55 * v40;
            v42 = v40 * v56;
            v66[0] = s_v62.v62 + v41;
            v66[1] = s_v62.v63 + v42;
            v65[0] = s_v59.v59 + v41;
            v65[1] = s_v59.v60 + v42;
            v67[0] = v51 + v41;
            v68[0] = v41 + v52;
            v67[1] = v50 + v42;
            v67[2] = v57;
            v68[1] = v42 + v54;
            v68[2] = v57;
            v47 = *(uint32_t **)(v27 + v48);
            v25 = G4_VCALL<uint8_t>(v47, 36, 32) == 0;
            v43 = v47[10];
            v39 = v25
                ? ((int)*(uint16_t *)(v43 + 4) >> ((v37) & 31)) & 1
                : ((int)*(uint16_t *)(v43 + 6) >> ((v37) & 31)) & 1;
            ++v37;
            sub_62AB50((int *)v65, (int *)v66, (uint8_t)v39 == 0 ? 1347440780 : 1347456080);
            sub_62AB50((int *)v67, (int *)v68, -2130735928);
            if ( v37 == v49 )
              break;
            v27 = *(uint32_t *)(a1 + 8);
            v28 = *(uint32_t *)(v27 + v48);
          }
          v28 = *(uint32_t *)(*(uint32_t *)(a1 + 8) + v48);
          v31 = *(float **)(v28 + 32);
          v32 = *v31;
          v33 = v31[1];
        }
        v44 = v31[2];
        if ( G4_VCALL<uint8_t>(v28, 36, 1) != 0 )
          v45 = -2147483448;
        else
          v45 = (*(uint8_t (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)(a1 + 8) + v48) + 36))(
                  *(uint32_t *)(*(uint32_t *)(a1 + 8) + v48),
                  2) == 0
              ? -2139619073
              : -2147439873;
        v58[0] = v32;
        v58[1] = v33;
        v58[2] = v44;
        sub_62DC90(v58, a2, 10.0, v45);
      }
      result = *(uint32_t *)(a1 + 8);
      v4 = ++v53;
    }
    while ( v53 < ((int32_t)(*(uint32_t *)(a1 + 12) - result)) >> 2 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6E37C0  (binary VA: 0x6e37c0)
// Original: sub_6E37C0
// ----------------------------------------------------------------------------
int sub_6E37C0(uint8_t **a1)
{
  bool v1;
  uint8_t v2;

  v1 = (*((uint8_t (**)(uint8_t **, int))*a1 + 9))(a1, 32) == 0;
  v2 = *a1[10];
  if ( v1 )
    return v2 & 0xF;
  else
    return v2 >> 4;
}

// ----------------------------------------------------------------------------
// Function: sub_6E3800  (binary VA: 0x6e3800)
// Original: sub_6E3800
// ----------------------------------------------------------------------------
long double sub_6E3800(int a1, int a2)
{
  return (float)((float)((float)((int32_t)((**(uint32_t **)(a1 + 40) >> 8) & 0x1FF)) * 0.2777778f)
               * (float)((float)((float)(7 * a2) * 0.01f) + 1.0));
}

// ----------------------------------------------------------------------------
// Function: sub_6E3860  (binary VA: 0x6e3860)
// Original: sub_6E3860
// ----------------------------------------------------------------------------
int sub_6E3860(uint32_t *a1, char a2)
{
  bool v2;
  int v3;

  v2 = G4_VCALL<uint8_t>(a1, 36, 32) == 0;
  v3 = a1[10];
  if ( v2 )
    return ((int)*(uint16_t *)(v3 + 4) >> ((a2) & 31)) & 1;
  else
    return ((int)*(uint16_t *)(v3 + 6) >> ((a2) & 31)) & 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E38B0  (binary VA: 0x6e38b0)
// Original: sub_6E38B0
// ----------------------------------------------------------------------------
float * sub_6E38B0(float *a1, int a2)
{
  float *v3;
  float *v4;
  float v5; // xmm2_4
  float v6; // xmm1_4
  float v7; // xmm0_4

  v3 = *(float **)(a2 + 28);
  v4 = *(float **)(a2 + 32);
  v5 = *v4;
  *a1 = *v4;
  v6 = v4[1];
  a1[1] = v6;
  v7 = v4[2];
  a1[2] = v7;
  *a1 = v5 - *v3;
  a1[1] = v6 - v3[1];
  a1[2] = v7 - v3[2];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E3900  (binary VA: 0x6e3900)
// Original: sub_6E3900
// ----------------------------------------------------------------------------
int sub_6E3900(int a1, int a2)
{
  float *v3;
  int v4;
  float v5; // xmm1_4
  float v6; // xmm0_4
  float v7; // xmm0_4

  v3 = *(float **)(a2 + 28);
  v4 = *(uint32_t *)(a2 + 32);
  v5 = *(float *)v4;
  *(uint32_t *)a1 = *(uint32_t *)v4;
  v6 = *(float *)(v4 + 4);
  *(float *)(a1 + 4) = v6;
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(v4 + 8);
  *(float *)a1 = v5 - *v3;
  v7 = v6 - v3[1];
  *(uint32_t *)(a1 + 8) = 0;
  *(float *)(a1 + 4) = v7;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E3950  (binary VA: 0x6e3950)
// Original: sub_6E3950
// ----------------------------------------------------------------------------
float * sub_6E3950(float *a1, int a2)
{
  float v3; // xmm1_4
  float *v4;
  float *v5;
  float v6; // xmm3_4
  float v7; // xmm0_4

  v3 = 1.0 / *(float *)(a2 + 44);
  v4 = *(float **)(a2 + 28);
  v5 = *(float **)(a2 + 32);
  v6 = (float)(*v5 - *v4) * v3;
  v7 = (float)(v5[2] - v4[2]) * v3;
  a1[1] = (float)(v5[1] - v4[1]) * v3;
  *a1 = v6;
  a1[2] = v7;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E39D0  (binary VA: 0x6e39d0)
// Original: sub_6E39D0
// ----------------------------------------------------------------------------
int sub_6E39D0(int a1, int a2)
{
  float v3; // xmm2_4
  float *v4;
  float *v5;
  float v6; // xmm1_4
  float v7; // xmm0_4

  v3 = 1.0 / *(float *)(a2 + 48);
  v4 = *(float **)(a2 + 28);
  v5 = *(float **)(a2 + 32);
  v6 = *v5 - *v4;
  v7 = v5[1] - v4[1];
  *(uint32_t *)(a1 + 8) = 0;
  *(float *)a1 = v6 * v3;
  *(float *)(a1 + 4) = v7 * v3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E3A30  (binary VA: 0x6e3a30)
// Original: sub_6E3A30
// ----------------------------------------------------------------------------
float * sub_6E3A30(float *a1, int a2, int a3, float *a4)
{
  float v4; // xmm0_4
  float *v5;
  float v6; // xmm5_4
  float *v7;
  float *v8;
  float v9; // xmm2_4
  float v10; // xmm3_4
  float *v11;
  float v12; // xmm2_4
  float v13; // xmm3_4
  float v14; // xmm1_4
  float v15; // xmm0_4
  float v16; // xmm5_4
  float v17; // xmm6_4
  float v18; // xmm4_4
  float v20; // xmm0_4
  float *v21;
  float v22; // xmm2_4
  float *v23;
  float v24; // xmm1_4
  float v25; // xmm0_4
  float v26; // xmm2_4
  float v27; // xmm3_4
  float v28; // xmm2_4
  float x;
  float v30;

  *a1 = 0.0;
  a1[1] = 0.0;
  a1[2] = 0.0;
  if ( a3 != 0 )
  {
    v4 = 1.0 / *(float *)(a3 + 44);
    v5 = *(float **)(a3 + 32);
    v6 = 1.0 / *(float *)(a2 + 44);
    v7 = *(float **)(a3 + 28);
    v8 = *(float **)(a2 + 28);
    v9 = *v5;
    v10 = v5[1];
    v11 = *(float **)(a2 + 32);
    v12 = (float)(v9 - *v7) * v4;
    v13 = (float)(v10 - v7[1]) * v4;
    v14 = (float)((float)(v11[1] - v8[1]) * v6) + v13;
    v15 = -(float)((float)((float)(*v11 - *v8) * v6) + v12);
    *a1 = v14;
    a1[1] = v15;
    v16 = (float)(v15 * v15) + (float)(v14 * v14);
    if ( v16 != 0.0 )
    {
      v17 = 1.0 / fsqrt(v16);
      v18 = (float)((float)((float)(v17 * v16) * v17) + -3.0) * (float)(v17 * -0.5);
      v14 = v14 * v18;
      v15 = v15 * v18;
      *a1 = v14;
      a1[1] = v15;
    }
    x = acosf((float)(v15 * v13) + (float)(v14 * v12));
    *a4 = x;
    if ( x > 1.5707964f )
      v30 = cosf(x - 1.5707964f);
    else
      v30 = sinf(x);
    *a1 = *a1 * (float)(1.0 / v30);
    v20 = (float)(1.0 / v30) * a1[2];
    a1[1] = a1[1] * (float)(1.0 / v30);
    a1[2] = v20;
    return a1;
  }
  else
  {
    v21 = *(float **)(a2 + 28);
    v22 = 1.0 / *(float *)(a2 + 44);
    v23 = *(float **)(a2 + 32);
    v24 = (float)(v23[1] - v21[1]) * v22;
    v25 = -(float)((float)(*v23 - *v21) * v22);
    *a1 = v24;
    a1[1] = v25;
    v26 = (float)(v25 * v25) + (float)(v24 * v24);
    if ( v26 != 0.0 )
    {
      v27 = 1.0 / fsqrt(v26);
      v28 = (float)((float)((float)(v26 * v27) * v27) + -3.0) * (float)(v27 * -0.5);
      *a1 = v24 * v28;
      a1[1] = v25 * v28;
    }
    *a4 = 1.5707964f;
    return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6E3C90  (binary VA: 0x6e3c90)
// Original: sub_6E3C90
// ----------------------------------------------------------------------------
uint32_t * sub_6E3C90(uint32_t *a1, int a2)
{
  uint32_t *v3;
  uint32_t *v4;

  v3 = *(uint32_t **)(a2 + 32);
  v4 = *(uint32_t **)(a2 + 28);
  *a1 = *v4;
  a1[1] = v4[1];
  a1[2] = v4[2];
  a1[3] = *v3;
  a1[4] = v3[1];
  a1[5] = v3[2];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E3CD0  (binary VA: 0x6e3cd0)
// Original: sub_6E3CD0
// ----------------------------------------------------------------------------
long double sub_6E3CD0(int a1, int a2)
{
  return (float)(*(float *)(a1 + 52) - (float)(a2 * ((*(uint16_t *)(*(uint32_t *)(a1 + 40) + 2) >> 2) & 0xFFF)));
}

// ----------------------------------------------------------------------------
// Function: sub_6E3E10  (binary VA: 0x6e3e10)
// Original: sub_6E3E10
// ----------------------------------------------------------------------------
long double sub_6E3E10(uint32_t *a1, int a2)
{
  return *(float *)(a1[4] + 8 * G4_VCALL<int>(a1, 48, a2) + 4);
}

// ----------------------------------------------------------------------------
// Function: sub_6E3E40  (binary VA: 0x6e3e40)
// Original: sub_6E3E40
// ----------------------------------------------------------------------------
long double sub_6E3E40(int a1, int a2)
{
  return *(float *)(*(uint32_t *)(a1 + 16) + 8 * a2 + 4);
}

// ----------------------------------------------------------------------------
// Function: sub_6E3E50  (binary VA: 0x6e3e50)
// Original: sub_6E3E50
// ----------------------------------------------------------------------------
int sub_6E3E50(int a1, int a2, int a3, int a4, int a5)
{
  float v5; // xmm0_4
  float *v6;
  float v7; // xmm4_4
  float *v8;
  float v9; // xmm3_4
  float v10; // xmm1_4
  float *v11;
  float v12; // xmm3_4
  float v13; // xmm1_4
  float *v14;
  int v15;
  float v17;
  float v18;
  float v19;
  float v20;
  float v21;

  v5 = 1.0 / *(float *)(a2 + 48);
  v6 = *(float **)(a2 + 28);
  v7 = 1.0 / *(float *)(a3 + 48);
  v8 = *(float **)(a2 + 32);
  v9 = *v8;
  v10 = v8[1];
  v11 = *(float **)(a3 + 32);
  v12 = v9 - *v6;
  v13 = v10 - v6[1];
  v14 = *(float **)(a3 + 28);
  v19 = (float)(*v11 - *v14) * v7;
  v18 = (float)(v11[1] - v14[1]) * v7;
  v15 = G4_VCALL<int>(a2, 48, a3);
  v20 = *(float *)(a3 + 52) - (float)(a5 * ((*(uint16_t *)(*(uint32_t *)(a3 + 40) + 2) >> 2) & 0xFFF));
  v21 = *(float *)(a2 + 52) - (float)(a4 * ((*(uint16_t *)(*(uint32_t *)(a2 + 40) + 2) >> 2) & 0xFFF));
  v17 = sinf(3.1415927f - *(float *)(*(uint32_t *)(a2 + 16) + 8 * v15 + 4));
  *(uint32_t *)(a1 + 8) = 0;
  *(float *)a1 = (float)((float)(v19 * v21) - (float)((float)(v12 * v5) * v20)) * (float)(1.0 / v17);
  *(float *)(a1 + 4) = (float)((float)(v18 * v21) - (float)((float)(v13 * v5) * v20)) * (float)(1.0 / v17);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E3FF0  (binary VA: 0x6e3ff0)
// Original: sub_6E3FF0
// ----------------------------------------------------------------------------
int sub_6E3FF0(uint8_t **a1)
{
  bool v1;
  uint8_t v2;
  int v3;
  int v4;
  uint8_t *v5;

  v1 = (*((uint8_t (**)(uint8_t **, int))*a1 + 9))(a1, 32) == 0;
  v2 = *a1[10];
  if ( v1 )
    v3 = v2 & 0xF;
  else
    v3 = v2 >> 4;
  v4 = 0;
  if ( v3 == 0 )
    return v4;
  do
  {
    v1 = (*((uint8_t (**)(uint8_t **, int))*a1 + 9))(a1, 32) == 0;
    v5 = a1[10];
    if ( v1 )
    {
      if ( (((int)*((uint16_t *)v5 + 2) >> ((v4) & 31)) & 1) != 0 )
        return v4;
    }
    else if ( (((int)*((uint16_t *)v5 + 3) >> ((v4) & 31)) & 1) != 0 )
    {
      return v4;
    }
    ++v4;
  }
  while ( v4 != v3 );
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E4090  (binary VA: 0x6e4090)
// Original: sub_6E4090
// ----------------------------------------------------------------------------
int sub_6E4090(uint8_t **a1)
{
  bool v1;
  uint8_t v2;
  int v3;
  uint8_t *v4;

  v1 = (*((uint8_t (**)(uint8_t **, int))*a1 + 9))(a1, 32) == 0;
  v2 = *a1[10];
  if ( v1 )
    v3 = v2 & 0xF;
  else
    v3 = v2 >> 4;
  while ( --v3 != -1 )
  {
    v1 = (*((uint8_t (**)(uint8_t **, int))*a1 + 9))(a1, 32) == 0;
    v4 = a1[10];
    if ( v1 )
    {
      if ( (((int)*((uint16_t *)v4 + 2) >> ((v3) & 31)) & 1) != 0 )
        return v3;
    }
    else if ( (((int)*((uint16_t *)v4 + 3) >> ((v3) & 31)) & 1) != 0 )
    {
      return v3;
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E4130  (binary VA: 0x6e4130)
// Original: sub_6E4130
// ----------------------------------------------------------------------------
int sub_6E4130(float *a1, float *a2, char a3)
{
  bool v3;
  uint8_t *v4;
  uint8_t v5;
  int v6;
  int v7;
  float v8; // xmm0_4
  float v9; // xmm2_4
  int v10;
  float *v11;
  float v12; // xmm0_4
  int v13;
  int v14;
  unsigned int v15;
  float *v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  float v22; // xmm0_4
  float v24; // xmm3_4
  float v25; // xmm4_4
  float v26; // xmm5_4
  float v27; // xmm6_4
  float v28; // xmm1_4
  float v29; // xmm2_4
  float v30; // xmm5_4
  __m128 v31;
  __m128 v32;
  __m128 v33;
  __m128 v34;
  int v35;
  int v36;
  int v37;
  int v38;
  float v39;
  unsigned int v40;
  float *src;
  float v42;
  size_t v43;
  int v44;
  float v45;
  char *dest;
  float v47;
  float v48;
  float v49;
  struct alignas(4) {
    float v50;
    float v51;
    float v52;
    float v53;
  } s_v50;

  v3 = G4_VCALL<uint8_t>(a1, 36, 32) == 0;
  v4 = *((uint8_t **)a1 + 10);
  v5 = *v4;
  if ( v3 )
    v6 = v5 & 0xF;
  else
    v6 = v5 >> 4;
  v7 = v6 - 1;
  v8 = a1[13];
  v9 = v8 - (float)((v6 - 1) * ((*((uint16_t *)v4 + 1) >> 2) & 0xFFF));
  if ( v8 == v9 )
  {
    v45 = 0.0;
  }
  else
  {
    v38 = v6;
    v39 = a1[13];
    {
      float *p0 = (float *)G4_VCALL<int>(a1, 8);
      float *pa = *(float **)((char *)a1 + 28);
      float *pb = *(float **)((char *)a1 + 32);
      float cross = (a2[0] - p0[0]) * (pb[1] - pa[1]) - (a2[1] - p0[1]) * (pb[0] - pa[0]);
      v42 = (cross > 0.0f) ? 1.0f : -1.0f;
    }
    (*(void (**)(float *, float *))(*(uint32_t *)a1 + 28))(&s_v50.v50, a1);
    v6 = v38;
    v48 = a2[1];
    v24 = s_v50.v53;
    v25 = s_v50.v52;
    v26 = s_v50.v53 - s_v50.v51;
    v27 = s_v50.v52 - s_v50.v50;
    v47 = *a2;
    v28 = v9;
    v29 = fsqrt((float)(v26 * v26) + (float)(v27 * v27));
    if ( v29 != 0.0 )
    {
      v49 = v26 / v29;
      v30 = (float)((float)(v48 - s_v50.v51) * (float)(v26 / v29)) + (float)((float)(v47 - s_v50.v50) * (float)(v27 / v29));
      if ( v30 < 0.0 )
      {
        v24 = s_v50.v51;
        v25 = s_v50.v50;
      }
      else if ( v30 <= v29 )
      {
        v25 = (float)(v30 * (float)(v27 / v29)) + s_v50.v50;
        v24 = (float)(v49 * v30) + s_v50.v51;
      }
    }
g4_m128_raw(v31) = LODWORD(v8);
g4_m128_lane<float>(v32, 0) = (float)v7;
g4_m128_raw(v33) = 0;
g4_m128_lane<float>(v31, 0) = (float)((float)(v39
                                    - (float)(fsqrt(
                                                (float)((float)(v24 - v48) * (float)(v24 - v48))
                                              + (float)((float)(v25 - v47) * (float)(v25 - v47)))
                                            * v42))
                            / (float)(v39 - v28))
                    * (float)v7;
g4_m128_lane<float>(v33, 0) = fmaxf(0.0,g4_m128_lane<float>(v31, 0));
    v34 = _mm_cmpgt_ss(v31, v32);
    LODWORD(v45) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v34, v33), 0) | COERCE_UNSIGNED_INT((float)v7) &g4_m128_lane<int32_t>(v34, 0);
  }
  v10 = 0;
  if ( v6 != 0 )
  {
    src = nullptr;
    v11 = nullptr;
    v43 = 0;
    while ( 1 )
    {
      while ( a3 == 0 )
      {
        v12 = (float)v10;
        if ( (float *)v43 != v11 )
          goto LABEL_8;
LABEL_17:
        v15 = (int)(v43 - (uint32_t)(uintptr_t)(src)) >> 2;
        v44 = 4;
        if ( v15 != 0 )
        {
          if ( v15 > 2 * v15 || 2 * v15 > 0x3FFFFFFF )
            v44 = -4;
          else
            v44 = 8 * v15;
        }
        v36 = v6;
        v40 = v15;
        dest = (char *)opNew(v44);
        v6 = v36;
        v16 = (float *)&dest[4 * v40];
        if ( v16 != nullptr )
          *v16 = v12;
        if ( v40 != 0 )
        {
          memmove(dest, src, 4 * v40);
          v6 = v36;
        }
        v11 = v16 + 1;
        if ( src != nullptr )
        {
          v37 = v6;
          opDelete(src);
          v6 = v37;
        }
        ++v10;
        v43 = (size_t)&dest[v44];
        src = (float *)dest;
        if ( v10 == v6 )
        {
LABEL_27:
          v10 = 0;
          if ( src != v11 )
          {
            v17 = 0;
            v18 = v11 - src;
            v19 = 1;
            if ( v18 > 0 )
            {
              v20 = 0;
              if ( v45 > *src )
              {
                while ( 1 )
                {
                  v19 = v20 + 1;
                  if ( v20 + 1 == v18 || v45 <= src[v19] )
                    break;
                  ++v20;
                }
                v17 = v20;
              }
            }
            v21 = v18 - 1;
            if ( v21 <= v17 )
            {
              v10 = (int)src[v21];
            }
            else
            {
              v22 = src[v17];
              v10 = (int)src[v19];
              if ( (float)(src[v19] - v45) > (float)(v45 - v22) )
                v10 = (int)v22;
            }
          }
          if ( src != nullptr )
            opDelete(src);
          return v10;
        }
      }
      v35 = v6;
      v3 = G4_VCALL<uint8_t>(a1, 36, 32) == 0;
      v6 = v35;
      v13 = *((uint32_t *)a1 + 10);
      if ( v3 )
        v14 = ((int)*(uint16_t *)(v13 + 4) >> ((v10) & 31)) & 1;
      else
        v14 = ((int)*(uint16_t *)(v13 + 6) >> ((v10) & 31)) & 1;
      if ( (uint8_t)v14 != 0 )
      {
        v12 = (float)v10;
        if ( (float *)v43 == v11 )
          goto LABEL_17;
LABEL_8:
        if ( v11 != nullptr )
          *v11 = v12;
        ++v11;
      }
      if ( ++v10 == v6 )
        goto LABEL_27;
    }
  }
  return v10;
}

// ----------------------------------------------------------------------------
// Function: sub_6E45E0  (binary VA: 0x6e45e0)
// Original: Persistence::Persistence()
// ----------------------------------------------------------------------------
uint32_t * sub_6E45E0(uint32_t *a1)
{
  new (a1) Persistence();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E4600  (binary VA: 0x6e4600)
// Original: Persistence::BlockString::BlockString()
// ----------------------------------------------------------------------------
uint32_t * sub_6E4600(uint32_t *a1)
{
  new (a1) Persistence::BlockString();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E4630  (binary VA: 0x6e4630)
// Original: Persistence::SetDataStream(DataStream*)
// ----------------------------------------------------------------------------
int sub_6E4630(int a1, int a2)
{
  reinterpret_cast<Persistence *>(static_cast<uintptr_t>(a1))->Persistence::SetDataStream(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E4640  (binary VA: 0x6e4640)
// Original: Persistence::WriteBlock(const Persistence::Block&)
// ----------------------------------------------------------------------------
bool sub_6E4640(int a1, int a2)
{
  return reinterpret_cast<Persistence *>(static_cast<uintptr_t>(a1))->Persistence::WriteBlock(
      *reinterpret_cast<const Persistence::Block *>(static_cast<uintptr_t>(a2)));
}

// ----------------------------------------------------------------------------
// Function: sub_6E46B0  (binary VA: 0x6e46b0)
// Original: Persistence::PeekBlock(Persistence::Block&)
// ----------------------------------------------------------------------------
bool sub_6E46B0(int a1, int a2)
{
  return reinterpret_cast<Persistence *>(static_cast<uintptr_t>(a1))->Persistence::PeekBlock(
      *reinterpret_cast<Persistence::Block *>(static_cast<uintptr_t>(a2)));
}

// ----------------------------------------------------------------------------
// Function: sub_6E4750  (binary VA: 0x6e4750)
// Original: Persistence::ReadBlock(Persistence::Block&)
// ----------------------------------------------------------------------------
bool sub_6E4750(int a1, int a2)
{
  return reinterpret_cast<Persistence *>(static_cast<uintptr_t>(a1))->Persistence::ReadBlock(
      *reinterpret_cast<Persistence::Block *>(static_cast<uintptr_t>(a2)));
}

// ----------------------------------------------------------------------------
// Function: sub_6E47C0  (binary VA: 0x6e47c0)
// Original: sub_6E47C0
// ----------------------------------------------------------------------------
int sub_6E47C0(int a1, int a2)
{
  int *v3;
  unsigned int v4;
  char *v5;
  __m128i *v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  char *v10;
  __m128i *v11;
  unsigned int v12;
  unsigned int v13;
  uint8_t *v14;
  __m128i *v15;
  unsigned int v16;
  unsigned int i;
  unsigned int v18;
  uint8_t *v19;
  int *v21;
  int v22;
  int v30;
  alignas(16) uint32_t v31[24];
  struct alignas(16) {
    uint32_t v32[3];
    char f1[64];
    char f2[64];
    uint32_t v37[4];
    char v38;
    uint8_t f3[64];
    uint8_t pad[3];
  } s_v32;

  sub_C21360(v31, a2, 0);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v31);
  if ( *(int *)(a2 + 16) <= 0 )
    goto LABEL_37;
  if ( byte_20D2C40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
  {
    sub_7A0040(&dword_20D2C60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
    __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D2C64 == 0 )
    v3 = (int *)(&dword_20D2C60);
  sub_788360(v3);
  s_v32.v37[0] = -1;
  s_v32.v32[0] = (uint32_t)(uintptr_t)(&off_2058A48);
  s_v32.v37[1] = -1;
  s_v32.v37[2] = 0;
  s_v32.v37[3] = 0;
  s_v32.v38 = 0;
  std::memset(s_v32.f1, 0, 64);
  std::memset(s_v32.f2, 0, 64);
  std::memset(s_v32.f3, 0, 64);
  v31[4] = (uint32_t)(uintptr_t)(&off_2058A68);
  v31[7] = -1;
  for ( i = 0; i < 4; ++i )
  {
    v18 = i;
    *(__m128i *)&v31[4 * v18 + 8] = g4_m128_from<__m128i>(0LL);
  }
  while ( 1 )
  {
    v19 = *(uint8_t **)(a1 + 4);
    if ( v19 == nullptr )
      break;
    if ( v19[4] == 0 )
      break;
    v30 = (*(int (**)(uint32_t))(*(uint32_t *)v19 + 24))(*(uint32_t *)(a1 + 4));
    (*(void (**)(uint32_t *, uint32_t))(s_v32.v32[0] + 8))(s_v32.v32, *(uint32_t *)(a1 + 4));
    v22 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 24))(*(uint32_t *)(a1 + 4));
    (*(void (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 4) + 20))(*(uint32_t *)(a1 + 4), v30 - v22, 1);
    if ( (*(int (**)(uint32_t *))(s_v32.v32[0] + 16))(s_v32.v32) != v22 - v30 )
      break;
    if ( sub_6E4750(a1, (int)(uintptr_t)(s_v32.v32)) && s_v32.v32[1] == 1398163284 )
    {
      if ( byte_20D2C40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
      {
        sub_7A0040(&dword_20D2C60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
        __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
      }
      v21 = nullptr;
      if ( byte_20D2C64 == 0 )
        v21 = (int *)(&dword_20D2C60);
      sub_789210((int)(uintptr_t)(v21), s_v32.f1);
    }
  }
LABEL_37:
  *(uint32_t *)(a1 + 4) = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E4C80  (binary VA: 0x6e4c80)
// Original: sub_6E4C80
// ----------------------------------------------------------------------------
int sub_6E4C80(int a1, int a2)
{
  uint8_t *v3;
  int v6;
  int v7;
  alignas(4) uint8_t v8[16];
  uint32_t v9[11];

  sub_C21360(v8, a2, 0);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v8);
  if ( *(int *)(a2 + 16) > 0 )
  {
    v9[0] = (uint32_t)(uintptr_t)(&off_20588E0);
    v3 = v8;
    while ( v3[4] != 0 )
    {
      v7 = G4_VCALL<int>(v3, 24);
      (*(void (**)(uint32_t *, uint32_t))(v9[0] + 8))(v9, *(uint32_t *)(a1 + 4));
      v6 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 24))(*(uint32_t *)(a1 + 4));
      (*(void (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 4) + 20))(*(uint32_t *)(a1 + 4), v7 - v6, 1);
      if ( (*(int (**)(uint32_t *))(v9[0] + 16))(v9) != v6 - v7 )
        break;
      sub_6E4750(a1, (int)(uintptr_t)(v9));
      v3 = *(uint8_t **)(a1 + 4);
      if ( v3 == nullptr )
        break;
    }
  }
  *(uint32_t *)(a1 + 4) = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E4D70  (binary VA: 0x6e4d70)
// Original: sub_6E4D70
// ----------------------------------------------------------------------------
int sub_6E4D70(int a1, int a2)
{
  uint8_t *v3;
  int v5;
  int v6;
  int *v7;
  int v8;
  int v10;
  int v11;
  int v12;
  alignas(4) uint8_t v13[16];
  struct alignas(4) {
    uint32_t v14[4];
    int v15;
  } s_v14;

  sub_C21360(v13, a2, 0);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v13);
  if ( *(int *)(a2 + 16) > 0 )
  {
    s_v14.v14[0] = (uint32_t)(uintptr_t)(&off_20588E0);
    v3 = v13;
    do
    {
      if ( v3[4] == 0 )
        break;
      v12 = G4_VCALL<int>(v3, 24);
      (*(void (**)(uint32_t *, uint32_t))(s_v14.v14[0] + 8))(s_v14.v14, *(uint32_t *)(a1 + 4));
      v10 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 24))(*(uint32_t *)(a1 + 4));
      (*(void (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 4) + 20))(*(uint32_t *)(a1 + 4), v12 - v10, 1);
      if ( (*(int (**)(uint32_t *))(s_v14.v14[0] + 16))(s_v14.v14) != v10 - v12 )
        break;
      if ( sub_6E4750(a1, (int)(uintptr_t)(s_v14.v14)) && s_v14.v14[1] == 1179800653 )
      {
        v5 = s_v14.v15;
        v6 = s_v14.v14[3];
        if ( byte_20D2C40 == 0 )
        {
          v11 = s_v14.v15;
          v8 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40);
          v5 = v11;
          if ( v8 != 0 )
          {
            sub_7A0040(&dword_20D2C60);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
            __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
            v5 = v11;
          }
        }
        v7 = nullptr;
        if ( byte_20D2C64 == 0 )
          v7 = (int *)(&dword_20D2C60);
        sub_7A8FD0(v7, v6, v5);
      }
      v3 = *(uint8_t **)(a1 + 4);
    }
    while ( v3 != nullptr );
  }
  *(uint32_t *)(a1 + 4) = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E4F10  (binary VA: 0x6e4f10)
// Original: sub_6E4F10
// ----------------------------------------------------------------------------
int sub_6E4F10(int a1, int a2)
{
  uint8_t *v3;
  unsigned int i;
  unsigned int v5;
  int *v7;
  int v9;
  int v10;
  alignas(4) uint8_t v11[16];
  struct alignas(4) {
    uint32_t v12[3];
    uint32_t v13[20];
  } s_v12;

  v3 = v11;
  sub_C21360(v11, a2, 0);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v11);
  if ( *(int *)(a2 + 16) > 0 )
  {
    s_v12.v12[0] = (uint32_t)(uintptr_t)(&off_2058A68);
    s_v12.v13[0] = -1;
    for ( i = 0; i < 4; ++i )
    {
      v5 = i;
      *(__m128i *)&s_v12.v13[4 * v5 + 1] = g4_m128_from<__m128i>(0LL);
    }
    do
    {
      if ( v3[4] == 0 )
        break;
      v10 = G4_VCALL<int>(v3, 24);
      (*(void (**)(uint32_t *, uint32_t))(s_v12.v12[0] + 8))(s_v12.v12, *(uint32_t *)(a1 + 4));
      v9 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 24))(*(uint32_t *)(a1 + 4));
      (*(void (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 4) + 20))(*(uint32_t *)(a1 + 4), v10 - v9, 1);
      if ( (*(int (**)(uint32_t *))(s_v12.v12[0] + 16))(s_v12.v12) != v9 - v10 )
        break;
      if ( sub_6E4750(a1, (int)(uintptr_t)(s_v12.v12)) && s_v12.v12[1] == 1397183576 )
      {
        if ( byte_20D2C40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
        {
          sub_7A0040(&dword_20D2C60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
          __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
        }
        v7 = nullptr;
        if ( byte_20D2C64 == 0 )
          v7 = (int *)(&dword_20D2C60);
        sub_7894D0(v7, s_v12.v13);
      }
      v3 = *(uint8_t **)(a1 + 4);
    }
    while ( v3 != nullptr );
  }
  *(uint32_t *)(a1 + 4) = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E5110  (binary VA: 0x6e5110)
// Original: sub_6E5110
// ----------------------------------------------------------------------------
int sub_6E5110(int a1, int a2)
{
  uint8_t *v4;
  int v5;
  int v7;
  int *v8;
  int v9;
  int *v10;
  int v11;
  int v12;
  uint8_t v13;
  int v14;
  uint8_t v15;
  char v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  struct alignas(4) {
    int (**v22)(int);
    int v23;
    uint8_t _tail[8];
  } s_v22;
  alignas(4) uint8_t v24[16];
  struct alignas(4) {
    uint32_t v25[3];
    int v26;
    int v27;
    int v28;
  } s_v25;

  sub_C21360(v24, a2, 0);
  v4 = v24;
  v5 = 0;
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v24);
  if ( *(int *)(a2 + 16) <= 0 )
    return v5;
  v5 = 1;
  s_v22.v22 = (int (**)(int))(uintptr_t)(&off_2058860);
  if ( v24[4] == 0 )
    goto LABEL_3;
  while ( 1 )
  {
    v20 = G4_VCALL<int>(v4, 24);
    ((void (*)(int (***)(int), uint32_t))s_v22.v22[2])(&s_v22.v22, *(uint32_t *)(a1 + 4));
    v14 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 24))(*(uint32_t *)(a1 + 4));
    (*(void (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 4) + 20))(*(uint32_t *)(a1 + 4), v20 - v14, 1);
    if ( s_v22.v22[4]((int)(uintptr_t)(&s_v22.v22)) != v14 - v20 )
      break;
    if ( s_v22.v23 != 1296649812 )
    {
      if ( s_v22.v23 != 1381323587 )
      {
        LOBYTE(v5) = s_v22.v23 == 1162757208;
        goto LABEL_3;
      }
      s_v25.v25[0] = (uint32_t)(uintptr_t)(&off_2058A88);
      v7 = sub_6E4750(a1, (int)(uintptr_t)(s_v25.v25));
      v5 = v7;
      if ( (uint8_t)v7 != 0 && byte_20DDDF7 != 0 )
      {
        v19 = s_v25.v28;
        v18 = s_v25.v27;
        v17 = s_v25.v26;
        if ( byte_20D3C30 == 0 )
        {
          v16 = v7;
          v12 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30);
          LOBYTE(v5) = v16;
          if ( v12 != 0 )
          {
            sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
            __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
            LOBYTE(v5) = v16;
          }
        }
        v8 = nullptr;
        v13 = v5;
        if ( byte_20D3C44 == 0 )
          v8 = (int *)(&dword_20D3C40);
        sub_641B10((int)(uintptr_t)(v8), v17, v18, v19);
        v5 = v13;
      }
LABEL_11:
      s_v25.v25[0] = (uint32_t)(uintptr_t)(&off_2058860);
      if ( (uint8_t)v5 == 0 )
        goto LABEL_3;
      goto LABEL_12;
    }
    s_v25.v25[0] = (uint32_t)(uintptr_t)(&off_20588E0);
    v9 = sub_6E4750(a1, (int)(uintptr_t)(s_v25.v25));
    v5 = v9;
    if ( (uint8_t)v9 == 0 || byte_20DDDF7 == 0 || s_v25.v26 != 0 )
      goto LABEL_11;
    v21 = s_v25.v27;
    if ( byte_20D3C30 == 0 )
    {
      v15 = v9;
      v11 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30);
      v5 = v15;
      if ( v11 != 0 )
      {
        sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
        __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
        v5 = v15;
      }
    }
    v10 = nullptr;
    if ( byte_20D3C44 == 0 )
      v10 = (int *)(&dword_20D3C40);
    *(uint32_t *)v10[11] = v21;
    s_v25.v25[0] = (uint32_t)(uintptr_t)(&off_2058860);
    if ( (uint8_t)v5 == 0 )
      goto LABEL_3;
LABEL_12:
    v4 = *(uint8_t **)(a1 + 4);
    if ( v4 == nullptr || v4[4] == 0 )
      goto LABEL_3;
  }
  v5 = 1;
LABEL_3:
  *(uint32_t *)(a1 + 4) = 0;
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_6E5460  (binary VA: 0x6e5460)
// Original: Persistence::Reset()
// ----------------------------------------------------------------------------
int sub_6E5460(int a1)
{
  return reinterpret_cast<Persistence *>(static_cast<uintptr_t>(a1))->Persistence::Reset() ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E54B0  (binary VA: 0x6e54b0)
// Original: Preferences::Preferences()
// ----------------------------------------------------------------------------
int sub_6E54B0(uint32_t *a1)
{
  new (a1) Preferences();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E54F0  (binary VA: 0x6e54f0)
// Original: Preferences::GetDefaultFilename()
// ----------------------------------------------------------------------------
const char * sub_6E54F0()
{
  return Preferences::GetDefaultFilename();
}

// ----------------------------------------------------------------------------
// Function: sub_6E5510  (binary VA: 0x6e5510)
// Original: Preferences::Exist(const char*)
// ----------------------------------------------------------------------------
int sub_6E5510(int a1, char *a2)
{
  return reinterpret_cast<Preferences *>(static_cast<uintptr_t>(a1))->Preferences::Exist(a2) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E5570  (binary VA: 0x6e5570)
// Original: Preferences::DeleteFile(const char*)
// ----------------------------------------------------------------------------
uint8_t * sub_6E5570(int a1, char *haystack)
{
  reinterpret_cast<Preferences *>(static_cast<uintptr_t>(a1))->Preferences::DeleteFile(haystack);
  return byte_20C1B44;
}

// ----------------------------------------------------------------------------
// Function: sub_6E55B0  (binary VA: 0x6e55b0)
// Original: sub_6E55B0
// ----------------------------------------------------------------------------
void sub_6E55B0()
{
  ++dword_20BAED0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E55D0  (binary VA: 0x6e55d0)
// Original: SaveGame::SaveGame()
// ----------------------------------------------------------------------------
int sub_6E55D0(void *a1)
{
  new (a1) SaveGame();
  return 1239136768;
}

// ----------------------------------------------------------------------------
// Function: sub_6E5690  (binary VA: 0x6e5690)
// Original: sub_6E5690
// ----------------------------------------------------------------------------
void sub_6E5690(int a1)
{
  int *v1;

  if ( a1 == 2 && *(uint8_t *)(dword_20DDDC0 + 952) == 0 )
  {
    if ( byte_20D2CF0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2CF0) != 0 )
    {
      sub_6E55D0(&dword_20D2D00);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2CF0);
      __cxa_atexit((void (*)(void *))((int (** (*)(const void *))(int))sub_6D4BF0), &dword_20D2D00, &unk_20D1280);
    }
    v1 = nullptr;
    if ( byte_20D2D0C == 0 )
      v1 = (int *)(&dword_20D2D00);
    *((uint8_t *)v1 + 16) = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6E5770  (binary VA: 0x6e5770)
// Original: SaveGame::RequestSave(uint8_t)
// ----------------------------------------------------------------------------
int sub_6E5770(int a1, char a2)
{
  return reinterpret_cast<SaveGame *>(static_cast<uintptr_t>(a1))->SaveGame::RequestSave(static_cast<uint8_t>(a2)) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E5790  (binary VA: 0x6e5790)
// Original: sub_6E5790
// ----------------------------------------------------------------------------
bool sub_6E5790(int a1)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6e5790)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6E5800  (binary VA: 0x6e5800)
// Original: sub_6E5800
// ----------------------------------------------------------------------------
int sub_6E5800(int a1)
{
  int *v1;
  int i;
  int *v3;
  int v4;
  int v6;
  int v7;
  uint32_t v8[11];

  v8[0] = (uint32_t)(uintptr_t)(&off_20590E8);
  v8[1] = 1129665106;
  if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
  {
    sub_5B54D0(&dword_20D34C0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
    __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D34C4 == 0 )
    v1 = (int *)(&dword_20D34C0);
  v7 = sub_5B82A0((int)(uintptr_t)(v1));
  if ( v7 > 0 )
  {
    for ( i = 0; i != v7; ++i )
    {
      v8[4] = i;
      if ( byte_20D34B0 == 0
        && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
      {
        sub_5B54D0(&dword_20D34C0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
        __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
      }
      v3 = nullptr;
      v6 = i;
      if ( byte_20D34C4 == 0 )
        v3 = (int *)(&dword_20D34C0);
      v8[3] = sub_5B8020((int)(uintptr_t)(v3), v6);
      sub_6E4640(a1, (int)(uintptr_t)(v8));
    }
  }
  v4 = sub_C0BDD0();
  return sub_C08660(v4);
}

// ----------------------------------------------------------------------------
// Function: sub_6E5990  (binary VA: 0x6e5990)
// Original: sub_6E5990
// ----------------------------------------------------------------------------
int sub_6E5990(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6e5990)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6E5B30  (binary VA: 0x6e5b30)
// Original: sub_6E5B30
// ----------------------------------------------------------------------------
char sub_6E5B30(int a1)
{
  int v1;
  int *v2;
  int v3;
  bool v4;
  bool v5;
  char result;
  int v7;
  int *v8;
  int v9;
  int v10;
  int v11;
  int v12;
  uint32_t v13[8];
  uint32_t v14[11];

  v13[0] = (uint32_t)(uintptr_t)(&off_20588E0);
  v13[1] = 1347571536;
  v11 = dword_20D9720;
  if ( (int32_t)dword_20D9720 > 0 )
  {
    v1 = 0;
    do
    {
      v5 = byte_20D6120 == 0;
      v13[3] = v1;
      if ( v5 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6120) != 0 )
      {
        sub_7BE4E0(&dword_20D6140);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6120);
        __cxa_atexit((void (*)(void *))sub_780640, &dword_20D6140, &unk_20D1280);
      }
      v2 = nullptr;
      if ( byte_20D6144 == 0 )
        v2 = (int *)(&dword_20D6140);
      v3 = sub_786240(v2, v1);
      v4 = false;
      if ( v3 != 0 )
        v4 = (uint8_t)sub_786C60(v3) != 0;
      v13[4] = v4;
      ++v1;
      sub_6E4640(a1, (int)(uintptr_t)(v13));
    }
    while ( v11 != v1 );
  }
  v14[0] = (uint32_t)(uintptr_t)(&off_20588E0);
  v14[1] = 1146241876;
  result = dword_20D9760;
  v12 = dword_20D9760;
  if ( (int32_t)dword_20D9760 > 0 )
  {
    v7 = 0;
    do
    {
      v5 = byte_20D6120 == 0;
      v14[3] = v7;
      if ( v5 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6120) != 0 )
      {
        sub_7BE4E0(&dword_20D6140);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6120);
        __cxa_atexit((void (*)(void *))sub_780640, &dword_20D6140, &unk_20D1280);
      }
      v8 = nullptr;
      if ( byte_20D6144 == 0 )
        v8 = (int *)(&dword_20D6140);
      v9 = sub_786100(v8, v7);
      v10 = 0;
      if ( v9 != 0 )
        v10 = sub_786580(v9);
      v14[4] = v10;
      ++v7;
      result = sub_6E4640(a1, (int)(uintptr_t)(v14));
    }
    while ( v12 != v7 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6E5D40  (binary VA: 0x6e5d40)
// Original: sub_6E5D40
// ----------------------------------------------------------------------------
char sub_6E5D40(int a1)
{
  uint32_t *v1;
  int v2;
  size_t v3;
  const char *v4;
  const char *v5;
  unsigned int i;
  int v7;
  void *v8;
  int v9;
  int v11;
  unsigned int v12;
  uint32_t v13[11];

  v13[0] = (uint32_t)(uintptr_t)(&off_2059108);
  v13[1] = 1346454089;
  if ( byte_20D4D00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
  {
    sub_8155A0(&unk_20D4D20);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
    __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D4D24 == 0 )
    v1 = (uint32_t *)(&unk_20D4D20);
  v2 = v1[9];
  v11 = v2;
  if ( v2 > 0 )
  {
    v12 = 0;
    do
    {
      v3 = 0;
      v4 = (const char *)&unk_1B15112;
      if ( v12 < dword_20D9F60 )
      {
        v4 = (const char *)sub_70AD70(v12);
        v3 = strlen(v4);
      }
      v5 = &v4[v3];
      for ( i = 0; v4 != v5; i ^= (i << 6) + ((unsigned int)(i) >> 2) - 1640531527 + v7 )
        v7 = *v4++;
      v13[4] = i;
      v13[3] = 0;
      if ( byte_20D4D00 == 0
        && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
      {
        sub_8155A0(&unk_20D4D20);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
        __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
      }
      v8 = nullptr;
      if ( byte_20D4D24 == 0 )
        v8 = &unk_20D4D20;
      v9 = sub_8054B0(v8, v12);
      if ( v9 != 0 )
        v13[3] = *(uint32_t *)(v9 + 4);
      v2 = sub_6E4640(a1, (int)(uintptr_t)(v13));
      ++v12;
    }
    while ( v12 != v11 );
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_6E5F20  (binary VA: 0x6e5f20)
// Original: sub_6E5F20
// ----------------------------------------------------------------------------
bool sub_6E5F20(int a1)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6e5f20)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6E5F70  (binary VA: 0x6e5f70)
// Original: sub_6E5F70
// ----------------------------------------------------------------------------
int sub_6E5F70(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6e5f70)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6E6000  (binary VA: 0x6e6000)
// Original: sub_6E6000
// ----------------------------------------------------------------------------
int * sub_6E6000(int a1)
{
  char v1;
  char v2;
  int *v3;
  bool v4;
  int *v5;
  int *v6;
  int *v7;
  int *result;
  int *i;
  struct alignas(4) {
    uint32_t v10[3];
    uint8_t v11[76];
  } s_v10;
  struct alignas(4) {
    uint32_t v12[3];
    uint8_t v13[168];
  } s_v12;

  s_v10.v10[0] = (uint32_t)(uintptr_t)(&off_2058AA8);
  sub_55A860((int)(uintptr_t)(s_v10.v11));
  s_v12.v12[0] = (uint32_t)(uintptr_t)(&off_2058AC8);
  sub_55A680((int)(uintptr_t)(s_v12.v13));
  v1 = byte_20D33C0;
  s_v10.v10[1] = 1396917590;
  s_v12.v12[1] = 1129530710;
  if ( byte_20D33C0 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
    {
      sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
      __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
    }
    v1 = byte_20D33C0;
  }
  v2 = byte_20D33E4;
  v3 = nullptr;
  if ( byte_20D33E4 == 0 )
    v3 = (int *)(&dword_20D33E0);
  if ( v1 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
    {
      sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
      __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
    }
    v2 = byte_20D33E4;
  }
  v4 = v2 == 0;
  v5 = (int *)v3[41];
  v6 = (int *)(&dword_20D33E0);
  if ( !v4 )
    v6 = nullptr;
  for ( i = v6; v3 + 39 != v5; v5 = (int *)sub_19048E0(v5) )
  {
    std::memcpy(s_v10.v11, v5 + 5, sizeof(s_v10.v11));
    sub_6E4640(a1, (int)(uintptr_t)(s_v10.v10));
  }
  v7 = (int *)i[47];
  result = i + 45;
  if ( v7 != i + 45 )
  {
    do
    {
      std::memcpy(s_v12.v13, v7 + 5, 140);
      sub_6E4640(a1, (int)(uintptr_t)(s_v12.v12));
      result = (int *)sub_19048E0(v7);
      v7 = result;
    }
    while ( i + 45 != result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6E61F0  (binary VA: 0x6e61f0)
// Original: sub_6E61F0
// ----------------------------------------------------------------------------
uint32_t * sub_6E61F0(int a1)
{
  int *v1;
  char *v2;
  int v3;
  char *v4;
  char *obj;
  struct alignas(4) {
    uint32_t v7[3];
    uint32_t v8[91];
  } s_v7;

  s_v7.v7[0] = (uint32_t)(uintptr_t)(&off_2058AE8);
  sub_55A120((int)(uintptr_t)(s_v7.v8));
  s_v7.v7[1] = 1096238422;
  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D33E4 == 0 )
    v1 = (int *)(&dword_20D33E0);
  v2 = (char *)v1[6];
  v3 = v1[7];
  if ( v2 != (char *)v3 )
  {
    v4 = (char *)v3;
    do
    {
      obj = v2;
      v2 += 336;
      sub_59F340((int)(uintptr_t)(s_v7.v8), (int)(uintptr_t)(obj));
      sub_6E4640(a1, (int)(uintptr_t)(s_v7.v7));
    }
    while ( v4 != v2 );
  }
  s_v7.v7[0] = (uint32_t)(uintptr_t)(&off_2058AE8);
  return sub_54EF20(s_v7.v8);
}

// ----------------------------------------------------------------------------
// Function: sub_6E6300  (binary VA: 0x6e6300)
// Original: sub_6E6300
// ----------------------------------------------------------------------------
int sub_6E6300(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6e6300)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6E6480  (binary VA: 0x6e6480)
// Original: sub_6E6480
// ----------------------------------------------------------------------------
int sub_6E6480(int a1, int a2)
{
  int v2;
  bool v3;
  int i;
  int *v5;
  uint32_t *v6;
  int *v7;
  alignas(4) uint8_t v9[16];
  uint32_t v10[8];
  uint32_t v11[11];

  sub_C21360(v9, a2, 0);
  v2 = a1;
  v3 = byte_20DDDF7 == 0;
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v9);
  if ( !v3 )
  {
    v11[0] = (uint32_t)(uintptr_t)(&off_2058A88);
    v11[1] = 1381323587;
    for ( i = 0; ; ++i )
    {
      if ( byte_20D3C30 == 0
        && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
      {
        sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
        __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
      }
      if ( i >= sub_6328E0() )
        break;
      v3 = byte_20D3C30 == 0;
      v11[3] = i;
      if ( v3 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
      {
        sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
        __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
      }
      v5 = nullptr;
      if ( byte_20D3C44 == 0 )
        v5 = (int *)(&dword_20D3C40);
      v6 = (uint32_t *)sub_632900((int)(uintptr_t)(v5), i);
      if ( v6 != nullptr )
      {
        v11[4] = *v6;
        v11[5] = v6[1];
        sub_6E4640(a1, (int)(uintptr_t)(v11));
      }
    }
    v10[1] = 1296649812;
    v10[0] = (uint32_t)(uintptr_t)(&off_20588E0);
    v10[3] = 0;
    if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
    {
      sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
      __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
    }
    v7 = nullptr;
    if ( byte_20D3C44 == 0 )
      v7 = (int *)(&dword_20D3C40);
    v10[4] = *(uint32_t *)v7[11];
    sub_6E4640(a1, (int)(uintptr_t)(v10));
    v2 = a1;
    v10[0] = (uint32_t)(uintptr_t)(&off_2058860);
  }
  v11[0] = (uint32_t)(uintptr_t)(&off_2058880);
  v11[1] = 1162757208;
  v11[3] = -1;
  sub_6E4640(v2, (int)(uintptr_t)(v11));
  *(uint32_t *)(a1 + 4) = 0;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E6720  (binary VA: 0x6e6720)
// Original: sub_6E6720
// ----------------------------------------------------------------------------
bool sub_6E6720(int a1)
{
  bool result;
  uint32_t v2[5];

  v2[0] = (uint32_t)(uintptr_t)(&off_2058880);
  v2[1] = 1162757208;
  v2[3] = -1;
  result = sub_6E4640(a1, (int)(uintptr_t)(v2));
  *(uint32_t *)(a1 + 4) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6E6780  (binary VA: 0x6e6780)
// Original: sub_6E6780
// ----------------------------------------------------------------------------
int sub_6E6780(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int (**a8)(int), int a9, int a10, int a11, int a12, int a13, int a14, int a15, int (**a16)(int), int a17, int a18, int a19, int a20, int a21)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6e6780)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6E6AB0  (binary VA: 0x6e6ab0)
// Original: sub_6E6AB0
// ----------------------------------------------------------------------------
char * sub_6E6AB0()
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)()>(&g4r_6e6ab0)();
}

// ----------------------------------------------------------------------------
// Function: sub_6E72A0  (binary VA: 0x6e72a0)
// Original: sub_6E72A0
// ----------------------------------------------------------------------------
int sub_6E72A0(int a1)
{
  if ( byte_20D2800 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2800) != 0 )
  {
    sub_AABC00(&dword_20D2820);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2800);
    __cxa_atexit((void (*)(void *))sub_542BE0, &dword_20D2820, &unk_20D1280);
  }
  sub_AAC3D0(a1);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E7360  (binary VA: 0x6e7360)
// Original: sub_6E7360
// ----------------------------------------------------------------------------
int sub_6E7360(int a1, char *haystack)
{
  union { alignas(8) int v3; uint8_t _g4_pad_v3[5]; };

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v3) + 1, haystack, (int)(uintptr_t)(&v3));
  FileStream::Delete(((const char *)(uintptr_t)(haystack)), static_cast<int>(128));
  return ((g4_std::string::Destroy((char *)&v3 + 1)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6E74A0  (binary VA: 0x6e74a0)
// Original: sub_6E74A0
// ----------------------------------------------------------------------------
int sub_6E74A0()
{
  uint32_t *v1;

  v1 = &dword_213B814;
  return ((g4_std::string::Destroy(&v1)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6E74F0  (binary VA: 0x6e74f0)
// Original: sub_6E74F0
// ----------------------------------------------------------------------------
int sub_6E74F0(int a1)
{
  int *v1;
  int result;
  char *v3;
  int v4;
  char v5;
  char v6;
  char *v7;
  char v8[4];
  char v9[4];
  char v10[4];
  int v11;
  char v12;
  char v13;
  char v14;

  if ( byte_20D2800 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2800) != 0 )
  {
    sub_AABC00(&dword_20D2820);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2800);
    __cxa_atexit((void (*)(void *))sub_542BE0, &dword_20D2820, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D2824 == 0 )
    v1 = (int *)(&dword_20D2820);
  result = v1[124];
  if ( result == 0 )
  {
    if ( byte_20D13A8 == 0 )
    {
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
      {
        sub_52A480((int)(uintptr_t)(&unk_20D13C0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
        __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
      }
      if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
      {
        sub_52A480((int)(uintptr_t)(&unk_20D13C0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
        __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
      }
    }
    v3 = nullptr;
    if ( byte_20D13C4 == 0 )
      v3 = (char *)&unk_20D13C0;
    v7 = v3;
    g4_std::string::construct_copy(v8, v3 + 180);
    g4_std::string::construct_copy(v9, v7 + 184);
    g4_std::string::construct_copy(v10, v7 + 188);
    v4 = *((uint32_t *)v7 + 48);
    v12 = v7[196];
    v11 = v4;
    v5 = v7[197];
    v6 = v7[198];
    *(uint32_t *)(a1 + 32) = v4;
    v14 = v6;
    v13 = v5;
    g4_std::string::assign_str(a1 + 20, v8);
    g4_std::string::assign_str(a1 + 24, v9);
    g4_std::string::Destroy(v10);
    g4_std::string::Destroy(v9);
    return ((g4_std::string::Destroy(v8)), (int)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6E7730  (binary VA: 0x6e7730)
// Original: sub_6E7730
// ----------------------------------------------------------------------------
int sub_6E7730(int a1, char *a2, Json::Value::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_6e7730)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6EB5F0  (binary VA: 0x6eb5f0)
// Original: sub_6EB5F0
// ----------------------------------------------------------------------------
int sub_6EB5F0(long double a1, int a2, Json::Value::Self *a3, int a4)
{
  Json::Value::Self *v5;
  Json::Value::Self *v6;
  Json::Value::Self *v7;
  Json::Value::Self *v8;
  Json::Value::Self *v9;
  Json::Value::Self *v10;
  Json::Value::Self *v11;
  Json::Value::Self *v12;
  Json::Value::Self *v13;
  Json::Value::Self *v14;
  Json::Value::Self *v15;
  Json::Value::Self *v16;
  Json::Value::Self *v17;
  Json::Value::Self *v18;
  Json::Value::Self *v19;
  Json::Value::Self *v20;
  Json::Value::Self *v21;
  Json::Value::Self *v22;
  Json::Value::Self *v23;
  Json::Value::Self *v24;
  Json::Value::Self *v25;
  Json::Value::Self *v26;
  Json::Value::Self *v27;
  Json::Value::Self *v28;
  Json::Value::Self *v29;
  Json::Value::Self *v30;
  Json::Value::Self *v31;
  Json::Value::Self *v32;
  Json::Value::Self *v33;
  Json::Value::Self *v34;
  Json::Value::Self *v35;
  Json::Value::Self *v36;
  Json::Value::Self *v37;
  Json::Value::Self *v38;
  Json::Value::Self *v39;
  Json::Value::Self *v40;
  Json::Value::Self *v41;
  Json::Value::Self *v42;
  Json::Value::Self *v43;
  Json::Value::Self *v44;
  Json::Value::Self *v45;
  Json::Value::Self *v46;
  Json::Value::Self *v47;
  Json::Value::Self *v48;
  Json::Value::Self *v49;
  Json::Value::Self *v50;
  Json::Value::Self *v51;
  Json::Value::Self *v52;
  Json::Value::Self *v53;
  Json::Value::Self *v54;
  Json::Value::Self *v55;
  Json::Value::Self *v56;
  Json::Value::Self *v57;
  Json::Value::Self *v58;
  Json::Value::Self *v59;
  Json::Value::Self *v60;
  Json::Value::Self *v61;
  Json::Value::Self *v62;
  Json::Value::Self *v63;
  Json::Value::Self *v64;
  Json::Value::Self *v65;
  Json::Value::Self *v66;
  Json::Value::Self *v67;
  Json::Value::Self *v68;
  Json::Value::Self *v69;
  alignas(4) uint8_t v70[4];
  alignas(8) uint8_t v71[4];
  alignas(4) uint8_t v72[4];
  alignas(16) uint8_t v73[4];
  alignas(4) uint8_t v74[4];
  alignas(8) uint8_t v75[4];
  alignas(4) uint8_t v76[32];

  if ( Json::Value::size(a3) != 0 )
  {
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAFF4[0]) != 0 )
    {
      v68 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFF4[0]);
      if ( Json::Value::type(v68) == 5 )
      {
        v69 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFF4[0]);
        *(uint8_t *)(a4 + 133) = Json::Value::asBool(v69);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAFFC[0]) != 0 )
    {
      v66 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFFC[0]);
      if ( Json::Value::type(v66) == 5 )
      {
        v67 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFFC[0]);
        *(uint8_t *)(a4 + 134) = Json::Value::asBool(v67);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BB004[0]) != 0 )
    {
      v64 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BB004[0]);
      if ( Json::Value::type(v64) == 5 )
      {
        v65 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BB004[0]);
        *(uint8_t *)(a4 + 135) = Json::Value::asBool(v65);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BB00C[0]) != 0 )
    {
      v62 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BB00C[0]);
      if ( Json::Value::type(v62) == 5 )
      {
        v63 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BB00C[0]);
        *(uint8_t *)(a4 + 136) = Json::Value::asBool(v63);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAEE4[0]) != 0 )
    {
      v60 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAEE4[0]);
      if ( Json::Value::type(v60) == 1 )
      {
        v61 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAEE4[0]);
        *(uint32_t *)(a4 + 12) = Json::Value::asInt(v61);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAEEC[0]) != 0 )
    {
      v59 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAEEC[0]);
      if ( Json::Value::type(v59) == 4 )
      {

        Json::Value::asString((Json::Value::Self *)v70, (int)(uintptr_t)(Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAEEC[0])));
        g4_std::string::assign_str(a4 + 4, v70);
        g4_std::string::Destroy(v70);
        if ( g4_std::string::compare(a4 + 4, "gs4_default") == 0 )
          g4_std_compat::string_assign(a4 + 4, &unk_1B15112, 0);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAEFC[0]) != 0 )
    {
      v57 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAEFC[0]);
      if ( Json::Value::type(v57) == 1 )
      {
        v58 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAEFC[0]);
        *(uint32_t *)(a4 + 16) = Json::Value::asInt(v58);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAFDC[0]) != 0 )
    {
      v55 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFDC[0]);
      if ( Json::Value::type(v55) == 1 )
      {
        v56 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFDC[0]);
        *(uint32_t *)(a4 + 124) = Json::Value::asInt(v56);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAFEC[0]) != 0 )
    {
      v53 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFEC[0]);
      if ( Json::Value::type(v53) == 5 )
      {
        v54 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFEC[0]);
        *(uint8_t *)(a4 + 132) = Json::Value::asBool(v54);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF04[0]) != 0 )
    {
      v51 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF04[0]);
      if ( Json::Value::type(v51) == 1 )
      {
        v52 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF04[0]);
        *(uint32_t *)(a4 + 20) = Json::Value::asInt(v52);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF0C[0]) != 0 )
    {
      v49 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF0C[0]);
      if ( Json::Value::type(v49) == 1 )
      {
        v50 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF0C[0]);
        *(uint32_t *)(a4 + 24) = Json::Value::asInt(v50);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF14[0]) != 0 )
    {
      v47 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF14[0]);
      if ( Json::Value::type(v47) == 1 )
      {
        v48 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF14[0]);
        *(uint32_t *)(a4 + 28) = Json::Value::asInt(v48);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF1C[0]) != 0 )
    {
      v45 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF1C[0]);
      if ( Json::Value::type(v45) == 1 )
      {
        v46 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF1C[0]);
        *(uint32_t *)(a4 + 32) = Json::Value::asInt(v46);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF24[0]) != 0 )
    {
      v43 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF24[0]);
      if ( Json::Value::type(v43) == 1 )
      {
        v44 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF24[0]);
        *(uint32_t *)(a4 + 36) = Json::Value::asInt(v44);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF34[0]) != 0 )
    {
      v41 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF34[0]);
      if ( Json::Value::type(v41) == 5 )
      {
        v42 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF34[0]);
        *(uint8_t *)(a4 + 60) = Json::Value::asBool(v42);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF3C[0]) != 0 )
    {
      v39 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF3C[0]);
      if ( Json::Value::type(v39) == 1 )
      {
        v40 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF3C[0]);
        *(uint32_t *)(a4 + 40) = Json::Value::asInt(v40);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF44[0]) != 0 )
    {
      v37 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF44[0]);
      if ( Json::Value::type(v37) == 3 )
      {
        v38 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF44[0]);
        *(double *)(a4 + 44) = Json::Value::asDouble(v38);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF2C[0]) != 0 )
    {
      v36 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF2C[0]);
      if ( Json::Value::type(v36) == 4 )
      {

        Json::Value::asString((Json::Value::Self *)v71, (int)(uintptr_t)(Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF2C[0])));
        g4_std::string::assign_str(a4 + 52, v71);
        g4_std::string::Destroy(v71);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF54[0]) != 0 )
    {
      v35 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF54[0]);
      if ( Json::Value::type(v35) == 4 )
      {

        Json::Value::asString((Json::Value::Self *)v72, (int)(uintptr_t)(Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF54[0])));
        g4_std::string::assign_str(a4 + 96, v72);
        g4_std::string::Destroy(v72);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF5C[0]) != 0 )
    {
      v34 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF5C[0]);
      if ( Json::Value::type(v34) == 4 )
      {

        Json::Value::asString((Json::Value::Self *)v73, (int)(uintptr_t)(Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF5C[0])));
        g4_std::string::assign_str(a4 + 100, v73);
        g4_std::string::Destroy(v73);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF64[0]) != 0 )
    {
      v32 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF64[0]);
      if ( Json::Value::type(v32) == 1 )
      {
        v33 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF64[0]);
        *(uint32_t *)(a4 + 64) = Json::Value::asInt(v33);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF6C[0]) != 0 )
    {
      v30 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF6C[0]);
      if ( Json::Value::type(v30) == 1 )
      {
        v31 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF6C[0]);
        *(uint32_t *)(a4 + 68) = Json::Value::asInt(v31);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF84[0]) != 0 )
    {
      v28 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF84[0]);
      if ( Json::Value::type(v28) == 5 )
      {
        v29 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF84[0]);
        *(uint8_t *)(a4 + 72) = Json::Value::asBool(v29);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF8C[0]) != 0 )
    {
      v26 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF8C[0]);
      if ( Json::Value::type(v26) == 2 )
      {
        v27 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF8C[0]);
        *(uint32_t *)(a4 + 76) = Json::Value::asUInt(v27);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF94[0]) != 0 )
    {
      v24 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF94[0]);
      if ( Json::Value::type(v24) == 2 )
      {
        v25 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF94[0]);
        *(uint32_t *)(a4 + 80) = Json::Value::asUInt(v25);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF9C[0]) != 0 )
    {
      v22 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF9C[0]);
      if ( Json::Value::type(v22) == 2 )
      {
        v23 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF9C[0]);
        *(uint8_t *)(a4 + 84) = Json::Value::asBool(v23);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAFA4[0]) != 0 )
    {
      v20 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFA4[0]);
      if ( Json::Value::type(v20) == 2 )
      {
        v21 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFA4[0]);
        *(uint8_t *)(a4 + 92) = Json::Value::asBool(v21);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAFAC[0]) != 0 )
    {
      v18 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFAC[0]);
      if ( Json::Value::type(v18) == 2 )
      {
        v19 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFAC[0]);
        *(uint32_t *)(a4 + 88) = (uint8_t)Json::Value::asBool(v19);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF74[0]) != 0 )
    {
      v16 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF74[0]);
      if ( Json::Value::type(v16) == 1 )
      {
        v17 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF74[0]);
        *(uint32_t *)(a4 + 16) = Json::Value::asInt(v17);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF7C[0]) != 0 )
    {
      v14 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF7C[0]);
      if ( Json::Value::type(v14) == 1 )
      {
        v15 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF7C[0]);
        *(uint32_t *)(a4 + 36) = Json::Value::asInt(v15);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAEF4[0]) != 0 )
    {
      v13 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAEF4[0]);
      if ( Json::Value::type(v13) == 4 )
      {

        Json::Value::asString((Json::Value::Self *)v74, (int)(uintptr_t)(Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAEF4[0])));
        glwebtools::Codec::DecodeUrl(v74, a4 + 8);
        g4_std::string::Destroy(v74);
        if ( g4_std::string::compare(a4 + 8, "Profile") == 0 )
          g4_std_compat::string_assign(a4 + 8, &unk_1B15112, 0);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF4C[0]) != 0 )
    {
      v12 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF4C[0]);
      if ( Json::Value::type(v12) == 4 )
      {

        Json::Value::asString((Json::Value::Self *)v75, (int)(uintptr_t)(Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF4C[0])));
        glwebtools::Codec::DecodeUrl(v75, a4 + 56);
        g4_std::string::Destroy(v75);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAFB4[0]) != 0 )
    {
      v10 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFB4[0]);
      if ( Json::Value::type(v10) == 1 )
      {
        v11 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFB4[0]);
        *(uint32_t *)(a4 + 104) = Json::Value::asInt(v11);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAFC4[0]) != 0 )
    {
      v8 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFC4[0]);
      if ( Json::Value::type(v8) == 1 )
      {
        v9 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFC4[0]);
        *(uint32_t *)(a4 + 112) = Json::Value::asInt(v9);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAFCC[0]) != 0 )
    {
      v7 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFCC[0]);
      if ( Json::Value::type(v7) == 4 )
      {

        Json::Value::asString((Json::Value::Self *)v76, (int)(uintptr_t)(Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFCC[0])));
        glwebtools::Codec::DecodeUrl(v76, a4 + 116);
        g4_std::string::Destroy(v76);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAFD4[0]) != 0 )
    {
      v5 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFD4[0]);
      if ( Json::Value::type(v5) == 1 )
      {
        v6 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFD4[0]);
        *(uint32_t *)(a4 + 120) = Json::Value::asInt(v6);
      }
    }
  }
  else
  {
    *(uint8_t *)(a4 + 61) = 1;
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EC560  (binary VA: 0x6ec560)
// Original: sub_6EC560
// ----------------------------------------------------------------------------
__time_t sub_6EC560(int a1, int a2)
{
  int v2;
  int v3;
  __time_t tv_sec;
  struct stat buf;
  __time_t v6;
  char DoesFileExist;
  alignas(4) char v8_alloc[4];
  int v9;
  int v10;
  int v11;
  struct alignas(4) {
    int (**v12)(int);
    int v13;
    int (**v14)(int);
    char v15;
    char v16;
    char v17;
    char v18;
    char v19;
    char v20;
    uint8_t _pad_18[2];
    uint32_t *v21;
    uint32_t *v22;
    uint32_t v23[8];
    uint32_t v24[5];
  } s_v12;
  alignas(4) char v26[524];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11), ".", (int)(uintptr_t)(&v8_alloc[1]));
  glf::VJoinPath((glf::Self *)v26, 512u, 2u, v11, a2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10), v26, (int)(uintptr_t)(&v8_alloc[0]));
  g4_std::string::Destroy(&v11);
  DoesFileExist = glf::fs::DoesFileExist((char *)v10, (char *)&reinterpret_cast<G4Elf32Sym *>(stru_FF4)->st_info);
  g4_std::string::Destroy(&v10);
  v2 = 0;
  if ( DoesFileExist != 0 )
  {
    s_v12.v14 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20589B8));
    s_v12.v12 = (int (**)(int))(uintptr_t)(&off_20589A8);
    s_v12.v21 = &dword_213B814;
    s_v12.v22 = &dword_213B814;
    s_v12.v23[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    s_v12.v13 = 0;
    s_v12.v15 = 0;
    s_v12.v16 = 1;
    s_v12.v17 = 0;
    s_v12.v18 = 0;
    s_v12.v19 = 0;
    s_v12.v20 = 0;
    s_v12.v23[1] = 0x40000000;
    memset(&s_v12.v23[2], 0, 24);
    glf::Mutex::Construct(s_v12.v24, 0);
    s_v12.v24[1] = -1;
    s_v12.v23[4] = 1239136768;
    s_v12.v23[3] = 1239136768;
    s_v12.v23[2] = 1239136768;
    s_v12.v23[5] = 0;
    s_v12.v23[6] = 0;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11), ".", (int)(uintptr_t)(&v8_alloc[3]));
    glf::VJoinPath((glf::Self *)v26, 512u, 2u, v11, a2);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), v26, (int)(uintptr_t)(&v8_alloc[2]));
    g4_std::string::Destroy(&v11);
    v3 = stat((const char *)v9, &buf);
    tv_sec = 0;
    if ( v3 == 0 )
      tv_sec = buf.st_mtim.tv_sec;
    v6 = tv_sec;
    g4_std::string::Destroy(&v9);
    s_v12.v12 = (int (**)(int))(uintptr_t)(&off_20589A8);
    s_v12.v14 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20589B8));
    glf::Mutex::Destroy((glf::Mutex::Self *)s_v12.v24);
    g4_std::string::Destroy(s_v12.v23);
    g4_std::string::Destroy(&s_v12.v22);
    g4_std::string::Destroy(&s_v12.v21);
    return v6;
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_6EC7E0  (binary VA: 0x6ec7e0)
// Original: sub_6EC7E0
// ----------------------------------------------------------------------------
int sub_6EC7E0(void *a1, const char *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6ec7e0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6EC990  (binary VA: 0x6ec990)
// Original: sub_6EC990
// ----------------------------------------------------------------------------
bool sub_6EC990(int a1, char *a2, uint32_t *a3)
{
  uint8_t *v4;
  bool v5; // cc
  savemanager::SaveGameManager *v6;
  int v7;
  bool v8;
  savemanager::SaveGameManager *Instance;
  char v10_alloc;
  uint32_t v10_str;
  void *v11;
  int v12[3];
  uint32_t v13[4];
  uint32_t v14[8];
  uint32_t v15[11];

  v6 = nullptr;
  if ( a1 != -60 )
    glf::Mutex::Lock((glf::Mutex::Self *)(a1 + 60));
  Instance = savemanager::SaveGameManager::GetInstance();
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10_str), a2, (int)(uintptr_t)(&v10_alloc));
  v7 = Instance->BeginLoad(&v10_str);
  g4_std::string::Destroy((char *)&v10_str);
  v8 = false;
  if ( v7 == 0 )
  {
    v11 = nullptr;
    v12[0] = 0;
    Instance->LoadBuffer(&v11, v12);
    if ( v12[0] > 0 )
    {
      sub_C20DF0((int)(uintptr_t)(v15), 3, v12[0], (int)(uintptr_t)(v11), 0);
      sub_C21360(v13, v15, 0);
      v4 = (uint8_t *)(v13);
      v5 = (int32_t)v15[4] <= 0;
      *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v13);
      if ( !v5 )
      {
        while ( v4[4] != 0 && (uint8_t)sub_6D7490(a1, 1129665106) != 0 )
        {
          v14[0] = (uint32_t)(uintptr_t)(&off_20589C8);
          v8 = sub_6E4750(a1, (int)(uintptr_t)(v14));
          if ( !v8 )
            goto LABEL_18;
          if ( v14[4] == 0 )
          {
            *a3 = v14[3];
LABEL_18:
            v14[0] = (uint32_t)(uintptr_t)(&off_2058860);
            break;
          }
          v14[0] = (uint32_t)(uintptr_t)(&off_2058860);
          v4 = *(uint8_t **)(a1 + 4);
          if ( v4 == nullptr )
            break;
        }
      }
      *(uint32_t *)(a1 + 4) = 0;
      sub_C20870(v15);
      v13[0] = (uint32_t)(uintptr_t)(&off_206B7E8);
      sub_C20A00(v15);
    }
    Instance->EndLoad();
    if ( v12[0] > 0 && v11 != nullptr )
      free(v11);
  }
  if ( a1 != -60 )
    glf::Mutex::Unlock((glf::Mutex::Self *)(a1 + 60));
  return v8;
}

// ----------------------------------------------------------------------------
// Function: sub_6ECBC0  (binary VA: 0x6ecbc0)
// Original: sub_6ECBC0
// ----------------------------------------------------------------------------
bool sub_6ECBC0(int a1, char *a2, uint32_t *a3)
{
  uint8_t *v4;
  bool v5; // cc
  savemanager::SaveGameManager *v6;
  int v7;
  bool v8;
  savemanager::SaveGameManager *Instance;
  char v10_alloc;
  uint32_t v10_str;
  void *v11;
  int v12[3];
  uint32_t v13[4];
  uint32_t v14[8];
  uint32_t v15[11];

  v6 = nullptr;
  if ( a1 != -60 )
    glf::Mutex::Lock((glf::Mutex::Self *)(a1 + 60));
  Instance = savemanager::SaveGameManager::GetInstance();
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10_str), a2, (int)(uintptr_t)(&v10_alloc));
  v7 = Instance->BeginLoad(&v10_str);
  g4_std::string::Destroy((char *)&v10_str);
  v8 = false;
  if ( v7 == 0 )
  {
    v11 = nullptr;
    v12[0] = 0;
    Instance->LoadBuffer(&v11, v12);
    if ( v12[0] > 0 )
    {
      sub_C20DF0((int)(uintptr_t)(v15), 3, v12[0], (int)(uintptr_t)(v11), 0);
      sub_C21360(v13, v15, 0);
      v4 = (uint8_t *)(v13);
      v5 = (int32_t)v15[4] <= 0;
      *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v13);
      if ( !v5 )
      {
        while ( v4[4] != 0 && (uint8_t)sub_6D7490(a1, 1129665106) != 0 )
        {
          v14[0] = (uint32_t)(uintptr_t)(&off_20589C8);
          v8 = sub_6E4750(a1, (int)(uintptr_t)(v14));
          if ( !v8 )
            goto LABEL_20;
          if ( v14[4] == 3 )
          {
            *a3 = v14[3];
LABEL_20:
            v14[0] = (uint32_t)(uintptr_t)(&off_2058860);
            break;
          }
          v14[0] = (uint32_t)(uintptr_t)(&off_2058860);
          v4 = *(uint8_t **)(a1 + 4);
          if ( v4 == nullptr )
            break;
        }
      }
      *(uint32_t *)(a1 + 4) = 0;
      sub_C20870(v15);
      v13[0] = (uint32_t)(uintptr_t)(&off_206B7E8);
      sub_C20A00(v15);
    }
    Instance->EndLoad();
    if ( v12[0] > 0 && v11 != nullptr )
      free(v11);
  }
  if ( a1 != -60 )
    glf::Mutex::Unlock((glf::Mutex::Self *)(a1 + 60));
  return v8;
}

// ----------------------------------------------------------------------------
// Function: sub_6ECDF0  (binary VA: 0x6ecdf0)
// Original: sub_6ECDF0
// ----------------------------------------------------------------------------
int sub_6ECDF0(int a1)
{
  int v2;

  g4_std::string::construct_from_cstr(a1, ".", (int)(uintptr_t)(&v2));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6ECE40  (binary VA: 0x6ece40)
// Original: sub_6ECE40
// ----------------------------------------------------------------------------
int sub_6ECE40(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_6ece40)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6ECF10  (binary VA: 0x6ecf10)
// Original: sub_6ECF10
// ----------------------------------------------------------------------------
int sub_6ECF10(int a1, int a2)
{
  uint8_t DoesFileExist;
  char *v4[2];

  sub_6ECE40((int)(uintptr_t)(v4), a1, a2);
  DoesFileExist = glf::fs::DoesFileExist(v4[0], (char *)&reinterpret_cast<G4Elf32Sym *>(stru_FF4)->st_info);
  g4_std::string::Destroy(v4);
  return DoesFileExist;
}

// ----------------------------------------------------------------------------
// Function: sub_6ECF80  (binary VA: 0x6ecf80)
// Original: sub_6ECF80
// ----------------------------------------------------------------------------
int sub_6ECF80(int a1, int a2)
{
  unsigned int v2;
  uint8_t *v3;
  uint8_t *v4;
  __m128i *v5;
  unsigned int v6;
  unsigned int v7;
  unsigned int i;
  __m128i *v9;
  unsigned int v10;
  unsigned int v11;
  uint8_t *v12;
  __m128i *v13;
  unsigned int v14;
  char v15;
  int *v16;
  uint32_t *j;
  int *v18;
  uint32_t *v19;
  int v20;
  char v21;
  const char *v22;
  uint32_t *v23;
  uint32_t *v25;
  uint32_t *v26;
  uint32_t *v27;
  char v28;
  alignas(4) uint8_t v35[16];
  alignas(4) char dest[212];
  struct alignas(16) {
    uint32_t v37[3];
    uint8_t v38[209];
    uint8_t _tail[3];
  } s_v37;

  sub_C21360(v35, a2, 0);
  s_v37.v37[0] = (uint32_t)(uintptr_t)(&off_2058A48);
  *(uint32_t *)&s_v37.v38[128] = -1;
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v35);
  *(uint32_t *)&s_v37.v38[132] = -1;
  memset(&s_v37.v38[136], 0, 9);
  std::memset(s_v37.v38, 0, 64);
  std::memset(&s_v37.v38[64], 0, 64);
  std::memset(&s_v37.v38[145], 0, 64);
  v15 = byte_20D2C40;
  s_v37.v37[1] = 1398163284;
  if ( byte_20D2C40 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
    {
      sub_7A0040(&dword_20D2C60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
      __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
    }
    v15 = byte_20D2C40;
  }
  v16 = nullptr;
  if ( byte_20D2C64 == 0 )
    v16 = (int *)(&dword_20D2C60);
  for ( j = (uint32_t *)v16[7]; ; ++j )
  {
    if ( v15 == 0 )
    {
      v25 = j;
      v20 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40);
      j = v25;
      if ( v20 != 0 )
      {
        sub_7A0040(&dword_20D2C60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
        __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
        j = v25;
      }
    }
    v18 = nullptr;
    if ( byte_20D2C64 == 0 )
      v18 = (int *)(&dword_20D2C60);
    if ( (uint32_t *)v18[8] == j )
      break;
    v19 = (uint32_t *)*j;
    if ( *(uint32_t *)*j == 1 )
    {
      *(uint32_t *)&dest[128] = v19[10];
      *(uint32_t *)&dest[132] = v19[9];
      *(uint32_t *)&dest[136] = v19[11];
      v21 = *((uint8_t *)v19 + 52);
      *(uint32_t *)&dest[140] = v19[12];
      v22 = (const char *)v19[5];
      dest[144] = v21;
      v26 = j;
      v28 = v21;
      strncpy(dest, v22, 0x40u);
      strncpy(&dest[64], (const char *)v19[6], 0x40u);
      v23 = v26;
      if ( v28 == 0 )
      {
        strncpy(&dest[145], (const char *)v19 + 53, 0x40u);
        v23 = v26;
      }
      std::memcpy(s_v37.v38, dest, sizeof(s_v37.v38));
      v27 = v23;
      sub_6E4640(a1, (int)(uintptr_t)(s_v37.v37));
      j = v27;
    }
    v15 = byte_20D2C40;
  }
  *(uint32_t *)(a1 + 4) = 0;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6ED400  (binary VA: 0x6ed400)
// Original: sub_6ED400
// ----------------------------------------------------------------------------
int sub_6ED400(int a1, int a2)
{
  unsigned int i;
  unsigned int v3;
  char v4;
  int *v5;
  uint32_t *j;
  int *v7;
  uint32_t *v8;
  int v9;
  const char *v10;
  uint32_t *v12;
  uint32_t *v13;
  alignas(4) uint8_t v14[16];
  uint32_t v15[17];
  uint32_t v16[20];

  sub_C21360(v14, a2, 0);
  v16[3] = -1;
  v16[0] = (uint32_t)(uintptr_t)(&off_2058A68);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v14);
  for ( i = 0; i < 4; ++i )
  {
    v3 = i;
    *(__m128i *)&v16[4 * v3 + 4] = g4_m128_from<__m128i>(0LL);
  }
  v4 = byte_20D2C40;
  v16[1] = 1397183576;
  if ( byte_20D2C40 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
    {
      sub_7A0040(&dword_20D2C60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
      __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
    }
    v4 = byte_20D2C40;
  }
  v5 = nullptr;
  if ( byte_20D2C64 == 0 )
    v5 = (int *)(&dword_20D2C60);
  for ( j = (uint32_t *)v5[7]; ; ++j )
  {
    if ( v4 == 0 )
    {
      v12 = j;
      v9 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40);
      j = v12;
      if ( v9 != 0 )
      {
        sub_7A0040(&dword_20D2C60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
        __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
        j = v12;
      }
    }
    v7 = nullptr;
    if ( byte_20D2C64 == 0 )
      v7 = (int *)(&dword_20D2C60);
    if ( (uint32_t *)v7[8] == j )
      break;
    v8 = (uint32_t *)*j;
    if ( *(uint32_t *)*j == 1 )
    {
      v10 = (const char *)v8[46];
      v15[0] = v8[1];
      v13 = j;
      strncpy((char *)&v15[1], v10, 0x40u);
      std::memcpy(&v16[3], v15, 68);
      sub_6E4640(a1, (int)(uintptr_t)(v16));
      j = v13;
    }
    v4 = byte_20D2C40;
  }
  *(uint32_t *)(a1 + 4) = 0;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6ED660  (binary VA: 0x6ed660)
// Original: sub_6ED660
// ----------------------------------------------------------------------------
int sub_6ED660(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int (**a32)(int), int a33, int a34, char a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, char a51)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6ed660)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6EDB30  (binary VA: 0x6edb30)
// Original: sub_6EDB30
// ----------------------------------------------------------------------------
int sub_6EDB30(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int (**a8)(int), int a9, int a10, int a11, int a12)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6edb30)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6EDD30  (binary VA: 0x6edd30)
// Original: sub_6EDD30
// ----------------------------------------------------------------------------
int sub_6EDD30(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int (**a8)(int))
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6edd30)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6EDE30  (binary VA: 0x6ede30)
// Original: sub_6EDE30
// ----------------------------------------------------------------------------
int sub_6EDE30(int a1, int a2)
{
  uint8_t v3[28];

  sub_C21360(v3, a2, 0);
  *(uint32_t *)(a1 + 4) = 0;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EDE80  (binary VA: 0x6ede80)
// Original: sub_6EDE80
// ----------------------------------------------------------------------------
int sub_6EDE80(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int (**a8)(int), int a9, int a10, int a11, int a12)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6ede80)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6EE030  (binary VA: 0x6ee030)
// Original: sub_6EE030
// ----------------------------------------------------------------------------
int sub_6EE030(int a1, int a2)
{
  char v2;
  char v3;
  int *v4;
  g4_cxa_guard_t *v5;
  int *v6;
  int v7;
  int *v8;
  int v9;
  int v10;
  uint32_t v11;
  g4_cxa_guard_t *i;
  alignas(4) uint8_t v14[16];
  uint32_t v15[12];

  sub_C21360(v14, a2, 0);
  v2 = byte_20D2C40;
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v14);
  v15[0] = (uint32_t)(uintptr_t)(&off_20588E0);
  v15[1] = 1179800653;
  if ( v2 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
    {
      sub_7A0040(&dword_20D2C60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
      __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
    }
    v2 = byte_20D2C40;
  }
  v3 = byte_20D2C64;
  v4 = nullptr;
  if ( byte_20D2C64 == 0 )
    v4 = (int *)(&dword_20D2C60);
  v5 = (g4_cxa_guard_t *)v4[13];
  if ( v2 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
    {
      sub_7A0040(&dword_20D2C60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
      __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
    }
    v3 = byte_20D2C64;
  }
  v6 = nullptr;
  v7 = 1;
  if ( v3 == 0 )
    v6 = (int *)(&dword_20D2C60);
  for ( i = (g4_cxa_guard_t *)(v6 + 11); i != v5; v5 = (g4_cxa_guard_t *)sub_19048E0(v5) )
  {
    v10 = -1;
    v15[3] = v5[4];
    v11 = v5[5];
    if ( v11 != 0 )
      v10 = *(uint32_t *)(v11 + 8);
    if ( byte_20D12E0 == 0
      && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
    {
      sub_A3F880(&dword_20D1300);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
      __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
    }
    v8 = nullptr;
    if ( byte_20D1304 == 0 )
      v8 = (int *)(&dword_20D1300);
    v15[4] = sub_A40A80(v8, v10);
    v9 = sub_6E4640(a1, (int)(uintptr_t)(v15));
    v7 = v9;
    if ( (uint8_t)v9 == 0 )
      break;
  }
  *(uint32_t *)(a1 + 4) = 0;
  return v7;
}

// ----------------------------------------------------------------------------
// Function: sub_6EE280  (binary VA: 0x6ee280)
// Original: sub_6EE280
// ----------------------------------------------------------------------------
int sub_6EE280(uint32_t *a1)
{
  int result;

  g4_std::string::clear(a1 + 5, 0, *(uint32_t *)(a1[5] - 12), 0);
  g4_std::string::clear(a1 + 6, 0, *(uint32_t *)(a1[6] - 12), 0);
  result = (int)(uintptr_t)(g4_std::string::clear(a1 + 7, 0, *(uint32_t *)(a1[7] - 12), 0));
  a1[8] = 0x40000000;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6EE320  (binary VA: 0x6ee320)
// Original: sub_6EE320
// ----------------------------------------------------------------------------
int sub_6EE320(int a1, int a2)
{
  alignas(4) uint8_t v3[16];
  struct alignas(4) {
    uint32_t v4[3];
    int v5;
  } s_v4;
  uint32_t v6[7];

  sub_C21360(v3, a2, 0);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v3);
  s_v4.v4[0] = (uint32_t)(uintptr_t)(&off_2058900);
  s_v4.v5 = (int)(uintptr_t)(&dword_213B814);
  s_v4.v4[1] = 1297368148;
  g4_std_compat::string_assign((int)(uintptr_t)(&s_v4.v5), &unk_1B15112, 0);
  sub_6E4640(a1, (int)(uintptr_t)(s_v4.v4));
  v6[0] = (uint32_t)(uintptr_t)(&off_2058880);
  v6[1] = 1162757208;
  v6[3] = -1;
  sub_6E4640(a1, (int)(uintptr_t)(v6));
  *(uint32_t *)(a1 + 4) = 0;
  s_v4.v4[0] = (uint32_t)(uintptr_t)(&off_2058900);
  return ((g4_std::string::Destroy(&s_v4.v5)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6EE410  (binary VA: 0x6ee410)
// Original: sub_6EE410
// ----------------------------------------------------------------------------
int sub_6EE410(int a1, char **a2, int a3)
{
  savemanager::SaveGameManager *Instance;
  int result;
  int v5;
  uint8_t *v6;
  int v7;
  Json::Value::Self *v8;
  int v9;
  int v10;
  int v11;
  char v12_alloc[3];
  int v13;
  alignas(4) char v14[4];
  int v15;
  alignas(4) uint8_t v16[16];
  alignas(4) uint8_t v17[16];
  struct alignas(4) {
    uint32_t v18[3];
    int v19;
  } s_v18;
  char *v20[4];
  struct alignas(4) {
    uint8_t v21[24];
    int v22;
    uint8_t _tail[4];
  } s_v21;

  v8 = nullptr;
  Instance = savemanager::SaveGameManager::GetInstance();
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), *a2, (int)(uintptr_t)(&v12_alloc[0]));
  v9 = Instance->BeginSave(&v13);
  g4_std::string::Destroy(&v13);
  result = v9;
  if ( v9 == 0 )
  {
    sub_C20EC0((int)(uintptr_t)(s_v21.v21), 2, 0x2000, 0);
    sub_C21360(v17, s_v21.v21, 0);
    *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v17);
    s_v18.v18[0] = (uint32_t)(uintptr_t)(&off_2058900);
    s_v18.v19 = (int)(uintptr_t)(&dword_213B814);
    s_v18.v18[1] = 1297368148;
    g4_std_compat::string_assign((int)(uintptr_t)(&s_v18.v19), &unk_1B15112, 0);
    sub_6E4640(a1, (int)(uintptr_t)(s_v18.v18));
    v20[0] = (char *)&off_2058880;
    v20[1] = (char *)1162757208;
    v20[3] = (char *)-1;
    sub_6E4640(a1, (int)(uintptr_t)(v20));
    *(uint32_t *)(a1 + 4) = 0;
    s_v18.v18[0] = (uint32_t)(uintptr_t)(&off_2058900);
    g4_std::string::Destroy(&s_v18.v19);
    v5 = s_v21.v22;
    s_v18.v18[0] = (uint32_t)(uintptr_t)(&off_2058860);
    v6 = (uint8_t *)sub_C207F0(s_v21.v21);
    v7 = Instance->SaveBuffer(v6, v5);
    if ( v7 == 0 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v20), (char *)&unk_1B15112, (int)(uintptr_t)(&v12_alloc[1]));
      if ( a3 > 0 )
      {
        sub_A441F0((int)(uintptr_t)v14, (char *)"%d", a3);
        g4_std::string::assign_str(v20, v14);
        g4_std::string::Destroy(v14);
      }
      Json::Value::Construct(v16, 0);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), v20[0], (int)(uintptr_t)(&v12_alloc[2]));
      v11 = Instance->EndSave(&v15, (Json::Value::Self *)v16, false, nullptr, nullptr);
      g4_std::string::Destroy(&v15);
      Json::Value::Destroy((Json::Value::Self *)v16);
      g4_std::string::Destroy(v20);
      v7 = v11;
    }
    v10 = v7;
    sub_C20A00(s_v21.v21);
    return v10;
  }
  return result;
}



// ============================================================================
// Address:   0x6ee6e0 (size: 157 bytes)
// Symbol:    sub_6EE6E0
// Demangled: sub_6EE6E0
// ============================================================================
int (**sub_6EE6E0())(int)
{
  time_t v1;
  alignas(16) int v2[17];

  (new (((void *)(uintptr_t)((int)(uintptr_t)(v2)))) FileStream(((const char *)(uintptr_t)("sv_ctrl.sav")), static_cast<int>(178)));
  if ( (uint8_t)((const FileStream *)(uintptr_t)(v2))->IsValid() == 0 )
  { ((FileStream *)(uintptr_t)(v2))->~FileStream(); return nullptr; }
  v1 = time(nullptr);
  ((FileStream *)(uintptr_t)((int)(uintptr_t)(v2)))->Write(((const void *)(uintptr_t)(&v1)), static_cast<int>(4u));
  ((FileStream *)(uintptr_t)(v2))->Close();
  { ((FileStream *)(uintptr_t)(v2))->~FileStream(); return nullptr; }
}


// ============================================================================
// Address:   0x6ee780 (size: 145 bytes)
// Symbol:    sub_6EE780
// Demangled: sub_6EE780
// ============================================================================
int (**sub_6EE780(int a1))(int)
{
  int v2[16];

  *(uint32_t *)(a1 + 56) = 0;
  (new (((void *)(uintptr_t)((int)(uintptr_t)(v2)))) FileStream(((const char *)(uintptr_t)("sv_ctrl.sav")), static_cast<int>(129)));
  if ( (uint8_t)((const FileStream *)(uintptr_t)(v2))->IsValid() != 0 )
    ((FileStream *)(uintptr_t)(v2))->Read(((void *)(uintptr_t)(a1 + 56)), static_cast<int>(4u));
  { ((FileStream *)(uintptr_t)(v2))->~FileStream(); return nullptr; }
}
// ----------------------------------------------------------------------------
// Function: sub_6EE930  (binary VA: 0x6ee930)
// Original: sub_6EE930
// ----------------------------------------------------------------------------
int sub_6EE930(int a1)
{
  _mm_storel_ps((double *)(a1 + 4), g4_m128_from<__m128>(0LL));
  _mm_storeh_ps((double *)(a1 + 12), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 20), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 28), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 36), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 44), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 52), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 60), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 68), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 76), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 84), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 92), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 100), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 108), g4_m128_from<__m128>(0LL));
  return a1;
}

// ============================================================================
// Address:   0x6eea00 (size: 72 bytes)
// Symbol:    sub_6EEA00
// Demangled: sub_6EEA00
// ============================================================================
int (**sub_6EEA00(uint32_t *a1, int a2, int a3))(int)
{
  new (a1) PhysicsAirplaneContext(
      reinterpret_cast<PhysicsStateManager *>(static_cast<uintptr_t>(a2)),
      static_cast<PhysicsStateType>(a3));
  return (int (**)(int))(uintptr_t)(&off_2058BF0);
}
// ============================================================================
// Address:   0x6eecc0 (size: 71 bytes)
// Symbol:    sub_6EECC0
// Demangled: sub_6EECC0
// ============================================================================
int (**sub_6EECC0(int a1))(int)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) PhysicsAirplaneContextOutput();
  return (int (**)(int))(uintptr_t)(&off_2058C20);
}
// ============================================================================
// Address:   0x6eeee0 (size: 72 bytes)
// Symbol:    sub_6EEEE0
// Demangled: sub_6EEEE0
// ============================================================================
int (**sub_6EEEE0(uint32_t *a1, int a2, int a3))(int)
{
  new (a1) PhysicsBikeContext(
      reinterpret_cast<PhysicsStateManager *>(static_cast<uintptr_t>(a2)),
      static_cast<PhysicsStateType>(a3));
  return (int (**)(int))(uintptr_t)(&off_2058D70);
}
// ----------------------------------------------------------------------------
// Function: sub_6EF070  (binary VA: 0x6ef070)
// Original: sub_6EF070
// ----------------------------------------------------------------------------
uint32_t * sub_6EF070(int a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6ef070)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6EF1D0  (binary VA: 0x6ef1d0)
// Original: sub_6EF1D0
// ----------------------------------------------------------------------------
int sub_6EF1D0(int a1)
{
  int v2;

  *(uint32_t *)(a1 + 148) = 0;
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 164) = 0;
  v2 = *(uint32_t *)(a1 + 172);
  *(uint32_t *)(a1 + 140) = 1120403456;
  *(uint32_t *)(a1 + 144) = 1065353216;
  *(uint32_t *)(a1 + 152) = 1065353216;
  *(uint8_t *)(a1 + 168) = 1;
  *(uint32_t *)(a1 + 176) = v2;
  return a1;
}

// ============================================================================
// Address:   0x6ef440 (size: 72 bytes)
// Symbol:    sub_6EF440
// Demangled: sub_6EF440
// ============================================================================
int (**sub_6EF440(uint32_t *a1, int a2, int a3))(int)
{
  new (a1) PhysicsBoatContext(
      reinterpret_cast<PhysicsStateManager *>(static_cast<uintptr_t>(a2)),
      static_cast<PhysicsStateType>(a3));
  return (int (**)(int))(uintptr_t)(&off_2058EF0);
}


// ============================================================================
// Address:   0x6ef490 (size: 76 bytes)
// Symbol:    sub_6EF490
// Demangled: sub_6EF490
// ============================================================================
int (**sub_6EF490(uint32_t *a1))(int)
{
  new (a1) PhysicsBoatContextInput();
  return (int (**)(int))(uintptr_t)(&off_2058F08);
}


// ============================================================================
// Address:   0x6ef4e0 (size: 84 bytes)
// Symbol:    sub_6EF4E0
// Demangled: sub_6EF4E0
// ============================================================================
int (**sub_6EF4E0(uint32_t *a1, int a2))(int)
{
  sub_6CC6E0((int)(uintptr_t)(a1), a2);
  a1[35] = 1120403456;
  *a1 = (uint32_t)(uintptr_t)(&off_2058F08);
  a1[36] = 0;
  return (int (**)(int))(uintptr_t)(&off_2058F08);
}
// ----------------------------------------------------------------------------
// Function: sub_6EF760  (binary VA: 0x6ef760)
// Original: sub_6EF760
// ----------------------------------------------------------------------------
int sub_6EF760(int a1, const char **a2, int a3)
{
  int v3;
  char v5;
  uint32_t v6[4];
  uint32_t v7[4];
  int v8[4];
  uint32_t v9[4];
  uint32_t v10[3];
  int v11;
  uint32_t *v12;
  struct alignas(8) {
    uint32_t v13[10];
    int v14;
    uint8_t _pad_44[4];
    int v15;
    int (**v16)(int);
    uint8_t _tail[132];
  } s_v13;

  v3 = *((uint32_t *)*a2 - 3);
  if ( v3 == 0 )
  {
    *(uint8_t *)(a3 + 61) = 1;
    return 1;
  }
  if ( v3 == 1 )
  {
    atoi(*a2);
    *(uint8_t *)(a3 + 61) = 1;
    return 1;
  }
  v6[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  v7[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::assign_str(v7, a2);
  while ( 1 )
  {
    while ( 1 )
    {
      v5 = sub_A44330(v7, 124, v6, v7);
      if ( v5 == 0 )
        g4_std::string::assign_str(v6, v7);
      if ( *(uint32_t *)(v6[0] - 12) != 0 )
      {
        v8[0] = (int)(uintptr_t)(&dword_213B814);
        v9[0] = (uint32_t)(uintptr_t)(&dword_213B814);
        sub_A44330(v6, 58, v8, v9);
        if ( *(uint32_t *)(v8[0] - 12) != 0 )
          break;
        g4_std::string::Destroy(v9);
        g4_std::string::Destroy(v8);
      }
      if ( v5 == 0 )
        goto LABEL_13;
    }
    sub_1933B30(s_v13.v13, v9, 24);
    if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAEE0[0]) != 0 )
      break;
    sub_1914710(s_v13.v13, &v11);
    *(uint32_t *)(a3 + 12) = v11;
LABEL_12:
    s_v13.v13[0] = (uint32_t)(uintptr_t)(&off_20AAFEC);
    s_v13.v16 = (int (**)(int))(uintptr_t)(&off_20AB014);
    s_v13.v13[2] = ((uint32_t)(uintptr_t)&off_20AB000);
    s_v13.v13[3] = (uint32_t)(uintptr_t)(&off_20AADA8);
    g4_std::string::Destroy(&s_v13.v15);
    s_v13.v13[3] = (uint32_t)(uintptr_t)(&off_20AB2C8);
    sub_1902180(&s_v13.v14);
    s_v13.v13[0] = (uint32_t)(uintptr_t)(&off_20AAF6C);
    *(uint32_t *)((char *)s_v13.v13 + (uint32_t)*(&off_20AAF6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAF94);
    s_v13.v13[2] = (uint32_t)(uintptr_t)(&off_20AAEEC);
    *(uint32_t *)((char *)&s_v13.v13[2] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
    s_v13.v13[0] = (uint32_t)(uintptr_t)(&off_20AAF2C);
    *(uint32_t *)((char *)s_v13.v13 + (uint32_t)*(&off_20AAF2C - 3)) = (uint32_t)(uintptr_t)(&off_20AAF40);
    s_v13.v13[1] = 0;
    s_v13.v16 = (int (**)(int))(uintptr_t)(&off_20AA2C0);
    sub_1900B90(&s_v13.v16);
    g4_std::string::Destroy(v9);
    g4_std::string::Destroy(v8);
    if ( v5 == 0 )
      goto LABEL_13;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAEE8[0]) == 0 )
  {
    sub_19056D0(s_v13.v13, a3 + 4);
    if ( g4_std::string::compare(a3 + 4, "gs4_default") == 0 )
      g4_std_compat::string_assign(a3 + 4, &unk_1B15112, 0);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAEF0[0]) == 0 )
  {
    v10[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    v12 = &dword_213B814;
    sub_19056D0(s_v13.v13, v10);
    glwebtools::Codec::DecodeUrl(v10, &v12);
    g4_std::string::assign_str(a3 + 8, &v12);
    if ( g4_std::string::compare(a3 + 8, "Profile") == 0 )
      g4_std_compat::string_assign(a3 + 8, &unk_1B15112, 0);
    g4_std::string::Destroy(&v12);
    g4_std::string::Destroy(v10);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAF48[0]) == 0 )
  {
    v10[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    v12 = &dword_213B814;
    sub_19056D0(s_v13.v13, v10);
    glwebtools::Codec::DecodeUrl(v10, &v12);
    g4_std::string::assign_str(a3 + 56, &v12);
    g4_std::string::Destroy(&v12);
    g4_std::string::Destroy(v10);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAEF8[0]) == 0 )
  {
    sub_1914710(s_v13.v13, a3 + 16);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAFD8[0]) == 0 )
  {
    sub_1914710(s_v13.v13, a3 + 124);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAFE0[0]) == 0 )
  {
    sub_1914710(s_v13.v13, a3 + 128);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BB010[0]) == 0 )
  {
    sub_1915250(s_v13.v13, a3 + 140);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFE8[0]) != 0 )
  {
    sub_19156A0(s_v13.v13, a3 + 132);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF00[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a3 + 20);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF08[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a3 + 24);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF10[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a3 + 28);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF18[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a3 + 32);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF20[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a3 + 36);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF40[0]) != 0 )
  {
    sub_1915C60(s_v13.v13, a3 + 44);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF38[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a3 + 40);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF28[0]) != 0 )
  {
    g4_std::string::assign_str(a3 + 52, v9);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF30[0]) != 0 )
  {
    sub_19156A0(s_v13.v13, a3 + 60);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF50[0]) != 0 )
  {
    sub_19056D0(s_v13.v13, a3 + 96);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF58[0]) != 0 )
  {
    sub_19056D0(s_v13.v13, a3 + 100);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF60[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a3 + 64);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF68[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a3 + 68);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF80[0]) != 0 )
  {
    sub_19156A0(s_v13.v13, a3 + 72);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF88[0]) != 0 )
  {
    sub_1915250(s_v13.v13, a3 + 76);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF90[0]) != 0 )
  {
    sub_1915250(s_v13.v13, a3 + 80);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF98[0]) != 0 )
  {
    sub_19156A0(s_v13.v13, a3 + 84);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFA0[0]) != 0 )
  {
    sub_19156A0(s_v13.v13, a3 + 92);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFA8[0]) != 0 )
  {
    sub_1915250(s_v13.v13, a3 + 88);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFB0[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a3 + 104);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFB8[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a3 + 108);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFC0[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a3 + 112);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFC8[0]) != 0 )
  {
    g4_std::string::construct_copy(&v12, v9);
    sub_1939790(a3 + 116);
    glwebtools::Codec::DecodeUrl(&v12, a3 + 116);
    g4_std::string::Destroy(&v12);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFD0[0]) != 0 )
  {
    sub_1915250(s_v13.v13, a3 + 120);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF70[0]) != 0 )
  {
    v12 = &dword_213B814;
    sub_19056D0(s_v13.v13, &v12);
    g4_std::string::Destroy(&v12);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFF0[0]) != 0 )
  {
    sub_19156A0(s_v13.v13, a3 + 133);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFF8[0]) != 0 )
  {
    sub_19156A0(s_v13.v13, a3 + 134);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BB000[0]) != 0 )
  {
    sub_19156A0(s_v13.v13, a3 + 135);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BB008[0]) != 0 )
  {
    sub_19156A0(s_v13.v13, a3 + 136);
    goto LABEL_12;
  }
  sub_1931290(s_v13.v13);
  g4_std::string::Destroy(v9);
  g4_std::string::Destroy(v8);
LABEL_13:
  g4_std::string::Destroy(v7);
  g4_std::string::Destroy(v6);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6F0360  (binary VA: 0x6f0360)
// Original: sub_6F0360
// ----------------------------------------------------------------------------
int sub_6F0360(const char **a1, int a2)
{
  int v2;
  char v5;
  uint32_t v6[4];
  uint32_t v7[4];
  int v8[4];
  uint32_t v9[4];
  uint32_t v10[3];
  int v11;
  uint32_t *v12;
  struct alignas(8) {
    uint32_t v13[10];
    int v14;
    uint8_t _pad_44[4];
    int v15;
    int (**v16)(int);
    uint8_t _tail[132];
  } s_v13;

  v2 = *((uint32_t *)*a1 - 3);
  if ( v2 == 0 )
    goto LABEL_18;
  if ( v2 == 1 )
  {
    atoi(*a1);
LABEL_18:
    *(uint8_t *)(a2 + 61) = 1;
    return 1;
  }
  v6[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  v7[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::assign_str(v7, a1);
  while ( 1 )
  {
    while ( 1 )
    {
      v5 = sub_A44330(v7, 124, v6, v7);
      if ( v5 == 0 )
        g4_std::string::assign_str(v6, v7);
      if ( *(uint32_t *)(v6[0] - 12) != 0 )
      {
        v8[0] = (int)(uintptr_t)(&dword_213B814);
        v9[0] = (uint32_t)(uintptr_t)(&dword_213B814);
        sub_A44330(v6, 58, v8, v9);
        if ( *(uint32_t *)(v8[0] - 12) != 0 )
          break;
        g4_std::string::Destroy(v9);
        g4_std::string::Destroy(v8);
      }
      if ( v5 == 0 )
        goto LABEL_13;
    }
    sub_1933B30(s_v13.v13, v9, 24);
    if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAEE0[0]) != 0 )
      break;
    sub_1914710(s_v13.v13, &v11);
    *(uint32_t *)(a2 + 12) = v11;
LABEL_12:
    s_v13.v13[0] = (uint32_t)(uintptr_t)(&off_20AAFEC);
    s_v13.v16 = (int (**)(int))(uintptr_t)(&off_20AB014);
    s_v13.v13[2] = ((uint32_t)(uintptr_t)&off_20AB000);
    s_v13.v13[3] = (uint32_t)(uintptr_t)(&off_20AADA8);
    g4_std::string::Destroy(&s_v13.v15);
    s_v13.v13[3] = (uint32_t)(uintptr_t)(&off_20AB2C8);
    sub_1902180(&s_v13.v14);
    s_v13.v13[0] = (uint32_t)(uintptr_t)(&off_20AAF6C);
    *(uint32_t *)((char *)s_v13.v13 + (uint32_t)*(&off_20AAF6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAF94);
    s_v13.v13[2] = (uint32_t)(uintptr_t)(&off_20AAEEC);
    *(uint32_t *)((char *)&s_v13.v13[2] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
    s_v13.v13[0] = (uint32_t)(uintptr_t)(&off_20AAF2C);
    *(uint32_t *)((char *)s_v13.v13 + (uint32_t)*(&off_20AAF2C - 3)) = (uint32_t)(uintptr_t)(&off_20AAF40);
    s_v13.v13[1] = 0;
    s_v13.v16 = (int (**)(int))(uintptr_t)(&off_20AA2C0);
    sub_1900B90(&s_v13.v16);
    g4_std::string::Destroy(v9);
    g4_std::string::Destroy(v8);
    if ( v5 == 0 )
      goto LABEL_13;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAEE8[0]) == 0 )
  {
    sub_19056D0(s_v13.v13, a2 + 4);
    if ( g4_std::string::compare(a2 + 4, "gs4_default") == 0 )
      g4_std_compat::string_assign(a2 + 4, &unk_1B15112, 0);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAEF0[0]) == 0 )
  {
    v10[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    v12 = &dword_213B814;
    sub_19056D0(s_v13.v13, v10);
    glwebtools::Codec::DecodeUrl(v10, &v12);
    g4_std::string::assign_str(a2 + 8, &v12);
    if ( g4_std::string::compare(a2 + 8, "Profile") == 0 )
      g4_std_compat::string_assign(a2 + 8, &unk_1B15112, 0);
    g4_std::string::Destroy(&v12);
    g4_std::string::Destroy(v10);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAF48[0]) == 0 )
  {
    v10[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    v12 = &dword_213B814;
    sub_19056D0(s_v13.v13, v10);
    glwebtools::Codec::DecodeUrl(v10, &v12);
    g4_std::string::assign_str(a2 + 56, &v12);
    g4_std::string::Destroy(&v12);
    g4_std::string::Destroy(v10);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAEF8[0]) == 0 )
  {
    sub_1914710(s_v13.v13, a2 + 16);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAFD8[0]) == 0 )
  {
    sub_1914710(s_v13.v13, a2 + 124);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAFE0[0]) == 0 )
  {
    sub_1914710(s_v13.v13, a2 + 128);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BB010[0]) == 0 )
  {
    sub_1915250(s_v13.v13, a2 + 140);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFE8[0]) != 0 )
  {
    sub_19156A0(s_v13.v13, a2 + 132);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF00[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a2 + 20);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF08[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a2 + 24);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF10[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a2 + 28);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF18[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a2 + 32);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF20[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a2 + 36);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF40[0]) != 0 )
  {
    sub_1915C60(s_v13.v13, a2 + 44);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF38[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a2 + 40);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF28[0]) != 0 )
  {
    g4_std::string::assign_str(a2 + 52, v9);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF30[0]) != 0 )
  {
    sub_19156A0(s_v13.v13, a2 + 60);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF50[0]) != 0 )
  {
    sub_19056D0(s_v13.v13, a2 + 96);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF58[0]) != 0 )
  {
    sub_19056D0(s_v13.v13, a2 + 100);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF60[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a2 + 64);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF68[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a2 + 68);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF80[0]) != 0 )
  {
    sub_19156A0(s_v13.v13, a2 + 72);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF88[0]) != 0 )
  {
    sub_1915250(s_v13.v13, a2 + 76);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF90[0]) != 0 )
  {
    sub_1915250(s_v13.v13, a2 + 80);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF98[0]) != 0 )
  {
    sub_19156A0(s_v13.v13, a2 + 84);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFA0[0]) != 0 )
  {
    sub_19156A0(s_v13.v13, a2 + 92);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFA8[0]) != 0 )
  {
    sub_1915250(s_v13.v13, a2 + 88);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFB0[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a2 + 104);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFB8[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a2 + 108);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFC0[0]) != 0 )
  {
    sub_1914710(s_v13.v13, a2 + 112);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFC8[0]) != 0 )
  {
    g4_std::string::construct_copy(&v12, v9);
    sub_1939790(a2 + 116);
    glwebtools::Codec::DecodeUrl(&v12, a2 + 116);
    g4_std::string::Destroy(&v12);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFD0[0]) != 0 )
  {
    sub_1915250(s_v13.v13, a2 + 120);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF70[0]) != 0 )
  {
    v12 = &dword_213B814;
    sub_19056D0(s_v13.v13, &v12);
    g4_std::string::Destroy(&v12);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFF0[0]) != 0 )
  {
    sub_19156A0(s_v13.v13, a2 + 133);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFF8[0]) != 0 )
  {
    sub_19156A0(s_v13.v13, a2 + 134);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BB000[0]) != 0 )
  {
    sub_19156A0(s_v13.v13, a2 + 135);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BB008[0]) != 0 )
  {
    sub_19156A0(s_v13.v13, a2 + 136);
    goto LABEL_12;
  }
  sub_1931290(s_v13.v13);
  g4_std::string::Destroy(v9);
  g4_std::string::Destroy(v8);
LABEL_13:
  g4_std::string::Destroy(v7);
  g4_std::string::Destroy(v6);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6F1010  (binary VA: 0x6f1010)
// Original: sub_6F1010
// ----------------------------------------------------------------------------
int sub_6F1010(int a1, int a2, int a3)
{
  int v4;
  uint8_t v7;
  const char *v8;
  struct alignas(4) {
    int (**v9)(int);
    uint8_t _pad_4[8];
    uint32_t *v10;
  } s_v9;
  alignas(4) uint8_t v11[16];

  sub_C21360(v11, a2, 0);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v11);
  v4 = *(uint32_t *)(a2 + 16);
  v8 = (const char *)&dword_213B814;
  if ( v4 > 0 && v11[4] != 0 && (uint8_t)sub_6D7490(a1, 1297368148) != 0 )
  {
    s_v9.v10 = &dword_213B814;
    s_v9.v9 = (int (**)(int))(uintptr_t)(&off_2058900);
    if ( sub_6E4750(a1, (int)(uintptr_t)(&s_v9.v9)) )
      g4_std::string::assign_str(&v8, &s_v9.v10);
    s_v9.v9 = (int (**)(int))(uintptr_t)(&off_2058900);
    g4_std::string::Destroy(&s_v9.v10);
    s_v9.v9 = (int (**)(int))(uintptr_t)(&off_2058860);
  }
  *(uint32_t *)(a1 + 4) = 0;
  v7 = sub_6F0360(&v8, a3);
  g4_std::string::Destroy(&v8);
  return v7;
}

// ----------------------------------------------------------------------------
// Function: sub_6F1120  (binary VA: 0x6f1120)
// Original: sub_6F1120
// ----------------------------------------------------------------------------
int sub_6F1120(int a1, int a2, int a3, int a4, int a5, int a6, const char *a7, int (**a8)(int), int a9, int a10, int a11)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_6f1120)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6F1240  (binary VA: 0x6f1240)
// Original: sub_6F1240
// ----------------------------------------------------------------------------
int sub_6F1240(int a1, char *a2, int a3)
{
  savemanager::SaveGameManager *Instance;
  savemanager::SaveGameManager *v5;
  int v6;
  uint8_t v7;
  char v8_alloc;
  uint32_t v8_str;
  const char *v9;
  void *v10;
  int v11[3];
  struct alignas(4) {
    int (**v12)(int);
    uint8_t _pad_4[8];
    uint32_t *v13;
  } s_v12;
  alignas(4) uint8_t v14[16];
  uint32_t v15[11];

  v5 = nullptr;
  if ( a1 != -60 )
    glf::Mutex::Lock((glf::Mutex::Self *)(a1 + 60));
  v10 = nullptr;
  v11[0] = 0;
  Instance = savemanager::SaveGameManager::GetInstance();
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8_str), a2, (int)(uintptr_t)(&v8_alloc));
  v6 = Instance->BeginLoad(&v8_str);
  g4_std::string::Destroy((char *)&v8_str);
  v7 = 0;
  if ( v6 == 0 )
  {
    Instance->LoadBuffer(&v10, v11);
    if ( v11[0] > 0 )
    {
      sub_C20DF0((int)(uintptr_t)(v15), 3, v11[0], (int)(uintptr_t)(v10), 0);
      sub_C21360(v14, v15, 0);
      *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v14);
      v9 = (const char *)&dword_213B814;
      if ( (int32_t)v15[4] > 0 && v14[4] != 0 && (uint8_t)sub_6D7490(a1, 1297368148) != 0 )
      {
        s_v12.v13 = &dword_213B814;
        s_v12.v12 = (int (**)(int))(uintptr_t)(&off_2058900);
        if ( sub_6E4750(a1, (int)(uintptr_t)(&s_v12.v12)) )
          g4_std::string::assign_str(&v9, &s_v12.v13);
        s_v12.v12 = (int (**)(int))(uintptr_t)(&off_2058900);
        g4_std::string::Destroy(&s_v12.v13);
        s_v12.v12 = (int (**)(int))(uintptr_t)(&off_2058860);
      }
      *(uint32_t *)(a1 + 4) = 0;
      v7 = sub_6F0360(&v9, a3);
      g4_std::string::Destroy(&v9);
      sub_C20870(v15);
      sub_C20A00(v15);
    }
    Instance->EndLoad();
    if ( v11[0] > 0 && v10 != nullptr )
      free(v10);
  }
  if ( a1 != -60 )
    glf::Mutex::Unlock((glf::Mutex::Self *)(a1 + 60));
  return v7;
}

// ----------------------------------------------------------------------------
// Function: sub_6F18B0  (binary VA: 0x6f18b0)
// Original: sub_6F18B0
// ----------------------------------------------------------------------------
bool sub_6F18B0(int a1)
{
  void *v1;
  bool v2;
  bool result;
  bool v4;
  alignas(16) int v5;
  char *s;
  alignas(8) int v7;
  int v8;
  int *v9;

  v9 = &a1;
  if ( dword_20D6090 != 0 || dword_20D6080 != 0 || (result = false, dword_20D6070 != 0) )
  {
    v1 = sub_548500();
    sub_557FB0((int)(uintptr_t)(&s), (int)(uintptr_t)(v1));
    v8 = 0;
    v5 = 0;
    v7 = 0;
    sscanf(s, "%d.%d.%d", &v7, &v5, &v8);
    v2 = v7 > (int32_t)dword_20D6090;
    if ( v7 == dword_20D6090 )
      v2 = v5 > (int32_t)dword_20D6080;
    v4 = v2;
    g4_std::string::Destroy(&s);
    return v4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6F19B0  (binary VA: 0x6f19b0)
// Original: sub_6F19B0
// ----------------------------------------------------------------------------
bool sub_6F19B0(int a1, int a2)
{
  bool v2;
  uint8_t *v3;
  int v4;
  bool v6;
  bool v7;
  bool v8;
  uint32_t *v9;
  int v10;
  bool v11;
  bool v12;
  bool v13;
  uint32_t *v14;
  bool v15;
  int v16;
  bool v17;
  uint32_t *v18;
  int v19;
  bool v20;
  bool v21;
  uint32_t *v22;
  bool v23;
  int v24;
  bool v25;
  uint32_t *v26;
  bool v27;
  int v28;
  bool v29;
  uint32_t *v30;
  bool v31;
  int v32;
  uint32_t *v33;
  int v34;
  uint32_t *v35;
  bool v36;
  int v37;
  uint32_t *v38;
  bool v39;
  int v40;
  bool v41;
  uint32_t *v42;
  bool v43;
  int v44;
  bool v45;
  uint32_t *v46;
  bool v47;
  int v48;
  uint32_t *v49;
  bool v50;
  uint32_t *v51;
  bool v52;
  int v53;
  bool v54;
  uint32_t *v55;
  bool v56;
  int v57;
  bool v58;
  uint32_t *v59;
  bool v60;
  int v61;
  bool v62;
  uint32_t *v63;
  bool v64;
  int v65;
  bool v66;
  uint32_t *v67;
  bool v68;
  int v69;
  bool v70;
  uint32_t *v71;
  bool v72;
  int v73;
  bool v74;
  uint32_t *v75;
  bool v76;
  bool v77;
  uint32_t *v78;
  bool v79;
  int v80;
  bool v81;
  uint32_t *v82;
  bool v83;
  int v84;
  bool v85;
  uint32_t *v86;
  int v87;
  bool v88;
  uint32_t *v89;
  bool v90;
  int v91;
  bool v92;
  uint32_t *v93;
  bool v94;
  int v95;
  int64_t v153; // 0:eax.4,4:^28.4
  bool v96;
  bool v97;
  bool v98;
  bool v99;
  bool v100;
  bool v101;
  bool v102;
  bool v103;
  bool v104;
  bool v105;
  bool v106;
  bool v107;
  bool v108;
  bool v109;
  bool v110;
  bool v111;
  bool v112;
  bool v113;
  bool v114;
  bool v115;
  bool v116;
  bool v117;
  bool v118;
  bool v119;
  bool v120;
  bool v121;
  bool v122;
  bool v123;
  uint32_t *v124;
  int v125;
  int v126;
  int v127;
  int v128;
  char v129;
  int v130;
  int v131;
  int v132;
  int v133;
  int v134;
  int v135;
  int v136;
  int v137;
  int v138;
  int v140;
  int v141;
  char v142;
  int v143;
  int v144;
  int v145;
  int v146;
  int v147;
  struct alignas(4) {
    int (**v148)(int);
    int v149;
    uint8_t _tail[8];
  } s_v148;
  alignas(4) uint8_t v150[16];
  struct alignas(4) {
    uint32_t v151[3];
    uint32_t v152[4];
  } s_v151;

  v2 = false;
  v124 = (uint32_t *)(sub_548500());
  if ( sub_557AC0(1) && v124[42] != 0 )
  {
    sub_C21360(v150, a2, 0);
    *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v150);
    byte_20D6060 = 1;
    if ( G4_VCALL<int>(a2, 36) > 0 )
    {
      v3 = *(uint8_t **)(a1 + 4);
      s_v148.v148 = (int (**)(int))(uintptr_t)(&off_2058860);
      v2 = true;
      if ( v3 != nullptr && v3[4] != 0 )
      {
        while ( 1 )
        {
          v125 = G4_VCALL<int>(v3, 24);
          ((void (*)(int (***)(int), uint32_t))s_v148.v148[2])(&s_v148.v148, *(uint32_t *)(a1 + 4));
          v4 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 24))(*(uint32_t *)(a1 + 4));
          (*(void (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 4) + 20))(*(uint32_t *)(a1 + 4), v125 - v4, 1);
          if ( s_v148.v148[4]((int)(uintptr_t)(&s_v148.v148)) != v4 - v125 )
          {
LABEL_26:
            v2 = true;
            break;
          }
          if ( s_v148.v149 == 1296127052 )
          {
            s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
            v11 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
            v6 = v11;
            if ( v11 )
            {
              v104 = v11;
              v130 = s_v151.v152[0];
              v35 = (uint32_t *)(sub_548500());
              v36 = sub_557AC0(1);
              v37 = 0;
              v6 = v104;
              if ( v36 )
                v37 = v35[42];
              *(uint32_t *)(v37 + 368) = v130;
            }
            goto LABEL_39;
          }
          if ( s_v148.v149 > 1296127052 )
          {
            if ( s_v148.v149 == 1313424203 )
            {
              s_v151.v152[0] = (uint32_t)(uintptr_t)(&dword_213B814);
              s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058900);
              v12 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
              v8 = v12;
              if ( v12 )
              {
                v103 = v12;
                g4_std::string::construct_copy(&v146, s_v151.v152);
                v33 = (uint32_t *)(sub_548500());
                v122 = sub_557AC0(1);
                v34 = 0;
                if ( v122 )
                  v34 = v33[42];
                g4_std::string::assign_str(v34 + 396, &v146);
                g4_std::string::Destroy(&v146);
                v8 = v103;
              }
              goto LABEL_41;
            }
            if ( s_v148.v149 > 1313424203 )
            {
              if ( s_v148.v149 == 1414286419 )
              {
                s_v151.v152[0] = (uint32_t)(uintptr_t)(&dword_213B814);
                s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058900);
                v17 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
                v8 = v17;
                if ( v17 )
                {
                  v99 = v17;
                  g4_std::string::construct_copy(&v145, s_v151.v152);
                  v18 = (uint32_t *)(sub_548500());
                  v121 = sub_557AC0(1);
                  v19 = 0;
                  if ( v121 )
                    v19 = v18[42];
                  sub_532D90(v19, &v145);
                  g4_std::string::Destroy(&v145);
                  v8 = v99;
                }
LABEL_41:
                v97 = v8;
                s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058900);
                g4_std::string::Destroy(s_v151.v152);
                s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058860);
                v6 = v97;
                goto LABEL_23;
              }
              if ( s_v148.v149 <= 1414286419 )
              {
                switch ( s_v148.v149 )
                {
                  case 1313556812:
                    s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                    v13 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
                    v6 = v13;
                    if ( v13 )
                    {
                      v98 = v13;
                      v126 = s_v151.v152[0];
                      v14 = (uint32_t *)(sub_548500());
                      v15 = sub_557AC0(1);
                      v16 = 0;
                      v6 = v98;
                      if ( v15 )
                        v16 = v14[42];
                      *(uint32_t *)(v16 + 332) = v126;
                    }
                    goto LABEL_39;
                  case 1347111244:
                    s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                    v21 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
                    v6 = v21;
                    if ( v21 )
                    {
                      v100 = v21;
                      v127 = s_v151.v152[0];
                      v22 = (uint32_t *)(sub_548500());
                      v23 = sub_557AC0(1);
                      v24 = 0;
                      v6 = v100;
                      if ( v23 )
                        v24 = v22[42];
                      *(uint32_t *)(v24 + 336) = v127;
                    }
                    goto LABEL_62;
                  case 1396854867:
                    s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_20588A0);
                    v88 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
                    v6 = v88;
                    if ( v88 )
                    {
                      v118 = v88;
                      v142 = s_v151.v152[0];
                      v89 = (uint32_t *)(sub_548500());
                      v90 = sub_557AC0(1);
                      v91 = 0;
                      v6 = v118;
                      if ( v90 )
                        v91 = v89[42];
                      *(uint8_t *)(v91 + 356) = v142;
                    }
                    goto LABEL_62;
                  case 1414284624:
                    s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058900);
                    s_v151.v152[0] = (uint32_t)(uintptr_t)(&dword_213B814);
                    v85 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
                    v8 = v85;
                    if ( v85 )
                    {
                      v117 = v85;
                      g4_std::string::construct_copy(&v144, s_v151.v152);
                      v86 = (uint32_t *)(sub_548500());
                      v123 = sub_557AC0(1);
                      v87 = 0;
                      if ( v123 )
                        v87 = v86[42];
                      sub_533250(v87, &v144);
                      g4_std::string::Destroy(&v144);
                      v8 = v117;
                    }
                    goto LABEL_41;
                  default:
LABEL_16:
                    v2 = false;
                    goto LABEL_17;
                }
              }
              if ( s_v148.v149 == 1447383874 )
              {
                s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                v58 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
                v6 = v58;
                if ( v58 )
                {
                  v110 = v58;
                  v135 = s_v151.v152[0];
                  v59 = (uint32_t *)(sub_548500());
                  v60 = sub_557AC0(1);
                  v61 = 0;
                  v6 = v110;
                  if ( v60 )
                    v61 = v59[42];
                  *(uint32_t *)(v61 + 344) = v135;
                }
                goto LABEL_62;
              }
              if ( s_v148.v149 <= 1447383874 )
              {
                if ( s_v148.v149 != 1414746946 )
                  goto LABEL_16;
                s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                v54 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
                v6 = v54;
                if ( v54 )
                {
                  v109 = v54;
                  v134 = s_v151.v152[0];
                  v55 = (uint32_t *)(sub_548500());
                  v56 = sub_557AC0(1);
                  v57 = 0;
                  v6 = v109;
                  if ( v56 )
                    v57 = v55[42];
                  *(uint32_t *)(v57 + 352) = v134;
                }
                goto LABEL_39;
              }
              if ( s_v148.v149 == 1464619842 )
              {
                s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                v74 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
                v6 = v74;
                if ( v74 )
                {
                  v114 = v74;
                  HIDWORD(v153) = s_v151.v152[0];
                  v75 = (uint32_t *)(sub_548500());
                  v76 = sub_557AC0(1);
                  LODWORD(v153) = 0;
                  if ( v76 )
                    LODWORD(v153) = v75[42];
                  sub_515770(v153, 1);
                  v6 = v114;
                }
                goto LABEL_39;
              }
              if ( s_v148.v149 != 1481659202 )
              {
                v2 = false;
                break;
              }
            }
            else if ( s_v148.v149 != 1296518482 )
            {
              if ( s_v148.v149 > 1296518482 )
              {
                if ( s_v148.v149 != 1296782160 )
                {
                  if ( s_v148.v149 > 1296782160 )
                  {
                    if ( s_v148.v149 == 1297041732 )
                    {
                      s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                      v81 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
                      v6 = v81;
                      if ( v81 )
                      {
                        v116 = v81;
                        v141 = s_v151.v152[0];
                        v82 = (uint32_t *)(sub_548500());
                        v83 = sub_557AC0(1);
                        v84 = 0;
                        v6 = v116;
                        if ( v83 )
                          v84 = v82[42];
                        *(uint32_t *)(v84 + 404) = v141;
                      }
                    }
                    else
                    {
                      if ( s_v148.v149 != 1297371984 )
                        goto LABEL_16;
                      s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                      v77 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
                      v6 = v77;
                      if ( v77 )
                      {
                        v115 = v77;
                        v140 = s_v151.v152[0];
                        v78 = (uint32_t *)(sub_548500());
                        v79 = sub_557AC0(1);
                        v80 = 0;
                        v6 = v115;
                        if ( v79 )
                          v80 = v78[42];
                        *(uint32_t *)(v80 + 80) = v140;
                      }
                    }
                  }
                  else
                  {
                    if ( s_v148.v149 != 1296520265 )
                      goto LABEL_16;
                    s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                    v45 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
                    v6 = v45;
                    if ( v45 )
                    {
                      v107 = v45;
                      v46 = (uint32_t *)(sub_548500());
                      v47 = sub_557AC0(1);
                      v48 = 0;
                      if ( v47 )
                        v48 = v46[42];
                      v49 = (uint32_t *)sub_515740(v48);
                      *v49 = s_v151.v152[0];
                      v6 = v107;
                    }
                  }
                  goto LABEL_62;
                }
                s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                v50 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
                v6 = v50;
                if ( v50 )
                {
                  v108 = v50;
                  v133 = s_v151.v152[0];
                  v51 = (uint32_t *)(sub_548500());
                  v52 = sub_557AC0(1);
                  v53 = 0;
                  v6 = v108;
                  if ( v52 )
                    v53 = v51[42];
                  *(uint32_t *)(v53 + 372) = v133;
                }
                goto LABEL_39;
              }
              if ( s_v148.v149 == 1296453186 )
              {
                s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                v20 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
                v6 = v20;
                if ( v20 )
                {
                  v105 = v20;
                  v131 = s_v151.v152[0];
                  v38 = (uint32_t *)(sub_548500());
                  v39 = sub_557AC0(1);
                  v40 = 0;
                  v6 = v105;
                  if ( v39 )
                    v40 = v38[42];
                  *(uint32_t *)(v40 + 408) = v131;
                }
                goto LABEL_62;
              }
              if ( s_v148.v149 != 1296515663 )
              {
                if ( s_v148.v149 != 1296386372 )
                  goto LABEL_16;
                s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058900);
                s_v151.v152[0] = (uint32_t)(uintptr_t)(&dword_213B814);
                v7 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
                v8 = v7;
                if ( v7 )
                {
                  v96 = v7;
                  g4_std::string::construct_copy(&v147, s_v151.v152);
                  v9 = (uint32_t *)(sub_548500());
                  v120 = sub_557AC0(1);
                  v10 = 0;
                  if ( v120 )
                    v10 = v9[42];
                  g4_std::string::assign_str(v10 + 376, &v147);
                  g4_std::string::Destroy(&v147);
                  v8 = v96;
                }
                goto LABEL_41;
              }
            }
          }
          else if ( s_v148.v149 != 1112101699 )
          {
            if ( s_v148.v149 > 1112101699 )
            {
              if ( s_v148.v149 != 1112101971 )
              {
                if ( s_v148.v149 > 1112101971 )
                {
                  if ( s_v148.v149 == 1128616770 )
                  {
                    s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                    v62 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
                    v6 = v62;
                    if ( v62 )
                    {
                      v111 = v62;
                      v136 = s_v151.v152[0];
                      v63 = (uint32_t *)(sub_548500());
                      v64 = sub_557AC0(1);
                      v65 = 0;
                      v6 = v111;
                      if ( v64 )
                        v65 = v63[42];
                      *(uint32_t *)(v65 + 340) = v136;
                    }
                    goto LABEL_39;
                  }
                  if ( s_v148.v149 > 1128616770 )
                  {
                    if ( s_v148.v149 != 1146442829 )
                    {
                      v2 = s_v148.v149 == 1162757208;
                      break;
                    }
                    s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                    v70 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
                    v6 = v70;
                    if ( v70 )
                    {
                      v113 = v70;
                      v138 = s_v151.v152[0];
                      v71 = (uint32_t *)(sub_548500());
                      v72 = sub_557AC0(1);
                      v73 = 0;
                      if ( v72 )
                        v73 = v71[42];
                      sub_513A00(v73, v138);
                      v6 = v113;
                    }
                    goto LABEL_62;
                  }
                  if ( s_v148.v149 != 1112102212 )
                  {
                    v2 = false;
                    break;
                  }
                }
                else
                {
                  if ( s_v148.v149 == 1112101953 )
                  {
                    s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                    v25 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
                    v6 = v25;
                    if ( v25 )
                    {
                      v101 = v25;
                      v128 = s_v151.v152[0];
                      v26 = (uint32_t *)(sub_548500());
                      v27 = sub_557AC0(1);
                      v28 = 0;
                      v6 = v101;
                      if ( v27 )
                        v28 = v26[42];
                      *(uint32_t *)(v28 + 312) = v128;
                    }
                    goto LABEL_62;
                  }
                  if ( s_v148.v149 > 1112101953 )
                  {
                    if ( s_v148.v149 != 1112101954 )
                    {
                      if ( s_v148.v149 != 1112101968 )
                        goto LABEL_16;
                      s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                      v66 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
                      v6 = v66;
                      if ( v66 )
                      {
                        v112 = v66;
                        v137 = s_v151.v152[0];
                        v67 = (uint32_t *)(sub_548500());
                        v68 = sub_557AC0(1);
                        v69 = 0;
                        v6 = v112;
                        if ( v68 )
                          v69 = v67[42];
                        *(uint32_t *)(v69 + 116) = v137;
                      }
                      goto LABEL_39;
                    }
                  }
                  else if ( s_v148.v149 != 1112101715 )
                  {
                    goto LABEL_16;
                  }
                }
              }
            }
            else if ( s_v148.v149 != 1112099910 )
            {
              if ( s_v148.v149 > 1112099910 )
              {
                if ( s_v148.v149 == 1112100940 )
                {
                  s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                  v41 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
                  v6 = v41;
                  if ( v41 )
                  {
                    v106 = v41;
                    v132 = s_v151.v152[0];
                    v42 = (uint32_t *)(sub_548500());
                    v43 = sub_557AC0(1);
                    v44 = 0;
                    v6 = v106;
                    if ( v43 )
                      v44 = v42[42];
                    *(uint32_t *)(v44 + 48) = v132;
                  }
                  goto LABEL_62;
                }
                if ( s_v148.v149 > 1112100940 )
                {
                  if ( s_v148.v149 == 1112100946 )
                  {
                    s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                    v92 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
                    v6 = v92;
                    if ( v92 )
                    {
                      v119 = v92;
                      v143 = s_v151.v152[0];
                      v93 = (uint32_t *)(sub_548500());
                      v94 = sub_557AC0(1);
                      v95 = 0;
                      v6 = v119;
                      if ( v94 )
                        v95 = v93[42];
                      *(uint32_t *)(v95 + 52) = v143;
                    }
LABEL_39:
                    s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058860);
                    goto LABEL_23;
                  }
                  if ( s_v148.v149 != 1112101447 )
                  {
                    v2 = false;
                    break;
                  }
                }
                else if ( s_v148.v149 != 1112100180 )
                {
                  goto LABEL_16;
                }
              }
              else if ( s_v148.v149 != 1112097859 )
              {
                if ( s_v148.v149 == 1112098380 )
                {
                  s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_20588A0);
                  v29 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
                  v6 = v29;
                  if ( v29 )
                  {
                    v102 = v29;
                    v129 = s_v151.v152[0];
                    v30 = (uint32_t *)(sub_548500());
                    v31 = sub_557AC0(1);
                    v32 = 0;
                    v6 = v102;
                    if ( v31 )
                      v32 = v30[42];
                    *(uint8_t *)(v32 + 88) = v129;
                  }
LABEL_62:
                  s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058860);
                  goto LABEL_23;
                }
                if ( s_v148.v149 != 1112097347 )
                  goto LABEL_16;
              }
            }
          }
          s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
          v6 = sub_6E4750(a1, (int)(uintptr_t)(s_v151.v151));
          s_v151.v151[0] = (uint32_t)(uintptr_t)(&off_2058860);
LABEL_23:
          if ( !v6 )
            goto LABEL_16;
          v3 = *(uint8_t **)(a1 + 4);
          if ( v3 == nullptr || v3[4] == 0 )
            goto LABEL_26;
        }
      }
    }
LABEL_17:
    *(uint32_t *)(a1 + 4) = 0;
    byte_20D6060 = 0;
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_6F2800  (binary VA: 0x6f2800)
// Original: sub_6F2800
// ----------------------------------------------------------------------------
int sub_6F2800(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6f2800)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6F29B0  (binary VA: 0x6f29b0)
// Original: sub_6F29B0
// ----------------------------------------------------------------------------
char sub_6F29B0(long double a1, int a2)
{
  uint32_t *v2;
  int v3;
  uint32_t *v4;
  bool v5;
  int v6;
  bool v7;
  int v8;
  bool v9;
  int v10;
  uint32_t *v11;
  bool v12;
  int v13;
  uint32_t *v14;
  bool v15;
  int v16;
  bool v17;
  int v18;
  bool v19;
  int v20;
  bool v21;
  int v22;
  bool v23;
  int v24;
  uint32_t *v25;
  bool v26;
  int v27;
  uint32_t *v28;
  bool v29;
  int v30;
  uint32_t *v31;
  bool v32;
  int v33;
  uint32_t *v34;
  bool v35;
  int v36;
  uint32_t *v37;
  bool v38;
  int v39;
  uint32_t *v40;
  bool v41;
  int v42;
  uint32_t *v43;
  bool v44;
  int v45;
  uint32_t *v46;
  bool v47;
  int v48;
  bool v49;
  int v50;
  bool v51;
  int v52;
  bool v53;
  int v54;
  bool v55;
  int v56;
  bool v57;
  int v58;
  bool v59;
  int v60;
  bool v61;
  int v62;
  uint32_t *v63;
  bool v64;
  int v65;
  bool v66;
  int v67;
  uint32_t *v68;
  bool v69;
  int v70;
  uint32_t *v71;
  bool v72;
  int v73;
  uint32_t *v75;
  uint32_t *v76;
  uint32_t *v77;
  uint32_t *v78;
  uint32_t *v79;
  uint32_t *v80;
  uint32_t *v81;
  uint32_t *v82;
  uint32_t *v83;
  uint32_t *v84;
  uint32_t *v85;
  uint32_t *v86;
  uint32_t *v87;
  uint32_t *v88;
  alignas(4) uint8_t v89[4];
  alignas(4) uint8_t v90[4];
  alignas(4) uint8_t v91[4];
  alignas(4) uint8_t v92[4];
  struct alignas(4) {
    int (**v93)(int);
    int v94;
    uint8_t _pad_8[4];
    int v95;
  } s_v93;
  struct alignas(4) {
    int (**v96)(int);
    int v97;
    uint8_t _pad_8[4];
    char v98;
    uint8_t _tail[3];
  } s_v96;
  struct alignas(4) {
    uint32_t v99[3];
    int v100;
  } s_v99;
  struct alignas(4) {
    int (**v101)(int);
    int v102;
    uint8_t _pad_8[4];
    uint32_t v103[8];
  } s_v101;

  v2 = (uint32_t *)(sub_548500());
  v3 = sub_557AC0(1);
  if ( (uint8_t)v3 != 0 )
  {
    v3 = v2[42];
    if ( v3 != 0 )
    {
      s_v96.v96 = (int (**)(int))(uintptr_t)(&off_20588A0);
      s_v93.v93 = (int (**)(int))(uintptr_t)(&off_2058880);
      s_v96.v97 = 1112098380;
      v4 = (uint32_t *)(sub_548500());
      v5 = sub_557AC0(1);
      v6 = 0;
      if ( v5 )
        v6 = v4[42];
      s_v96.v98 = *(uint8_t *)(v6 + 88);
      sub_6E4640(a2, (int)(uintptr_t)(&s_v96.v96));
      s_v93.v94 = 1112100940;
      v75 = (uint32_t *)(sub_548500());
      v7 = sub_557AC0(1);
      v8 = 0;
      if ( v7 )
        v8 = v75[42];
      if ( *(uint32_t *)(v8 + 56) != 0 )
      {
        v81 = (uint32_t *)(sub_548500());
        v66 = sub_557AC0(1);
        v67 = 0;
        if ( v66 )
          v67 = v81[42];
        s_v93.v95 = sub_502A00(v67);
      }
      else
      {
        v76 = (uint32_t *)(sub_548500());
        v9 = sub_557AC0(1);
        v10 = 0;
        if ( v9 )
          v10 = v76[42];
        s_v93.v95 = sub_502A40(v10);
      }
      s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_2058880);
      s_v99.v99[1] = 1112100946;
      v11 = (uint32_t *)(sub_548500());
      v12 = sub_557AC0(1);
      v13 = 0;
      if ( v12 )
        v13 = v11[42];
      if ( *(uint32_t *)(v13 + 60) != 0 )
      {
        v14 = (uint32_t *)(sub_548500());
        v15 = sub_557AC0(1);
        v16 = 0;
        if ( v15 )
          v16 = v14[42];
        s_v99.v100 = sub_502A30(v16);
      }
      else
      {
        v68 = (uint32_t *)(sub_548500());
        v69 = sub_557AC0(1);
        v70 = 0;
        if ( v69 )
          v70 = v68[42];
        s_v99.v100 = sub_502A50(v70);
        v71 = (uint32_t *)(sub_548500());
        v72 = sub_557AC0(1);
        v73 = 0;
        if ( v72 )
          v73 = v71[42];
        s_v93.v95 = sub_502A40(v73);
      }
      sub_6E4640(a2, (int)(uintptr_t)(&s_v93.v93));
      sub_6E4640(a2, (int)(uintptr_t)(s_v99.v99));
      s_v93.v94 = 1112101953;
      v77 = (uint32_t *)(sub_548500());
      v17 = sub_557AC0(1);
      v18 = 0;
      if ( v17 )
        v18 = v77[42];
      s_v93.v95 = *(uint32_t *)(v18 + 312);
      sub_6E4640(a2, (int)(uintptr_t)(&s_v93.v93));
      s_v93.v94 = 1112101968;
      v78 = (uint32_t *)(sub_548500());
      v19 = sub_557AC0(1);
      v20 = 0;
      if ( v19 )
        v20 = v78[42];
      s_v93.v95 = *(uint32_t *)(v20 + 116);
      sub_6E4640(a2, (int)(uintptr_t)(&s_v93.v93));
      s_v93.v94 = 1146442829;
      sub_548500();
      sub_557AC0(1);
      s_v93.v95 = sub_5139F0();
      sub_6E4640(a2, (int)(uintptr_t)(&s_v93.v93));
      s_v93.v94 = 1296520265;
      v79 = (uint32_t *)(sub_548500());
      v21 = sub_557AC0(1);
      v22 = 0;
      if ( v21 )
        v22 = v79[42];
      s_v93.v95 = *(uint32_t *)sub_515740(v22);
      sub_6E4640(a2, (int)(uintptr_t)(&s_v93.v93));
      s_v96.v97 = 1396854867;
      v80 = (uint32_t *)(sub_548500());
      v23 = sub_557AC0(1);
      v24 = 0;
      if ( v23 )
        v24 = v80[42];
      s_v96.v98 = *(uint8_t *)(v24 + 356);
      sub_6E4640(a2, (int)(uintptr_t)(&s_v96.v96));
      s_v93.v94 = 1313556812;
      v25 = (uint32_t *)(sub_548500());
      v26 = sub_557AC0(1);
      v27 = 0;
      if ( v26 )
        v27 = v25[42];
      s_v93.v95 = *(uint32_t *)(v27 + 332);
      sub_6E4640(a2, (int)(uintptr_t)(&s_v93.v93));
      s_v93.v94 = 1347111244;
      v28 = (uint32_t *)(sub_548500());
      v29 = sub_557AC0(1);
      v30 = 0;
      if ( v29 )
        v30 = v28[42];
      s_v93.v95 = *(uint32_t *)(v30 + 336);
      sub_6E4640(a2, (int)(uintptr_t)(&s_v93.v93));
      v31 = (uint32_t *)(sub_548500());
      v32 = sub_557AC0(1);
      v33 = 0;
      if ( v32 )
        v33 = v31[42];
      sub_515810(a1, v33);
      s_v93.v94 = 1414746946;
      v34 = (uint32_t *)(sub_548500());
      v35 = sub_557AC0(1);
      v36 = 0;
      if ( v35 )
        v36 = v34[42];
      s_v93.v95 = *(uint32_t *)(v36 + 352);
      sub_6E4640(a2, (int)(uintptr_t)(&s_v93.v93));
      s_v93.v94 = 1447383874;
      v37 = (uint32_t *)(sub_548500());
      v38 = sub_557AC0(1);
      v39 = 0;
      if ( v38 )
        v39 = v37[42];
      s_v93.v95 = *(uint32_t *)(v39 + 344);
      sub_6E4640(a2, (int)(uintptr_t)(&s_v93.v93));
      s_v93.v94 = 1128616770;
      v40 = (uint32_t *)(sub_548500());
      v41 = sub_557AC0(1);
      v42 = 0;
      if ( v41 )
        v42 = v40[42];
      s_v93.v95 = *(uint32_t *)(v42 + 340);
      sub_6E4640(a2, (int)(uintptr_t)(&s_v93.v93));
      s_v93.v94 = 1464619842;
      v43 = (uint32_t *)(sub_548500());
      v44 = sub_557AC0(1);
      v45 = 0;
      if ( v44 )
        v45 = v43[42];
      s_v93.v95 = *(uint32_t *)(v45 + 348);
      sub_6E4640(a2, (int)(uintptr_t)(&s_v93.v93));
      s_v101.v101 = (int (**)(int))(uintptr_t)(&off_2058900);
      s_v101.v102 = 1414284624;
      s_v101.v103[0] = (uint32_t)(uintptr_t)(&dword_213B814);
      v46 = (uint32_t *)(sub_548500());
      v47 = sub_557AC0(1);
      v48 = 0;
      if ( v47 )
        v48 = v46[42];
      sub_516CE0((int)(uintptr_t)(v89), v48);
      g4_std::string::assign_str(s_v101.v103, v89);
      g4_std::string::Destroy(v89);
      sub_6E4640(a2, (int)(uintptr_t)(&s_v101.v101));
      s_v101.v102 = 1414286419;
      v82 = (uint32_t *)(sub_548500());
      v49 = sub_557AC0(1);
      v50 = 0;
      if ( v49 )
        v50 = v82[42];
      sub_516B90((int)(uintptr_t)(v90), v50);
      g4_std::string::assign_str(s_v101.v103, v90);
      g4_std::string::Destroy(v90);
      sub_6E4640(a2, (int)(uintptr_t)(&s_v101.v101));
      s_v101.v102 = 1313424203;
      v83 = (uint32_t *)(sub_548500());
      v51 = sub_557AC0(1);
      v52 = 0;
      if ( v51 )
        v52 = v83[42];
      g4_std::string::construct_copy(v91, v52 + 396);
      g4_std::string::assign_str(s_v101.v103, v91);
      g4_std::string::Destroy(v91);
      sub_6E4640(a2, (int)(uintptr_t)(&s_v101.v101));
      s_v93.v94 = 1297041732;
      v84 = (uint32_t *)(sub_548500());
      v53 = sub_557AC0(1);
      v54 = 0;
      if ( v53 )
        v54 = v84[42];
      s_v93.v95 = *(uint32_t *)(v54 + 404);
      sub_6E4640(a2, (int)(uintptr_t)(&s_v93.v93));
      s_v93.v94 = 1296127052;
      v85 = (uint32_t *)(sub_548500());
      v55 = sub_557AC0(1);
      v56 = 0;
      if ( v55 )
        v56 = v85[42];
      s_v93.v95 = *(uint32_t *)(v56 + 368);
      sub_6E4640(a2, (int)(uintptr_t)(&s_v93.v93));
      s_v93.v94 = 1297371984;
      v86 = (uint32_t *)(sub_548500());
      v57 = sub_557AC0(1);
      v58 = 0;
      if ( v57 )
        v58 = v86[42];
      s_v93.v95 = *(uint32_t *)(v58 + 80);
      sub_6E4640(a2, (int)(uintptr_t)(&s_v93.v93));
      s_v93.v94 = 1296453186;
      v87 = (uint32_t *)(sub_548500());
      v59 = sub_557AC0(1);
      v60 = 0;
      if ( v59 )
        v60 = v87[42];
      s_v93.v95 = *(uint32_t *)(v60 + 408);
      sub_6E4640(a2, (int)(uintptr_t)(&s_v93.v93));
      s_v93.v94 = 1296782160;
      v88 = (uint32_t *)(sub_548500());
      v61 = sub_557AC0(1);
      v62 = 0;
      if ( v61 )
        v62 = v88[42];
      s_v93.v95 = *(uint32_t *)(v62 + 372);
      sub_6E4640(a2, (int)(uintptr_t)(&s_v93.v93));
      s_v101.v102 = 1296386372;
      v63 = (uint32_t *)(sub_548500());
      v64 = sub_557AC0(1);
      v65 = 0;
      if ( v64 )
        v65 = v63[42];
      g4_std::string::construct_copy(v92, v65 + 376);
      g4_std::string::assign_str(s_v101.v103, v92);
      g4_std::string::Destroy(v92);
      sub_6E4640(a2, (int)(uintptr_t)(&s_v101.v101));
      s_v101.v101 = (int (**)(int))(uintptr_t)(&off_2058900);
      g4_std::string::Destroy(s_v101.v103);
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_6F31F0  (binary VA: 0x6f31f0)
// Original: sub_6F31F0
// ----------------------------------------------------------------------------
int sub_6F31F0(long double a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6f31f0)((uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6F32A0  (binary VA: 0x6f32a0)
// Original: sub_6F32A0
// ----------------------------------------------------------------------------
int sub_6F32A0(long double a1, savemanager::SaveGameManager *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6f32a0)((uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6F36B0  (binary VA: 0x6f36b0)
// Original: sub_6F36B0
// ----------------------------------------------------------------------------
bool sub_6F36B0(int a1)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6f36b0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6F5DF0  (binary VA: 0x6f5df0)
// Original: sub_6F5DF0
// ----------------------------------------------------------------------------
int sub_6F5DF0(int a1, char *a2)
{
  int v2;
  char *v3;
  char v4;
  char v5;
  bool v7;
  void *v8;
  int *v9;
  int *v10;
  int *v11;
  int *v12;
  int *v13;
  int v14;
  int v15;
  int **v16;
  int **v17;
  int **v18;
  void *v19;
  void *v20;
  void *v21;
  int *v22;
  char *v23;
  int *v24;
  size_t v25;
  uint32_t *v26;
  int v27;
  int *v28;
  int v29;
  void *v30;
  int v31;
  int *v32;
  uint8_t *v33;
  uint32_t *v34;
  char v35;
  int *v36;
  int *v37;
  uint8_t *v38;
  void *v39;
  char v40;
  int v41;
  int v42;
  int *v43;
  void *v44;
  int v45;
  glf::Mutex::Self *v46;
  int *v47;
  int v48;
  int *v49;
  int v50;
  float v51;
  float v52;
  float v53;
  float v54;
  float v55;
  uint8_t v56;
  int **v57;
  int **v58;
  int **v59;
  uint8_t *v60;
  char *v61;
  uint32_t *v62;
  glf::Mutex::Self *v63;
  glf::Mutex::Self *v64;
  glf::Mutex::Self *v65;
  g4_cxa_guard_t *v66;
  glf::Mutex::Self *v67;
  bool v68;
  char *s;
  int v70;
  int v71;
  int v72;
  alignas(4) char v73[4];
  char *v74;
  uint32_t v75[4];
  struct alignas(4) {
    int (**v76)(int);
    int v77;
    uint8_t _pad_8[4];
    int v78;
  } s_v76;
  struct alignas(4) {
    int (**v79)(int);
    int v80;
    uint8_t _pad_8[4];
    char v81;
    uint8_t _tail[3];
  } s_v79;
  uint32_t v82[4];
  struct alignas(4) {
    int (**v83)(int);
    int v84;
    uint8_t _pad_8[4];
    int v85;
  } s_v83;
  struct alignas(4) {
    int (**v86)(int);
    int v87;
    char v88[4];
    int v89;
  } s_v86;
  uint32_t v90[4];
  uint32_t v91[4];
  struct alignas(4) {
    uint32_t v92[3];
    char v93;
    uint8_t _tail[3];
  } s_v92;
  struct alignas(4) {
    uint32_t v94[3];
    char v95;
    uint8_t _tail[3];
  } s_v94;
  struct alignas(4) {
    int (**v96)(int);
    int v97;
    uint8_t _pad_8[4];
    int *v98;
  } s_v96;
  struct alignas(4) {
    int (**v99)(int);
    int v100;
    uint8_t _pad_8[4];
    int v101;
  } s_v99;
  struct alignas(4) {
    uint32_t v102[3];
    char v103;
    uint8_t _tail[3];
  } s_v102;
  struct alignas(4) {
    int (**v104)(int);
    int v105;
    uint8_t _pad_8[4];
    int v106;
    int v107;
  } s_v104;
  uint32_t v108[8];
  int v109[16];
  uint32_t v110[34];

  v2 = a1;
  v3 = a2;
  v67 = (glf::Mutex::Self *)(a1 + 8);
  glf::Mutex::Lock((glf::Mutex::Self *)(a1 + 8));
  if ( byte_20BAED4 != 0 )
  {
    s_v86.v86 = (int (**)(int))(uintptr_t)(&off_2058980);
    byte_20BAED4 = 0;
    s_v86.v87 = 0;
    glf::Mutex::Construct(s_v86.v88, 0);
    sub_6F36B0((int)(uintptr_t)(&s_v86.v86));
    s_v86.v86 = (int (**)(int))(uintptr_t)(&off_2058980);
    glf::Mutex::Destroy((glf::Mutex::Self *)s_v86.v88);
    s_v86.v86 = (int (**)(int))(uintptr_t)(&off_2058850);
  }
  (new (((void *)(uintptr_t)((int)(uintptr_t)(v109)))) FileStream(((const char *)(uintptr_t)(v3)), static_cast<int>(178)));
  v4 = ((const FileStream *)(uintptr_t)(v109))->IsValid();
  v5 = 0;
  if ( v4 != 0 )
  {
    sub_C21360(v75, v109, 0);
    v7 = byte_20D4980 == 0;
    *(uint32_t *)(v2 + 4) = (uint32_t)(uintptr_t)(v75);
    s_v76.v76 = (int (**)(int))(uintptr_t)(&off_2058880);
    s_v79.v79 = (int (**)(int))(uintptr_t)(&off_20588A0);
    s_v104.v104 = (int (**)(int))(uintptr_t)(&off_20588E0);
    s_v96.v96 = (int (**)(int))(uintptr_t)(&off_20588C0);
    if ( v7 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0(&dword_20D49A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    s_v76.v77 = -1;
    v8 = sub_548500();
    sub_557FB0((int)(uintptr_t)(&s), (int)(uintptr_t)(v8));
    v72 = 0;
    v71 = 0;
    v70 = 0;
    sscanf(s, "%d.%d.%d", &v70, &v71, &v72);
    s_v76.v78 = v72 | (v71 << 8) | (v70 << 16);
    sub_6E4640(v2, (int)(uintptr_t)(&s_v76.v76));
    s_v76.v77 = 0;
    s_v76.v78 = *(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 864) + 28);
    sub_6E4640(v2, (int)(uintptr_t)(&s_v76.v76));
    s_v76.v77 = 1;
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    v9 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v9 = (int *)(&dword_20D4AC0);
    v51 = sub_AB1010((int)(uintptr_t)(v9));
    s_v76.v78 = (int)(float)(v51 * 100.0);
    sub_6E4640(v2, (int)(uintptr_t)(&s_v76.v76));
    s_v76.v77 = 2;
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    v10 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v10 = (int *)(&dword_20D4AC0);
    v52 = sub_AB0FD0((int)(uintptr_t)(v10), "g_sfx");
    s_v76.v78 = (int)(float)(v52 * 100.0);
    sub_6E4640(v2, (int)(uintptr_t)(&s_v76.v76));
    s_v76.v77 = 3;
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    v11 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v11 = (int *)(&dword_20D4AC0);
    v53 = sub_AB0FD0((int)(uintptr_t)(v11), "g_voice");
    s_v76.v78 = (int)(float)(v53 * 100.0);
    sub_6E4640(v2, (int)(uintptr_t)(&s_v76.v76));
    s_v76.v77 = 4;
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    v12 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v12 = (int *)(&dword_20D4AC0);
    v54 = sub_AB0FD0((int)(uintptr_t)(v12), "g_music");
    s_v76.v78 = (int)(float)(v54 * 100.0);
    sub_6E4640(v2, (int)(uintptr_t)(&s_v76.v76));
    s_v76.v77 = 5;
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    v13 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v13 = (int *)(&dword_20D4AC0);
    v55 = sub_AB0FD0((int)(uintptr_t)(v13), "g_music_radio");
    s_v76.v78 = (int)(float)(v55 * 100.0);
    sub_6E4640(v2, (int)(uintptr_t)(&s_v76.v76));
    s_v104.v105 = 6;
    v14 = *(uint8_t *)(dword_20DDDC0 + 921);
    s_v104.v106 = *(uint8_t *)(dword_20DDDC0 + 922);
    s_v104.v107 = v14;
    sub_6E4640(v2, (int)(uintptr_t)(&s_v104.v104));
    s_v104.v105 = 7;
    v15 = *(uint8_t *)(dword_20DDDC0 + 936);
    s_v104.v106 = *(uint8_t *)(dword_20DDDC0 + 937);
    s_v104.v107 = v15;
    sub_6E4640(v2, (int)(uintptr_t)(&s_v104.v104));
    if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730(&unk_20D2D60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
    v16 = nullptr;
    s_v76.v77 = 8;
    if ( byte_20D2D64 == 0 )
      v16 = (int **)&unk_20D2D60;
    v57 = v16;
    s_v76.v78 = *v16[9];
    sub_6E4640(v2, (int)(uintptr_t)(&s_v76.v76));
    s_v76.v78 = v57[9][1];
    sub_6E4640(v2, (int)(uintptr_t)(&s_v76.v76));
    s_v76.v78 = v57[9][2];
    sub_6E4640(v2, (int)(uintptr_t)(&s_v76.v76));
    s_v76.v78 = v57[9][3];
    sub_6E4640(v2, (int)(uintptr_t)(&s_v76.v76));
    s_v76.v78 = v57[9][4];
    sub_6E4640(v2, (int)(uintptr_t)(&s_v76.v76));
    v17 = v57;
    s_v79.v80 = 9;
    v68 = false;
    if ( *((uint8_t *)v57 + 48) != 0 && *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 414) != 0 )
    {
      v40 = sub_B9DD10(dword_20DDDC0);
      v17 = v57;
      v68 = v40 != 0;
    }
    v58 = v17;
    s_v79.v81 = v68;
    sub_6E4640(v2, (int)(uintptr_t)(&s_v79.v79));
    s_v79.v80 = 10;
    s_v79.v81 = *((uint8_t *)v58 + 49);
    sub_6E4640(v2, (int)(uintptr_t)(&s_v79.v79));
    s_v79.v80 = 11;
    s_v79.v81 = *((uint8_t *)v58 + 50);
    sub_6E4640(v2, (int)(uintptr_t)(&s_v79.v79));
    s_v79.v80 = 30;
    v18 = v58;
    if ( byte_20D13A8 == 0 )
    {
      v42 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8);
      v18 = v58;
      if ( v42 != 0 )
      {
        sub_52A480((int)(uintptr_t)(&unk_20D13C0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
        __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
        v18 = v58;
      }
    }
    v19 = nullptr;
    v59 = v18;
    if ( byte_20D13C4 == 0 )
      v19 = &unk_20D13C0;
    s_v79.v81 = sub_500D40((int)(uintptr_t)(v19));
    sub_6E4640(v2, (int)(uintptr_t)(&s_v79.v79));
    s_v79.v80 = 12;
    s_v79.v81 = *((uint8_t *)v59 + 51);
    sub_6E4640(v2, (int)(uintptr_t)(&s_v79.v79));
    s_v96.v97 = 13;
    s_v96.v98 = v59[10];
    sub_6E4640(v2, (int)(uintptr_t)(&s_v96.v96));
    s_v96.v97 = 14;
    s_v96.v98 = v59[11];
    sub_6E4640(v2, (int)(uintptr_t)(&s_v96.v96));
    v82[0] = (uint32_t)(uintptr_t)(&off_2058880);
    v82[1] = 17;
    v82[3] = (uint32_t)(uintptr_t)((*(uint32_t *)unk_20C15B8));
    sub_6E4640(v2, (int)(uintptr_t)(v82));
    s_v99.v100 = 16;
    s_v99.v99 = (int (**)(int))(uintptr_t)(&off_2058900);
    s_v99.v101 = (int)(uintptr_t)(&dword_213B814);
    g4_std_compat::string_assign((int)(uintptr_t)(&s_v99.v101), v110, strlen((const char *)v110));
    sub_6E4640(v2, (int)(uintptr_t)(&s_v99.v99));
    s_v79.v80 = 19;
    v20 = sub_548500();
    s_v79.v81 = sub_558850((int)(uintptr_t)(v20));
    sub_6E4640(v2, (int)(uintptr_t)(&s_v79.v79));
    s_v79.v80 = 18;
    if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
    {
      sub_52A480((int)(uintptr_t)(&unk_20D13C0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
      __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
    }
    v21 = nullptr;
    if ( byte_20D13C4 == 0 )
      v21 = &unk_20D13C0;
    s_v79.v81 = sub_4FB000((int)(uintptr_t)(v21), 4);
    sub_6E4640(v2, (int)(uintptr_t)(&s_v79.v79));
    if ( byte_20D41C8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D41C8) != 0 )
    {
      sub_7B32E0(&dword_20D41E0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D41C8);
      __cxa_atexit((void (*)(void *))sub_59C730, &dword_20D41E0, &unk_20D1280);
    }
    v22 = nullptr;
    if ( byte_20D41E4 == 0 )
      v22 = (int *)(&dword_20D41E0);
    s_v83.v83 = (int (**)(int))(uintptr_t)(&off_2058880);
    s_v83.v84 = 20;
    v60 = (uint8_t *)v22;
    s_v83.v85 = *((uint8_t *)v22 + 40);
    sub_6E4640(v2, (int)(uintptr_t)(&s_v83.v83));
    s_v83.v84 = 21;
    s_v83.v85 = v60[41];
    sub_6E4640(v2, (int)(uintptr_t)(&s_v83.v83));
    s_v83.v84 = 22;
    s_v83.v85 = v60[42];
    sub_6E4640(v2, (int)(uintptr_t)(&s_v83.v83));
    s_v83.v84 = 42;
    s_v83.v85 = v60[43];
    sub_6E4640(v2, (int)(uintptr_t)(&s_v83.v83));
    s_v99.v100 = 24;
    if ( byte_20D2560 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2560) != 0 )
    {
      sub_56E5D0((int)(uintptr_t)(&unk_20D2580));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2560);
      __cxa_atexit((void (*)(void *))sub_57A380, &unk_20D2580, &unk_20D1280);
    }
    v23 = nullptr;
    if ( byte_20D2584 == 0 )
      v23 = (char *)&unk_20D2580;
    g4_std::string::construct_copy(v73, v23 + 516);
    g4_std::string::assign_str(&s_v99.v101, v73);
    g4_std::string::Destroy(v73);
    sub_6E4640(v2, (int)(uintptr_t)(&s_v99.v99));
    s_v86.v86 = (int (**)(int))(uintptr_t)(&off_2058900);
    s_v86.v87 = 39;
    s_v86.v89 = (int)(uintptr_t)(&dword_213B814);
    if ( byte_20D3290 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3290) != 0 )
    {
      sub_564440((int)(uintptr_t)(&dword_20D32A0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3290);
      __cxa_atexit((void (*)(void *))sub_574C60, &dword_20D32A0, &unk_20D1280);
    }
    v24 = nullptr;
    if ( byte_20D32A4 == 0 )
      v24 = (int *)(&dword_20D32A0);
    g4_std::string::construct_copy(&v74, v24 + 10);
    v61 = v74;
    v25 = strlen(v74);
    g4_std_compat::string_assign((int)(uintptr_t)(&s_v86.v89), v61, v25);
    g4_std::string::Destroy(&v74);
    sub_6E4640(v2, (int)(uintptr_t)(&s_v86.v86));
    s_v86.v86 = (int (**)(int))(uintptr_t)(&off_2058900);
    g4_std::string::Destroy(&s_v86.v89);
    v108[0] = (uint32_t)(uintptr_t)(&off_20588E0);
    s_v86.v86 = (int (**)(int))(uintptr_t)(&off_2058860);
    v108[1] = 23;
    if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730(&unk_20D2D60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
    v26 = nullptr;
    if ( byte_20D2D64 == 0 )
      v26 = (uint32_t *)(&unk_20D2D60);
    v27 = v26[16];
    if ( v27 < 0 )
    {
      if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
      {
        sub_A3F880(&dword_20D1300);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
        __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
      }
      v43 = nullptr;
      if ( byte_20D1304 == 0 )
        v43 = (int *)(&dword_20D1300);
      v66 = (g4_cxa_guard_t *)sub_A41350(v43);
      if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
      {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
        __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
      }
      v44 = nullptr;
      if ( byte_20D2D64 == 0 )
        v44 = &unk_20D2D60;
      v45 = sub_795910(v44);
      v46 = (glf::Mutex::Self *)((char *)v66 + v45);
      if ( byte_20D12E0 == 0 )
      {
        v65 = (glf::Mutex::Self *)((char *)v66 + v45);
        v50 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0);
        v46 = v65;
        if ( v50 != 0 )
        {
          sub_A3F880(&dword_20D1300);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
          __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
          v46 = v65;
        }
      }
      v47 = nullptr;
      if ( byte_20D1304 == 0 )
        v47 = (int *)(&dword_20D1300);
      v29 = sub_A409A0(v47, v46);
    }
    else
    {
      if ( byte_20D12E0 == 0 )
      {
        v64 = (glf::Mutex::Self *)v26[16];
        v48 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0);
        v27 = (int)(uintptr_t)(v64);
        if ( v48 != 0 )
        {
          sub_A3F880(&dword_20D1300);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
          __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
          v27 = (int)(uintptr_t)(v64);
        }
      }
      v28 = nullptr;
      if ( byte_20D1304 == 0 )
        v28 = (int *)(&dword_20D1300);
      v29 = sub_A40A80(v28, v27);
      if ( v29 <= 0 )
        goto LABEL_49;
    }
    v108[3] = v29;
LABEL_49:
    if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730(&unk_20D2D60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
    v30 = nullptr;
    if ( byte_20D2D64 == 0 )
      v30 = &unk_20D2D60;
    v31 = sub_795930(v30);
    if ( v31 <= 0 )
    {
      if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
      {
        sub_A3F880(&dword_20D1300);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
        __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
      }
      v49 = nullptr;
      if ( byte_20D1304 == 0 )
        v49 = (int *)(&dword_20D1300);
      v31 = sub_A41350(v49);
    }
    if ( byte_20D12E0 == 0 )
    {
      v63 = (glf::Mutex::Self *)v31;
      v41 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0);
      v31 = (int)(uintptr_t)(v63);
      if ( v41 != 0 )
      {
        sub_A3F880(&dword_20D1300);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
        __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
        v31 = (int)(uintptr_t)(v63);
      }
    }
    v32 = nullptr;
    if ( byte_20D1304 == 0 )
      v32 = (int *)(&dword_20D1300);
    v108[4] = sub_A409A0(v32, v31);
    sub_6E4640(v2, (int)(uintptr_t)(v108));
    v90[1] = 33;
    v90[0] = (uint32_t)(uintptr_t)(&off_2058880);
    v90[3] = *(uint32_t *)(sub_8FA980() + 28);
    sub_6E4640(v2, (int)(uintptr_t)(v90));
    v91[0] = (uint32_t)(uintptr_t)(&off_2058880);
    v91[3] = dword_20BAED0;
    v91[1] = 29;
    sub_6E4640(v2, (int)(uintptr_t)(v91));
    v33 = sub_5BC940();
    v34 = (uint32_t *)v33;
    if ( v33 != 0 )
    {
      v35 = *(uint8_t *)(v33 + 18);
      v62 = v34;
      s_v79.v80 = 35;
      s_v79.v81 = v35;
      sub_6E4640(v2, (int)(uintptr_t)(&s_v79.v79));
      s_v76.v77 = 36;
      s_v76.v78 = v62[6];
      sub_6E4640(v2, (int)(uintptr_t)(&s_v76.v76));
    }
    s_v92.v92[0] = (uint32_t)(uintptr_t)(&off_20588A0);
    s_v92.v92[1] = 37;
    if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
    {
      sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
      __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
    }
    v36 = nullptr;
    if ( byte_20D33E4 == 0 )
      v36 = (int *)(&dword_20D33E0);
    s_v92.v93 = *((uint8_t *)v36 + 200);
    sub_6E4640(v2, (int)(uintptr_t)(s_v92.v92));
    s_v94.v94[0] = (uint32_t)(uintptr_t)(&off_20588A0);
    s_v94.v94[1] = 38;
    if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
    {
      sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
      __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
    }
    v37 = nullptr;
    if ( byte_20D33E4 == 0 )
      v37 = (int *)(&dword_20D33E0);
    s_v94.v95 = *((uint8_t *)v37 + 201);
    sub_6E4640(v2, (int)(uintptr_t)(s_v94.v94));
    s_v102.v102[0] = (uint32_t)(uintptr_t)(&off_20588A0);
    s_v102.v102[1] = 40;
    if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730(&unk_20D2D60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
    v38 = nullptr;
    if ( byte_20D2D64 == 0 )
      v38 = (uint8_t *)(&unk_20D2D60);
    s_v102.v103 = v38[34];
    sub_6E4640(v2, (int)(uintptr_t)(s_v102.v102));
    s_v79.v80 = 41;
    if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
    {
      sub_52A480((int)(uintptr_t)(&unk_20D13C0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
      __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
    }
    v39 = nullptr;
    if ( byte_20D13C4 == 0 )
      v39 = &unk_20D13C0;
    s_v79.v81 = sub_4FB000((int)(uintptr_t)(v39), 16);
    sub_6E4640(v2, (int)(uintptr_t)(&s_v79.v79));
    s_v76.v77 = 2989;
    sub_6E4640(v2, (int)(uintptr_t)(&s_v76.v76));
    *(uint32_t *)(v2 + 4) = 0;
    ((FileStream *)(uintptr_t)(v109))->Close();
    s_v102.v102[0] = (uint32_t)(uintptr_t)(&off_2058860);
    s_v94.v94[0] = (uint32_t)(uintptr_t)(&off_2058860);
    s_v92.v92[0] = (uint32_t)(uintptr_t)(&off_2058860);
    v91[0] = (uint32_t)(uintptr_t)(&off_2058860);
    v90[0] = (uint32_t)(uintptr_t)(&off_2058860);
    v108[0] = (uint32_t)(uintptr_t)(&off_2058860);
    s_v83.v83 = (int (**)(int))(uintptr_t)(&off_2058860);
    s_v99.v99 = (int (**)(int))(uintptr_t)(&off_2058900);
    g4_std::string::Destroy(&s_v99.v101);
    s_v99.v99 = (int (**)(int))(uintptr_t)(&off_2058860);
    v82[0] = (uint32_t)(uintptr_t)(&off_2058860);
    g4_std::string::Destroy(&s);
    s_v96.v96 = (int (**)(int))(uintptr_t)(&off_2058860);
    s_v104.v104 = (int (**)(int))(uintptr_t)(&off_2058860);
    s_v79.v79 = (int (**)(int))(uintptr_t)(&off_2058860);
    s_v76.v76 = (int (**)(int))(uintptr_t)(&off_2058860);
    v75[0] = (uint32_t)(uintptr_t)(&off_206B7E8);
    v5 = 1;
  }
  v56 = v5;
  ((FileStream *)(uintptr_t)((int)(uintptr_t)(v109)))->~FileStream();
  glf::Mutex::Unlock(v67);
  return v56;
}

// ----------------------------------------------------------------------------
// Function: sub_6F77C0  (binary VA: 0x6f77c0)
// Original: sub_6F77C0
// ----------------------------------------------------------------------------
int sub_6F77C0(int a1, char a2)
{
  int v2;
  bool v4;
  uint8_t *v5;
  int v6;
  int v7;
  char *v8;
  int v9;
  int v10;
  uint8_t *v11;
  int v12;
  uint8_t *v13;
  int v14;
  int *v15;
  int v16;
  void *v17;
  int v18;
  int v19;
  int *v20;
  int v21;
  void *v22;
  int v23;
  int v24;
  uint32_t *v25;
  int v26;
  uint32_t *v27;
  int v28;
  void *v29;
  int v30;
  uint8_t *v31;
  int v32;
  uint8_t *v33;
  int v34;
  int *v35;
  int (***v36)(int);
  bool v37;
  bool v38;
  int v39;
  int *v40;
  int v41;
  int *v42;
  char *v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  int v53;
  int v54;
  int v55;
  int v56;
  int v57;
  int v58;
  int v59;
  uint8_t v60;
  uint8_t v61;
  uint8_t v62;
  uint8_t v63;
  uint8_t v64;
  uint8_t v65;
  bool v66;
  bool v67;
  uint8_t v68;
  uint8_t v69;
  uint8_t v70;
  uint8_t v71;
  uint8_t v72;
  uint8_t v73;
  uint8_t v74;
  char v75;
  uint8_t v76;
  uint8_t v77;
  uint8_t v78;
  char v79;
  char v80;
  uint8_t v81;
  bool v82;
  char v83;
  char v84;
  int v85;
  bool v86;
  int v87;
  uint32_t *v88;
  uint8_t *v89;
  char v90;
  char v91;
  uint8_t v92;
  char v93;
  struct alignas(4) {
    int (**v94)(int);
    int v95;
    uint8_t _tail[8];
  } s_v94;
  struct alignas(4) {
    int (**v96)(int);
    uint8_t _tail[12];
  } s_v96;
  struct alignas(4) {
    int (**v97)(int);
    uint8_t _pad_4[8];
    uint32_t *v98;
  } s_v97;
  struct alignas(4) {
    uint32_t v99[3];
    uint32_t *v100;
  } s_v99;
  uint32_t v101[4];
  int v102[19];

  if ( a2 != 0 )
  {
    v2 = 0;
    if ( !sub_6F36B0(a1) )
      return v2;
  }
  v2 = 0;
  (new (((void *)(uintptr_t)((int)(uintptr_t)(v102)))) FileStream(((const char *)(uintptr_t)("gangstar4.preferences")), static_cast<int>(129)));
  if ( (uint8_t)((const FileStream *)(uintptr_t)(v102))->IsValid() == 0 )
    goto LABEL_4;
  sub_C21360(v101, v102, 0);
  v4 = byte_20D4980 == 0;
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v101);
  if ( v4 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v2 = 0;
  if ( (int)((FileStream *)(uintptr_t)(v102))->Size() <= 0 )
    goto LABEL_32;
  s_v94.v94 = (int (**)(int))(uintptr_t)(&off_2058860);
  s_v96.v96 = (int (**)(int))(uintptr_t)(&off_2058880);
  s_v97.v97 = (int (**)(int))(uintptr_t)(&off_2058900);
  s_v97.v98 = &dword_213B814;
  do
  {
    v5 = *(uint8_t **)(a1 + 4);
    if ( v5 == nullptr
      || v5[4] == 0
      || (v87 = (*(int (**)(uint32_t))(*(uint32_t *)v5 + 24))(*(uint32_t *)(a1 + 4)),
          ((void (*)(int (***)(int), uint32_t))s_v94.v94[2])(&s_v94.v94, *(uint32_t *)(a1 + 4)),
          v85 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 24))(*(uint32_t *)(a1 + 4)),
          (*(void (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 4) + 20))(*(uint32_t *)(a1 + 4), v87 - v85, 1),
          s_v94.v94[4]((int)(uintptr_t)(&s_v94.v94)) != v85 - v87) )
    {
LABEL_30:
      v2 = 1;
      goto LABEL_31;
    }
    if ( s_v94.v95 == 17 )
    {
      s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_2058880);
      v9 = sub_6E4750(a1, (int)(uintptr_t)(s_v99.v99));
      v7 = v9;
      if ( (uint8_t)v9 != 0 )
        *(uintptr_t *)(unk_20C15B8) = (uintptr_t)(s_v99.v100);
      goto LABEL_37;
    }
    if ( s_v94.v95 <= 17 )
    {
      if ( s_v94.v95 == 12 )
      {
        s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_20588A0);
        v12 = sub_6E4750(a1, (int)(uintptr_t)(s_v99.v99));
        v7 = v12;
        if ( (uint8_t)v12 != 0 )
        {
          if ( byte_20D2D50 == 0 )
          {
            v68 = v12;
            v44 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50);
            v7 = v68;
            if ( v44 != 0 )
            {
              sub_7D7730(&unk_20D2D60);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
              __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
              v7 = v68;
            }
          }
          v13 = nullptr;
          if ( byte_20D2D64 == 0 )
            v13 = (uint8_t *)(&unk_20D2D60);
          v13[51] = (uint8_t)(uintptr_t)(s_v99.v100);
        }
        goto LABEL_37;
      }
      if ( s_v94.v95 > 12 )
      {
        if ( s_v94.v95 == 14 )
        {
          s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_20588C0);
          v26 = sub_6E4750(a1, (int)(uintptr_t)(s_v99.v99));
          v7 = v26;
          if ( (uint8_t)v26 != 0 )
          {
            if ( byte_20D2D50 == 0 )
            {
              v71 = v26;
              v47 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50);
              v7 = v71;
              if ( v47 != 0 )
              {
                sub_7D7730(&unk_20D2D60);
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
                __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
                v7 = v71;
              }
            }
            v27 = nullptr;
            if ( byte_20D2D64 == 0 )
              v27 = (uint32_t *)(&unk_20D2D60);
            v27[11] = (uint32_t)(uintptr_t)(s_v99.v100);
          }
          goto LABEL_37;
        }
        if ( s_v94.v95 < 14 )
        {
          s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_20588C0);
          v24 = sub_6E4750(a1, (int)(uintptr_t)(s_v99.v99));
          v7 = v24;
          if ( (uint8_t)v24 != 0 )
          {
            if ( byte_20D2D50 == 0 )
            {
              v72 = v24;
              v48 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50);
              v7 = v72;
              if ( v48 != 0 )
              {
                sub_7D7730(&unk_20D2D60);
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
                __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
                v7 = v72;
              }
            }
            v25 = nullptr;
            if ( byte_20D2D64 == 0 )
              v25 = (uint32_t *)(&unk_20D2D60);
            v25[10] = (uint32_t)(uintptr_t)(s_v99.v100);
          }
          goto LABEL_37;
        }
        if ( s_v94.v95 == 15 )
        {
          s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_20588A0);
          v41 = sub_6E4750(a1, (int)(uintptr_t)(s_v99.v99));
          v7 = v41;
          if ( (uint8_t)v41 != 0 )
          {
            v93 = (char)(uintptr_t)(s_v99.v100);
            if ( byte_20D3C30 == 0 )
            {
              v81 = v41;
              v57 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30);
              v7 = v81;
              if ( v57 != 0 )
              {
                sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
                __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
                v7 = v81;
              }
            }
            v42 = nullptr;
            if ( byte_20D3C44 == 0 )
              v42 = (int *)(&dword_20D3C40);
            if ( v93 != 0 )
              v42[12] |= 1u;
            else
              v42[12] &= ~1u;
          }
          goto LABEL_37;
        }
        v36 = &s_v97.v97;
        goto LABEL_85;
      }
      if ( s_v94.v95 == 9 )
      {
        s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_20588A0);
        v10 = sub_6E4750(a1, (int)(uintptr_t)(s_v99.v99));
        v7 = v10;
        if ( (uint8_t)v10 != 0 )
        {
          if ( byte_20D2D50 == 0 )
          {
            v70 = v10;
            v46 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50);
            v7 = v70;
            if ( v46 != 0 )
            {
              sub_7D7730(&unk_20D2D60);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
              __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
              v7 = v70;
            }
          }
          v11 = (uint8_t *)(&unk_20D2D60);
          if ( byte_20D2D64 != 0 )
            v11 = nullptr;
          v89 = v11;
          v86 = false;
          if ( (uint8_t)(uintptr_t)(s_v99.v100) != 0 && *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 414) != 0 )
          {
            v65 = v7;
            v86 = (uint8_t)sub_B9DD10(dword_20DDDC0) != 0;
            v7 = v65;
          }
          v89[48] = v86;
        }
        goto LABEL_37;
      }
      if ( s_v94.v95 > 9 )
      {
        if ( s_v94.v95 == 10 )
        {
          s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_20588A0);
          v32 = sub_6E4750(a1, (int)(uintptr_t)(s_v99.v99));
          v7 = v32;
          if ( (uint8_t)v32 != 0 )
          {
            if ( byte_20D2D50 == 0 )
            {
              v74 = v32;
              v50 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50);
              v7 = v74;
              if ( v50 != 0 )
              {
                sub_7D7730(&unk_20D2D60);
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
                __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
                v7 = v74;
              }
            }
            v33 = nullptr;
            if ( byte_20D2D64 == 0 )
              v33 = (uint8_t *)(&unk_20D2D60);
            v33[49] = (uint8_t)(uintptr_t)(s_v99.v100);
          }
        }
        else
        {
          s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_20588A0);
          v30 = sub_6E4750(a1, (int)(uintptr_t)(s_v99.v99));
          v7 = v30;
          if ( (uint8_t)v30 != 0 )
          {
            if ( byte_20D2D50 == 0 )
            {
              v69 = v30;
              v45 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50);
              v7 = v69;
              if ( v45 != 0 )
              {
                sub_7D7730(&unk_20D2D60);
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
                __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
                v7 = v69;
              }
            }
            v31 = nullptr;
            if ( byte_20D2D64 == 0 )
              v31 = (uint8_t *)(&unk_20D2D60);
            v31[50] = (uint8_t)(uintptr_t)(s_v99.v100);
          }
        }
        goto LABEL_37;
      }
      if ( s_v94.v95 == 8 )
      {
        s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_2058880);
        v6 = sub_6E4750(a1, (int)(uintptr_t)(s_v99.v99));
        v7 = v6;
        if ( (uint8_t)v6 != 0 )
        {
          v88 = s_v99.v100;
          if ( (int)(uintptr_t)(s_v99.v100) >= 0 && (unsigned int)(uintptr_t)(s_v99.v100) < dword_20D9280 )
          {
            if ( byte_20D2D50 == 0 )
            {
              v83 = v6;
              v59 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50);
              LOBYTE(v7) = v83;
              if ( v59 != 0 )
              {
                sub_7D7730(&unk_20D2D60);
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
                __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
                LOBYTE(v7) = v83;
              }
            }
            v8 = nullptr;
            v60 = v7;
            if ( byte_20D2D64 == 0 )
              v8 = (char *)&unk_20D2D60;
            sub_7956E0(v8 + 36, v88);
            v7 = v60;
          }
        }
LABEL_37:
        s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_2058860);
        goto LABEL_38;
      }
LABEL_84:
      v36 = &s_v96.v96;
LABEL_85:
      v23 = sub_6E4750(a1, (int)(uintptr_t)(v36));
      v7 = v23;
      goto LABEL_38;
    }
    if ( s_v94.v95 == 22 )
    {
      s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_2058880);
      v19 = sub_6E4750(a1, (int)(uintptr_t)(s_v99.v99));
      v7 = v19;
      if ( (uint8_t)v19 != 0 )
      {
        if ( byte_20D41C8 == 0 )
        {
          v76 = v19;
          v52 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D41C8);
          v7 = v76;
          if ( v52 != 0 )
          {
            sub_7B32E0(&dword_20D41E0);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D41C8);
            __cxa_atexit((void (*)(void *))sub_59C730, &dword_20D41E0, &unk_20D1280);
            v7 = v76;
          }
        }
        v20 = nullptr;
        if ( byte_20D41E4 == 0 )
          v20 = (int *)(&dword_20D41E0);
        *((uint8_t *)v20 + 42) = s_v99.v100 != nullptr;
      }
      goto LABEL_37;
    }
    if ( s_v94.v95 <= 22 )
    {
      if ( s_v94.v95 == 19 )
      {
        s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_20588A0);
        v18 = sub_6E4750(a1, (int)(uintptr_t)(s_v99.v99));
        v7 = v18;
        if ( (uint8_t)v18 != 0 )
        {
          v62 = v18;
          v84 = (char)(uintptr_t)(s_v99.v100);
          *((uint8_t *)sub_548500() + 59) = v84;
          v7 = v62;
        }
      }
      else if ( s_v94.v95 < 19 )
      {
        s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_20588A0);
        v16 = sub_6E4750(a1, (int)(uintptr_t)(s_v99.v99));
        v7 = v16;
        if ( (uint8_t)v16 != 0 )
        {
          v90 = (char)(uintptr_t)(s_v99.v100);
          if ( byte_20D13A8 == 0 )
          {
            v80 = v16;
            v56 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8);
            LOBYTE(v7) = v80;
            if ( v56 != 0 )
            {
              sub_52A480((int)(uintptr_t)(&unk_20D13C0));
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
              __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
              LOBYTE(v7) = v80;
            }
          }
          v17 = nullptr;
          v61 = v7;
          if ( byte_20D13C4 == 0 )
            v17 = &unk_20D13C0;
          sub_4FAF50((int)(uintptr_t)(v17), v90);
          v7 = v61;
        }
      }
      else if ( s_v94.v95 == 20 )
      {
        s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_2058880);
        v34 = sub_6E4750(a1, (int)(uintptr_t)(s_v99.v99));
        v7 = v34;
        if ( (uint8_t)v34 != 0 )
        {
          if ( byte_20D41C8 == 0 )
          {
            v77 = v34;
            v53 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D41C8);
            v7 = v77;
            if ( v53 != 0 )
            {
              sub_7B32E0(&dword_20D41E0);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D41C8);
              __cxa_atexit((void (*)(void *))sub_59C730, &dword_20D41E0, &unk_20D1280);
              v7 = v77;
            }
          }
          v35 = nullptr;
          if ( byte_20D41E4 == 0 )
            v35 = (int *)(&dword_20D41E0);
          *((uint8_t *)v35 + 40) = s_v99.v100 != nullptr;
        }
      }
      else
      {
        s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_2058880);
        v14 = sub_6E4750(a1, (int)(uintptr_t)(s_v99.v99));
        v7 = v14;
        if ( (uint8_t)v14 != 0 )
        {
          if ( byte_20D41C8 == 0 )
          {
            v73 = v14;
            v49 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D41C8);
            v7 = v73;
            if ( v49 != 0 )
            {
              sub_7B32E0(&dword_20D41E0);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D41C8);
              __cxa_atexit((void (*)(void *))sub_59C730, &dword_20D41E0, &unk_20D1280);
              v7 = v73;
            }
          }
          v15 = nullptr;
          if ( byte_20D41E4 == 0 )
            v15 = (int *)(&dword_20D41E0);
          *((uint8_t *)v15 + 41) = s_v99.v100 != nullptr;
        }
      }
      goto LABEL_37;
    }
    switch ( s_v94.v95 )
    {
      case 24:
        s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_2058900);
        s_v99.v100 = &dword_213B814;
        v37 = sub_6E4750(a1, (int)(uintptr_t)(s_v99.v99));
        v38 = v37;
        if ( v37 )
        {
          if ( byte_20D2560 == 0 )
          {
            v82 = v37;
            v58 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2560);
            v38 = v82;
            if ( v58 != 0 )
            {
              sub_56E5D0((int)(uintptr_t)(&unk_20D2580));
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2560);
              __cxa_atexit((void (*)(void *))sub_57A380, &unk_20D2580, &unk_20D1280);
              v38 = v82;
            }
          }
          v43 = nullptr;
          v67 = v38;
          if ( byte_20D2584 == 0 )
            v43 = (char *)&unk_20D2580;
          g4_std::string::assign_str(v43 + 516, &s_v99.v100);
          v38 = v67;
        }
        v66 = v38;
        s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_2058900);
        g4_std::string::Destroy(&s_v99.v100);
        s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_2058860);
        v7 = v66;
LABEL_38:
        break;
      case 30:
        s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_20588A0);
        v28 = sub_6E4750(a1, (int)(uintptr_t)(s_v99.v99));
        v7 = v28;
        if ( (uint8_t)v28 != 0 )
        {
          v92 = (uint8_t)(uintptr_t)(s_v99.v100);
          if ( byte_20D13A8 == 0 )
          {
            v79 = v28;
            v55 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8);
            LOBYTE(v7) = v79;
            if ( v55 != 0 )
            {
              sub_52A480((int)(uintptr_t)(&unk_20D13C0));
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
              __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
              LOBYTE(v7) = v79;
            }
          }
          v29 = nullptr;
          v64 = v7;
          if ( byte_20D13C4 == 0 )
            v29 = &unk_20D13C0;
          sub_500D50((int)(uintptr_t)(v29), v92);
          v7 = v64;
        }
        goto LABEL_37;
      case 41:
        s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_20588A0);
        v21 = sub_6E4750(a1, (int)(uintptr_t)(s_v99.v99));
        v7 = v21;
        if ( (uint8_t)v21 != 0 )
        {
          v91 = (char)(uintptr_t)(s_v99.v100);
          if ( byte_20D13A8 == 0 )
          {
            v75 = v21;
            v51 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8);
            LOBYTE(v7) = v75;
            if ( v51 != 0 )
            {
              sub_52A480((int)(uintptr_t)(&unk_20D13C0));
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
              __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
              LOBYTE(v7) = v75;
            }
          }
          v22 = nullptr;
          v63 = v7;
          if ( byte_20D13C4 == 0 )
            v22 = &unk_20D13C0;
          sub_4FAF70((int)(uintptr_t)(v22), v91);
          v7 = v63;
        }
        goto LABEL_37;
      case 42:
        s_v99.v99[0] = (uint32_t)(uintptr_t)(&off_2058880);
        v39 = sub_6E4750(a1, (int)(uintptr_t)(s_v99.v99));
        v7 = v39;
        if ( (uint8_t)v39 != 0 )
        {
          if ( byte_20D41C8 == 0 )
          {
            v78 = v39;
            v54 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D41C8);
            v7 = v78;
            if ( v54 != 0 )
            {
              sub_7B32E0(&dword_20D41E0);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D41C8);
              __cxa_atexit((void (*)(void *))sub_59C730, &dword_20D41E0, &unk_20D1280);
              v7 = v78;
            }
          }
          v40 = nullptr;
          if ( byte_20D41E4 == 0 )
            v40 = (int *)(&dword_20D41E0);
          *((uint8_t *)v40 + 43) = s_v99.v100 != nullptr;
        }
        goto LABEL_37;
      case 2989:
        goto LABEL_30;
      default:
        goto LABEL_84;
    }
  }
  while ( (uint8_t)v7 != 0 );
  v2 = v7;
LABEL_31:
  s_v97.v97 = (int (**)(int))(uintptr_t)(&off_2058900);
  g4_std::string::Destroy(&s_v97.v98);
  s_v97.v97 = (int (**)(int))(uintptr_t)(&off_2058860);
  s_v96.v96 = (int (**)(int))(uintptr_t)(&off_2058860);
  s_v94.v94 = (int (**)(int))(uintptr_t)(&off_2058860);
LABEL_32:
  *(uint32_t *)(a1 + 4) = 0;
  ((FileStream *)(uintptr_t)(v102))->Close();
  v101[0] = (uint32_t)(uintptr_t)(&off_206B7E8);
LABEL_4:
  ((FileStream *)(uintptr_t)((int)(uintptr_t)(v102)))->~FileStream();
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_6F88B0  (binary VA: 0x6f88b0)
// Original: sub_6F88B0
// ----------------------------------------------------------------------------
int sub_6F88B0(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, char *a8, char *a9, char *a10)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6f88b0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6F8A50  (binary VA: 0x6f8a50)
// Original: sub_6F8A50
// ----------------------------------------------------------------------------
void sub_6F8A50(int a1)
{
  int v1;
  int *v2;
  int v3;
  int v4;
  int *v5;
  int v6;
  int *v7;
  int v8;
  int v9;
  int v10;
  int *v11;
  int v12;
  int v13;
  int v14;
  int v15;
  char *v16;
  int v17;
  int v18;
  struct alignas(4) {
    int v19;
    char *v20;
    char *v21;
  } s_v19;
  uint32_t v22[7];
  struct alignas(4) {
    uint32_t v23[3];
    int v24[5];
  } s_v23;

  v22[0] = (uint32_t)(uintptr_t)(&off_20588E0);
  v22[1] = 1146246221;
  v17 = dword_20D9760;
  if ( (int32_t)dword_20D9760 > 0 )
  {
    v1 = 0;
    do
    {
      v22[3] = v1;
      if ( byte_20D6120 == 0
        && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6120) != 0 )
      {
        sub_7BE4E0(&dword_20D6140);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6120);
        __cxa_atexit((void (*)(void *))sub_780640, &dword_20D6140, &unk_20D1280);
      }
      v2 = nullptr;
      if ( byte_20D6144 == 0 )
        v2 = (int *)(&dword_20D6140);
      v3 = sub_786100(v2, v1);
      if ( v3 != 0 )
      {
        v4 = *(uint32_t *)(v3 + 16);
        if ( v4 >= 0 )
        {
          if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
          {
            sub_A3F880(&dword_20D1300);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
            __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
          }
          v5 = nullptr;
          if ( byte_20D1304 == 0 )
            v5 = (int *)(&dword_20D1300);
          v6 = sub_A40A80(v5, v4);
          if ( v6 > 0 )
          {
            v22[4] = v6;
            sub_6E4640(a1, (int)(uintptr_t)(v22));
          }
        }
      }
      ++v1;
    }
    while ( v17 != v1 );
  }
  if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
  {
    sub_5B54D0(&dword_20D34C0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
    __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
  }
  v7 = nullptr;
  if ( byte_20D34C4 == 0 )
    v7 = (int *)(&dword_20D34C0);
  v8 = sub_5B7FF0((int)(uintptr_t)(v7), 0);
  v9 = v8;
  if ( v8 != 0 )
  {
    v10 = *(uint32_t *)(v8 + 36);
    if ( v10 >= 0 )
    {
      if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
      {
        sub_A3F880(&dword_20D1300);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
        __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
      }
      v11 = nullptr;
      if ( byte_20D1304 == 0 )
        v11 = (int *)(&dword_20D1300);
      v12 = sub_A40A80(v11, v10);
      if ( v12 > 0 )
      {
        s_v23.v23[0] = (uint32_t)(uintptr_t)(&off_2058880);
        s_v23.v23[1] = 1347900244;
        s_v23.v24[0] = v12;
        sub_6E4640(a1, (int)(uintptr_t)(s_v23.v23));
        s_v23.v23[0] = (uint32_t)(uintptr_t)(&off_2058860);
      }
    }
    v13 = *(uint32_t *)(v9 + 20);
    s_v19.v19 = 0;
    s_v19.v20 = nullptr;
    s_v19.v21 = nullptr;
    v18 = v13;
    if ( v13 > 0 )
    {
      v14 = 0;
      do
      {
        s_v23.v23[1] = 1347635540;
        s_v23.v23[0] = (uint32_t)(uintptr_t)(&off_2059128);
        v15 = sub_8F73C0(v9, v14);
        s_v23.v24[0] = v15;
        if ( s_v19.v20 == s_v19.v21 )
        {
          g4_std::vector_int_id_9b8903::M_insert_aux((int)(uintptr_t)(&s_v19.v19), s_v19.v20, s_v23.v24);
        }
        else
        {
          v16 = nullptr;
          if ( s_v19.v20 != nullptr )
          {
            *(uint32_t *)s_v19.v20 = v15;
            v16 = s_v19.v20;
          }
          s_v19.v20 = v16 + 4;
        }
        ++v14;
        sub_6E4640(a1, (int)(uintptr_t)(s_v23.v23));
        s_v23.v23[0] = (uint32_t)(uintptr_t)(&off_2058860);
      }
      while ( v14 != v18 );
      if ( s_v19.v19 != 0 )
        opDelete((void *)s_v19.v19);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6F8E30  (binary VA: 0x6f8e30)
// Original: sub_6F8E30
// ----------------------------------------------------------------------------
int sub_6F8E30(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, char *a9, char *a10)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6f8e30)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6F8F80  (binary VA: 0x6f8f80)
// Original: sub_6F8F80
// ----------------------------------------------------------------------------
void sub_6F8F80(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_6f8f80)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6FA330  (binary VA: 0x6fa330)
// Original: sub_6FA330
// ----------------------------------------------------------------------------
int sub_6FA330(int a1, int *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, uint16_t a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6fa330)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ============================================================================
// Address:   0x6fcb10 (size: 181 bytes)
// Symbol:    sub_6FCB10
// Demangled: sub_6FCB10
// ============================================================================
int (**sub_6FCB10(int a1))(int)
{
  reinterpret_cast<NavMeshManager *>(static_cast<uintptr_t>(a1))->NavMeshManager::~NavMeshManager();
  return reinterpret_cast<int (**)(int)>(&off_2048CA0);
}
// ----------------------------------------------------------------------------
// Function: sub_6FD200  (binary VA: 0x6fd200)
// Original: sub_6FD200
// ----------------------------------------------------------------------------
void sub_6FD200(int a1, float *a2, float a3, int a4, float *a5, int a6, int a7)
{
  float v7; // xmm1_4
  int v8;
  float v9; // xmm0_4
  float v10; // xmm2_4
  bool v11;
  bool v12;
  int v13;
  bool v14;
  bool v15;
  unsigned int v16;
  char *v17;
  int v18;
  unsigned int v19;
  unsigned int v20;
  char *v21;
  uint32_t *v22;
  int v23;
  union { unsigned int v24; unsigned int v25; unsigned int v26; };
  int v27;
  int v28;
  union {
    alignas(16) uint8_t _g4_raw[12];
    char *_m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u0;
  char *&v29 = _g4_u0._m0;
  int &v30 = _g4_u0._s1._m;
  int &v31 = _g4_u0._s2._m;

  v7 = a3;
  v29 = nullptr;
  v30 = 0;
  v31 = 0;
  v8 = *(uint32_t *)(a1 + 4);
  if ( *(uint32_t *)(v8 + 16) != 0 )
  {
    v9 = (float)(*(float *)(v8 + 8) + *(float *)v8) * 0.5;
    v10 = (float)(*(float *)(v8 + 12) + *(float *)(v8 + 4)) * 0.5;
    v11 = v9 > (float)(*a2 - a3);
    v12 = false;
    if ( v10 > (float)-(float)(a2[1] + a3) )
      v12 = v9 > (float)(*a2 - a3);
    if ( (float)(a3 - a2[1]) < v10 )
      v11 = false;
    v13 = (v11 << 16) | v12;
    v14 = (float)(*a2 + a3) >= v9;
    if ( v10 <= (float)-(float)(a2[1] + a3) )
      v14 = false;
    BYTE1(v13) = v14;
    v15 = (float)(*a2 + a3) >= v9;
    if ( (float)(a3 - a2[1]) < v10 )
      v15 = false;
    v16 = (v15 << 24) | v13 & 0xFFFFFF;
    if ( (uint8_t)v16 != 0 )
    {
      v24 = v16;
      sub_6D9190(*(uint32_t *)(v8 + 16), a2, a3, (int *)&v29, a5, a6, a7);
      v16 = v24;
      v7 = a3;
      if ( BYTE1(v24) == 0 )
      {
LABEL_12:
        if ( BYTE2(v16) == 0 )
          goto LABEL_13;
        goto LABEL_27;
      }
    }
    else if ( BYTE1(v16) == 0 )
    {
      goto LABEL_12;
    }
    v25 = v16;
    sub_6D9190(*(uint32_t *)(v8 + 16) + 36, a2, v7, (int *)&v29, a5, a6, a7);
    v16 = v25;
    if ( BYTE2(v25) == 0 )
    {
LABEL_13:
      if ( HIBYTE(v16) == 0 )
      {
LABEL_14:
        v17 = v29;
        v27 = v30;
        v18 = -858993459 * ((v30 - (int)(uintptr_t)(v29)) >> 2);
        goto LABEL_15;
      }
LABEL_28:
      sub_6D9190(*(uint32_t *)(v8 + 16) + 108, a2, v7, (int *)&v29, a5, a6, a7);
      goto LABEL_14;
    }
LABEL_27:
    v26 = v16;
    sub_6D9190(*(uint32_t *)(v8 + 16) + 72, a2, v7, (int *)&v29, a5, a6, a7);
    if ( HIBYTE(v26) == 0 )
      goto LABEL_14;
    goto LABEL_28;
  }
  if ( *(int *)(v8 + 32) <= 0 )
    return;
  sub_6D6350(v8, a2, a3, (int *)&v29, a5, a6, a7);
  v27 = v30;
  v17 = v29;
  v18 = -858993459 * ((v30 - (int)(uintptr_t)(v29)) >> 2);
LABEL_15:
  v19 = 0;
  v20 = 0;
  if ( v18 != 0 )
  {
    do
    {
      v21 = &v17[20 * v19];
      v22 = *(uint32_t **)(a4 + 4);
      if ( v22 == *(uint32_t **)(a4 + 8) )
      {
        g4_std::vector_WaypointPathFindingEdge_623657::M_insert_aux(a4, *(void **)(a4 + 4), (int)(uintptr_t)(v21));
        v23 = v30;
        v17 = v29;
        v27 = v30;
      }
      else
      {
        v28 = 0;
        if ( v22 != nullptr )
        {
          *v22 = *(uint32_t *)v21;
          v28 = *(uint32_t *)(a4 + 4);
          v27 = v30;
          v17 = v29;
        }
        *(uint32_t *)(a4 + 4) = v28 + 4;
        v23 = v27;
      }
      v19 = ++v20;
    }
    while ( v20 < -858993459 * ((v23 - (int)(uintptr_t)(v17)) >> 2) );
  }
  if ( v17 != nullptr )
    opDelete(v17);
}

// ----------------------------------------------------------------------------
// Function: sub_6FD5F0  (binary VA: 0x6fd5f0)
// Original: sub_6FD5F0
// ----------------------------------------------------------------------------
int sub_6FD5F0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6fd5f0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6FE1C0  (binary VA: 0x6fe1c0)
// Original: sub_6FE1C0
// ----------------------------------------------------------------------------
int sub_6FE1C0(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6fe1c0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6FE300  (binary VA: 0x6fe300)
// Original: sub_6FE300
// ----------------------------------------------------------------------------
int sub_6FE300(gaia::Gaia::Self *a1, char a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6fe300)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6FF7F0  (binary VA: 0x6ff7f0)
// Original: sub_6FF7F0
// ----------------------------------------------------------------------------
int sub_6FF7F0(int a1, char a2)
{
  bool v2;
  char v3;
  char v4;
  time_t v6;
  double v7;
  alignas(16) int v8[16];

  v2 = false;
  v3 = a2;
  if ( *(float *)(a1 + 36) <= 0.0 )
  {
    *(uint32_t *)(a1 + 56) = 0;
    (new (((void *)(uintptr_t)((int)(uintptr_t)(v8)))) FileStream(((const char *)(uintptr_t)("sv_ctrl.sav")), static_cast<int>(129)));
    if ( (uint8_t)((const FileStream *)(uintptr_t)(v8))->IsValid() != 0 )
      ((FileStream *)(uintptr_t)(v8))->Read(((void *)(uintptr_t)(a1 + 56)), static_cast<int>(4u));
    ((FileStream *)(uintptr_t)((int)(uintptr_t)(v8)))->~FileStream();
    v3 = a2;
    v2 = *(uint32_t *)(a1 + 56) == 0;
  }
  if ( v3 == 0 && !v2 )
  {
    *(uint32_t *)(a1 + 56) = 0;
    (new (((void *)(uintptr_t)((int)(uintptr_t)(v8)))) FileStream(((const char *)(uintptr_t)("sv_ctrl.sav")), static_cast<int>(129)));
    if ( (uint8_t)((const FileStream *)(uintptr_t)(v8))->IsValid() != 0 )
      ((FileStream *)(uintptr_t)(v8))->Read(((void *)(uintptr_t)(a1 + 56)), static_cast<int>(4u));
    ((FileStream *)(uintptr_t)((int)(uintptr_t)(v8)))->~FileStream();
    v6 = time(nullptr);
    v7 = difftime(v6, *(uint32_t *)(a1 + 56));
    v2 = true;
    v3 = 0;
    if ( (int)v7 <= 86399 )
    {
      v4 = 0;
      return sub_6FE300((gaia::Gaia::Self *)a1, v4);
    }
  }
  if ( *(uint8_t *)(a1 + 16) == 0 )
  {
    v4 = 1;
    if ( v3 == 0 )
      v4 = v2;
    return sub_6FE300((gaia::Gaia::Self *)a1, v4);
  }
  *(uint8_t *)(a1 + 14) = 1;
  *(uint8_t *)(a1 + 15) = 1;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6FF9D0  (binary VA: 0x6ff9d0)
// Original: sub_6FF9D0
// ----------------------------------------------------------------------------
char sub_6FF9D0(int a1, int a2)
{
  int *v2;
  char v3;
  time_t v4;
  char v5;
  float v6; // xmm1_4
  float v7; // xmm1_4
  float v8; // xmm2_4
  float v9; // xmm1_4
  double v11;
  char obj;

  if ( byte_20D2800 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2800) != 0 )
  {
    sub_AABC00(&dword_20D2820);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2800);
    __cxa_atexit((void (*)(void *))sub_542BE0, &dword_20D2820, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D2824 == 0 )
    v2 = (int *)(&dword_20D2820);
  if ( v2[124] == 0 )
  {
    v6 = *(float *)(a1 + 36);
    *(float *)(a1 + 40) = v6;
    v7 = v6 - (float)a2;
    *(float *)(a1 + 36) = v7;
    if ( v7 < 0.0 )
    {
      *(uint32_t *)(a1 + 36) = 0;
      v7 = 0.0;
    }
    v8 = *(float *)(a1 + 48);
    if ( v8 != 0.0 )
    {
      *(float *)(a1 + 36) = v7 + v8;
      v9 = *(float *)(a1 + 52);
      LOBYTE(v2) = v8 >= 0.0;
      if ( v9 >= 0.0 == v8 >= 0.0 )
      {
        *(float *)(a1 + 52) = v9 - v8;
      }
      else
      {
        *(uint32_t *)(a1 + 48) = 0;
        *(uint32_t *)(a1 + 52) = 0;
      }
    }
  }
  if ( *(uint8_t *)(a1 + 14) != 0 )
  {
    LOBYTE(v2) = 0;
    v3 = *(uint8_t *)(a1 + 15);
    if ( *(float *)(a1 + 36) <= 0.0 )
    {
      obj = *(uint8_t *)(a1 + 15);
      sub_6EE780(a1);
      LOBYTE(v2) = *(uint32_t *)(a1 + 56) == 0;
      v3 = obj;
    }
    if ( v3 == 0 && (uint8_t)(uintptr_t)(v2) == 0 )
    {
      sub_6EE780(a1);
      v4 = time(nullptr);
      v11 = difftime(v4, *(uint32_t *)(a1 + 56));
      LOBYTE(v2) = 1;
      v3 = 0;
      if ( (int)v11 <= 86399 )
        goto LABEL_23;
    }
    if ( *(uint8_t *)(a1 + 16) != 0 )
    {
      *(uint8_t *)(a1 + 14) = 1;
      *(uint8_t *)(a1 + 15) = 1;
      return (char)(uintptr_t)(v2);
    }
    v5 = 1;
    if ( v3 == 0 && (uint8_t)(uintptr_t)(v2) == 0 )
LABEL_23:
      v5 = 0;
    LOBYTE(v2) = sub_6FE300((gaia::Gaia::Self *)a1, v5);
  }
  return (char)(uintptr_t)(v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6FFC00  (binary VA: 0x6ffc00)
// Original: sub_6FFC00
// ----------------------------------------------------------------------------
g4_cxa_guard_t * sub_6FFC00(int a1, int a2)
{
  return (g4_cxa_guard_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6ffc00)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_7028D0  (binary VA: 0x7028d0)
// Original: sub_7028D0
// ----------------------------------------------------------------------------
int sub_7028D0(uint32_t *a1, char a2, char a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_7028d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_703630  (binary VA: 0x703630)
// Original: sub_703630
// ----------------------------------------------------------------------------
int sub_703630(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_703630)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_704420  (binary VA: 0x704420)
// Original: sub_704420
// ----------------------------------------------------------------------------
bool sub_704420(uint32_t *a1)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_704420)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7050C0  (binary VA: 0x7050c0)
// Original: sub_7050C0
// ----------------------------------------------------------------------------
uint32_t * sub_7050C0(uint32_t *a1, int a2)
{
  uint32_t *v2;
  char v4;
  int v5;

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v5), *(char **)(dword_20D9970 + 164 * a2 + 128), (int)(uintptr_t)(&v4));
  v2 = sub_704A60(a1, (const char **)&v5);
  g4_std::string::Destroy(&v5);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_705340  (binary VA: 0x705340)
// Original: sub_705340
// ----------------------------------------------------------------------------
uint32_t * sub_705340(uint32_t *a1, int a2, float *a3, float *a4, int *a5, float *a6, int a7, int a8)
{
  float v8; // xmm2_4
  bool v9;
  int v10;
  float v11; // xmm5_4
  float v12; // xmm0_4
  float v13; // xmm3_4
  bool v14;
  bool v15; // di
  bool v16;
  bool v17;
  int v18;
  char v19;
  int v20;
  unsigned int v21;
  float *v22;
  float *v23;
  float v24; // xmm0_4
  float *v25;
  char *v26;
  float v27; // xmm3_4
  float *v29;
  bool v30;
  bool v31;
  bool v32;
  int v33;
  int v34;
  int v35;
  int v36;
  bool v37;
  float *v38;
  char *v39;
  float *v40;
  char v41;

  v8 = *a3;
  v9 = *a3 < a3[1];
  *a1 = 0;
  if ( !v9 )
  {
    v18 = a5[1];
    v40 = (float *)*a5;
    v19 = 0;
    v41 = 0;
    if ( *a5 == v18 )
      goto LABEL_52;
LABEL_40:
    if ( v19 == 0 )
    {
      if ( v41 == 0 )
        goto LABEL_53;
      *a1 = (uint32_t)(uintptr_t)(v40);
    }
    return a1;
  }
  v41 = 0;
  v40 = (float *)*a5;
  do
  {
    a5[1] = (int)(uintptr_t)(v40);
    v10 = *(uint32_t *)(a2 + 4);
    if ( *(uint32_t *)(v10 + 16) != 0 )
    {
      v11 = a4[1];
      v12 = (float)(*(float *)(v10 + 8) + *(float *)v10) * 0.5;
      v13 = (float)(*(float *)(v10 + 12) + *(float *)(v10 + 4)) * 0.5;
      v14 = v12 > (float)(*a4 - v8);
      v15 = (float)(*a4 + v8) >= v12;
      v16 = false;
      if ( v13 > (float)-(float)(v8 + v11) )
        v16 = v12 > (float)(*a4 - v8);
      v37 = v16;
      if ( (float)(v8 - v11) < v13 )
        v14 = false;
      v17 = false;
      if ( v13 > (float)-(float)(v8 + v11) )
        v17 = (float)(*a4 + v8) >= v12;
      if ( (float)(v8 - v11) < v13 )
        v15 = false;
      if ( v37 )
      {
        v31 = v14;
        v32 = v17;
        sub_70BDC0(*(uint32_t *)(v10 + 16), a4, COERCE_FLOAT(LODWORD(v8)), a5, a6, a7, a8);
        v17 = v32;
        v14 = v31;
      }
      if ( v17 )
      {
        v30 = v14;
        sub_70BDC0(*(uint32_t *)(v10 + 16) + 36, a4, COERCE_FLOAT(LODWORD(v8)), a5, a6, a7, a8);
        v14 = v30;
      }
      if ( v14 )
        sub_70BDC0(*(uint32_t *)(v10 + 16) + 72, a4, COERCE_FLOAT(LODWORD(v8)), a5, a6, a7, a8);
      if ( v15 )
        sub_70BDC0(*(uint32_t *)(v10 + 16) + 108, a4, COERCE_FLOAT(LODWORD(v8)), a5, a6, a7, a8);
      v39 = (char *)a5[1];
      v40 = (float *)*a5;
      v18 = *a5;
    }
    else
    {
      v19 = 0;
      v18 = (int)(uintptr_t)(v40);
      if ( *(int *)(v10 + 32) <= 0 )
        goto LABEL_38;
      sub_6D6350(v10, a4, v8, a5, a6, a7, a8);
      v39 = (char *)a5[1];
      v40 = (float *)*a5;
      v18 = *a5;
    }
    v19 = 0;
    if ( v39 != (char *)v18 )
    {
      v20 = (int)(uintptr_t)(&v39[-v18]);
      v21 = -858993459 * ((int)(uintptr_t)(&v39[-v18]) >> 2);
      if ( v21 <= 1 )
        goto LABEL_33;
      _BitScanReverse(&v21, v21);
      sub_6DE720(v40, v39, 2 * (31 - (v21 ^ 0x1F)));
      if ( v20 <= 339 )
      {
        g4_std::insertion_sort_gnu_cxx_normal_iterator_09d6d6(
          (int)(uintptr_t)(v40),
          (int)(uintptr_t)(v39));
        v40 = (float *)*a5;
        v39 = (char *)a5[1];
      }
      else
      {
        g4_std::insertion_sort_gnu_cxx_normal_iterator_09d6d6(
          (int)(uintptr_t)(v40),
          (int)(uintptr_t)(v40 + 80));
        if ( v39 != (char *)(v40 + 80) )
        {
          v38 = v40 + 80;
          v22 = v40 + 77;
          do
          {
            v23 = v38;
            v24 = v38[1];
            v36 = *(uint32_t *)v38;
            v35 = *((uint32_t *)v38 + 2);
            v34 = *((uint32_t *)v38 + 3);
            v25 = v38 - 5;
            v33 = *((uint32_t *)v38 + 4);
            if ( v24 < *(v38 - 4) )
            {
              while ( 1 )
              {
                v29 = v25;
                *v23 = *v25;
                v23[1] = v25[1];
                v26 = (char *)((char *)v25 - (char *)v38);
                v25 -= 5;
                v23[2] = *(float *)((char *)v22 + (uint32_t)(uintptr_t)(v26) + 20);
                v23[3] = *(float *)((char *)v22 + (uint32_t)(uintptr_t)(v26) + 24);
                v23[4] = *(float *)((char *)v22 + (uint32_t)(uintptr_t)(v26) + 28);
                if ( v24 >= v25[1] )
                  break;
                v23 = v29;
              }
            }
            else
            {
              v29 = v38;
            }
            v38 += 5;
            v29[1] = v24;
            *(uint32_t *)v29 = v36;
            v22 += 5;
            *((uint32_t *)v29 + 2) = v35;
            *((uint32_t *)v29 + 3) = v34;
            *((uint32_t *)v29 + 4) = v33;
          }
          while ( v39 != (char *)v38 );
        }
        v40 = (float *)*a5;
        v39 = (char *)a5[1];
      }
      v18 = (int)(uintptr_t)(v40);
      v19 = 0;
      if ( v39 != (char *)v40 )
      {
LABEL_33:
        v27 = a3[2];
        v18 = (int)(uintptr_t)(v40);
        if ( v27 <= fabs(v40[4]) )
        {
          do
          {
            v18 += 20;
            if ( (char *)v18 == v39 )
            {
              v19 = 0;
              v41 = 1;
              goto LABEL_38;
            }
          }
          while ( v27 <= fabs(*(float *)(v18 + 16)) );
          v41 = 1;
        }
        *a1 = v18;
        v18 = (int)(uintptr_t)(v39);
        v19 = 1;
      }
    }
LABEL_38:
    v8 = v8 + v8;
  }
  while ( v8 < a3[1] && v19 == 0 );
  if ( v40 != (float *)v18 )
    goto LABEL_40;
LABEL_52:
  if ( v19 != 0 )
    return a1;
LABEL_53:
  *a1 = v18;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_705950  (binary VA: 0x705950)
// Original: sub_705950
// ----------------------------------------------------------------------------
uint32_t * sub_705950(uint32_t *a1, int a2, float *a3, float *a4, int *a5, float *a6, int a7, int a8)
{
  float v8; // xmm2_4
  bool v9;
  int v10;
  float v11; // xmm5_4
  float v12; // xmm0_4
  float v13; // xmm3_4
  bool v14; // di
  bool v15;
  bool v16;
  bool v17;
  int v18;
  char v19;
  int v20;
  unsigned int v21;
  float *v22;
  float *v23;
  float v24; // xmm0_4
  float *v25;
  char *v26;
  float v27; // xmm3_4
  float *v29;
  bool v30;
  char v33;
  int v34;
  int v35;
  int v36;
  float *v37;
  bool v38;
  int v39;
  char *v40;
  float *v41;
  bool v42;

  v8 = *a3;
  v9 = *a3 < a3[1];
  *a1 = 0;
  if ( !v9 )
  {
    v18 = a5[1];
    v37 = (float *)*a5;
    v19 = 0;
    v33 = 0;
    if ( v18 == *a5 )
      goto LABEL_52;
LABEL_40:
    if ( v19 == 0 )
    {
      if ( v33 == 0 )
        goto LABEL_53;
      *a1 = (uint32_t)(uintptr_t)(v37);
    }
    return a1;
  }
  v33 = 0;
  v37 = (float *)*a5;
  do
  {
    a5[1] = (int)(uintptr_t)(v37);
    v10 = *(uint32_t *)(a2 + 4);
    if ( *(uint32_t *)(v10 + 16) != 0 )
    {
      v11 = a4[1];
      v12 = (float)(*(float *)(v10 + 8) + *(float *)v10) * 0.5;
      v13 = (float)(*(float *)(v10 + 12) + *(float *)(v10 + 4)) * 0.5;
      v14 = v12 > (float)(*a4 - v8);
      v15 = false;
      if ( v13 > (float)-(float)(v8 + v11) )
        v15 = v12 > (float)(*a4 - v8);
      if ( (float)(v8 - v11) < v13 )
        v14 = false;
      v38 = v15;
      v16 = (float)(*a4 + v8) >= v12;
      v17 = v16;
      if ( v13 <= (float)-(float)(v8 + v11) )
        v16 = false;
      if ( (float)(v8 - v11) < v13 )
        v17 = false;
      v42 = v17;
      if ( v38 )
      {
        v30 = v16;
        sub_6D9190(*(uint32_t *)(v10 + 16), a4, v8, a5, a6, a7, a8);
        v16 = v30;
      }
      if ( v16 )
        sub_6D9190(*(uint32_t *)(v10 + 16) + 36, a4, v8, a5, a6, a7, a8);
      if ( v14 )
        sub_6D9190(*(uint32_t *)(v10 + 16) + 72, a4, v8, a5, a6, a7, a8);
      if ( v42 )
        sub_6D9190(*(uint32_t *)(v10 + 16) + 108, a4, v8, a5, a6, a7, a8);
      v40 = (char *)a5[1];
      v37 = (float *)*a5;
      v18 = *a5;
    }
    else
    {
      v19 = 0;
      v18 = (int)(uintptr_t)(v37);
      if ( *(int *)(v10 + 32) <= 0 )
        goto LABEL_38;
      sub_6D6350(v10, a4, v8, a5, a6, a7, a8);
      v40 = (char *)a5[1];
      v37 = (float *)*a5;
      v18 = *a5;
    }
    v19 = 0;
    if ( v40 != (char *)v18 )
    {
      v20 = (int)(uintptr_t)(&v40[-v18]);
      v21 = -858993459 * ((int)(uintptr_t)(&v40[-v18]) >> 2);
      if ( v21 <= 1 )
        goto LABEL_33;
      _BitScanReverse(&v21, v21);
      sub_6DE720(v37, v40, 2 * (31 - (v21 ^ 0x1F)));
      if ( v20 <= 339 )
      {
        g4_std::insertion_sort_gnu_cxx_normal_iterator_09d6d6(
          (int)(uintptr_t)(v37),
          (int)(uintptr_t)(v40));
        v40 = (char *)a5[1];
        v37 = (float *)*a5;
        v18 = *a5;
      }
      else
      {
        g4_std::insertion_sort_gnu_cxx_normal_iterator_09d6d6(
          (int)(uintptr_t)(v37),
          (int)(uintptr_t)(v37 + 80));
        if ( v37 + 80 != (float *)v40 )
        {
          v41 = v37 + 80;
          v22 = v37 + 77;
          do
          {
            v23 = v41;
            v24 = v41[1];
            v39 = *(uint32_t *)v41;
            v36 = *((uint32_t *)v41 + 2);
            v35 = *((uint32_t *)v41 + 3);
            v25 = v41 - 5;
            v34 = *((uint32_t *)v41 + 4);
            if ( v24 < *(v41 - 4) )
            {
              while ( 1 )
              {
                v29 = v25;
                *v23 = *v25;
                v23[1] = v25[1];
                v26 = (char *)((char *)v25 - (char *)v41);
                v25 -= 5;
                v23[2] = *(float *)((char *)v22 + (uint32_t)(uintptr_t)(v26) + 20);
                v23[3] = *(float *)((char *)v22 + (uint32_t)(uintptr_t)(v26) + 24);
                v23[4] = *(float *)((char *)v22 + (uint32_t)(uintptr_t)(v26) + 28);
                if ( v24 >= v25[1] )
                  break;
                v23 = v29;
              }
            }
            else
            {
              v29 = v41;
            }
            v41 += 5;
            v29[1] = v24;
            *(uint32_t *)v29 = v39;
            v22 += 5;
            *((uint32_t *)v29 + 2) = v36;
            *((uint32_t *)v29 + 3) = v35;
            *((uint32_t *)v29 + 4) = v34;
          }
          while ( v40 != (char *)v41 );
        }
        v40 = (char *)a5[1];
        v37 = (float *)*a5;
        v18 = *a5;
      }
      v19 = 0;
      if ( (char *)v18 != v40 )
      {
LABEL_33:
        v27 = a3[2];
        v18 = (int)(uintptr_t)(v37);
        if ( v27 <= fabs(v37[4]) )
        {
          do
          {
            v18 += 20;
            if ( (char *)v18 == v40 )
            {
              v19 = 0;
              v33 = 1;
              goto LABEL_38;
            }
          }
          while ( v27 <= fabs(*(float *)(v18 + 16)) );
          v33 = 1;
        }
        *a1 = v18;
        v18 = (int)(uintptr_t)(v40);
        v19 = 1;
      }
    }
LABEL_38:
    v8 = v8 + v8;
  }
  while ( v8 < a3[1] && v19 == 0 );
  if ( (float *)v18 != v37 )
    goto LABEL_40;
LABEL_52:
  if ( v19 != 0 )
    return a1;
LABEL_53:
  *a1 = v18;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_705F20  (binary VA: 0x705f20)
// Original: sub_705F20
// ----------------------------------------------------------------------------
int sub_705F20(int a1, int a2, float *a3, uint32_t *a4, int a5, uint32_t *a6, int a7, uint8_t a8, int a9, float *a10, float *a11, int a12, int a13)
{
  float *v13;
  float *v14;
  float *v15;
  float v16; // xmm3_4
  unsigned int v17;
  unsigned int v18;
  int v19;
  float *v20;
  float v21;
  int result;
  uint8_t v23;
  float v24;
  float *v25;
  float *v26;
  union {
    alignas(16) uint8_t _g4_raw[12];
    float *_m0;
    struct { uint8_t _p[4]; float *_m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u0;
  float *&v27 = _g4_u0._m0;
  float *&v28 = _g4_u0._s1._m;
  int &v29 = _g4_u0._s2._m;

  v27 = nullptr;
  v28 = nullptr;
  v29 = 0;
  *a6 = 0;
  *(uint32_t *)(a1 + 80) = *a4;
  *(uint32_t *)(a1 + 84) = a4[1];
  *(uint32_t *)(a1 + 88) = a4[2];
  if ( a2 != 0 )
  {
    v13 = nullptr;
  }
  else
  {
    sub_705950(&v26, a1, (float *)a7, a3, (int *)&v27, a10, a12, a13);
    result = 0;
    if ( v28 == v26 )
      goto LABEL_14;
    a2 = *(uint32_t *)v26;
    if ( *(uint32_t *)v26 == 0 )
      goto LABEL_14;
    v13 = v27;
  }
  v28 = v13;
  sub_705950(&v26, a1, (float *)a7, (float *)(a1 + 80), (int *)&v27, a11, a12, a13);
  v14 = v28;
  v15 = v27;
  v24 = 0.0;
  if ( v28 != v27 )
  {
    v24 = *v27;
    v16 = v27[1];
    if ( -858993459 * (v28 - v27) != 0 )
    {
      v17 = 0;
      v18 = 0;
      do
      {
        v19 = 5 * v17;
        v20 = &v15[v19];
        if ( v16 == v20[1] )
        {
          v25 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)v20 + 8))(*(uint32_t *)v20);
          v15 = v27;
          v21 = v27[v19];
          if ( (float)((float)((float)(*(float *)(*(uint32_t *)(LODWORD(v21) + 32) + 4)
                                     - *(float *)(*(uint32_t *)(LODWORD(v21) + 28) + 4))
                             * (float)(*(float *)(a1 + 80) - *v25))
                     - (float)((float)(**(float **)(LODWORD(v21) + 32) - **(float **)(LODWORD(v21) + 28))
                             * (float)(*(float *)(a1 + 84) - v25[1]))) > 0.0 )
          {
            v24 = v27[v19];
            break;
          }
          v14 = v28;
        }
        v17 = ++v18;
      }
      while ( v18 < -858993459 * (v14 - v15) );
    }
  }
  if ( a9 != 0 )
    G4_VCALL<void>(a9, 492);
  result = sub_711160(a1, a2, LODWORD(v24), a5, a6, a8, a9, *(uint32_t *)(a7 + 12), a12);
LABEL_14:
  if ( v27 != nullptr )
  {
    v23 = result;
    opDelete(v27);
    return v23;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_709190  (binary VA: 0x709190)
// Original: sub_709190
// ----------------------------------------------------------------------------
int sub_709190()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7091A0  (binary VA: 0x7091a0)
// Original: sub_7091A0
// ----------------------------------------------------------------------------
int sub_7091A0()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_709200  (binary VA: 0x709200)
// Original: sub_709200
// ----------------------------------------------------------------------------
int sub_709200(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7092C0  (binary VA: 0x7092c0)
// Original: Persistence::Block::~Block() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_7092C0(uint32_t *a1)
{
  reinterpret_cast<Persistence::Block *>(a1)->Persistence::Block::~Block();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_188  (binary VA: 0x709308)
// Original: nullsub_188
// ----------------------------------------------------------------------------
void nullsub_188()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_709350  (binary VA: 0x709350)
// Original: Persistence::BlockInt::~BlockInt() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709350(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockInt *>(a1)->Persistence::BlockInt::~BlockInt();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709370  (binary VA: 0x709370)
// Original: Persistence::BlockBool::~BlockBool() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709370(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockBool *>(a1)->Persistence::BlockBool::~BlockBool();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709390  (binary VA: 0x709390)
// Original: Persistence::BlockIntPair::~BlockIntPair() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709390(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockIntPair *>(a1)->Persistence::BlockIntPair::~BlockIntPair();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7093B0  (binary VA: 0x7093b0)
// Original: Persistence::BlockFloat::~BlockFloat() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_7093B0(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockFloat *>(a1)->Persistence::BlockFloat::~BlockFloat();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_189  (binary VA: 0x7093e8)
// Original: nullsub_189
// ----------------------------------------------------------------------------
void nullsub_189()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_709440  (binary VA: 0x709440)
// Original: sub_709440
// ----------------------------------------------------------------------------
int sub_709440(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709460  (binary VA: 0x709460)
// Original: SaveGame::BlockV3D::~BlockV3D() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709460(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockV3D *>(a1)->SaveGame::BlockV3D::~BlockV3D();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709480  (binary VA: 0x709480)
// Original: Persistence::BlockRaw16::~BlockRaw16() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709480(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockRaw16 *>(a1)->Persistence::BlockRaw16::~BlockRaw16();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7094A0  (binary VA: 0x7094a0)
// Original: SaveGame::BlockData::~BlockData() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_7094A0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockData *>(a1)->SaveGame::BlockData::~BlockData();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7094C0  (binary VA: 0x7094c0)
// Original: SaveGame::BlockStockItem2::~BlockStockItem2() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_7094C0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockStockItem2 *>(a1)->SaveGame::BlockStockItem2::~BlockStockItem2();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7094E0  (binary VA: 0x7094e0)
// Original: SaveGame::BlockStockItem::~BlockStockItem() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_7094E0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockStockItem *>(a1)->SaveGame::BlockStockItem::~BlockStockItem();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709500  (binary VA: 0x709500)
// Original: SaveGame::BlockAmmo::~BlockAmmo() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709500(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockAmmo *>(a1)->SaveGame::BlockAmmo::~BlockAmmo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709520  (binary VA: 0x709520)
// Original: SaveGame::BlockCurrency::~BlockCurrency() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709520(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockCurrency *>(a1)->SaveGame::BlockCurrency::~BlockCurrency();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709540  (binary VA: 0x709540)
// Original: SaveGame::BlockAbilities::~BlockAbilities() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709540(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockAbilities *>(a1)->SaveGame::BlockAbilities::~BlockAbilities();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709560  (binary VA: 0x709560)
// Original: SaveGame::BlockPawnShopItem::~BlockPawnShopItem() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709560(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockPawnShopItem *>(a1)->SaveGame::BlockPawnShopItem::~BlockPawnShopItem();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709580  (binary VA: 0x709580)
// Original: SaveGame::BlockClanEvent::~BlockClanEvent() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709580(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockClanEvent *>(a1)->SaveGame::BlockClanEvent::~BlockClanEvent();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7095A0  (binary VA: 0x7095a0)
// Original: SaveGame::BlockSocialEvent::~BlockSocialEvent() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_7095A0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockSocialEvent *>(a1)->SaveGame::BlockSocialEvent::~BlockSocialEvent();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7095C0  (binary VA: 0x7095c0)
// Original: SaveGame::BlockMission::~BlockMission() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_7095C0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockMission *>(a1)->SaveGame::BlockMission::~BlockMission();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7095E0  (binary VA: 0x7095e0)
// Original: SaveGame::BlockGift::~BlockGift() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_7095E0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockGift *>(a1)->SaveGame::BlockGift::~BlockGift();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709600  (binary VA: 0x709600)
// Original: SaveGame::BlockGiftText::~BlockGiftText() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709600(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockGiftText *>(a1)->SaveGame::BlockGiftText::~BlockGiftText();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709720  (binary VA: 0x709720)
// Original: Persistence::BlockRaw4::~BlockRaw4() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709720(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockRaw4 *>(a1)->Persistence::BlockRaw4::~BlockRaw4();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709740  (binary VA: 0x709740)
// Original: Persistence::BlockRaw4::~BlockRaw4() [D0]
// ----------------------------------------------------------------------------
void sub_709740(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockRaw4 *>(a1)->Persistence::BlockRaw4::~BlockRaw4();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709770  (binary VA: 0x709770)
// Original: SaveGame::BlockGiftText::~BlockGiftText() [D0]
// ----------------------------------------------------------------------------
void sub_709770(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockGiftText *>(a1)->SaveGame::BlockGiftText::~BlockGiftText();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7097A0  (binary VA: 0x7097a0)
// Original: SaveGame::BlockGift::~BlockGift() [D0]
// ----------------------------------------------------------------------------
void sub_7097A0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockGift *>(a1)->SaveGame::BlockGift::~BlockGift();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7097D0  (binary VA: 0x7097d0)
// Original: SaveGame::BlockMission::~BlockMission() [D0]
// ----------------------------------------------------------------------------
void sub_7097D0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockMission *>(a1)->SaveGame::BlockMission::~BlockMission();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709800  (binary VA: 0x709800)
// Original: SaveGame::BlockSocialEvent::~BlockSocialEvent() [D0]
// ----------------------------------------------------------------------------
void sub_709800(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockSocialEvent *>(a1)->SaveGame::BlockSocialEvent::~BlockSocialEvent();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709830  (binary VA: 0x709830)
// Original: SaveGame::BlockClanEvent::~BlockClanEvent() [D0]
// ----------------------------------------------------------------------------
void sub_709830(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockClanEvent *>(a1)->SaveGame::BlockClanEvent::~BlockClanEvent();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709860  (binary VA: 0x709860)
// Original: SaveGame::BlockPawnShopItem::~BlockPawnShopItem() [D0]
// ----------------------------------------------------------------------------
void sub_709860(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockPawnShopItem *>(a1)->SaveGame::BlockPawnShopItem::~BlockPawnShopItem();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709890  (binary VA: 0x709890)
// Original: SaveGame::BlockAbilities::~BlockAbilities() [D0]
// ----------------------------------------------------------------------------
void sub_709890(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockAbilities *>(a1)->SaveGame::BlockAbilities::~BlockAbilities();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7098C0  (binary VA: 0x7098c0)
// Original: SaveGame::BlockCurrency::~BlockCurrency() [D0]
// ----------------------------------------------------------------------------
void sub_7098C0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockCurrency *>(a1)->SaveGame::BlockCurrency::~BlockCurrency();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7098F0  (binary VA: 0x7098f0)
// Original: SaveGame::BlockAmmo::~BlockAmmo() [D0]
// ----------------------------------------------------------------------------
void sub_7098F0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockAmmo *>(a1)->SaveGame::BlockAmmo::~BlockAmmo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709920  (binary VA: 0x709920)
// Original: SaveGame::BlockStockItem::~BlockStockItem() [D0]
// ----------------------------------------------------------------------------
void sub_709920(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockStockItem *>(a1)->SaveGame::BlockStockItem::~BlockStockItem();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709950  (binary VA: 0x709950)
// Original: SaveGame::BlockStockItem2::~BlockStockItem2() [D0]
// ----------------------------------------------------------------------------
void sub_709950(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockStockItem2 *>(a1)->SaveGame::BlockStockItem2::~BlockStockItem2();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709980  (binary VA: 0x709980)
// Original: SaveGame::BlockData::~BlockData() [D0]
// ----------------------------------------------------------------------------
void sub_709980(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockData *>(a1)->SaveGame::BlockData::~BlockData();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7099B0  (binary VA: 0x7099b0)
// Original: Persistence::BlockRaw16::~BlockRaw16() [D0]
// ----------------------------------------------------------------------------
void sub_7099B0(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockRaw16 *>(a1)->Persistence::BlockRaw16::~BlockRaw16();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7099E0  (binary VA: 0x7099e0)
// Original: SaveGame::BlockV3D::~BlockV3D() [D0]
// ----------------------------------------------------------------------------
void sub_7099E0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockV3D *>(a1)->SaveGame::BlockV3D::~BlockV3D();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709A10  (binary VA: 0x709a10)
// Original: Persistence::BlockFloat::~BlockFloat() [D0]
// ----------------------------------------------------------------------------
void sub_709A10(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockFloat *>(a1)->Persistence::BlockFloat::~BlockFloat();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709A40  (binary VA: 0x709a40)
// Original: Persistence::BlockIntPair::~BlockIntPair() [D0]
// ----------------------------------------------------------------------------
void sub_709A40(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockIntPair *>(a1)->Persistence::BlockIntPair::~BlockIntPair();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709A70  (binary VA: 0x709a70)
// Original: Persistence::BlockBool::~BlockBool() [D0]
// ----------------------------------------------------------------------------
void sub_709A70(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockBool *>(a1)->Persistence::BlockBool::~BlockBool();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709AA0  (binary VA: 0x709aa0)
// Original: Persistence::BlockInt::~BlockInt() [D0]
// ----------------------------------------------------------------------------
void sub_709AA0(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockInt *>(a1)->Persistence::BlockInt::~BlockInt();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709AD0  (binary VA: 0x709ad0)
// Original: Persistence::Block::~Block() [D0]
// ----------------------------------------------------------------------------
void sub_709AD0(uint32_t *a1)
{
  reinterpret_cast<Persistence::Block *>(a1)->Persistence::Block::~Block();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709B00  (binary VA: 0x709b00)
// Original: sub_709B00
// ----------------------------------------------------------------------------
void sub_709B00(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709B30  (binary VA: 0x709b30)
// Original: sub_709B30
// ----------------------------------------------------------------------------
void sub_709B30(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ============================================================================
// Address:   0x709da0 (size: 77 bytes)
// Symbol:    sub_709DA0
// Demangled: sub_709DA0
// ============================================================================
int (**sub_709DA0(int a1))(int)
{
  reinterpret_cast<PhysicsBikeContextInput *>(static_cast<uintptr_t>(a1))->PhysicsBikeContextInput::~PhysicsBikeContextInput();
  return (int (**)(int))(uintptr_t)(&off_2055818);
}


// ============================================================================
// Address:   0x709df0 (size: 67 bytes)
// Symbol:    sub_709DF0
// Demangled: SaveGame::BlockWorldEvent::~BlockWorldEvent() [D1]
// ============================================================================
int (**sub_709DF0(uint32_t *a1))(int)
{
  reinterpret_cast<SaveGame::BlockWorldEvent *>(a1)->SaveGame::BlockWorldEvent::~BlockWorldEvent();
  return nullptr;
}
// ----------------------------------------------------------------------------
// Function: sub_70A0E0  (binary VA: 0x70a0e0)
// Original: sub_70A0E0
// ----------------------------------------------------------------------------
void sub_70A0E0(glf::MemoryStream::Self *a1)
{
  reinterpret_cast<CBufferedFileMemoryStream *>(a1)->CBufferedFileMemoryStream::~CBufferedFileMemoryStream();
}

// ----------------------------------------------------------------------------
// Function: sub_70A130  (binary VA: 0x70a130)
// Original: sub_70A130
// ----------------------------------------------------------------------------
int sub_70A130(const void **a1, void *a2, unsigned int a3)
{
  glf::IOStream::FilePosition::Self *v3;
  unsigned int FileSize;
  int v5;
  unsigned int v7;
  int v8;

  v3 = (glf::IOStream::FilePosition::Self *)(a1 + 6);
  FileSize = glf::IOStream::FilePosition::GetFileSize((glf::IOStream::FilePosition::Self *)(a1 + 6));
  v5 = 0;
  if ( FileSize > a3 )
  {
    v8 = glf::IOStream::FilePosition::GetFileSize(v3);
    if ( a3 > v8 - glf::IOStream::FilePosition::Tell(v3) )
    {
      v7 = glf::IOStream::FilePosition::Tell(v3);
      glf::FileStreamImpl::Write((glf::FileStreamImpl::Self *)(a1 + 10), a1[9], v7);
      glf::IOStream::FilePosition::Seek(v3, 0, 0);
    }
    return glf::MemoryStream::Write((glf::MemoryStream::Self *)a1, a2, a3);
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_70A570  (binary VA: 0x70a570)
// Original: SaveGame::BlockWorldEvent::~BlockWorldEvent() [D0]
// ----------------------------------------------------------------------------
void sub_70A570(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockWorldEvent *>(a1)->SaveGame::BlockWorldEvent::~BlockWorldEvent();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A620  (binary VA: 0x70a620)
// Original: sub_70A620
// ----------------------------------------------------------------------------
void sub_70A620(glf::MemoryStream::Self *a1)
{
  reinterpret_cast<CBufferedFileMemoryStream *>(a1)->CBufferedFileMemoryStream::~CBufferedFileMemoryStream();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A670  (binary VA: 0x70a670)
// Original: sub_70A670
// ----------------------------------------------------------------------------
int sub_70A670(const void **a1)
{
  unsigned int v1;

  v1 = glf::IOStream::FilePosition::Tell((glf::IOStream::FilePosition::Self *)(a1 + 6));
  glf::FileStreamImpl::Write((glf::FileStreamImpl::Self *)(a1 + 10), a1[9], v1);
  glf::IOStream::FilePosition::Seek((glf::IOStream::FilePosition::Self *)(a1 + 6), 0, 0);
  glf::MemoryStream::Close((glf::MemoryStream::Self *)a1);
  return glf::FileStreamImpl::Close((glf::FileStreamImpl::Self *)(a1 + 10));
}

// ----------------------------------------------------------------------------
// Function: sub_70AD70  (binary VA: 0x70ad70)
// Original: sub_70AD70
// ----------------------------------------------------------------------------
const char * sub_70AD70(int a1)
{
  const char *result;

  switch ( a1 )
  {
    case 0:
      result = "LandVehicle_TopSpeed";
      break;
    case 1:
      result = "LandVehicle_Acceleration";
      break;
    case 2:
      result = "LandVehicle_Health";
      break;
    case 3:
      result = "AirVehicle_TopSpeed";
      break;
    case 4:
      result = "AirVehicle_Acceleration";
      break;
    case 5:
      result = "AirVehicle_Health";
      break;
    case 6:
      result = "SeaVehicle_TopSpeed";
      break;
    case 7:
      result = "SeaVehicle_Acceleration";
      break;
    case 8:
      result = "SeaVehicle_Health";
      break;
    case 9:
      result = "Fists_WeakStriking";
      break;
    case 10:
      result = "Fists_StrongStriking";
      break;
    case 11:
      result = "Melee_WeakStriking";
      break;
    case 12:
      result = "Melee_StrongStriking";
      break;
    case 13:
      result = "Handgun_Damage";
      break;
    case 14:
      result = "Handgun_ReloadTime";
      break;
    case 15:
      result = "Handgun_ClipSize";
      break;
    case 16:
      result = "Handgun_TotalAmmo";
      break;
    case 17:
      result = "Handgun_RateOfFire";
      break;
    case 18:
      result = "SMG_Damage";
      break;
    case 19:
      result = "SMG_ReloadTime";
      break;
    case 20:
      result = "SMG_ClipSize";
      break;
    case 21:
      result = "SMG_TotalAmmo";
      break;
    case 22:
      result = "SMG_RateOfFire";
      break;
    case 23:
      result = "Shotgun_Damage";
      break;
    case 24:
      result = "Shotgun_ReloadTime";
      break;
    case 25:
      result = "Shotgun_ClipSize";
      break;
    case 26:
      result = "Shotgun_TotalAmmo";
      break;
    case 27:
      result = "Shotgun_RateOfFire";
      break;
    case 28:
      result = "Rifle_Damage";
      break;
    case 29:
      result = "Rifle_ReloadTime";
      break;
    case 30:
      result = "Rifle_ClipSize";
      break;
    case 31:
      result = "Rifle_TotalAmmo";
      break;
    case 32:
      result = "Rifle_RateOfFire";
      break;
    case 33:
      result = "Sniper_Damage";
      break;
    case 34:
      result = "Sniper_ReloadTime";
      break;
    case 35:
      result = "Sniper_ClipSize";
      break;
    case 36:
      result = "Sniper_TotalAmmo";
      break;
    case 37:
      result = "Sniper_RateOfFire";
      break;
    case 38:
      result = "Heavy_Damage";
      break;
    case 39:
      result = "Heavy_ReloadTime";
      break;
    case 40:
      result = "Heavy_ClipSize";
      break;
    case 41:
      result = "Heavy_TotalAmmo";
      break;
    case 42:
      result = "Heavy_RateOfFire";
      break;
    case 43:
      result = "Thrown_Damage";
      break;
    case 44:
      result = "Thrown_Range";
      break;
    case 45:
      result = "Thrown_TotalHeld";
      break;
    case 46:
      result = "Health_MaxHP";
      break;
    case 47:
      result = "Health_MaxHPKits";
      break;
    case 48:
      result = "Armor_MaxAP";
      break;
    case 49:
      result = "Armor_MaxAPKits";
      break;
    case 50:
      result = "Sprint_Length";
      break;
    case 51:
      result = "Sprint_Speed";
      break;
    case 52:
      result = "Sprint_Recovery";
      break;
    case 53:
      result = "FreeClimb_Speed";
      break;
    case 54:
      result = "Swim_Length";
      break;
    case 55:
      result = "Swim_Speed";
      break;
    case 56:
      result = "Swim_Recovery";
      break;
    case 57:
      result = "Wanted_PoliceBribery";
      break;
    case 58:
      result = "Wanted_PoliceConnections";
      break;
    case 59:
      result = "Loot_AmountNPCDropCash";
      break;
    case 60:
      result = "Loot_ChanceNPCDropCash";
      break;
    case 61:
      result = "Loot_AmountNPCDropAmmo";
      break;
    case 62:
      result = "Loot_ChanceNPCDropAmmo";
      break;
    case 63:
      result = "Loot_ChanceNPCDropWeapon";
      break;
    case 64:
      result = "Loot_ChanceNPCDropVehicle";
      break;
    case 65:
      result = "Loot_ChanceNPCDropClothing";
      break;
    case 66:
      result = "Bullet_Resistance";
      break;
    case 67:
      result = "Explosion_Resistance";
      break;
    case 68:
      result = "Fire_Resistance";
      break;
    case 69:
      result = "Melee_Resistance";
      break;
    case 70:
      result = "Fall_Resistance";
      break;
    case 71:
      result = "Collision_Resistance";
      break;
    default:
      result = nullptr;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_70AF90  (binary VA: 0x70af90)
// Original: sub_70AF90
// ----------------------------------------------------------------------------
int sub_70AF90(int a1)
{
  int result;
  uint32_t *v2;
  bool v3;

  result = a1;
  v2 = *(uint32_t **)(a1 + 4);
  if ( v2 != nullptr )
  {
    result = v2[1] - 1;
    v3 = v2[1] == 1;
    v2[1] = result;
    if ( v3 )
    {
      G4_VCALL<void>(v2, 8);
      result = v2[2] - 1;
      v3 = v2[2] == 1;
      v2[2] = result;
      if ( v3 )
        return G4_VCALL<int>(v2, 12);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_70AFE0  (binary VA: 0x70afe0)
// Original: sub_70AFE0
// ----------------------------------------------------------------------------
int sub_70AFE0(int a1, int a2)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) ClanDataEntry(*reinterpret_cast<const ClanDataEntry *>(static_cast<uintptr_t>(a2)));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::opEq_35f83b  (binary VA: 0x70b330)
// Original: std::operator==<char>
// ----------------------------------------------------------------------------
bool g4_std::opEq_35f83b(int a1, char *a2)
{
  return g4_std::string::compare(a1, a2) == 0;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_intrusive_ptr_scene_ISce_5cc57c::Destroy  (binary VA: 0x70b460)
// Original: std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode>,glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode>,(glitch::memory::E_MEMORY_HINT)0>>::~vector
// ----------------------------------------------------------------------------
void g4_std::vector_intrusive_ptr_scene_ISce_5cc57c::Destroy(std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, (glitch::memory::E_MEMORY_HINT)0>> *self)
{
  uint32_t **v1;
  uint32_t **v2;
  volatile int32_t *v3;

  v1 = *((uint32_t ***)self + 1);
  v2 = *(uint32_t ***)self;
  if ( v1 != *(uint32_t ***)self )
  {
    do
    {
      if ( *v2 != nullptr )
      {
        v3 = (volatile int32_t *)((uint32_t *)((char *)*v2 + *(uint32_t *)(**v2 - 16)));
        if ( __sync_fetch_and_add(v3 + 1, 0xFFFFFFFF) == 1 )
        {
          G4_VCALL<void>(v3, 8);
          G4_VCALL<void>(v3, 4);
        }
      }
      ++v2;
    }
    while ( v1 != v2 );
    v2 = *(uint32_t ***)self;
  }
  if ( v2 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v2));
}

// ----------------------------------------------------------------------------
// Function: sub_70BDC0  (binary VA: 0x70bdc0)
// Original: sub_70BDC0
// ----------------------------------------------------------------------------
char sub_70BDC0(int a1, float *a2, float a3, int *a4, float *a5, int a6, int a7)
{
  float v7; // xmm4_4
  float v8; // xmm0_4
  bool v9;
  bool v10; // di
  bool v11;
  bool v12;
  uint8_t *v13;
  int v14;
  bool v15;
  float v16; // xmm4_4
  float v17; // xmm0_4
  bool v18;
  bool v19;
  bool v20;
  int v21;
  bool v22;
  float v23; // xmm4_4
  float v24; // xmm0_4
  bool v25;
  bool v26;
  bool v27;
  int v28;
  bool v29;
  float v30; // xmm4_4
  float v31; // xmm0_4
  bool v32;
  bool v33;
  bool v34;
  int v35;
  int v36;
  float v37; // xmm0_4
  float v38; // xmm4_4
  bool v39;
  float v40; // xmm0_4
  bool v41;
  bool v42;
  bool v43;
  int v44;
  int v45;
  float v46; // xmm0_4
  float v47; // xmm4_4
  float v48; // xmm5_4
  float v49; // xmm0_4
  bool v50;
  float v51; // xmm4_4
  float v52; // xmm7_4
  float v53; // xmm6_4
  bool v54;
  bool v55;
  bool v56;
  bool v57;
  int v58;
  float v59; // xmm4_4
  float v60; // xmm0_4
  bool v61;
  bool v62;
  bool v63;
  int v64;
  float v65; // xmm4_4
  float v66; // xmm0_4
  bool v67;
  bool v68;
  bool v69;
  int v70;
  float v71; // xmm4_4
  float v72; // xmm0_4
  bool v73;
  bool v74;
  bool v75;
  bool v76;
  float v77; // xmm7_4
  float v78; // xmm6_4
  bool v79;
  bool v80;
  float v81; // xmm0_4
  float *v82;
  int v83;
  int *v85;
  float *v86;
  int v87;
  int v88;
  bool v89;
  int v90;
  int v91;
  int v92;
  int v93;
  int v94;
  int v95;
  int v96;
  int v97;
  int v98;
  int v99;
  int v100;
  int v101;
  int v102;
  int v103;
  int v104;
  int v105;
  int v106;
  int v107;
  int v108;
  int v109;
  int v110;
  int v111;
  int v112;
  int v113;
  bool v114;
  bool v115;
  int v116;
  int v117;
  int v118;
  int v119;
  int v120;
  int v121;
  bool v122;
  bool v123;
  bool v124;
  bool v125;
  bool v126;
  bool v127;
  bool v128;
  int v129;
  bool v130;
  bool v131;
  bool v132;
  bool v133;
  char v134;
  char v135;
  int v136;
  char v137;
  bool v138;
  int v139;
  int v140;
  int v141;
  int v142;
  bool v143;
  bool v144;
  char v145;
  bool v146;
  bool v147;
  int v148;
  bool v149;
  uint8_t *v150;
  uint8_t *i;
  bool v152;
  uint8_t *v153;
  bool v154;
  bool v155;
  bool v156;
  uint8_t *v157;
  bool v158;
  uint8_t *v159;
  bool v160;
  int v161;
  bool v162;
  bool v163;
  int v164;
  bool v165;
  bool v166;
  int v167;
  alignas(4) uint8_t v168[4];
  alignas(4) uint8_t v169[4];
  alignas(4) uint8_t v170[4];
  alignas(4) uint8_t v171[4];
  alignas(4) uint8_t v172[16];

  if ( *(uint32_t *)(a1 + 16) != 0 )
  {
    v7 = (float)(*(float *)(a1 + 12) + *(float *)(a1 + 4)) * 0.5;
    v8 = (float)(*(float *)(a1 + 8) + *(float *)a1) * 0.5;
    v160 = v7 > (float)-(float)(a2[1] + a3);
    v165 = (float)(a3 - a2[1]) >= v7;
    v9 = v8 > (float)(*a2 - a3);
    v154 = (float)(*a2 + a3) >= v8;
    v10 = false;
    if ( v7 > (float)-(float)(a2[1] + a3) )
      v10 = v8 > (float)(*a2 - a3);
    if ( (float)(a3 - a2[1]) < v7 )
      v9 = false;
    v168[2] = v9;
    v11 = v154;
    v168[0] = v10;
    if ( !v160 )
      v11 = false;
    v12 = v154;
    v168[1] = v11;
    if ( !v165 )
      v12 = false;
    v161 = 0;
    v168[3] = v12;
    for ( i = v168; ; ++i )
    {
      LOBYTE(v13) = (uint8_t)(uintptr_t)(i);
      if ( *i != 0 )
        break;
LABEL_12:
      v161 += 36;
      if ( v161 == 144 )
        return (char)(uintptr_t)(v13);
    }
    v14 = *(uint32_t *)(a1 + 16) + v161;
    v142 = v14;
    if ( *(uint32_t *)(v14 + 16) == 0 )
    {
      v13 = *(uint8_t **)(v14 + 32);
      if ( (int)(uintptr_t)(v13) > 0 )
        LOBYTE(v13) = (uint8_t)(uintptr_t)(sub_6D6350)(v14, a2, a3, a4, a5, a6, a7);
      goto LABEL_12;
    }
    v15 = false;
    v16 = (float)(*(float *)(v14 + 12) + *(float *)(v14 + 4)) * 0.5;
    v17 = (float)(*(float *)(v14 + 8) + *(float *)v14) * 0.5;
    v166 = v16 > (float)-(float)(a2[1] + a3);
    v162 = (float)(a3 - a2[1]) >= v16;
    v18 = v17 > (float)(*a2 - a3);
    v19 = (float)(*a2 + a3) >= v17;
    if ( v16 > (float)-(float)(a2[1] + a3) )
      v15 = v17 > (float)(*a2 - a3);
    if ( (float)(a3 - a2[1]) < v16 )
      v18 = false;
    v169[2] = v18;
    v20 = false;
    if ( v166 )
      v20 = v19;
    if ( !v162 )
      v19 = false;
    v169[1] = v20;
    v169[3] = v19;
    v150 = v169;
    v13 = v169;
    v169[0] = v15;
    v167 = 0;
    if ( !v15 )
      goto LABEL_24;
    while ( 1 )
    {
      v21 = *(uint32_t *)(v142 + 16) + v167;
      v141 = v21;
      if ( *(uint32_t *)(v21 + 16) != 0 )
      {
        v22 = false;
        v23 = (float)(*(float *)(v21 + 12) + *(float *)(v21 + 4)) * 0.5;
        v24 = (float)(*(float *)(v21 + 8) + *(float *)v21) * 0.5;
        v163 = v23 > (float)-(float)(a2[1] + a3);
        v158 = (float)(a3 - a2[1]) >= v23;
        v25 = v24 > (float)(*a2 - a3);
        v26 = (float)(*a2 + a3) >= v24;
        if ( v23 > (float)-(float)(a2[1] + a3) )
          v22 = v24 > (float)(*a2 - a3);
        if ( (float)(a3 - a2[1]) < v23 )
          v25 = false;
        v170[2] = v25;
        v27 = false;
        if ( v163 )
          v27 = v26;
        if ( !v158 )
          v26 = false;
        v170[1] = v27;
        v170[3] = v26;
        v159 = v170;
        v13 = v170;
        v170[0] = v22;
        v164 = 0;
        if ( v22 )
          goto LABEL_38;
        while ( 1 )
        {
          ++v159;
          v164 += 36;
          if ( v164 == 144 )
            break;
          LOBYTE(v13) = (uint8_t)(uintptr_t)(v159);
          if ( *v159 != 0 )
          {
LABEL_38:
            v28 = *(uint32_t *)(v141 + 16) + v164;
            v140 = v28;
            if ( *(uint32_t *)(v28 + 16) != 0 )
            {
              v29 = false;
              v30 = (float)(*(float *)(v28 + 12) + *(float *)(v28 + 4)) * 0.5;
              v31 = (float)(*(float *)(v28 + 8) + *(float *)v28) * 0.5;
              v152 = v30 > (float)-(float)(a2[1] + a3);
              v155 = (float)(a3 - a2[1]) >= v30;
              v32 = v31 > (float)(*a2 - a3);
              v33 = (float)(*a2 + a3) >= v31;
              if ( v30 > (float)-(float)(a2[1] + a3) )
                v29 = v31 > (float)(*a2 - a3);
              if ( (float)(a3 - a2[1]) < v30 )
                v32 = false;
              v171[2] = v32;
              v34 = false;
              if ( v152 )
                v34 = v33;
              if ( !v155 )
                v33 = false;
              v171[1] = v34;
              v171[3] = v33;
              v153 = v171;
              v13 = v171;
              v171[0] = v29;
              v35 = 0;
              if ( v171[0] != 0 )
                goto LABEL_50;
LABEL_48:
              while ( 1 )
              {
                v35 += 36;
                ++v153;
                if ( v35 == 144 )
                  break;
                LOBYTE(v13) = (uint8_t)(uintptr_t)(v153);
                if ( *v153 == 0 )
                  continue;
LABEL_50:
                v36 = *(uint32_t *)(v140 + 16) + v35;
                v139 = v36;
                if ( *(uint32_t *)(v36 + 16) != 0 )
                {
                  v129 = v35;
                  v37 = *(float *)(v36 + 8) + *(float *)v36;
                  v38 = (float)(*(float *)(v36 + 12) + *(float *)(v36 + 4)) * 0.5;
                  v39 = false;
                  v40 = v37 * 0.5;
                  v147 = v38 > (float)-(float)(a2[1] + a3);
                  v143 = (float)(a3 - a2[1]) >= v38;
                  v41 = v40 > (float)(*a2 - a3);
                  v156 = (float)(*a2 + a3) >= v40;
                  if ( v38 > (float)-(float)(a2[1] + a3) )
                    v39 = v40 > (float)(*a2 - a3);
                  if ( (float)(a3 - a2[1]) < v38 )
                    v41 = false;
                  v172[2] = v41;
                  v172[0] = v39;
                  v42 = v156;
                  if ( !v147 )
                    v42 = false;
                  v43 = v156;
                  v172[1] = v42;
                  if ( !v143 )
                    v43 = false;
                  v157 = v172;
                  LOBYTE(v13) = 0;
                  v172[3] = v43;
                  v44 = 0;
                  while ( 1 )
                  {
                    if ( *v157 != 0 )
                    {
                      v45 = *(uint32_t *)(v139 + 16) + v44;
                      v148 = v45;
                      v136 = *(uint32_t *)(v45 + 16);
                      if ( v136 != 0 )
                      {
                        v46 = a2[1];
                        v47 = (float)(*(float *)(v45 + 12) + *(float *)(v45 + 4)) * 0.5;
                        v48 = a3 - v46;
                        v49 = -(float)(v46 + a3);
                        v126 = v47 > v49;
                        v50 = v48 < v47;
                        v51 = *a2 + a3;
                        v52 = *a2 - a3;
                        v53 = (float)(*(float *)(v45 + 8) + *(float *)v45) * 0.5;
                        v54 = v53 > v52;
                        LOBYTE(v13) = v51 >= v53;
                        if ( !v126 )
                          v54 = false;
                        v130 = v54;
                        v55 = v53 > v52;
                        if ( v50 )
                          v55 = false;
                        v144 = v55;
                        v56 = false;
                        if ( v126 )
                          v56 = v51 >= v53;
                        v127 = v56;
                        v57 = false;
                        if ( !v50 )
                          v57 = v51 >= v53;
                        v132 = v57;
                        if ( v130 )
                        {
                          LOBYTE(v13) = v136;
                          if ( *(uint32_t *)(v136 + 16) != 0 )
                          {
                            v76 = false;
                            v77 = (float)(*(float *)(v136 + 12) + *(float *)(v136 + 4)) * 0.5;
                            v78 = (float)(*(float *)v136 + *(float *)(v136 + 8)) * 0.5;
                            v79 = v78 > (float)(*a2 - a3);
                            if ( v77 > v49 )
                              v76 = v78 > (float)(*a2 - a3);
                            v123 = v76;
                            if ( v48 < v77 )
                              v79 = false;
                            v80 = v51 >= v78;
                            if ( v77 <= v49 )
                              v80 = false;
                            v89 = v80;
                            LOBYTE(v13) = v51 >= v78;
                            if ( v48 < v77 )
                              LOBYTE(v13) = 0;
                            v135 = (char)(uintptr_t)(v13);
                            if ( v123 )
                            {
                              v115 = v79;
                              v101 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v136 + 16), a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v101;
                              v79 = v115;
                            }
                            if ( v89 )
                            {
                              v114 = v79;
                              v100 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v136 + 16) + 36, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v100;
                              v79 = v114;
                            }
                            if ( v79 )
                            {
                              v96 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v136 + 16) + 72, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v96;
                            }
                            if ( v135 != 0 )
                            {
                              v93 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v136 + 16) + 108, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v93;
                            }
                          }
                          else if ( *(int *)(v136 + 32) > 0 )
                          {
                            v108 = v44;
                            LOBYTE(v13) = (uint8_t)(uintptr_t)(sub_6D6350)(v136, a2, a3, a4, a5, a6, a7);
                            v44 = v108;
                          }
                        }
                        if ( v127 )
                        {
                          v70 = *(uint32_t *)(v148 + 16);
                          if ( *(uint32_t *)(v70 + 52) != 0 )
                          {
                            v71 = (float)(*(float *)(v70 + 48) + *(float *)(v70 + 40)) * 0.5;
                            v72 = (float)(*(float *)(v70 + 44) + *(float *)(v70 + 36)) * 0.5;
                            v73 = v72 > (float)(*a2 - a3);
                            if ( v71 <= (float)-(float)(a2[1] + a3) )
                              v73 = false;
                            v125 = v73;
                            v74 = v72 > (float)(*a2 - a3);
                            if ( (float)(a3 - a2[1]) < v71 )
                              v74 = false;
                            v138 = v74;
                            v75 = (float)(*a2 + a3) >= v72;
                            if ( v71 <= (float)-(float)(a2[1] + a3) )
                              v75 = false;
                            v122 = v75;
                            LOBYTE(v13) = (float)(*a2 + a3) >= v72;
                            if ( (float)(a3 - a2[1]) < v71 )
                              LOBYTE(v13) = 0;
                            v134 = (char)(uintptr_t)(v13);
                            if ( v125 )
                            {
                              v121 = *(uint32_t *)(v148 + 16);
                              v107 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v70 + 52), a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v107;
                              v70 = v121;
                            }
                            if ( v122 )
                            {
                              v120 = v70;
                              v106 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v70 + 52) + 36, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v106;
                              v70 = v120;
                            }
                            if ( v138 )
                            {
                              v119 = v70;
                              v105 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v70 + 52) + 72, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v105;
                              v70 = v119;
                            }
                            if ( v134 != 0 )
                            {
                              v92 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v70 + 52) + 108, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v92;
                            }
                          }
                          else
                          {
                            v13 = *(uint8_t **)(v70 + 68);
                            if ( (int)(uintptr_t)(v13) > 0 )
                            {
                              v109 = v44;
                              LOBYTE(v13) = (uint8_t)(uintptr_t)(sub_6D6350)(v70 + 36, a2, a3, a4, a5, a6, a7);
                              v44 = v109;
                            }
                          }
                        }
                        if ( v144 )
                        {
                          v64 = *(uint32_t *)(v148 + 16);
                          if ( *(uint32_t *)(v64 + 88) != 0 )
                          {
                            v65 = (float)(*(float *)(v64 + 84) + *(float *)(v64 + 76)) * 0.5;
                            v66 = (float)(*(float *)(v64 + 80) + *(float *)(v64 + 72)) * 0.5;
                            v67 = v66 > (float)(*a2 - a3);
                            if ( v65 <= (float)-(float)(a2[1] + a3) )
                              v67 = false;
                            v128 = v67;
                            v68 = v66 > (float)(*a2 - a3);
                            if ( (float)(a3 - a2[1]) < v65 )
                              v68 = false;
                            v146 = v68;
                            v69 = (float)(*a2 + a3) >= v66;
                            if ( v65 <= (float)-(float)(a2[1] + a3) )
                              v69 = false;
                            v124 = v69;
                            LOBYTE(v13) = (float)(*a2 + a3) >= v66;
                            if ( (float)(a3 - a2[1]) < v65 )
                              LOBYTE(v13) = 0;
                            v137 = (char)(uintptr_t)(v13);
                            if ( v128 )
                            {
                              v113 = *(uint32_t *)(v148 + 16);
                              v99 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v64 + 88), a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v99;
                              v64 = v113;
                            }
                            if ( v124 )
                            {
                              v112 = v64;
                              v98 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v64 + 88) + 36, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v98;
                              v64 = v112;
                            }
                            if ( v146 )
                            {
                              v111 = v64;
                              v97 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v64 + 88) + 72, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v97;
                              v64 = v111;
                            }
                            if ( v137 != 0 )
                            {
                              v91 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v64 + 88) + 108, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v91;
                            }
                          }
                          else
                          {
                            v13 = *(uint8_t **)(v64 + 104);
                            if ( (int)(uintptr_t)(v13) > 0 )
                            {
                              v110 = v44;
                              LOBYTE(v13) = (uint8_t)(uintptr_t)(sub_6D6350)(v64 + 72, a2, a3, a4, a5, a6, a7);
                              v44 = v110;
                            }
                          }
                        }
                        if ( !v132 )
                          goto LABEL_61;
                        v58 = *(uint32_t *)(v148 + 16);
                        if ( *(uint32_t *)(v58 + 124) != 0 )
                        {
                          v59 = (float)(*(float *)(v58 + 120) + *(float *)(v58 + 112)) * 0.5;
                          v60 = (float)(*(float *)(v58 + 116) + *(float *)(v58 + 108)) * 0.5;
                          v61 = v60 > (float)(*a2 - a3);
                          if ( v59 <= (float)-(float)(a2[1] + a3) )
                            v61 = false;
                          v133 = v61;
                          v62 = v60 > (float)(*a2 - a3);
                          if ( (float)(a3 - a2[1]) < v59 )
                            v62 = false;
                          v149 = v62;
                          v63 = (float)(*a2 + a3) >= v60;
                          if ( v59 <= (float)-(float)(a2[1] + a3) )
                            v63 = false;
                          v131 = v63;
                          LOBYTE(v13) = (float)(*a2 + a3) >= v60;
                          if ( (float)(a3 - a2[1]) < v59 )
                            LOBYTE(v13) = 0;
                          v145 = (char)(uintptr_t)(v13);
                          if ( v133 )
                          {
                            v117 = v58;
                            v103 = v44;
                            v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v58 + 124), a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                            v44 = v103;
                            v58 = v117;
                          }
                          if ( v131 )
                          {
                            v116 = v58;
                            v102 = v44;
                            v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v58 + 124) + 36, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                            v44 = v102;
                            v58 = v116;
                          }
                          if ( v149 )
                          {
                            v118 = v58;
                            v104 = v44;
                            v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v58 + 124) + 72, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                            v44 = v104;
                            v58 = v118;
                          }
                          if ( v145 != 0 )
                          {
                            v90 = v44;
                            v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v58 + 124) + 108, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                            v44 = v90;
                          }
                          goto LABEL_61;
                        }
                        v13 = *(uint8_t **)(v58 + 140);
                        if ( (int)(uintptr_t)(v13) > 0 )
                        {
                          v83 = v58 + 108;
                          v88 = a7;
                          v87 = a6;
                          v86 = a5;
                          v85 = a4;
                          v81 = a3;
                          v82 = a2;
                          goto LABEL_156;
                        }
                      }
                      else
                      {
                        v13 = *(uint8_t **)(v45 + 32);
                        if ( (int)(uintptr_t)(v13) > 0 )
                        {
                          v88 = a7;
                          v87 = a6;
                          v86 = a5;
                          v85 = a4;
                          v81 = a3;
                          v82 = a2;
                          v83 = v148;
LABEL_156:
                          v95 = v44;
                          LOBYTE(v13) = (uint8_t)(uintptr_t)(sub_6D6350)(v83, v82, v81, v85, v86, v87, v88);
                          v44 = v95;
                        }
                      }
                    }
LABEL_61:
                    v44 += 36;
                    ++v157;
                    if ( v44 == 144 )
                    {
                      v35 = v129;
                      goto LABEL_48;
                    }
                  }
                }
                v13 = *(uint8_t **)(v36 + 32);
                if ( (int)(uintptr_t)(v13) > 0 )
                {
                  v94 = v35;
                  LOBYTE(v13) = (uint8_t)(uintptr_t)(sub_6D6350)(v36, a2, a3, a4, a5, a6, a7);
                  v35 = v94;
                }
              }
            }
            else
            {
              v13 = *(uint8_t **)(v28 + 32);
              if ( (int)(uintptr_t)(v13) > 0 )
                LOBYTE(v13) = (uint8_t)(uintptr_t)(sub_6D6350)(v28, a2, a3, a4, a5, a6, a7);
            }
          }
        }
      }
      else
      {
        v13 = *(uint8_t **)(v21 + 32);
        if ( (int)(uintptr_t)(v13) > 0 )
          LOBYTE(v13) = (uint8_t)(uintptr_t)(sub_6D6350)(v21, a2, a3, a4, a5, a6, a7);
      }
      do
      {
LABEL_24:
        ++v150;
        v167 += 36;
        if ( v167 == 144 )
          goto LABEL_12;
        LOBYTE(v13) = (uint8_t)(uintptr_t)(v150);
      }
      while ( *v150 == 0 );
    }
  }
  v13 = *(uint8_t **)(a1 + 32);
  if ( (int)(uintptr_t)(v13) > 0 )
    LOBYTE(v13) = (uint8_t)(uintptr_t)(sub_6D6350)(a1, a2, a3, a4, a5, a6, a7);
  return (char)(uintptr_t)(v13);
}

// ----------------------------------------------------------------------------
// Function: sub_70D580  (binary VA: 0x70d580)
// Original: sub_70D580
// ----------------------------------------------------------------------------
int * sub_70D580()
{
  int *result;

  if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
  {
    sub_A3F880(&dword_20D1300);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
    __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
  }
  result = nullptr;
  if ( byte_20D1304 == 0 )
    return (int *)(&dword_20D1300);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_70D610  (binary VA: 0x70d610)
// Original: sub_70D610
// ----------------------------------------------------------------------------
int * sub_70D610()
{
  int *result;

  if ( byte_20D6120 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6120) != 0 )
  {
    sub_7BE4E0(&dword_20D6140);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6120);
    __cxa_atexit((void (*)(void *))sub_780640, &dword_20D6140, &unk_20D1280);
  }
  result = nullptr;
  if ( byte_20D6144 == 0 )
    return (int *)(&dword_20D6140);
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_vector3d_float_e112fa::M_insert_aux  (binary VA: 0x70d6a0)
// Original: std::vector<glitch::core::vector3d<float>>::_M_insert_aux
// ----------------------------------------------------------------------------
uint32_t * g4_std::vector_vector3d_float_e112fa::M_insert_aux(int a1, char *a2, int *a3)
{
  uint32_t *v3;
  int v4;
  uint32_t *result;
  int v6;
  int v7;
  uint32_t *v8;
  char *v9;
  int v10;
  unsigned int v11;
  unsigned int v12;
  int v13;
  int *v14;
  char *v15;
  char *v16;
  uint32_t *v17;
  char *v18;
  char *v19;
  uint32_t *v20;
  int v21;
  int v22;
  int v23;
  int v24;
  unsigned int v25;
  int v26;

  v3 = *(uint32_t **)(a1 + 4);
  if ( v3 != *(uint32_t **)(a1 + 8) )
  {
    v4 = 0;
    if ( v3 != nullptr )
    {
      *v3 = *(v3 - 3);
      v3[1] = *(v3 - 2);
      v3[2] = *(v3 - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v4 + 12;
    result = (uint32_t *)(v4 - 12);
    v6 = *a3;
    v7 = -1431655765 * ((v4 - 12 - (int)(uintptr_t)(a2)) >> 2);
    v22 = a3[1];
    v24 = a3[2];
    if ( v7 > 0 )
    {
      v8 = (uint32_t *)(v4 - 24);
      do
      {
        --v7;
        *result = *v8;
        result[1] = v8[1];
        result[2] = v8[2];
        v8 -= 3;
        result -= 3;
      }
      while ( v7 != 0 );
    }
    *(uint32_t *)a2 = v6;
    *((uint32_t *)a2 + 1) = v22;
    *((uint32_t *)a2 + 2) = v24;
    return result;
  }
  v9 = *(char **)a1;
  v10 = ((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)a1)) >> 2;
  v11 = -1431655765 * v10;
  if ( -1431655765 * v10 != 0 )
  {
    v12 = 1431655766 * v10;
    if ( v11 > 2 * v11 || v12 > 0x15555555 )
    {
      v26 = -4;
      v13 = -1431655765 * ((a2 - v9) >> 2);
    }
    else
    {
      v26 = 24 * v11;
      v13 = -1431655765 * ((a2 - v9) >> 2);
      if ( v12 == 0 )
      {
        v25 = 12;
        v23 = 0;
        goto LABEL_12;
      }
    }
  }
  else
  {
    v26 = 12;
    v13 = -1431655765 * ((a2 - v9) >> 2);
  }
  v21 = v13;
  v23 = opNew(v26);
  v25 = v23 + 12;
  v13 = v21;
LABEL_12:
  v14 = (int *)(v23 + 12 * v13);
  if ( v14 != nullptr )
  {
    *v14 = *a3;
    v14[1] = a3[1];
    v14[2] = a3[2];
  }
  v15 = *(char **)a1;
  if ( *(char **)a1 != a2 )
  {
    v16 = *(char **)a1;
    v17 = (uint32_t *)v23;
    do
    {
      if ( v17 != nullptr )
      {
        *v17 = *(uint32_t *)v16;
        v17[1] = *((uint32_t *)v16 + 1);
        v17[2] = *((uint32_t *)v16 + 2);
      }
      v16 += 12;
      v17 += 3;
    }
    while ( v16 != a2 );
    v25 = v23 + 4 * ((unsigned int)(a2 - (v15 + 12)) >> 2) + 24;
  }
  v18 = *(char **)(a1 + 4);
  if ( v18 != a2 )
  {
    v19 = a2;
    v20 = (uint32_t *)v25;
    do
    {
      if ( v20 != nullptr )
      {
        *v20 = *(uint32_t *)v19;
        v20[1] = *((uint32_t *)v19 + 1);
        v20[2] = *((uint32_t *)v19 + 2);
      }
      v19 += 12;
      v20 += 3;
    }
    while ( v18 != v19 );
    v25 += 4 * ((unsigned int)(v18 - (a2 + 12)) >> 2) + 12;
  }
  if ( *(uint32_t *)a1 != 0 )
    opDelete(*(void **)a1);
  *(uint32_t *)a1 = v23;
  *(uint32_t *)(a1 + 4) = v25;
  *(uint32_t *)(a1 + 8) = v26 + v23;
  return (uint32_t *)(v26 + v23);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_AwardedEventInfo_239e39::M_insert_aux  (binary VA: 0x70fd00)
// Original: std::vector<AwardedEventInfo>::_M_insert_aux
// ----------------------------------------------------------------------------
uint32_t * g4_std::vector_AwardedEventInfo_239e39::M_insert_aux(int *a1, int a2, int a3)
{
  int *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int i;
  int v11;
  int v13;
  int v14;
  unsigned int v15;
  unsigned int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  void (***v22)(size_t);
  int v23;
  int v24;
  void (***v25)(size_t);
  void (**v26)(size_t);
  size_t v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int *v32;
  uint32_t v33[91];

  v3 = a1;
  v4 = a2;
  v5 = a1[1];
  if ( v5 != a1[2] )
  {
    v6 = 0;
    if ( v5 != 0 )
    {
      sub_70AFE0(a1[1], v5 - 336);
      v6 = a1[1];
    }
    a1[1] = v6 + 336;
    sub_70AFE0((int)(uintptr_t)(v33), a3);
    v7 = a1[1];
    v8 = 1022611261 * ((v7 - 672 - a2) >> 4);
    if ( v8 > 0 )
    {
      v9 = v7 - 336;
      for ( i = v8; i != 0; --i )
      {
        v11 = v9 - 672;
        v9 -= 336;
        sub_59F340(v9, v11);
      }
      v4 = a2;
    }
    sub_59F340(v4, (int)(uintptr_t)(v33));
    return sub_54EF20(v33);
  }
  v13 = *a1;
  v14 = (v5 - *a1) >> 4;
  v15 = 1022611261 * v14;
  if ( 1022611261 * v14 != 0 )
  {
    v16 = 2045222522 * v14;
    if ( v15 > 2 * v15 || v16 > (unsigned int)(uintptr_t)(sub_C30C30) )
    {
      v31 = -256;
      v17 = 1022611261 * ((a2 - v13) >> 4);
    }
    else
    {
      v31 = 672 * v15;
      v17 = 1022611261 * ((a2 - v13) >> 4);
      if ( v16 == 0 )
      {
        v30 = 336;
        v29 = 0;
        goto LABEL_13;
      }
    }
  }
  else
  {
    v31 = 336;
    v17 = 1022611261 * ((a2 - v13) >> 4);
  }
  v28 = v17;
  v29 = opNew(v31);
  v30 = v29 + 336;
  v17 = v28;
LABEL_13:
  v18 = v29 + 336 * v17;
  if ( v18 != 0 )
    sub_70AFE0(v18, a3);
  v19 = *a1;
  if ( *a1 != a2 )
  {
    v20 = v29;
    do
    {
      if ( v20 != 0 )
        sub_70AFE0(v20, v19);
      v19 += 336;
      v20 += 336;
    }
    while ( v19 != a2 );
    v21 = v20;
    v3 = a1;
    v30 = v21 + 336;
  }
  v22 = (void (***)(size_t))v3[1];
  if ( v22 != (void (***)(size_t))a2 )
  {
    v32 = v3;
    v23 = v3[1];
    v24 = v30;
    do
    {
      if ( v24 != 0 )
        sub_70AFE0(v24, v4);
      v4 += 336;
      v24 += 336;
    }
    while ( v23 != v4 );
    v3 = v32;
    v30 = v24;
    v22 = (void (***)(size_t))v32[1];
  }
  v25 = (void (***)(size_t))*v3;
  if ( (void (***)(size_t))*v3 != v22 )
  {
    do
    {
      v26 = *v25;
      v27 = (size_t)v25;
      v25 += 84;
      (*v26)(v27);
    }
    while ( v22 != v25 );
    v25 = (void (***)(size_t))*v3;
  }
  if ( v25 != nullptr )
    opDelete(v25);
  *v3 = v29;
  v3[1] = v30;
  v3[2] = v31 + v29;
  return (uint32_t *)(v31 + v29);
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_unsigned_int_const_pair_770406::M_erase  (binary VA: 0x70ff70)
// Original: std::_Rb_tree<unsigned int const,std::pair<unsigned int const,CountdownTime::State>,std::_Select1st<std::pair<unsigned int const,CountdownTime::State>>,std::less<unsigned int const>,std::allocator<std::pair<unsigned int const,CountdownTime::State>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_unsigned_int_const_pair_770406::M_erase(const void *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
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

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_unsigned_int_const_pair_770406::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}



// ============================================================================
// Address:   0x710120 (size: 74 bytes)
// Symbol:    sub_710120
// Demangled: Persistence::BlockHashMap::~BlockHashMap() [D1]
// ============================================================================
int (**sub_710120(int a1))(int)
{
  reinterpret_cast<Persistence::BlockHashMap *>(static_cast<uintptr_t>(a1))->Persistence::BlockHashMap::~BlockHashMap();
  return nullptr;
}
// ----------------------------------------------------------------------------
// Function: sub_710170  (binary VA: 0x710170)
// Original: Persistence::BlockHashMap::~BlockHashMap() [D0]
// ----------------------------------------------------------------------------
void sub_710170(uint32_t **a1)
{
  reinterpret_cast<Persistence::BlockHashMap *>(a1)->Persistence::BlockHashMap::~BlockHashMap();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_711160  (binary VA: 0x711160)
// Original: sub_711160
// ----------------------------------------------------------------------------
bool sub_711160(int a1, int a2, float *a3, char **a4, uint32_t *a5, char a6, int a7, int a8, int a9)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_711160)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9);
}

