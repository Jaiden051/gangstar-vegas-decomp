#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Game/CoreStates/Wave30WorldStreamsAndPhysics.h"
#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "havok/HavokGamePhysicsLegacyDecls.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Physics/PhysicsCollisionAndListeners.h"
#include "Game/Physics/PhysicsStates.h"
#include "Game/Physics/PhysicsVehicleBody.h"
#include "Game/Physics/Havok/Wave32GameHavokTypes.h"
#include "TU06_PhysicsBodyAndSuspension.h"
#include "Game/Entity/Handleable.h"

#include <new>
extern "C" void g4r_6883f0(void);
extern "C" void g4r_69b5c0(void);
extern "C" void g4r_69ba80(void);
extern "C" void g4r_6abd20(void);
extern "C" void g4r_693b50(void);
extern "C" void g4r_69b3c0(void);
extern "C" void g4r_6a92e0(void);
extern "C" void g4r_69ff70(void);
extern "C" void g4r_6aa960(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_685320(void);
extern "C" void g4r_68a550(void);
extern "C" void g4r_68e270(void);
extern "C" void g4r_691400(void);
extern "C" void g4r_693c30(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_69c5f0(void);








// recovered bodies (sources/Recovered)
extern "C" void g4r_689a70(void);
extern "C" void g4r_69bfd0(void);
extern "C" void g4r_6a4530(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_68bbd0(void);

// recovered bodies (sources/Recovered)



// recovered bodies (sources/Recovered)
extern "C" void g4r_683dc0(void);
extern "C" void g4r_683e80(void);
extern "C" void g4r_683f90(void);
extern "C" void g4r_6843f0(void);
extern "C" void g4r_684490(void);
extern "C" void g4r_684690(void);
extern "C" void g4r_687750(void);
extern "C" void g4r_687810(void);
extern "C" void g4r_687b80(void);
extern "C" void g4r_687de0(void);
extern "C" void g4r_68b640(void);
extern "C" void g4r_693a80(void);
extern "C" void g4r_698620(void);
extern "C" void g4r_699a50(void);
extern "C" void g4r_69d260(void);
extern "C" void g4r_6a21e0(void);
extern "C" void g4r_6a6740(void);
extern "C" void g4r_6a6a20(void);
extern "C" void g4r_6a6b40(void);
extern "C" void g4r_6a76c0(void);
extern "C" void g4r_6a77c0(void);
extern "C" void g4r_6a8470(void);
extern "C" void g4r_6a8a30(void);
extern "C" void g4r_6a9550(void);
extern "C" void g4r_6aa830(void);
extern "C" void g4r_6b2c00(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_6847f0(void);
extern "C" void g4r_686b30(void);
extern "C" void g4r_69f960(void);
extern "C" void g4r_6a32f0(void);
extern "C" void g4r_6a5150(void);
extern "C" void g4r_6b0540(void);
extern "C" void g4r_6b0fb0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_6847f0(void);
extern "C" void g4r_686b30(void);
extern "C" void g4r_69f960(void);
extern "C" void g4r_6a32f0(void);
extern "C" void g4r_6a5150(void);
extern "C" void g4r_6b0540(void);
extern "C" void g4r_6b0fb0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_68ca60(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_6861a0(void);
void g4r_6862b0(void);
void g4r_687120(void);
void g4r_688820(void);
void g4r_68af20(void);
void g4r_68ba50(void);
void g4r_68bfd0(void);
void g4r_68c2c0(void);
void g4r_68f170(void);
void g4r_69cac0(void);
void g4r_6afb10(void);
void g4r_6b51a0(void);
}

// Wave 3B migrated C++ symbol aliases (replaces retired g4r_*)
extern "C" void g4w3b_688c50(void) __asm__("_ZNK20PhysicsHavokVTOLBody23isChassisTouchingGroundEv");
extern "C" void g4w3b_68d170(void) __asm__("_ZN15PhysicsBoatBody10stepActionEf");
extern "C" void g4w3b_69dbc0(void) __asm__("_ZN30PhysicsVehicleWheelCollideBase8vslot_14EPvS0_Pfia");
extern "C" void g4w3b_6a22c0(void) __asm__("_ZN19PhysicsAirplaneBody6CreateERK16PhysicsBodyCInfo");
extern "C" void g4w3b_6a47a0(void) __asm__("_ZN19PhysicsAirplaneBody10stepActionEf");
extern "C" void g4w3b_6b2dc0(void) __asm__("_ZN20PhysicsHavokMotoBody16getVehicleStatusER20PhysicsVehicleStatus");
extern "C" void g4w3b_6b3b30(void) __asm__("_ZN20PhysicsHavokMotoBody21updateVehicleBodyInfoEjRK23PhysicsVehicleBodyCInfo");
extern "C" void g4w3b_6b43c0(void) __asm__("_ZN36PhysicsVehicleLinearCastWheelCollide29vslot_13_wheelCollideCallbackEPKvhPv");
extern "C" void g4w3b_6b5320(void) __asm__("_ZN22PhysicsVehicleInstance20vslot_05_applyActionEPKv");

// ----------------------------------------------------------------------------
// Function: sub_681E40  (binary VA: 0x681e40)
// Original: sub_681E40
// ----------------------------------------------------------------------------
int sub_681E40()
{
  int v1;

  sub_1900D70(&unk_20D5F25);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20D5F25, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D5F28), "UNKNOWN", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D5F28, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D5F2C), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D5F2C, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D5F30), "HDIDFV", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D5F30, &unk_20D1280);
  dword_20D5F34 = 1056964608;
  dword_20D5F38 = 1056964608;
  dword_20D5F3C = 1056964608;
  dword_20D5F14 = 0;
  dword_20D5F20 = (int)(uintptr_t)(&dword_213B814);
  dword_20D5F18 = 0;
  dword_20D5F1C = 0;
  __cxa_atexit((void (*)(void *))sub_67DCB0, &dword_20D5F10, &unk_20D1280);
  dword_20D5EB0 = 0;
  return __cxa_atexit((void (*)(void *))g4_std::auto_ptr_WorldPhysicsLoadTask_ef53e5::Destroy, &dword_20D5EB0, &unk_20D1280);
}

// ----------------------------------------------------------------------------
// Function: nullsub_120  (binary VA: 0x6821a8)
// Original: nullsub_120
// ----------------------------------------------------------------------------
void nullsub_120()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_121  (binary VA: 0x6821b8)
// Original: nullsub_121
// ----------------------------------------------------------------------------
void nullsub_121()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_122  (binary VA: 0x682768)
// Original: nullsub_122
// ----------------------------------------------------------------------------
void nullsub_122()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_123  (binary VA: 0x682d48)
// Original: nullsub_123
// ----------------------------------------------------------------------------
void nullsub_123()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_124  (binary VA: 0x682d58)
// Original: nullsub_124
// ----------------------------------------------------------------------------
void nullsub_124()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6840F0  (binary VA: 0x6840f0)
// Original: sub_6840F0
// ----------------------------------------------------------------------------
int sub_6840F0(char *s)
{
  return puts(s);
}

// ----------------------------------------------------------------------------
// Function: sub_684120  (binary VA: 0x684120)
// Original: sub_684120
// ----------------------------------------------------------------------------
int sub_684120(int a1, int a2)
{
  return ((sub_684130(a1 - 4, a2)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_684130  (binary VA: 0x684130)
// Original: sub_684130
// ----------------------------------------------------------------------------
void sub_684130(int a1, int a2)
{
  int v2;

  if ( a2 != 0 )
  {
    hkpEntity::removeContactListener(a2, a1);
    hkpEntity::removeEntityListener(a2, a1 + 4);
  }
  v2 = *(uint32_t *)(a2 + 12);
  if ( v2 != 0 && (*(int (**)(uint32_t))(*(uint32_t *)v2 + 8))(*(uint32_t *)(a2 + 12)) == 2 )
  {
    *(uint32_t *)(a2 + 12) = 0;
    G4_VCALL<void>(v2, 4);
  }
  if ( a1 != 0 )
    G4_VCALL<void>(a1, 16);
}

// ============================================================================
// Address:   0x684a10 (size: 104 bytes)
// Symbol:    sub_684A10
// Demangled: sub_684A10
// ============================================================================
int (**sub_684A10(int a1))(int)
{
  reinterpret_cast<GlfFileStreamHkReader *>(a1)->GlfFileStreamHkReader::~GlfFileStreamHkReader();
  return (int (**)(int))(uintptr_t)(*(uint32_t *)a1);
}
// ============================================================================
// Address:   0x688e40 (size: 249 bytes)
// Symbol:    sub_688E40
// Demangled: sub_688E40
// ============================================================================
int (**sub_688E40(int a1, int a2))(int)
{
  int address;
  hkpVehicleDefaultSimulation::Self *v4;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20553A8);
  hkStringPtr::Construct(); /* 0x15633b0 hkFinishLoadedObjectFlag ctor is a no-op */
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20A44E8);
  if ( a2 != 0 && *(uint32_t *)(a1 + 72) == 0 )
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v4 = (hkpVehicleDefaultSimulation::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                          *(uint32_t *)(*(uint32_t *)address + 44),
                                          84);
    hkpVehicleDefaultSimulation::Construct(v4);
    *(uint32_t *)(a1 + 72) = (uint32_t)(uintptr_t)(v4);
    G4_VCALL<void>(v4, 20, a1);
  }
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054E28);
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)(a1 + 148) = ((uint32_t)(uintptr_t)&off_2054E7C);
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0x80000000;
  *(uint32_t *)(a1 + 164) = 0;
  *(uint8_t *)(a1 + 168) = 0;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 176) = 0;
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2054E7C));
}
// ============================================================================
// Address:   0x6892a0 (size: 140 bytes)
// Symbol:    sub_6892A0
// Demangled: sub_6892A0
// ============================================================================
int (**sub_6892A0(uint32_t *a1))(int)
{
  reinterpret_cast<PhysicsVehicleWheelCollideBase *>(a1)->PhysicsVehicleWheelCollideBase::~PhysicsVehicleWheelCollideBase();
  return (int (**)(int))(uintptr_t)(*a1);
}
// ============================================================================
// Address:   0x689400 (size: 140 bytes)
// Symbol:    sub_689400
// Demangled: sub_689400
// ============================================================================
int (**sub_689400(uint32_t *a1))(int)
{
  reinterpret_cast<PhysicsVehicleRayCastWheelCollide *>(a1)->PhysicsVehicleRayCastWheelCollide::~PhysicsVehicleRayCastWheelCollide();
  return (int (**)(int))(uintptr_t)(*a1);
}
// ----------------------------------------------------------------------------
// Function: sub_68B9A0  (binary VA: 0x68b9a0)
// Original: sub_68B9A0
// ----------------------------------------------------------------------------
uint32_t * sub_68B9A0(uint32_t *result)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6; // xmm0_4
  int v7; // xmm0_4
  int v8;

  v1 = result[3];
  v8 = result[11];
  v2 = result[1];
  result[1] = result[4];
  v3 = result[2];
  result[2] = result[8];
  v4 = result[6];
  v5 = result[7];
  result[3] = result[12];
  result[4] = v2;
  v6 = result[9];
  result[8] = v3;
  result[6] = v6;
  result[9] = v4;
  v7 = result[13];
  result[12] = v1;
  result[7] = v7;
  result[13] = v5;
  result[11] = result[14];
  result[14] = v8;
  return result;
}

