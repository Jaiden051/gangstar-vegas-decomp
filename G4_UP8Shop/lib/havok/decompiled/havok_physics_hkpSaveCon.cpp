#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpSaveCon.h"

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)
extern "C" void g4r_1850470(void);
extern "C" void g4r_18507c0(void);
extern "C" void g4r_1850a40(void);
extern "C" void g4r_1851cc0(void);
extern "C" void g4r_1852f90(void);
extern "C" void g4r_18530e0(void);
extern "C" void g4r_1853630(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1851950(void);
extern "C" void g4r_18529d0(void);
extern "C" void g4r_1852d10(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_18513b0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_18505c0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_18505c0(void);


// ----------------------------------------------------------------------------
// Function: hkpSaveContactPointsUtil::EntitySelector::Destroy  (binary VA: 0x1850420)
// Original: hkpSaveContactPointsUtil::EntitySelector::~EntitySelector
// ----------------------------------------------------------------------------
void hkpSaveContactPointsUtil::EntitySelector::Destroy(hkpSaveContactPointsUtil::EntitySelector::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A42C8);
}

// ----------------------------------------------------------------------------
// Function: hkpSaveContactPointsUtil::EntitySelector::Destroy_ea1850470  (binary VA: 0x1850470)
// Original: hkpSaveContactPointsUtil::EntitySelector::~EntitySelector
// ----------------------------------------------------------------------------
void hkpSaveContactPointsUtil::EntitySelector::Destroy_ea1850470(hkpSaveContactPointsUtil::EntitySelector::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1850470)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSaveContactPointsUtil::deserialize1nTrack  (binary VA: 0x18505c0)
// Original: hkpSaveContactPointsUtil::deserialize1nTrack
// ----------------------------------------------------------------------------
uint32_t * hkpSaveContactPointsUtil::deserialize1nTrack(uint32_t *a1, uint32_t *a2, int a3, int *a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18505c0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSaveContactPointsUtil::getSerializedAgentType  (binary VA: 0x1850730)
// Original: hkpSaveContactPointsUtil::getSerializedAgentType
// ----------------------------------------------------------------------------
int hkpSaveContactPointsUtil::getSerializedAgentType(int (*a1)(int a1, int a2, hkpBoxBoxManifold::Self *a3, int a4, int a5))
{
  char result;

  if ( a1 == hkBoxBoxAgent3::process )
    return 1;
  result = 2;
  if ( (char *)a1 != (char *)hkCapsuleTriangleAgent3::process )
  {
    result = 3;
    if ( (char *)a1 != (char *)hkPredGskAgent3::process )
    {
      result = 4;
      if ( (char *)a1 != (char *)hkPredGskCylinderAgent3::process )
      {
        result = 5;
        if ( (char *)a1 != (char *)hkConvexListAgent3::process )
        {
          result = 6;
          if ( (char *)a1 != (char *)hkListAgent3::process )
          {
            result = 7;
            if ( (char *)a1 != (char *)hkBvTreeAgent3::process )
            {
              result = 8;
              if ( (char *)a1 != (char *)hkpCollectionCollectionAgent3::process )
                return 9 * ((char *)a1 == (char *)((int (*)(int **, int, int, int, char *))hkpCollectionAgent3::process));
            }
          }
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSaveContactPointsUtil::destroyOldEntry  (binary VA: 0x18507c0)
// Original: hkpSaveContactPointsUtil::destroyOldEntry
// ----------------------------------------------------------------------------
uint32_t * hkpSaveContactPointsUtil::destroyOldEntry(uint32_t *a1, int a2, uint32_t *a3, int a4, int a5, uint8_t *a6)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18507c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpSaveContactPointsUtil::serializeEntry  (binary VA: 0x1850880)
// Original: hkpSaveContactPointsUtil::serializeEntry
// ----------------------------------------------------------------------------
uint32_t * hkpSaveContactPointsUtil::serializeEntry(uint32_t *a1, uint8_t *a2, char a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, int *a7, int *a8)
{
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int (*v13)(int, int, hkpBoxBoxManifold::Self *, int, int);

  *a7 = 0;
  switch ( *a2 )
  {
    case 0:
    case 1:
      *a1 = 0;
      *a5 = 16;
      return a1;
    case 2:
    case 3:
    case 0xA:
    case 0xB:
      v12 = (int)(uintptr_t)(&a2[(a3 == 0 ? 0xFFFFFFF0 : 0) + 32]);
      goto LABEL_7;
    case 4:
    case 5:
    case 0xC:
    case 0xD:
      v12 = (int)(uintptr_t)(&a2[(a3 == 0 ? 0xFFFFFFF0 : 0) + 48]);
LABEL_7:
      v13 = *(int (**)(int, int, hkpBoxBoxManifold::Self *, int, int))(*a4 + (((uint8_t)a2[1] + 104) << 6) + 8);
      v9 = hkpSaveContactPointsUtil::getSerializedAgentType(v13);
      *a6 = v9;
      switch ( v9 )
      {
        case 1:
        case 2:
        case 3:
        case 4:
          v11 = hkpSaveContactPointsUtil::getSerializedAgentType(v13);
          *a1 = 0;
          *a6 = v11;
          *a5 = (uint8_t)a2[3];
          return a1;
        case 5:
          v8 = hkpSaveContactPointsUtil::getSerializedAgentType(v13);
          *a6 = v8;
          *a5 = (uint8_t)a2[3];
          if ( (*(uint8_t *)(v12 + 11) & 0x20) != 0 )
            goto LABEL_5;
          *a7 = hkConvexListAgent3::getAgent1nTrack_ea170a590((int)(uintptr_t)(a2), v12);
          hkpSaveContactPointsUtil::serialize1nTrack(a1, (uint32_t *)(uintptr_t)*a7, a4, a8);
          break;
        case 6:
        case 7:
        case 8:
        case 9:
          *a5 = (uint8_t)a2[3];
          v10 = hkpSaveContactPointsUtil::getSerializedAgentType(v13);
          *a6 = v10;
          *a7 = v12 + 4;
          hkpSaveContactPointsUtil::serialize1nTrack(a1, (uint32_t *)(uintptr_t)*a7, a4, a8);
          return a1;
        default:
          goto LABEL_2;
      }
      return a1;
    case 8:
LABEL_5:
      *a1 = 0;
      return a1;
    default:
LABEL_2:
      *a1 = 1;
      return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpSaveContactPointsUtil::serialize1nTrack  (binary VA: 0x1850a40)
// Original: hkpSaveContactPointsUtil::serialize1nTrack
// ----------------------------------------------------------------------------
uint32_t * hkpSaveContactPointsUtil::serialize1nTrack(uint32_t *a1, uint32_t *a2, uint32_t *a3, int *a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1850a40)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSaveContactPointsUtil::saveContactPoints  (binary VA: 0x1851180)
// Original: hkpSaveContactPointsUtil::saveContactPoints
// ----------------------------------------------------------------------------
int hkpSaveContactPointsUtil::saveContactPoints(int a1, int a2, int a3, hkpPhysicsSystemWithContacts::Self *a4)
{
  extern int32_t g4r_1851180(int32_t, int32_t, int32_t, uint32_t *) __asm__("g4r_1851180");
  return (int)g4r_1851180((int32_t)a1, (int32_t)a2, (int32_t)a3, (uint32_t *)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSaveContactPointsUtil::saveContactPoints  (binary VA: 0x18513b0)
// Original: hkpSaveContactPointsUtil::saveContactPoints
// ----------------------------------------------------------------------------
int hkpSaveContactPointsUtil::saveContactPoints(int a1, uint32_t *a2, hkpPhysicsSystemWithContacts::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_18513b0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSaveContactPointsUtil::saveContactPoints  (binary VA: 0x1851950)
// Original: hkpSaveContactPointsUtil::saveContactPoints
// ----------------------------------------------------------------------------
void hkpSaveContactPointsUtil::saveContactPoints(int a1, uint32_t *a2, int a3, hkpPhysicsSystemWithContacts::Self *a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1851950)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSaveContactPointsUtil::deserializeEntry  (binary VA: 0x1851cc0)
// Original: hkpSaveContactPointsUtil::deserializeEntry
// ----------------------------------------------------------------------------
uint32_t * hkpSaveContactPointsUtil::deserializeEntry(uint32_t *a1, uint8_t *a2, int a3, uint32_t *a4, uint32_t *a5, uint8_t *a6)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1851cc0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpSaveContactPointsUtil::deserializeCollisionEntry  (binary VA: 0x1851e70)
// Original: hkpSaveContactPointsUtil::deserializeCollisionEntry
// ----------------------------------------------------------------------------
uint32_t * hkpSaveContactPointsUtil::deserializeCollisionEntry(uint32_t *a1, uint8_t *a2, int a3, int a4, int a5, uint32_t *a6, unsigned int a7)
{
  int v7;
  int v8;
  int IslandFromAgentEntry;
  int *v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v17;
  int v18;
  int v19;
  int v20;
  uint16_t v21;
  int v22;
  int v23;
  unsigned int v24;
  int v25;
  unsigned int v26;
  uint32_t *v27;
  uint16_t *v28;
  int16_t v29;
  int v30;
  int address;
  int Atom;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  uint16_t *v38;
  int16_t v39;
  int v40;
  int v41;
  uint8_t v42;
  int v43;
  int v44;
  int16_t v45;
  uint16_t v46;
  int v47;
  int v48;
  int v49;
  int v50;
  int v51;
  int16_t v52;
  int v53;
  int v54;
  uint16_t v55;
  int v56;
  int16_t v57;
  int v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  int v64;
  int v65;
  int v66;
  uint8_t *v67;
  int v68;
  int v69;
  unsigned int v70;
  int v71;
  int v72;
  uint32_t *v73;
  int i;
  int v75;
  int v76;
  uint32_t *v77;
  int v78;
  int v79;
  uint32_t *v80;
  int v81;
  alignas(4) int v82_arr[3];
  struct alignas(4) ContactPointAddedEvent {
    uint32_t v85[12];
    uint16_t v86;
    int16_t v87;
  } addedEvent;
  alignas(16) uint8_t collisionOutput[12440];
  struct alignas(4) ContactPointEvent {
    int v88;
    int v89;
    int v90;
    int *v91;
    int v92;
    int v93;
    int v94;
    char v95;
    char v96;
    char v97;
    uint8_t _pad31;
    int v98;
    int v99;
    int m_separatingVelocity;
    int v101;
    int v102;
  } contactEvent;

  v80 = a1;
  v67 = a2;
  v78 = a5;
  v77 = a6;
  v7 = a3;
  v66 = a4;
  v8 = *(uint32_t *)(a5 + 200);
  IslandFromAgentEntry = *(uint32_t *)(a4 + 200);
  v79 = a7;
  v10 = *(int **)(a7 + 8);
  if ( IslandFromAgentEntry != v8 )
  {
    if ( *(uint8_t *)(a4 + 232) == 5 )
    {
      IslandFromAgentEntry = *(uint32_t *)(a5 + 200);
    }
    else if ( *(uint8_t *)(a5 + 232) != 5 )
    {
      IslandFromAgentEntry = hkpWorldAgentUtil::getIslandFromAgentEntry(a7, IslandFromAgentEntry, v8);
    }
  }
  hkpSaveContactPointsUtil::destroyOldEntry((uint32_t *)(&v81), *(char *)(v7 + 25), v77, (int)(uintptr_t)(v10), IslandFromAgentEntry, (uint8_t *)v79);
  if ( v81 == 0 )
  {
    v11 = *(uint32_t *)(v79 + 16);
    if ( *(uint8_t *)(v11 + 24) != 1 || v66 != v11 + *(char *)(v11 + 16) )
    {
      v12 = *(uint32_t *)(v79 + 20);
      *(uint32_t *)(v79 + 20) = v11;
      *(uint32_t *)(v79 + 16) = v12;
      LOWORD(v12) = *(uint16_t *)(v79 + 6);
      *(uint16_t *)(v79 + 6) = *(uint16_t *)(v79 + 4);
      *(uint16_t *)(v79 + 4) = v12;
      v13 = v10[23];
      v10[23] = v10[22];
      v14 = v10[29];
      v10[22] = v13;
      if ( v14 != 0 )
      {
        v15 = *(uint32_t *)(v14 + 4);
        *(uint32_t *)(v14 + 4) = *(uint32_t *)(v14 + 8);
        *(uint32_t *)(v14 + 8) = v15;
        *(uint8_t *)(v10[29] + 26) = *(uint8_t *)(v10[29] + 26) == 0;
      }
    }
    hkpSaveContactPointsUtil::deserializeEntry(
      (uint32_t *)(&v81),
      (uint8_t *)v7,
      *(char *)(v7 + 25),
      (uint32_t *)(v7 + 308),
      v77,
      (uint8_t *)v79);
    if ( v81 == 0 )
    {
      v17 = *(uint32_t *)(v7 + 108);
      v18 = v10[10] & 0x3FFFFFFF;
      if ( v17 > v18 )
      {
        v19 = 2 * v18;
        v60 = *(uint32_t *)(v7 + 108);
        if ( v17 >= v19 )
          v19 = *(uint32_t *)(v7 + 108);
        hkArrayUtil::reserve(
          (hkArrayUtil::Self *)&v81,
          (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
          v10 + 8,
          v19,
          1);
        v10[9] = v60;
        goto LABEL_16;
      }
      v10[9] = v17;
      if ( v17 > 0 )
      {
LABEL_16:
        v20 = 0;
        do
        {
          *(uint8_t *)(v10[8] + v20) = *(uint8_t *)(*(uint32_t *)(v7 + 104) + v20);
          ++v20;
        }
        while ( v10[9] > v20 );
      }
      v56 = v10[15];
      v21 = *(uint16_t *)(v56 + 4);
      if ( v21 == 0 )
      {
        v22 = 0;
        v23 = *(uint32_t *)(v79 + 16);
        if ( *(uint8_t *)(v23 + 24) == 1 )
          v22 = *(char *)(v23 + 16) + v23;
        v69 = *(uint32_t *)(v22 + 8);
        *(uint8_t *)(v69 + 148) = 1;
        --*(uint32_t *)(v69 + 140);
        hkpWorldOperationUtil::addConstraintImmediately((hkpWorldCallbackUtil::Self *)v69, (hkpWorld::Self *)(v10 + 17), 1);
        ++*(uint32_t *)(v69 + 140);
        *(uint8_t *)(v69 + 148) = 0;
        v56 = v10[15];
        v21 = *(uint16_t *)(v56 + 4);
      }
      v24 = v21;
      v25 = 112 * ((int)v21 >> 1) + 48 * (v21 & 1) + 16;
      v70 = v24 + 3;
      v61 = v25 + 144;
      v26 = v24 + 4;
      if ( v24 <= 1 )
      {
        v26 = v24 + 3;
        v61 = v25 + 112;
        v70 = v24 + 2;
      }
      if ( COERCE_FLOAT(*(int16_t *)(v56 + 20) << 16) != 0.0 )
      {
        v61 += 80;
        v70 += 2;
        v26 += 3;
      }
      v27 = *(uint32_t **)(*(uint32_t *)(v10[29] + 4 * *(uint8_t *)(v10[29] + 26) + 4) + 200);
      v27[5] -= v26;
      v27[3] -= v61;
      v27[4] -= v70;
      v28 = (uint16_t *)v10[29];
      v57 = v28[12] - v26;
      v28[11] -= v70;
      v29 = v28[10] - v61;
      v28[12] = v57;
      v28[10] = v29;
      v62 = v10[15];
      v30 = atomSizeRoundUp(*(uint16_t *)(v62 + 2));
      v71 = v30;
      address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      (*(void (**)(uint32_t, int, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
        *(uint32_t *)(*(uint32_t *)address + 44),
        v62,
        v71);
      LOWORD(v71) = *(uint16_t *)(v7 + 36);
      v54 = (uint16_t)v71;
      Atom = hkpSimpleContactConstraintAtomUtil::allocateAtom(
               (hkpSimpleContactConstraintAtomUtil::Self *)(uint16_t)v71,
               *(uint8_t *)(v7 + 40),
               *(uint8_t *)(v7 + 41),
               *(uint16_t *)(v7 + 44));
      v10[15] = Atom;
      *(uint16_t *)(Atom + 4) = v71;
      v33 = v10[15];
      *(uint16_t *)(v33 + 16) = *(uint16_t *)(v7 + 48);
      *(uint16_t *)(v33 + 18) = *(uint16_t *)(v7 + 50);
      *(uint16_t *)(v33 + 20) = *(uint16_t *)(v7 + 52);
      *(uint16_t *)(v33 + 22) = *(uint16_t *)(v7 + 54);
      *(uint16_t *)(v33 + 24) = *(uint16_t *)(v7 + 56);
      *(uint16_t *)(v33 + 26) = *(uint16_t *)(v7 + 58);
      *(uint32_t *)(v33 + 28) = *(uint32_t *)(v7 + 60);
      *(uint32_t *)(v33 + 32) = *(uint32_t *)(v7 + 64);
      *(uint32_t *)(v33 + 36) = *(uint32_t *)(v7 + 68);
      *(uint32_t *)(v33 + 40) = *(uint32_t *)(v7 + 72);
      *(uint32_t *)(v33 + 44) = *(uint32_t *)(v7 + 76);
      v34 = v10[15];
      v10[16] = *(uint16_t *)(v7 + 34);
      *(uint32_t *)(v10[29] + 12) = v34;
      *(uint16_t *)(v10[29] + 16) = *(uint16_t *)(v10[15] + 2);
      v49 = v10[15];
      LOWORD(v34) = *(uint16_t *)(v49 + 4);
      v72 = (uint16_t)v34;
      v58 = (uint16_t)v34 + 3;
      v35 = 48 * (v34 & 1) + 112 * ((int)(uint16_t)v34 >> 1) + 16;
      v36 = (uint16_t)v34 + 4;
      v37 = 48 * (v34 & 1) + 112 * ((int)(uint16_t)v34 >> 1) + 160;
      v51 = v36;
      v63 = v37;
      if ( v72 <= 1 )
      {
        v63 = v35 + 112;
        v51 = v58;
        v58 = v72 + 2;
      }
      if ( COERCE_FLOAT(*(int16_t *)(v49 + 20) << 16) != 0.0 )
      {
        v63 += 80;
        v37 = v35 + 224;
        v58 += 2;
        v51 += 3;
      }
      v73 = *(uint32_t **)(*(uint32_t *)(v10[29] + 4 * *(uint8_t *)(v10[29] + 26) + 4) + 200);
      if ( v63 >= v37 )
        v37 = v63;
      if ( v37 < (int32_t)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v10[29] + 4 * *(uint8_t *)(v10[29] + 26) + 4) + 200) + 8)) )
        v37 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v10[29] + 4 * *(uint8_t *)(v10[29] + 26) + 4) + 200) + 8);
      v73[2] = v37;
      v73[3] += v63;
      v73[4] += v58;
      v73[5] += v51;
      v38 = (uint16_t *)v10[29];
      v52 = v51 + v38[12];
      v38[11] += v58;
      v39 = v63 + v38[10];
      v38[12] = v52;
      v38[10] = v39;
      v40 = v73[2];
      if ( *(uint16_t *)(v10[29] + 20) >= v40 )
        v40 = *(uint16_t *)(v10[29] + 20);
      v73[2] = v40;
      hkString::memCpy(
        (hkString::Self *)(v10[15] + 32 * *(uint16_t *)(v10[15] + 6) + 48),
        *(void **)(v7 + 80),
        v54 * *(uint8_t *)(v10[15] + 10));
      hkString::memCpy((hkString::Self *)(v10[15] + 48), *(void **)(v7 + 92), 32 * v54);
      if ( v67[1] != 0 )
      {
        v41 = v10[15];
        v42 = *(uint8_t *)(v41 + 10);
        v43 = v41 + 32 * *(uint16_t *)(v41 + 6) + 48;
        if ( *(uint16_t *)(v41 + 4) != 0 )
        {
          v44 = 0;
          do
          {
            *(uint32_t *)(v43 + 8) = 0;
            ++v44;
            v43 += v42;
          }
          while ( *(uint16_t *)(v10[15] + 4) > v44 );
        }
      }
      v82_arr[0] = 0;
      v82_arr[1] = 0;
      v82_arr[2] = 0x80000000;
      G4_VCALL<void>(v10, 56, v82_arr);
      if ( v67[8] != 0 && v82_arr[1] > 0 )
      {
        for ( i = 0; i < v82_arr[1]; ++i )
        {
          v46 = *(uint16_t *)(v82_arr[0] + 2 * i);
          *(int *)(collisionOutput + 12336) = 2139095022;
          *(int *)(collisionOutput + 12368) = 0;
          *(int *)(collisionOutput + 12372) = 0;
          *(int *)(collisionOutput + 4) = 0;
          if ( v67[10] != 0 )
          {
            v53 = v66 + 16;
            v50 = v78 + 16;
          }
          else
          {
            v50 = 0;
            v53 = 0;
          }
          v55 = v46;
          v59 = v46;
          v64 = G4_VCALL<int>(v10, 48, v46);
          addedEvent.v85[4] = G4_VCALL<int>(v10, 52, v59);
          addedEvent.v85[6] = v64;
          addedEvent.v85[10] = (uint32_t)(uintptr_t)(v77);
          addedEvent.v85[0] = v53;
          addedEvent.v85[11] = (uint32_t)(uintptr_t)(collisionOutput);
          addedEvent.v85[1] = v50;
          addedEvent.v85[2] = 1;
          addedEvent.v85[5] = 0;
          addedEvent.v85[7] = 0;
          addedEvent.v85[9] = (uint32_t)(uintptr_t)(v10);
          addedEvent.v85[8] = 0;
          addedEvent.v86 = v55;
          v45 = 0;
          if ( v10[2] == 0 )
            v45 = *((uint16_t *)v10 + 9);
          addedEvent.v87 = v45;
          hkpWorldCallbackUtil::fireContactPointAdded(*(uint32_t *)(v66 + 8), (int)(uintptr_t)(&addedEvent));
          if ( *(uint16_t *)(v66 + 516) != 0 )
            hkpEntityCallbackUtil::fireContactPointAddedInternal(v66, (int)(uintptr_t)(&addedEvent));
          if ( *(uint16_t *)(v78 + 516) != 0 )
            hkpEntityCallbackUtil::fireContactPointAddedInternal(v78, (int)(uintptr_t)(&addedEvent));
        }
      }
      if ( v67[9] != 0 && v82_arr[1] > 0 )
      {
        v68 = 2 * v82_arr[1];
        v47 = 0;
        do
        {
          v75 = *(uint16_t *)(v82_arr[0] + v47);
          if ( (*(uint8_t *)((*(int (**)(int *, int))(*v10 + 48))(v10, v75) + 15) & 1) == 0 )
          {
            v65 = v75;
            v76 = G4_VCALL<int>(v10, 48, v75);
            contactEvent.v93 = G4_VCALL<int>(v10, 52, v65);
            contactEvent.v90 = v78;
            contactEvent.v88 = 2;
            v48 = *(uint32_t *)(v66 + 8);
            contactEvent.v94 = v76;
            contactEvent.v91 = v10;
            contactEvent.v89 = v66;
            contactEvent.v92 = 4;
            contactEvent.v95 = 0;
            contactEvent.v96 = 0;
            contactEvent.v97 = 0;
            contactEvent.v98 = 0;
            contactEvent.v99 = 0;
            contactEvent.m_separatingVelocity = v76 + 20;
            contactEvent.v101 = 0;
            contactEvent.v102 = 0;
            hkpWorldCallbackUtil::fireContactPointCallback(v48, (int)(uintptr_t)(&contactEvent));
            contactEvent.v88 = 0;
            if ( *(uint16_t *)(v66 + 516) != 0 )
              hkpEntityCallbackUtil::fireContactPointCallbackInternal(v66, (int)(uintptr_t)(&contactEvent));
            contactEvent.v88 = 1;
            if ( *(uint16_t *)(v78 + 516) != 0 )
              hkpEntityCallbackUtil::fireContactPointCallbackInternal(v78, (int)(uintptr_t)(&contactEvent));
          }
          v47 += 2;
        }
        while ( v47 != v68 );
      }
      hkAgentNnMachine_InvalidateTimInAgent(v79, v77);
      v82_arr[1] = 0;
      *v80 = 0;
      if ( v82_arr[2] >= 0 )
        (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
          (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
          v82_arr[0],
          2 * (v82_arr[2] & 0x3FFFFFFF));
      return v80;
    }
  }
  *v80 = 1;
  return v80;
}

// ----------------------------------------------------------------------------
// Function: hkpSaveContactPointsUtil::loadContactPoints  (binary VA: 0x18529d0)
// Original: hkpSaveContactPointsUtil::loadContactPoints
// ----------------------------------------------------------------------------
void hkpSaveContactPointsUtil::loadContactPoints(int a1, int a2, int a3, int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18529d0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSaveContactPointsUtil::loadContactPoints  (binary VA: 0x1852d10)
// Original: hkpSaveContactPointsUtil::loadContactPoints
// ----------------------------------------------------------------------------
int hkpSaveContactPointsUtil::loadContactPoints(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1852d10)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSaveContactPointsEndianUtil::swapEndianTypeIn1nTrack  (binary VA: 0x1852f90)
// Original: hkpSaveContactPointsEndianUtil::swapEndianTypeIn1nTrack
// ----------------------------------------------------------------------------
int hkpSaveContactPointsEndianUtil::swapEndianTypeIn1nTrack(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1852f90)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSaveContactPointsEndianUtil::swapEndianTypeInEntry  (binary VA: 0x18530e0)
// Original: hkpSaveContactPointsEndianUtil::swapEndianTypeInEntry
// ----------------------------------------------------------------------------
void hkpSaveContactPointsEndianUtil::swapEndianTypeInEntry(uint32_t *a1, char *a2, int a3, char a4, uint32_t *a5, uint8_t *a6)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18530e0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpSaveContactPointsEndianUtil::swapEndianTypeInCollisionEntry  (binary VA: 0x1853630)
// Original: hkpSaveContactPointsEndianUtil::swapEndianTypeInCollisionEntry
// ----------------------------------------------------------------------------
int hkpSaveContactPointsEndianUtil::swapEndianTypeInCollisionEntry(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1853630)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}


