#include "Core/Utils/DecompTypes.h"
#include "glwebtools/GlWebToolsLegacyDecls.h"
#include "glwebtools_JsonWriter.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_13e3020(void);
extern "C" void g4r_13e3510(void);
extern "C" void g4r_13e35a0(void);
extern "C" void g4r_13e39e0(void);
extern "C" void g4r_13e3e60(void);
extern "C" void g4r_13e3fa0(void);
extern "C" void g4r_13e43e0(void);
extern "C" void g4r_13e4590(void);
extern "C" void g4r_13e4730(void);
extern "C" void g4r_13e4900(void);
extern "C" void g4r_13e4ab0(void);
extern "C" void g4r_13e4c50(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_13e3510(void);

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::Construct  (binary VA: 0x13e2da0)
// Original: glwebtools::JsonWriter::JsonWriter
// ----------------------------------------------------------------------------
glwebtools::JsonWriter::Self * glwebtools::JsonWriter::Construct(glwebtools::JsonWriter::Self *self)
{
  glwebtools::JsonWriter::Self *result;

  result = (glwebtools::JsonWriter::Self *)glwebtools::Json::Value::Construct((int)(uintptr_t)(self), (uint32_t *)(uintptr_t)0);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(self);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::Construct  (binary VA: 0x13e2de0)
// Original: glwebtools::JsonWriter::JsonWriter
// ----------------------------------------------------------------------------
glwebtools::JsonWriter::Self * glwebtools::JsonWriter::Construct(glwebtools::JsonWriter::Self *self, glwebtools::Json::Value::Self *a2)
{
  glwebtools::Json::Value::Construct((int)(uintptr_t)(self), (uint32_t *)(uintptr_t)0);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(a2);
  return (glwebtools::JsonWriter::Self *)(a2);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::GetRoot  (binary VA: 0x13e2e20)
// Original: glwebtools::JsonWriter::GetRoot
// ----------------------------------------------------------------------------
int glwebtools::JsonWriter::GetRoot(glwebtools::JsonWriter::Self *self)
{
  return *((uint32_t *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::GetRoot_ea13e2e30  (binary VA: 0x13e2e30)
// Original: glwebtools::JsonWriter::GetRoot
// ----------------------------------------------------------------------------
int glwebtools::JsonWriter::GetRoot_ea13e2e30(glwebtools::JsonWriter::Self *self)
{
  return *((uint32_t *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::write  (binary VA: 0x13e2e40)
// Original: glwebtools::JsonWriter::write
// ----------------------------------------------------------------------------
int glwebtools::JsonWriter::write(glwebtools::JsonWriter::Self *self, int a2)
{
  glwebtools::Json::Value::Self *Root;
  uint8_t v4[20];

  glwebtools::Json::Value::Construct((glwebtools::Json::Value::Self *)v4, a2);
  Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(self);
  glwebtools::Json::Value::opAssign(Root, (const glwebtools::Json::Value::Self *)v4);
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v4);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::write  (binary VA: 0x13e2ea0)
// Original: glwebtools::JsonWriter::write
// ----------------------------------------------------------------------------
int glwebtools::JsonWriter::write(glwebtools::JsonWriter::Self *self, unsigned int a2)
{
  glwebtools::Json::Value::Self *Root;
  uint8_t v4[20];

  glwebtools::Json::Value::Construct((glwebtools::Json::Value::Self *)v4, a2);
  Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(self);
  glwebtools::Json::Value::opAssign(Root, (const glwebtools::Json::Value::Self *)v4);
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v4);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::write  (binary VA: 0x13e2f00)
// Original: glwebtools::JsonWriter::write
// ----------------------------------------------------------------------------
int glwebtools::JsonWriter::write(glwebtools::JsonWriter::Self *self, double a2)
{
  glwebtools::Json::Value::Self *Root;
  uint8_t v4[20];

  glwebtools::Json::Value::Construct((glwebtools::Json::Value::Self *)v4, a2);
  Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(self);
  glwebtools::Json::Value::opAssign(Root, (const glwebtools::Json::Value::Self *)v4);
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v4);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::write  (binary VA: 0x13e2f60)
// Original: glwebtools::JsonWriter::write
// ----------------------------------------------------------------------------
int glwebtools::JsonWriter::write(glwebtools::JsonWriter::Self *self, float a2)
{
  glwebtools::Json::Value::Self *Root;
  uint8_t v4[20];

  glwebtools::Json::Value::Construct((glwebtools::Json::Value::Self *)v4, a2);
  Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(self);
  glwebtools::Json::Value::opAssign(Root, (const glwebtools::Json::Value::Self *)v4);
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v4);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::write  (binary VA: 0x13e2fc0)
// Original: glwebtools::JsonWriter::write
// ----------------------------------------------------------------------------
int glwebtools::JsonWriter::write(glwebtools::JsonWriter::Self *self, bool a2)
{
  glwebtools::Json::Value::Self *Root;
  uint8_t v4[20];

  glwebtools::Json::Value::Construct((glwebtools::Json::Value::Self *)v4, a2);
  Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(self);
  glwebtools::Json::Value::opAssign(Root, (const glwebtools::Json::Value::Self *)v4);
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v4);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::write_ea13e3020  (binary VA: 0x13e3020)
// Original: glwebtools::JsonWriter::write
// ----------------------------------------------------------------------------
int glwebtools::JsonWriter::write_ea13e3020(glwebtools::JsonWriter::Self *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_13e3020)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::write  (binary VA: 0x13e3080)
// Original: glwebtools::JsonWriter::write
// ----------------------------------------------------------------------------
int glwebtools::JsonWriter::write(glwebtools::JsonWriter::Self *self, const char *a2)
{
  glwebtools::Json::Value::Self *Root;
  uint8_t v4[20];

  if ( a2 == nullptr )
    return -2147483646;
  glwebtools::Json::Value::Construct((glwebtools::Json::Value::Self *)v4, a2);
  Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(self);
  glwebtools::Json::Value::opAssign(Root, (const glwebtools::Json::Value::Self *)v4);
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v4);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::IsValid  (binary VA: 0x13e30f0)
// Original: glwebtools::JsonWriter::IsValid
// ----------------------------------------------------------------------------
int glwebtools::JsonWriter::IsValid(glwebtools::JsonWriter::Self *self)
{
  glwebtools::Json::Value::Self *Root;

  Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot_ea13e2e30(self);
  return glwebtools::Json::Value::isNull(Root) ^ 1;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::isInt  (binary VA: 0x13e3120)
// Original: glwebtools::JsonWriter::isInt
// ----------------------------------------------------------------------------
int glwebtools::JsonWriter::isInt(glwebtools::JsonWriter::Self *self)
{
  glwebtools::Json::Value::Self *Root;

  Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot_ea13e2e30(self);
  return glwebtools::Json::Value::isInt(Root);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::isUInt  (binary VA: 0x13e3150)
// Original: glwebtools::JsonWriter::isUInt
// ----------------------------------------------------------------------------
int glwebtools::JsonWriter::isUInt(glwebtools::JsonWriter::Self *self)
{
  glwebtools::Json::Value::Self *Root;

  Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot_ea13e2e30(self);
  return glwebtools::Json::Value::isUInt(Root);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::isDouble  (binary VA: 0x13e3180)
// Original: glwebtools::JsonWriter::isDouble
// ----------------------------------------------------------------------------
int glwebtools::JsonWriter::isDouble(glwebtools::JsonWriter::Self *self)
{
  glwebtools::Json::Value::Self *Root;

  Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot_ea13e2e30(self);
  return glwebtools::Json::Value::isDouble(Root);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::isBool  (binary VA: 0x13e31b0)
// Original: glwebtools::JsonWriter::isBool
// ----------------------------------------------------------------------------
int glwebtools::JsonWriter::isBool(glwebtools::JsonWriter::Self *self)
{
  glwebtools::Json::Value::Self *Root;

  Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot_ea13e2e30(self);
  return glwebtools::Json::Value::isBool(Root);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::isString  (binary VA: 0x13e31e0)
// Original: glwebtools::JsonWriter::isString
// ----------------------------------------------------------------------------
int glwebtools::JsonWriter::isString(glwebtools::JsonWriter::Self *self)
{
  glwebtools::Json::Value::Self *Root;

  Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot_ea13e2e30(self);
  return glwebtools::Json::Value::isString(Root);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::isObject  (binary VA: 0x13e3210)
// Original: glwebtools::JsonWriter::isObject
// ----------------------------------------------------------------------------
int glwebtools::JsonWriter::isObject(glwebtools::JsonWriter::Self *self)
{
  glwebtools::Json::Value::Self *Root;

  Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot_ea13e2e30(self);
  return glwebtools::Json::Value::isObject(Root);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::isArray  (binary VA: 0x13e3240)
// Original: glwebtools::JsonWriter::isArray
// ----------------------------------------------------------------------------
int glwebtools::JsonWriter::isArray(glwebtools::JsonWriter::Self *self)
{
  glwebtools::Json::Value::Self *Root;

  Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot_ea13e2e30(self);
  return glwebtools::Json::Value::isArray(Root);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::opIndex  (binary VA: 0x13e3270)
// Original: glwebtools::JsonWriter::operator[]
// ----------------------------------------------------------------------------
glwebtools::JsonWriter::Self * glwebtools::JsonWriter::opIndex(glwebtools::JsonWriter::Self *self, glwebtools::JsonWriter::Self *a2, unsigned int a3)
{
  glwebtools::Json::Value::Self *Root;
  glwebtools::Json::Value::Self *v4;
  glwebtools::Json::Value::Self *v5;
  uint8_t v7[28];

  if ( (uint8_t)glwebtools::JsonWriter::isArray(a2) == 0 )
  {
    glwebtools::Json::Value::Construct((int)(uintptr_t)(v7), (uint32_t *)(uintptr_t)6);
    Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
    glwebtools::Json::Value::opAssign(Root, (const glwebtools::Json::Value::Self *)v7);
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v7);
  }
  v4 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
  v5 = (glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex_ea13fa890(v4, a3);
  glwebtools::JsonWriter::Construct(self, v5);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::opIndex  (binary VA: 0x13e3310)
// Original: glwebtools::JsonWriter::operator[]
// ----------------------------------------------------------------------------
glwebtools::JsonWriter::Self * glwebtools::JsonWriter::opIndex(glwebtools::JsonWriter::Self *a1, glwebtools::JsonWriter::Self *a2, int a3)
{
  glwebtools::Json::Value::Self *Root;
  glwebtools::Json::Value::Self *v4;
  glwebtools::Json::Value::Self *v5;
  uint8_t v7[28];

  if ( (uint8_t)glwebtools::JsonWriter::isObject(a2) == 0 )
  {
    glwebtools::Json::Value::Construct((int)(uintptr_t)(v7), (uint32_t *)(uintptr_t)7);
    Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
    glwebtools::Json::Value::opAssign(Root, (const glwebtools::Json::Value::Self *)v7);
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v7);
  }
  v4 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
  v5 = (glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v4, a3);
  glwebtools::JsonWriter::Construct(a1, v5);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::opIndex  (binary VA: 0x13e33b0)
// Original: glwebtools::JsonWriter::operator[]
// ----------------------------------------------------------------------------
glwebtools::JsonWriter::Self * glwebtools::JsonWriter::opIndex(glwebtools::JsonWriter::Self *self, glwebtools::JsonWriter::Self *a2, char *a3)
{
  glwebtools::Json::Value::Self *v3;
  glwebtools::Json::Value::Self *v4;
  glwebtools::Json::Value::Self *Root;
  uint8_t v7[28];

  if ( a3 != nullptr )
  {
    if ( (uint8_t)glwebtools::JsonWriter::isObject(a2) == 0 )
    {
      glwebtools::Json::Value::Construct((int)(uintptr_t)(v7), (uint32_t *)(uintptr_t)7);
      Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
      glwebtools::Json::Value::opAssign(Root, (const glwebtools::Json::Value::Self *)v7);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v7);
    }
    v3 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
    v4 = (glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v3, a3);
    glwebtools::JsonWriter::Construct(self, v4);
  }
  else
  {
    glwebtools::JsonWriter::Construct(self);
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::ToString  (binary VA: 0x13e3480)
// Original: glwebtools::JsonWriter::ToString
// ----------------------------------------------------------------------------
glwebtools::JsonWriter::Self * glwebtools::JsonWriter::ToString(glwebtools::JsonWriter::Self *self, glwebtools::JsonWriter::Self *a2)
{
  // x86 0x13e3480: (sret, root)
  glwebtools::Json::Value::toCompactString((glwebtools::Json::Value::Self *)self, (int)(uintptr_t)glwebtools::JsonWriter::GetRoot_ea13e2e30(a2));
  return self;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::ToString  (binary VA: 0x13e34d0)
// Original: glwebtools::JsonWriter::ToString
// ----------------------------------------------------------------------------
int glwebtools::JsonWriter::ToString(glwebtools::JsonWriter::Self *a1, int a2)
{
  glwebtools::Json::Value::Self *Root;

  Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot_ea13e2e30(a1);
  glwebtools::Json::Value::toCompactString(Root, (uint32_t *)(uintptr_t)a2);  // x86 0x13e34f7: std::string & overload
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::ToPrettyString  (binary VA: 0x13e3510)
// Original: glwebtools::JsonWriter::ToPrettyString
// ----------------------------------------------------------------------------
glwebtools::JsonWriter::Self * glwebtools::JsonWriter::ToPrettyString(glwebtools::JsonWriter::Self *self, glwebtools::JsonWriter::Self *a2)
{
  return (glwebtools::JsonWriter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_13e3510)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::ToPrettyString  (binary VA: 0x13e3560)
// Original: glwebtools::JsonWriter::ToPrettyString
// ----------------------------------------------------------------------------
int glwebtools::JsonWriter::ToPrettyString(glwebtools::JsonWriter::Self *a1, int a2)
{
  glwebtools::Json::Value::Self *Root;

  Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot_ea13e2e30(a1);
  return (int)(uintptr_t)(glwebtools::Json::Value::toStyledString(Root, a2));
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::write  (binary VA: 0x13e35a0)
// Original: glwebtools::JsonWriter::write
// ----------------------------------------------------------------------------
int glwebtools::JsonWriter::write(glwebtools::JsonWriter::Self *self, const glwebtools::CustomArgument::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_13e35a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::write  (binary VA: 0x13e39e0)
// Original: glwebtools::JsonWriter::write
// ----------------------------------------------------------------------------
glwebtools::Self * glwebtools::JsonWriter::write(glwebtools::JsonWriter::Self *self, const glwebtools::CustomAttributeList::Self *a2)
{
  return (glwebtools::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_13e39e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::write  (binary VA: 0x13e3b50)
// Original: glwebtools::JsonWriter::write
// ----------------------------------------------------------------------------
unsigned int glwebtools::JsonWriter::write(glwebtools::JsonWriter::Self *self, const glwebtools::JSONValue::Self *a2)
{
  glwebtools::Json::Value::Self *Root;
  void *v3;
  void *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  void *v12;
  void **v13;
  unsigned int v14;
  void *v15;
  void *v16;
  void **v17;
  unsigned int v18;
  void *v19;
  int i;
  int v22;
  typedef uint32_t *_g4_t_v23;
  typedef int _g4_t_v24;
  typedef unsigned int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef unsigned int _g4_t_v29;
  typedef unsigned int _g4_t_v30;
  typedef void *_g4_t_v31[5];
  typedef unsigned int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef void *_g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef unsigned int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef unsigned int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (0u + sizeof(_g4_t_v23)) > _g4_s0 ? (0u + sizeof(_g4_t_v23)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v24)) > _g4_s1 ? (4u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v25)) > _g4_s2 ? (8u + sizeof(_g4_t_v25)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v26)) > _g4_s3 ? (12u + sizeof(_g4_t_v26)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v27)) > _g4_s4 ? (16u + sizeof(_g4_t_v27)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v28)) > _g4_s5 ? (20u + sizeof(_g4_t_v28)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v29)) > _g4_s6 ? (24u + sizeof(_g4_t_v29)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v30)) > _g4_s7 ? (28u + sizeof(_g4_t_v30)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v31)) > _g4_s8 ? (48u + sizeof(_g4_t_v31)) : _g4_s8,
    _g4_s10 = (68u + sizeof(_g4_t_v32)) > _g4_s9 ? (68u + sizeof(_g4_t_v32)) : _g4_s9,
    _g4_s11 = (84u + sizeof(_g4_t_v33)) > _g4_s10 ? (84u + sizeof(_g4_t_v33)) : _g4_s10,
    _g4_s12 = (88u + sizeof(_g4_t_v34)) > _g4_s11 ? (88u + sizeof(_g4_t_v34)) : _g4_s11,
    _g4_s13 = (96u + sizeof(_g4_t_v35)) > _g4_s12 ? (96u + sizeof(_g4_t_v35)) : _g4_s12,
    _g4_s14 = (104u + sizeof(_g4_t_v36)) > _g4_s13 ? (104u + sizeof(_g4_t_v36)) : _g4_s13,
    _g4_s15 = (108u + sizeof(_g4_t_v37)) > _g4_s14 ? (108u + sizeof(_g4_t_v37)) : _g4_s14,
    _g4_s16 = (112u + sizeof(_g4_t_v38)) > _g4_s15 ? (112u + sizeof(_g4_t_v38)) : _g4_s15,
    _g4_s17 = (116u + sizeof(_g4_t_v39)) > _g4_s16 ? (116u + sizeof(_g4_t_v39)) : _g4_s16,
    _g4_s18 = (124u + sizeof(_g4_t_v40)) > _g4_s17 ? (124u + sizeof(_g4_t_v40)) : _g4_s17,
    _g4_s19 = (128u + sizeof(_g4_t_v41)) > _g4_s18 ? (128u + sizeof(_g4_t_v41)) : _g4_s18,
    _g4_s20 = (152u + sizeof(_g4_t_v42)) > _g4_s19 ? (152u + sizeof(_g4_t_v42)) : _g4_s19
  };
  alignas(16) uint8_t _g4_sf[_g4_s20];
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 0u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 4u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 8u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 12u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 16u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 20u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 24u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 28u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 48u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 68u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 84u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 88u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 96u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 104u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 108u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 112u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 116u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 124u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 128u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 152u);

  glwebtools::Json::Reader::Construct((glwebtools::Json::Reader::Self *)v31);
  Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(self);
  v29 = (uint8_t)glwebtools::Json::Reader::parse((glwebtools::Json::Reader::Self *)v31, (const char **)(uintptr_t)(a2), Root, 1) == 0
      ? 0x80000002
      : 0;
  v3 = (void *)(v42 - 12);
  if ( (uint32_t *)(v42 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v42 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  v4 = (void *)(v41 - 12);
  if ( (uint32_t *)(v41 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v41 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  v27 = v39;
  v26 = v38;
  v24 = v35;
  v25 = v40;
  v30 = v37;
  v28 = v36;
  v23 = (uint32_t *)(v37 + 4);
  if ( v40 > v37 + 4 )
  {
    do
    {
      v5 = 0;
      v6 = *v23 + 12;
      do
      {
        v7 = *(uint32_t *)(v6 + v5);
        if ( (uint32_t *)(v7 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy((void *)(v7 - 12));
        }
        v5 += 20;
      }
      while ( v5 != 500 );
      ++v23;
    }
    while ( v25 > (unsigned int)(uintptr_t)(v23) );
  }
  if ( v25 == v30 )
  {
    for ( i = v24; v26 != i; i += 20 )
    {
      v22 = *(uint32_t *)(i + 12);
      if ( (uint32_t *)(v22 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v22 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v22 - 12));
      }
    }
  }
  else
  {
    if ( v24 != v28 )
    {
      v8 = v24;
      do
      {
        v9 = *(uint32_t *)(v8 + 12);
        if ( (uint32_t *)(v9 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy((void *)(v9 - 12));
        }
        v8 += 20;
      }
      while ( v28 != v8 );
    }
    if ( v26 != v27 )
    {
      v10 = v27;
      do
      {
        v11 = *(uint32_t *)(v10 + 12);
        if ( (uint32_t *)(v11 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v11 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy((void *)(v11 - 12));
        }
        v10 += 20;
      }
      while ( v26 != v10 );
    }
  }
  v12 = v34;
  if ( v34 != nullptr )
  {
    v13 = (void **)v37;
    v14 = v40 + 4;
    if ( v40 + 4 > v37 )
    {
      do
      {
        v15 = *v13++;
        opDelete(v15);
      }
      while ( v14 > (unsigned int)(uintptr_t)(v13) );
      v12 = v34;
    }
    opDelete(v12);
  }
  v16 = v31[0];
  if ( v31[0] != nullptr )
  {
    v17 = (void **)v32;
    v18 = v33 + 4;
    if ( v33 + 4 > v32 )
    {
      do
      {
        v19 = *v17++;
        opDelete(v19);
      }
      while ( v18 > (unsigned int)(uintptr_t)(v17) );
      v16 = v31[0];
    }
    opDelete(v16);
  }
  return v29;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::write  (binary VA: 0x13e3e60)
// Original: glwebtools::JsonWriter::write
// ----------------------------------------------------------------------------
glwebtools::Self * glwebtools::JsonWriter::write(glwebtools::JsonWriter::Self *self, const glwebtools::JSONObject::Self *a2)
{
  return (glwebtools::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_13e3e60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::write  (binary VA: 0x13e3fa0)
// Original: glwebtools::JsonWriter::write
// ----------------------------------------------------------------------------
glwebtools::Self * glwebtools::JsonWriter::write(glwebtools::JsonWriter::Self *self, const glwebtools::JSONArray::Self *a2)
{
  return (glwebtools::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_13e3fa0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::write_ea13e40f0  (binary VA: 0x13e40f0)
// Original: glwebtools::JsonWriter::write
// ----------------------------------------------------------------------------
glwebtools::Self * glwebtools::JsonWriter::write_ea13e40f0(glwebtools::JsonWriter::Self *a1, int a2)
{
  glwebtools::Self *v2;
  void *v3;
  glwebtools::Json::Value::Self *Root;
  const glwebtools::Json::Value::Self *v6;
  glwebtools::Json::Value::Self *v7;
  glwebtools::Json::Value::Self *v8;
  typedef int _g4_t_v9;
  typedef uint8_t _g4_t_v10[16];
  typedef uint8_t _g4_t_v11[32];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v9)) > _g4_s0 ? (8u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v10)) > _g4_s1 ? (12u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v11)) > _g4_s2 ? (28u + sizeof(_g4_t_v11)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);

  glwebtools::JSONValue::Construct((glwebtools::JSONValue::Self *)&v9);
  v2 = (glwebtools::Self *)glwebtools::JSONObject::Get(*(int **)(a2 + 4), a2, (int)(uintptr_t)(&v9));
  if ( glwebtools::IsOperationSuccess(v2) )
  {
    if ( (uint8_t)glwebtools::JsonWriter::isObject(a1) == 0 )
    {
      glwebtools::Json::Value::Construct((int)(uintptr_t)(v10), (uint32_t *)(uintptr_t)7);
      Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a1);
      glwebtools::Json::Value::opAssign(Root, (const glwebtools::Json::Value::Self *)v10);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v10);
    }
    glwebtools::JsonWriter::Construct((glwebtools::JsonWriter::Self *)v11);
    v2 = (glwebtools::Self *)glwebtools::JsonWriter::write((glwebtools::JsonWriter::Self *)v11, (const glwebtools::JSONValue::Self *)&v9);
    if ( glwebtools::IsOperationSuccess(v2) )
    {
      v6 = (const glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot((glwebtools::JsonWriter::Self *)v11);
      v7 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a1);
      v8 = (glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v7, a2);
      glwebtools::Json::Value::opAssign(v8, v6);
      v2 = nullptr;
    }
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v11);
  }
  v3 = (void *)(v9 - 12);
  if ( (uint32_t *)(v9 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::write  (binary VA: 0x13e4250)
// Original: glwebtools::JsonWriter::write
// ----------------------------------------------------------------------------
glwebtools::Self * glwebtools::JsonWriter::write(glwebtools::JsonWriter::Self *a1, unsigned int a2, glwebtools::JSONArray::Self *a3)
{
  glwebtools::Self *v3;
  void *v4;
  glwebtools::Json::Value::Self *Root;
  const glwebtools::Json::Value::Self *v7;
  glwebtools::Json::Value::Self *v8;
  glwebtools::Json::Value::Self *v9;
  typedef int _g4_t_v10;
  typedef uint8_t _g4_t_v11[16];
  typedef uint8_t _g4_t_v12[32];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v11)) > _g4_s1 ? (12u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v12)) > _g4_s2 ? (28u + sizeof(_g4_t_v12)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);

  glwebtools::JSONValue::Construct((glwebtools::JSONValue::Self *)&v10);
  v3 = (glwebtools::Self *)glwebtools::JSONArray::Get(a3, a2, (glwebtools::JSONValue::Self *)&v10);
  if ( glwebtools::IsOperationSuccess(v3) )
  {
    if ( (uint8_t)glwebtools::JsonWriter::isArray(a1) == 0 )
    {
      glwebtools::Json::Value::Construct((int)(uintptr_t)(v11), (uint32_t *)(uintptr_t)6);
      Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a1);
      glwebtools::Json::Value::opAssign(Root, (const glwebtools::Json::Value::Self *)v11);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v11);
    }
    glwebtools::JsonWriter::Construct((glwebtools::JsonWriter::Self *)v12);
    v3 = (glwebtools::Self *)glwebtools::JsonWriter::write((glwebtools::JsonWriter::Self *)v12, (const glwebtools::JSONValue::Self *)&v10);
    if ( glwebtools::IsOperationSuccess(v3) )
    {
      v7 = (const glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot((glwebtools::JsonWriter::Self *)v12);
      v8 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a1);
      v9 = (glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex_ea13fa890(v8, a2);
      glwebtools::Json::Value::opAssign(v9, v7);
      v3 = nullptr;
    }
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v12);
  }
  v4 = (void *)(v10 - 12);
  if ( (uint32_t *)(v10 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v10 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::include  (binary VA: 0x13e43e0)
// Original: glwebtools::JsonWriter::include
// ----------------------------------------------------------------------------
glwebtools::Self * glwebtools::JsonWriter::include(glwebtools::JsonWriter::Self *self, const char **a2, const char **a3, const glwebtools::CustomAttributeList::Self *a4)
{
  return (glwebtools::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_13e43e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::include  (binary VA: 0x13e4590)
// Original: glwebtools::JsonWriter::include
// ----------------------------------------------------------------------------
glwebtools::Self * glwebtools::JsonWriter::include(glwebtools::JsonWriter::Self *self, const char **a2, const char **a3, const glwebtools::JSONObject::Self *a4)
{
  return (glwebtools::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_13e4590)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::include  (binary VA: 0x13e4730)
// Original: glwebtools::JsonWriter::include
// ----------------------------------------------------------------------------
unsigned int glwebtools::JsonWriter::include(glwebtools::JsonWriter::Self *self, unsigned int *a2, unsigned int *a3, const glwebtools::JSONArray::Self *a4)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_13e4730)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::exclude  (binary VA: 0x13e4900)
// Original: glwebtools::JsonWriter::exclude
// ----------------------------------------------------------------------------
glwebtools::Self * glwebtools::JsonWriter::exclude(glwebtools::JsonWriter::Self *self, const char **a2, const char **a3, const glwebtools::CustomAttributeList::Self *a4)
{
  return (glwebtools::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_13e4900)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::exclude  (binary VA: 0x13e4ab0)
// Original: glwebtools::JsonWriter::exclude
// ----------------------------------------------------------------------------
glwebtools::Self * glwebtools::JsonWriter::exclude(glwebtools::JsonWriter::Self *self, const char **a2, const char **a3, const glwebtools::JSONObject::Self *a4)
{
  return (glwebtools::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_13e4ab0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::JsonWriter::exclude  (binary VA: 0x13e4c50)
// Original: glwebtools::JsonWriter::exclude
// ----------------------------------------------------------------------------
unsigned int glwebtools::JsonWriter::exclude(glwebtools::JsonWriter::Self *self, unsigned int *a2, unsigned int *a3, const glwebtools::JSONArray::Self *a4)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_13e4c50)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}