// ============================================================================
// Address:   0x68d780 (size: 93 bytes)
// Symbol:    sub_68D780
// Demangled: sub_68D780
// ============================================================================
int (**sub_68D780(uint32_t *a1))(int)
{
  reinterpret_cast<hkpWindRegion *>(a1)->hkpWindRegion::~hkpWindRegion();
  return (int (**)(int))(uintptr_t)(*a1);
}
// ============================================================================
// Address:   0x68df80 (size: 340 bytes)
// Symbol:    sub_68DF80
// Demangled: sub_68DF80
// ============================================================================
int (**sub_68DF80(uint32_t *a1))(int)
{
  reinterpret_cast<PhysicsVehicleLinearCastWheelCollideBase *>(a1)->PhysicsVehicleLinearCastWheelCollideBase::~PhysicsVehicleLinearCastWheelCollideBase();
  return (int (**)(int))(uintptr_t)(*a1);
}
// ----------------------------------------------------------------------------
// Function: sub_68FA30  (binary VA: 0x68fa30)
// Original: sub_68FA30
// ----------------------------------------------------------------------------
hkpCharacterRigidBody::Self * sub_68FA30(int a1, float a2)
{
  hkpCharacterRigidBody::Self *result;
  int v3;
  float *v4;
  float v5; // xmm3_4
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm4_4
  float v9; // xmm0_4
  hkpCharacterRigidBody::Self *v10;
  hkpEntity::Self *v11;
  hkpRigidBody::Self *v12;
  hkpRigidBody::Self *RigidBody;
  hkpEntity::Self *v14;
  hkpCharacterRigidBody::Self *v15;
  alignas(16) float v16[4];
  alignas(16) uint8_t v17[16];

  result = *(hkpCharacterRigidBody::Self **)(a1 + 84);
  if ( result != nullptr )
  {
    v3 = *(uint32_t *)(a1 + 112);
    if ( v3 > 0 )
    {
      if ( v3 == 1 )
      {
        *(uint32_t *)(a1 + 112) = 0;
        RigidBody = (hkpRigidBody::Self *)hkpCharacterRigidBody::getRigidBody(result);
        return (hkpCharacterRigidBody::Self *)hkpRigidBody::setPosition(RigidBody, (const hkVector4f::Self *)(a1 + 96));
      }
      v4 = (float *)hkpCharacterRigidBody::getRigidBody(*(hkpCharacterRigidBody::Self **)(a1 + 84));
      v5 = *(float *)(a1 + 96) - v4[72];
      v6 = *(float *)(a1 + 100) - v4[73];
      v7 = *(float *)(a1 + 104) - v4[74];
      v8 = *(float *)(a1 + 108) - v4[75];
      v16[0] = v5;
      v16[1] = v6;
      v16[2] = v7;
      v16[3] = v8;
      v9 = (float)((float)(v6 * v6) + (float)(v5 * v5)) + (float)(v7 * v7);
      if ( v9 >= 4.0 )
      {
        if ( v9 > 0.005f )
        {
          v12 = (hkpRigidBody::Self *)hkpCharacterRigidBody::getRigidBody(*(hkpCharacterRigidBody::Self **)(a1 + 84));
          result = (hkpCharacterRigidBody::Self *)hkpRigidBody::setPosition(v12, (const hkVector4f::Self *)(a1 + 96));
          *(uint32_t *)(a1 + 112) = 0;
          return result;
        }
      }
      else if ( v9 > 0.005f )
      {
        v15 = *(hkpCharacterRigidBody::Self **)(a1 + 84);
        v16[0] = v5 * (float)(1.0 / a2);
        v16[1] = v6 * (float)(1.0 / a2);
        v16[2] = v7 * (float)(1.0 / a2);
        v16[3] = v8 * (float)(1.0 / a2);
        v14 = (hkpEntity::Self *)hkpCharacterRigidBody::getRigidBody(v15);
        hkpEntity::activate(v14);
        result = (hkpCharacterRigidBody::Self *)(*(int (**)(uint32_t *, float *))(*((uint32_t *)v14 + 56) + 80))(
                                            (uint32_t *)v14 + 56,
                                            v16);
        --*(uint32_t *)(a1 + 112);
        return result;
      }
      *(uint32_t *)(a1 + 112) = 0;
      v10 = *(hkpCharacterRigidBody::Self **)(a1 + 84);
      memset(v17, 0, sizeof(v17));
      v11 = (hkpEntity::Self *)hkpCharacterRigidBody::getRigidBody(v10);
      hkpEntity::activate(v11);
      return (hkpCharacterRigidBody::Self *)(*(int (**)(uint32_t *, uint8_t *))(*((uint32_t *)v11 + 56) + 80))(
                                        (uint32_t *)v11 + 56,
                                        v17);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68FDF0  (binary VA: 0x68fdf0)
// Original: sub_68FDF0
// ----------------------------------------------------------------------------
long double sub_68FDF0(float *a1)
{
  float v1; // xmm0_4
  float v2; // xmm1_4
  float v3; // xmm0_4

  v1 = a1[16] * a1[6];
  v2 = a1[7];
  if ( v1 <= v2 )
    return 1.0;
  v3 = fmaxf((float)((float)(v1 - v2) / (float)(v2 - a1[8])) + 1.0, 0.0);
  return (float)(v3 * v3);
}

// ----------------------------------------------------------------------------
// Function: sub_68FE90  (binary VA: 0x68fe90)
// Original: sub_68FE90
// ----------------------------------------------------------------------------
bool * sub_68FE90(bool *a1, float *a2)
{
  bool *result;
  float v3; // xmm0_4
  float v4; // xmm1_4
  float v5; // xmm0_4

  result = a1;
  v3 = a2[16] * a2[6];
  v4 = a2[7];
  if ( v3 <= v4 )
  {
    *a1 = true;
  }
  else
  {
    v5 = fmaxf((float)((float)(v3 - v4) / (float)(v4 - a2[8])) + 1.0, 0.0);
    *a1 = (float)(v5 * v5) > 0.005f;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_690170  (binary VA: 0x690170)
// Original: sub_690170
// ----------------------------------------------------------------------------
int sub_690170(char a1, int a2, int a3)
{
  const char *v3;
  uint8_t v4;
  uint8_t v5;
  const char *v6;
  const char *v7;

  v3 = "unknown";
  v4 = *(uint8_t *)(a2 + 24);
  if ( v4 < 4u )
    v3 = (const char *)(uintptr_t)(off_20BAEB4[(char)v4]);
  v5 = *(uint8_t *)(a3 + 24);
  v6 = "unknown";
  if ( v5 < 4u )
  {
    v6 = (const char *)(uintptr_t)(off_20BAEB4[(char)v5]);
    if ( v4 != 1 )
    {
LABEL_5:
      if ( v5 != 1 )
        goto LABEL_6;
      goto LABEL_13;
    }
  }
  else if ( v4 != 1 )
  {
    goto LABEL_5;
  }
  if ( (*(uint32_t *)(a2 + *(char *)(a2 + 16) + 120) & 0xFFFFFFFE) != 0 )
    v3 = (const char *)(*(uint32_t *)(a2 + *(char *)(a2 + 16) + 120) & 0xFFFFFFFE);
  if ( v5 == 1 )
  {
LABEL_13:
    if ( (*(uint32_t *)(a3 + *(char *)(a3 + 16) + 120) & 0xFFFFFFFE) != 0 )
      v6 = (const char *)(*(uint32_t *)(a3 + *(char *)(a3 + 16) + 120) & 0xFFFFFFFE);
  }
LABEL_6:
  v7 = "true";
  if ( a1 == 0 )
    v7 = "false";
  return printf("\nisCollisionEnabled %s between a:%s b:%s\n", v7, v3, v6);
}

// ============================================================================
// Address:   0x690340 (size: 286 bytes)
// Symbol:    sub_690340
// Demangled: sub_690340
// ============================================================================
int (**sub_690340(int a1, int *a2))(int)
{
  *(uint32_t *)(a1 + 132) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 104) = (uint32_t)(uintptr_t)(&off_2052F68);
  *(uint32_t *)(a1 + 108) = 0;
  *(uint32_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 168) = 0;
  *(uint32_t *)(a1 + 172) = 1065353216;
  *(uint32_t *)(a1 + 160) = a1 + 152;
  *(uint32_t *)(a1 + 164) = a1 + 152;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint8_t *)(a1 + 180) = 0;
  sub_6740F0(a2, (const void *)(uintptr_t)(a1 + 104));
  sub_65E0C0((int *)a1, (int *)((uint32_t)(uintptr_t)&off_204F4C4));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_204F50C);
  *(uint32_t *)(a1 + 104) = ((uint32_t)(uintptr_t)&off_204F794);
  *(uint32_t *)(a1 + 96) = ((uint32_t)(uintptr_t)&off_204F5A0);
  *(uint32_t *)(a1 + 100) = 0;
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_204F5A0));
}
// ============================================================================
// Address:   0x690580 (size: 289 bytes)
// Symbol:    sub_690580
// Demangled: sub_690580
// ============================================================================
int (**sub_690580(int a1, int *a2))(int)
{
  *(uint32_t *)(a1 + 136) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 108) = (uint32_t)(uintptr_t)(&off_2052F68);
  *(uint32_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  *(uint32_t *)(a1 + 148) = 0;
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 176) = 1065353216;
  *(uint32_t *)(a1 + 164) = a1 + 156;
  *(uint32_t *)(a1 + 168) = a1 + 156;
  *(uint32_t *)(a1 + 180) = 0;
  *(uint8_t *)(a1 + 184) = 0;
  sub_6740F0(a2, (const void *)(uintptr_t)(a1 + 108));
  sub_65E830((int *)a1, (int *)((uint32_t)(uintptr_t)&off_2050144));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_205018C);
  *(uint32_t *)(a1 + 108) = ((uint32_t)(uintptr_t)&off_2050414);
  *(uint32_t *)(a1 + 100) = ((uint32_t)(uintptr_t)&off_2050220);
  *(uint32_t *)(a1 + 104) = 0;
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2050220));
}
// ============================================================================
// Address:   0x6907e0 (size: 316 bytes)
// Symbol:    sub_6907E0
// Demangled: sub_6907E0
// ============================================================================
int (**sub_6907E0(int a1, int *a2))(int)
{
  *(uint32_t *)(a1 + 180) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 152) = (uint32_t)(uintptr_t)(&off_2052F68);
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 164) = 0;
  *(uint32_t *)(a1 + 168) = 0;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint32_t *)(a1 + 184) = 0;
  *(uint32_t *)(a1 + 188) = 0;
  *(uint32_t *)(a1 + 192) = 0;
  *(uint32_t *)(a1 + 200) = 0;
  *(uint32_t *)(a1 + 204) = 0;
  *(uint32_t *)(a1 + 216) = 0;
  *(uint32_t *)(a1 + 220) = 1065353216;
  *(uint32_t *)(a1 + 208) = a1 + 200;
  *(uint32_t *)(a1 + 212) = a1 + 200;
  *(uint32_t *)(a1 + 224) = 0;
  *(uint8_t *)(a1 + 228) = 0;
  sub_6740F0(a2, (const void *)(uintptr_t)(a1 + 152));
  sub_65F030((int *)a1, (int *)((uint32_t)(uintptr_t)&off_2050DC4));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2050E0C);
  *(uint32_t *)(a1 + 152) = ((uint32_t)(uintptr_t)&off_2051094);
  *(uint32_t *)(a1 + 144) = ((uint32_t)(uintptr_t)&off_2050EA0);
  *(uint32_t *)(a1 + 148) = 0;
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2050EA0));
}
// ============================================================================
// Address:   0x6909b0 (size: 71 bytes)
// Symbol:    sub_6909B0
// Demangled: sub_6909B0
// ============================================================================
int (**sub_6909B0(uint32_t *a1, int a2))(int)
{
  sub_672250(a1, a2);
  a1[20] = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_20511C8);
  return (int (**)(int))(uintptr_t)(&off_20511C8);
}
// ============================================================================
// Address:   0x690a20 (size: 186 bytes)
// Symbol:    sub_690A20
// Demangled: sub_690A20
// ============================================================================
int (**sub_690A20(int a1, int *a2))(int)
{
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(&off_2052F68);
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 1065353216;
  *(uint32_t *)(a1 + 60) = a1 + 52;
  *(uint32_t *)(a1 + 64) = a1 + 52;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint8_t *)(a1 + 80) = 0;
  sub_6740F0(a2, (const void *)(uintptr_t)(a1 + 4));
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205120C);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(&off_2051400);
  return (int (**)(int))(uintptr_t)(&off_2051400);
}
// ----------------------------------------------------------------------------
// Function: sub_691050  (binary VA: 0x691050)
// Original: sub_691050
// ----------------------------------------------------------------------------
int sub_691050(int a1, int a2)
{
  return (*(int (**)(uint32_t, uint32_t))(**(uint32_t **)(a1 + 184) + 24))(*(uint32_t *)(a1 + 184), *(uint32_t *)(a2 + 8));
}

// ----------------------------------------------------------------------------
// Function: sub_691740  (binary VA: 0x691740)
// Original: sub_691740
// ----------------------------------------------------------------------------
int sub_691740(int a1, int a2, int a3, uint32_t *a4)
{
  int v4;
  int v5;
  int v6;
  int result;
  int v8;
  char v9[32];

  v4 = *(char *)(a3 + 32);
  v5 = a4[6] & 0x3FFFFFFF;
  if ( v4 > v5 )
  {
    v6 = 2 * v5;
    v8 = *(char *)(a3 + 32);
    if ( v6 < v4 )
      v6 = *(char *)(a3 + 32);
    hkArrayUtil::reserve((hkArrayUtil::Self *)v9, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, a4 + 4, v6, 1);
    v4 = v8;
  }
  a4[5] = v4;
  a4[2] = *(uint32_t *)(a2 + 1092);
  result = *(uint32_t *)(a2 + 1096);
  a4[3] = result;
  if ( *(char *)(a3 + 32) > 0 )
  {
    result = 0;
    do
    {
      *(uint8_t *)(a4[4] + result) = *(uint8_t *)(a2 + result + 1100);
      ++result;
    }
    while ( *(char *)(a3 + 32) > result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_691CE0  (binary VA: 0x691ce0)
// Original: sub_691CE0
// ----------------------------------------------------------------------------
uint32_t * sub_691CE0(int a1, uint32_t *a2, int a3, uint32_t *a4)
{
  int v5;
  int v6;

  a4[2] = a2[477];
  a4[3] = a2[478];
  a4[4] = a2[479];
  a4[5] = a2[480];
  v5 = a2[482];
  v6 = a2[483];
  a4[8] = a2[481];
  a4[9] = v5;
  a4[10] = v6;
  a4[11] = 0;
  return a4;
}

// ----------------------------------------------------------------------------
// Function: sub_693C30  (binary VA: 0x693c30)
// Original: sub_693C30
// ----------------------------------------------------------------------------
long double sub_693C30(int a1, unsigned int a2, int a3, float a4)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_693c30)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, COERCE_UNSIGNED_INT(a4));
}

// ----------------------------------------------------------------------------
// Function: sub_6947F0  (binary VA: 0x6947f0)
// Original: sub_6947F0
// ----------------------------------------------------------------------------
void * sub_6947F0()
{
  return &unk_20D5FE0;
}

