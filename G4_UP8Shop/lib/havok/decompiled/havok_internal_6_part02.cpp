#include "Core/Utils/DecompTypes.h"
#include "havok_internal_6_part02.h"










// recovered bodies (sources/Recovered)
extern "C" void g4r_18adfe0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_18b7040(void);





// recovered bodies (sources/Recovered)
extern "C" void g4r_18a9fd0(void);
extern "C" void g4r_18aade0(void);
extern "C" void g4r_18ab400(void);
extern "C" void g4r_18ab4b0(void);
extern "C" void g4r_18ae410(void);
extern "C" void g4r_18b6880(void);
extern "C" void g4r_18bc720(void);
extern "C" void g4r_18bf760(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_18a9fd0(void);
extern "C" void g4r_18aade0(void);
extern "C" void g4r_18ab400(void);
extern "C" void g4r_18ab4b0(void);
extern "C" void g4r_18ae410(void);
extern "C" void g4r_18b6880(void);
extern "C" void g4r_18bc720(void);
extern "C" void g4r_18bf760(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_18a83d0(void);
extern "C" void g4r_18b0560(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_18bdf90(void);

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::getClass  (binary VA: 0x18a6e20)
// Original: VecArrayImplementation::getClass
// ----------------------------------------------------------------------------
int VecArrayImplementation::getClass()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::clear  (binary VA: 0x18a6e30)
// Original: VecArrayImplementation::clear
// ----------------------------------------------------------------------------
VecArrayImplementation::Self * VecArrayImplementation::clear(VecArrayImplementation::Self *self)
{
  *((uint32_t *)self + 4) = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::setAll  (binary VA: 0x18a6e40)
// Original: VecArrayImplementation::setAll
// ----------------------------------------------------------------------------
void VecArrayImplementation::setAll()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::setAll_ea18a6e50  (binary VA: 0x18a6e50)
// Original: VecArrayImplementation::setAll
// ----------------------------------------------------------------------------
void VecArrayImplementation::setAll_ea18a6e50()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::setAll_ea18a6e60  (binary VA: 0x18a6e60)
// Original: VecArrayImplementation::setAll
// ----------------------------------------------------------------------------
void VecArrayImplementation::setAll_ea18a6e60()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::setAll_ea18a6e70  (binary VA: 0x18a6e70)
// Original: VecArrayImplementation::setAll
// ----------------------------------------------------------------------------
void VecArrayImplementation::setAll_ea18a6e70()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::setAll_ea18a6e80  (binary VA: 0x18a6e80)
// Original: VecArrayImplementation::setAll
// ----------------------------------------------------------------------------
void VecArrayImplementation::setAll_ea18a6e80()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::setAll_ea18a6e90  (binary VA: 0x18a6e90)
// Original: VecArrayImplementation::setAll
// ----------------------------------------------------------------------------
void VecArrayImplementation::setAll_ea18a6e90()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::setAll_ea18a6ea0  (binary VA: 0x18a6ea0)
// Original: VecArrayImplementation::setAll
// ----------------------------------------------------------------------------
void VecArrayImplementation::setAll_ea18a6ea0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::setAll_ea18a6eb0  (binary VA: 0x18a6eb0)
// Original: VecArrayImplementation::setAll
// ----------------------------------------------------------------------------
void VecArrayImplementation::setAll_ea18a6eb0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::setAll_ea18a6ec0  (binary VA: 0x18a6ec0)
// Original: VecArrayImplementation::setAll
// ----------------------------------------------------------------------------
void VecArrayImplementation::setAll_ea18a6ec0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::setAll_ea18a6ed0  (binary VA: 0x18a6ed0)
// Original: VecArrayImplementation::setAll
// ----------------------------------------------------------------------------
void VecArrayImplementation::setAll_ea18a6ed0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::setAll_ea18a6ee0  (binary VA: 0x18a6ee0)
// Original: VecArrayImplementation::setAll
// ----------------------------------------------------------------------------
void VecArrayImplementation::setAll_ea18a6ee0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: PointerArrayImplementation::asObject  (binary VA: 0x18a6ef0)
// Original: PointerArrayImplementation::asObject
// ----------------------------------------------------------------------------
int PointerArrayImplementation::asObject(PointerArrayImplementation::Self *self, int a2)
{
  return *(uint32_t *)(*((uint32_t *)self + 3) + 4 * a2);
}

// ----------------------------------------------------------------------------
// Function: PointerArrayImplementation::asStridedBasicArray  (binary VA: 0x18a6f00)
// Original: PointerArrayImplementation::asStridedBasicArray
// ----------------------------------------------------------------------------
uint32_t * PointerArrayImplementation::asStridedBasicArray(uint32_t *a1)
{
  *a1 = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: CstringArrayImplementation::asString  (binary VA: 0x18a6f10)
// Original: CstringArrayImplementation::asString
// ----------------------------------------------------------------------------
int CstringArrayImplementation::asString(CstringArrayImplementation::Self *self, int a2)
{
  return *(uint32_t *)(*((uint32_t *)self + 3) + 4 * a2);
}

// ----------------------------------------------------------------------------
// Function: CstringArrayImplementation::asStridedBasicArray  (binary VA: 0x18a6f20)
// Original: CstringArrayImplementation::asStridedBasicArray
// ----------------------------------------------------------------------------
uint32_t * CstringArrayImplementation::asStridedBasicArray(uint32_t *a1)
{
  *a1 = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: ArrayArrayImplementation::asStridedBasicArray  (binary VA: 0x18a6f30)
// Original: ArrayArrayImplementation::asStridedBasicArray
// ----------------------------------------------------------------------------
uint32_t * ArrayArrayImplementation::asStridedBasicArray(uint32_t *a1)
{
  *a1 = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::asStridedBasicArray  (binary VA: 0x18a6f40)
// Original: StructArrayImplementation::asStridedBasicArray
// ----------------------------------------------------------------------------
uint32_t * StructArrayImplementation::asStridedBasicArray(uint32_t *a1)
{
  *a1 = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::getClass  (binary VA: 0x18a6f50)
// Original: StructArrayImplementation::Object::getClass
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::getClass(StructArrayImplementation::Object::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 3) + 28))(*((uint32_t *)self + 3));
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::hasMember  (binary VA: 0x18a6f70)
// Original: StructArrayImplementation::Object::hasMember
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::hasMember(StructArrayImplementation::Object::Self *self)
{
  int v1;
  int v2;
  uint32_t *v3;
  int v4;
  typedef int _g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  (*(void (**)(int *, int, int))(*(uint32_t *)self + 128))(&v6, (int)(uintptr_t)((uint32_t *)self), (int)(uintptr_t)(a2));
  v1 = *((uint32_t *)self + 3);
  v2 = *(uint32_t *)(v1 + 16);
  if ( v2 <= 0 )
    return 0;
  v3 = *(uint32_t **)(v1 + 12);
  if ( v6 != *v3 )
  {
    v4 = 0;
    while ( ++v4 != v2 )
    {
      if ( v6 == v3[2 * v4] )
        return 1;
    }
    return 0;
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::isSet  (binary VA: 0x18a6fe0)
// Original: StructArrayImplementation::Object::isSet
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::isSet(int a1, uint32_t *a2)
{
  int v2;
  int v3;
  uint32_t *v4;
  int v5;

  v2 = *(uint32_t *)(a1 + 12);
  v3 = *(uint32_t *)(v2 + 16);
  if ( v3 <= 0 )
    return 0;
  v4 = *(uint32_t **)(v2 + 12);
  if ( *a2 != *v4 )
  {
    v5 = 0;
    while ( ++v5 != v3 )
    {
      if ( v4[2 * v5] == *a2 )
        return 1;
    }
    return 0;
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::getHandle  (binary VA: 0x18a7020)
// Original: StructArrayImplementation::Object::getHandle
// ----------------------------------------------------------------------------
StructArrayImplementation::Object::Self * StructArrayImplementation::Object::getHandle(StructArrayImplementation::Object::Self *self, int a2)
{
  *(uint32_t *)self = a2;
  *((uint32_t *)self + 1) = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::getMemberIterator  (binary VA: 0x18a7040)
// Original: StructArrayImplementation::Object::getMemberIterator
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::getMemberIterator()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::isValid  (binary VA: 0x18a7050)
// Original: StructArrayImplementation::Object::isValid
// ----------------------------------------------------------------------------
bool StructArrayImplementation::Object::isValid(StructArrayImplementation::Object::Self *self, int a2)
{
  return (int32_t)(*(uint32_t *)(*((uint32_t *)self + 3) + 16)) > a2;
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::getNextMember  (binary VA: 0x18a7070)
// Original: StructArrayImplementation::Object::getNextMember
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::getNextMember(StructArrayImplementation::Object::Self *self, int a2)
{
  return a2 + 1;
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::getMemberName  (binary VA: 0x18a7080)
// Original: StructArrayImplementation::Object::getMemberName
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::getMemberName(StructArrayImplementation::Object::Self *self, int a2)
{
  return *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 3) + 12) + 8 * a2);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::getMemberValue  (binary VA: 0x18a70a0)
// Original: StructArrayImplementation::Object::getMemberValue
// ----------------------------------------------------------------------------
StructArrayImplementation::Object::Self * StructArrayImplementation::Object::getMemberValue(StructArrayImplementation::Object::Self *self, int a2, int a3)
{
  int v4;

  v4 = *(uint32_t *)(a2 + 12);
  *(uint32_t *)self = a2;
  *((uint32_t *)self + 1) = *(uint32_t *)(*(uint32_t *)(v4 + 12) + 8 * a3);
  return self;
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::getAllMemberHandles  (binary VA: 0x18a70c0)
// Original: StructArrayImplementation::Object::getAllMemberHandles
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::getAllMemberHandles(int a1, int *a2)
{
  int result;
  int v3;
  int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  __m128i *v8;
  __m128i v9;
  unsigned int v10;
  __m128i v11;
  unsigned int v12;
  int v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  int v17;

  v16 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 24);
  result = *a2;
  v3 = *a2 + 4 * a2[1];
  if ( v16 != 0 )
  {
    result = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 24);
    do
    {
      v4 = *(uint32_t *)(result + 44);
      v5 = *(uint32_t *)(result + 40);
      v3 -= 4 * v4;
      if ( v4 > 0 )
      {
        v6 = v4;
        v7 = -((uint8_t)(v3 & 0xF) >> 2) & 3;
        if ( v4 <= v7 )
          v7 = v4;
        if ( (unsigned int)v4 > 7 )
        {
          if ( v7 == 0 )
          {
            v6 = 0;
            v17 = 0;
LABEL_15:
            v14 = v4 - v6;
            v15 = (v4 - v6) >> 2;
            v13 = 4 * v15;
            if ( 4 * v15 == 0 )
              goto LABEL_20;
g4_m128_lane<int64_t>(v9, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v5), _mm_cvtsi32_si128(v5 + 20)), 0);
            v8 = (__m128i *)(v3 + 4 * v6);
g4_m128_lane<int64_t>(v9, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v5 + 40), _mm_cvtsi32_si128(v5 + 60)), 0);
            v10 = 0;
            while ( 1 )
            {
              *v8 = v9;
              ++v10;
              ++v8;
              v11 = _mm_add_epi32(v9, G4_BITCAST<__m128i>(xmmword_1C7CE80));
              if ( v15 <= v10 )
                break;
              v9 = v11;
            }
            v17 += v13;
            v5 += 80 * v15;
            if ( v14 != v13 )
            {
LABEL_20:
              *(uint32_t *)(v3 + 4 * v17) = v5;
              if ( v4 > v17 + 1 )
              {
                *(uint32_t *)(v3 + 4 * (v17 + 1)) = v5 + 20;
                v12 = v5 + 40;
                if ( v4 > v17 + 2 )
                  *(uint32_t *)(v3 + 4 * (v17 + 2)) = v12;
              }
            }
            goto LABEL_23;
          }
          v6 = v7;
        }
        *(uint32_t *)v3 = v5;
        if ( v6 == 1 )
        {
          v5 += 20;
          v17 = 1;
        }
        else
        {
          *(uint32_t *)(v3 + 4) = v5 + 20;
          if ( v6 == 2 )
          {
            v5 += 40;
            v17 = 2;
          }
          else
          {
            *(uint32_t *)(v3 + 8) = v5 + 40;
            if ( v6 == 3 )
            {
              v5 += 60;
              v17 = 3;
            }
            else
            {
              *(uint32_t *)(v3 + 12) = v5 + 60;
              if ( v6 == 4 )
              {
                v5 += 80;
                v17 = 4;
              }
              else
              {
                *(uint32_t *)(v3 + 16) = v5 + 80;
                if ( v6 == 5 )
                {
                  v5 += 100;
                  v17 = 5;
                }
                else
                {
                  *(uint32_t *)(v3 + 20) = v5 + 100;
                  if ( v6 == 7 )
                  {
                    *(uint32_t *)(v3 + 24) = v5 + 120;
                    v5 += 140;
                    v17 = 7;
                  }
                  else
                  {
                    v5 += 120;
                    v17 = 6;
                  }
                }
              }
            }
          }
        }
        if ( v4 != v6 )
          goto LABEL_15;
      }
LABEL_23:
      v16 = *(uint32_t *)(v16 + 24);
      result = v16;
    }
    while ( v16 != 0 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::selfDestruct  (binary VA: 0x18a72f0)
// Original: StructArrayImplementation::Object::selfDestruct
// ----------------------------------------------------------------------------
void StructArrayImplementation::Object::selfDestruct()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::destroy  (binary VA: 0x18a7300)
// Original: StructArrayImplementation::Object::destroy
// ----------------------------------------------------------------------------
void StructArrayImplementation::Object::destroy()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::getMemberInfo  (binary VA: 0x18a7310)
// Original: StructArrayImplementation::Object::getMemberInfo
// ----------------------------------------------------------------------------
uint32_t * StructArrayImplementation::Object::getMemberInfo(int a1, int *a2, uint32_t *a3)
{
  int v4;

  v4 = *a2;
  a3[1] = 0;
  *a3 = v4;
  a3[2] = a2[3];
  a3[3] = a2[4];
  return a3;
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::createdDuringPatching  (binary VA: 0x18a7330)
// Original: StructArrayImplementation::Object::createdDuringPatching
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::createdDuringPatching()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::destroyMember  (binary VA: 0x18a7340)
// Original: StructArrayImplementation::Object::destroyMember
// ----------------------------------------------------------------------------
void StructArrayImplementation::Object::destroyMember()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::getClass  (binary VA: 0x18a7350)
// Original: StructArrayImplementation::getClass
// ----------------------------------------------------------------------------
int StructArrayImplementation::getClass(StructArrayImplementation::Self *self)
{
  return *((uint32_t *)self + 6);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::getType  (binary VA: 0x18a7360)
// Original: StructArrayImplementation::getType
// ----------------------------------------------------------------------------
int StructArrayImplementation::getType(StructArrayImplementation::Self *self)
{
  return *((uint32_t *)self + 7);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::getWorld  (binary VA: 0x18a7370)
// Original: StructArrayImplementation::getWorld
// ----------------------------------------------------------------------------
int StructArrayImplementation::getWorld(StructArrayImplementation::Self *self)
{
  return *((uint32_t *)self + 9);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::clear  (binary VA: 0x18a7380)
// Original: StructArrayImplementation::clear
// ----------------------------------------------------------------------------
int StructArrayImplementation::clear(StructArrayImplementation::Self *self)
{
  int i;
  int v2;
  int result;

  for ( i = 0; (int32_t)(*((uint32_t *)self + 4)) > i; result = G4_VCALL<int>(v2, 12) )
    v2 = *(uint32_t *)(*((uint32_t *)self + 3) + 8 * i++ + 4);
  *((uint32_t *)self + 8) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::reserve  (binary VA: 0x18a73d0)
// Original: StructArrayImplementation::reserve
// ----------------------------------------------------------------------------
int StructArrayImplementation::reserve(StructArrayImplementation::Self *self, int a2)
{
  int v2;
  int result;
  int v4;

  v2 = 0;
  result = *((uint32_t *)self + 4);
  if ( result > 0 )
  {
    do
    {
      v4 = *(uint32_t *)(*((uint32_t *)self + 3) + 8 * v2++ + 4);
      result = G4_VCALL<int>(v4, 16, a2);
    }
    while ( (int32_t)(*((uint32_t *)self + 4)) > v2 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::setSize  (binary VA: 0x18a7420)
// Original: StructArrayImplementation::setSize
// ----------------------------------------------------------------------------
int StructArrayImplementation::setSize(StructArrayImplementation::Self *self, int a2)
{
  int v2;
  int result;
  int v4;

  v2 = 0;
  result = *((uint32_t *)self + 4);
  *((uint32_t *)self + 8) = a2;
  if ( result > 0 )
  {
    do
    {
      v4 = *(uint32_t *)(*((uint32_t *)self + 3) + 8 * v2++ + 4);
      result = G4_VCALL<int>(v4, 20, a2);
    }
    while ( (int32_t)(*((uint32_t *)self + 4)) > v2 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::getSize  (binary VA: 0x18a7470)
// Original: StructArrayImplementation::getSize
// ----------------------------------------------------------------------------
int StructArrayImplementation::getSize(StructArrayImplementation::Self *self)
{
  return *((uint32_t *)self + 8);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_unsigned_char_cf37ee::Destroy  (binary VA: 0x18a7500)
// Original: BasicArrayImplementation<unsigned char>::~BasicArrayImplementation
// ----------------------------------------------------------------------------
void BasicArrayImplementation_unsigned_char_cf37ee::Destroy(BasicArrayImplementation<unsigned char> *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A71E8);
  v1 = *(uint32_t *)(*((uint32_t *)self + 6) + 12);
  v2 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v2 >= 0 )
    G4_VCALL<void>(v1, 20, *((uint32_t *)self + 3), v2 & 0x3FFFFFFF);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_float_id_a635ab::Destroy  (binary VA: 0x18a7570)
// Original: BasicArrayImplementation<float>::~BasicArrayImplementation
// ----------------------------------------------------------------------------
void BasicArrayImplementation_float_id_a635ab::Destroy(BasicArrayImplementation<float> *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A74E8);
  v1 = *(uint32_t *)(*((uint32_t *)self + 6) + 12);
  v2 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v2 >= 0 )
    G4_VCALL<void>(v1, 20, *((uint32_t *)self + 3), 4 * v2);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_hkDataObjectImpl_144f64::Destroy  (binary VA: 0x18a75e0)
// Original: BasicArrayImplementation<hkDataObjectImpl *>::~BasicArrayImplementation
// ----------------------------------------------------------------------------
void BasicArrayImplementation_hkDataObjectImpl_144f64::Destroy(BasicArrayImplementation<hkDataObjectImpl::Self *> *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A77E8);
  v1 = *(uint32_t *)(*((uint32_t *)self + 6) + 12);
  v2 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v2 >= 0 )
    G4_VCALL<void>(v1, 20, *((uint32_t *)self + 3), 4 * v2);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_char_id_1c265f::Destroy  (binary VA: 0x18a7650)
// Original: BasicArrayImplementation<char *>::~BasicArrayImplementation
// ----------------------------------------------------------------------------
void BasicArrayImplementation_char_id_1c265f::Destroy(BasicArrayImplementation<char *> *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A7968);
  v1 = *(uint32_t *)(*((uint32_t *)self + 6) + 12);
  v2 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v2 >= 0 )
    G4_VCALL<void>(v1, 20, *((uint32_t *)self + 3), 4 * v2);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_hkDataArrayImpl_e308bd::Destroy  (binary VA: 0x18a76c0)
// Original: BasicArrayImplementation<hkDataArrayImpl *>::~BasicArrayImplementation
// ----------------------------------------------------------------------------
void BasicArrayImplementation_hkDataArrayImpl_e308bd::Destroy(BasicArrayImplementation<hkDataArrayImpl::Self *> *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A7AE8);
  v1 = *(uint32_t *)(*((uint32_t *)self + 6) + 12);
  v2 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v2 >= 0 )
    G4_VCALL<void>(v1, 20, *((uint32_t *)self + 3), 4 * v2);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::Destroy  (binary VA: 0x18a7730)
// Original: StructArrayImplementation::Object::~Object
// ----------------------------------------------------------------------------
void StructArrayImplementation::Object::Destroy(StructArrayImplementation::Object::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
}

// ----------------------------------------------------------------------------
// Function: RealArrayView::Destroy  (binary VA: 0x18a7750)
// Original: RealArrayView::~RealArrayView
// ----------------------------------------------------------------------------
void RealArrayView::Destroy(RealArrayView::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
}

// ----------------------------------------------------------------------------
// Function: ArrayOfTuplesImplementation::View::Destroy  (binary VA: 0x18a7770)
// Original: ArrayOfTuplesImplementation::View::~View
// ----------------------------------------------------------------------------
void ArrayOfTuplesImplementation::View::Destroy(ArrayOfTuplesImplementation::View::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
}

// ----------------------------------------------------------------------------
// Function: sub_18A7790  (binary VA: 0x18a7790)
// Original: sub_18A7790
// ----------------------------------------------------------------------------
uint32_t * sub_18A7790(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_hkDataArrayImpl_e308bd::getType  (binary VA: 0x18a77b0)
// Original: BasicArrayImplementation<hkDataArrayImpl *>::getType
// ----------------------------------------------------------------------------
int BasicArrayImplementation_hkDataArrayImpl_e308bd::getType(BasicArrayImplementation<hkDataArrayImpl::Self *> *self)
{
  return *((uint32_t *)self + 7);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_hkDataArrayImpl_e308bd::getSize  (binary VA: 0x18a77c0)
// Original: BasicArrayImplementation<hkDataArrayImpl *>::getSize
// ----------------------------------------------------------------------------
int BasicArrayImplementation_hkDataArrayImpl_e308bd::getSize(BasicArrayImplementation<hkDataArrayImpl::Self *> *self)
{
  return *((uint32_t *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_hkDataArrayImpl_e308bd::getClass  (binary VA: 0x18a77d0)
// Original: BasicArrayImplementation<hkDataArrayImpl *>::getClass
// ----------------------------------------------------------------------------
int BasicArrayImplementation_hkDataArrayImpl_e308bd::getClass()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_hkDataArrayImpl_e308bd::getWorld  (binary VA: 0x18a77e0)
// Original: BasicArrayImplementation<hkDataArrayImpl *>::getWorld
// ----------------------------------------------------------------------------
int BasicArrayImplementation_hkDataArrayImpl_e308bd::getWorld(BasicArrayImplementation<hkDataArrayImpl::Self *> *self)
{
  return *((uint32_t *)self + 6);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_hkDataArrayImpl_e308bd::clear  (binary VA: 0x18a77f0)
// Original: BasicArrayImplementation<hkDataArrayImpl *>::clear
// ----------------------------------------------------------------------------
BasicArrayImplementation<hkDataArrayImpl::Self *> * BasicArrayImplementation_hkDataArrayImpl_e308bd::clear(BasicArrayImplementation<hkDataArrayImpl::Self *> *self)
{
  *((uint32_t *)self + 4) = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_char_id_1c265f::getType  (binary VA: 0x18a7800)
// Original: BasicArrayImplementation<char *>::getType
// ----------------------------------------------------------------------------
int BasicArrayImplementation_char_id_1c265f::getType(BasicArrayImplementation<char *> *self)
{
  return *((uint32_t *)self + 7);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_char_id_1c265f::clear  (binary VA: 0x18a7810)
// Original: BasicArrayImplementation<char *>::clear
// ----------------------------------------------------------------------------
BasicArrayImplementation<char *> * BasicArrayImplementation_char_id_1c265f::clear(BasicArrayImplementation<char *> *self)
{
  *((uint32_t *)self + 4) = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_char_id_1c265f::getSize  (binary VA: 0x18a7820)
// Original: BasicArrayImplementation<char *>::getSize
// ----------------------------------------------------------------------------
int BasicArrayImplementation_char_id_1c265f::getSize(BasicArrayImplementation<char *> *self)
{
  return *((uint32_t *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_char_id_1c265f::getClass  (binary VA: 0x18a7830)
// Original: BasicArrayImplementation<char *>::getClass
// ----------------------------------------------------------------------------
int BasicArrayImplementation_char_id_1c265f::getClass()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_char_id_1c265f::getWorld  (binary VA: 0x18a7840)
// Original: BasicArrayImplementation<char *>::getWorld
// ----------------------------------------------------------------------------
int BasicArrayImplementation_char_id_1c265f::getWorld(BasicArrayImplementation<char *> *self)
{
  return *((uint32_t *)self + 6);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_hkDataObjectImpl_144f64::getType  (binary VA: 0x18a7850)
// Original: BasicArrayImplementation<hkDataObjectImpl *>::getType
// ----------------------------------------------------------------------------
int BasicArrayImplementation_hkDataObjectImpl_144f64::getType(BasicArrayImplementation<hkDataObjectImpl::Self *> *self)
{
  return *((uint32_t *)self + 7);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_hkDataObjectImpl_144f64::clear  (binary VA: 0x18a7860)
// Original: BasicArrayImplementation<hkDataObjectImpl *>::clear
// ----------------------------------------------------------------------------
BasicArrayImplementation<hkDataObjectImpl::Self *> * BasicArrayImplementation_hkDataObjectImpl_144f64::clear(BasicArrayImplementation<hkDataObjectImpl::Self *> *self)
{
  *((uint32_t *)self + 4) = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_hkDataObjectImpl_144f64::getSize  (binary VA: 0x18a7870)
// Original: BasicArrayImplementation<hkDataObjectImpl *>::getSize
// ----------------------------------------------------------------------------
int BasicArrayImplementation_hkDataObjectImpl_144f64::getSize(BasicArrayImplementation<hkDataObjectImpl::Self *> *self)
{
  return *((uint32_t *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_hkDataObjectImpl_144f64::getClass  (binary VA: 0x18a7880)
// Original: BasicArrayImplementation<hkDataObjectImpl *>::getClass
// ----------------------------------------------------------------------------
int BasicArrayImplementation_hkDataObjectImpl_144f64::getClass()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_hkDataObjectImpl_144f64::getWorld  (binary VA: 0x18a7890)
// Original: BasicArrayImplementation<hkDataObjectImpl *>::getWorld
// ----------------------------------------------------------------------------
int BasicArrayImplementation_hkDataObjectImpl_144f64::getWorld(BasicArrayImplementation<hkDataObjectImpl::Self *> *self)
{
  return *((uint32_t *)self + 6);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_float_id_a635ab::getType  (binary VA: 0x18a78a0)
// Original: BasicArrayImplementation<float>::getType
// ----------------------------------------------------------------------------
int BasicArrayImplementation_float_id_a635ab::getType(BasicArrayImplementation<float> *self)
{
  return *((uint32_t *)self + 7);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_float_id_a635ab::clear  (binary VA: 0x18a78b0)
// Original: BasicArrayImplementation<float>::clear
// ----------------------------------------------------------------------------
BasicArrayImplementation<float> * BasicArrayImplementation_float_id_a635ab::clear(BasicArrayImplementation<float> *self)
{
  *((uint32_t *)self + 4) = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_float_id_a635ab::getSize  (binary VA: 0x18a78c0)
// Original: BasicArrayImplementation<float>::getSize
// ----------------------------------------------------------------------------
int BasicArrayImplementation_float_id_a635ab::getSize(BasicArrayImplementation<float> *self)
{
  return *((uint32_t *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_float_id_a635ab::getClass  (binary VA: 0x18a78d0)
// Original: BasicArrayImplementation<float>::getClass
// ----------------------------------------------------------------------------
int BasicArrayImplementation_float_id_a635ab::getClass()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_float_id_a635ab::getWorld  (binary VA: 0x18a78e0)
// Original: BasicArrayImplementation<float>::getWorld
// ----------------------------------------------------------------------------
int BasicArrayImplementation_float_id_a635ab::getWorld(BasicArrayImplementation<float> *self)
{
  return *((uint32_t *)self + 6);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_unsigned_char_cf37ee::getType  (binary VA: 0x18a78f0)
// Original: BasicArrayImplementation<unsigned char>::getType
// ----------------------------------------------------------------------------
int BasicArrayImplementation_unsigned_char_cf37ee::getType(BasicArrayImplementation<unsigned char> *self)
{
  return *((uint32_t *)self + 7);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_unsigned_char_cf37ee::clear  (binary VA: 0x18a7900)
// Original: BasicArrayImplementation<unsigned char>::clear
// ----------------------------------------------------------------------------
BasicArrayImplementation<unsigned char> * BasicArrayImplementation_unsigned_char_cf37ee::clear(BasicArrayImplementation<unsigned char> *self)
{
  *((uint32_t *)self + 4) = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_unsigned_char_cf37ee::getSize  (binary VA: 0x18a7910)
// Original: BasicArrayImplementation<unsigned char>::getSize
// ----------------------------------------------------------------------------
int BasicArrayImplementation_unsigned_char_cf37ee::getSize(BasicArrayImplementation<unsigned char> *self)
{
  return *((uint32_t *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_unsigned_char_cf37ee::getClass  (binary VA: 0x18a7920)
// Original: BasicArrayImplementation<unsigned char>::getClass
// ----------------------------------------------------------------------------
int BasicArrayImplementation_unsigned_char_cf37ee::getClass()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_unsigned_char_cf37ee::getWorld  (binary VA: 0x18a7930)
// Original: BasicArrayImplementation<unsigned char>::getWorld
// ----------------------------------------------------------------------------
int BasicArrayImplementation_unsigned_char_cf37ee::getWorld(BasicArrayImplementation<unsigned char> *self)
{
  return *((uint32_t *)self + 6);
}

// ----------------------------------------------------------------------------
// Function: CstringArrayImplementation::setString  (binary VA: 0x18a7990)
// Original: CstringArrayImplementation::setString
// ----------------------------------------------------------------------------
hkString::Self * CstringArrayImplementation::setString(CstringArrayImplementation::Self *self, int a2, hkString::Self *a3)
{
  hkString::Self **v3;
  hkString::Self *result;

  hkString::strFree(*(hkString::Self **)(*((uint32_t *)self + 3) + 4 * a2));
  v3 = (hkString::Self **)(*((uint32_t *)self + 3) + 4 * a2);
  result = nullptr;
  if ( a3 != nullptr )
    result = hkString::strDup(a3);
  *v3 = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: ArrayOfTuplesImplementation::View::getSize  (binary VA: 0x18a79e0)
// Original: ArrayOfTuplesImplementation::View::getSize
// ----------------------------------------------------------------------------
int ArrayOfTuplesImplementation::View::getSize(ArrayOfTuplesImplementation::View::Self *self)
{
  hkTypeManager::Type::Self *v1;

  v1 = (hkTypeManager::Type::Self *)(*(int (**)(uint32_t))(**((uint32_t **)self + 3) + 8))(*((uint32_t *)self + 3));
  return hkTypeManager::Type::getTupleSize(v1);
}

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::asVec  (binary VA: 0x18a7a10)
// Original: VecArrayImplementation::asVec
// ----------------------------------------------------------------------------
int VecArrayImplementation::asVec(VecArrayImplementation::Self *self, int a2)
{
  return *((uint32_t *)self + 3) + 4 * a2 * hkTypeManager::Type::getTupleSize(*((hkTypeManager::Type::Self **)self + 7));
}

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::setVec  (binary VA: 0x18a7a50)
// Original: VecArrayImplementation::setVec
// ----------------------------------------------------------------------------
int VecArrayImplementation::setVec(hkTypeManager::Type::Self **self, int a2, const float *a3)
{
  int result;
  unsigned int v4;
  int v5;
  const float *v6;

  result = hkTypeManager::Type::getTupleSize(*(self + 7));
  if ( result > 0 )
  {
    v4 = 4 * result * a2;
    v5 = 4 * (result + result * a2);
    v6 = &a3[v4 / 0xFFFFFFFC];
    do
    {
      result = (int)(uintptr_t)(*(self + 3));
      *(float *)(result + v4) = v6[v4 / 4];
      v4 += 4;
    }
    while ( v4 != v5 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::getSize  (binary VA: 0x18a7ab0)
// Original: VecArrayImplementation::getSize
// ----------------------------------------------------------------------------
int VecArrayImplementation::getSize(VecArrayImplementation::Self *self)
{
  int v1;

  v1 = *((uint32_t *)self + 4);
  return v1 / hkTypeManager::Type::getTupleSize(*((hkTypeManager::Type::Self **)self + 7));
}

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::asStridedBasicArray  (binary VA: 0x18a7af0)
// Original: VecArrayImplementation::asStridedBasicArray
// ----------------------------------------------------------------------------
uint32_t * VecArrayImplementation::asStridedBasicArray(uint32_t *a1, int a2, uint32_t *a3)
{
  int v3;
  int TupleSize;

  a3[2] = *(uint32_t *)(a2 + 12);
  v3 = *(uint32_t *)(a2 + 16);
  a3[3] = v3 / hkTypeManager::Type::getTupleSize(*(hkTypeManager::Type::Self **)(a2 + 28));
  TupleSize = hkTypeManager::Type::getTupleSize(*(hkTypeManager::Type::Self **)(a2 + 28));
  *a3 = 11;
  a3[4] = 4 * TupleSize;
  a3[1] = hkTypeManager::Type::getTupleSize(*(hkTypeManager::Type::Self **)(a2 + 28));
  *a1 = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: ArrayOfTuplesImplementation::View::getClass  (binary VA: 0x18a7b70)
// Original: ArrayOfTuplesImplementation::View::getClass
// ----------------------------------------------------------------------------
int ArrayOfTuplesImplementation::View::getClass(ArrayOfTuplesImplementation::View::Self *self)
{
  hkTypeManager::Type::Self *v1;
  int result;
  int (*v3)(uint32_t, int);
  int TypeName;

  v1 = (hkTypeManager::Type::Self *)G4_VCALL<int>(self, 8);
  result = 0;
  if ( *(uint32_t *)v1 == 6 )
  {
    v3 = *(int (**)(uint32_t, int))(**(uint32_t **)(*((uint32_t *)self + 3) + 12) + 44);
    TypeName = hkTypeManager::Type::getTypeName(v1);
    return v3(*(uint32_t *)(*((uint32_t *)self + 3) + 12), TypeName);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: ArrayOfTuplesImplementation::getClass  (binary VA: 0x18a7bd0)
// Original: ArrayOfTuplesImplementation::getClass
// ----------------------------------------------------------------------------
int ArrayOfTuplesImplementation::getClass(ArrayOfTuplesImplementation::Self *self)
{
  hkTypeManager::Type::Self *v1;
  int result;
  int (*v3)(uint32_t, int);
  int TypeName;

  v1 = (hkTypeManager::Type::Self *)G4_VCALL<int>(self, 8);
  result = 0;
  if ( *(uint32_t *)v1 == 6 )
  {
    v3 = *(int (**)(uint32_t, int))(**((uint32_t **)self + 3) + 44);
    TypeName = hkTypeManager::Type::getTypeName(v1);
    return v3(*((uint32_t *)self + 3), TypeName);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: RealArrayView::setAll  (binary VA: 0x18a7c20)
// Original: RealArrayView::setAll
// ----------------------------------------------------------------------------
void * RealArrayView::setAll(hkString::Self **self, float *a2, int a3)
{
  return hkString::memCpy(*(self + 4), a2, 4 * a3);
}

// ----------------------------------------------------------------------------
// Function: VariableIntArrayImplementation::setAll  (binary VA: 0x18a7c60)
// Original: VariableIntArrayImplementation::setAll
// ----------------------------------------------------------------------------
int VariableIntArrayImplementation::setAll(VariableIntArrayImplementation::Self *self, const uint16_t *a2, int a3)
{
  VariableIntArrayImplementation::Self *v3;
  int v4;
  hkMemoryAllocator::Self *v5;
  int v6;
  int v7;
  int v8;
  int result;
  int v10;
  int v11;
  int v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef const uint16_t *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef uint32_t _g4_t_v17[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v13)) > _g4_s0 ? (0u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v14)) > _g4_s1 ? (4u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v15)) > _g4_s2 ? (16u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v16)) > _g4_s3 ? (20u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v17)) > _g4_s4 ? (24u + sizeof(_g4_t_v17)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 0u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 4u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 16u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 20u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 24u);

  v17[3] = (uint32_t)(uintptr_t)(&self);
  v3 = self;
  v15 = a2;
  v16 = a3;
  if ( *((uint32_t *)self + 4) != 0 )
  {
    v4 = *((uint32_t *)self + 3);
    v11 = *((uint32_t *)self + 10);
    *((uint32_t *)self + 4) = 0;
    v12 = *(uint32_t *)(v4 + 12);
    *((uint32_t *)v3 + 9) = 0;
    if ( v11 >= 0 )
    {
      G4_VCALL<void>(v12, 20, *((uint32_t *)v3 + 8), 8 * v11);
      v4 = *((uint32_t *)v3 + 3);
    }
    *((uint32_t *)v3 + 8) = 0;
    *((uint32_t *)v3 + 10) = 0x80000000;
  }
  else
  {
    v4 = *((uint32_t *)self + 3);
  }
  v5 = *(hkMemoryAllocator::Self **)(v4 + 12);
  v6 = *((uint32_t *)v3 + 7) & 0x3FFFFFFF;
  if ( v16 > v6 )
  {
    v7 = 2 * v6;
    if ( v7 < v16 )
      v7 = v16;
    hkArrayUtil::reserve((hkArrayUtil::Self *)v17, v5, (int *)v3 + 5, v7, 4);
  }
  v8 = *((uint32_t *)v3 + 6);
  if ( v16 - v8 > 0 )
    memset((void *)(*((uint32_t *)v3 + 5) + 4 * v8), 0, 4 * (v16 - v8));
  result = v16;
  v10 = 0;
  *((uint32_t *)v3 + 6) = v16;
  if ( v16 > 0 )
  {
    do
    {
      v13 = v10;
      v14 = v15[v10++];
      result = G4_VCALL<int>(v3, 76, v13, v14);
    }
    while ( v10 != v16 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_unsigned_char_cf37ee::setSize  (binary VA: 0x18a7da0)
// Original: BasicArrayImplementation<unsigned char>::setSize
// ----------------------------------------------------------------------------
void * BasicArrayImplementation_unsigned_char_cf37ee::setSize(BasicArrayImplementation<unsigned char> *self, int a2)
{
  BasicArrayImplementation<unsigned char> *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  void *result;
  uint32_t v8[7];

  v8[3] = (uint32_t)(uintptr_t)(&self);
  v2 = self;
  v3 = a2;
  v4 = *((uint32_t *)self + 5) & 0x3FFFFFFF;
  if ( a2 > v4 )
  {
    v5 = 2 * v4;
    if ( v5 < a2 )
      v5 = a2;
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v8,
      *(hkMemoryAllocator::Self **)(*((uint32_t *)self + 6) + 12),
      (int *)self + 3,
      v5,
      1);
  }
  v6 = *((uint32_t *)v2 + 4);
  result = (void *)(v3 - v6);
  if ( v3 - v6 > 0 )
    result = memset((void *)(*((uint32_t *)v2 + 3) + v6), 0, (size_t)result);
  *((uint32_t *)v2 + 4) = v3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_char_id_1c265f::setSize  (binary VA: 0x18a7e40)
// Original: BasicArrayImplementation<char *>::setSize
// ----------------------------------------------------------------------------
void * BasicArrayImplementation_char_id_1c265f::setSize(BasicArrayImplementation<char *> *self, int a2)
{
  BasicArrayImplementation<char *> *v2;
  int v3;
  int v4;
  int v5;
  void *result;
  uint32_t v7[7];

  v7[3] = (uint32_t)(uintptr_t)(&self);
  v2 = self;
  v3 = a2;
  v4 = *((uint32_t *)self + 5) & 0x3FFFFFFF;
  if ( a2 > v4 )
  {
    v5 = 2 * v4;
    if ( v5 < a2 )
      v5 = a2;
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v7,
      *(hkMemoryAllocator::Self **)(*((uint32_t *)self + 6) + 12),
      (int *)self + 3,
      v5,
      4);
  }
  result = *((void **)v2 + 4);
  if ( v3 - (int)(uintptr_t)(result) > 0 )
    result = memset((void *)(*((uint32_t *)v2 + 3) + 4 * (uint32_t)(uintptr_t)(result)), 0, 4 * (v3 - (uint32_t)(uintptr_t)(result)));
  *((uint32_t *)v2 + 4) = v3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_hkDataObjectImpl_144f64::setSize  (binary VA: 0x18a7ee0)
// Original: BasicArrayImplementation<hkDataObjectImpl *>::setSize
// ----------------------------------------------------------------------------
void * BasicArrayImplementation_hkDataObjectImpl_144f64::setSize(BasicArrayImplementation<hkDataObjectImpl::Self *> *self, int a2)
{
  BasicArrayImplementation<hkDataObjectImpl::Self *> *v2;
  int v3;
  int v4;
  int v5;
  void *result;
  uint32_t v7[7];

  v7[3] = (uint32_t)(uintptr_t)(&self);
  v2 = self;
  v3 = a2;
  v4 = *((uint32_t *)self + 5) & 0x3FFFFFFF;
  if ( a2 > v4 )
  {
    v5 = 2 * v4;
    if ( v5 < a2 )
      v5 = a2;
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v7,
      *(hkMemoryAllocator::Self **)(*((uint32_t *)self + 6) + 12),
      (int *)self + 3,
      v5,
      4);
  }
  result = *((void **)v2 + 4);
  if ( v3 - (int)(uintptr_t)(result) > 0 )
    result = memset((void *)(*((uint32_t *)v2 + 3) + 4 * (uint32_t)(uintptr_t)(result)), 0, 4 * (v3 - (uint32_t)(uintptr_t)(result)));
  *((uint32_t *)v2 + 4) = v3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: ArrayOfTuplesImplementation::getType  (binary VA: 0x18a7f80)
// Original: ArrayOfTuplesImplementation::getType
// ----------------------------------------------------------------------------
uint32_t * ArrayOfTuplesImplementation::getType(ArrayOfTuplesImplementation::Self *self)
{
  hkTypeManager::Type::Self *v1;
  int v2;
  hkTypeManager::Self *v3;

  v1 = (hkTypeManager::Type::Self *)(*(int (**)(uint32_t))(**((uint32_t **)self + 4) + 8))(*((uint32_t *)self + 4));
  v2 = *((uint32_t *)self + 5);
  v3 = (hkTypeManager::Self *)(*(int (**)(uint32_t))(**((uint32_t **)self + 3) + 52))(*((uint32_t *)self + 3));
  return hkTypeManager::makeTuple(v3, v1, v2);
}

// ----------------------------------------------------------------------------
// Function: VariableIntArrayImplementation::asInt  (binary VA: 0x18a8350)
// Original: VariableIntArrayImplementation::asInt
// ----------------------------------------------------------------------------
int VariableIntArrayImplementation::asInt(VariableIntArrayImplementation::Self *self, int a2)
{
  int v2;

  v2 = *((uint32_t *)self + 4);
  if ( v2 == 0 )
    return *(uint32_t *)(*((uint32_t *)self + 5) + 4 * a2);
  if ( v2 == 1 )
    return *(uint32_t *)(*((uint32_t *)self + 8) + 8 * a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: VariableIntArrayImplementation::asInt64  (binary VA: 0x18a8390)
// Original: VariableIntArrayImplementation::asInt64
// ----------------------------------------------------------------------------
int64_t VariableIntArrayImplementation::asInt64(VariableIntArrayImplementation::Self *self, int a2)
{
  int v2;

  v2 = *((uint32_t *)self + 4);
  if ( v2 == 0 )
    return *(int *)(*((uint32_t *)self + 5) + 4 * a2);
  if ( v2 == 1 )
    return *(uint64_t *)(*((uint32_t *)self + 8) + 8 * a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_18A83D0  (binary VA: 0x18a83d0)
// Original: sub_18A83D0
// ----------------------------------------------------------------------------
uint32_t * sub_18A83D0(uint32_t *a1, int a2, hkString::Self *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_18a83d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_18A8450  (binary VA: 0x18a8450)
// Original: sub_18A8450
// ----------------------------------------------------------------------------
int sub_18A8450(int a1)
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
// Function: ArrayOfTuplesImplementation::View::Destroy_ea18a84b0  (binary VA: 0x18a84b0)
// Original: ArrayOfTuplesImplementation::View::~View
// ----------------------------------------------------------------------------
void ArrayOfTuplesImplementation::View::Destroy_ea18a84b0(ArrayOfTuplesImplementation::View::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 20;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: RealArrayView::Destroy_ea18a8510  (binary VA: 0x18a8510)
// Original: RealArrayView::~RealArrayView
// ----------------------------------------------------------------------------
void RealArrayView::Destroy_ea18a8510(RealArrayView::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 24;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::Destroy_ea18a8570  (binary VA: 0x18a8570)
// Original: StructArrayImplementation::Object::~Object
// ----------------------------------------------------------------------------
void StructArrayImplementation::Object::Destroy_ea18a8570(StructArrayImplementation::Object::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 20;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::asObject  (binary VA: 0x18a85d0)
// Original: StructArrayImplementation::asObject
// ----------------------------------------------------------------------------
uint32_t * StructArrayImplementation::asObject(StructArrayImplementation::Self *self, int a2)
{
  int address;
  uint32_t *result;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  result = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                       *(uint32_t *)(*(uint32_t *)address + 44),
                       20);
  result[1] = -65536;
  result[2] = 0;
  *result = ((uint32_t)(uintptr_t)&off_20A7C68);
  result[3] = (uint32_t)(uintptr_t)(self);
  result[4] = a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::asArray  (binary VA: 0x18a8630)
// Original: VecArrayImplementation::asArray
// ----------------------------------------------------------------------------
uint32_t * VecArrayImplementation::asArray(hkTypeManager::Type::Self **self, int a2)
{
  int TupleSize;
  int v3;
  int address;
  uint32_t *result;
  int v6;

  TupleSize = hkTypeManager::Type::getTupleSize(*(self + 7));
  v3 = (int)(uintptr_t)(*(self + 3)) + 4 * TupleSize * a2;
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  result = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                       *(uint32_t *)(*(uint32_t *)address + 44),
                       24);
  v6 = (int)(uintptr_t)(*(self + 6));
  result[1] = -65536;
  result[2] = 0;
  *result = ((uint32_t)(uintptr_t)&off_20A7668);
  result[3] = v6;
  result[4] = v3;
  result[5] = TupleSize;
  return result;
}

// ----------------------------------------------------------------------------
// Function: ArrayOfTuplesImplementation::asArray  (binary VA: 0x18a86c0)
// Original: ArrayOfTuplesImplementation::asArray
// ----------------------------------------------------------------------------
uint32_t * ArrayOfTuplesImplementation::asArray(ArrayOfTuplesImplementation::Self *self, int a2)
{
  int address;
  uint32_t *result;
  int v4;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  result = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                       *(uint32_t *)(*(uint32_t *)address + 44),
                       20);
  v4 = *((uint32_t *)self + 5) * a2;
  result[1] = -65536;
  result[2] = 0;
  *result = ((uint32_t)(uintptr_t)&off_20A7368);
  result[3] = (uint32_t)(uintptr_t)(self);
  result[4] = v4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: ArrayOfTuplesImplementation::View::swizzleObjectMember  (binary VA: 0x18a8730)
// Original: ArrayOfTuplesImplementation::View::swizzleObjectMember
// ----------------------------------------------------------------------------
uint32_t * ArrayOfTuplesImplementation::View::swizzleObjectMember(ArrayOfTuplesImplementation::View::Self *self, const char *a2)
{
  int v2;
  int address;
  uint32_t *result;
  int v5;

  v2 = (*(int (**)(uint32_t, const char *))(**((uint32_t **)self + 3) + 44))(*((uint32_t *)self + 3), a2);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  result = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                       *(uint32_t *)(*(uint32_t *)address + 44),
                       20);
  v5 = *((uint32_t *)self + 4);
  result[1] = -65536;
  result[2] = 0;
  *result = ((uint32_t)(uintptr_t)&off_20A7368);
  result[3] = v2;
  result[4] = v5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_hkDataObjectImpl_144f64::reserve  (binary VA: 0x18a87b0)
// Original: BasicArrayImplementation<hkDataObjectImpl *>::reserve
// ----------------------------------------------------------------------------
int BasicArrayImplementation_hkDataObjectImpl_144f64::reserve(BasicArrayImplementation<hkDataObjectImpl::Self *> *self, int a2)
{
  int result;
  int v3;
  uint32_t v4[7];

  v4[3] = (uint32_t)(uintptr_t)(&self);
  result = *((uint32_t *)self + 5) & 0x3FFFFFFF;
  if ( a2 > result )
  {
    v3 = 2 * result;
    if ( v3 < a2 )
      v3 = a2;
    return (int)(uintptr_t)hkArrayUtil::reserve(
                  (hkArrayUtil::Self *)v4,
                  *(hkMemoryAllocator::Self **)(*((uint32_t *)self + 6) + 12),
                  (int *)self + 3,
                  v3,
                  4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_char_id_1c265f::reserve  (binary VA: 0x18a8820)
// Original: BasicArrayImplementation<char *>::reserve
// ----------------------------------------------------------------------------
int BasicArrayImplementation_char_id_1c265f::reserve(BasicArrayImplementation<char *> *self, int a2)
{
  int result;
  int v3;
  uint32_t v4[7];

  v4[3] = (uint32_t)(uintptr_t)(&self);
  result = *((uint32_t *)self + 5) & 0x3FFFFFFF;
  if ( a2 > result )
  {
    v3 = 2 * result;
    if ( v3 < a2 )
      v3 = a2;
    return (int)(uintptr_t)hkArrayUtil::reserve(
                  (hkArrayUtil::Self *)v4,
                  *(hkMemoryAllocator::Self **)(*((uint32_t *)self + 6) + 12),
                  (int *)self + 3,
                  v3,
                  4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_unsigned_char_cf37ee::reserve  (binary VA: 0x18a8890)
// Original: BasicArrayImplementation<unsigned char>::reserve
// ----------------------------------------------------------------------------
int BasicArrayImplementation_unsigned_char_cf37ee::reserve(BasicArrayImplementation<unsigned char> *self, int a2)
{
  int result;
  int v3;
  uint32_t v4[7];

  v4[3] = (uint32_t)(uintptr_t)(&self);
  result = *((uint32_t *)self + 5) & 0x3FFFFFFF;
  if ( a2 > result )
  {
    v3 = 2 * result;
    if ( v3 < a2 )
      v3 = a2;
    return (int)(uintptr_t)hkArrayUtil::reserve(
                  (hkArrayUtil::Self *)v4,
                  *(hkMemoryAllocator::Self **)(*((uint32_t *)self + 6) + 12),
                  (int *)self + 3,
                  v3,
                  1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_hkDataArrayImpl_e308bd::reserve  (binary VA: 0x18a8900)
// Original: BasicArrayImplementation<hkDataArrayImpl *>::reserve
// ----------------------------------------------------------------------------
int BasicArrayImplementation_hkDataArrayImpl_e308bd::reserve(BasicArrayImplementation<hkDataArrayImpl::Self *> *self, int a2)
{
  int result;
  int v3;
  uint32_t v4[7];

  v4[3] = (uint32_t)(uintptr_t)(&self);
  result = *((uint32_t *)self + 5) & 0x3FFFFFFF;
  if ( a2 > result )
  {
    v3 = 2 * result;
    if ( v3 < a2 )
      v3 = a2;
    return (int)(uintptr_t)hkArrayUtil::reserve(
                  (hkArrayUtil::Self *)v4,
                  *(hkMemoryAllocator::Self **)(*((uint32_t *)self + 6) + 12),
                  (int *)self + 3,
                  v3,
                  4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: ByteArrayImplementation::setAll  (binary VA: 0x18a8970)
// Original: ByteArrayImplementation::setAll
// ----------------------------------------------------------------------------
void * ByteArrayImplementation::setAll(ByteArrayImplementation::Self *self, uint8_t *a2, int a3)
{
  ByteArrayImplementation::Self *v3;
  size_t v4;
  uint8_t *v5;
  int v6;
  int v7;
  typedef const uint8_t *_g4_t_v9;
  typedef uint32_t _g4_t_v10[7];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v9)) > _g4_s0 ? (0u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v10)) > _g4_s1 ? (4u + sizeof(_g4_t_v10)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 0u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);

  v10[3] = (uint32_t)(uintptr_t)(&self);
  v3 = self;
  v4 = a3;
  v5 = a2;
  v6 = *((uint32_t *)self + 5) & 0x3FFFFFFF;
  if ( a3 > v6 )
  {
    v7 = 2 * v6;
    v9 = a2;
    if ( v7 < a3 )
      v7 = a3;
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v10,
      *(hkMemoryAllocator::Self **)(*((uint32_t *)self + 6) + 12),
      (int *)self + 3,
      v7,
      1);
    v5 = (uint8_t *)v9;
  }
  *((uint32_t *)v3 + 4) = v4;
  return hkString::memCpy(*((hkString::Self **)v3 + 3), v5, v4);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_float_id_a635ab::reserve  (binary VA: 0x18a8d50)
// Original: BasicArrayImplementation<float>::reserve
// ----------------------------------------------------------------------------
int BasicArrayImplementation_float_id_a635ab::reserve(BasicArrayImplementation<float> *self, int a2)
{
  int result;
  int v3;
  uint32_t v4[7];

  v4[3] = (uint32_t)(uintptr_t)(&self);
  result = *((uint32_t *)self + 5) & 0x3FFFFFFF;
  if ( a2 > result )
  {
    v3 = 2 * result;
    if ( v3 < a2 )
      v3 = a2;
    return (int)(uintptr_t)hkArrayUtil::reserve(
                  (hkArrayUtil::Self *)v4,
                  *(hkMemoryAllocator::Self **)(*((uint32_t *)self + 6) + 12),
                  (int *)self + 3,
                  v3,
                  4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: VariableIntArrayImplementation::reserve  (binary VA: 0x18a8dc0)
// Original: VariableIntArrayImplementation::reserve
// ----------------------------------------------------------------------------
VariableIntArrayImplementation::Self * VariableIntArrayImplementation::reserve(VariableIntArrayImplementation::Self *self, int a2)
{
  VariableIntArrayImplementation::Self *result;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  uint32_t v8[7];

  v8[3] = (uint32_t)(uintptr_t)(&self);
  result = self;
  v3 = *((uint32_t *)self + 4);
  if ( v3 != 0 )
  {
    if ( v3 == 1 )
    {
      v4 = *((uint32_t *)self + 10) & 0x3FFFFFFF;
      if ( a2 > v4 )
      {
        v5 = 2 * v4;
        if ( v5 < a2 )
          v5 = a2;
        return (VariableIntArrayImplementation::Self *)(hkArrayUtil::reserve(
                 (hkArrayUtil::Self *)v8,
                 *(hkMemoryAllocator::Self **)(*((uint32_t *)self + 3) + 12),
                 (int *)self + 8,
                 v5,
                 8));
      }
    }
  }
  else
  {
    v6 = *((uint32_t *)self + 7) & 0x3FFFFFFF;
    if ( a2 > v6 )
    {
      v7 = 2 * v6;
      if ( v7 < a2 )
        v7 = a2;
      return (VariableIntArrayImplementation::Self *)(hkArrayUtil::reserve(
               (hkArrayUtil::Self *)v8,
               *(hkMemoryAllocator::Self **)(*((uint32_t *)self + 3) + 12),
               (int *)self + 5,
               v7,
               4));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::reserve  (binary VA: 0x18a8e70)
// Original: VecArrayImplementation::reserve
// ----------------------------------------------------------------------------
int VecArrayImplementation::reserve(hkTypeManager::Type::Self **self, int a2)
{
  int *v2;
  int v3;
  int result;
  int v5;
  int v6;
  uint32_t v7[7];

  v7[3] = (uint32_t)(uintptr_t)(&self);
  v2 = (int *)self;
  v3 = a2;
  result = v3 * hkTypeManager::Type::getTupleSize(*(self + 7));
  v5 = v2[5] & 0x3FFFFFFF;
  if ( result > v5 )
  {
    v6 = 2 * v5;
    if ( result >= v6 )
      v6 = result;
    return (int)(uintptr_t)(hkArrayUtil::reserve((hkArrayUtil::Self *)v7, *(hkMemoryAllocator::Self **)(v2[6] + 12), v2 + 3, v6, 4));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: RealArrayImplementation::setAll  (binary VA: 0x18a8ef0)
// Original: RealArrayImplementation::setAll
// ----------------------------------------------------------------------------
void * RealArrayImplementation::setAll(RealArrayImplementation::Self *self, float *a2, int a3)
{
  RealArrayImplementation::Self *v3;
  int v4;
  float *v5;
  int v6;
  int v7;
  typedef const float *_g4_t_v9;
  typedef uint32_t _g4_t_v10[7];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v9)) > _g4_s0 ? (0u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v10)) > _g4_s1 ? (4u + sizeof(_g4_t_v10)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 0u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);

  v10[3] = (uint32_t)(uintptr_t)(&self);
  v3 = self;
  v4 = a3;
  v5 = a2;
  v6 = *((uint32_t *)self + 5) & 0x3FFFFFFF;
  if ( a3 > v6 )
  {
    v7 = 2 * v6;
    v9 = a2;
    if ( v7 < a3 )
      v7 = a3;
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v10,
      *(hkMemoryAllocator::Self **)(*((uint32_t *)self + 6) + 12),
      (int *)self + 3,
      v7,
      4);
    v5 = (float *)v9;
  }
  *((uint32_t *)v3 + 4) = v4;
  return hkString::memCpy(*((hkString::Self **)v3 + 3), v5, 4 * v4);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_hkDataArrayImpl_e308bd::setSize  (binary VA: 0x18a8f90)
// Original: BasicArrayImplementation<hkDataArrayImpl *>::setSize
// ----------------------------------------------------------------------------
void * BasicArrayImplementation_hkDataArrayImpl_e308bd::setSize(BasicArrayImplementation<hkDataArrayImpl::Self *> *self, int a2)
{
  BasicArrayImplementation<hkDataArrayImpl::Self *> *v2;
  int v3;
  int v4;
  int v5;
  void *result;
  uint32_t v7[7];

  v7[3] = (uint32_t)(uintptr_t)(&self);
  v2 = self;
  v3 = a2;
  v4 = *((uint32_t *)self + 5) & 0x3FFFFFFF;
  if ( a2 > v4 )
  {
    v5 = 2 * v4;
    if ( v5 < a2 )
      v5 = a2;
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v7,
      *(hkMemoryAllocator::Self **)(*((uint32_t *)self + 6) + 12),
      (int *)self + 3,
      v5,
      4);
  }
  result = *((void **)v2 + 4);
  if ( v3 - (int)(uintptr_t)(result) > 0 )
    result = memset((void *)(*((uint32_t *)v2 + 3) + 4 * (uint32_t)(uintptr_t)(result)), 0, 4 * (v3 - (uint32_t)(uintptr_t)(result)));
  *((uint32_t *)v2 + 4) = v3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_float_id_a635ab::setSize  (binary VA: 0x18a9030)
// Original: BasicArrayImplementation<float>::setSize
// ----------------------------------------------------------------------------
void * BasicArrayImplementation_float_id_a635ab::setSize(BasicArrayImplementation<float> *self, int a2)
{
  BasicArrayImplementation<float> *v2;
  int v3;
  int v4;
  int v5;
  void *result;
  uint32_t v7[7];

  v7[3] = (uint32_t)(uintptr_t)(&self);
  v2 = self;
  v3 = a2;
  v4 = *((uint32_t *)self + 5) & 0x3FFFFFFF;
  if ( a2 > v4 )
  {
    v5 = 2 * v4;
    if ( v5 < a2 )
      v5 = a2;
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v7,
      *(hkMemoryAllocator::Self **)(*((uint32_t *)self + 6) + 12),
      (int *)self + 3,
      v5,
      4);
  }
  result = *((void **)v2 + 4);
  if ( v3 - (int)(uintptr_t)(result) > 0 )
    result = memset((void *)(*((uint32_t *)v2 + 3) + 4 * (uint32_t)(uintptr_t)(result)), 0, 4 * (v3 - (uint32_t)(uintptr_t)(result)));
  *((uint32_t *)v2 + 4) = v3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::setSize  (binary VA: 0x18a90d0)
// Original: VecArrayImplementation::setSize
// ----------------------------------------------------------------------------
int VecArrayImplementation::setSize(hkTypeManager::Type::Self **self, int a2)
{
  int *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int result;
  uint32_t v8[7];

  v8[3] = (uint32_t)(uintptr_t)(&self);
  v2 = (int *)self;
  v3 = a2;
  v4 = hkTypeManager::Type::getTupleSize(*(self + 7)) * v3;
  v5 = v2[5] & 0x3FFFFFFF;
  if ( v4 > v5 )
  {
    v6 = 2 * v5;
    if ( v4 >= v6 )
      v6 = v4;
    hkArrayUtil::reserve((hkArrayUtil::Self *)v8, *(hkMemoryAllocator::Self **)(v2[6] + 12), v2 + 3, v6, 4);
  }
  result = v2[4];
  if ( v4 - result > 0 )
    result = (int)(uintptr_t)(memset((void *)(v2[3] + 4 * result), 0, 4 * (v4 - result)));
  v2[4] = v4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::setAll  (binary VA: 0x18a9180)
// Original: VecArrayImplementation::setAll
// ----------------------------------------------------------------------------
void * VecArrayImplementation::setAll(hkTypeManager::Type::Self **self, float *a2, int a3)
{
  int *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  hkString::Self *v9;
  typedef float *_g4_t_v11;
  typedef uint32_t _g4_t_v12[7];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v11)) > _g4_s0 ? (0u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v12)) > _g4_s1 ? (4u + sizeof(_g4_t_v12)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 0u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 4u);

  v12[3] = (uint32_t)(uintptr_t)(&self);
  v3 = (int *)self;
  v4 = a3;
  v11 = a2;
  v5 = hkTypeManager::Type::getTupleSize(*(self + 7)) * v4;
  v6 = v3[5] & 0x3FFFFFFF;
  if ( v5 > v6 )
  {
    v7 = 2 * v6;
    if ( v5 >= v7 )
      v7 = v5;
    hkArrayUtil::reserve((hkArrayUtil::Self *)v12, *(hkMemoryAllocator::Self **)(v3[6] + 12), v3 + 3, v7, 4);
  }
  v8 = v3[4];
  v9 = (hkString::Self *)v3[3];
  if ( v5 - v8 > 0 )
  {
    memset((char *)v9 + 4 * v8, 0, 4 * (v5 - v8));
    v9 = (hkString::Self *)v3[3];
  }
  v3[4] = v5;
  return hkString::memCpy(v9, v11, 4 * v5);
}

// ----------------------------------------------------------------------------
// Function: VecArrayImplementation::Destroy_ea18a9250  (binary VA: 0x18a9250)
// Original: VecArrayImplementation::~VecArrayImplementation
// ----------------------------------------------------------------------------
void VecArrayImplementation::Destroy_ea18a9250(VecArrayImplementation::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A7728);
  v1 = *(uint32_t *)(*((uint32_t *)self + 6) + 12);
  v2 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v2 >= 0 )
    G4_VCALL<void>(v1, 20, *((uint32_t *)self + 3), 4 * v2);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
  v3 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v4 = 32;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v4 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v3, 12, self, v4);
}

// ----------------------------------------------------------------------------
// Function: ByteArrayImplementation::Destroy  (binary VA: 0x18a9300)
// Original: ByteArrayImplementation::~ByteArrayImplementation
// ----------------------------------------------------------------------------
void ByteArrayImplementation::Destroy(ByteArrayImplementation::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A71E8);
  v1 = *(uint32_t *)(*((uint32_t *)self + 6) + 12);
  v2 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v2 >= 0 )
    G4_VCALL<void>(v1, 20, *((uint32_t *)self + 3), v2 & 0x3FFFFFFF);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
}

// ----------------------------------------------------------------------------
// Function: RealArrayImplementation::Destroy  (binary VA: 0x18a9370)
// Original: RealArrayImplementation::~RealArrayImplementation
// ----------------------------------------------------------------------------
void RealArrayImplementation::Destroy(RealArrayImplementation::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A74E8);
  v1 = *(uint32_t *)(*((uint32_t *)self + 6) + 12);
  v2 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v2 >= 0 )
    G4_VCALL<void>(v1, 20, *((uint32_t *)self + 3), 4 * v2);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_hkDataObjectImpl_144f64::Destroy_ea18a93e0  (binary VA: 0x18a93e0)
// Original: BasicArrayImplementation<hkDataObjectImpl *>::~BasicArrayImplementation
// ----------------------------------------------------------------------------
void BasicArrayImplementation_hkDataObjectImpl_144f64::Destroy_ea18a93e0(BasicArrayImplementation<hkDataObjectImpl::Self *> *self)
{
  int v1;
  int v2;
  int v3;
  int v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A77E8);
  v1 = *(uint32_t *)(*((uint32_t *)self + 6) + 12);
  v2 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v2 >= 0 )
    G4_VCALL<void>(v1, 20, *((uint32_t *)self + 3), 4 * v2);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
  v3 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v4 = 32;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v4 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v3, 12, self, v4);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_char_id_1c265f::Destroy_ea18a9490  (binary VA: 0x18a9490)
// Original: BasicArrayImplementation<char *>::~BasicArrayImplementation
// ----------------------------------------------------------------------------
void BasicArrayImplementation_char_id_1c265f::Destroy_ea18a9490(BasicArrayImplementation<char *> *self)
{
  int v1;
  int v2;
  int v3;
  int v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A7968);
  v1 = *(uint32_t *)(*((uint32_t *)self + 6) + 12);
  v2 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v2 >= 0 )
    G4_VCALL<void>(v1, 20, *((uint32_t *)self + 3), 4 * v2);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
  v3 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v4 = 32;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v4 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v3, 12, self, v4);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_unsigned_char_cf37ee::Destroy_ea18a9540  (binary VA: 0x18a9540)
// Original: BasicArrayImplementation<unsigned char>::~BasicArrayImplementation
// ----------------------------------------------------------------------------
void BasicArrayImplementation_unsigned_char_cf37ee::Destroy_ea18a9540(BasicArrayImplementation<unsigned char> *self)
{
  int v1;
  int v2;
  int v3;
  int v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A71E8);
  v1 = *(uint32_t *)(*((uint32_t *)self + 6) + 12);
  v2 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v2 >= 0 )
    G4_VCALL<void>(v1, 20, *((uint32_t *)self + 3), v2 & 0x3FFFFFFF);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
  v3 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v4 = 32;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v4 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v3, 12, self, v4);
}

// ----------------------------------------------------------------------------
// Function: ByteArrayImplementation::Destroy_ea18a95f0  (binary VA: 0x18a95f0)
// Original: ByteArrayImplementation::~ByteArrayImplementation
// ----------------------------------------------------------------------------
void ByteArrayImplementation::Destroy_ea18a95f0(ByteArrayImplementation::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A71E8);
  v1 = *(uint32_t *)(*((uint32_t *)self + 6) + 12);
  v2 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v2 >= 0 )
    G4_VCALL<void>(v1, 20, *((uint32_t *)self + 3), v2 & 0x3FFFFFFF);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
  v3 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v4 = 32;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v4 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v3, 12, self, v4);
}

// ----------------------------------------------------------------------------
// Function: VariableIntArrayImplementation::setAll  (binary VA: 0x18a96a0)
// Original: VariableIntArrayImplementation::setAll
// ----------------------------------------------------------------------------
void * VariableIntArrayImplementation::setAll(VariableIntArrayImplementation::Self *self, int *a2, int a3)
{
  VariableIntArrayImplementation::Self *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  hkMemoryAllocator::Self *v8;
  int v9;
  int v10;
  int v11;
  hkString::Self *v12;
  typedef int *_g4_t_v14;
  typedef uint32_t _g4_t_v15[7];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v14)) > _g4_s0 ? (0u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v15)) > _g4_s1 ? (4u + sizeof(_g4_t_v15)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 0u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);

  v15[3] = (uint32_t)(uintptr_t)(&self);
  v3 = self;
  v4 = a3;
  v14 = a2;
  if ( *((uint32_t *)self + 4) != 0 )
  {
    v5 = *((uint32_t *)self + 3);
    v6 = *((uint32_t *)self + 10);
    *((uint32_t *)self + 4) = 0;
    v7 = *(uint32_t *)(v5 + 12);
    *((uint32_t *)v3 + 9) = 0;
    if ( v6 >= 0 )
    {
      G4_VCALL<void>(v7, 20, *((uint32_t *)v3 + 8), 8 * v6);
      v5 = *((uint32_t *)v3 + 3);
    }
    *((uint32_t *)v3 + 8) = 0;
    *((uint32_t *)v3 + 10) = 0x80000000;
  }
  else
  {
    v5 = *((uint32_t *)self + 3);
  }
  v8 = *(hkMemoryAllocator::Self **)(v5 + 12);
  v9 = *((uint32_t *)v3 + 7) & 0x3FFFFFFF;
  if ( v4 > v9 )
  {
    v10 = 2 * v9;
    if ( v10 < v4 )
      v10 = v4;
    hkArrayUtil::reserve((hkArrayUtil::Self *)v15, v8, (int *)v3 + 5, v10, 4);
  }
  v11 = *((uint32_t *)v3 + 6);
  v12 = *((hkString::Self **)v3 + 5);
  if ( v4 - v11 > 0 )
  {
    memset((char *)v12 + 4 * v11, 0, 4 * (v4 - v11));
    v12 = *((hkString::Self **)v3 + 5);
  }
  *((uint32_t *)v3 + 6) = v4;
  return hkString::memCpy(v12, v14, 4 * v4);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_float_id_a635ab::Destroy_ea18a97b0  (binary VA: 0x18a97b0)
// Original: BasicArrayImplementation<float>::~BasicArrayImplementation
// ----------------------------------------------------------------------------
void BasicArrayImplementation_float_id_a635ab::Destroy_ea18a97b0(BasicArrayImplementation<float> *self)
{
  int v1;
  int v2;
  int v3;
  int v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A74E8);
  v1 = *(uint32_t *)(*((uint32_t *)self + 6) + 12);
  v2 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v2 >= 0 )
    G4_VCALL<void>(v1, 20, *((uint32_t *)self + 3), 4 * v2);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
  v3 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v4 = 32;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v4 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v3, 12, self, v4);
}

// ----------------------------------------------------------------------------
// Function: BasicArrayImplementation_hkDataArrayImpl_e308bd::Destroy_ea18a9860  (binary VA: 0x18a9860)
// Original: BasicArrayImplementation<hkDataArrayImpl *>::~BasicArrayImplementation
// ----------------------------------------------------------------------------
void BasicArrayImplementation_hkDataArrayImpl_e308bd::Destroy_ea18a9860(BasicArrayImplementation<hkDataArrayImpl::Self *> *self)
{
  int v1;
  int v2;
  int v3;
  int v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A7AE8);
  v1 = *(uint32_t *)(*((uint32_t *)self + 6) + 12);
  v2 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v2 >= 0 )
    G4_VCALL<void>(v1, 20, *((uint32_t *)self + 3), 4 * v2);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
  v3 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v4 = 32;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v4 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v3, 12, self, v4);
}

// ----------------------------------------------------------------------------
// Function: RealArrayImplementation::Destroy_ea18a9910  (binary VA: 0x18a9910)
// Original: RealArrayImplementation::~RealArrayImplementation
// ----------------------------------------------------------------------------
void RealArrayImplementation::Destroy_ea18a9910(RealArrayImplementation::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A74E8);
  v1 = *(uint32_t *)(*((uint32_t *)self + 6) + 12);
  v2 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v2 >= 0 )
    G4_VCALL<void>(v1, 20, *((uint32_t *)self + 3), 4 * v2);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
  v3 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v4 = 32;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v4 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v3, 12, self, v4);
}

// ----------------------------------------------------------------------------
// Function: ArrayArrayImplementation::clear  (binary VA: 0x18a99c0)
// Original: ArrayArrayImplementation::clear
// ----------------------------------------------------------------------------
void ArrayArrayImplementation::clear(ArrayArrayImplementation::Self *self)
{
  int v1;
  int v2;
  uint32_t *v3;

  v1 = 0;
  v2 = *((uint32_t *)self + 4);
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(uint32_t **)(*((uint32_t *)self + 3) + 4 * v1);
      if ( v3 != nullptr )
      {
        if ( v3[2]-- == 1 )
          G4_VCALL<void>(v3, 4);
        v2 = *((uint32_t *)self + 4);
      }
      ++v1;
    }
    while ( v1 < v2 );
  }
}

// ----------------------------------------------------------------------------
// Function: PointerArrayImplementation::setObject  (binary VA: 0x18a9a20)
// Original: PointerArrayImplementation::setObject
// ----------------------------------------------------------------------------
uint32_t * PointerArrayImplementation::setObject(PointerArrayImplementation::Self *self, int a2, hkDataObjectImpl::Self *a3)
{
  uint32_t **v3;
  uint32_t *result;

  if ( a3 != nullptr )
    ++*((uint32_t *)a3 + 2);
  v3 = (uint32_t **)(*((uint32_t *)self + 3) + 4 * a2);
  result = *v3;
  if ( *v3 != nullptr )
  {
    if ( result[2]-- == 1 )
      result = (uint32_t *)G4_VCALL<int>(result, 4);
    v3 = (uint32_t **)(*((uint32_t *)self + 3) + 4 * a2);
  }
  *v3 = (uint32_t *)(a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: ArrayArrayImplementation::setArray  (binary VA: 0x18a9a80)
// Original: ArrayArrayImplementation::setArray
// ----------------------------------------------------------------------------
uint32_t * ArrayArrayImplementation::setArray(ArrayArrayImplementation::Self *self, int a2, hkDataArrayImpl::Self *a3)
{
  uint32_t **v3;
  uint32_t *result;

  if ( a3 != nullptr )
    ++*((uint32_t *)a3 + 2);
  v3 = (uint32_t **)(*((uint32_t *)self + 3) + 4 * a2);
  result = *v3;
  if ( *v3 != nullptr )
  {
    if ( result[2]-- == 1 )
      result = (uint32_t *)G4_VCALL<int>(result, 4);
    v3 = (uint32_t **)(*((uint32_t *)self + 3) + 4 * a2);
  }
  *v3 = (uint32_t *)(a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: VariableIntArrayImplementation::Destroy  (binary VA: 0x18a9ae0)
// Original: VariableIntArrayImplementation::~VariableIntArrayImplementation
// ----------------------------------------------------------------------------
void VariableIntArrayImplementation::Destroy(VariableIntArrayImplementation::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A7128);
  v1 = *((uint32_t *)self + 3);
  v2 = *((uint32_t *)self + 7);
  v3 = *(uint32_t *)(v1 + 12);
  *((uint32_t *)self + 6) = 0;
  if ( v2 >= 0 )
  {
    G4_VCALL<void>(v3, 20, *((uint32_t *)self + 5), 4 * v2);
    v1 = *((uint32_t *)self + 3);
  }
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 7) = 0x80000000;
  v4 = *(uint32_t *)(v1 + 12);
  v5 = *((uint32_t *)self + 10);
  *((uint32_t *)self + 9) = 0;
  if ( v5 >= 0 )
    G4_VCALL<void>(v4, 20, *((uint32_t *)self + 8), 8 * v5);
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 10) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
  v6 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v7 = 48;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v7 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v6, 12, self, v7);
}

// ----------------------------------------------------------------------------
// Function: ArrayOfTuplesImplementation::Destroy  (binary VA: 0x18a9bc0)
// Original: ArrayOfTuplesImplementation::~ArrayOfTuplesImplementation
// ----------------------------------------------------------------------------
void ArrayOfTuplesImplementation::Destroy(ArrayOfTuplesImplementation::Self *self)
{
  uint32_t *v1;
  bool v2;
  uint32_t *v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A7428);
  v1 = *((uint32_t **)self + 4);
  if ( v1 != nullptr )
  {
    v2 = v1[2]-- == 1;
    if ( v2 )
      G4_VCALL<void>(v1, 4);
  }
  v3 = *((uint32_t **)self + 6);
  if ( v3 != nullptr )
  {
    v2 = v3[2]-- == 1;
    if ( v2 )
      G4_VCALL<void>(v3, 4);
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
}

// ----------------------------------------------------------------------------
// Function: VariableIntArrayImplementation::setSize  (binary VA: 0x18a9c30)
// Original: VariableIntArrayImplementation::setSize
// ----------------------------------------------------------------------------
void * VariableIntArrayImplementation::setSize(VariableIntArrayImplementation::Self *self, int a2)
{
  VariableIntArrayImplementation::Self *v2;
  int v3;
  void *result;
  int v5;
  int v6;
  int v7;
  int v8;
  uint32_t v9[7];

  v9[3] = (uint32_t)(uintptr_t)(&self);
  v2 = self;
  v3 = a2;
  result = *((void **)self + 4);
  if ( result != nullptr )
  {
    if ( result == (char *)&dword_0 + 1 )
    {
      v5 = *((uint32_t *)self + 10) & 0x3FFFFFFF;
      if ( a2 > v5 )
      {
        v8 = 2 * v5;
        if ( v8 < a2 )
          v8 = a2;
        hkArrayUtil::reserve(
          (hkArrayUtil::Self *)v9,
          *(hkMemoryAllocator::Self **)(*((uint32_t *)self + 3) + 12),
          (int *)self + 8,
          v8,
          8);
      }
      result = *((void **)v2 + 9);
      if ( v3 - (int)(uintptr_t)(result) > 0 )
        result = memset((void *)(*((uint32_t *)v2 + 8) + 8 * (uint32_t)(uintptr_t)(result)), 0, 8 * (v3 - (uint32_t)(uintptr_t)(result)));
      *((uint32_t *)v2 + 9) = v3;
    }
  }
  else
  {
    v6 = *((uint32_t *)self + 7) & 0x3FFFFFFF;
    if ( a2 > v6 )
    {
      v7 = 2 * v6;
      if ( v7 < a2 )
        v7 = a2;
      hkArrayUtil::reserve(
        (hkArrayUtil::Self *)v9,
        *(hkMemoryAllocator::Self **)(*((uint32_t *)self + 3) + 12),
        (int *)self + 5,
        v7,
        4);
    }
    result = *((void **)v2 + 6);
    if ( v3 - (int)(uintptr_t)(result) > 0 )
      result = memset((void *)(*((uint32_t *)v2 + 5) + 4 * (uint32_t)(uintptr_t)(result)), 0, 4 * (v3 - (uint32_t)(uintptr_t)(result)));
    *((uint32_t *)v2 + 6) = v3;
  }
  if ( v3 == 0 )
    *((uint8_t *)v2 + 44) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: PointerArrayImplementation::Destroy  (binary VA: 0x18a9d70)
// Original: PointerArrayImplementation::~PointerArrayImplementation
// ----------------------------------------------------------------------------
void PointerArrayImplementation::Destroy(PointerArrayImplementation::Self *self)
{
  int v1;
  int v2;
  uint32_t *v3;
  int v5;
  int v6;

  v1 = 0;
  v2 = *((uint32_t *)self + 4);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A78A8);
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(uint32_t **)(*((uint32_t *)self + 3) + 4 * v1);
      if ( v3 != nullptr )
      {
        if ( v3[2]-- == 1 )
          G4_VCALL<void>(v3, 4);
        v2 = *((uint32_t *)self + 4);
      }
      ++v1;
    }
    while ( v1 < v2 );
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A77E8);
  v5 = *(uint32_t *)(*((uint32_t *)self + 6) + 12);
  v6 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v6 >= 0 )
    G4_VCALL<void>(v5, 20, *((uint32_t *)self + 3), 4 * v6);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
}

// ----------------------------------------------------------------------------
// Function: ArrayArrayImplementation::setSize  (binary VA: 0x18a9e30)
// Original: ArrayArrayImplementation::setSize
// ----------------------------------------------------------------------------
int ArrayArrayImplementation::setSize(ArrayArrayImplementation::Self *self, int a2)
{
  int *v2;
  int v3;
  int v4;
  int v5;
  uint32_t *v6;
  int v8;
  int v9;
  typedef int *_g4_t_v11;
  typedef int *_g4_t_v12;
  typedef int *_g4_t_v13;
  typedef int _g4_t_v14;
  typedef uint32_t _g4_t_v15[7];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v11)) > _g4_s0 ? (0u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v12)) > _g4_s1 ? (0u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v13)) > _g4_s2 ? (0u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v14)) > _g4_s3 ? (4u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v15)) > _g4_s4 ? (8u + sizeof(_g4_t_v15)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 0u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 0u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 0u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 4u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);

  v15[3] = (uint32_t)(uintptr_t)(&self);
  v2 = (int *)self;
  v14 = a2;
  v3 = *((uint32_t *)self + 4);
  if ( v3 > a2 )
  {
    v4 = 4 * a2;
    v5 = a2;
    do
    {
      v6 = *(uint32_t **)(v2[3] + v4);
      if ( v6 != nullptr )
      {
        if ( v6[2]-- == 1 )
        {
          v11 = v2;
          G4_VCALL<void>(v6, 4);
          v2 = v11;
        }
        v3 = v2[4];
      }
      ++v5;
      v4 += 4;
    }
    while ( v5 < v3 );
  }
  v8 = v2[5] & 0x3FFFFFFF;
  if ( v14 > v8 )
  {
    v9 = 2 * v8;
    if ( v9 < v14 )
      v9 = v14;
    v12 = v2;
    hkArrayUtil::reserve((hkArrayUtil::Self *)v15, *(hkMemoryAllocator::Self **)(v2[6] + 12), v2 + 3, v9, 4);
    v2 = v12;
    v3 = v12[4];
  }
  if ( v14 - v3 > 0 )
  {
    v13 = v2;
    memset((void *)(v2[3] + 4 * v3), 0, 4 * (v14 - v3));
    v2 = v13;
  }
  v2[4] = v14;
  return v14;
}

// ----------------------------------------------------------------------------
// Function: CstringArrayImplementation::Destroy  (binary VA: 0x18a9f30)
// Original: CstringArrayImplementation::~CstringArrayImplementation
// ----------------------------------------------------------------------------
void CstringArrayImplementation::Destroy(CstringArrayImplementation::Self *self)
{
  int v1;
  hkString::Self *v2;
  int v3;
  int v4;

  v1 = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A7A28);
  while ( (int32_t)(*((uint32_t *)self + 4)) > v1 )
  {
    v2 = *(hkString::Self **)(*((uint32_t *)self + 3) + 4 * v1++);
    hkString::strFree(v2);
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A7968);
  v3 = *(uint32_t *)(*((uint32_t *)self + 6) + 12);
  v4 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v4 >= 0 )
    G4_VCALL<void>(v3, 20, *((uint32_t *)self + 3), 4 * v4);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
}

// ----------------------------------------------------------------------------
// Function: sub_18A9FD0  (binary VA: 0x18a9fd0)
// Original: sub_18A9FD0
// ----------------------------------------------------------------------------
int * sub_18A9FD0(int *a1, int a2, hkString::Self *a3)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_18a9fd0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: PointerArrayImplementation::Destroy_ea18aa070  (binary VA: 0x18aa070)
// Original: PointerArrayImplementation::~PointerArrayImplementation
// ----------------------------------------------------------------------------
void PointerArrayImplementation::Destroy_ea18aa070(PointerArrayImplementation::Self *self)
{
  int v1;
  int v2;
  uint32_t *v3;
  int v5;
  int v6;
  int v7;
  int v8;

  v1 = 0;
  v2 = *((uint32_t *)self + 4);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A78A8);
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(uint32_t **)(*((uint32_t *)self + 3) + 4 * v1);
      if ( v3 != nullptr )
      {
        if ( v3[2]-- == 1 )
          G4_VCALL<void>(v3, 4);
        v2 = *((uint32_t *)self + 4);
      }
      ++v1;
    }
    while ( v1 < v2 );
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A77E8);
  v5 = *(uint32_t *)(*((uint32_t *)self + 6) + 12);
  v6 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v6 >= 0 )
    G4_VCALL<void>(v5, 20, *((uint32_t *)self + 3), 4 * v6);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
  v7 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v8 = 32;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v8 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v7, 12, self, v8);
}

// ----------------------------------------------------------------------------
// Function: CstringArrayImplementation::Destroy_ea18aa160  (binary VA: 0x18aa160)
// Original: CstringArrayImplementation::~CstringArrayImplementation
// ----------------------------------------------------------------------------
void CstringArrayImplementation::Destroy_ea18aa160(CstringArrayImplementation::Self *self)
{
  int v1;
  int v2;
  hkString::Self *v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v1 = 0;
  v2 = *((uint32_t *)self + 4);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A7A28);
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(hkString::Self **)(*((uint32_t *)self + 3) + 4 * v1++);
      hkString::strFree(v3);
    }
    while ( v1 < (int32_t)(*((uint32_t *)self + 4)) );
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A7968);
  v4 = *(uint32_t *)(*((uint32_t *)self + 6) + 12);
  v5 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v5 >= 0 )
    G4_VCALL<void>(v4, 20, *((uint32_t *)self + 3), 4 * v5);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
  v6 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v7 = 32;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v7 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v6, 12, self, v7);
}

// ----------------------------------------------------------------------------
// Function: ArrayOfTuplesImplementation::swizzleObjectMember  (binary VA: 0x18aa240)
// Original: ArrayOfTuplesImplementation::swizzleObjectMember
// ----------------------------------------------------------------------------
int ArrayOfTuplesImplementation::swizzleObjectMember(ArrayOfTuplesImplementation::Self *self, const char *a2)
{
  int v2;
  int v3;
  uint32_t *v4;
  int address;
  uint32_t *v8;
  int v9;
  int v10;
  int v11;

  if ( *((uint32_t *)self + 6) == 0 )
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v8 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                     *(uint32_t *)(*(uint32_t *)address + 44),
                     28);
    v9 = *((uint32_t *)self + 5);
    v10 = *((uint32_t *)self + 3);
    v8[2] = 0;
    v8[1] = -65536;
    *v8 = ((uint32_t)(uintptr_t)&off_20A7428);
    v8[3] = v10;
    v8[4] = 0;
    v8[5] = v9;
    v8[6] = 0;
    *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(v8);
    ++v8[2];
  }
  v2 = (*(int (**)(uint32_t, const char *))(**((uint32_t **)self + 4) + 44))(*((uint32_t *)self + 4), a2);
  v3 = *((uint32_t *)self + 6);
  if ( v2 != 0 )
    ++*(uint32_t *)(v2 + 8);
  v4 = *(uint32_t **)(v3 + 16);
  if ( v4 != nullptr && v4[2]-- == 1 )
  {
    v11 = v2;
    G4_VCALL<void>(v4, 4);
    v2 = v11;
  }
  *(uint32_t *)(v3 + 16) = v2;
  return *((uint32_t *)self + 6);
}

// ----------------------------------------------------------------------------
// Function: ArrayArrayImplementation::Destroy  (binary VA: 0x18aa310)
// Original: ArrayArrayImplementation::~ArrayArrayImplementation
// ----------------------------------------------------------------------------
void ArrayArrayImplementation::Destroy(ArrayArrayImplementation::Self *self)
{
  int v1;
  int v2;
  uint32_t *v3;
  int v5;
  int v6;

  v1 = 0;
  v2 = *((uint32_t *)self + 4);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A7BA8);
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(uint32_t **)(*((uint32_t *)self + 3) + 4 * v1);
      if ( v3 != nullptr )
      {
        if ( v3[2]-- == 1 )
          G4_VCALL<void>(v3, 4);
        v2 = *((uint32_t *)self + 4);
      }
      ++v1;
    }
    while ( v1 < v2 );
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A7AE8);
  v5 = *(uint32_t *)(*((uint32_t *)self + 6) + 12);
  v6 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v6 >= 0 )
    G4_VCALL<void>(v5, 20, *((uint32_t *)self + 3), 4 * v6);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
}

// ----------------------------------------------------------------------------
// Function: VariableIntArrayImplementation::setAll  (binary VA: 0x18aa3d0)
// Original: VariableIntArrayImplementation::setAll
// ----------------------------------------------------------------------------
int VariableIntArrayImplementation::setAll(VariableIntArrayImplementation::Self *self, const int16_t *a2, int a3)
{
  VariableIntArrayImplementation::Self *v3;
  int v4;
  hkMemoryAllocator::Self *v5;
  int v6;
  int v7;
  int v8;
  int result;
  int v10;
  int v11;
  int v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef const int16_t *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef uint32_t _g4_t_v17[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v13)) > _g4_s0 ? (0u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v14)) > _g4_s1 ? (4u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v15)) > _g4_s2 ? (16u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v16)) > _g4_s3 ? (20u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v17)) > _g4_s4 ? (24u + sizeof(_g4_t_v17)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 0u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 4u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 16u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 20u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 24u);

  v17[3] = (uint32_t)(uintptr_t)(&self);
  v3 = self;
  v15 = a2;
  v16 = a3;
  if ( *((uint32_t *)self + 4) != 0 )
  {
    v4 = *((uint32_t *)self + 3);
    v11 = *((uint32_t *)self + 10);
    *((uint32_t *)self + 4) = 0;
    v12 = *(uint32_t *)(v4 + 12);
    *((uint32_t *)v3 + 9) = 0;
    if ( v11 >= 0 )
    {
      G4_VCALL<void>(v12, 20, *((uint32_t *)v3 + 8), 8 * v11);
      v4 = *((uint32_t *)v3 + 3);
    }
    *((uint32_t *)v3 + 8) = 0;
    *((uint32_t *)v3 + 10) = 0x80000000;
  }
  else
  {
    v4 = *((uint32_t *)self + 3);
  }
  v5 = *(hkMemoryAllocator::Self **)(v4 + 12);
  v6 = *((uint32_t *)v3 + 7) & 0x3FFFFFFF;
  if ( v16 > v6 )
  {
    v7 = 2 * v6;
    if ( v7 < v16 )
      v7 = v16;
    hkArrayUtil::reserve((hkArrayUtil::Self *)v17, v5, (int *)v3 + 5, v7, 4);
  }
  v8 = *((uint32_t *)v3 + 6);
  if ( v16 - v8 > 0 )
    memset((void *)(*((uint32_t *)v3 + 5) + 4 * v8), 0, 4 * (v16 - v8));
  result = v16;
  v10 = 0;
  *((uint32_t *)v3 + 6) = v16;
  if ( v16 > 0 )
  {
    do
    {
      v13 = v10;
      v14 = v15[v10++];
      result = G4_VCALL<int>(v3, 76, v13, v14);
    }
    while ( v10 != v16 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_18AA510  (binary VA: 0x18aa510)
// Original: sub_18AA510
// ----------------------------------------------------------------------------
uint32_t * sub_18AA510(uint32_t *result, hkString::Self *a2, hkMemoryAllocator::Self *a3)
{
  uint32_t *v3;
  unsigned int v4;
  int v5;
  int v6;
  unsigned int v7;
  int v8;
  int v9;
  uint32_t *v10;
  int v11;
  unsigned int v12;
  signed int v13;
  int v14;
  int j;
  int v16;
  int v17;
  unsigned int i;
  int v19;
  int v20;
  int v21;
  unsigned int v22;
  unsigned int v23;
  uint32_t *v24;

  if ( a2 != nullptr )
  {
    v3 = result;
    result = (uint32_t *)hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getWithDefault(
                         (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(result + 1),
                         a2,
                         0);
    v22 = (unsigned int)(uintptr_t)(result);
    if ( result != nullptr )
    {
      v4 = hkMapBase_unsigned_long_unsigned_l_393416::getWithDefault(
             (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)(v3 + 16),
             (unsigned int)(uintptr_t)(result),
             0xFFFFFFFF);
      if ( v4 != -1 )
      {
        v5 = v3[13];
        v6 = *((uint32_t *)a3 + 1);
        do
        {
          v7 = v4;
          v8 = *(uint32_t *)(v5 + 8 * v4);
          v9 = 8 * v7;
          if ( (*((uint32_t *)a3 + 2) & 0x3FFFFFFF) == v6 )
          {
            v20 = v8;
            hkArrayUtil::reserveMore((hkArrayUtil::Self *)hkContainerTempAllocator::s_alloc, a3, 4, v19);
            v6 = *((uint32_t *)a3 + 1);
            v8 = v20;
          }
          *(uint32_t *)(*(uint32_t *)a3 + 4 * v6) = v8;
          v6 = *((uint32_t *)a3 + 1) + 1;
          *((uint32_t *)a3 + 1) = v6;
          v5 = v3[13];
          v4 = *(uint32_t *)(v5 + v9 + 4);
        }
        while ( v4 != -1 );
      }
      result = (uint32_t *)hkMapBase_unsigned_long_unsigned_l_393416::getWithDefault(
                           (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)(v3 + 28),
                           v22,
                           0);
      v24 = result;
      if ( result != nullptr && (result[1] & 0x7FFFFFFF) != 0 )
      {
        v10 = result;
        result = (uint32_t *)*result;
        v11 = v10[2];
        if ( v11 >= 0 )
        {
          v12 = 0;
          if ( *result == -1 )
          {
            while ( v11 >= (int)++v12 )
            {
              if ( result[2 * v12] != -1 )
                goto LABEL_21;
            }
          }
          else
          {
            for ( i = 0; ; i = v12 )
            {
              v14 = result[2 * i];
              v23 = v12;
              for ( j = 0; j < G4_VCALL<int>(v14, 24); ++j )
              {
                v16 = G4_VCALL<int>(v14, 88, j);
                v17 = *((uint32_t *)a3 + 1);
                if ( v17 == (*((uint32_t *)a3 + 2) & 0x3FFFFFFF) )
                {
                  v21 = v16;
                  hkArrayUtil::reserveMore((hkArrayUtil::Self *)hkContainerTempAllocator::s_alloc, a3, 4, v19);
                  v17 = *((uint32_t *)a3 + 1);
                  v16 = v21;
                }
                *(uint32_t *)(*(uint32_t *)a3 + 4 * v17) = v16;
                ++*((uint32_t *)a3 + 1);
              }
              v13 = v24[2];
              v12 = v23 + 1;
              result = (uint32_t *)*v24;
              if ( v13 < (int)(v23 + 1) )
                break;
              while ( result[2 * v12] == -1 )
              {
                if ( v13 < (int)++v12 )
                  return result;
              }
LABEL_21:
              ;
            }
          }
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: ArrayArrayImplementation::Destroy_ea18aa930  (binary VA: 0x18aa930)
// Original: ArrayArrayImplementation::~ArrayArrayImplementation
// ----------------------------------------------------------------------------
void ArrayArrayImplementation::Destroy_ea18aa930(ArrayArrayImplementation::Self *self)
{
  int v1;
  int v2;
  uint32_t *v3;
  int v5;
  int v6;
  int v7;
  int v8;

  v1 = 0;
  v2 = *((uint32_t *)self + 4);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A7BA8);
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(uint32_t **)(*((uint32_t *)self + 3) + 4 * v1);
      if ( v3 != nullptr )
      {
        if ( v3[2]-- == 1 )
          G4_VCALL<void>(v3, 4);
        v2 = *((uint32_t *)self + 4);
      }
      ++v1;
    }
    while ( v1 < v2 );
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A7AE8);
  v5 = *(uint32_t *)(*((uint32_t *)self + 6) + 12);
  v6 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v6 >= 0 )
    G4_VCALL<void>(v5, 20, *((uint32_t *)self + 3), 4 * v6);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
  v7 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v8 = 32;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v8 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v7, 12, self, v8);
}

// ----------------------------------------------------------------------------
// Function: ArrayOfTuplesImplementation::Destroy_ea18aaa20  (binary VA: 0x18aaa20)
// Original: ArrayOfTuplesImplementation::~ArrayOfTuplesImplementation
// ----------------------------------------------------------------------------
void ArrayOfTuplesImplementation::Destroy_ea18aaa20(ArrayOfTuplesImplementation::Self *self)
{
  uint32_t *v1;
  bool v2;
  uint32_t *v3;
  int v4;
  int v5;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A7428);
  v1 = *((uint32_t **)self + 4);
  if ( v1 != nullptr )
  {
    v2 = v1[2]-- == 1;
    if ( v2 )
      G4_VCALL<void>(v1, 4);
  }
  v3 = *((uint32_t **)self + 6);
  if ( v3 != nullptr )
  {
    v2 = v3[2]-- == 1;
    if ( v2 )
      G4_VCALL<void>(v3, 4);
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
  v4 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v5 = 28;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v5 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v4, 12, self, v5);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Destroy  (binary VA: 0x18aabb0)
// Original: StructArrayImplementation::~StructArrayImplementation
// ----------------------------------------------------------------------------
void StructArrayImplementation::Destroy(StructArrayImplementation::Self *self)
{
  int v1;
  uint32_t *v2;
  bool v3;
  hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *v4;
  int v5;
  int v6;
  uint32_t *v7;
  int v8;
  int v9;
  uint32_t v10[7];

  v1 = 0;
  for ( *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A7D08); v1 < (int32_t)(*((uint32_t *)self + 4)); ++v1 )
  {
    v2 = *(uint32_t **)(*((uint32_t *)self + 3) + 8 * v1 + 4);
    v3 = v2[2]-- == 1;
    if ( v3 )
      G4_VCALL<void>(v2, 4);
  }
  v4 = (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)hkMapBase_unsigned_long_unsigned_l_393416::getWithDefault(
                                                                                    (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)(*(uint32_t *)(*((uint32_t *)self + 9) + 8) + 112),
                                                                                    *((uint32_t *)self + 6),
                                                                                    0);
  hkMapBase_unsigned_long_unsigned_l_393416::remove(
    (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)v10,
    v4,
    (unsigned int)(uintptr_t)(self));
  v5 = *(uint32_t *)(*((uint32_t *)self + 9) + 12);
  v6 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v6 >= 0 )
    G4_VCALL<void>(v5, 20, *((uint32_t *)self + 3), 8 * v6);
  v7 = *((uint32_t **)self + 6);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  if ( v7 != nullptr )
  {
    v3 = v7[2]-- == 1;
    if ( v3 )
      G4_VCALL<void>(v7, 4);
  }
  *((uint32_t *)self + 6) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
  v8 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v9 = 40;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v9 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v8, 12, self, v9, v10[0], v10[1], v10[2], v10[3]);
}

// ----------------------------------------------------------------------------
// Function: sub_18AACF0  (binary VA: 0x18aacf0)
// Original: sub_18AACF0
// ----------------------------------------------------------------------------
hkMemoryAllocator::Self * sub_18AACF0(hkMemoryAllocator::Self **a1, hkString::Self **a2, hkMemoryAllocator::Self *a3)
{
  hkMemoryAllocator::Self *result;
  bool v4;
  hkString::Self *v5;
  hkString::Self **v6;
  hkString::Self **v7;

  result = *a1;
  if ( (unsigned int)(uintptr_t)(result) - 8 <= 1 )
  {
    result = (hkMemoryAllocator::Self *)(*a2);
    if ( *a2 != nullptr )
    {
      v4 = (*((uint32_t *)result + 2))-- == 1;
      if ( v4 )
      {
        v7 = a2;
        result = (hkMemoryAllocator::Self *)G4_VCALL<int>(result, 4);
        a2 = v7;
      }
    }
    *a2 = nullptr;
  }
  else if ( result == (hkMemoryAllocator::Self *)6 )
  {
    v5 = *a2;
    *a2 = nullptr;
    if ( v5 != nullptr )
    {
      result = a3;
      if ( a3 != nullptr )
        result = (hkMemoryAllocator::Self *)G4_VCALL<int>(v5, 116);
      v4 = (*((uint32_t *)v5 + 2))-- == 1;
      if ( v4 )
        return (hkMemoryAllocator::Self *)G4_VCALL<int>(v5, 4);
    }
  }
  else if ( result == (hkMemoryAllocator::Self *)7 )
  {
    result = (hkMemoryAllocator::Self *)(*a2);
    *a2 = nullptr;
    if ( result != nullptr )
    {
      v4 = (*((uint32_t *)result + 2))-- == 1;
      if ( v4 )
        return (hkMemoryAllocator::Self *)G4_VCALL<int>(result, 4);
    }
  }
  else if ( result == (hkMemoryAllocator::Self *)5 )
  {
    v6 = a2;
    result = hkString::strFree(*a2);
    *v6 = nullptr;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::swizzleObjectMember  (binary VA: 0x18aade0)
// Original: StructArrayImplementation::swizzleObjectMember
// ----------------------------------------------------------------------------
int StructArrayImplementation::swizzleObjectMember(StructArrayImplementation::Self *self, hkString::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_18aade0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Destroy_ea18ab210  (binary VA: 0x18ab210)
// Original: StructArrayImplementation::~StructArrayImplementation
// ----------------------------------------------------------------------------
void StructArrayImplementation::Destroy_ea18ab210(StructArrayImplementation::Self *self)
{
  int v1;
  int v2;
  uint32_t *v3;
  bool v4;
  hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *v5;
  int v6;
  int v7;
  uint32_t *v8;
  uint8_t v9[28];

  v1 = 0;
  v2 = *((uint32_t *)self + 4);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A7D08);
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(uint32_t **)(*((uint32_t *)self + 3) + 8 * v1 + 4);
      v4 = v3[2]-- == 1;
      if ( v4 )
        G4_VCALL<void>(v3, 4);
      ++v1;
    }
    while ( (int32_t)(*((uint32_t *)self + 4)) > v1 );
  }
  v5 = (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)hkMapBase_unsigned_long_unsigned_l_393416::getWithDefault(
                                                                                    (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)(*(uint32_t *)(*((uint32_t *)self + 9) + 8) + 112),
                                                                                    *((uint32_t *)self + 6),
                                                                                    0);
  hkMapBase_unsigned_long_unsigned_l_393416::remove(
    (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)v9,
    v5,
    (unsigned int)(uintptr_t)(self));
  v6 = *(uint32_t *)(*((uint32_t *)self + 9) + 12);
  v7 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v7 >= 0 )
    G4_VCALL<void>(v6, 20, *((uint32_t *)self + 3), 8 * v7);
  v8 = *((uint32_t **)self + 6);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  if ( v8 != nullptr )
  {
    v4 = v8[2]-- == 1;
    if ( v4 )
      G4_VCALL<void>(v8, 4);
  }
  *((uint32_t *)self + 6) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A6B40);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::setObject  (binary VA: 0x18ab400)
// Original: StructArrayImplementation::setObject
// ----------------------------------------------------------------------------
hkDataObjectImpl::Self * StructArrayImplementation::setObject(StructArrayImplementation::Self *self, int a2, hkDataObjectImpl::Self *a3)
{
  return (hkDataObjectImpl::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_18ab400)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::accessByName  (binary VA: 0x18ab4b0)
// Original: StructArrayImplementation::Object::accessByName
// ----------------------------------------------------------------------------
StructArrayImplementation::Object::Self * StructArrayImplementation::Object::accessByName(StructArrayImplementation::Object::Self *self, const char *a2, hkString::Self *a3)
{
  return (StructArrayImplementation::Object::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_18ab4b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Construct  (binary VA: 0x18ade40)
// Original: StructArrayImplementation::StructArrayImplementation
// ----------------------------------------------------------------------------
void StructArrayImplementation::Construct(StructArrayImplementation::Self *self, hkDataWorldDict::Self *a2, hkTypeManager::Type::Self *a3, const hkDataClassDict::Self *a4, int a5)
{
  int i;
  uint32_t *v6;
  int v7;
  uint32_t *v8;
  int v9;
  hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *v10;
  unsigned int v11;
  hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *v12;
  int address;
  hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *v14;
  int v15;
  hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *v16;

  *((uint32_t *)self + 1) = -65536;
  *((uint32_t *)self + 2) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A7D08);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  if ( a4 != nullptr )
    ++*((uint32_t *)a4 + 2);
  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(a4);
  *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(a3);
  *((uint32_t *)self + 8) = a5;
  *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(a2);
  for ( i = 0; i < (*(int (**)(uint32_t))(**((uint32_t **)self + 6) + 40))(*((uint32_t *)self + 6)); ++i )
  {
    v6 = *((uint32_t **)self + 6);
    v15 = *((uint32_t *)self + 8);
    v7 = i - G4_VCALL<int>(v6, 40);
    v8 = v6;
    while ( 1 )
    {
      v7 += v8[11];
      if ( v7 >= 0 )
        break;
      v8 = (uint32_t *)v8[6];
      if ( v8 == nullptr )
      {
        v9 = v6[10] - 20;
        goto LABEL_8;
      }
    }
    v9 = v8[10] + 20 * v7;
LABEL_8:
    StructArrayImplementation::addMember(self, v9, v15);
  }
  v10 = (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)(*(uint32_t *)(*((uint32_t *)self + 9) + 8)
                                                                                  + 112);
  v11 = G4_VCALL<int>(self, 28);
  v12 = (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)hkMapBase_unsigned_long_unsigned_l_393416::getWithDefault(
                                                                                     v10,
                                                                                     v11,
                                                                                     0);
  if ( v12 == nullptr )
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v14 = (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                                                                       *(uint32_t *)(*(uint32_t *)address
                                                                                                 + 44),
                                                                                       12);
    *(uint32_t *)v14 = 0;
    *((uint32_t *)v14 + 1) = 0;
    *((uint32_t *)v14 + 2) = -1;
    v16 = v14;
    hkMapBase_unsigned_long_unsigned_l_393416::insert(
      v10,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      v11,
      (unsigned int)(uintptr_t)(v14));
    v12 = v16;
  }
  hkMapBase_unsigned_long_unsigned_l_393416::insert(
    v12,
    (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
    (unsigned int)(uintptr_t)(self),
    0);
}

// ----------------------------------------------------------------------------
// Function: sub_18ADFE0  (binary VA: 0x18adfe0)
// Original: sub_18ADFE0
// ----------------------------------------------------------------------------
int sub_18ADFE0(hkDataWorldDict::Self *a1, hkTypeManager::Type::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_18adfe0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::addMember  (binary VA: 0x18ae410)
// Original: StructArrayImplementation::_addMember
// ----------------------------------------------------------------------------
int StructArrayImplementation::addMember(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_18ae410)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::findOrAdd  (binary VA: 0x18ae740)
// Original: StructArrayImplementation::_findOrAdd
// ----------------------------------------------------------------------------
int StructArrayImplementation::findOrAdd(uint32_t *a1, uint32_t *a2)
{
  int v2;
  uint32_t *v3;
  int result;
  int v5;

  v2 = a1[4];
  if ( v2 <= 0 )
  {
LABEL_6:
    v5 = G4_VCALL<int>(a1, 24);
    return StructArrayImplementation::addMember((int)(uintptr_t)(a1), (int)(uintptr_t)(a2), v5);
  }
  v3 = (uint32_t *)a1[3];
  result = 0;
  if ( *v3 != *a2 )
  {
    while ( ++result != v2 )
    {
      if ( v3[2 * result] == *a2 )
      {
        if ( result == -1 )
          goto LABEL_6;
        return result;
      }
    }
    goto LABEL_6;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::asVec  (binary VA: 0x18ae7b0)
// Original: StructArrayImplementation::Object::asVec
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::asVec(int a1, uint32_t *a2)
{
  int v3;

  v3 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 12)
                 + 8 * StructArrayImplementation::findOrAdd(*(uint32_t **)(a1 + 12), a2)
                 + 4);
  return G4_VCALL<int>(v3, 48, *(uint32_t *)(a1 + 16));
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::asString  (binary VA: 0x18ae800)
// Original: StructArrayImplementation::Object::asString
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::asString(int a1, uint32_t *a2)
{
  int v3;

  v3 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 12)
                 + 8 * StructArrayImplementation::findOrAdd(*(uint32_t **)(a1 + 12), a2)
                 + 4);
  return G4_VCALL<int>(v3, 56, *(uint32_t *)(a1 + 16));
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::asArray  (binary VA: 0x18ae850)
// Original: StructArrayImplementation::Object::asArray
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::asArray(int a1, uint32_t *a2)
{
  int v3;

  v3 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 12)
                 + 8 * StructArrayImplementation::findOrAdd(*(uint32_t **)(a1 + 12), a2)
                 + 4);
  return G4_VCALL<int>(v3, 96, *(uint32_t *)(a1 + 16));
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::asInt  (binary VA: 0x18ae8a0)
// Original: StructArrayImplementation::Object::asInt
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::asInt(int a1, uint32_t *a2)
{
  int v3;

  v3 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 12)
                 + 8 * StructArrayImplementation::findOrAdd(*(uint32_t **)(a1 + 12), a2)
                 + 4);
  return G4_VCALL<int>(v3, 80, *(uint32_t *)(a1 + 16));
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::asReal  (binary VA: 0x18ae8f0)
// Original: StructArrayImplementation::Object::asReal
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::asReal(int a1, uint32_t *a2)
{
  int v3;

  v3 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 12)
                 + 8 * StructArrayImplementation::findOrAdd(*(uint32_t **)(a1 + 12), a2)
                 + 4);
  return G4_VCALL<int>(v3, 64, *(uint32_t *)(a1 + 16));
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::asHalf  (binary VA: 0x18ae940)
// Original: StructArrayImplementation::Object::asHalf
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::asHalf(int a1, int a2, uint32_t *a3)
{
  int v3;

  v3 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a2 + 12) + 12)
                 + 8 * StructArrayImplementation::findOrAdd(*(uint32_t **)(a2 + 12), a3)
                 + 4);
  (*(void (**)(int, int, uint32_t))(*(uint32_t *)v3 + 104))(a1, v3, *(uint32_t *)(a2 + 16));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::asObject  (binary VA: 0x18ae9a0)
// Original: StructArrayImplementation::Object::asObject
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::asObject(int a1, uint32_t *a2)
{
  int v3;

  v3 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 12)
                 + 8 * StructArrayImplementation::findOrAdd(*(uint32_t **)(a1 + 12), a2)
                 + 4);
  return G4_VCALL<int>(v3, 88, *(uint32_t *)(a1 + 16));
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::assign  (binary VA: 0x18ae9f0)
// Original: StructArrayImplementation::Object::assign
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::assign(int a1, uint32_t *a2, hkDataObject_Value::Self *a3)
{
  int v3;

  v3 = StructArrayImplementation::findOrAdd(*(uint32_t **)(a1 + 12), a2);
  return (int)(uintptr_t)(hkDataArrayImpl::set(
           *(hkDataArrayImpl::Self **)(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 12) + 8 * v3 + 4),
           *(uint32_t *)(a1 + 16),
           a3));
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::assign  (binary VA: 0x18aea40)
// Original: StructArrayImplementation::Object::assign
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::assign(int a1, uint32_t *a2, int a3)
{
  int v4;

  v4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 12)
                 + 8 * StructArrayImplementation::findOrAdd(*(uint32_t **)(a1 + 12), a2)
                 + 4);
  return G4_VCALL<int>(v4, 92, *(uint32_t *)(a1 + 16), a3);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::assign_ea18aea90  (binary VA: 0x18aea90)
// Original: StructArrayImplementation::Object::assign
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::assign_ea18aea90(int a1, uint32_t *a2, int a3)
{
  int v4;

  v4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 12)
                 + 8 * StructArrayImplementation::findOrAdd(*(uint32_t **)(a1 + 12), a2)
                 + 4);
  return G4_VCALL<int>(v4, 100, *(uint32_t *)(a1 + 16), a3);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::assign_ea18aeae0  (binary VA: 0x18aeae0)
// Original: StructArrayImplementation::Object::assign
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::assign_ea18aeae0(int a1, uint32_t *a2, int a3)
{
  int v4;

  v4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 12)
                 + 8 * StructArrayImplementation::findOrAdd(*(uint32_t **)(a1 + 12), a2)
                 + 4);
  return G4_VCALL<int>(v4, 60, *(uint32_t *)(a1 + 16), a3);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::assign_ea18aeb30  (binary VA: 0x18aeb30)
// Original: StructArrayImplementation::Object::assign
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::assign_ea18aeb30(int a1, uint32_t *a2, int a3)
{
  int v4;

  v4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 12)
                 + 8 * StructArrayImplementation::findOrAdd(*(uint32_t **)(a1 + 12), a2)
                 + 4);
  return G4_VCALL<int>(v4, 68, *(uint32_t *)(a1 + 16), a3);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::assign  (binary VA: 0x18aeb90)
// Original: StructArrayImplementation::Object::assign
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::assign(int a1, uint32_t *a2, int16_t a3)
{
  int v4;

  v4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 12)
                 + 8 * StructArrayImplementation::findOrAdd(*(uint32_t **)(a1 + 12), a2)
                 + 4);
  return G4_VCALL<int>(v4, 108, *(uint32_t *)(a1 + 16), a3);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::assign_ea18aebf0  (binary VA: 0x18aebf0)
// Original: StructArrayImplementation::Object::assign
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::assign_ea18aebf0(int a1, uint32_t *a2, int a3)
{
  int v4;

  v4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 12)
                 + 8 * StructArrayImplementation::findOrAdd(*(uint32_t **)(a1 + 12), a2)
                 + 4);
  return G4_VCALL<int>(v4, 52, *(uint32_t *)(a1 + 16), a3);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::assign  (binary VA: 0x18aec40)
// Original: StructArrayImplementation::Object::assign
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::assign(int a1, uint32_t *a2, char a3)
{
  int v4;

  v4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 12)
                 + 8 * StructArrayImplementation::findOrAdd(*(uint32_t **)(a1 + 12), a2)
                 + 4);
  return G4_VCALL<int>(v4, 76, *(uint32_t *)(a1 + 16), a3);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::assign_ea18aeca0  (binary VA: 0x18aeca0)
// Original: StructArrayImplementation::Object::assign
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::assign_ea18aeca0(int a1, uint32_t *a2, int16_t a3)
{
  int v4;

  v4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 12)
                 + 8 * StructArrayImplementation::findOrAdd(*(uint32_t **)(a1 + 12), a2)
                 + 4);
  return G4_VCALL<int>(v4, 76, *(uint32_t *)(a1 + 16), a3);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::assign_ea18aed00  (binary VA: 0x18aed00)
