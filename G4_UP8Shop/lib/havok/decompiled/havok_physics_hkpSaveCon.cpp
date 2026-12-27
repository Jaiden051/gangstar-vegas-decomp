#include "Core/Utils/DecompTypes.h"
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
uint32_t * hkpSaveContactPointsUtil::serializeEntry(uint32_t *a1, uint8_t *a2, char a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, int *a7)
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
          hkpSaveContactPointsUtil::serialize1nTrack(a1);
          break;
        case 6:
        case 7:
        case 8:
        case 9:
          *a5 = (uint8_t)a2[3];
          v10 = hkpSaveContactPointsUtil::getSerializedAgentType(v13);
          *a6 = v10;
          *a7 = v12 + 4;
          hkpSaveContactPointsUtil::serialize1nTrack(a1);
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
// Function: hkpSaveContactPointsUtil::saveContactPoints  (binary VA: 0x1850d70)
// Original: hkpSaveContactPointsUtil::saveContactPoints
// ----------------------------------------------------------------------------
int hkpSaveContactPointsUtil::saveContactPoints(int a1, int a2, int a3, hkpPhysicsSystemWithContacts::Self *a4)
{
  int v4;
  int v5;
  int result;
  int v7;
  int v8;
  int32_t v9; // kr00_4
  int32_t v10;
  int32_t v11; // ett
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int address;
  int v18;
  int v19[7];

  v4 = 0;
  v5 = *(uint32_t *)(*(uint32_t *)a2 + 16);
  if ( *(uint8_t *)(v5 + 24) == 1 )
    v4 = *(char *)(v5 + 16) + v5;
  v18 = *(uint32_t *)(v4 + 8);
  result = a3;
  if ( a3 > 0 )
  {
    v7 = 0;
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    do
    {
      v12 = (*(int (**)(uint32_t, int, int, int, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
              *(uint32_t *)(*(uint32_t *)address + 44),
              352,
              v14,
              v15,
              v16);
      *(uint32_t *)(v12 + 4) = -65535;
      *(uint32_t *)v12 = ((uint32_t)(uintptr_t)&off_20A1B48);
      *(uint32_t *)(v12 + 8) = 0;
      *(uint32_t *)(v12 + 12) = 0;
      *(uint32_t *)(v12 + 16) = -1;
      *(uint32_t *)(v12 + 20) = -1;
      *(uint8_t *)(v12 + 24) = 0;
      *(uint16_t *)(v12 + 32) = 29;
      *(uint16_t *)(v12 + 48) = 0;
      *(uint16_t *)(v12 + 50) = 3;
      *(uint32_t *)(v12 + 60) = 0;
      *(uint16_t *)(v12 + 54) = 0;
      *(uint16_t *)(v12 + 56) = 0;
      *(uint16_t *)(v12 + 58) = 0;
      *(uint16_t *)(v12 + 52) = 0;
      *(uint32_t *)(v12 + 64) = 0;
      *(uint32_t *)(v12 + 68) = 0;
      *(uint32_t *)(v12 + 72) = 0;
      *(uint32_t *)(v12 + 76) = 0;
      *(uint32_t *)(v12 + 80) = 0;
      *(uint32_t *)(v12 + 84) = 0;
      *(uint32_t *)(v12 + 88) = 0x80000000;
      *(uint32_t *)(v12 + 92) = 0;
      *(uint32_t *)(v12 + 96) = 0;
      *(uint32_t *)(v12 + 100) = 0x80000000;
      *(uint32_t *)(v12 + 104) = 0;
      *(uint32_t *)(v12 + 108) = 0;
      *(uint32_t *)(v12 + 112) = 0x80000000;
      *(uint32_t *)(v12 + 308) = 0;
      *(uint32_t *)(v12 + 312) = 0;
      *(uint32_t *)(v12 + 316) = 0x80000000;
      *(uint32_t *)(v12 + 320) = 0;
      *(uint32_t *)(v12 + 324) = 0;
      *(uint32_t *)(v12 + 328) = 0x80000000;
      *(uint32_t *)(v12 + 332) = 259;
      *(uint32_t *)(v12 + 336) = 1;
      v16 = v12;
      v15 = *(uint32_t *)(v18 + 112);
      v14 = *(uint32_t *)(a2 + 4 * v7);
      v13 = a1;
      hkpSaveContactPointsUtil::serializeCollisionEntry(v19);
      result = v19[0];
      if ( v19[0] == 0 )
        result = hkpPhysicsSystemWithContacts::addContact(a4, (hkpSerializedAgentNnEntry::Self *)v12);
      if ( *(uint16_t *)(v12 + 6) != 0 )
      {
        do
        {
          v9 = *(uint32_t *)(v12 + 4);
          HIWORD(v8) = HIWORD(v9);
          LOWORD(v8) = 0;
          v10 = v8 | (uint16_t)(v9 - 1);
          v11 = v9;
          result = __sync_val_compare_and_swap((volatile int32_t *)(v12 + 4), v11, v10);
        }
        while ( v11 != result );
        if ( (uint16_t)v10 == 0 )
          result = G4_VCALL<int>(v12, 16, v13, v14, v15, v12);
      }
      ++v7;
    }
    while ( v7 != a3 );
  }
  return result;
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
  typedef int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef int _g4_t_v51;
  typedef int16_t _g4_t_v52;
  typedef int _g4_t_v53;
  typedef int _g4_t_v54;
  typedef uint16_t _g4_t_v55;
  typedef int _g4_t_v56;
  typedef int16_t _g4_t_v57;
  typedef int _g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef int _g4_t_v61;
  typedef int _g4_t_v62;
  typedef int _g4_t_v63;
  typedef int _g4_t_v64;
  typedef int _g4_t_v65;
  typedef int _g4_t_v66;
  typedef uint8_t *_g4_t_v67;
  typedef int _g4_t_v68;
  typedef int _g4_t_v69;
  typedef unsigned int _g4_t_v70;
  typedef int _g4_t_v71;
  typedef int _g4_t_v72;
  typedef uint32_t *_g4_t_v73;
  typedef int _g4_t_i;
  typedef int _g4_t_v75;
  typedef int _g4_t_v76;
  typedef uint32_t *_g4_t_v77;
  typedef int _g4_t_v78;
  typedef int _g4_t_v79;
  typedef uint32_t *_g4_t_v80;
  typedef int _g4_t_v81;
  typedef int _g4_t_v82;
  typedef int _g4_t_v83;
  typedef int _g4_t_v84;
  typedef uint32_t _g4_t_v85[12];
  typedef uint16_t _g4_t_v86;
  typedef int16_t _g4_t_v87;
  typedef int _g4_t_v88;
  typedef int _g4_t_v89;
  typedef int _g4_t_v90;
  typedef int *_g4_t_v91;
  typedef int _g4_t_v92;
  typedef int _g4_t_v93;
  typedef int _g4_t_v94;
  typedef char _g4_t_v95;
  typedef char _g4_t_v96;
  typedef char _g4_t_v97;
  typedef int _g4_t_v98;
  typedef int _g4_t_v99;
  typedef int _g4_t_v101;
  typedef int _g4_t_v102;
  typedef int _g4_t_v103;
  typedef int _g4_t_v104;
  typedef int _g4_t_v105;
  typedef uint32_t *_g4_t_v106;
  typedef int *_g4_t_v107;
  enum : size_t {
    _g4_s0 = 12672u,
    _g4_s1 = (8u + sizeof(_g4_t_v49)) > _g4_s0 ? (8u + sizeof(_g4_t_v49)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v50)) > _g4_s1 ? (8u + sizeof(_g4_t_v50)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v51)) > _g4_s2 ? (12u + sizeof(_g4_t_v51)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v52)) > _g4_s3 ? (12u + sizeof(_g4_t_v52)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v53)) > _g4_s4 ? (12u + sizeof(_g4_t_v53)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v54)) > _g4_s5 ? (16u + sizeof(_g4_t_v54)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v55)) > _g4_s6 ? (16u + sizeof(_g4_t_v55)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_v56)) > _g4_s7 ? (20u + sizeof(_g4_t_v56)) : _g4_s7,
    _g4_s9 = (20u + sizeof(_g4_t_v57)) > _g4_s8 ? (20u + sizeof(_g4_t_v57)) : _g4_s8,
    _g4_s10 = (20u + sizeof(_g4_t_v58)) > _g4_s9 ? (20u + sizeof(_g4_t_v58)) : _g4_s9,
    _g4_s11 = (20u + sizeof(_g4_t_v59)) > _g4_s10 ? (20u + sizeof(_g4_t_v59)) : _g4_s10,
    _g4_s12 = (24u + sizeof(_g4_t_v60)) > _g4_s11 ? (24u + sizeof(_g4_t_v60)) : _g4_s11,
    _g4_s13 = (24u + sizeof(_g4_t_v61)) > _g4_s12 ? (24u + sizeof(_g4_t_v61)) : _g4_s12,
    _g4_s14 = (24u + sizeof(_g4_t_v62)) > _g4_s13 ? (24u + sizeof(_g4_t_v62)) : _g4_s13,
    _g4_s15 = (24u + sizeof(_g4_t_v63)) > _g4_s14 ? (24u + sizeof(_g4_t_v63)) : _g4_s14,
    _g4_s16 = (24u + sizeof(_g4_t_v64)) > _g4_s15 ? (24u + sizeof(_g4_t_v64)) : _g4_s15,
    _g4_s17 = (24u + sizeof(_g4_t_v65)) > _g4_s16 ? (24u + sizeof(_g4_t_v65)) : _g4_s16,
    _g4_s18 = (28u + sizeof(_g4_t_v66)) > _g4_s17 ? (28u + sizeof(_g4_t_v66)) : _g4_s17,
    _g4_s19 = (32u + sizeof(_g4_t_v67)) > _g4_s18 ? (32u + sizeof(_g4_t_v67)) : _g4_s18,
    _g4_s20 = (32u + sizeof(_g4_t_v68)) > _g4_s19 ? (32u + sizeof(_g4_t_v68)) : _g4_s19,
    _g4_s21 = (36u + sizeof(_g4_t_v69)) > _g4_s20 ? (36u + sizeof(_g4_t_v69)) : _g4_s20,
    _g4_s22 = (36u + sizeof(_g4_t_v70)) > _g4_s21 ? (36u + sizeof(_g4_t_v70)) : _g4_s21,
    _g4_s23 = (36u + sizeof(_g4_t_v71)) > _g4_s22 ? (36u + sizeof(_g4_t_v71)) : _g4_s22,
    _g4_s24 = (36u + sizeof(_g4_t_v72)) > _g4_s23 ? (36u + sizeof(_g4_t_v72)) : _g4_s23,
    _g4_s25 = (36u + sizeof(_g4_t_v73)) > _g4_s24 ? (36u + sizeof(_g4_t_v73)) : _g4_s24,
    _g4_s26 = (36u + sizeof(_g4_t_i)) > _g4_s25 ? (36u + sizeof(_g4_t_i)) : _g4_s25,
    _g4_s27 = (36u + sizeof(_g4_t_v75)) > _g4_s26 ? (36u + sizeof(_g4_t_v75)) : _g4_s26,
    _g4_s28 = (36u + sizeof(_g4_t_v76)) > _g4_s27 ? (36u + sizeof(_g4_t_v76)) : _g4_s27,
    _g4_s29 = (40u + sizeof(_g4_t_v77)) > _g4_s28 ? (40u + sizeof(_g4_t_v77)) : _g4_s28,
    _g4_s30 = (44u + sizeof(_g4_t_v78)) > _g4_s29 ? (44u + sizeof(_g4_t_v78)) : _g4_s29,
    _g4_s31 = (48u + sizeof(_g4_t_v79)) > _g4_s30 ? (48u + sizeof(_g4_t_v79)) : _g4_s30,
    _g4_s32 = (52u + sizeof(_g4_t_v80)) > _g4_s31 ? (52u + sizeof(_g4_t_v80)) : _g4_s31,
    _g4_s33 = (56u + sizeof(_g4_t_v81)) > _g4_s32 ? (56u + sizeof(_g4_t_v81)) : _g4_s32,
    _g4_s34 = (60u + sizeof(_g4_t_v82)) > _g4_s33 ? (60u + sizeof(_g4_t_v82)) : _g4_s33,
    _g4_s35 = (64u + sizeof(_g4_t_v83)) > _g4_s34 ? (64u + sizeof(_g4_t_v83)) : _g4_s34,
    _g4_s36 = (68u + sizeof(_g4_t_v84)) > _g4_s35 ? (68u + sizeof(_g4_t_v84)) : _g4_s35,
    _g4_s37 = (76u + sizeof(_g4_t_v85)) > _g4_s36 ? (76u + sizeof(_g4_t_v85)) : _g4_s36,
    _g4_s38 = (124u + sizeof(_g4_t_v86)) > _g4_s37 ? (124u + sizeof(_g4_t_v86)) : _g4_s37,
    _g4_s39 = (126u + sizeof(_g4_t_v87)) > _g4_s38 ? (126u + sizeof(_g4_t_v87)) : _g4_s38,
    _g4_s40 = (140u + sizeof(_g4_t_v88)) > _g4_s39 ? (140u + sizeof(_g4_t_v88)) : _g4_s39,
    _g4_s41 = (144u + sizeof(_g4_t_v89)) > _g4_s40 ? (144u + sizeof(_g4_t_v89)) : _g4_s40,
    _g4_s42 = (148u + sizeof(_g4_t_v90)) > _g4_s41 ? (148u + sizeof(_g4_t_v90)) : _g4_s41,
    _g4_s43 = (152u + sizeof(_g4_t_v91)) > _g4_s42 ? (152u + sizeof(_g4_t_v91)) : _g4_s42,
    _g4_s44 = (156u + sizeof(_g4_t_v92)) > _g4_s43 ? (156u + sizeof(_g4_t_v92)) : _g4_s43,
    _g4_s45 = (160u + sizeof(_g4_t_v93)) > _g4_s44 ? (160u + sizeof(_g4_t_v93)) : _g4_s44,
    _g4_s46 = (164u + sizeof(_g4_t_v94)) > _g4_s45 ? (164u + sizeof(_g4_t_v94)) : _g4_s45,
    _g4_s47 = (168u + sizeof(_g4_t_v95)) > _g4_s46 ? (168u + sizeof(_g4_t_v95)) : _g4_s46,
    _g4_s48 = (169u + sizeof(_g4_t_v96)) > _g4_s47 ? (169u + sizeof(_g4_t_v96)) : _g4_s47,
    _g4_s49 = (170u + sizeof(_g4_t_v97)) > _g4_s48 ? (170u + sizeof(_g4_t_v97)) : _g4_s48,
    _g4_s50 = (172u + sizeof(_g4_t_v98)) > _g4_s49 ? (172u + sizeof(_g4_t_v98)) : _g4_s49,
    _g4_s51 = (176u + sizeof(_g4_t_v99)) > _g4_s50 ? (176u + sizeof(_g4_t_v99)) : _g4_s50,
    _g4_s52 = (184u + sizeof(_g4_t_v101)) > _g4_s51 ? (184u + sizeof(_g4_t_v101)) : _g4_s51,
    _g4_s53 = (188u + sizeof(_g4_t_v102)) > _g4_s52 ? (188u + sizeof(_g4_t_v102)) : _g4_s52,
    _g4_s54 = (12476u + sizeof(_g4_t_v103)) > _g4_s53 ? (12476u + sizeof(_g4_t_v103)) : _g4_s53,
    _g4_s55 = (12508u + sizeof(_g4_t_v104)) > _g4_s54 ? (12508u + sizeof(_g4_t_v104)) : _g4_s54,
    _g4_s56 = (12512u + sizeof(_g4_t_v105)) > _g4_s55 ? (12512u + sizeof(_g4_t_v105)) : _g4_s55,
    _g4_s57 = (12580u + sizeof(_g4_t_v106)) > _g4_s56 ? (12580u + sizeof(_g4_t_v106)) : _g4_s56,
    _g4_s58 = (12584u + sizeof(_g4_t_v107)) > _g4_s57 ? (12584u + sizeof(_g4_t_v107)) : _g4_s57
  };
  alignas(16) uint8_t _g4_sf[_g4_s58];
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 8u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 8u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 12u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 12u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 12u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 16u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 16u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 20u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 20u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 20u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 20u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 24u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 24u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 24u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 24u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 24u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 24u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 28u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 32u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 32u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 36u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 36u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 36u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 36u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 36u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 36u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 36u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 36u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 40u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 44u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 48u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 52u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 56u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 60u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 64u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 68u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 76u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 124u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 126u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 140u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 144u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 148u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 152u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 156u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 160u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 164u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 168u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 169u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 170u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 172u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 176u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 184u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 188u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 12476u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 12508u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 12512u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 12580u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 12584u);

  v106 = (uint32_t *)(&a1);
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
      v82 = 0;
      v83 = 0;
      v84 = 0x80000000;
      G4_VCALL<void>(v10, 56, &v82);
      if ( v67[8] != 0 && v83 > 0 )
      {
        for ( i = 0; i < v83; ++i )
        {
          v46 = *(uint16_t *)(v82 + 2 * i);
          v103 = 2139095022;
          v104 = 0;
          v105 = 0;
          v89 = 0;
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
          v85[4] = G4_VCALL<int>(v10, 52, v59);
          v85[6] = v64;
          v85[10] = (uint32_t)(uintptr_t)(v77);
          v85[0] = v53;
          v85[11] = (uint32_t)(uintptr_t)(&v88);
          v85[1] = v50;
          v85[2] = 1;
          v85[5] = 0;
          v85[7] = 0;
          v85[9] = (uint32_t)(uintptr_t)(v10);
          v85[8] = 0;
          v86 = v55;
          v45 = 0;
          if ( v10[2] == 0 )
            v45 = *((uint16_t *)v10 + 9);
          v87 = v45;
          hkpWorldCallbackUtil::fireContactPointAdded(*(uint32_t *)(v66 + 8), (int)(uintptr_t)(v85));
          if ( *(uint16_t *)(v66 + 516) != 0 )
            hkpEntityCallbackUtil::fireContactPointAddedInternal(v66, (int)(uintptr_t)(v85));
          if ( *(uint16_t *)(v78 + 516) != 0 )
            hkpEntityCallbackUtil::fireContactPointAddedInternal(v78, (int)(uintptr_t)(v85));
        }
      }
      if ( v67[9] != 0 && v83 > 0 )
      {
        v68 = 2 * v83;
        v47 = 0;
        do
        {
          v75 = *(uint16_t *)(v82 + v47);
          if ( (*(uint8_t *)((*(int (**)(int *, int))(*v10 + 48))(v10, v75) + 15) & 1) == 0 )
          {
            v65 = v75;
            v76 = G4_VCALL<int>(v10, 48, v75);
            v93 = G4_VCALL<int>(v10, 52, v65);
            v90 = v78;
            v107 = &v88;
            v88 = 2;
            v48 = *(uint32_t *)(v66 + 8);
            v94 = v76;
            v91 = v10;
            v89 = v66;
            v92 = 4;
            v95 = 0;
            v96 = 0;
            v97 = 0;
            v98 = 0;
            v99 = 0;
            v101 = 0;
            v102 = 0;
            hkpWorldCallbackUtil::fireContactPointCallback(v48, (int)(uintptr_t)(&v88));
            v88 = 0;
            if ( *(uint16_t *)(v66 + 516) != 0 )
              hkpEntityCallbackUtil::fireContactPointCallbackInternal(v66, (int)(uintptr_t)(&v88));
            v88 = 1;
            if ( *(uint16_t *)(v78 + 516) != 0 )
              hkpEntityCallbackUtil::fireContactPointCallbackInternal(v78, (int)(uintptr_t)(&v88));
          }
          v47 += 2;
        }
        while ( v47 != v68 );
      }
      hkAgentNnMachine_InvalidateTimInAgent(v79, v77);
      v83 = 0;
      *v80 = 0;
      if ( v84 >= 0 )
        (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
          (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
          v82,
          2 * (v84 & 0x3FFFFFFF));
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