// ============================================================================
// Address:   0x6948a0 (size: 316 bytes)
// Symbol:    sub_6948A0
// Demangled: sub_6948A0
// ============================================================================
int (**sub_6948A0(int a1, int *a2))(int)
{
  *(uint32_t *)(a1 + 180) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 152) = (uint32_t)(uintptr_t)(&off_2052F68);
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 164) = 0;
  *(uint32_t *)(a1 + 168) = 0;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint32_t *)(a1 + 184) = 0;
  *(uint32_t *)(a1 + 188) = 0;
  *(uint32_t *)(a1 + 192) = 0;
  *(uint32_t *)(a1 + 200) = 0;
  *(uint32_t *)(a1 + 204) = 0;
  *(uint32_t *)(a1 + 216) = 0;
  *(uint32_t *)(a1 + 220) = 1065353216;
  *(uint32_t *)(a1 + 208) = a1 + 200;
  *(uint32_t *)(a1 + 212) = a1 + 200;
  *(uint32_t *)(a1 + 224) = 0;
  *(uint8_t *)(a1 + 228) = 0;
  sub_6740F0(a2, (const void *)(uintptr_t)(a1 + 152));
  sub_663A90((int *)a1, (int *)((uint32_t)(uintptr_t)&off_2051DC4));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2051E0C);
  *(uint32_t *)(a1 + 152) = ((uint32_t)(uintptr_t)&off_2052090);
  *(uint32_t *)(a1 + 144) = ((uint32_t)(uintptr_t)&off_2051E9C);
  *(uint32_t *)(a1 + 148) = 0;
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2051E9C));
}
// ----------------------------------------------------------------------------
// Function: sub_694A90  (binary VA: 0x694a90)
// Original: sub_694A90
// ----------------------------------------------------------------------------
uint32_t * sub_694A90(uint32_t *a1, int a2, uint32_t *a3, int a4, int a5, int a6, int a7)
{
  a1[8] = a2;
  a1[12] = *a3;
  a1[13] = a3[1];
  a1[14] = a3[2];
  a1[15] = a3[3];
  a1[16] = a4;
  a1[17] = a5;
  a1[18] = a7;
  a1[19] = a6;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_69B360  (binary VA: 0x69b360)
// Original: sub_69B360
// ----------------------------------------------------------------------------
int sub_69B360()
{
  hkOptionalComponent::request((hkOptionalComponent::Self *)&hkOptionalComponent_hkpSimulation);
  hkOptionalComponent::request((hkOptionalComponent::Self *)&hkOptionalComponent_hkpContinuousSimulation);
  hkOptionalComponent::request((hkOptionalComponent::Self *)&hkOptionalComponent_hkp3AxisSweep);
  hkOptionalComponent::request((hkOptionalComponent::Self *)&hkOptionalComponent_hkpTreeBroadPhase);
  return (int)(uintptr_t)(hkOptionalComponent::request((hkOptionalComponent::Self *)&hkOptionalComponent_hkpTreeBroadPhase32));
}

// ----------------------------------------------------------------------------
// Function: sub_69B3C0  (binary VA: 0x69b3c0)
// Original: sub_69B3C0
// ----------------------------------------------------------------------------
int sub_69B3C0(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_69b3c0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_69BA20  (binary VA: 0x69ba20)
// Original: sub_69BA20
// ----------------------------------------------------------------------------
int sub_69BA20()
{
  uint8_t v1[8];

  if ( dword_20D5EB4 != 0 )
    G4_VCALL<void>(dword_20D5EB4, 4);
  dword_20D5EB4 = 0;
  hkBaseSystem::quit((hkBaseSystem::Self *)v1);
  return (int)(uintptr_t)(hkMemoryInitUtil::quit((hkMemoryInitUtil::Self *)v1));
}

// ----------------------------------------------------------------------------
// Function: nullsub_125  (binary VA: 0x69bb98)
// Original: nullsub_125
// ----------------------------------------------------------------------------
void nullsub_125()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_69C5F0  (binary VA: 0x69c5f0)
// Original: sub_69C5F0
// ----------------------------------------------------------------------------
int sub_69C5F0(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_69c5f0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_69C700  (binary VA: 0x69c700)
// Original: sub_69C700
// ----------------------------------------------------------------------------
int sub_69C700(int a1)
{
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *v1;
  int i;
  int Value;
  int address;
  uint8_t v6[29];

  v1 = (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 248);
  for ( i = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getIterator((hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 248));
        ;
        i = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getNext(v1, i) )
  {
    hkCachedHashMap_hkStringMapOperations_hk_b9db0c::isValid((bool *)v6, (int)(uintptr_t)v1, i);
    if ( v6[0] == 0 )
      break;
    Value = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getValue(v1, i);
    if ( Value != 0 )
    {
      address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      (*(void (**)(uint32_t, int, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
        *(uint32_t *)(*(uint32_t *)address + 44),
        Value,
        208);
    }
  }
  return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::clear(v1);
}

// ----------------------------------------------------------------------------
// Function: sub_69CA30  (binary VA: 0x69ca30)
// Original: sub_69CA30
// ----------------------------------------------------------------------------
int sub_69CA30(int a1, int a2, int a3)
{
  float v4; // xmm2_4
  float v5; // xmm1_4
  float v6; // xmm3_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm0_4

  v4 = *(float *)(a3 + 24);
  v5 = *(float *)(a3 + 28);
  v6 = *(float *)(a3 + 20);
  *(uint32_t *)(a2 + 12) = 0;
  *(float *)(a2 + 4) = v4 * 0.01f;
  *(float *)(a2 + 8) = v5 * 0.01f;
  *(float *)a2 = v6 * 0.01f;
  v7 = *(float *)(a3 + 36) * 0.01f;
  v8 = *(float *)(a3 + 40) * 0.01f;
  v9 = 0.01f * *(float *)(a3 + 32);
  *(uint32_t *)(a2 + 28) = 0;
  *(float *)(a2 + 20) = v7;
  *(float *)(a2 + 24) = v8;
  *(float *)(a2 + 16) = v9;
  *(uint8_t *)(a2 + 32) = *(uint8_t *)(a3 + 12);
  *(uint32_t *)(a2 + 36) = *(uint32_t *)(a3 + 8);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sub_69CAC0  (binary VA: 0x69cac0)
// Original: sub_69CAC0
// ----------------------------------------------------------------------------
float * sub_69CAC0(float *a1, int a2, int a3, float a4, float a5, float a6, int a7, float a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, float a36, float a37, float a38)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_69cac0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_69D610  (binary VA: 0x69d610)
// Original: sub_69D610
// ----------------------------------------------------------------------------
bool sub_69D610(int a1, int *a2, int *a3, int a4, int *a5)
{
  int v5;
  int v6;
  int v8;
  int v9;

  *a5 = -1;
  v5 = *a2;
  v6 = *a3;
  while ( v5 != 0 && v6 != -1 )
  {
    if ( *(uint8_t *)(v5 + 8) != 16 )
      return *a5 != -1;
    *(uint32_t *)a4 = v5;
    v9 = *a3;
    *a5 = (unsigned int)*a3 >> ((*(uint8_t *)(v5 + 24)) & 31);
    *a3 = v9 & *(uint32_t *)(v5 + 28);
    v8 = *a5;
    if ( *a5 < 0 || v8 >= (int32_t)(*(uint32_t *)(*(uint32_t *)a4 + 36)) )
    {
      *a2 = 0;
      v6 = -1;
      *a3 = -1;
      v5 = *a2;
    }
    else
    {
      v5 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)a4 + 32) + (v8 << 6) + 48);
      *a2 = v5;
      v6 = *a3;
    }
  }
  return false;
}

// ----------------------------------------------------------------------------
// Function: sub_69D7A0  (binary VA: 0x69d7a0)
// Original: sub_69D7A0
// ----------------------------------------------------------------------------
int sub_69D7A0(int a1, int a2, const hkTransformf::Self **a3)
{
  int v3;
  const hkTransformf::Self *v4;
  int v5;
  int v6;
  const hkTransformf::Self *v7;
  int v8;
  int v9;
  int v10; // xmm0_4
  float v11; // xmm0_4
  float v12;
  int v13;
  int v15;
  int v16;
  int v17;
  int address;
  int v19;
  int v20;
  uint8_t v21;
  struct alignas(16) {
    float v22;
    float v23;
    float v24;
    float v25;
  } s_v22;
  struct alignas(16) {
    int v26;
    int v27;
    int v28;
    int v29;
    int v30;
    int v31;
    int v32;
    int v33;
    int v34;
    int v35;
    int v36;
    int v37;
    float v38;
    float v39;
    float v40;
    float v41;
  } s_v26;
  struct alignas(16) {
    int v42;
    int v43;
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
    float v54;
    float v55;
    float v56;
    float v57;
  } s_v42;
  alignas(16) uint8_t v58[524];

  v3 = 0;
  if ( a3 != nullptr && a2 != -1 )
  {
    v4 = *a3;
    v21 = *((uint8_t *)*a3 + 8);
    if ( (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 36) + 120) + 4 * v21 + 274) & 0x40) != 0 )
    {
      v15 = G4_VCALL<int>(v4, 64);
      v16 = G4_VCALL<int>(v15, 24, a2, v58);
      v17 = v16;
      if ( v16 != 0 && *(uint8_t *)(v16 + 8) == 2 )
      {
        hkVector4f::setTransformedPos((hkVector4f::Self *)&s_v42.v42, a3[2], (const hkVector4f::Self *)(v16 + 32));
        hkVector4f::setTransformedPos((hkVector4f::Self *)&s_v42.v46, a3[2], (const hkVector4f::Self *)(v17 + 48));
        hkVector4f::setTransformedPos((hkVector4f::Self *)&s_v42.v50, a3[2], (const hkVector4f::Self *)(v17 + 64));
        address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
        v3 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
               *(uint32_t *)(*(uint32_t *)address + 44),
               96);
        v19 = hkConvexShapeDefaultRadius;
        *(uint32_t *)(v3 + 4) = -65535;
        *(uint32_t *)(v3 + 16) = v19;
        *(uint8_t *)(v3 + 8) = 2;
        *(uint8_t *)(v3 + 9) = 4;
        *(uint8_t *)(v3 + 10) = 0;
        *(uint8_t *)(v3 + 11) = 0;
        *(uint32_t *)(v3 + 12) = 0;
        *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_209A8C8);
        *(uint32_t *)(v3 + 32) = s_v42.v42;
        *(uint32_t *)(v3 + 36) = s_v42.v43;
        *(uint32_t *)(v3 + 40) = s_v42.v44;
        *(uint32_t *)(v3 + 44) = s_v42.v45;
        *(uint32_t *)(v3 + 48) = s_v42.v46;
        *(uint32_t *)(v3 + 52) = s_v42.v47;
        *(uint32_t *)(v3 + 56) = s_v42.v48;
        *(uint32_t *)(v3 + 60) = s_v42.v49;
        *(uint32_t *)(v3 + 64) = s_v42.v50;
        *(uint32_t *)(v3 + 68) = s_v42.v51;
        *(uint32_t *)(v3 + 72) = s_v42.v52;
        *(uint32_t *)(v3 + 76) = s_v42.v53;
        *(uint16_t *)(v3 + 20) = 0;
        *(uint8_t *)(v3 + 22) = 6;
        *(uint32_t *)(v3 + 80) = 0;
        *(uint32_t *)(v3 + 84) = 0;
        *(uint32_t *)(v3 + 88) = 0;
        *(uint32_t *)(v3 + 92) = 0;
        *(uint8_t *)(v3 + 23) = 0;
      }
    }
    else if ( v21 == 10 )
    {
      v5 = G4_VCALL<int>(v4, 64);
      v6 = G4_VCALL<int>(v5, 24, a2, v58);
      v7 = a3[2];
      v8 = *((uint32_t *)v7 + 1);
      v9 = *(uint32_t *)v7;
      s_v26.v28 = *((uint32_t *)v7 + 2);
      s_v26.v27 = v8;
      v10 = *((uint32_t *)v7 + 3);
      s_v26.v26 = v9;
      s_v26.v29 = v10;
      s_v26.v30 = *((uint32_t *)v7 + 4);
      s_v26.v31 = *((uint32_t *)v7 + 5);
      s_v26.v32 = *((uint32_t *)v7 + 6);
      s_v26.v33 = *((uint32_t *)v7 + 7);
      s_v26.v34 = *((uint32_t *)v7 + 8);
      s_v26.v35 = *((uint32_t *)v7 + 9);
      s_v26.v36 = *((uint32_t *)v7 + 10);
      s_v26.v37 = *((uint32_t *)v7 + 11);
      s_v26.v38 = *((float *)v7 + 12);
      s_v26.v39 = *((float *)v7 + 13);
      v11 = *((float *)v7 + 14);
      v12 = *((float *)v7 + 15);
      s_v26.v40 = v11;
      s_v26.v41 = v12;
      v20 = v6;
      hkVector4f::setRotatedDir((hkVector4f::Self *)&s_v22.v22, (const hkMatrix3f::Self *)&s_v26.v26, (const hkTransformf::Self *)((char *)v4 + 32));
      s_v42.v42 = s_v26.v26;
      s_v42.v43 = s_v26.v27;
      s_v42.v44 = s_v26.v28;
      s_v42.v45 = s_v26.v29;
      s_v22.v22 = s_v22.v22 + s_v26.v38;
      s_v42.v46 = s_v26.v30;
      s_v42.v47 = s_v26.v31;
      s_v42.v48 = s_v26.v32;
      s_v42.v49 = s_v26.v33;
      s_v42.v50 = s_v26.v34;
      s_v22.v23 = s_v22.v23 + s_v26.v39;
      s_v42.v51 = s_v26.v35;
      s_v22.v24 = s_v22.v24 + s_v26.v40;
      s_v22.v25 = s_v22.v25 + s_v26.v41;
      s_v42.v52 = s_v26.v36;
      s_v42.v53 = s_v26.v37;
      s_v42.v54 = s_v22.v22;
      s_v42.v55 = s_v22.v23;
      s_v42.v56 = s_v22.v24;
      s_v42.v57 = s_v22.v25;
      v13 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v3 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v13 + 44) + 8))(
             *(uint32_t *)(*(uint32_t *)v13 + 44),
             96);
      hkpConvexTransformShape::Construct(v3, v20, (hkTransformf::Self *)&s_v42.v42, 1);
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_69E840  (binary VA: 0x69e840)
// Original: sub_69E840
// ----------------------------------------------------------------------------
float * sub_69E840(float *a1, float *a2, float *a3)
{
  *a1 = *a3;
  a1[1] = a3[1];
  a1[2] = a3[2];
  a1[3] = a3[3];
  a1[3] = -(float)((float)((float)(a2[1] * a1[1]) + (float)(*a2 * *a1)) + (float)(a2[2] * a1[2]));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_69E8B0  (binary VA: 0x69e8b0)
// Original: sub_69E8B0
// ----------------------------------------------------------------------------
uint8_t * sub_69E8B0(uint8_t *a1, float *a2, float *a3, float *a4, float *a5, float *a6)
{
  uint8_t *result;
  float v7; // xmm3_4
  float v8; // xmm2_4
  float v9; // xmm1_4
  float v10; // xmm4_4
  float v11; // xmm0_4
  float v12; // xmm4_4
  float v13;
  float v14;
  float v15;

  result = a1;
  v7 = *a4 - *a3;
  v8 = a4[1] - a3[1];
  v9 = a4[2] - a3[2];
  v14 = a4[3];
  v13 = a3[3];
  v10 = a2[1];
  v15 = a2[2];
  v11 = (float)((float)(v8 * v10) + (float)(v7 * *a2)) + (float)(v15 * v9);
  if ( v11 == 0.0
    || (v12 = (float)-(float)((float)((float)((float)(v10 * a3[1]) + (float)(*a3 * *a2)) + (float)(v15 * a3[2])) + a2[3])
            / v11,
        *a6 = v12,
        v12 > 1.0) )
  {
    *a1 = 0;
  }
  else
  {
    *a1 = 1;
    *a5 = (float)(v7 * v12) + *a3;
    a5[1] = (float)(v8 * v12) + a3[1];
    a5[2] = (float)(v9 * v12) + a3[2];
    a5[3] = (float)((float)(v14 - v13) * v12) + a3[3];
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69F1E0  (binary VA: 0x69f1e0)
// Original: sub_69F1E0
// ----------------------------------------------------------------------------
int sub_69F1E0(uint32_t *a1, int a2)
{
  int result;

  result = sub_6C4B60(a1[1]);
  if ( result == 8 )
  {
    result = a1[17];
    *(uint32_t *)(a2 + 132) = result;
  }
  else if ( result == 9 )
  {
    result = a1[16];
    *(uint32_t *)(a2 + 132) = result;
  }
  else
  {
    *(uint32_t *)(a2 + 132) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69F260  (binary VA: 0x69f260)
// Original: sub_69F260
// ----------------------------------------------------------------------------
int sub_69F260(int a1, int a2)
{
  int result;

  if ( G4_VCALL<uint8_t>(a1, 80) != 0
    || *(float *)(a1 + 80) != 0.0
    && G4_VCALL<int>(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12), 68, 1, 0) != 0 )
  {
    result = *(uint8_t *)(*(uint32_t *)(a2 + 136) + 36) == 0 ? 10 : 8;
    *(uint32_t *)(a2 + 4) = result;
  }
  else
  {
    result = sub_6C4B60(*(uint32_t *)(a1 + 4));
    if ( result != 10 || *(uint8_t *)((result = *(uint32_t *)(a2 + 136)) + 36) != 0 )
      *(uint32_t *)(a2 + 4) = 9;
    else
      *(uint32_t *)(a2 + 4) = 10;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69F8E0  (binary VA: 0x69f8e0)
// Original: sub_69F8E0
// ----------------------------------------------------------------------------
int sub_69F8E0(uint32_t *a1, int a2)
{
  int result;

  result = sub_6C4B60(a1[14]);
  if ( result == 22 )
  {
    result = a1[15];
    *(uint32_t *)(a2 + 132) = result;
  }
  else if ( result == 23 )
  {
    result = a1[16];
    *(uint32_t *)(a2 + 132) = result;
  }
  else
  {
    *(uint32_t *)(a2 + 132) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69F960  (binary VA: 0x69f960)
// Original: sub_69F960
// ----------------------------------------------------------------------------
int sub_69F960(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_69f960)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_69FB40  (binary VA: 0x69fb40)
// Original: sub_69FB40
// ----------------------------------------------------------------------------
uint32_t * sub_69FB40(uint32_t *a1, unsigned int a2)
{
  uint32_t *v2;
  uint32_t *result;
  char v4;
  unsigned int v5;
  int v6;
  bool v7;
  int v8;
  char v9;
  uint32_t *v10;
  char v11;

  v2 = (uint32_t *)a1[13];
  v10 = a1 + 12;
  if ( v2 == nullptr )
  {
    v2 = a1 + 12;
    goto LABEL_10;
  }
  while ( 1 )
  {
    v5 = v2[4];
    if ( v5 <= a2 )
      break;
    result = (uint32_t *)v2[2];
    v4 = 1;
    if ( result == nullptr )
      goto LABEL_7;
LABEL_4:
    v2 = result;
  }
  result = (uint32_t *)v2[3];
  v4 = 0;
  if ( result != nullptr )
    goto LABEL_4;
LABEL_7:
  if ( v4 != 0 )
  {
LABEL_10:
    if ( (uint32_t *)a1[14] == v2 )
    {
      v7 = true;
      if ( v10 != v2 )
        v7 = v2[4] > a2;
      v9 = v7;
      v8 = opNew(0x14u);
      if ( v8 != -16 )
        *(uint32_t *)(v8 + 16) = a2;
      result = (uint32_t *)sub_1904970(v9, v8, v2, v10);
      ++a1[16];
    }
    else
    {
      result = (uint32_t *)sub_19048F0(v2);
      if ( result[4] < a2 )
        goto LABEL_12;
    }
    return result;
  }
  if ( v5 >= a2 )
    return result;
LABEL_12:
  v11 = 1;
  if ( v10 != v2 )
    v11 = v2[4] > a2;
  v6 = opNew(0x14u);
  if ( v6 != -16 )
    *(uint32_t *)(v6 + 16) = a2;
  result = (uint32_t *)sub_1904970(v11, v6, v2, v10);
  ++a1[16];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69FC70  (binary VA: 0x69fc70)
// Original: sub_69FC70
// ----------------------------------------------------------------------------
bool sub_69FC70(int a1, float *a2)
{
  struct alignas(16) {
    uint8_t v3[40];
    float v4;
    uint8_t _tail[20];
  } s_v3;

  (*(void (**)(uint8_t *, int))(*(uint32_t *)a1 + 156))(s_v3.v3, (int)(uintptr_t)((uint32_t *)a1));
  return *a2 > s_v3.v4;
}

// ----------------------------------------------------------------------------
// Function: sub_69FCB0  (binary VA: 0x69fcb0)
// Original: sub_69FCB0
// ----------------------------------------------------------------------------
float * sub_69FCB0(float *a1, int a2)
{
  float v2; // xmm2_4
  float v3; // xmm3_4
  float v4; // xmm1_4
  float v5; // xmm0_4
  float v6; // xmm4_4
  float v7; // xmm0_4
  struct alignas(16) {
    uint8_t v9[32];
    float v10;
    float v11;
    float v12;
    uint8_t _tail[20];
  } s_v9;

  (*(void (**)(uint8_t *, int))(*(uint32_t *)a2 + 156))(s_v9.v9, (int)(uintptr_t)((uint32_t *)a2));
  v2 = s_v9.v11;
  v3 = s_v9.v10;
  v4 = s_v9.v12;
  v5 = (float)((float)(v2 * v2) + (float)(v3 * v3)) + (float)(v4 * v4);
  if ( v5 != 0.0 )
  {
    v6 = 1.0 / fsqrt(v5);
    v7 = (float)((float)((float)(v5 * v6) * v6) + -3.0) * (float)(v6 * -0.5);
    v3 = s_v9.v10 * v7;
    v2 = s_v9.v11 * v7;
    v4 = s_v9.v12 * v7;
  }
  *a1 = v3;
  a1[1] = v2;
  a1[2] = v4;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_69FD60  (binary VA: 0x69fd60)
// Original: sub_69FD60
// ----------------------------------------------------------------------------
float * sub_69FD60(float *a1, int a2)
{
  float *v2;
  float v3; // xmm1_4
  float v4; // xmm2_4
  float v5; // xmm0_4
  float v6; // xmm3_4
  float v7; // xmm4_4
  float v8; // xmm3_4
  float v10[20];

  LODWORD(v10[19]) = (uint32_t)(uintptr_t)(&a1);
  v2 = a1;
  (*(void (**)(float *, int))(*(uint32_t *)a2 + 156))(v10, (int)(uintptr_t)((uint32_t *)a2));
  v3 = -v10[1];
  v4 = -v10[0];
  v5 = -v10[2];
  v6 = (float)((float)(v3 * v3) + (float)(v4 * v4)) + (float)(v5 * v5);
  if ( v6 != 0.0 )
  {
    v7 = 1.0 / fsqrt(v6);
    v8 = (float)((float)((float)(v6 * v7) * v7) + -3.0) * (float)(v7 * -0.5);
    v4 = v4 * v8;
    v3 = v3 * v8;
    v5 = v5 * v8;
  }
  *v2 = v4;
  v2[1] = v3;
  v2[2] = v5;
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_69FE40  (binary VA: 0x69fe40)
// Original: sub_69FE40
// ----------------------------------------------------------------------------
float * sub_69FE40(float *a1, int a2)
{
  float *v2;
  float v3; // xmm1_4
  float v4; // xmm2_4
  float v5; // xmm0_4
  float v6; // xmm3_4
  float v7; // xmm4_4
  float v8; // xmm3_4
  struct alignas(16) {
    char v10[16];
    float v11;
    float v12;
    float v13;
    uint8_t _tail[36];
  } s_v10;

  v2 = a1;
  (*(void (**)(char *, int))(*(uint32_t *)a2 + 156))(s_v10.v10, (int)(uintptr_t)((uint32_t *)a2));
  v3 = -s_v10.v12;
  v4 = -s_v10.v11;
  v5 = -s_v10.v13;
  v6 = (float)((float)(v3 * v3) + (float)(v4 * v4)) + (float)(v5 * v5);
  if ( v6 != 0.0 )
  {
    v7 = 1.0 / fsqrt(v6);
    v8 = (float)((float)((float)(v6 * v7) * v7) + -3.0) * (float)(v7 * -0.5);
    v4 = v4 * v8;
    v3 = v3 * v8;
    v5 = v5 * v8;
  }
  *v2 = v4;
  v2[1] = v3;
  v2[2] = v5;
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_69FF20  (binary VA: 0x69ff20)
// Original: sub_69FF20
// ----------------------------------------------------------------------------
uint32_t * sub_69FF20(uint32_t *a1)
{
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  a1[16] = 0;
  a1[17] = 0;
  a1[18] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_69FF70  (binary VA: 0x69ff70)
// Original: sub_69FF70
// ----------------------------------------------------------------------------
int sub_69FF70(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_69ff70)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6A0030  (binary VA: 0x6a0030)
// Original: sub_6A0030
// ----------------------------------------------------------------------------
int sub_6A0030(int a1)
{
  int v1;
  int v2;
  __m128i v3;
  int v4;
  __m128i v5;
  __m128i v6;
  bool v7;
  int v9;
  int v10;
  hkpWorld::Self *v11;

  v11 = *(hkpWorld::Self **)(sub_6645E0() + 180);
  v1 = *(uint32_t *)(a1 + 4);
  v10 = *(uint32_t *)(v1 + 12);
  if ( v10 > 0 )
  {
    v2 = 0;
    do
    {
g4_m128_raw(v3) = 0x3F808000u;
      *(float *)g4_m128_ptr<int32_t>(v3) = 1.0039062f * *(float *)(a1 + 40);
      v4 = *(uint32_t *)(*(uint32_t *)(v1 + 8) + 4 * v2);
      *(uint16_t *)(v4 + 404) = (unsigned int)_mm_cvtsi128_si32(v3) >> 16;
g4_m128_raw(v5) = 0x3F808000u;
      *(float *)g4_m128_ptr<int32_t>(v5) = 1.0039062f * *(float *)(a1 + 44);
      *(uint16_t *)(v4 + 406) = (unsigned int)_mm_cvtsi128_si32(v5) >> 16;
      *(uint32_t *)(v4 + 140) = *(uint32_t *)(a1 + 48);
      v9 = v1;
      hkpRigidBody::setRestitution((hkpRigidBody::Self *)v4, *(float *)(a1 + 52));
g4_m128_raw(v6) = 0x3F808000u;
      *(float *)g4_m128_ptr<int32_t>(v6) = 1.0039062f * *(float *)(a1 + 56);
      *(uint16_t *)(v4 + 510) = (unsigned int)_mm_cvtsi128_si32(v6) >> 16;
      hkpRigidBody::setMass((hkpRigidBody::Self *)v4, *(float *)(a1 + 60));
      v7 = v2++ == 0;
      *(uint8_t *)(v4 + 42) = 3;
      *(uint32_t *)(v4 + 44) = v7 ? 16 : 9;
      v1 = v9;
    }
    while ( v2 != v10 );
  }
  hkpWorld::lock(v11);
  hkpWorld::addPhysicsSystem(v11, *(const hkpPhysicsSystem::Self **)(a1 + 4));
  return hkpWorld::unlock(v11);
}

// ----------------------------------------------------------------------------
// Function: sub_6A0150  (binary VA: 0x6a0150)
// Original: sub_6A0150
// ----------------------------------------------------------------------------
int sub_6A0150(int a1, char *s2)
{
  int v2;
  int v3;
  int v4;
  int v6;
  int v7;

  v2 = 0;
  v3 = *(uint32_t *)(a1 + 4);
  v6 = *(uint32_t *)(v3 + 12);
  if ( v6 > 0 )
  {
    v4 = 0;
    v7 = *(uint32_t *)(v3 + 8);
    while ( 1 )
    {
      v2 = *(uint32_t *)(v7 + 4 * v4);
      if ( strcmp((const char *)(*(uint32_t *)(v2 + 120) & 0xFFFFFFFE), s2) == 0 )
        break;
      if ( ++v4 == v6 )
        return 0;
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_6A01D0  (binary VA: 0x6a01d0)
// Original: sub_6A01D0
// ----------------------------------------------------------------------------
int sub_6A01D0(int a1, char *a2, char *a3)
{
  int v3;
  uint32_t *v4;
  volatile int32_t *v5;
  volatile int32_t *v6;
  int result;
  int v8;
  int v9;
  char *v10;
  int v11;
  unsigned int v12;
  uint32_t *v13;
  int v14;
  char *v15;
  char *v16;
  uint32_t *v17;
  int v18;
  char *v19;
  char *v20;
  uint32_t *v21;
  int v22;
  int v23;
  union { int v24; char *v25; };
  int v26;
  union { int v27; int v28; };
  union { char *s2; size_t s2a; };
  union { int v31; unsigned int v32; char *v33; };
  uint8_t v34[5];
  int v35;
  alignas(16) int v36;
  uint32_t v37[7];

  v37[3] = (uint32_t)(uintptr_t)(&a1);
  v26 = a1;
  s2 = a3;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v35), a2, (int)(uintptr_t)(v34));
  g4_std::string::construct_copy(&v36, &v35);
  g4_std::string::append((int)(uintptr_t)(&v36), "-node", 5u);
  v3 = v36;
  v4 = *(uint32_t **)v26;
  *(uint32_t *)&v34[1] = *(uint32_t *)v26;
  if ( *(uint32_t *)&v34[1] != 0 )
    __sync_add_and_fetch((uint32_t *)((char *)v4 + *(uint32_t *)(*v4 - 16) + 4), 1u);
  sub_520B60(v37, (const char **)&v34[1], v3);
  v24 = v37[0];
  if ( v37[0] != 0 )
  {
    v5 = (volatile int32_t *)(*(uint32_t *)(*(uint32_t *)v37[0] - 16) + v37[0]);
    if ( __sync_fetch_and_add(v5 + 1, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v5, 8);
      G4_VCALL<void>(v5, 4);
    }
  }
  if ( *(uint32_t *)&v34[1] != 0 )
  {
    v6 = (volatile int32_t *)(*(uint32_t *)(**(uint32_t **)&v34[1] - 16) + *(uint32_t *)&v34[1]);
    if ( __sync_fetch_and_add(v6 + 1, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v6, 8);
      G4_VCALL<void>(v6, 4);
    }
  }
  g4_std::string::Destroy(&v36);
  g4_std::string::Destroy(&v35);
  result = *(uint32_t *)(v26 + 4);
  v31 = *(uint32_t *)(result + 12);
  if ( v31 > 0 )
  {
    v8 = 0;
    v27 = *(uint32_t *)(result + 8);
    while ( 1 )
    {
      v9 = *(uint32_t *)(v27 + 4 * v8);
      result = strcmp((const char *)(*(uint32_t *)(v9 + 120) & 0xFFFFFFFE), s2);
      if ( result == 0 )
        break;
      if ( ++v8 == v31 )
        return result;
    }
    if ( v24 != 0 )
    {
      v10 = *(char **)(v26 + 12);
      if ( v10 == *(char **)(v26 + 16) )
      {
        s2a = 8;
        v12 = (int)(uintptr_t)(&v10[-*(uint32_t *)(v26 + 8)]) >> 3;
        if ( v12 != 0 )
        {
          if ( v12 > 2 * v12 || 2 * v12 > 0x1FFFFFFF )
            s2a = 0xFFFFFFF8;
          else
            s2a = 16 * v12;
        }
        v23 = (int)(uintptr_t)(&v10[-*(uint32_t *)(v26 + 8)]) >> 3;
        v28 = opNew(s2a);
        v32 = v28 + 8;
        v13 = (uint32_t *)(v28 + 8 * v23);
        if ( v13 != nullptr )
        {
          *v13 = v9;
          v13[1] = v24;
        }
        v14 = v26;
        v15 = *(char **)(v26 + 8);
        if ( v10 != v15 )
        {
          v16 = *(char **)(v26 + 8);
          v17 = (uint32_t *)v28;
          v33 = v10;
          do
          {
            if ( v17 != nullptr )
            {
              v18 = *(uint32_t *)v16;
              v17[1] = *((uint32_t *)v16 + 1);
              *v17 = v18;
            }
            v16 += 8;
            v17 += 2;
          }
          while ( v33 != v16 );
          v10 = v33;
          v14 = v26;
          v32 = v28 + 8 * ((unsigned int)(v33 - (v15 + 8)) >> 3) + 16;
        }
        v19 = *(char **)(v14 + 12);
        if ( v10 != v19 )
        {
          v20 = v10;
          v21 = (uint32_t *)v32;
          v25 = v10;
          do
          {
            if ( v21 != nullptr )
            {
              v22 = *(uint32_t *)v20;
              v21[1] = *((uint32_t *)v20 + 1);
              *v21 = v22;
            }
            v20 += 8;
            v21 += 2;
          }
          while ( v19 != v20 );
          v32 += 8 * ((unsigned int)(v19 - (v25 + 8)) >> 3) + 8;
        }
        if ( *(uint32_t *)(v26 + 8) != 0 )
          opDelete(*(void **)(v26 + 8));
        *(uint32_t *)(v26 + 8) = v28;
        *(uint32_t *)(v26 + 12) = v32;
        *(uint32_t *)(v26 + 16) = s2a + v28;
        return s2a + v28;
      }
      else
      {
        v11 = 0;
        if ( v10 != nullptr )
        {
          *(uint32_t *)v10 = v9;
          *((uint32_t *)v10 + 1) = v24;
          v11 = *(uint32_t *)(v26 + 12);
        }
        result = v11 + 8;
        *(uint32_t *)(v26 + 12) = result;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6A04A0  (binary VA: 0x6a04a0)
// Original: sub_6A04A0
// ----------------------------------------------------------------------------
char * sub_6A04A0(uint32_t *a1, const char *s2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  char *result;
  char *v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;

  v2 = 0;
  v3 = a1[1];
  v12 = *(uint32_t *)(v3 + 12);
  if ( v12 > 0 )
  {
    v4 = 0;
    v5 = *(uint32_t *)(v3 + 8);
    while ( 1 )
    {
      v2 = *(uint32_t *)(v5 + 4 * v4);
      if ( strcmp((const char *)(*(uint32_t *)(v2 + 120) & 0xFFFFFFFE), s2) == 0 )
        break;
      if ( ++v4 == v12 )
      {
        v2 = 0;
        break;
      }
    }
  }
  result = (char *)a1[2];
  v7 = (char *)a1[3];
  if ( result != v7 )
  {
    while ( *(uint32_t *)result != v2 )
    {
      result += 8;
      if ( result == v7 )
        return result;
    }
    v8 = *(uint32_t *)result;
    v9 = *((uint32_t *)result + 1);
    result += 8;
    a1[8] = v8;
    a1[9] = v9;
    if ( result != v7 )
    {
      v10 = (v7 - result) >> 3;
      if ( v10 > 0 )
      {
        do
        {
          v11 = *((uint32_t *)result + 1);
          --v10;
          *((uint32_t *)result - 2) = *(uint32_t *)result;
          *((uint32_t *)result - 1) = v11;
          result += 8;
        }
        while ( v10 != 0 );
        v7 = (char *)a1[3];
      }
    }
    a1[3] = (uint32_t)(uintptr_t)(v7 - 8);
  }
  return result;
}

// ============================================================================
// Address:   0x6a08f0 (size: 174 bytes)
// Symbol:    sub_6A08F0
// Demangled: sub_6A08F0
// ============================================================================
int (**sub_6A08F0(int a1, int *a2))(int)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2052F68);
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 1065353216;
  *(uint32_t *)(a1 + 56) = a1 + 48;
  *(uint32_t *)(a1 + 60) = a1 + 48;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint8_t *)(a1 + 76) = 0;
  sub_6740F0(a2, (const void *)(uintptr_t)(a1));
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2053088);
  return (int (**)(int))(uintptr_t)(&off_2053088);
}
// ============================================================================
// Address:   0x6a0a00 (size: 228 bytes)
// Symbol:    sub_6A0A00
// Demangled: sub_6A0A00
// ============================================================================
int (**sub_6A0A00(int a1, int *a2))(int)
{
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(&off_2052F68);
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 1065353216;
  *(uint32_t *)(a1 + 60) = a1 + 52;
  *(uint32_t *)(a1 + 64) = a1 + 52;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint8_t *)(a1 + 80) = 0;
  sub_6740F0(a2, (const void *)(uintptr_t)(a1 + 4));
  sub_6639C0((int *)a1, (int *)((uint32_t)(uintptr_t)&off_205343C));
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205346C);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(&off_20535E0);
  return (int (**)(int))(uintptr_t)(&off_20535E0);
}
// ============================================================================
// Address:   0x6a0ef0 (size: 298 bytes)
// Symbol:    sub_6A0EF0
// Demangled: sub_6A0EF0
// ============================================================================
int (**sub_6A0EF0(int a1, int *a2))(int)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) PhysicsHavokCharacterBody(a2);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_204E770));
}
// ----------------------------------------------------------------------------
// Function: sub_6A1B80  (binary VA: 0x6a1b80)
// Original: sub_6A1B80
// ----------------------------------------------------------------------------
int sub_6A1B80(int *a1, int *a2)
{
  int v2;
  int result;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[1];
  result = a1[1];
  if ( result != 0 )
    result = (*(int (**)(int))(*(uint32_t *)result + 4))(a1[1]);
  a1[1] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: nullsub_126  (binary VA: 0x6a1bc8)
// Original: nullsub_126
// ----------------------------------------------------------------------------
void nullsub_126()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6A1BD0  (binary VA: 0x6a1bd0)
// Original: sub_6A1BD0
// ----------------------------------------------------------------------------
uint16_t * sub_6A1BD0(float *a1, float *a2, float a3, char a4)
{
  float v4; // xmm4_4
  float v5; // xmm3_4
  float v6; // xmm1_4
  float v7; // xmm2_4
  float v8; // xmm0_4
  alignas(8) uint32_t v10[3];
  uint32_t v11[3];

  v4 = a1[1];
  v5 = a1[2];
  v6 = (float)(a2[1] * a3) + v4;
  v7 = (float)(a3 * *a2) + *a1;
  v8 = (float)(a2[2] * a3) + v5;
  *(float *)v11 = *a1;
  *(float *)&v11[1] = v4;
  *(float *)&v10[1] = v6;
  *(float *)v10 = v7;
  *(float *)&v10[2] = v8;
  *(float *)&v11[2] = v5;
  return sub_62AD70((int)(uintptr_t)(v11), (int)(uintptr_t)(v10), 0.0, (a4 == 0 ? 0xFFFF38C8 : 0) - (uint32_t)(uintptr_t)(((uint8_t *)(uintptr_t)0xFF3800u)));
}

// ----------------------------------------------------------------------------
// Function: sub_6A1C80  (binary VA: 0x6a1c80)
// Original: sub_6A1C80
// ----------------------------------------------------------------------------
float * sub_6A1C80(float *a1, float *a2)
{
  float *result;
  double v3; // xmm5_8
  double v4; // xmm6_8
  float v5; // xmm1_4
  float v6; // xmm2_4
  float v7; // xmm3_4
  float v8; // xmm0_4
  float v9; // xmm4_4
  float v10; // xmm0_4

  result = a1;
  *a1 = 0.0;
  a1[1] = 0.0;
  a1[2] = 0.0;
  v3 = a2[1];
  v4 = *a2;
  v5 = a2[2];
  v6 = v3 * -0.00000004371139000186241 + v4 * 0.999999999999999;
  v7 = -0.00000004371139000186241 * v4 - 0.999999999999999 * v3;
  v8 = (float)((float)(v7 * v7) + (float)(v6 * v6)) + (float)(v5 * v5);
  if ( v8 != 0.0 )
  {
    v9 = 1.0 / fsqrt(v8);
    v10 = (float)((float)((float)(v8 * v9) * v9) + -3.0) * (float)(v9 * -0.5);
    v7 = v7 * v10;
    v6 = v6 * v10;
    v5 = v5 * v10;
  }
  *a1 = v7;
  a1[1] = v6;
  a1[2] = v5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6A1D50  (binary VA: 0x6a1d50)
// Original: sub_6A1D50
// ----------------------------------------------------------------------------
int sub_6A1D50(int *a1, int *a2, int *a3, int a4, int a5)
{
  int v5;
  int v6;
  int v7;
  int v8; // xmm0_4
  int v9; // xmm0_4
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v16;
  struct alignas(4) {
    uint32_t v17[3];
    char v18;
    uint8_t _pad_13[3];
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    int v24;
    int v25;
  } s_v17;

  s_v17.v17[2] = (*(int (**)(int))(*(int *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 44))((int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12));
  ::new (&s_v17.v17[0]) PhysicsWorld::QueryCollideRay;
  v5 = *a1;
  v6 = *a2;
  s_v17.v23 = *a3;
  v7 = a2[2];
  v8 = a3[1];
  s_v17.v20 = v6;
  s_v17.v24 = v8;
  s_v17.v18 = 1;
  v9 = a3[2];
  v10 = a2[1];
  s_v17.v19 = 0;
  s_v17.v25 = v9;
  s_v17.v17[1] = a4;
  s_v17.v21 = v10;
  s_v17.v22 = v7;
  v16 = *(int *)((char *)a1 + *(uint32_t *)(v5 - 12) + 28);
  v11 = G4_VCALL<int>(v16, 48, s_v17.v17, a5);
  v12 = *(uint32_t *)(a5 + 4);
  if ( v12 != 0 && (*(int (**)(uint32_t))(*(uint32_t *)v12 + 256))(*(uint32_t *)(a5 + 4)) != 0 )
  {
    v13 = (*(int (**)(uint32_t))(**(uint32_t **)(a5 + 4) + 8))(*(uint32_t *)(a5 + 4));
    if ( v13 == 1024 )
      return 0;
    LOBYTE(v14) = v13 == 4;
    if ( v13 == 4 )
    {
      return 0;
    }
    else if ( v13 == 4096 )
    {
      return v14;
    }
  }
  return v11;
}

// ----------------------------------------------------------------------------
// Function: sub_6A3010  (binary VA: 0x6a3010)
// Original: sub_6A3010
// ----------------------------------------------------------------------------
int sub_6A3010(int *a1, int a2, float *a3)
{
  float v3; // xmm0_4
  float v4;
  int *v5;
  int v6;
  int result;
  int v8; // xmm0_4
  int v9; // xmm0_4
  int v10;
  int v11;
  uint32_t v12[3];
  struct alignas(4) {
    uint32_t v13[3];
    char v14;
    uint8_t _pad_13[3];
    float v15;
    int v16;
    int v17;
    uint32_t *v18;
  } s_v13;
  alignas(16) uint32_t v19[32];
  alignas(16) uint32_t v20[23];

  v3 = a3[2] + 100.0;
  v4 = *a3;
  a3[2] = v3;
  v5 = *(int **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28);
  v6 = *v5;
  *(float *)v12 = v4;
  *(float *)&v12[1] = a3[1];
  *(float *)&v12[2] = v3;
  result = (*(int (**)(int *, int, uint32_t *))(v6 + 72))(v5, a2, v12);
  if ( (uint8_t)result == 0 )
  {
    memset(v19, 0, 0x40u);
    s_v13.v15 = *a3;
    v19[17] = v19[1];
    *(float *)&v19[12] = s_v13.v15;
    v8 = *((uint32_t *)a3 + 1);
    v19[20] = v19[4];
    s_v13.v16 = v8;
    v19[13] = v8;
    v9 = *((uint32_t *)a3 + 2);
    v19[19] = v19[3];
    v19[22] = v19[6];
    v19[23] = v19[7];
    v19[18] = v19[2];
    v19[24] = v19[8];
    v19[25] = v19[9];
    v19[16] = 1065353216;
    v19[21] = 1065353216;
    v19[26] = 1065353216;
    v19[0] = 1065353216;
    v19[5] = 1065353216;
    v19[10] = 1065353216;
    v19[15] = 1065353216;
    s_v13.v17 = v9;
    v19[14] = v9;
    v19[27] = v19[11];
    v20[1] = 1065353216;
    *(float *)&v19[28] = s_v13.v15;
    v19[29] = v19[13];
    v19[30] = v9;
    ::new (&v20[0]) PhysicsWorld::QueryShapeBox;
    v20[2] = v19[1];
    v20[3] = v19[2];
    v20[6] = 1065353216;
    v20[4] = v19[3];
    v20[5] = v19[4];
    v20[7] = v19[6];
    v20[8] = v19[7];
    v20[9] = v19[8];
    v20[10] = v19[9];
    v20[11] = 1065353216;
    v20[12] = v19[11];
    *(float *)&v20[13] = s_v13.v15;
    v20[14] = v19[13];
    v19[31] = 1065353216;
    v20[15] = v9;
    ::new (&s_v13.v13[0]) PhysicsWorld::QueryCollideShape;
    s_v13.v18 = v20;
    v10 = *a1;
    v20[16] = 1065353216;
    v20[17] = 1140457472;
    v20[18] = 1140457472;
    v20[19] = 1137180672;
    s_v13.v13[1] = a2;
    s_v13.v13[2] = 18;
    s_v13.v14 = 1;
    v11 = *(int *)((char *)a1 + *(uint32_t *)(v10 - 12) + 28);
    return G4_VCALL<int>(v11, 64, s_v13.v13);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6AD3D0  (binary VA: 0x6ad3d0)
// Original: sub_6AD3D0
// ----------------------------------------------------------------------------
uint32_t * sub_6AD3D0(int a1)
{
  int v1;
  bool v2;
  uint32_t *RelativeTransformation;
  uint32_t *v4;
  int v5;
  uint32_t *result;
  uint32_t *v7;
  int v8;

  v1 = *(uint32_t *)(a1 + 8);
  v2 = v1 == *(uint32_t *)(a1 + 12);
  *(uint32_t *)(a1 + 24) = *(uint32_t *)(a1 + 20);
  if ( !v2 )
  {
    do
    {
      RelativeTransformation = (uint32_t *)glitch::scene::ISceneNode::getRelativeTransformation(*(glitch::scene::ISceneNode::Self **)(v1 + 4));
      v4 = *(uint32_t **)(a1 + 24);
      if ( v4 == *(uint32_t **)(a1 + 28) )
      {
        g4_std::vector_CMatrix4_float_4041e2::M_insert_aux(a1 + 20, v4, RelativeTransformation);
      }
      else
      {
        v5 = 0;
        if ( v4 != nullptr )
        {
          *v4 = *RelativeTransformation;
          v4[1] = RelativeTransformation[1];
          v4[2] = RelativeTransformation[2];
          v4[3] = RelativeTransformation[3];
          v4[4] = RelativeTransformation[4];
          v4[5] = RelativeTransformation[5];
          v4[6] = RelativeTransformation[6];
          v4[7] = RelativeTransformation[7];
          v4[8] = RelativeTransformation[8];
          v4[9] = RelativeTransformation[9];
          v4[10] = RelativeTransformation[10];
          v4[11] = RelativeTransformation[11];
          v4[12] = RelativeTransformation[12];
          v4[13] = RelativeTransformation[13];
          v4[14] = RelativeTransformation[14];
          v4[15] = RelativeTransformation[15];
          v5 = *(uint32_t *)(a1 + 24);
        }
        *(uint32_t *)(a1 + 24) = v5 + 64;
      }
      v1 += 8;
    }
    while ( v1 != *(uint32_t *)(a1 + 12) );
  }
  result = *(uint32_t **)(a1 + 36);
  if ( result != nullptr )
  {
    result = (uint32_t *)glitch::scene::ISceneNode::getRelativeTransformation(*(glitch::scene::ISceneNode::Self **)(a1 + 36));
    v7 = *(uint32_t **)(a1 + 24);
    if ( v7 == *(uint32_t **)(a1 + 28) )
    {
      return (uint32_t *)g4_std::vector_CMatrix4_float_4041e2::M_insert_aux(a1 + 20, v7, result);
    }
    else
    {
      v8 = 0;
      if ( v7 != nullptr )
      {
        *v7 = *result;
        v7[1] = result[1];
        v7[2] = result[2];
        v7[3] = result[3];
        v7[4] = result[4];
        v7[5] = result[5];
        v7[6] = result[6];
        v7[7] = result[7];
        v7[8] = result[8];
        v7[9] = result[9];
        v7[10] = result[10];
        v7[11] = result[11];
        v7[12] = result[12];
        v7[13] = result[13];
        v7[14] = result[14];
        result = (uint32_t *)result[15];
        v7[15] = (uint32_t)(uintptr_t)(result);
        v8 = *(uint32_t *)(a1 + 24);
      }
      *(uint32_t *)(a1 + 24) = v8 + 64;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0BF0  (binary VA: 0x6b0bf0)
// Original: sub_6B0BF0
// ----------------------------------------------------------------------------
uint32_t * sub_6B0BF0(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0C10  (binary VA: 0x6b0c10)
// Original: sub_6B0C10
// ----------------------------------------------------------------------------
uint32_t * sub_6B0C10(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0C40  (binary VA: 0x6b0c40)
// Original: sub_6B0C40
// ----------------------------------------------------------------------------
uint32_t * sub_6B0C40(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0C60  (binary VA: 0x6b0c60)
// Original: sub_6B0C60
// ----------------------------------------------------------------------------
int sub_6B0C60()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0C70  (binary VA: 0x6b0c70)
// Original: sub_6B0C70
// ----------------------------------------------------------------------------
int sub_6B0C70()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0CC0  (binary VA: 0x6b0cc0)
// Original: sub_6B0CC0
// ----------------------------------------------------------------------------
int sub_6B0CC0(int a1, int a2)
{
  reinterpret_cast<hkpEntityListener *>(static_cast<uintptr_t>(a1))->hkpEntityListener::entityShapeSetCallback(
      reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0D30  (binary VA: 0x6b0d30)
// Original: sub_6B0D30
// ----------------------------------------------------------------------------
uint32_t * sub_6B0D30(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2054DD0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0D50  (binary VA: 0x6b0d50)
// Original: sub_6B0D50
// ----------------------------------------------------------------------------
uint32_t * sub_6B0D50(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2054D80);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0D70  (binary VA: 0x6b0d70)
// Original: sub_6B0D70
// ----------------------------------------------------------------------------
uint32_t * sub_6B0D70(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054DB0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0D90  (binary VA: 0x6b0d90)
// Original: sub_6B0D90
// ----------------------------------------------------------------------------
uint32_t * sub_6B0D90(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2054D98);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0DE0  (binary VA: 0x6b0de0)
// Original: sub_6B0DE0
// ----------------------------------------------------------------------------
uint32_t * sub_6B0DE0(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0E30  (binary VA: 0x6b0e30)
// Original: sub_6B0E30
// ----------------------------------------------------------------------------
uint32_t * sub_6B0E30(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_127  (binary VA: 0x6b0e78)
// Original: nullsub_127
// ----------------------------------------------------------------------------
void nullsub_127()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0F10  (binary VA: 0x6b0f10)
// Original: sub_6B0F10
// ----------------------------------------------------------------------------
int sub_6B0F10(int a1)
{
  *(uint32_t *)(a1 + 4) = 2139095022;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0F20  (binary VA: 0x6b0f20)
// Original: sub_6B0F20
// ----------------------------------------------------------------------------
uint32_t * sub_6B0F20(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2055250);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0F40  (binary VA: 0x6b0f40)
// Original: sub_6B0F40
// ----------------------------------------------------------------------------
int sub_6B0F40(int a1)
{
  *(uint8_t *)(a1 + 4) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0F50  (binary VA: 0x6b0f50)
// Original: sub_6B0F50
// ----------------------------------------------------------------------------
uint32_t * sub_6B0F50(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2055268);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0F70  (binary VA: 0x6b0f70)
// Original: sub_6B0F70
// ----------------------------------------------------------------------------
uint32_t * sub_6B0F70(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_20551F0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1340  (binary VA: 0x6b1340)
// Original: sub_6B1340
// ----------------------------------------------------------------------------
uint32_t * sub_6B1340(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1380  (binary VA: 0x6b1380)
// Original: sub_6B1380
// ----------------------------------------------------------------------------
void sub_6B1380()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B13A0  (binary VA: 0x6b13a0)
// Original: sub_6B13A0
// ----------------------------------------------------------------------------
int sub_6B13A0(int a1)
{
  return (int)(uintptr_t)(sub_6B13B0(a1 - 4));
}

// ----------------------------------------------------------------------------
// Function: sub_6B13B0  (binary VA: 0x6b13b0)
// Original: sub_6B13B0
// ----------------------------------------------------------------------------
uint32_t * sub_6B13B0(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokEntityContactListener *>(a1)->PhysicsHavokEntityContactListener::~PhysicsHavokEntityContactListener();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_128  (binary VA: 0x6b13e8)
// Original: nullsub_128
// ----------------------------------------------------------------------------
void nullsub_128()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B13F0  (binary VA: 0x6b13f0)
// Original: sub_6B13F0
// ----------------------------------------------------------------------------
uint32_t * sub_6B13F0(uint32_t *a1)
{
  reinterpret_cast<hkpWind *>(a1)->hkpWind::~hkpWind();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_129  (binary VA: 0x6b1418)
// Original: nullsub_129
// ----------------------------------------------------------------------------
void nullsub_129()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_130  (binary VA: 0x6b1428)
// Original: nullsub_130
// ----------------------------------------------------------------------------
void nullsub_130()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1430  (binary VA: 0x6b1430)
// Original: sub_6B1430
// ----------------------------------------------------------------------------
uint32_t * sub_6B1430(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1460  (binary VA: 0x6b1460)
// Original: sub_6B1460
// ----------------------------------------------------------------------------
uint32_t * sub_6B1460(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_131  (binary VA: 0x6b1688)
// Original: nullsub_131
// ----------------------------------------------------------------------------
void nullsub_131()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_132  (binary VA: 0x6b1698)
// Original: nullsub_132
// ----------------------------------------------------------------------------
void nullsub_132()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_133  (binary VA: 0x6b16a8)
// Original: nullsub_133
// ----------------------------------------------------------------------------
void nullsub_133()
{
  ;
}



// ============================================================================
// Address:   0x6b16b0 (size: 115 bytes)
// Symbol:    sub_6B16B0
// Demangled: sub_6B16B0
// ============================================================================
int (**sub_6B16B0(uint32_t *a1))(int)
{
  int v1;

  *a1 = ((uint32_t)(uintptr_t)&off_2054EA8);
  v1 = a1[4];
  a1[3] = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      a1[2],
      48 * v1);
  a1[2] = 0;
  a1[4] = 0x80000000;
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2054CB8));
}
// ============================================================================
// Address:   0x6b1870 (size: 115 bytes)
// Symbol:    sub_6B1870
// Demangled: sub_6B1870
// ============================================================================
void ( **sub_6B1870(uint32_t *a1))()
{
  reinterpret_cast<PhysicsHavokRayHitCollector *>(a1)->PhysicsHavokRayHitCollector::~PhysicsHavokRayHitCollector();
  return (void (**)())(uintptr_t)(*a1);
}
// ----------------------------------------------------------------------------
// Function: sub_6B1900  (binary VA: 0x6b1900)
// Original: sub_6B1900
// ----------------------------------------------------------------------------
uint32_t * sub_6B1900(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2055238);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1A80  (binary VA: 0x6b1a80)
// Original: sub_6B1A80
// ----------------------------------------------------------------------------
void sub_6B1A80(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2055238);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1AB0  (binary VA: 0x6b1ab0)
// Original: sub_6B1AB0
// ----------------------------------------------------------------------------
int sub_6B1AB0(int a1)
{
  return ((sub_6B1AC0((void *)(a1 - 4))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1AC0  (binary VA: 0x6b1ac0)
// Original: sub_6B1AC0
// ----------------------------------------------------------------------------
void sub_6B1AC0(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokEntityContactListener *>(a1)->PhysicsHavokEntityContactListener::~PhysicsHavokEntityContactListener();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1B00  (binary VA: 0x6b1b00)
// Original: sub_6B1B00
// ----------------------------------------------------------------------------
void sub_6B1B00(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_20551F0);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1B90  (binary VA: 0x6b1b90)
// Original: sub_6B1B90
// ----------------------------------------------------------------------------
void sub_6B1B90(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2054D98);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1BC0  (binary VA: 0x6b1bc0)
// Original: sub_6B1BC0
// ----------------------------------------------------------------------------
void sub_6B1BC0(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054DB0);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1BF0  (binary VA: 0x6b1bf0)
// Original: sub_6B1BF0
// ----------------------------------------------------------------------------
void sub_6B1BF0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2054D80);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1C20  (binary VA: 0x6b1c20)
// Original: sub_6B1C20
// ----------------------------------------------------------------------------
void sub_6B1C20(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2054DD0);
  opDelete(a1);
}

// ============================================================================
// Address:   0x6b1de0 (size: 67 bytes)
// Symbol:    sub_6B1DE0
// Demangled: sub_6B1DE0
// ============================================================================
int (**sub_6B1DE0(uint32_t *a1))(int)
{
  *a1 = ((uint32_t)(uintptr_t)&off_20553A8);
  hkStringPtr::Destroy((hkStringPtr::Self *)(a1 + 5));
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2054CB8));
}
// ----------------------------------------------------------------------------
// Function: sub_6B1E30  (binary VA: 0x6b1e30)
// Original: sub_6B1E30
// ----------------------------------------------------------------------------
void sub_6B1E30(hkMemoryAllocator::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2096CE8);
  hkMemoryAllocator::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2480  (binary VA: 0x6b2480)
// Original: sub_6B2480
// ----------------------------------------------------------------------------
int sub_6B2480(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B24F0  (binary VA: 0x6b24f0)
// Original: sub_6B24F0
// ----------------------------------------------------------------------------
int sub_6B24F0(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2560  (binary VA: 0x6b2560)
// Original: sub_6B2560
// ----------------------------------------------------------------------------
int sub_6B2560(int a1)
{
  reinterpret_cast<hkpWind *>(a1)->hkpWind::~hkpWind();
  hkpWind::operator delete(reinterpret_cast<void *>(a1), sizeof(hkpWind));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B2640  (binary VA: 0x6b2640)
// Original: sub_6B2640
// ----------------------------------------------------------------------------
int sub_6B2640(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B26B0  (binary VA: 0x6b26b0)
// Original: sub_6B26B0
// ----------------------------------------------------------------------------
int sub_6B26B0(uint32_t *a1)
{
  int address;

  *a1 = ((uint32_t)(uintptr_t)&off_2055268);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  return (*(int (**)(uint32_t, uint32_t *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
           *(uint32_t *)(*(uint32_t *)address + 44),
           a1,
           8);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2710  (binary VA: 0x6b2710)
// Original: sub_6B2710
// ----------------------------------------------------------------------------
int sub_6B2710(uint32_t *a1)
{
  int address;

  *a1 = ((uint32_t)(uintptr_t)&off_2055250);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  return (*(int (**)(uint32_t, uint32_t *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
           *(uint32_t *)(*(uint32_t *)address + 44),
           a1,
           8);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2770  (binary VA: 0x6b2770)
// Original: sub_6B2770
// ----------------------------------------------------------------------------
int sub_6B2770(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 16;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2850  (binary VA: 0x6b2850)
// Original: sub_6B2850
// ----------------------------------------------------------------------------
int sub_6B2850(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B28C0  (binary VA: 0x6b28c0)
// Original: sub_6B28C0
// ----------------------------------------------------------------------------
int sub_6B28C0(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 12;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B29F0  (binary VA: 0x6b29f0)
// Original: sub_6B29F0
// ----------------------------------------------------------------------------
int sub_6B29F0(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20553A8);
  hkStringPtr::Destroy((hkStringPtr::Self *)(a1 + 20));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 24;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2B40  (binary VA: 0x6b2b40)
// Original: sub_6B2B40
// ----------------------------------------------------------------------------
int sub_6B2B40(int a1)
{
  int v1;
  int v2;
  int v3;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054EA8);
  v1 = *(uint32_t *)(a1 + 16);
  *(uint32_t *)(a1 + 12) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *(uint32_t *)(a1 + 8),
      48 * v1);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 16) = 0x80000000;
  v2 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v3 = 20;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v3 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v2, 12, a1, v3);
}

// ============================================================================
// Address:   0x6b4860 (size: 110 bytes)
// Symbol:    sub_6B4860
// Demangled: sub_6B4860
// ============================================================================
int (**sub_6B4860(uint32_t *a1))(int)
{
  reinterpret_cast<hkpWorldCinfo *>(a1)->hkpWorldCinfo::~hkpWorldCinfo();
  return (int (**)(int))(uintptr_t)(*a1);
}
// ============================================================================
// Address:   0x6b4ad0 (size: 148 bytes)
// Symbol:    sub_6B4AD0
// Demangled: sub_6B4AD0
// ============================================================================
int (**sub_6B4AD0(uint32_t *a1))(int)
{
  reinterpret_cast<CachedTriangleInfo *>(a1)->CachedTriangleInfo::~CachedTriangleInfo();
  return (int (**)(int))(uintptr_t)(&off_2054DE8);
}
// ============================================================================
// Address:   0x6b4c30 (size: 340 bytes)
// Symbol:    sub_6B4C30
// Demangled: sub_6B4C30
// ============================================================================
int (**sub_6B4C30(uint32_t *a1))(int)
{
  reinterpret_cast<PhysicsVehicleLinearCastWheelCollide *>(a1)->PhysicsVehicleLinearCastWheelCollide::~PhysicsVehicleLinearCastWheelCollide();
  return (int (**)(int))(uintptr_t)(*a1);
}
// ----------------------------------------------------------------------------
// Function: g4_std::map_string_LoadInPlaceBuffer_f82c08::find  (binary VA: 0x6b5d40)
// Original: std::map<std::string,LoadInPlaceBuffer>::find
// ----------------------------------------------------------------------------
uint32_t * g4_std::map_string_LoadInPlaceBuffer_f82c08::find(uint32_t *a1, int a2, void **a3)
{
  int v3;
  size_t v4;
  size_t v5;
  size_t n;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  int v12;
  int v13;
  void *s2;
  int v16;
  int v17;

  v3 = *(uint32_t *)(a2 + 8);
  v17 = a2 + 4;
  if ( v3 != 0 )
  {
    v16 = a2 + 4;
    s2 = *a3;
    v4 = *((uint32_t *)*a3 - 3);
    do
    {
      while ( 1 )
      {
        v5 = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
        n = v5;
        if ( v4 <= v5 )
          n = v4;
        v7 = v5 - v4;
        v8 = memcmp(*(const void **)(v3 + 16), s2, n);
        if ( v8 != 0 )
          v7 = v8;
        if ( v7 < 0 )
          break;
        v16 = v3;
        v3 = *(uint32_t *)(v3 + 8);
        if ( v3 == 0 )
          goto LABEL_10;
      }
      v3 = *(uint32_t *)(v3 + 12);
    }
    while ( v3 != 0 );
LABEL_10:
    if ( v17 != v16 )
    {
      v9 = *(uint32_t *)(*(uint32_t *)(v16 + 16) - 12);
      v10 = v9;
      if ( v4 <= v9 )
        v10 = v4;
      v11 = v4 - v9;
      v12 = memcmp(s2, *(const void **)(v16 + 16), v10);
      v13 = v16;
      if ( v12 == 0 )
        v12 = v11;
      if ( v12 < 0 )
        v13 = a2 + 4;
      v17 = v13;
    }
  }
  *a1 = v17;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_16ee79::M_erase  (binary VA: 0x6b7930)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,LoadInPlaceBuffer>,std::_Select1st<std::pair<std::string const,LoadInPlaceBuffer>>,std::less<std::string>,std::allocator<std::pair<std::string const,LoadInPlaceBuffer>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_string_pair_string_const_16ee79::M_erase(int a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_string_pair_string_const_16ee79::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      g4_std::string::Destroy(v9 + 16);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  g4_std::string::Destroy(v19 + 4);
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              g4_std::string::Destroy(v20 + 4);
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          g4_std::string::Destroy(v25 + 4);
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      g4_std::string::Destroy(v24 + 4);
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  g4_std::string::Destroy(v23 + 4);
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              g4_std::string::Destroy(v22 + 4);
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          g4_std::string::Destroy(v21 + 4);
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      g4_std::string::Destroy(a2 + 4);
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_CMatrix4_float_4041e2::M_insert_aux  (binary VA: 0x6b7fd0)
// Original: std::vector<glitch::core::CMatrix4<float>>::_M_insert_aux
// ----------------------------------------------------------------------------
size_t g4_std::vector_CMatrix4_float_4041e2::M_insert_aux(int a1, char *a2, int *a3)
{
  uint32_t *v3;
  int v4;
  char *v5;
  int v6;
  char *v7;
  char *v9;
  unsigned int v10;
  unsigned int v11;
  int v12;
  int *v13;
  char *v14;
  char *v15;
  uint32_t *v16;
  char *v17;
  char *v18;
  uint32_t *v19;
  int v20;
  int v21;
  unsigned int v22;
  size_t v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;

  v3 = *(uint32_t **)(a1 + 4);
  if ( v3 != *(uint32_t **)(a1 + 8) )
  {
    v4 = 0;
    if ( v3 != nullptr )
    {
      *v3 = *(v3 - 16);
      v3[1] = *(v3 - 15);
      v3[2] = *(v3 - 14);
      v3[3] = *(v3 - 13);
      v3[4] = *(v3 - 12);
      v3[5] = *(v3 - 11);
      v3[6] = *(v3 - 10);
      v3[7] = *(v3 - 9);
      v3[8] = *(v3 - 8);
      v3[9] = *(v3 - 7);
      v3[10] = *(v3 - 6);
      v3[11] = *(v3 - 5);
      v3[12] = *(v3 - 4);
      v3[13] = *(v3 - 3);
      v3[14] = *(v3 - 2);
      v3[15] = *(v3 - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v4 + 64;
    v5 = (char *)(v4 - 64);
    v24 = *a3;
    v25 = a3[1];
    v26 = a3[2];
    v27 = a3[3];
    v28 = a3[4];
    v29 = a3[5];
    v30 = a3[6];
    v31 = a3[7];
    v32 = a3[8];
    v33 = a3[9];
    v34 = a3[10];
    v35 = a3[11];
    v36 = a3[12];
    v37 = a3[13];
    v6 = (v5 - a2) >> 6;
    v38 = a3[14];
    v39 = a3[15];
    v7 = v5;
    if ( v6 > 0 )
    {
      while ( 1 )
      {
        v7 -= 64;
        --v6;
        *(uint32_t *)v5 = *(uint32_t *)v7;
        *((uint32_t *)v5 + 1) = *((uint32_t *)v7 + 1);
        *((uint32_t *)v5 + 2) = *((uint32_t *)v7 + 2);
        *((uint32_t *)v5 + 3) = *((uint32_t *)v7 + 3);
        *((uint32_t *)v5 + 4) = *((uint32_t *)v7 + 4);
        *((uint32_t *)v5 + 5) = *((uint32_t *)v7 + 5);
        *((uint32_t *)v5 + 6) = *((uint32_t *)v7 + 6);
        *((uint32_t *)v5 + 7) = *((uint32_t *)v7 + 7);
        *((uint32_t *)v5 + 8) = *((uint32_t *)v7 + 8);
        *((uint32_t *)v5 + 9) = *((uint32_t *)v7 + 9);
        *((uint32_t *)v5 + 10) = *((uint32_t *)v7 + 10);
        *((uint32_t *)v5 + 11) = *((uint32_t *)v7 + 11);
        *((uint32_t *)v5 + 12) = *((uint32_t *)v7 + 12);
        *((uint32_t *)v5 + 13) = *((uint32_t *)v7 + 13);
        *((uint32_t *)v5 + 14) = *((uint32_t *)v7 + 14);
        *((uint32_t *)v5 + 15) = *((uint32_t *)v7 + 15);
        if ( v6 == 0 )
          break;
        v5 -= 64;
      }
    }
    *(uint32_t *)a2 = v24;
    *((uint32_t *)a2 + 1) = v25;
    *((uint32_t *)a2 + 2) = v26;
    *((uint32_t *)a2 + 3) = v27;
    *((uint32_t *)a2 + 4) = v28;
    *((uint32_t *)a2 + 5) = v29;
    *((uint32_t *)a2 + 6) = v30;
    *((uint32_t *)a2 + 7) = v31;
    *((uint32_t *)a2 + 8) = v32;
    *((uint32_t *)a2 + 9) = v33;
    *((uint32_t *)a2 + 10) = v34;
    *((uint32_t *)a2 + 11) = v35;
    *((uint32_t *)a2 + 12) = v36;
    *((uint32_t *)a2 + 13) = v37;
    *((uint32_t *)a2 + 14) = v38;
    *((uint32_t *)a2 + 15) = v39;
    return v39;
  }
  v9 = *(char **)a1;
  v10 = ((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)a1)) >> 6;
  if ( v10 != 0 )
  {
    v11 = 2 * v10;
    if ( v10 > 2 * v10 || v11 > 0x3FFFFFF )
    {
      v23 = 0xFFFFFFC0;
      v12 = (a2 - v9) >> 6;
    }
    else
    {
      v23 = v10 << 7;
      v12 = (a2 - v9) >> 6;
      if ( v11 == 0 )
      {
        v22 = 64;
        v21 = 0;
        goto LABEL_13;
      }
    }
  }
  else
  {
    v23 = 64;
    v12 = (a2 - v9) >> 6;
  }
  v20 = v12;
  v21 = opNew(v23);
  v22 = v21 + 64;
  v12 = v20;
LABEL_13:
  v13 = (int *)(v21 + (v12 << 6));
  if ( v13 != nullptr )
  {
    *v13 = *a3;
    v13[1] = a3[1];
    v13[2] = a3[2];
    v13[3] = a3[3];
    v13[4] = a3[4];
    v13[5] = a3[5];
    v13[6] = a3[6];
    v13[7] = a3[7];
    v13[8] = a3[8];
    v13[9] = a3[9];
    v13[10] = a3[10];
    v13[11] = a3[11];
    v13[12] = a3[12];
    v13[13] = a3[13];
    v13[14] = a3[14];
    v13[15] = a3[15];
  }
  v14 = *(char **)a1;
  if ( *(char **)a1 != a2 )
  {
    v15 = *(char **)a1;
    v16 = (uint32_t *)v21;
    do
    {
      if ( v16 != nullptr )
      {
        *v16 = *(uint32_t *)v15;
        v16[1] = *((uint32_t *)v15 + 1);
        v16[2] = *((uint32_t *)v15 + 2);
        v16[3] = *((uint32_t *)v15 + 3);
        v16[4] = *((uint32_t *)v15 + 4);
        v16[5] = *((uint32_t *)v15 + 5);
        v16[6] = *((uint32_t *)v15 + 6);
        v16[7] = *((uint32_t *)v15 + 7);
        v16[8] = *((uint32_t *)v15 + 8);
        v16[9] = *((uint32_t *)v15 + 9);
        v16[10] = *((uint32_t *)v15 + 10);
        v16[11] = *((uint32_t *)v15 + 11);
        v16[12] = *((uint32_t *)v15 + 12);
        v16[13] = *((uint32_t *)v15 + 13);
        v16[14] = *((uint32_t *)v15 + 14);
        v16[15] = *((uint32_t *)v15 + 15);
      }
      v15 += 64;
      v16 += 16;
    }
    while ( v15 != a2 );
    v22 = v21 + ((a2 - (v14 + 64)) & 0xFFFFFFC0) + 128;
  }
  v17 = *(char **)(a1 + 4);
  if ( v17 != a2 )
  {
    v18 = a2;
    v19 = (uint32_t *)v22;
    do
    {
      if ( v19 != nullptr )
      {
        *v19 = *(uint32_t *)v18;
        v19[1] = *((uint32_t *)v18 + 1);
        v19[2] = *((uint32_t *)v18 + 2);
        v19[3] = *((uint32_t *)v18 + 3);
        v19[4] = *((uint32_t *)v18 + 4);
        v19[5] = *((uint32_t *)v18 + 5);
        v19[6] = *((uint32_t *)v18 + 6);
        v19[7] = *((uint32_t *)v18 + 7);
        v19[8] = *((uint32_t *)v18 + 8);
        v19[9] = *((uint32_t *)v18 + 9);
        v19[10] = *((uint32_t *)v18 + 10);
        v19[11] = *((uint32_t *)v18 + 11);
        v19[12] = *((uint32_t *)v18 + 12);
        v19[13] = *((uint32_t *)v18 + 13);
        v19[14] = *((uint32_t *)v18 + 14);
        v19[15] = *((uint32_t *)v18 + 15);
      }
      v18 += 64;
      v19 += 16;
    }
    while ( v17 != v18 );
    v22 += ((v17 - (a2 + 64)) & 0xFFFFFFC0) + 64;
  }
  if ( *(uint32_t *)a1 != 0 )
    opDelete(*(void **)a1);
  *(uint32_t *)a1 = v21;
  *(uint32_t *)(a1 + 4) = v22;
  *(uint32_t *)(a1 + 8) = v23 + v21;
  return v23 + v21;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert  (binary VA: 0x6b97a0)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,LoadInPlaceBuffer>,std::_Select1st<std::pair<std::string const,LoadInPlaceBuffer>>,std::less<std::string>,std::allocator<std::pair<std::string const,LoadInPlaceBuffer>>>::_M_insert_
// ----------------------------------------------------------------------------
int * g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert(int *a1, int a2, int a3, int a4, int a5)
{
  unsigned int v5;
  int v6;
  size_t v8;
  size_t n;
  int v10;
  unsigned int v11;
  uint32_t *v12;
  int v13;
  size_t v14;

  LOBYTE(v5) = 1;
  if ( a3 == 0 && a4 != a2 + 4 )
  {
    v8 = *(uint32_t *)(*(uint32_t *)a5 - 12);
    n = *(uint32_t *)(*(uint32_t *)(a4 + 16) - 12);
    v14 = n;
    if ( n > v8 )
      n = *(uint32_t *)(*(uint32_t *)a5 - 12);
    v10 = memcmp(*(const void **)a5, *(const void **)(a4 + 16), n);
    v11 = v8 - v14;
    if ( v10 != 0 )
      v11 = v10;
    v5 = v11 >> 31;
  }
  v6 = opNew(0x20u);
  if ( v6 != -16 )
  {
    v12 = (uint32_t *)v6;
    g4_std::string::construct_copy(v6 + 16, a5);
    v6 = (int)(uintptr_t)(v12);
    v12[5] = *(uint32_t *)(a5 + 4);
    v12[6] = *(uint32_t *)(a5 + 8);
    v12[7] = *(uint32_t *)(a5 + 12);
  }
  v13 = v6;
  sub_1904970(v5, v6, a4, a2 + 4);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v13;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert_unique  (binary VA: 0x6b98b0)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,LoadInPlaceBuffer>,std::_Select1st<std::pair<std::string const,LoadInPlaceBuffer>>,std::less<std::string>,std::allocator<std::pair<std::string const,LoadInPlaceBuffer>>>::_M_insert_unique
// ----------------------------------------------------------------------------
int g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert_unique(int a1, uint32_t *a2, void **a3)
{
  int v3;
  size_t v4;
  int v5;
  uint32_t *v6;
  size_t v7;
  size_t n;
  int v9;
  uint32_t *v10;
  int v11;
  uint32_t *v12;
  size_t v13;
  int v14;
  int v15;
  int v16;
  int v18;
  size_t v19;
  size_t v20;
  unsigned int v21;
  unsigned int v22;
  uint32_t *v23;
  size_t v24;
  union { int v25; int v26; };
  union { char v27; unsigned int v28; };
  void *s1;
  uint32_t *v30;
  int v31[8];

  v30 = a2 + 1;
  if ( a2[2] == 0 )
  {
    v11 = (int)(uintptr_t)(a2 + 1);
    goto LABEL_17;
  }
  v3 = a2[2];
  s1 = *a3;
  v4 = *((uint32_t *)*a3 - 3);
  while ( 1 )
  {
    v6 = *(uint32_t **)(v3 + 16);
    v7 = *(v6 - 3);
    n = v7;
    v25 = v3;
    if ( v4 <= v7 )
      n = v4;
    v24 = n;
    v9 = memcmp(s1, *(const void **)(v3 + 16), n);
    if ( v9 == 0 )
      v9 = v4 - v7;
    if ( v9 >= 0 )
      break;
    v5 = *(uint32_t *)(v25 + 8);
    v27 = 1;
    if ( v5 == 0 )
      goto LABEL_11;
LABEL_4:
    v3 = v5;
  }
  v5 = *(uint32_t *)(v25 + 12);
  v27 = 0;
  if ( v5 != 0 )
    goto LABEL_4;
LABEL_11:
  v10 = v6;
  v11 = v25;
  v12 = v10;
  v13 = v24;
  v14 = v25;
  if ( v27 == 0 )
    goto LABEL_12;
LABEL_17:
  if ( v11 == a2[3] )
  {
    g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert(
      v31,
      (int)(uintptr_t)(a2),
      0,
      v11,
      (int)(uintptr_t)(a3));
    *(uint32_t *)a1 = v31[0];
    *(uint8_t *)(a1 + 4) = 1;
    return a1;
  }
  else
  {
    v18 = sub_19048F0(v11);
    v12 = *(uint32_t **)(v18 + 16);
    v14 = v18;
    v7 = *(v12 - 3);
    s1 = *a3;
    v4 = *((uint32_t *)*a3 - 3);
    v13 = v4;
    if ( v7 <= v4 )
      v13 = *(v12 - 3);
LABEL_12:
    v26 = v14;
    v15 = v7 - v4;
    v16 = memcmp(v12, s1, v13);
    if ( v16 != 0 )
      v15 = v16;
    if ( v15 < 0 )
    {
      LOBYTE(v28) = 1;
      if ( (uint32_t *)v11 != v30 )
      {
        v19 = *(uint32_t *)(*(uint32_t *)(v11 + 16) - 12);
        v20 = v19;
        if ( v4 <= v19 )
          v20 = v4;
        v21 = v4 - v19;
        v22 = memcmp(s1, *(const void **)(v11 + 16), v20);
        if ( v22 == 0 )
          v22 = v21;
        v28 = v22 >> 31;
      }
      v23 = (uint32_t *)opNew(0x20u);
      if ( v23 != (uint32_t *)-16 )
      {
        g4_std::string::construct_copy(v23 + 4, a3);
        v23[5] = (uint32_t)(uintptr_t)(a3[1]);
        v23[6] = (uint32_t)(uintptr_t)(a3[2]);
        v23[7] = (uint32_t)(uintptr_t)(a3[3]);
      }
      sub_1904970(v28, v23, v11, v30);
      ++a2[5];
      *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v23);
      *(uint8_t *)(a1 + 4) = 1;
      return a1;
    }
    else
    {
      *(uint32_t *)a1 = v26;
      *(uint8_t *)(a1 + 4) = 0;
      return a1;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert_unique  (binary VA: 0x6b9ac0)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,LoadInPlaceBuffer>,std::_Select1st<std::pair<std::string const,LoadInPlaceBuffer>>,std::less<std::string>,std::allocator<std::pair<std::string const,LoadInPlaceBuffer>>>::_M_insert_unique_
// ----------------------------------------------------------------------------
int * g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert_unique(int *a1, uint32_t *a2, int a3, int a4)
{
  const void *s1;
  size_t v5;
  size_t n;
  int v7;
  int v8;
  size_t v9;
  int v10;
  uint32_t *v11;
  int *result;
  int v13;
  size_t v14;
  int v15;
  int v16;
  uint32_t *v17;
  int v18;
  size_t v19;
  size_t v20;
  size_t v21;
  int v22;
  int v23;
  uint32_t *s2;
  union { size_t v25; size_t v26; size_t v27; };
  union { size_t v28; size_t v29; size_t v30; };
  uint32_t *v31;
  alignas(8) int v32[5];

  v31 = a2 + 1;
  if ( a2 + 1 == (uint32_t *)a3 )
  {
    if ( a2[5] != 0 )
    {
      v18 = a2[4];
      v19 = *(uint32_t *)(*(uint32_t *)(v18 + 16) - 12);
      v20 = *(uint32_t *)(*(uint32_t *)a4 - 12);
      v21 = v19;
      if ( v20 <= v19 )
        v21 = *(uint32_t *)(*(uint32_t *)a4 - 12);
      v22 = v19 - v20;
      v23 = memcmp(*(const void **)(v18 + 16), *(const void **)a4, v21);
      if ( v23 == 0 )
        v23 = v22;
      if ( v23 < 0 )
      {
        g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert(
          a1,
          (int)(uintptr_t)(a2),
          0,
          v18,
          a4);
        return a1;
      }
    }
LABEL_37:
    g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert_unique(
      (int)(uintptr_t)(v32),
      a2,
      (void **)a4);
    *a1 = v32[0];
    return a1;
  }
  s2 = *(uint32_t **)(a3 + 16);
  s1 = *(const void **)a4;
  v5 = *(uint32_t *)(*(uint32_t *)a4 - 12);
  n = v5;
  v25 = *(s2 - 3);
  if ( v25 <= v5 )
    n = *(s2 - 3);
  v28 = n;
  v7 = memcmp(*(const void **)a4, s2, n);
  if ( v7 == 0 )
    v7 = v5 - v25;
  if ( v7 < 0 )
  {
    v8 = a2[3];
    if ( v8 == a3 )
    {
      g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert(
        a1,
        (int)(uintptr_t)(a2),
        v8,
        a2[3],
        a4);
      return a1;
    }
    v29 = sub_1904940(a3);
    v9 = v5;
    v26 = *(uint32_t *)(*(uint32_t *)(v29 + 16) - 12);
    if ( v26 <= v5 )
      v9 = *(uint32_t *)(*(uint32_t *)(v29 + 16) - 12);
    v10 = memcmp(*(const void **)(v29 + 16), s1, v9);
    if ( v10 == 0 )
      v10 = v26 - v5;
    if ( v10 < 0 )
    {
      if ( *(uint32_t *)(v29 + 12) != 0 )
      {
        v11 = (uint32_t *)opNew(0x20u);
        if ( v11 != (uint32_t *)-16 )
        {
          g4_std::string::construct_copy(v11 + 4, a4);
          v11[5] = *(uint32_t *)(a4 + 4);
          v11[6] = *(uint32_t *)(a4 + 8);
          v11[7] = *(uint32_t *)(a4 + 12);
        }
        sub_1904970(1, v11, a3, v31);
        result = a1;
        ++a2[5];
        *a1 = (int)(uintptr_t)(v11);
        return result;
      }
      g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert(
        a1,
        (int)(uintptr_t)(a2),
        0,
        v29,
        a4);
      return a1;
    }
    goto LABEL_37;
  }
  v13 = memcmp(s2, s1, v28);
  if ( v13 == 0 )
    v13 = v25 - v5;
  if ( v13 >= 0 )
  {
    *a1 = a3;
    return a1;
  }
  if ( a2[4] == a3 )
  {
    g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert(
      a1,
      (int)(uintptr_t)(a2),
      0,
      a2[4],
      a4);
    return a1;
  }
  v30 = sub_19048E0(a3);
  v14 = v5;
  v27 = *(uint32_t *)(*(uint32_t *)(v30 + 16) - 12);
  if ( v27 <= v5 )
    v14 = *(uint32_t *)(*(uint32_t *)(v30 + 16) - 12);
  v15 = memcmp(s1, *(const void **)(v30 + 16), v14);
  v16 = v5 - v27;
  if ( v15 != 0 )
    v16 = v15;
  if ( v16 >= 0 )
    goto LABEL_37;
  if ( *(uint32_t *)(a3 + 12) == 0 )
  {
    g4_std::Rb_tree_string_pair_string_const_16ee79::M_insert(
      a1,
      (int)(uintptr_t)(a2),
      0,
      a3,
      a4);
    return a1;
  }
  v17 = (uint32_t *)opNew(0x20u);
  if ( v17 != (uint32_t *)-16 )
  {
    g4_std::string::construct_copy(v17 + 4, a4);
    v17[5] = *(uint32_t *)(a4 + 4);
    v17[6] = *(uint32_t *)(a4 + 8);
    v17[7] = *(uint32_t *)(a4 + 12);
  }
  sub_1904970(1, v17, v30, v31);
  ++a2[5];
  *a1 = (int)(uintptr_t)(v17);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B9E50  (binary VA: 0x6b9e50)
// Original: sub_6B9E50
// ----------------------------------------------------------------------------
void sub_6B9E50(hkMemoryAllocator::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2096CE8);
  hkMemoryAllocator::Destroy(a1);
}