// Original: StructArrayImplementation::Object::assign
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::assign_ea18aed00(int a1, uint32_t *a2, int a3)
{
  int v4;

  v4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 12)
                 + 8 * StructArrayImplementation::findOrAdd(*(uint32_t **)(a1 + 12), a2)
                 + 4);
  return G4_VCALL<int>(v4, 76, *(uint32_t *)(a1 + 16), a3);
}

// ----------------------------------------------------------------------------
// Function: StructArrayImplementation::Object::assign  (binary VA: 0x18aed50)
// Original: StructArrayImplementation::Object::assign
// ----------------------------------------------------------------------------
int StructArrayImplementation::Object::assign(int a1, uint32_t *a2, int a3, int a4)
{
  int v5;

  v5 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 12)
                 + 8 * StructArrayImplementation::findOrAdd(*(uint32_t **)(a1 + 12), a2)
                 + 4);
  return G4_VCALL<int>(v5, 84, *(uint32_t *)(a1 + 16), a3, a4);
}

// ----------------------------------------------------------------------------
// Function: ArrayArrayImplementation::asArray  (binary VA: 0x18af800)
// Original: ArrayArrayImplementation::asArray
// ----------------------------------------------------------------------------
int ArrayArrayImplementation::asArray(ArrayArrayImplementation::Self *self, int a2)
{
  int result;

  result = *(uint32_t *)(*((uint32_t *)self + 3) + 4 * a2);
  if ( result == 0 )
  {
    result = sub_18ADFE0(*((hkDataWorldDict::Self **)self + 6), *(hkTypeManager::Type::Self **)(*((uint32_t *)self + 7) + 4));
    ++*(uint32_t *)(result + 8);
    *(uint32_t *)(*((uint32_t *)self + 3) + 4 * a2) = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_18B0560  (binary VA: 0x18b0560)
// Original: sub_18B0560
// ----------------------------------------------------------------------------
unsigned int sub_18B0560(unsigned int result, hkString::Self *a2, hkMemoryAllocator::Self *a3)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_18b0560)((uint32_t)result, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_18B1680  (binary VA: 0x18b1680)
// Original: sub_18B1680
// ----------------------------------------------------------------------------
int sub_18B1680()
{
  int32_t v0; // ett

  *(uint32_t *)(unk_2139D74) = (uint32_t)(-65535);
  dword_2139D70 = (int)((uint32_t)(uintptr_t)&off_20A6F30);
  dword_2139D78 = 0;
  do
    v0 = *(volatile int32_t *)&unk_2139D74;
  while ( v0 != __sync_val_compare_and_swap((volatile int32_t *)&unk_2139D74, v0, (uint16_t)v0 | 0xC0000) );
  return __cxa_atexit((void (*)(void *))sub_18A7790, &dword_2139D70, &unk_20D1280);
}

// ----------------------------------------------------------------------------
// Function: VariableIntArrayImplementation::reallocateArray  (binary VA: 0x18b1700)
// Original: VariableIntArrayImplementation::_reallocateArray
// ----------------------------------------------------------------------------
int VariableIntArrayImplementation::reallocateArray(VariableIntArrayImplementation::Self *self)
{
  VariableIntArrayImplementation::Self *v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int result;
  typedef int _g4_t_v9;
  typedef uint8_t _g4_t_v10[8];
  typedef int _g4_t_v11[3];
  typedef uint32_t _g4_t_v12[134];
  enum : size_t {
    _g4_s0 = 640u,
    _g4_s1 = (8u + sizeof(_g4_t_v9)) > _g4_s0 ? (8u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v10)) > _g4_s1 ? (20u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v11)) > _g4_s2 ? (28u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v12)) > _g4_s3 ? (40u + sizeof(_g4_t_v12)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 20u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 40u);

  v12[130] = (uint32_t)(uintptr_t)(&self);
  v1 = self;
  if ( *((uint8_t *)self + 44) != 0 )
  {
    hkErrStream::Construct((hkErrStream::Self *)v11, (hkString::Self *)v12, 512);
    hkOstream::opShl(
      (int)(uintptr_t)(v11),
      (hkString::Self *)"Converting DataObjectArray from 32-bit to 64-bit. If this is intended, always use 64-bit values");
    hkError::messageWarning(
      (hkError::Self *)0x3599E1ED,
      (int)(uintptr_t)(v12),
      "Data/Dict/hkDataObjectDict.cpp",
      (const char *)&reinterpret_cast<G4Elf32Sym *>(stru_5E4)->st_name + 3,
      v9);
    hkErrStream::Destroy((hkErrStream::Self *)v11);
  }
  v2 = *((uint32_t *)v1 + 6);
  v3 = v2;
  v4 = *((uint32_t *)v1 + 10) & 0x3FFFFFFF;
  if ( v2 > v4 )
  {
    v5 = 2 * v4;
    if ( v5 < v2 )
      v5 = *((uint32_t *)v1 + 6);
    hkArrayUtil::reserve((hkArrayUtil::Self *)v10, *(hkMemoryAllocator::Self **)(*((uint32_t *)v1 + 3) + 12), (char *)v1 + 32, v5, 8);
    v3 = *((uint32_t *)v1 + 6);
  }
  v6 = 0;
  *((uint32_t *)v1 + 9) = v2;
  if ( v3 > 0 )
  {
    do
    {
      *(uint64_t *)(*((uint32_t *)v1 + 8) + 8 * v6) = *(int *)(*((uint32_t *)v1 + 5) + 4 * v6);
      ++v6;
    }
    while ( (int32_t)(*((uint32_t *)v1 + 6)) > v6 );
  }
  v7 = *(uint32_t *)(*((uint32_t *)v1 + 3) + 12);
  result = *((uint32_t *)v1 + 7);
  *((uint32_t *)v1 + 6) = 0;
  if ( result >= 0 )
    result = G4_VCALL<int>(v7, 20, *((uint32_t *)v1 + 5), 4 * result);
  *((uint32_t *)v1 + 5) = 0;
  *((uint32_t *)v1 + 7) = 0x80000000;
  *((uint32_t *)v1 + 4) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: VariableIntArrayImplementation::setInt64  (binary VA: 0x18b1870)
// Original: VariableIntArrayImplementation::setInt64
// ----------------------------------------------------------------------------
int VariableIntArrayImplementation::setInt64(VariableIntArrayImplementation::Self *self, int a2, int64_t a3)
{
  int result;

  if ( *((uint32_t *)self + 4) != 1 )
    VariableIntArrayImplementation::reallocateArray(self);
  result = *((uint32_t *)self + 8);
  *((uint8_t *)self + 44) = 1;
  *(uint64_t *)(result + 8 * a2) = a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_18B6580  (binary VA: 0x18b4730)
// Original: sub_18B6580
// ----------------------------------------------------------------------------
int sub_18B6580(unsigned int a1, uint32_t *a2, int *a3, int a4, hkMemoryAllocator::Self *a5, int a6)
{
  uint32_t *v7;
  int v9;
  unsigned int v10;
  unsigned int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v22;

  v7 = (uint32_t *)(*a2 + 4 * a1);
  if ( *v7 != -1 )
    return a4;
  *v7 = -2;
  v9 = *((uint32_t *)a5 + 1);
  if ( v9 == (*((uint32_t *)a5 + 2) & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, a5, 4, v19);
    v9 = *((uint32_t *)a5 + 1);
  }
  *(uint32_t *)(*(uint32_t *)a5 + 4 * v9) = a1;
  ++*((uint32_t *)a5 + 1);
  v10 = hkMapBase_unsigned_long_unsigned_l_393416::getWithDefault(
          (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)(a3 + 3),
          a1,
          0xFFFFFFFF);
  if ( v10 == -1 )
  {
    v18 = a4;
  }
  else
  {
    v20 = a4;
    v11 = v10;
    v12 = *a3;
    do
    {
      while ( 1 )
      {
        v14 = 8 * v11;
        v13 = v12 + v14;
        v15 = *(uint32_t *)(v12 + v14);
        v16 = *(uint32_t *)(*a2 + 4 * v15);
        if ( v16 != -2 )
          break;
        v17 = *((uint32_t *)a5 + 1);
        if ( v17 == (*((uint32_t *)a5 + 2) & 0x3FFFFFFF) )
        {
          v22 = *(uint32_t *)(v12 + v14);
          hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, a5, 4, v19);
          v17 = *((uint32_t *)a5 + 1);
          v15 = v22;
        }
        *(uint32_t *)(*(uint32_t *)a5 + 4 * v17) = v15;
        v12 = *a3;
        v11 = *(uint32_t *)(*a3 + v14 + 4);
        if ( v11 == -1 )
          goto LABEL_14;
      }
      if ( v16 == -1 )
      {
        v20 = sub_18B6580(a3, v20, a5, a6);
        v12 = *a3;
        v13 = *a3 + v14;
      }
      v11 = *(uint32_t *)(v13 + 4);
    }
    while ( v11 != -1 );
LABEL_14:
    v18 = v20;
  }
  --*((uint32_t *)a5 + 1);
  *(uint32_t *)(*a2 + 4 * a1) = v18;
  return v18 + 1;
}

// ----------------------------------------------------------------------------
// Function: sub_18B6880  (binary VA: 0x18b6880)
// Original: sub_18B6880
// ----------------------------------------------------------------------------
uint32_t * sub_18B6880(uint32_t *a1, int *a2, uint32_t *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_18b6880)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_18B7040  (binary VA: 0x18b7040)
// Original: sub_18B7040
// ----------------------------------------------------------------------------
int sub_18B7040(int a1, unsigned int a2, int *a3, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18b7040)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_18B7CC0  (binary VA: 0x18b7cc0)
// Original: sub_18B7CC0
// ----------------------------------------------------------------------------
hkVersionPatchManager::Self * sub_18B7CC0()
{
  int address;
  hkVersionPatchManager::Self *v1;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v1 = (hkVersionPatchManager::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                  *(uint32_t *)(*(uint32_t *)address + 44),
                                  44);
  hkVersionPatchManager::Construct(v1);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: isValidPatch  (binary VA: 0x18b7f90)
// Original: isValidPatch
// ----------------------------------------------------------------------------
bool isValidPatch(uint32_t *a1)
{
  bool result;

  if ( a1[2] == -1 )
  {
    result = false;
    if ( *a1 == 0 && a1[3] != -1 && a1[1] != 0 )
      return true;
  }
  else if ( a1[3] == -1 )
  {
    result = false;
    if ( *a1 != 0 && a1[1] == 0 )
      return true;
  }
  else
  {
    return *a1 != 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_18B9B70  (binary VA: 0x18b9b70)
// Original: sub_18B9B70
// ----------------------------------------------------------------------------
uint32_t * sub_18B9B70()
{
  dword_2139D90 = (int)(uintptr_t)("hkVersionPatchManager");
  dword_2139D94 = (int)(uintptr_t)(sub_18B7CC0);
  dword_2139D9C = (int)(uintptr_t)(&hkSingleton<hkVersionPatchManager::Self>::s_instance);
  dword_2139D98 = hkSingletonInitList[0];
  hkSingletonInitList[0] = (uint32_t)(uintptr_t)(&dword_2139D90);
  return hkSingletonInitList;
}

// ----------------------------------------------------------------------------
// Function: sub_18BACC0  (binary VA: 0x18bacc0)
// Original: sub_18BACC0
// ----------------------------------------------------------------------------
int * sub_18BACC0()
{
  int v0;
  int32_t v1; // kr00_4

  if ( byte_2139DD0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_2139DD0) != 0 )
  {
    *(uint32_t *)(unk_2139DB4) = (uint32_t)(-65535);
    dword_2139DB0 = (int)((uint32_t)(uintptr_t)&off_20A7F08);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_2139DD0);
    __cxa_atexit((void (*)(void *))hkSerializeDeprecated::Destroy, &dword_2139DB0, &unk_20D1280);
  }
  if ( word_2139DB6 != 0 )
  {
    do
    {
      v1 = *(volatile int32_t *)&unk_2139DB4;
      HIWORD(v0) = HIWORD(v1);
      LOWORD(v0) = 0;
    }
    while ( v1 != __sync_val_compare_and_swap(
                    (volatile int32_t *)&unk_2139DB4,
                    v1,
                    v0 | (uint16_t)(v1 + 1)) );
  }
  return (int *)(&dword_2139DB0);
}

// ----------------------------------------------------------------------------
// Function: sub_18BAE80  (binary VA: 0x18bae80)
// Original: sub_18BAE80
// ----------------------------------------------------------------------------
uint32_t * sub_18BAE80()
{
  dword_2139DC0 = (int)(uintptr_t)("hkSerializeDeprecated");
  dword_2139DC4 = (int)(uintptr_t)(sub_18BACC0);
  dword_2139DCC = (int)(uintptr_t)(&hkSingleton<hkSerializeDeprecated::Self>::s_instance);
  dword_2139DC8 = hkSingletonInitList[0];
  hkSingletonInitList[0] = (uint32_t)(uintptr_t)(&dword_2139DC0);
  return hkSingletonInitList;
}

// ----------------------------------------------------------------------------
// Function: sub_18BC720  (binary VA: 0x18bc720)
// Original: sub_18BC720
// ----------------------------------------------------------------------------
uint32_t * sub_18BC720(uint32_t *a1, int a2, int a3, hkIArchive::Self *a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18bc720)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_18BDF90  (binary VA: 0x18bdf90)
// Original: sub_18BDF90
// ----------------------------------------------------------------------------
int sub_18BDF90(int a1, uint32_t *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_18bdf90)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_18BF760  (binary VA: 0x18bf760)
// Original: sub_18BF760
// ----------------------------------------------------------------------------
uint32_t * sub_18BF760(uint32_t *a1, int a2, int a3)
{
  hkIArchive::Self *v3;
  int v4;
  int v5;
  int v6;
  char v7;
  int v9;
  int v10;
  int16_t v11;
  uint32_t *v12;
  int v13;
  int v14;
  int v15;
  int v16;
  char v17;
  int v18;
  int v19;
  char v20;
  void *v21;
  int v22;
  int v23;
  char v24;
  int v25;
  int v26;
  int v27;
  char v28;
  char *v29;
  int v30;
  int v31;
  void *v32;
  int v33;
  int v34;
  int v35;
  char v36;
  int v37;
  bool v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  unsigned int v45;
  int i;
  int v47;
  int v48;
  char v49;
  int v50;
  int v51;
  int v52;
  int v53;
  char v54;
  int v55;
  int v56;
  int v57;
  int v58;
  char v59;
  void *v60;
  int v61;
  int v62;
  char v63;
  void *v64;
  hkTypeManager::Self *v65;
  int v66;
  int v67;
  int v68;
  int v69;
  int v70;
  int v71;
  char v72;
  int v73;
  int v74;
  char v75;
  int v76;
  int v77;
  int v78;
  int v79;
  char v80;
  int v81;
  int v82;
  int v83;
  int v84;
  int j;
  int v86;
  int v87;
  int address;
  int *v89;
  void *v90;
  int v91;
  int v92;
  int v93;
  typedef int _g4_t_v94;
  typedef int _g4_t_v95;
  typedef int _g4_t_v96;
  typedef int _g4_t_v97;
  typedef int _g4_t_v98;
  typedef int _g4_t_v99;
  typedef int _g4_t_v100;
  typedef int _g4_t_v101;
  typedef int _g4_t_v102;
  typedef int _g4_t_v103;
  typedef int _g4_t_v104;
  typedef int _g4_t_v105;
  typedef char _g4_t_v106;
  typedef int _g4_t_v107;
  typedef int _g4_t_v108;
  typedef char _g4_t_v109;
  typedef char _g4_t_v110;
  typedef char _g4_t_v111;
  typedef int _g4_t_v112;
  typedef void *_g4_t_v113;
  typedef char _g4_t_v114;
  typedef char _g4_t_v115;
  typedef uint32_t *_g4_t_v116;
  typedef char _g4_t_v117;
  typedef char _g4_t_v118;
  typedef void *_g4_t_v119;
  typedef hkMemoryAllocator::Self *_g4_t_v120;
  typedef int _g4_t_v121;
  typedef char _g4_t_v124;
  typedef char _g4_t_v125;
  typedef char _g4_t_v126;
  typedef char _g4_t_v127;
  typedef int _g4_t_v128;
  typedef void *_g4_t_v129;
  typedef void *_g4_t_v130;
  typedef hkIArchive::Self *_g4_t_v131;
  typedef uint32_t _g4_t_v132[2];
  typedef char _g4_t_v133[12];
  typedef uint32_t _g4_t_v134[3];
  typedef int _g4_t_v135;
  typedef int _g4_t_v136;
  typedef int _g4_t_v137;
  typedef int *_g4_t_v138;
  enum : size_t {
    _g4_s0 = 688u,
    _g4_s1 = (4u + sizeof(_g4_t_v94)) > _g4_s0 ? (4u + sizeof(_g4_t_v94)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v95)) > _g4_s1 ? (4u + sizeof(_g4_t_v95)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v96)) > _g4_s2 ? (4u + sizeof(_g4_t_v96)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v97)) > _g4_s3 ? (4u + sizeof(_g4_t_v97)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v98)) > _g4_s4 ? (8u + sizeof(_g4_t_v98)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v99)) > _g4_s5 ? (8u + sizeof(_g4_t_v99)) : _g4_s5,
    _g4_s7 = (8u + sizeof(_g4_t_v100)) > _g4_s6 ? (8u + sizeof(_g4_t_v100)) : _g4_s6,
    _g4_s8 = (8u + sizeof(_g4_t_v101)) > _g4_s7 ? (8u + sizeof(_g4_t_v101)) : _g4_s7,
    _g4_s9 = (8u + sizeof(_g4_t_v102)) > _g4_s8 ? (8u + sizeof(_g4_t_v102)) : _g4_s8,
    _g4_s10 = (8u + sizeof(_g4_t_v103)) > _g4_s9 ? (8u + sizeof(_g4_t_v103)) : _g4_s9,
    _g4_s11 = (8u + sizeof(_g4_t_v104)) > _g4_s10 ? (8u + sizeof(_g4_t_v104)) : _g4_s10,
    _g4_s12 = (12u + sizeof(_g4_t_v105)) > _g4_s11 ? (12u + sizeof(_g4_t_v105)) : _g4_s11,
    _g4_s13 = (16u + sizeof(_g4_t_v106)) > _g4_s12 ? (16u + sizeof(_g4_t_v106)) : _g4_s12,
    _g4_s14 = (16u + sizeof(_g4_t_v107)) > _g4_s13 ? (16u + sizeof(_g4_t_v107)) : _g4_s13,
    _g4_s15 = (20u + sizeof(_g4_t_v108)) > _g4_s14 ? (20u + sizeof(_g4_t_v108)) : _g4_s14,
    _g4_s16 = (20u + sizeof(_g4_t_v109)) > _g4_s15 ? (20u + sizeof(_g4_t_v109)) : _g4_s15,
    _g4_s17 = (24u + sizeof(_g4_t_v110)) > _g4_s16 ? (24u + sizeof(_g4_t_v110)) : _g4_s16,
    _g4_s18 = (24u + sizeof(_g4_t_v111)) > _g4_s17 ? (24u + sizeof(_g4_t_v111)) : _g4_s17,
    _g4_s19 = (24u + sizeof(_g4_t_v112)) > _g4_s18 ? (24u + sizeof(_g4_t_v112)) : _g4_s18,
    _g4_s20 = (24u + sizeof(_g4_t_v113)) > _g4_s19 ? (24u + sizeof(_g4_t_v113)) : _g4_s19,
    _g4_s21 = (28u + sizeof(_g4_t_v114)) > _g4_s20 ? (28u + sizeof(_g4_t_v114)) : _g4_s20,
    _g4_s22 = (28u + sizeof(_g4_t_v115)) > _g4_s21 ? (28u + sizeof(_g4_t_v115)) : _g4_s21,
    _g4_s23 = (28u + sizeof(_g4_t_v116)) > _g4_s22 ? (28u + sizeof(_g4_t_v116)) : _g4_s22,
    _g4_s24 = (32u + sizeof(_g4_t_v117)) > _g4_s23 ? (32u + sizeof(_g4_t_v117)) : _g4_s23,
    _g4_s25 = (32u + sizeof(_g4_t_v118)) > _g4_s24 ? (32u + sizeof(_g4_t_v118)) : _g4_s24,
    _g4_s26 = (32u + sizeof(_g4_t_v119)) > _g4_s25 ? (32u + sizeof(_g4_t_v119)) : _g4_s25,
    _g4_s27 = (32u + sizeof(_g4_t_v120)) > _g4_s26 ? (32u + sizeof(_g4_t_v120)) : _g4_s26,
    _g4_s28 = (32u + sizeof(_g4_t_v121)) > _g4_s27 ? (32u + sizeof(_g4_t_v121)) : _g4_s27,
    _g4_s29 = (48u + sizeof(_g4_t_v124)) > _g4_s28 ? (48u + sizeof(_g4_t_v124)) : _g4_s28,
    _g4_s30 = (48u + sizeof(_g4_t_v125)) > _g4_s29 ? (48u + sizeof(_g4_t_v125)) : _g4_s29,
    _g4_s31 = (48u + sizeof(_g4_t_v126)) > _g4_s30 ? (48u + sizeof(_g4_t_v126)) : _g4_s30,
    _g4_s32 = (48u + sizeof(_g4_t_v127)) > _g4_s31 ? (48u + sizeof(_g4_t_v127)) : _g4_s31,
    _g4_s33 = (48u + sizeof(_g4_t_v128)) > _g4_s32 ? (48u + sizeof(_g4_t_v128)) : _g4_s32,
    _g4_s34 = (48u + sizeof(_g4_t_v129)) > _g4_s33 ? (48u + sizeof(_g4_t_v129)) : _g4_s33,
    _g4_s35 = (48u + sizeof(_g4_t_v130)) > _g4_s34 ? (48u + sizeof(_g4_t_v130)) : _g4_s34,
    _g4_s36 = (52u + sizeof(_g4_t_v131)) > _g4_s35 ? (52u + sizeof(_g4_t_v131)) : _g4_s35,
    _g4_s37 = (56u + sizeof(_g4_t_v132)) > _g4_s36 ? (56u + sizeof(_g4_t_v132)) : _g4_s36,
    _g4_s38 = (64u + sizeof(_g4_t_v133)) > _g4_s37 ? (64u + sizeof(_g4_t_v133)) : _g4_s37,
    _g4_s39 = (76u + sizeof(_g4_t_v134)) > _g4_s38 ? (76u + sizeof(_g4_t_v134)) : _g4_s38,
    _g4_s40 = (88u + sizeof(_g4_t_v135)) > _g4_s39 ? (88u + sizeof(_g4_t_v135)) : _g4_s39,
    _g4_s41 = (92u + sizeof(_g4_t_v136)) > _g4_s40 ? (92u + sizeof(_g4_t_v136)) : _g4_s40,
    _g4_s42 = (96u + sizeof(_g4_t_v137)) > _g4_s41 ? (96u + sizeof(_g4_t_v137)) : _g4_s41,
    _g4_s43 = (596u + sizeof(_g4_t_v138)) > _g4_s42 ? (596u + sizeof(_g4_t_v138)) : _g4_s42
  };
  alignas(16) uint8_t _g4_sf[_g4_s43];
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 4u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 4u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 4u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 4u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 8u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 8u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 8u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 8u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 8u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 8u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 8u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 12u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 16u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 16u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 20u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 20u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 24u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 24u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 24u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 24u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 28u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 28u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 28u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 32u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 32u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 32u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 32u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 32u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 48u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 48u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 48u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 48u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 48u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 48u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 48u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 52u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 56u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 64u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 76u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 88u);
  _g4_t_v136 &v136 = *reinterpret_cast<_g4_t_v136 *>(_g4_sf + 92u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 96u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 596u);

  v138 = &a3;
  v131 = (hkIArchive::Self *)(a2 + 4);
  v3 = (hkIArchive::Self *)(a2 + 4);
  hkIArchive::readArrayGeneric((hkIArchive::Self *)(a2 + 4), v134, 4, 1);
  v4 = v134[0];
  hkIArchive::readArrayGeneric(v3, v134, 4, 1);
  if ( v134[0] == -804128050 && v4 == -894431970 )
  {
    hkIArchive::readArrayGeneric(v131, v134, 1, 1);
    v5 = (uint8_t)(v134[0] & 0x7F) >> 1;
    v124 = v134[0] & 1;
    if ( SLOBYTE(v134[0]) < 0 )
    {
      v6 = 6;
      do
      {
        hkIArchive::readArrayGeneric(v131, v134, 1, 1);
        v7 = v6;
        v6 += 7;
        v5 |= (v134[0] & 0x7F) << ((v7) & 31);
      }
      while ( SLOBYTE(v134[0]) < 0 );
    }
    while ( 1 )
    {
      if ( v124 != 0 )
        v5 = -v5;
      switch ( v5 )
      {
        case 1:
          hkIArchive::readArrayGeneric(v131, v134, 1, 1);
          v26 = (uint8_t)(v134[0] & 0x7F) >> 1;
          v125 = v134[0] & 1;
          if ( SLOBYTE(v134[0]) < 0 )
          {
            v27 = 6;
            do
            {
              hkIArchive::readArrayGeneric(v131, v134, 1, 1);
              v28 = v27;
              v27 += 7;
              v26 |= (v134[0] & 0x7F) << ((v28) & 31);
            }
            while ( SLOBYTE(v134[0]) < 0 );
          }
          if ( v125 != 0 )
            v26 = -v26;
          *(uint32_t *)a2 = v26;
          if ( v26 == 1 )
          {
            hkIArchive::readArrayGeneric(v131, v134, 1, 1);
            v34 = (uint8_t)(v134[0] & 0x7F) >> 1;
            v126 = v134[0] & 1;
            if ( SLOBYTE(v134[0]) < 0 )
            {
              v35 = 6;
              do
              {
                hkIArchive::readArrayGeneric(v131, v134, 1, 1);
                v36 = v35;
                v35 += 7;
                v34 |= (v134[0] & 0x7F) << ((v36) & 31);
              }
              while ( SLOBYTE(v134[0]) < 0 );
            }
            if ( v126 != 0 )
              v34 = -v34;
            if ( v34 != 1 )
              goto LABEL_12;
            v120 = (hkMemoryAllocator::Self *)(a2 + 40);
            v37 = 0;
            v38 = (*(uint32_t *)(a2 + 48) & 0x3FFFFFFF) == 0;
            *(uint32_t *)(a2 + 44) = 0;
            if ( v38 )
            {
              hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, v120, 4, v100);
              v37 = 4 * *(uint32_t *)(a2 + 44);
            }
            *(uint32_t *)(*(uint32_t *)(a2 + 40) + v37) = (uint32_t)(uintptr_t)(&unk_1B15112);
            v39 = *(uint32_t *)(a2 + 44) + 1;
            v40 = *(uint32_t *)(a2 + 48) & 0x3FFFFFFF;
            *(uint32_t *)(a2 + 44) = v39;
            if ( v39 == v40 )
            {
              hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, v120, 4, v100);
              *(uint32_t *)(*(uint32_t *)(a2 + 40) + 4 * *(uint32_t *)(a2 + 44)) = 0;
              v86 = *(uint32_t *)(a2 + 44);
              v42 = *(uint32_t *)(a2 + 48) & 0x3FFFFFFF;
              v43 = v86 + 1753;
              v44 = v86 + 1;
              *(uint32_t *)(a2 + 44) = v44;
              if ( v43 <= v42 )
              {
LABEL_63:
                v45 = *(uint32_t *)(a2 + 40) + 4 * v44;
                if ( v45 + 16 <= (unsigned int)(uintptr_t)(HK_TAG_STRING_LIST) || v45 >= (unsigned int)off_20C98F0 )
                {
                  for ( i = 0; i != 1752; i += 4 )
                    *(__m128i *)(v45 + i * 4) = *(__m128i *)&HK_TAG_STRING_LIST[i];
                }
                else
                {
                  for ( j = 0; j != 1752; ++j )
                    *(uint32_t *)(v45 + j * 4) = HK_TAG_STRING_LIST[j];
                }
                *(uint32_t *)(a2 + 44) = v43;
                *(uint32_t *)(a2 + 52) = 1754;
                goto LABEL_20;
              }
            }
            else
            {
              *(uint32_t *)(*(uint32_t *)(a2 + 40) + 4 * v39) = 0;
              v41 = *(uint32_t *)(a2 + 44);
              v42 = *(uint32_t *)(a2 + 48) & 0x3FFFFFFF;
              v43 = v41 + 1753;
              v44 = v41 + 1;
              *(uint32_t *)(a2 + 44) = v44;
              if ( v42 >= v43 )
                goto LABEL_63;
            }
            v87 = 2 * v42;
            if ( 2 * v42 < v43 )
              v87 = v43;
            hkArrayUtil::reserve(
              (hkArrayUtil::Self *)v132,
              (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
              v120,
              v87,
              4);
            v44 = *(uint32_t *)(a2 + 44);
            goto LABEL_63;
          }
          if ( v26 > 1 )
          {
            if ( v26 > 5 )
            {
LABEL_49:
              hkErrStream::Construct((hkErrStream::Self *)v133, (hkString::Self *)v134, 512);
              v29 = *(char **)a2;
              v30 = hkOstream::opShl((int)(uintptr_t)(v133), (hkString::Self *)"Unrecognised tagfile version ");
              hkOstream::opShl(v30, v29);
              hkError::messageWarning(
                (hkError::Self *)0x2AB6036F,
                (int)(uintptr_t)(v134),
                "Tagfile/Binary/hkBinaryTagfileReader.cpp",
                (const char *)&reinterpret_cast<G4Elf32Sym *>(stru_364)->st_value,
                v105);
              goto LABEL_11;
            }
            v77 = *(uint32_t *)(a2 + 60);
            if ( v77 == (*(uint32_t *)(a2 + 64) & 0x3FFFFFFF) )
            {
              hkArrayUtil::reserveMore(
                (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
                (hkMemoryAllocator::Self *)(a2 + 56),
                4,
                v99);
              v77 = *(uint32_t *)(a2 + 60);
            }
            *(uint32_t *)(*(uint32_t *)(a2 + 56) + 4 * v77) = 0;
            ++*(uint32_t *)(a2 + 60);
            if ( *(int *)a2 > 3 )
            {
              hkIArchive::readArrayGeneric(v131, v134, 1, 1);
              v78 = (uint8_t)(v134[0] & 0x7F) >> 1;
              v127 = v134[0] & 1;
              if ( SLOBYTE(v134[0]) < 0 )
              {
                v79 = 6;
                do
                {
                  hkIArchive::readArrayGeneric(v131, v134, 1, 1);
                  v80 = v79;
                  v79 += 7;
                  v78 |= (v134[0] & 0x7F) << ((v80) & 31);
                }
                while ( SLOBYTE(v134[0]) < 0 );
              }
              if ( v127 != 0 )
                v78 = -v78;
              if ( v78 > 0 )
              {
                address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
                v130 = (void *)hkMemoryRouter::easyAlloc(
                                 *(hkMemoryRouter::Self **)(*(uint32_t *)address + 44),
                                 (hkMemoryAllocator::Self *)(v78 + 1),
                                 v97);
                hkIArchive::readRaw(v131, v130, v78);
                v89 = (int *)a2;
                v90 = v130;
                *((uint8_t *)v130 + v78) = 0;
                v91 = *(uint32_t *)(a2 + 44);
                if ( v91 == (*(uint32_t *)(a2 + 48) & 0x3FFFFFFF) )
                {
                  hkArrayUtil::reserveMore(
                    (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
                    (hkMemoryAllocator::Self *)(a2 + 40),
                    4,
                    v104);
                  v91 = *(uint32_t *)(a2 + 44);
                  v90 = v130;
                  v89 = (int *)a2;
                }
                *(uint32_t *)(v89[10] + 4 * v91) = (uint32_t)(uintptr_t)(v90);
                ++v89[11];
                v81 = *v89;
              }
              else
              {
                v81 = *(uint32_t *)a2;
              }
              if ( v81 > 4 )
              {
                hkIArchive::readArrayGeneric(v131, v134, 2, 1);
                hkIArchive::readArrayGeneric(v131, v134, 2, 1);
                v128 = LOWORD(v134[0]);
                if ( LOWORD(v134[0]) != 0 )
                {
                  v82 = 0;
                  do
                  {
                    ++v82;
                    hkIArchive::readArrayGeneric(v131, v134, 2, 1);
                  }
                  while ( v82 < v128 );
                }
              }
            }
          }
          else if ( v26 != 0 )
          {
            goto LABEL_49;
          }
          goto LABEL_20;
        case 2:
          v135 = 0;
          v136 = 0;
          v137 = 0x80000000;
          hkIArchive::readArrayGeneric(v131, v133, 1, 1);
          v18 = (uint8_t)(v133[0] & 0x7F) >> 1;
          v117 = v133[0] & 1;
          if ( v133[0] < 0 )
          {
            v19 = 6;
            do
            {
              hkIArchive::readArrayGeneric(v131, v133, 1, 1);
              v20 = v19;
              v19 += 7;
              v18 |= (v133[0] & 0x7F) << ((v20) & 31);
            }
            while ( v133[0] < 0 );
          }
          if ( v117 != 0 )
            v18 = -v18;
          if ( v18 > 0 )
          {
            v31 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
            v119 = (void *)hkMemoryRouter::easyAlloc(
                             *(hkMemoryRouter::Self **)(*(uint32_t *)v31 + 44),
                             (hkMemoryAllocator::Self *)(v18 + 1),
                             v94);
            hkIArchive::readRaw(v131, v119, v18);
            v32 = v119;
            *((uint8_t *)v119 + v18) = 0;
            v33 = *(uint32_t *)(a2 + 44);
            if ( v33 == (*(uint32_t *)(a2 + 48) & 0x3FFFFFFF) )
            {
              hkArrayUtil::reserveMore(
                (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
                (hkMemoryAllocator::Self *)(a2 + 40),
                4,
                v98);
              v33 = *(uint32_t *)(a2 + 44);
              v32 = v119;
            }
            *(uint32_t *)(*(uint32_t *)(a2 + 40) + 4 * v33) = (uint32_t)(uintptr_t)(v32);
            v21 = v32;
            ++*(uint32_t *)(a2 + 44);
          }
          else
          {
            v21 = *(void **)(*(uint32_t *)(a2 + 40) - 4 * v18);
          }
          v134[0] = (uint32_t)(uintptr_t)(v21);
          hkIArchive::readArrayGeneric(v131, v133, 1, 1);
          v22 = (uint8_t)(v133[0] & 0x7F) >> 1;
          v118 = v133[0] & 1;
          if ( v133[0] < 0 )
          {
            v23 = 6;
            do
            {
              hkIArchive::readArrayGeneric(v131, v133, 1, 1);
              v24 = v23;
              v23 += 7;
              v22 |= (v133[0] & 0x7F) << ((v24) & 31);
            }
            while ( v133[0] < 0 );
          }
          if ( v118 != 0 )
            v22 = -v22;
          v134[1] = v22;
          v25 = 1;
          (*(void (**)(uint32_t *, int))(**(uint32_t **)(a2 + 20) + 32))(v132, (int)(uintptr_t)(*(uint32_t **)(a2 + 20)));
          if ( v132[0] == 0 )
            goto LABEL_37;
          hkIArchive::readArrayGeneric(v131, v133, 1, 1);
          v47 = (uint8_t)(v133[0] & 0x7F) >> 1;
          v114 = v133[0] & 1;
          if ( v133[0] < 0 )
          {
            v48 = 6;
            do
            {
              hkIArchive::readArrayGeneric(v131, v133, 1, 1);
              v49 = v48;
              v48 += 7;
              v47 |= (v133[0] & 0x7F) << ((v49) & 31);
            }
            while ( v133[0] < 0 );
          }
          if ( v114 != 0 )
            v47 = -v47;
          v50 = 0;
          if ( v47 >= 0 )
          {
            v51 = *(uint32_t *)(*(uint32_t *)(a2 + 28) + 4 * v47);
            if ( v51 != 0 )
              v50 = (*(int (**)(uint32_t))(*(uint32_t *)v51 + 12))(*(uint32_t *)(*(uint32_t *)(a2 + 28) + 4 * v47));
          }
          v134[2] = v50;
          hkIArchive::readArrayGeneric(v131, v133, 1, 1);
          v52 = (uint8_t)(v133[0] & 0x7F) >> 1;
          v115 = v133[0] & 1;
          if ( v133[0] < 0 )
          {
            v53 = 6;
            do
            {
              hkIArchive::readArrayGeneric(v131, v133, 1, 1);
              v54 = v53;
              v53 += 7;
              v52 |= (v133[0] & 0x7F) << ((v54) & 31);
            }
            while ( v133[0] < 0 );
          }
          if ( v115 != 0 )
            v52 = -v52;
          if ( v52 <= (v137 & 0x3FFFFFFF) )
          {
            v136 = v52;
            if ( v52 <= 0 )
              goto LABEL_100;
          }
          else
          {
            v55 = 2 * (v137 & 0x3FFFFFFF);
            if ( v52 >= v55 )
              v55 = v52;
            hkArrayUtil::reserve(
              (hkArrayUtil::Self *)v132,
              (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
              &v135,
              v55,
              12);
            v136 = v52;
          }
          v121 = 0;
          v56 = 0;
          do
          {
            v116 = (uint32_t *)(v135 + 12 * v56);
            hkIArchive::readArrayGeneric(v131, v133, 1, 1);
            v57 = (uint8_t)(v133[0] & 0x7F) >> 1;
            v110 = v133[0] & 1;
            if ( v133[0] < 0 )
            {
              v58 = 6;
              do
              {
                hkIArchive::readArrayGeneric(v131, v133, 1, 1);
                v59 = v58;
                v58 += 7;
                v57 |= (v133[0] & 0x7F) << ((v59) & 31);
              }
              while ( v133[0] < 0 );
            }
            if ( v110 != 0 )
              v57 = -v57;
            if ( v57 > 0 )
            {
              v68 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
              v113 = (void *)hkMemoryRouter::easyAlloc(
                               *(hkMemoryRouter::Self **)(*(uint32_t *)v68 + 44),
                               (hkMemoryAllocator::Self *)(v57 + 1),
                               v95);
              hkIArchive::readRaw(v131, v113, v57);
              v60 = v113;
              *((uint8_t *)v113 + v57) = 0;
              v69 = *(uint32_t *)(a2 + 44);
              if ( v69 == (*(uint32_t *)(a2 + 48) & 0x3FFFFFFF) )
              {
                hkArrayUtil::reserveMore(
                  (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
                  (hkMemoryAllocator::Self *)(a2 + 40),
                  4,
                  v102);
                v69 = *(uint32_t *)(a2 + 44);
                v60 = v113;
              }
              *(uint32_t *)(*(uint32_t *)(a2 + 40) + 4 * v69) = (uint32_t)(uintptr_t)(v60);
              ++*(uint32_t *)(a2 + 44);
            }
            else
            {
              v60 = *(void **)(*(uint32_t *)(a2 + 40) - 4 * v57);
            }
            *v116 = (uint32_t)(uintptr_t)(v60);
            hkIArchive::readArrayGeneric(v131, v133, 1, 1);
            v61 = (uint8_t)(v133[0] & 0x7F) >> 1;
            v111 = v133[0] & 1;
            if ( v133[0] < 0 )
            {
              v62 = 6;
              do
              {
                hkIArchive::readArrayGeneric(v131, v133, 1, 1);
                v63 = v62;
                v62 += 7;
                v61 |= (v133[0] & 0x7F) << ((v63) & 31);
              }
              while ( v133[0] < 0 );
            }
            v108 = 0;
            if ( v111 != 0 )
              v61 = -v61;
            v112 = v61;
            if ( (v61 & 0x20) != 0 )
            {
              hkIArchive::readArrayGeneric(v131, v133, 1, 1);
              v70 = (uint8_t)(v133[0] & 0x7F) >> 1;
              v109 = v133[0] & 1;
              if ( v133[0] < 0 )
              {
                v71 = 6;
                do
                {
                  hkIArchive::readArrayGeneric(v131, v133, 1, 1);
                  v72 = v71;
                  v71 += 7;
                  v70 |= (v133[0] & 0x7F) << ((v72) & 31);
                }
                while ( v133[0] < 0 );
              }
              if ( v109 != 0 )
                v70 = -v70;
              v108 = v70;
            }
            v64 = nullptr;
            if ( (v112 & 0xFu) - 8 <= 1 )
            {
              hkIArchive::readArrayGeneric(v131, v133, 1, 1);
              v73 = (uint8_t)(v133[0] & 0x7F) >> 1;
              v106 = v133[0] & 1;
              if ( v133[0] < 0 )
              {
                v74 = 6;
                do
                {
                  hkIArchive::readArrayGeneric(v131, v133, 1, 1);
                  v75 = v74;
                  v74 += 7;
                  v73 |= (v133[0] & 0x7F) << ((v75) & 31);
                }
                while ( v133[0] < 0 );
              }
              v76 = -v73;
              if ( v106 == 0 )
                v76 = v73;
              if ( v76 > 0 )
              {
                v107 = v76;
                v83 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
                v64 = (void *)hkMemoryRouter::easyAlloc(
                                *(hkMemoryRouter::Self **)(*(uint32_t *)v83 + 44),
                                (hkMemoryAllocator::Self *)(v107 + 1),
                                v96);
                hkIArchive::readRaw(v131, v64, v107);
                *((uint8_t *)v64 + v107) = 0;
                v84 = *(uint32_t *)(a2 + 44);
                if ( v84 == (*(uint32_t *)(a2 + 48) & 0x3FFFFFFF) )
                {
                  hkArrayUtil::reserveMore(
                    (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
                    (hkMemoryAllocator::Self *)(a2 + 40),
                    4,
                    v103);
                  v84 = *(uint32_t *)(a2 + 44);
                }
                *(uint32_t *)(*(uint32_t *)(a2 + 40) + 4 * v84) = (uint32_t)(uintptr_t)(v64);
                ++*(uint32_t *)(a2 + 44);
              }
              else
              {
                v64 = *(void **)(*(uint32_t *)(a2 + 40) - 4 * v76);
              }
              if ( v64 != nullptr )
                (*(void (**)(uint32_t, void *))(**(uint32_t **)(a2 + 20) + 44))(*(uint32_t *)(a2 + 20), v64);
            }
            v65 = (hkTypeManager::Self *)(*(int (**)(uint32_t))(**(uint32_t **)(a2 + 20) + 52))(*(uint32_t *)(a2 + 20));
            ++v121;
            v116[1] = (uint32_t)(uintptr_t)(hkTypeManager::getType(v65, v112, (hkString::Self *)v64, v108));
            v56 = v121;
          }
          while ( v121 < v136 );
LABEL_100:
          v66 = (*(int (**)(uint32_t, uint32_t *))(**(uint32_t **)(a2 + 20) + 20))(*(uint32_t *)(a2 + 20), v134);
          v67 = *(uint32_t *)(a2 + 32);
          if ( v67 == (*(uint32_t *)(a2 + 36) & 0x3FFFFFFF) )
          {
            v129 = (void *)v66;
            hkArrayUtil::reserveMore(
              (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
              (hkMemoryAllocator::Self *)(a2 + 28),
              4,
              v101);
            v67 = *(uint32_t *)(a2 + 32);
            v66 = (int)(uintptr_t)(v129);
          }
          v25 = 0;
          *(uint32_t *)(*(uint32_t *)(a2 + 28) + 4 * v67) = v66;
          ++*(uint32_t *)(a2 + 32);
LABEL_37:
          v136 = 0;
          if ( v137 >= 0 )
            (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
              (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
              v135,
              12 * v137);
          if ( v25 == 1 )
            goto LABEL_12;
          goto LABEL_20;
        case 3:
        case 4:
        case 6:
          sub_18BC720(v134, a2, v5, nullptr);
          v12 = (uint32_t *)v134[0];
          if ( *(int *)a2 <= 1 )
          {
            *a1 = v134[0];
            if ( v12 != nullptr )
            {
              v92 = v12[2];
              HIWORD(v93) = HIWORD(v12[1]);
              LOWORD(v93) = 0;
              v12[1] = v93 | (uint16_t)v12[1];
              if ( v92 == 0 )
                G4_VCALL<void>(v12, 4);
            }
            return a1;
          }
          if ( v134[0] != 0 )
          {
            v13 = *(uint32_t *)(v134[0] + 4);
            LOWORD(v13) = 0;
            v14 = v13 | (uint16_t)(*(uint32_t *)(v134[0] + 4) - 1);
            v15 = *(uint32_t *)(v134[0] + 8);
            *(uint32_t *)(v134[0] + 4) = v14;
            v12[2] = v15 - 1;
            if ( v15 == 1 )
              G4_VCALL<void>(v12, 4);
          }
LABEL_20:
          hkIArchive::readArrayGeneric(v131, v134, 1, 1);
          v5 = (uint8_t)(v134[0] & 0x7F) >> 1;
          v124 = v134[0] & 1;
          if ( SLOBYTE(v134[0]) < 0 )
          {
            v16 = 6;
            do
            {
              hkIArchive::readArrayGeneric(v131, v134, 1, 1);
              v17 = v16;
              v16 += 7;
              v5 |= (v134[0] & 0x7F) << ((v17) & 31);
            }
            while ( SLOBYTE(v134[0]) < 0 );
          }
          break;
        case 7:
          v9 = *(uint32_t *)(*(uint32_t *)(a2 + 56) + 4);
          *a1 = v9;
          if ( v9 != 0 )
          {
            v10 = *(uint32_t *)(v9 + 4);
            ++*(uint32_t *)(v9 + 8);
            v11 = v10;
            LOWORD(v10) = 0;
            *(uint32_t *)(v9 + 4) = v10 | (uint16_t)(v11 + 1);
          }
          return a1;
        case -1:
          goto LABEL_12;
        default:
          goto LABEL_12;
      }
    }
  }
  hkErrStream::Construct((hkErrStream::Self *)v133, (hkString::Self *)v134, 512);
  hkOstream::opShl((int)(uintptr_t)(v133), (hkString::Self *)"This does not look like a binary tagfile (magic number mismatch)");
  hkError::messageWarning(
    (hkError::Self *)0x2AB6036F,
    (int)(uintptr_t)(v134),
    "Tagfile/Binary/hkBinaryTagfileReader.cpp",
    (const char *)&reinterpret_cast<G4Elf32Sym *>(stru_324)->st_name + 2,
    v105);
LABEL_11:
  hkErrStream::Destroy((hkErrStream::Self *)v133);
LABEL_12:
  *a1 = 0;
  return a1;
}

// ============================================================================
// Hand-ported missing hkDataArrayImpl subclass methods (0x18a60b0..0x18a6d50)
// ============================================================================
extern "C" {
  // VariableIntArrayImplementation (off_20A7128)
  uint32_t g4_hk_18a60b0(void *self) {
    uint32_t world = *(uint32_t *)((char *)self + 12);
    return *(uint32_t *)(world + 44);
  }
  uint32_t g4_hk_18a60c0(void *self) {
    return (*(uint32_t *)((char *)self + 16) < 1u) ? 4u : 8u;
  }
  void g4_hk_18a60e0(void *self) {
    uint32_t world = *(uint32_t *)((char *)self + 12);
    *(uint32_t *)((char *)self + 24) = 0;
    uint32_t alloc = *(uint32_t *)(world + 12);
    int32_t cap = *(int32_t *)((char *)self + 40);
    *(uint32_t *)((char *)self + 36) = 0;
    if (cap >= 0) {
      G4_VCALL<void>(alloc, 20, *(uint32_t *)((char *)self + 32), cap * 8);
    }
    *(uint32_t *)((char *)self + 32) = 0;
    *(uint32_t *)((char *)self + 40) = 0x80000000u;
    *(uint32_t *)((char *)self + 16) = 0;
    *((uint8_t *)self + 44) = 0;
  }
  uint32_t g4_hk_18a6140(void *self) {
    return *(uint32_t *)((char *)self + 12);
  }
  uint32_t *g4_hk_18a6150(uint32_t *sret, void *self, uint32_t *out) {
    if (*(uint32_t *)((char *)self + 16) != 0) {
      out[0] = 9;
      out[1] = 1;
      out[2] = *(uint32_t *)((char *)self + 32);
      out[3] = *(uint32_t *)((char *)self + 36);
      out[4] = 8;
    } else {
      out[0] = 7;
      out[1] = 1;
      out[2] = *(uint32_t *)((char *)self + 20);
      out[3] = *(uint32_t *)((char *)self + 24);
      out[4] = 4;
    }
    *sret = 0;
    return sret;
  }
  uint32_t g4_hk_18a61b0(void *self) {
    uint32_t mode = *(uint32_t *)((char *)self + 16);
    if (mode == 0) return *(uint32_t *)((char *)self + 24);
    if (mode == 1) return *(uint32_t *)((char *)self + 36);
    return 0;
  }
  void g4_hk_18a61e0(void *self, int idx, uint16_t val) {
    ((uint32_t *)(uintptr_t)*(uint32_t *)((char *)self + 20))[idx] = val;
  }
  uint16_t *g4_hk_18a6200(uint16_t *sret, void *self, int idx) {
    *sret = (uint16_t)((uint32_t *)(uintptr_t)*(uint32_t *)((char *)self + 20))[idx];
    return sret;
  }
  void g4_hk_18a6220(void *self, int idx, int32_t val) {
    if (*(uint32_t *)((char *)self + 16) == 0) {
      ((int32_t *)(uintptr_t)*(uint32_t *)((char *)self + 20))[idx] = val;
    } else {
      G4_VCALL<void>(self, 84, idx, (int64_t)val);
    }
    *((uint8_t *)self + 44) = 1;
  }
  void g4_hk_18a6280(void *self, const int64_t *arr, int n) {
    G4_VCALL<void>(self, 20, n);
    for (int i = 0; i < n; ++i) G4_VCALL<void>(self, 84, i, arr[i]);
  }
  void g4_hk_18a6310(void *self, const int32_t *arr, int n) {
    G4_VCALL<void>(self, 20, n);
    for (int i = 0; i < n; ++i) G4_VCALL<void>(self, 76, i, arr[i]);
  }
  uint32_t g4_hk_18a6340(void *) { return 0; }

  // ByteArrayImplementation (off_20A72A8)
  uint32_t g4_hk_18a6360(void *self, int idx) {
    return ((const uint8_t *)(uintptr_t)*(uint32_t *)((char *)self + 12))[idx];
  }
  int64_t g4_hk_18a6370(void *self, int idx) {
    return (int64_t)((const uint8_t *)(uintptr_t)*(uint32_t *)((char *)self + 12))[idx];
  }
  void g4_hk_18a6390(void *self, int idx, int32_t val) {
    ((uint8_t *)(uintptr_t)*(uint32_t *)((char *)self + 12))[idx] = (uint8_t)val;
  }
  void g4_hk_18a63b0(void *self, int idx, int64_t val) {
    ((uint8_t *)(uintptr_t)*(uint32_t *)((char *)self + 12))[idx] = (uint8_t)val;
  }
  uint32_t *g4_hk_18a63d0(uint32_t *sret, void *self, uint32_t *out) {
    out[0] = 4;
    out[1] = 1;
    out[2] = *(uint32_t *)((char *)self + 12);
    out[3] = *(uint32_t *)((char *)self + 16);
    out[4] = 1;
    *sret = 0;
    return sret;
  }

  // ArrayOfTuplesImplementation::View (off_20A7368)
  uint32_t g4_hk_18a6410(void *self) {
    uint32_t parent = *(uint32_t *)((char *)self + 12);
    uint32_t t = G4_VCALL<uint32_t>(parent, 8);
    return *(uint32_t *)(t + 4);
  }
  uint32_t g4_hk_18a6430(void *self) {
    return G4_VCALL<uint32_t>(*(uint32_t *)((char *)self + 12), 32);
  }
  void g4_hk_18a6450(void *self) {
    uint32_t inner = *(uint32_t *)(*(uint32_t *)((char *)self + 12) + 16);
    G4_VCALL<void>(inner, 12);
  }
  void g4_hk_18a6_noop(void *) {}
  void g4_hk_18a6490(void *self, const uint8_t *arr, int n) {
    uint32_t base = *(uint32_t *)((char *)self + 16);
    for (int i = 0; i < n; ++i) {
      uint32_t inner = *(uint32_t *)(*(uint32_t *)((char *)self + 12) + 16);
      G4_VCALL<void>(inner, 76, (int)(base + i), (int32_t)arr[i]);
    }
  }
  void g4_hk_18a64e0(void *self, const float *arr, int n) {
    uint32_t base = *(uint32_t *)((char *)self + 16);
    for (int i = 0; i < n; ++i) {
      uint32_t inner = *(uint32_t *)(*(uint32_t *)((char *)self + 12) + 16);
      G4_VCALL<void>(inner, 68, (int)(base + i), arr[i]);
    }
  }
  void g4_hk_18a6540(void *self, const int32_t *arr, int n) {
    uint32_t base = *(uint32_t *)((char *)self + 16);
    for (int i = 0; i < n; ++i) {
      uint32_t inner = *(uint32_t *)(*(uint32_t *)((char *)self + 12) + 16);
      G4_VCALL<void>(inner, 76, (int)(base + i), arr[i]);
    }
  }
  uint32_t *g4_hk_18a6590(uint32_t *sret, void *, void *) {
    *sret = 1;
    return sret;
  }
  uint32_t g4_hk_18a65a0(void *self, int idx) {
    uint32_t inner = *(uint32_t *)(*(uint32_t *)((char *)self + 12) + 16);
    return G4_VCALL<uint32_t>(inner, 48, (int)(*(uint32_t *)((char *)self + 16) + idx));
  }
  void g4_hk_18a65d0(void *self, int idx, const float *v) {
    uint32_t inner = *(uint32_t *)(*(uint32_t *)((char *)self + 12) + 16);
    G4_VCALL<void>(inner, 52, (int)(*(uint32_t *)((char *)self + 16) + idx), v);
  }
  uint32_t g4_hk_18a6610(void *self, int idx) {
    uint32_t inner = *(uint32_t *)(*(uint32_t *)((char *)self + 12) + 16);
    return G4_VCALL<uint32_t>(inner, 56, (int)(*(uint32_t *)((char *)self + 16) + idx));
  }
  void g4_hk_18a6640(void *self, int idx, const char *s) {
    uint32_t inner = *(uint32_t *)(*(uint32_t *)((char *)self + 12) + 16);
    G4_VCALL<void>(inner, 60, (int)(*(uint32_t *)((char *)self + 16) + idx), s);
  }
  float g4_hk_18a6680(void *self, int idx) {
    uint32_t inner = *(uint32_t *)(*(uint32_t *)((char *)self + 12) + 16);
    return G4_VCALL<float>(inner, 64, (int)(*(uint32_t *)((char *)self + 16) + idx));
  }
  void g4_hk_18a66b0(void *self, int idx, float v) {
    uint32_t inner = *(uint32_t *)(*(uint32_t *)((char *)self + 12) + 16);
    G4_VCALL<void>(inner, 68, (int)(*(uint32_t *)((char *)self + 16) + idx), v);
  }
  int32_t g4_hk_18a66f0(void *self, int idx) {
    uint32_t inner = *(uint32_t *)(*(uint32_t *)((char *)self + 12) + 16);
    return G4_VCALL<int32_t>(inner, 72, (int)(*(uint32_t *)((char *)self + 16) + idx));
  }
  void g4_hk_18a6720(void *self, int idx, int32_t v) {
    uint32_t inner = *(uint32_t *)(*(uint32_t *)((char *)self + 12) + 16);
    G4_VCALL<void>(inner, 76, (int)(*(uint32_t *)((char *)self + 16) + idx), v);
  }
  int64_t g4_hk_18a6760(void *self, int idx) {
    uint32_t inner = *(uint32_t *)(*(uint32_t *)((char *)self + 12) + 16);
    return G4_VCALL<int64_t>(inner, 80, (int)(*(uint32_t *)((char *)self + 16) + idx));
  }
  void g4_hk_18a6790(void *self, int idx, int64_t v) {
    uint32_t inner = *(uint32_t *)(*(uint32_t *)((char *)self + 12) + 16);
    G4_VCALL<void>(inner, 84, (int)(*(uint32_t *)((char *)self + 16) + idx), v);
  }
  uint32_t g4_hk_18a67d0(void *self, int idx) {
    uint32_t inner = *(uint32_t *)(*(uint32_t *)((char *)self + 12) + 16);
    return G4_VCALL<uint32_t>(inner, 88, (int)(*(uint32_t *)((char *)self + 16) + idx));
  }
  void g4_hk_18a6800(void *self, int idx, void *obj) {
    uint32_t inner = *(uint32_t *)(*(uint32_t *)((char *)self + 12) + 16);
    G4_VCALL<void>(inner, 92, (int)(*(uint32_t *)((char *)self + 16) + idx), obj);
  }
  uint32_t g4_hk_18a6840(void *self, int idx) {
    uint32_t inner = *(uint32_t *)(*(uint32_t *)((char *)self + 12) + 16);
    return G4_VCALL<uint32_t>(inner, 96, (int)(*(uint32_t *)((char *)self + 16) + idx));
  }
  void g4_hk_18a6870(void *self, int idx, void *arr) {
    uint32_t inner = *(uint32_t *)(*(uint32_t *)((char *)self + 12) + 16);
    G4_VCALL<void>(inner, 100, (int)(*(uint32_t *)((char *)self + 16) + idx), arr);
  }

  // ArrayOfTuplesImplementation (off_20A7428)
  uint32_t g4_hk_18a68b0(void *self) {
    return *(uint32_t *)((char *)self + 12);
  }
  void g4_hk_18a68c0(void *self) {
    G4_VCALL<void>(*(uint32_t *)((char *)self + 16), 12);
  }
  void g4_hk_18a68e0(void *self, int n) {
    G4_VCALL<void>(*(uint32_t *)((char *)self + 16), 16, n * *(int32_t *)((char *)self + 20));
  }
  void g4_hk_18a6910(void *self, int n) {
    G4_VCALL<void>(*(uint32_t *)((char *)self + 16), 20, n * *(int32_t *)((char *)self + 20));
  }
  int32_t g4_hk_18a6940(void *self) {
    int32_t sz = G4_VCALL<int32_t>(*(uint32_t *)((char *)self + 16), 24);
    int32_t tuple = *(int32_t *)((char *)self + 20);
    return tuple ? (sz / tuple) : 0;
  }

  // RealArrayImplementation (off_20A75A8)
  float g4_hk_18a6bf0(void *self, int idx) {
    return ((const float *)(uintptr_t)*(uint32_t *)((char *)self + 12))[idx];
  }
  void g4_hk_18a6c20(void *self, int idx, float val) {
    ((float *)(uintptr_t)*(uint32_t *)((char *)self + 12))[idx] = val;
  }
  uint32_t *g4_hk_18a6c40(uint32_t *sret, void *self, uint32_t *out) {
    out[0] = 11;
    out[1] = 1;
    out[2] = *(uint32_t *)((char *)self + 12);
    out[3] = *(uint32_t *)((char *)self + 16);
    out[4] = 4;
    *sret = 0;
    return sret;
  }

  // RealArrayView (off_20A7668)
  float g4_hk_18a6c80(void *self, int idx) {
    return ((const float *)(uintptr_t)*(uint32_t *)((char *)self + 16))[idx];
  }
  void g4_hk_18a6cb0(void *self, int idx, float val) {
    ((float *)(uintptr_t)*(uint32_t *)((char *)self + 16))[idx] = val;
  }
  uint32_t g4_hk_18a6cd0(void *self) {
    uint32_t tm = G4_VCALL<uint32_t>(*(uint32_t *)((char *)self + 12), 52);
    return *(uint32_t *)(tm + 24);
  }
  uint32_t g4_hk_18a6cf0(void *self) {
    return *(uint32_t *)((char *)self + 12);
  }
  uint32_t g4_hk_18a6d00(void *self) {
    return *(uint32_t *)((char *)self + 20);
  }
  uint32_t *g4_hk_18a6d50(uint32_t *sret, void *self, uint32_t *out) {
    out[0] = 11;
    out[1] = 1;
    out[2] = *(uint32_t *)((char *)self + 16);
    out[3] = *(uint32_t *)((char *)self + 20);
    out[4] = 4;
    *sret = 0;
    return sret;
  }
}



