#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpBallGun.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_183ae00(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_183af20(void);


// ----------------------------------------------------------------------------
// Function: hkpBallGun::staticClass  (binary VA: 0x182fdf0)
// Original: hkpBallGun::staticClass
// ----------------------------------------------------------------------------
void * hkpBallGun::staticClass()
{
  return &hkpBallGunClass;
}

// ----------------------------------------------------------------------------
// Function: hkpBallGun::reset  (binary VA: 0x183ae00)
// Original: hkpBallGun::reset
// ----------------------------------------------------------------------------
uint32_t * hkpBallGun::reset(hkpBallGun::Self *self, hkpWorld::Self *a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_183ae00)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBallGun::Destroy  (binary VA: 0x183af20)
// Original: hkpBallGun::~hkpBallGun
// ----------------------------------------------------------------------------
void hkpBallGun::Destroy(hkpBallGun::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_183af20)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBallGun::Destroy_ea183b180  (binary VA: 0x183b180)
// Original: hkpBallGun::~hkpBallGun
// ----------------------------------------------------------------------------
void hkpBallGun::Destroy_ea183b180(hkpBallGun::Self *self)
{
  int v1;
  int v2;

  hkpBallGun::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 96;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpBallGun::Construct  (binary VA: 0x183b1e0)
// Original: hkpBallGun::hkpBallGun
// ----------------------------------------------------------------------------
void hkpBallGun::Construct(hkpBallGun::Self *self, int a2)
{
  int address;
  hkString::Self **v3;
  hkString::Self **v4;
  int v5;
  int v6;
  hkString::Self *v7;
  char *v8;
  hkString::Self *v9;
  hkString::Self *v10;
  hkString::Self *v11;
  hkString::Self *v12;
  int v13;
  hkString::Self *v14;
  size_t v15;

  hkpFirstPersonGun::Construct(self);
  *((uint32_t *)self + 8) = 1045220557;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A3228);
  *((uint32_t *)self + 12) = a2;
  *((uint32_t *)self + 9) = 1109393408;
  *((uint32_t *)self + 10) = 1112014848;
  *((uint32_t *)self + 11) = 1112014848;
  *((uint32_t *)self + 16) = 0;
  *((uint32_t *)self + 17) = 0;
  *((uint32_t *)self + 18) = 0;
  *((uint32_t *)self + 19) = 0;
  *((uint8_t *)self + 8) = 1;
  hkStringPtr::opAssign((hkpBallGun::Self *)((char *)self + 12), (hkString::Self *)"BallGun");
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v3 = (hkString::Self **)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                      *(uint32_t *)(*(uint32_t *)address + 44),
                      20);
  *v3 = nullptr;
  v3[1] = nullptr;
  v3[2] = nullptr;
  v3[3] = nullptr;
  v3[4] = nullptr;
  v4 = v3;
  *((uint32_t *)self + 20) = (uint32_t)(uintptr_t)(v3);
  v5 = (int)(uintptr_t)(v3[1]);
  if ( a2 <= v5 )
    return;
  v6 = 2 * v5;
  if ( a2 >= v6 )
    v6 = a2;
  v13 = v6;
  v7 = (hkString::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                     *(uint32_t *)(*(uint32_t *)address + 44),
                     4 * v6);
  v8 = (char *)*v4;
  if ( v7 != nullptr && v8 != nullptr )
  {
    v9 = v4[4];
    if ( v9 != nullptr )
    {
      v14 = v4[3];
      v10 = v4[2];
      if ( (int)(uintptr_t)(v14) > (int)(uintptr_t)(v10) )
      {
        hkString::memCpy(v7, &v8[4 * (uint32_t)(uintptr_t)(v10)], 4 * (uint32_t)(uintptr_t)(v9));
        v12 = v4[4];
        v8 = (char *)*v4;
        v4[2] = nullptr;
        v4[3] = v12;
        goto LABEL_10;
      }
      v15 = 4 * (v4[1] - v10);
      hkString::memCpy(v7, &v8[4 * (uint32_t)(uintptr_t)(v10)], v15);
      hkString::memCpy((hkString::Self *)((char *)v7 + v15), *v4, 4 * (uint32_t)(uintptr_t)(v14));
      v9 = v4[4];
      v8 = (char *)*v4;
    }
    v4[2] = nullptr;
    v4[3] = v9;
  }
LABEL_10:
  v11 = v4[1];
  if ( v11 != nullptr )
    (*(void (**)(uint32_t, char *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
      *(uint32_t *)(*(uint32_t *)address + 44),
      v8,
      4 * (uint32_t)(uintptr_t)(v11));
  *v4 = v7;
  v4[1] = (hkString::Self *)v13;
}


