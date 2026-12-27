#include "Core/Utils/DecompTypes.h"
#include "openssl_internal_0_part01.h"
extern "C" void g4r_1960bd0(void);
extern "C" void g4r_19702c0(void);





// recovered bodies (sources/Recovered)
extern "C" void g4r_195c20c(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1955580(void);
extern "C" void g4r_1955a30(void);
extern "C" void g4r_1956850(void);
extern "C" void g4r_19570c0(void);
extern "C" void g4r_1957510(void);
extern "C" void g4r_19576c0(void);
extern "C" void g4r_195b090(void);
extern "C" void g4r_195b390(void);
extern "C" void g4r_1963d20(void);
extern "C" void g4r_19727c0(void);









// recovered bodies (sources/Recovered)
extern "C" void g4r_195df84(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_19607a0(void);
extern "C" void g4r_1960ef0(void);
extern "C" void g4r_19628b0(void);
extern "C" void g4r_1962d40(void);
extern "C" void g4r_1964e30(void);
extern "C" void g4r_196d120(void);
extern "C" void g4r_196dc20(void);
extern "C" void g4r_1972fd0(void);
extern "C" void g4r_1980390(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_19607a0(void);
extern "C" void g4r_19628b0(void);
extern "C" void g4r_1962d40(void);
extern "C" void g4r_1964e30(void);
extern "C" void g4r_196d120(void);
extern "C" void g4r_196dc20(void);
extern "C" void g4r_1972fd0(void);
extern "C" void g4r_1980390(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_1950820(void);
}
extern "C" int g4_noop_ret0();

namespace __gnu_cxx { void __noreturn __verbose_terminate_handler(); }
namespace g4_cxxabi {
  namespace si_class_type_info {
    void Destroy(__cxxabiv1::__si_class_type_info *self);
    void Destroy_ea19526f0(__cxxabiv1::__si_class_type_info *self);
    int do_upcast(int a1, int a2, int a3, uint32_t *a4);
    int do_dyncast(int a1, int a2, int a3, int a4, int a5, int a6, int a7, uint32_t *a8);
    int do_find_public_src(char **self, int a2, const void *a3, char **a4, const void *a5);
  }
  namespace vmi_class_type_info {
    void Destroy(__cxxabiv1::__vmi_class_type_info *self);
    void Destroy_ea1952ad0(__cxxabiv1::__vmi_class_type_info *self);
    int do_dyncast(uint32_t *a1, int a2, int a3, const char **a4, uint32_t *a5, int a6, uint32_t *a7, int *a8);
    int do_upcast(int a1, int a2, uint32_t *a3, uint32_t *a4);
    int do_find_public_src(__cxxabiv1::__vmi_class_type_info *self, int a2, char *a3, const __cxxabiv1::__class_type_info *a4, char *a5);
  }
}

char *_cxa_demangle(const char *lpmangled, char *lpout, size_t *lpoutlen, int *lpstatus);
type_info *_cxa_current_exception_type();

int Unwind_GetGR(int a1, int a2);
template <typename P, typename std::enable_if<std::is_pointer<P>::value, int>::type = 0>
inline int Unwind_GetGR(P a1, int a2) { return Unwind_GetGR((int)(uintptr_t)a1, a2); }
int Unwind_GetCFA(int a1);
template <typename P, typename std::enable_if<std::is_pointer<P>::value, int>::type = 0>
inline int Unwind_GetCFA(P a1) { return Unwind_GetCFA((int)(uintptr_t)a1); }
uint32_t *Unwind_SetGR(int a1, int a2, int a3);
template <typename A1, typename A3, typename std::enable_if<!(std::is_convertible<A1, int>::value && std::is_convertible<A3, int>::value), int>::type = 0>
inline uint32_t *Unwind_SetGR(A1 a1, int a2, A3 a3) { return Unwind_SetGR((int)(uintptr_t)a1, a2, (int)(uintptr_t)a3); }
int Unwind_GetIP(int a1);
template <typename P, typename std::enable_if<std::is_pointer<P>::value, int>::type = 0>
inline int Unwind_GetIP(P a1) { return Unwind_GetIP((int)(uintptr_t)a1); }
int Unwind_GetIPInfo(int a1, uint32_t *a2);
template <typename A1, typename A2, typename std::enable_if<!(std::is_convertible<A1, int>::value && std::is_same<A2, uint32_t *>::value), int>::type = 0>
inline int Unwind_GetIPInfo(A1 a1, A2 a2) { return Unwind_GetIPInfo((int)(uintptr_t)a1, (uint32_t *)(uintptr_t)a2); }
int Unwind_SetIP(int a1, int a2);
template <typename A1, typename A2, typename std::enable_if<!(std::is_convertible<A1, int>::value && std::is_convertible<A2, int>::value), int>::type = 0>
inline int Unwind_SetIP(A1 a1, A2 a2) { return Unwind_SetIP((int)(uintptr_t)a1, (int)(uintptr_t)a2); }
int Unwind_GetLanguageSpecificData(int a1);
template <typename P, typename std::enable_if<std::is_pointer<P>::value, int>::type = 0>
inline int Unwind_GetLanguageSpecificData(P a1) { return Unwind_GetLanguageSpecificData((int)(uintptr_t)a1); }
int Unwind_GetRegionStart(int a1);
template <typename P, typename std::enable_if<std::is_pointer<P>::value, int>::type = 0>
inline int Unwind_GetRegionStart(P a1) { return Unwind_GetRegionStart((int)(uintptr_t)a1); }
int Unwind_GetDataRelBase(int a1);
template <typename P, typename std::enable_if<std::is_pointer<P>::value, int>::type = 0>
inline int Unwind_GetDataRelBase(P a1) { return Unwind_GetDataRelBase((int)(uintptr_t)a1); }
int Unwind_GetTextRelBase(int a1);
template <typename P, typename std::enable_if<std::is_pointer<P>::value, int>::type = 0>
inline int Unwind_GetTextRelBase(P a1) { return Unwind_GetTextRelBase((int)(uintptr_t)a1); }
int (*Unwind_DeleteException(int a1))(int, int, int, int);
template <typename P, typename std::enable_if<std::is_pointer<P>::value, int>::type = 0>
inline int (*Unwind_DeleteException(P a1))(int, int, int, int) { return Unwind_DeleteException((int)(uintptr_t)a1); }
int Unwind_RaiseException(int a1, int a2, uint32_t *a3);
template <typename P>
inline int Unwind_RaiseException(P a1) { return Unwind_RaiseException((int)(uintptr_t)a1, 0, nullptr); }
void __noreturn Unwind_Resume_or_Rethrow(int a1, int a2, uint32_t *a3);
template <typename P>
inline void __noreturn Unwind_Resume_or_Rethrow(P a1) { Unwind_Resume_or_Rethrow((int)(uintptr_t)a1, 0, nullptr); }
int Unwind_Find_FDE(unsigned int a1, uint32_t *a2);
template <typename A1, typename A2, typename std::enable_if<!(std::is_convertible<A1, unsigned int>::value && std::is_same<A2, uint32_t *>::value), int>::type = 0>
inline int Unwind_Find_FDE(A1 a1, A2 a2) { return Unwind_Find_FDE((unsigned int)(uintptr_t)a1, (uint32_t *)(uintptr_t)a2); }
template <typename Data, typename A3, typename A4>
inline int dl_iterate_phdr(int (*)(int *, unsigned int, unsigned int *), Data, A3, A4) { return -1; }

// ----------------------------------------------------------------------------
// Function: sub_194E3B0  (binary VA: 0x194e3b0)
// Original: sub_194E3B0
// ----------------------------------------------------------------------------
wchar_t ** sub_194E3B0(wchar_t **a1, wchar_t *s2, size_t n)
{
  wchar_t *s1;
  int v4;
  unsigned int v6;

  s1 = *a1;
  v4 = *(*a1 - 3);
  if ( n > 0xFFFFFFE )
    sub_1900180("basic_string::assign");
  if ( s2 < s1 || s2 > &s1[v4] || *(s1 - 1) > 0 )
    return sub_194E320(a1, 0, v4, s2, n);
  v6 = s2 - s1;
  if ( n <= v6 )
  {
    if ( n != 1 )
    {
      wmemcpy(s1, s2, n);
      s1 = *a1;
      goto LABEL_9;
    }
LABEL_16:
    *s1 = *s2;
    goto LABEL_9;
  }
  if ( v6 != 0 )
  {
    if ( n != 1 )
    {
      wmemmove(s1, s2, n);
      s1 = *a1;
      goto LABEL_9;
    }
    goto LABEL_16;
  }
LABEL_9:
  if ( s1 - 3 != (wchar_t *)&unk_213B8A8 )
  {
    *(s1 - 1) = 0;
    *(s1 - 3) = n;
    s1[n] = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_194E4D0  (binary VA: 0x194e4d0)
// Original: sub_194E4D0
// ----------------------------------------------------------------------------
wchar_t ** sub_194E4D0(wchar_t **a1, wchar_t *s)
{
  size_t v2;

  v2 = wcslen(s);
  return sub_194E3B0(a1, s, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_194E520  (binary VA: 0x194e520)
// Original: sub_194E520
// ----------------------------------------------------------------------------
wchar_t ** sub_194E520(wchar_t **a1, wchar_t *a2, size_t a3, size_t a4)
{
  size_t v4;
  size_t v5;

  v4 = *(uint32_t *)(*a2 - 12);
  if ( a3 > v4 )
    sub_1900210("basic_string::assign");
  v5 = v4 - a3;
  if ( v5 > a4 )
    v5 = a4;
  return sub_194E3B0(a1, (wchar_t *)(*a2 + 4 * a3), v5);
}

// ----------------------------------------------------------------------------
// Function: sub_194E590  (binary VA: 0x194e590)
// Original: sub_194E590
// ----------------------------------------------------------------------------
wchar_t ** sub_194E590(wchar_t **a1, wchar_t *a2, size_t a3)
{
  sub_194E3B0(a1, a2, a3);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_194E5C0  (binary VA: 0x194e5c0)
// Original: sub_194E5C0
// ----------------------------------------------------------------------------
wchar_t ** sub_194E5C0(wchar_t **a1, wchar_t *s)
{
  size_t v2;

  v2 = wcslen(s);
  return sub_194E3B0(a1, s, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_194E610  (binary VA: 0x194e610)
// Original: sub_194E610
// ----------------------------------------------------------------------------
wchar_t ** sub_194E610(wchar_t **a1, size_t a2, int a3, size_t n, wchar_t c)
{
  wchar_t *s;

  if ( n > a3 - *(*a1 - 3) + 268435454 )
    sub_1900180("basic_string::_M_replace_aux");
  sub_194E130(a1, a2, a3, n);
  if ( n != 0 )
  {
    s = &(*a1)[a2];
    if ( n == 1 )
      *s = c;
    else
      wmemset(s, c, n);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_194E6C0  (binary VA: 0x194e6c0)
// Original: sub_194E6C0
// ----------------------------------------------------------------------------
wchar_t ** sub_194E6C0(wchar_t **a1, int a2, int a3, size_t a4, wchar_t a5)
{
  return sub_194E610(a1, (a2 - (int)(uintptr_t)(*a1)) >> 2, (a3 - a2) >> 2, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: sub_194E6F0  (binary VA: 0x194e6f0)
// Original: sub_194E6F0
// ----------------------------------------------------------------------------
wchar_t ** sub_194E6F0(wchar_t **a1, size_t a2, unsigned int a3, size_t a4, wchar_t a5)
{
  unsigned int v5;
  unsigned int v6;

  v5 = *(*a1 - 3);
  if ( a2 > v5 )
    sub_1900210("basic_string::replace");
  v6 = v5 - a2;
  if ( v6 > a3 )
    v6 = a3;
  return sub_194E610(a1, a2, v6, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: sub_194E770  (binary VA: 0x194e770)
// Original: sub_194E770
// ----------------------------------------------------------------------------
uint32_t * sub_194E770(uint32_t *a1, wchar_t **a2, int a3, wchar_t a4)
{
  size_t v4;
  wchar_t *v5;

  v4 = (a3 - (int)(uintptr_t)(*a2)) >> 2;
  sub_194E610(a2, v4, 0, 1u, a4);
  v5 = *a2;
  *(v5 - 1) = -1;
  *a1 = (uint32_t)(uintptr_t)(&v5[v4]);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_194E7E0  (binary VA: 0x194e7e0)
// Original: sub_194E7E0
// ----------------------------------------------------------------------------
wchar_t ** sub_194E7E0(wchar_t **a1, size_t a2, size_t a3, wchar_t a4)
{
  if ( a2 > *(*a1 - 3) )
    sub_1900210("basic_string::insert");
  return sub_194E610(a1, a2, 0, a3, a4);
}

// ----------------------------------------------------------------------------
// Function: sub_194E840  (binary VA: 0x194e840)
// Original: sub_194E840
// ----------------------------------------------------------------------------
wchar_t ** sub_194E840(wchar_t **a1, size_t a2, wchar_t a3)
{
  return sub_194E610(a1, 0, *(*a1 - 3), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_194E880  (binary VA: 0x194e880)
// Original: sub_194E880
// ----------------------------------------------------------------------------
wchar_t ** sub_194E880(wchar_t **a1, wchar_t a2)
{
  sub_194E610(a1, 0, *(*a1 - 3), 1u, a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_194E8C0  (binary VA: 0x194e8c0)
// Original: sub_194E8C0
// ----------------------------------------------------------------------------
wchar_t ** sub_194E8C0(wchar_t **a1, int a2, size_t a3, wchar_t a4)
{
  return sub_194E610(a1, (a2 - (int)(uintptr_t)(*a1)) >> 2, 0, a3, a4);
}

// ----------------------------------------------------------------------------
// Function: sub_194E900  (binary VA: 0x194e900)
// Original: sub_194E900
// ----------------------------------------------------------------------------
uint32_t * sub_194E900(uint32_t *a1, wchar_t **a2, int a3, int a4)
{
  uint32_t *result;
  size_t v5;
  wchar_t *v6;

  result = a1;
  if ( (a4 - a3) >> 2 != 0 )
  {
    v5 = (a3 - (int)(uintptr_t)(*a2)) >> 2;
    sub_194E130(a2, v5, (a4 - a3) >> 2, 0);
    v6 = *a2;
    *(v6 - 1) = -1;
    *a1 = (uint32_t)(uintptr_t)(&v6[v5]);
    return a1;
  }
  else
  {
    *a1 = a3;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_194E980  (binary VA: 0x194e980)
// Original: sub_194E980
// ----------------------------------------------------------------------------
uint32_t * sub_194E980(uint32_t *a1, wchar_t **a2, int a3)
{
  size_t v3;
  wchar_t *v4;

  v3 = (a3 - (int)(uintptr_t)(*a2)) >> 2;
  sub_194E130(a2, v3, 1, 0);
  v4 = *a2;
  *(v4 - 1) = -1;
  *a1 = (uint32_t)(uintptr_t)(&v4[v3]);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_194E9F0  (binary VA: 0x194e9f0)
// Original: sub_194E9F0
// ----------------------------------------------------------------------------
wchar_t ** sub_194E9F0(wchar_t **a1, size_t a2, unsigned int a3)
{
  size_t v3;
  unsigned int v4;

  v3 = *(*a1 - 3);
  if ( a2 > v3 )
    sub_1900210("basic_string::erase");
  v4 = v3 - a2;
  if ( v4 > a3 )
    v4 = a3;
  sub_194E130(a1, a2, v4, 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_194EA60  (binary VA: 0x194ea60)
// Original: sub_194EA60
// ----------------------------------------------------------------------------
wchar_t ** sub_194EA60(wchar_t **a1, size_t a2, wchar_t *a3, size_t a4)
{
  wchar_t *v4;
  unsigned int v5;
  const wchar_t *s2;
  wchar_t *s1;
  const wchar_t *v9;
  int v10;
  size_t n;

  v4 = *a1;
  v5 = *(*a1 - 3);
  if ( a2 > v5 )
    sub_1900210("basic_string::insert");
  if ( a4 > 268435454 - v5 )
    sub_1900180("basic_string::insert");
  if ( a3 < v4 || a3 > &v4[v5] || *(v4 - 1) > 0 )
    return sub_194E320(a1, a2, 0, a3, a4);
  sub_194E130(a1, a2, 0, a4);
  s2 = (wchar_t *)((char *)*a1 + (((char *)a3 - (char *)v4) & 0xFFFFFFFC));
  s1 = &(*a1)[a2];
  v9 = &s2[a4];
  if ( s1 >= v9 )
  {
    if ( a4 == 1 )
      *s1 = *s2;
    else
      wmemcpy(s1, s2, a4);
    return a1;
  }
  else if ( s2 >= s1 )
  {
    if ( a4 == 1 )
      *s1 = *v9;
    else
      wmemcpy(s1, &s2[a4], a4);
    return a1;
  }
  else
  {
    v10 = s1 - s2;
    if ( v10 == 1 )
    {
      *s1 = *s2;
    }
    else
    {
      n = s1 - s2;
      wmemcpy(s1, s2, n);
      v10 = n;
    }
    if ( a4 - v10 == 1 )
      s1[v10] = s1[a4];
    else
      wmemcpy(&s1[v10], &s1[a4], a4 - v10);
    return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_194EC30  (binary VA: 0x194ec30)
// Original: sub_194EC30
// ----------------------------------------------------------------------------
wchar_t ** sub_194EC30(wchar_t **a1, size_t a2, wchar_t *s)
{
  size_t v3;

  v3 = wcslen(s);
  return sub_194EA60(a1, a2, s, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_194EC80  (binary VA: 0x194ec80)
// Original: sub_194EC80
// ----------------------------------------------------------------------------
wchar_t ** sub_194EC80(wchar_t **a1, size_t a2, wchar_t *a3, size_t a4, size_t a5)
{
  size_t v5;
  size_t v6;

  v5 = *(uint32_t *)(*a3 - 12);
  if ( a4 > v5 )
    sub_1900210("basic_string::insert");
  v6 = v5 - a4;
  if ( v6 > a5 )
    v6 = a5;
  return sub_194EA60(a1, a2, (wchar_t *)(*a3 + 4 * a4), v6);
}

// ----------------------------------------------------------------------------
// Function: sub_194ED00  (binary VA: 0x194ed00)
// Original: sub_194ED00
// ----------------------------------------------------------------------------
wchar_t ** sub_194ED00(wchar_t **a1, int a2, wchar_t *a3, size_t a4)
{
  return sub_194EA60(a1, (a2 - (int)(uintptr_t)(*a1)) >> 2, a3, a4);
}

// ----------------------------------------------------------------------------
// Function: sub_194ED20  (binary VA: 0x194ed20)
// Original: sub_194ED20
// ----------------------------------------------------------------------------
wchar_t ** sub_194ED20(wchar_t **a1, size_t a2, wchar_t **a3)
{
  return sub_194EA60(a1, a2, *a3, *(*a3 - 3));
}

// ----------------------------------------------------------------------------
// Function: sub_194ED50  (binary VA: 0x194ed50)
// Original: sub_194ED50
// ----------------------------------------------------------------------------
wchar_t * sub_194ED50(wchar_t **a1)
{
  return sub_194E130(a1, 0, *(*a1 - 3), 0);
}

// ----------------------------------------------------------------------------
// Function: sub_194ED80  (binary VA: 0x194ed80)
// Original: sub_194ED80
// ----------------------------------------------------------------------------
wchar_t * sub_194ED80(wchar_t **a1)
{
  wchar_t *result;

  result = *a1;
  if ( *a1 - 3 != (wchar_t *)&unk_213B8A8 )
  {
    if ( *(result - 1) > 0 )
    {
      sub_194E130(a1, 0, 0, 0);
      result = *a1;
    }
    *(result - 1) = -1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_194EE10  (binary VA: 0x194ee10)
// Original: sub_194EE10
// ----------------------------------------------------------------------------
wchar_t ** sub_194EE10(wchar_t **a1, wchar_t **a2)
{
  wchar_t *v2;

  v2 = *a2;
  if ( (int32_t)*(*a2 - 1) >= 0 )
  {
    sub_194ED80(a2);
    v2 = *a2;
  }
  *a1 = v2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_194EE50  (binary VA: 0x194ee50)
// Original: sub_194EE50
// ----------------------------------------------------------------------------
wchar_t * sub_194EE50(wchar_t **a1, int a2)
{
  wchar_t *v2;

  v2 = *a1;
  if ( (int32_t)*(*a1 - 1) >= 0 )
  {
    sub_194ED80(a1);
    v2 = *a1;
  }
  return &v2[a2];
}

// ----------------------------------------------------------------------------
// Function: sub_194EE80  (binary VA: 0x194ee80)
// Original: sub_194EE80
// ----------------------------------------------------------------------------
wchar_t * sub_194EE80(wchar_t **a1)
{
  wchar_t *v1;
  int v2;

  v1 = *a1;
  v2 = *(*a1 - 3) - 1;
  if ( (int32_t)*(*a1 - 1) >= 0 )
  {
    sub_194ED80(a1);
    v1 = *a1;
  }
  return &v1[v2];
}

// ----------------------------------------------------------------------------
// Function: sub_194EEC0  (binary VA: 0x194eec0)
// Original: sub_194EEC0
// ----------------------------------------------------------------------------
wchar_t * sub_194EEC0(wchar_t **a1)
{
  wchar_t *result;

  result = *a1;
  if ( (int32_t)*(*a1 - 1) >= 0 )
  {
    sub_194ED80(a1);
    return *a1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_194EEF0  (binary VA: 0x194eef0)
// Original: sub_194EEF0
// ----------------------------------------------------------------------------
uint32_t * sub_194EEF0(uint32_t *a1, wchar_t **a2)
{
  wchar_t *v2;

  v2 = *a2;
  if ( (int32_t)*(*a2 - 1) >= 0 )
  {
    sub_194ED80(a2);
    v2 = *a2;
  }
  *a1 = (uint32_t)(uintptr_t)(&v2[*(v2 - 3)]);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_194EF30  (binary VA: 0x194ef30)
// Original: sub_194EF30
// ----------------------------------------------------------------------------
wchar_t ** sub_194EF30(wchar_t **a1, wchar_t **a2)
{
  wchar_t *v2;

  v2 = *a2;
  if ( (int32_t)*(*a2 - 1) >= 0 )
  {
    sub_194ED80(a2);
    v2 = *a2;
  }
  *a1 = v2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_194EF70  (binary VA: 0x194ef70)
// Original: sub_194EF70
// ----------------------------------------------------------------------------
uint32_t * sub_194EF70(uint32_t *a1, wchar_t **a2)
{
  wchar_t *v2;

  v2 = *a2;
  if ( (int32_t)*(*a2 - 1) >= 0 )
  {
    sub_194ED80(a2);
    v2 = *a2;
  }
  *a1 = (uint32_t)(uintptr_t)(&v2[*(v2 - 3)]);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_194EFB0  (binary VA: 0x194efb0)
// Original: sub_194EFB0
// ----------------------------------------------------------------------------
wchar_t * sub_194EFB0(wchar_t **a1, unsigned int a2)
{
  wchar_t *v2;

  v2 = *a1;
  if ( a2 >= *(*a1 - 3) )
    sub_1900210("basic_string::at");
  if ( (int32_t)*(v2 - 1) >= 0 )
  {
    sub_194ED80(a1);
    v2 = *a1;
  }
  return &v2[a2];
}

// ----------------------------------------------------------------------------
// Function: sub_194F010  (binary VA: 0x194f010)
// Original: sub_194F010
// ----------------------------------------------------------------------------
int sub_194F010(int a1)
{
  if ( (void *)a1 != &unk_213B8A8 )
    __sync_add_and_fetch((volatile int32_t *)(a1 + 8), 1u);
  return a1 + 12;
}

// ----------------------------------------------------------------------------
// Function: sub_194F040  (binary VA: 0x194f040)
// Original: sub_194F040
// ----------------------------------------------------------------------------
int sub_194F040(int a1, int a2, int a3)
{
  int v3;
  size_t n;
  size_t v5;

  v3 = sub_194DEB0(*(uint32_t *)a1 + a3, *(uint32_t *)(a1 + 4));
  n = *(uint32_t *)a1;
  v5 = 0;
  if ( *(uint32_t *)a1 != 0 )
  {
    if ( n == 1 )
    {
      LOBYTE(v5) = 1;
      *(uint32_t *)(v3 + 12) = *(uint32_t *)(a1 + 12);
    }
    else
    {
      wmemcpy((wchar_t *)(v3 + 12), (const wchar_t *)(a1 + 12), n);
      v5 = *(uint32_t *)a1;
    }
  }
  if ( (void *)v3 != &unk_213B8A8 )
  {
    *(uint32_t *)(v3 + 8) = 0;
    *(uint32_t *)v3 = v5;
    *(uint32_t *)(v3 + 4 * v5 + 12) = 0;
  }
  return v3 + 12;
}

// ----------------------------------------------------------------------------
// Function: sub_194F0F0  (binary VA: 0x194f0f0)
// Original: sub_194F0F0
// ----------------------------------------------------------------------------
int sub_194F0F0(int a1, int a2)
{
  if ( *(int *)(a1 + 8) < 0 )
    return sub_194F040(a1, a2, 0);
  if ( (void *)a1 != &unk_213B8A8 )
    __sync_add_and_fetch((volatile int32_t *)(a1 + 8), 1u);
  return a1 + 12;
}

// ----------------------------------------------------------------------------
// Function: sub_194F140  (binary VA: 0x194f140)
// Original: sub_194F140
// ----------------------------------------------------------------------------
void sub_194F140(int *a1, unsigned int a2)
{
  unsigned int v2;
  int v3;
  unsigned int v4;
  int v5;
  volatile int32_t *v6;
  char v7[13];

  v2 = a2;
  v3 = *a1;
  if ( a2 != *(uint32_t *)(*a1 - 8) || *(int *)(v3 - 4) > 0 )
  {
    v4 = *(uint32_t *)(v3 - 12);
    if ( a2 < v4 )
      v2 = *(uint32_t *)(v3 - 12);
    v5 = sub_194F040(v3 - 12, (int)(uintptr_t)(v7), v2 - v4);
    v6 = (volatile int32_t *)(*a1 - 12);
    if ( v6 != (volatile int32_t *)&unk_213B8A8 )
      sub_194E092(v6);
    *a1 = v5;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_194F1D0  (binary VA: 0x194f1d0)
// Original: sub_194F1D0
// ----------------------------------------------------------------------------
int sub_194F1D0(int *a1, int a2)
{
  int result;
  int v3;
  int v4;

  result = *a1;
  v3 = *(uint32_t *)(*a1 - 12);
  v4 = v3 + 1;
  if ( (unsigned int)(v3 + 1) > *(uint32_t *)(*a1 - 8) || *(int *)(result - 4) > 0 )
  {
    sub_194F140(a1, v3 + 1);
    result = *a1;
    v3 = *(uint32_t *)(*a1 - 12);
  }
  *(uint32_t *)(result + 4 * v3) = a2;
  if ( (void *)(result - 12) != &unk_213B8A8 )
  {
    *(uint32_t *)(result - 4) = 0;
    *(uint32_t *)(result - 12) = v4;
    *(uint32_t *)(result + 4 * v4) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_194F260  (binary VA: 0x194f260)
// Original: sub_194F260
// ----------------------------------------------------------------------------
int * sub_194F260(int *a1, size_t n, wchar_t a3)
{
  wchar_t c;
  int v5;
  int v6;
  size_t v7;
  wchar_t *s;

  c = a3;
  if ( n != 0 )
  {
    v5 = *a1;
    v6 = *(uint32_t *)(*a1 - 12);
    if ( n > 268435454 - v6 )
      sub_1900180("basic_string::append");
    v7 = n + v6;
    if ( n + v6 > *(uint32_t *)(v5 - 8) || *(int *)(v5 - 4) > 0 )
    {
      sub_194F140(a1, n + v6);
      v5 = *a1;
      c = a3;
      v6 = *(uint32_t *)(*a1 - 12);
    }
    s = (wchar_t *)(v5 + 4 * v6);
    if ( n == 1 )
    {
      *s = c;
    }
    else
    {
      wmemset(s, c, n);
      v5 = *a1;
    }
    if ( (void *)(v5 - 12) != &unk_213B8A8 )
    {
      *(uint32_t *)(v5 - 4) = 0;
      *(uint32_t *)(v5 - 12) = v7;
      *(uint32_t *)(v5 + 4 * v7) = 0;
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_194F340  (binary VA: 0x194f340)
// Original: sub_194F340
// ----------------------------------------------------------------------------
int * sub_194F340(int *a1, size_t a2, wchar_t a3)
{
  int *result;
  unsigned int v4;

  result = (int *)a2;
  v4 = *(uint32_t *)(*a1 - 12);
  if ( a2 > 0xFFFFFFE )
    sub_1900180("basic_string::resize");
  if ( a2 > v4 )
    return sub_194F260(a1, a2 - v4, a3);
  if ( a2 < v4 )
    return (int *)(sub_194E130((wchar_t **)a1, a2, v4 - a2, 0));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_194F3E0  (binary VA: 0x194f3e0)
// Original: sub_194F3E0
// ----------------------------------------------------------------------------
int * sub_194F3E0(int *a1, size_t a2)
{
  return sub_194F340(a1, a2, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_194F410  (binary VA: 0x194f410)
// Original: sub_194F410
// ----------------------------------------------------------------------------
int * sub_194F410(int *a1, wchar_t *a2, size_t n)
{
  wchar_t *s2;
  unsigned int v5;
  int v6;
  unsigned int v7;
  wchar_t *s1;
  int v9;

  s2 = a2;
  if ( n != 0 )
  {
    v5 = *a1;
    v6 = *(uint32_t *)(*a1 - 12);
    if ( n > 268435454 - v6 )
      sub_1900180("basic_string::append");
    v7 = n + v6;
    if ( n + v6 > *(uint32_t *)(v5 - 8) || *(int *)(v5 - 4) > 0 )
    {
      if ( (unsigned int)(uintptr_t)(a2) < v5 || (unsigned int)(uintptr_t)(a2) > v5 + 4 * v6 )
      {
        sub_194F140(a1, v7);
        v5 = *a1;
        s2 = a2;
        v6 = *(uint32_t *)(*a1 - 12);
      }
      else
      {
        v9 = (int)((int)(uintptr_t)(a2) - v5) >> 2;
        sub_194F140(a1, v7);
        v5 = *a1;
        v6 = *(uint32_t *)(*a1 - 12);
        s2 = (wchar_t *)(*a1 + 4 * v9);
      }
    }
    s1 = (wchar_t *)(v5 + 4 * v6);
    if ( n == 1 )
    {
      *s1 = *s2;
    }
    else
    {
      wmemcpy(s1, s2, n);
      v5 = *a1;
    }
    if ( (void *)(v5 - 12) != &unk_213B8A8 )
    {
      *(uint32_t *)(v5 - 4) = 0;
      *(uint32_t *)(v5 - 12) = v7;
      *(uint32_t *)(v5 + 4 * v7) = 0;
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_194F530  (binary VA: 0x194f530)
// Original: sub_194F530
// ----------------------------------------------------------------------------
int * sub_194F530(int *a1, wchar_t *s)
{
  size_t v2;

  v2 = wcslen(s);
  return sub_194F410(a1, s, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_194F590  (binary VA: 0x194f590)
// Original: sub_194F590
// ----------------------------------------------------------------------------
int * sub_194F590(int *a1, wchar_t *s)
{
  size_t v2;

  v2 = wcslen(s);
  return sub_194F410(a1, s, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_194F5E0  (binary VA: 0x194f5e0)
// Original: sub_194F5E0
// ----------------------------------------------------------------------------
int * sub_194F5E0(int *a1, int *a2, unsigned int a3, size_t a4)
{
  int v4;
  unsigned int v5;
  size_t n;
  int v7;
  const wchar_t *s2;
  int v10;
  unsigned int v11;

  v4 = *a2;
  v5 = *(uint32_t *)(*a2 - 12);
  if ( a3 > v5 )
    sub_1900210("basic_string::append");
  n = v5 - a3;
  if ( n > a4 )
    n = a4;
  if ( n != 0 )
  {
    v7 = *a1;
    v10 = *(uint32_t *)(*a1 - 12);
    v11 = n + v10;
    if ( n + v10 > *(uint32_t *)(*a1 - 8) || *(int *)(v7 - 4) > 0 )
    {
      sub_194F140(a1, v11);
      v7 = *a1;
      v4 = *a2;
      v10 = *(uint32_t *)(*a1 - 12);
    }
    s2 = (const wchar_t *)(v4 + 4 * a3);
    if ( n == 1 )
    {
      *(uint32_t *)(v7 + 4 * v10) = *s2;
    }
    else
    {
      wmemcpy((wchar_t *)(v7 + 4 * v10), s2, n);
      v7 = *a1;
    }
    if ( (void *)(v7 - 12) != &unk_213B8A8 )
    {
      *(uint32_t *)(v7 - 4) = 0;
      *(uint32_t *)(v7 - 12) = v11;
      *(uint32_t *)(v7 + 4 * v11) = 0;
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_194F6E0  (binary VA: 0x194f6e0)
// Original: sub_194F6E0
// ----------------------------------------------------------------------------
int * sub_194F6E0(int *a1, const wchar_t **a2)
{
  const wchar_t *s2;
  size_t n;
  int v4;
  int v5;
  wchar_t *s1;
  unsigned int v8;

  s2 = *a2;
  n = *(*a2 - 3);
  if ( n != 0 )
  {
    v4 = *a1;
    v5 = *(uint32_t *)(*a1 - 12);
    v8 = v5 + n;
    if ( v5 + n > *(uint32_t *)(*a1 - 8) || *(int *)(v4 - 4) > 0 )
    {
      sub_194F140(a1, v8);
      v4 = *a1;
      s2 = *a2;
      v5 = *(uint32_t *)(*a1 - 12);
    }
    s1 = (wchar_t *)(v4 + 4 * v5);
    if ( n == 1 )
    {
      *s1 = *s2;
    }
    else
    {
      wmemcpy(s1, s2, n);
      v4 = *a1;
    }
    if ( (void *)(v4 - 12) != &unk_213B8A8 )
    {
      *(uint32_t *)(v4 - 4) = 0;
      *(uint32_t *)(v4 - 12) = v8;
      *(uint32_t *)(v4 + 4 * v8) = 0;
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_194F7C0  (binary VA: 0x194f7c0)
// Original: sub_194F7C0
// ----------------------------------------------------------------------------
void sub_194F7C0(int *a1)
{
  sub_194F140(a1, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_194F800  (binary VA: 0x194f800)
// Original: sub_194F800
// ----------------------------------------------------------------------------
int * sub_194F800(int *a1, int a2)
{
  int v2;
  int v3;
  int v4;

  v2 = *a1;
  v3 = *(uint32_t *)(*a1 - 12);
  v4 = v3 + 1;
  if ( (unsigned int)(v3 + 1) > *(uint32_t *)(*a1 - 8) || *(int *)(v2 - 4) > 0 )
  {
    sub_194F140(a1, v3 + 1);
    v2 = *a1;
    v3 = *(uint32_t *)(*a1 - 12);
  }
  *(uint32_t *)(v2 + 4 * v3) = a2;
  if ( (void *)(v2 - 12) != &unk_213B8A8 )
  {
    *(uint32_t *)(v2 - 4) = 0;
    *(uint32_t *)(v2 - 12) = v4;
    *(uint32_t *)(v2 + 4 * v4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_194F880  (binary VA: 0x194f880)
// Original: sub_194F880
// ----------------------------------------------------------------------------
int sub_194F880(int *a1, int *a2)
{
  int result;
  uint8_t v3[13];

  result = *a2;
  if ( *(int *)(*a2 - 4) < 0 )
  {
    result = sub_194F040(*a2 - 12, (int)(uintptr_t)(v3), 0);
    *a1 = result;
  }
  else
  {
    if ( (void *)(*a2 - 12) != &unk_213B8A8 )
      __sync_add_and_fetch((volatile int32_t *)(result - 4), 1u);
    *a1 = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_194F8F0  (binary VA: 0x194f8f0)
// Original: sub_194F8F0
// ----------------------------------------------------------------------------
int * sub_194F8F0(int *a1, int *a2)
{
  int v2;
  volatile int32_t *v3;
  volatile int32_t *v4;
  typedef char _g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  v2 = *a2;
  v3 = (volatile int32_t *)(*a1 - 12);
  v4 = (volatile int32_t *)(*a2 - 12);
  if ( v4 != v3 )
  {
    if ( *(int *)(v2 - 4) < 0 )
    {
      v2 = sub_194F040((int)(uintptr_t)(v4), (int)(uintptr_t)(&v6), 0);
      v3 = (volatile int32_t *)(*a1 - 12);
    }
    else if ( v4 != (volatile int32_t *)&unk_213B8A8 )
    {
      __sync_add_and_fetch((volatile int32_t *)(v2 - 4), 1u);
      v3 = (volatile int32_t *)(*a1 - 12);
    }
    if ( v3 != (volatile int32_t *)&unk_213B8A8 )
      sub_194E092(v3);
    *a1 = v2;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_194F9A0  (binary VA: 0x194f9a0)
// Original: sub_194F9A0
// ----------------------------------------------------------------------------
int * sub_194F9A0(int *a1, wchar_t *s, const wchar_t **a3)
{
  size_t v3;

  v3 = wcslen(s);
  *a1 = (int)(uintptr_t)(&unk_213B8B4);
  sub_194F140(a1, v3 + *(*a3 - 3));
  sub_194F410(a1, s, v3);
  sub_194F6E0(a1, a3);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_194FA40  (binary VA: 0x194fa40)
// Original: sub_194FA40
// ----------------------------------------------------------------------------
int * sub_194FA40(int *a1, wchar_t a2, const wchar_t **a3)
{
  *a1 = (int)(uintptr_t)(&unk_213B8B4);
  sub_194F140(a1, *(*a3 - 3) + 1);
  sub_194F260(a1, 1u, a2);
  sub_194F6E0(a1, a3);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_194FAD0  (binary VA: 0x194fad0)
// Original: sub_194FAD0
// ----------------------------------------------------------------------------
int * sub_194FAD0(int *a1, int *a2, const wchar_t **a3)
{
  sub_194F880(a1, a2);
  sub_194F6E0(a1, a3);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_194FB40  (binary VA: 0x194fb40)
// Original: sub_194FB40
// ----------------------------------------------------------------------------
uint32_t * sub_194FB40(wchar_t *s2, wchar_t *a2)
{
  uint32_t *v2;
  unsigned int n;
  int v5;
  int v6;
  int v7;

  v2 = (uint32_t *)(&unk_213B8B4);
  if ( s2 != a2 )
  {
    n = a2 - s2;
    v5 = sub_194DEB0(n, 0);
    v6 = v5;
    v2 = (uint32_t *)(v5 + 12);
    if ( n == 1 )
    {
      *(uint32_t *)(v5 + 12) = *s2;
    }
    else
    {
      v7 = v5;
      wmemcpy((wchar_t *)(v5 + 12), s2, n);
      v6 = v7;
    }
    if ( (void *)v6 != &unk_213B8A8 )
    {
      *(uint32_t *)(v6 + 8) = 0;
      *(uint32_t *)v6 = n;
      v2[n] = 0;
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_194FBF0  (binary VA: 0x194fbf0)
// Original: sub_194FBF0
// ----------------------------------------------------------------------------
uint32_t * sub_194FBF0(uint32_t *a1, wchar_t *a2, wchar_t *a3)
{
  uint32_t *result;

  result = sub_194FB40(a2, a3);
  *a1 = (uint32_t)(uintptr_t)(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_194FC20  (binary VA: 0x194fc20)
// Original: sub_194FC20
// ----------------------------------------------------------------------------
wchar_t * sub_194FC20(wchar_t *s2, wchar_t *a2)
{
  unsigned int n;
  int v3;
  wchar_t *s1;
  int v6;

  if ( s2 == a2 )
    return (wchar_t *)&unk_213B8B4;
  if ( s2 == nullptr )
  {
    if ( a2 != nullptr )
      sub_18FFFD0("basic_string::_S_construct null not valid");
    n = 0;
    v3 = sub_194DEB0(0, 0);
    s1 = (wchar_t *)(v3 + 12);
    goto LABEL_4;
  }
  n = a2 - s2;
  v3 = sub_194DEB0(n, 0);
  s1 = (wchar_t *)(v3 + 12);
  if ( n != 1 )
  {
LABEL_4:
    v6 = v3;
    wmemcpy(s1, s2, n);
    v3 = v6;
    goto LABEL_5;
  }
  *(uint32_t *)(v3 + 12) = *s2;
LABEL_5:
  if ( (void *)v3 != &unk_213B8A8 )
  {
    *(uint32_t *)(v3 + 8) = 0;
    *(uint32_t *)v3 = n;
    s1[n] = 0;
  }
  return s1;
}

// ----------------------------------------------------------------------------
// Function: sub_194FD10  (binary VA: 0x194fd10)
// Original: sub_194FD10
// ----------------------------------------------------------------------------
wchar_t * sub_194FD10(wchar_t **a1, wchar_t *a2, wchar_t *a3)
{
  wchar_t *result;

  result = sub_194FC20(a2, a3);
  *a1 = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_194FD40  (binary VA: 0x194fd40)
// Original: sub_194FD40
// ----------------------------------------------------------------------------
wchar_t * sub_194FD40(wchar_t **a1, uint32_t *a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4;
  unsigned int v5;
  wchar_t *result;

  v4 = *(uint32_t *)(*a2 - 12);
  if ( a3 > v4 )
    sub_1900210("basic_string::basic_string");
  v5 = v4 - a3;
  if ( v5 > a4 )
    v5 = a4;
  result = sub_194FC20((wchar_t *)(*a2 + 4 * a3), (wchar_t *)(*a2 + 4 * (a3 + v5)));
  *a1 = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_194FDC0  (binary VA: 0x194fdc0)
// Original: sub_194FDC0
// ----------------------------------------------------------------------------
wchar_t * sub_194FDC0(wchar_t **a1, uint32_t *a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4;
  unsigned int v5;
  wchar_t *result;

  v4 = *(uint32_t *)(*a2 - 12);
  if ( a3 > v4 )
    sub_1900210("basic_string::basic_string");
  v5 = v4 - a3;
  if ( v5 > a4 )
    v5 = a4;
  result = sub_194FC20((wchar_t *)(*a2 + 4 * a3), (wchar_t *)(*a2 + 4 * (a3 + v5)));
  *a1 = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_194FE40  (binary VA: 0x194fe40)
// Original: sub_194FE40
// ----------------------------------------------------------------------------
wchar_t ** sub_194FE40(wchar_t **a1, uint32_t *a2, unsigned int a3, unsigned int a4)
{
  if ( a3 > *(uint32_t *)(*a2 - 12) )
    sub_1900210("basic_string::substr");
  sub_194FDC0(a1, a2, a3, a4);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_194FEB0  (binary VA: 0x194feb0)
// Original: sub_194FEB0
// ----------------------------------------------------------------------------
wchar_t * sub_194FEB0(wchar_t *s2, wchar_t *a2)
{
  unsigned int n;
  int v3;
  wchar_t *s1;
  int v6;

  if ( s2 == a2 )
    return (wchar_t *)&unk_213B8B4;
  if ( s2 == nullptr )
  {
    if ( a2 != nullptr )
      sub_18FFFD0("basic_string::_S_construct null not valid");
    n = 0;
    v3 = sub_194DEB0(0, 0);
    s1 = (wchar_t *)(v3 + 12);
    goto LABEL_4;
  }
  n = a2 - s2;
  v3 = sub_194DEB0(n, 0);
  s1 = (wchar_t *)(v3 + 12);
  if ( n != 1 )
  {
LABEL_4:
    v6 = v3;
    wmemcpy(s1, s2, n);
    v3 = v6;
    goto LABEL_5;
  }
  *(uint32_t *)(v3 + 12) = *s2;
LABEL_5:
  if ( (void *)v3 != &unk_213B8A8 )
  {
    *(uint32_t *)(v3 + 8) = 0;
    *(uint32_t *)v3 = n;
    s1[n] = 0;
  }
  return s1;
}

// ----------------------------------------------------------------------------
// Function: sub_194FFA0  (binary VA: 0x194ffa0)
// Original: sub_194FFA0
// ----------------------------------------------------------------------------
wchar_t * sub_194FFA0(wchar_t **a1, wchar_t *a2, wchar_t *a3)
{
  wchar_t *result;

  result = sub_194FEB0(a2, a3);
  *a1 = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_194FFD0  (binary VA: 0x194ffd0)
// Original: sub_194FFD0
// ----------------------------------------------------------------------------
wchar_t * sub_194FFD0(wchar_t **a1, wchar_t *a2, int a3)
{
  wchar_t *result;

  result = sub_194FEB0(a2, &a2[a3]);
  *a1 = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1950010  (binary VA: 0x1950010)
// Original: sub_1950010
// ----------------------------------------------------------------------------
wchar_t * sub_1950010(wchar_t **a1, wchar_t *s)
{
  wchar_t *v2;
  wchar_t *result;

  v2 = (wchar_t *)-4;
  if ( s != nullptr )
    v2 = &s[wcslen(s)];
  result = sub_194FEB0(s, v2);
  *a1 = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1950070  (binary VA: 0x1950070)
// Original: sub_1950070
// ----------------------------------------------------------------------------
wchar_t * sub_1950070(wchar_t **a1, wchar_t *a2, int a3)
{
  wchar_t *result;

  result = sub_194FEB0(a2, &a2[a3]);
  *a1 = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_19500B0  (binary VA: 0x19500b0)
// Original: sub_19500B0
// ----------------------------------------------------------------------------
wchar_t ** sub_19500B0(wchar_t **a1, size_t a2, unsigned int a3, wchar_t *a4, size_t n)
{
  wchar_t **v5;
  wchar_t *v6;
  unsigned int v7;
  int v8;
  wchar_t *s1;
  typedef int _g4_t_v11;
  typedef uint16_t _g4_t_v12[9];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v11)) > _g4_s0 ? (8u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (26u + sizeof(_g4_t_v12)) > _g4_s1 ? (26u + sizeof(_g4_t_v12)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 26u);

  v5 = a1;
  v6 = *a1;
  v7 = *(*a1 - 3);
  if ( a2 > v7 )
    sub_1900210("basic_string::replace");
  v8 = v7 - a2;
  if ( v7 - a2 > a3 )
    v8 = a3;
  if ( n > v8 - v7 + 268435454 )
    sub_1900180("basic_string::replace");
  if ( a4 < v6 || a4 > &v6[v7] || *(v6 - 1) > 0 )
    return sub_194E320(a1, a2, v8, a4, n);
  v11 = a4 - v6;
  if ( &a4[n] <= &v6[a2] )
    goto LABEL_13;
  if ( a4 >= &v6[v8 + a2] )
  {
    v11 = a4 - v6 + n - v8;
LABEL_13:
    sub_194E130(a1, a2, v8, n);
    s1 = &(*a1)[a2];
    if ( n == 1 )
      *s1 = (*a1)[v11];
    else
      wmemcpy(s1, &(*a1)[v11], n);
    return v5;
  }
  sub_1950070((wchar_t **)&v12[1], a4, n);
  v5 = sub_194E320(a1, a2, v8, *(wchar_t **)&v12[1], n);
  if ( (void *)(*(uint32_t *)&v12[1] - 12) != &unk_213B8A8 )
    sub_194E092((volatile int32_t *)(*(uint32_t *)&v12[1] - 12));
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_19502A0  (binary VA: 0x19502a0)
// Original: sub_19502A0
// ----------------------------------------------------------------------------
wchar_t ** sub_19502A0(wchar_t **a1, int a2, int a3, wchar_t *a4, size_t a5)
{
  return sub_19500B0(a1, (a2 - (int)(uintptr_t)(*a1)) >> 2, (a3 - a2) >> 2, a4, (int)(a5 - (uint32_t)(uintptr_t)(a4)) >> 2);
}

// ----------------------------------------------------------------------------
// Function: sub_19502F0  (binary VA: 0x19502f0)
// Original: sub_19502F0
// ----------------------------------------------------------------------------
wchar_t ** sub_19502F0(wchar_t **a1, int a2, int a3, wchar_t *a4, size_t a5)
{
  return sub_19500B0(a1, (a2 - (int)(uintptr_t)(*a1)) >> 2, (a3 - a2) >> 2, a4, (int)(a5 - (uint32_t)(uintptr_t)(a4)) >> 2);
}

// ----------------------------------------------------------------------------
// Function: sub_1950340  (binary VA: 0x1950340)
// Original: sub_1950340
// ----------------------------------------------------------------------------
wchar_t ** sub_1950340(wchar_t **a1, int a2, int a3, wchar_t *a4, size_t a5)
{
  return sub_19500B0(a1, (a2 - (int)(uintptr_t)(*a1)) >> 2, (a3 - a2) >> 2, a4, (int)(a5 - (uint32_t)(uintptr_t)(a4)) >> 2);
}

// ----------------------------------------------------------------------------
// Function: sub_1950390  (binary VA: 0x1950390)
// Original: sub_1950390
// ----------------------------------------------------------------------------
wchar_t ** sub_1950390(wchar_t **a1, int a2, int a3, wchar_t *a4, size_t a5)
{
  return sub_19500B0(a1, (a2 - (int)(uintptr_t)(*a1)) >> 2, (a3 - a2) >> 2, a4, (int)(a5 - (uint32_t)(uintptr_t)(a4)) >> 2);
}

// ----------------------------------------------------------------------------
// Function: sub_19503E0  (binary VA: 0x19503e0)
// Original: sub_19503E0
// ----------------------------------------------------------------------------
wchar_t ** sub_19503E0(wchar_t **a1, int a2, int a3, wchar_t *a4, size_t a5)
{
  return sub_19500B0(a1, (a2 - (int)(uintptr_t)(*a1)) >> 2, (a3 - a2) >> 2, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: sub_1950410  (binary VA: 0x1950410)
// Original: sub_1950410
// ----------------------------------------------------------------------------
wchar_t ** sub_1950410(wchar_t **a1, size_t a2, unsigned int a3, wchar_t *s)
{
  size_t v4;

  v4 = wcslen(s);
  return sub_19500B0(a1, a2, a3, s, v4);
}

// ----------------------------------------------------------------------------
// Function: sub_1950470  (binary VA: 0x1950470)
// Original: sub_1950470
// ----------------------------------------------------------------------------
wchar_t ** sub_1950470(wchar_t **a1, size_t a2, unsigned int a3, wchar_t *a4, size_t a5, size_t a6)
{
  size_t v6;
  size_t v7;

  v6 = *(uint32_t *)(*a4 - 12);
  if ( a5 > v6 )
    sub_1900210("basic_string::replace");
  v7 = v6 - a5;
  if ( v7 > a6 )
    v7 = a6;
  return sub_19500B0(a1, a2, a3, (wchar_t *)(*a4 + 4 * a5), v7);
}

// ----------------------------------------------------------------------------
// Function: sub_1950500  (binary VA: 0x1950500)
// Original: sub_1950500
// ----------------------------------------------------------------------------
wchar_t ** sub_1950500(wchar_t **a1, size_t a2, unsigned int a3, wchar_t **a4)
{
  return sub_19500B0(a1, a2, a3, *a4, *(*a4 - 3));
}

// ----------------------------------------------------------------------------
// Function: sub_1950540  (binary VA: 0x1950540)
// Original: sub_1950540
// ----------------------------------------------------------------------------
wchar_t ** sub_1950540(wchar_t **a1, int a2, int a3, wchar_t *a4, size_t a5)
{
  return sub_19500B0(a1, (a2 - (int)(uintptr_t)(*a1)) >> 2, (a3 - a2) >> 2, a4, (int)(4 * a5) >> 2);
}

// ----------------------------------------------------------------------------
// Function: sub_1950580  (binary VA: 0x1950580)
// Original: sub_1950580
// ----------------------------------------------------------------------------
wchar_t ** sub_1950580(wchar_t **a1, int a2, int a3, wchar_t *s)
{
  size_t v4;

  v4 = wcslen(s);
  return sub_19500B0(a1, (a2 - (int)(uintptr_t)(*a1)) >> 2, (a3 - a2) >> 2, s, v4);
}

// ----------------------------------------------------------------------------
// Function: sub_19505F0  (binary VA: 0x19505f0)
// Original: sub_19505F0
// ----------------------------------------------------------------------------
wchar_t ** sub_19505F0(wchar_t **a1, int a2, int a3, wchar_t **a4)
{
  return sub_19500B0(a1, (a2 - (int)(uintptr_t)(*a1)) >> 2, (a3 - a2) >> 2, *a4, *(*a4 - 3));
}

// ----------------------------------------------------------------------------
// Function: g4_std::bad_alloc::what  (binary VA: 0x1950670)
// Original: std::bad_alloc::what
// ----------------------------------------------------------------------------
const char * g4_std::bad_alloc::what()
{
  return "std::bad_alloc";
}

// ----------------------------------------------------------------------------
// Function: g4_std::bad_alloc::Destroy  (binary VA: 0x1950690)
// Original: std::bad_alloc::~bad_alloc
// ----------------------------------------------------------------------------
void g4_std::bad_alloc::Destroy(std::bad_alloc *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20AB980);
  g4_noop_dtor(self);
}

// ----------------------------------------------------------------------------
// Function: g4_std::bad_alloc::Destroy_ea19506c0  (binary VA: 0x19506c0)
// Original: std::bad_alloc::~bad_alloc
// ----------------------------------------------------------------------------
void g4_std::bad_alloc::Destroy_ea19506c0(std::bad_alloc *self)
{
  g4_std::bad_alloc::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: g4_std::bad_cast::what  (binary VA: 0x1950700)
// Original: std::bad_cast::what
// ----------------------------------------------------------------------------
const char * g4_std::bad_cast::what()
{
  return "std::bad_cast";
}

// ----------------------------------------------------------------------------
// Function: g4_std::bad_cast::Destroy  (binary VA: 0x1950720)
// Original: std::bad_cast::~bad_cast
// ----------------------------------------------------------------------------
void g4_std::bad_cast::Destroy(std::bad_cast *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20AB9A0);
  g4_noop_dtor(self);
}

// ----------------------------------------------------------------------------
// Function: g4_std::bad_cast::Destroy_ea1950750  (binary VA: 0x1950750)
// Original: std::bad_cast::~bad_cast
// ----------------------------------------------------------------------------
void g4_std::bad_cast::Destroy_ea1950750(std::bad_cast *self)
{
  g4_std::bad_cast::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: g4_std::bad_typeid::what  (binary VA: 0x1950790)
// Original: std::bad_typeid::what
// ----------------------------------------------------------------------------
const char * g4_std::bad_typeid::what()
{
  return "std::bad_typeid";
}

// ----------------------------------------------------------------------------
// Function: g4_std::bad_typeid::Destroy  (binary VA: 0x19507b0)
// Original: std::bad_typeid::~bad_typeid
// ----------------------------------------------------------------------------
void g4_std::bad_typeid::Destroy(std::bad_typeid *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20AB9C0);
  g4_noop_dtor(self);
}

// ----------------------------------------------------------------------------
// Function: g4_std::bad_typeid::Destroy_ea19507e0  (binary VA: 0x19507e0)
// Original: std::bad_typeid::~bad_typeid
// ----------------------------------------------------------------------------
void g4_std::bad_typeid::Destroy_ea19507e0(std::bad_typeid *self)
{
  g4_std::bad_typeid::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: g4_cxxabi::class_type_info::do_upcast  (binary VA: 0x1950820)
// Original: __cxxabiv1::__class_type_info::__do_upcast
// ----------------------------------------------------------------------------
int g4_cxxabi::class_type_info::do_upcast(__cxxabiv1::__class_type_info *self, const __cxxabiv1::__class_type_info *a2, void **a3)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1950820)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: g4_cxxabi::class_type_info::do_find_public_src  (binary VA: 0x1950890)
// Original: __cxxabiv1::__class_type_info::__do_find_public_src
// ----------------------------------------------------------------------------
int g4_cxxabi::class_type_info::do_find_public_src(__cxxabiv1::__class_type_info *self, int a2, const void *a3, const __cxxabiv1::__class_type_info *a4, const void *a5)
{
  return 5 * (a5 == a3) + 1;
}

// ----------------------------------------------------------------------------
// Function: g4_cxxabi::class_type_info::Destroy  (binary VA: 0x19508b0)
// Original: __cxxabiv1::__class_type_info::~__class_type_info
// ----------------------------------------------------------------------------
void g4_cxxabi::class_type_info::Destroy(__cxxabiv1::__class_type_info *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20AB9E8);
  sub_19529D0(self);
}

// ----------------------------------------------------------------------------
// Function: g4_cxxabi::class_type_info::Destroy_ea19508e0  (binary VA: 0x19508e0)
// Original: __cxxabiv1::__class_type_info::~__class_type_info
// ----------------------------------------------------------------------------
void g4_cxxabi::class_type_info::Destroy_ea19508e0(__cxxabiv1::__class_type_info *self)
{
  g4_cxxabi::class_type_info::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: g4_cxxabi::class_type_info::do_upcast  (binary VA: 0x1950920)
// Original: __cxxabiv1::__class_type_info::__do_upcast
// ----------------------------------------------------------------------------
int g4_cxxabi::class_type_info::do_upcast(int a1, int a2, int a3, uint32_t *a4)
{
  const char *s1;
  const char *s2;
  int v6;

  s1 = *(const char **)(a1 + 4);
  s2 = *(const char **)(a2 + 4);
  if ( s1 == s2 || (v6 = 0, *s1 != 42) && strcmp(s1, s2) == 0 )
  {
    a4[3] = 8;
    *a4 = a3;
    a4[1] = 6;
    return 1;
  }
  return v6;
}

// ----------------------------------------------------------------------------
// Function: g4_cxxabi::class_type_info::do_catch  (binary VA: 0x19509a0)
// Original: __cxxabiv1::__class_type_info::__do_catch
// ----------------------------------------------------------------------------
int g4_cxxabi::class_type_info::do_catch(__cxxabiv1::__class_type_info *self, const type_info *a2, void **a3, unsigned int a4)
{
  const char *s1;
  int v5;

  s1 = *((const char **)self + 1);
  v5 = 1;
  if ( s1 != *((const char **)a2 + 1) && (*s1 == 42 || strcmp(s1, *((const char **)a2 + 1)) != 0) )
  {
    v5 = 0;
    if ( a4 <= 3 )
      return G4_VCALL<int>(a2, 20, self, a3);
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: g4_cxxabi::class_type_info::do_dyncast  (binary VA: 0x1950a30)
// Original: __cxxabiv1::__class_type_info::__do_dyncast
// ----------------------------------------------------------------------------
int g4_cxxabi::class_type_info::do_dyncast(int a1, int a2, int a3, int a4, int a5, int a6, int a7, uint32_t *a8)
{
  const char *s1;

  s1 = *(const char **)(a1 + 4);
  if ( a5 == a7 && (s1 == *(const char **)(a6 + 4) || *s1 != 42 && strcmp(s1, *(const char **)(a6 + 4)) == 0) )
  {
    a8[2] = a3;
  }
  else if ( s1 == *(const char **)(a4 + 4) || *s1 != 42 && strcmp(s1, *(const char **)(a4 + 4)) == 0 )
  {
    *a8 = a5;
    a8[1] = a3;
    a8[3] = 1;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: opDelete_ea1950af0  (binary VA: 0x1950af0)
// Original: operator delete
// ----------------------------------------------------------------------------
void opDelete_ea1950af0(void *ptr)
{
  if ( ptr != nullptr )
    free(ptr);
}

// ----------------------------------------------------------------------------
// Function: dynamic_cast_id  (binary VA: 0x1950b20)
// Original: _dynamic_cast
// ----------------------------------------------------------------------------
void * dynamic_cast_id(const void *lpsrc, const __class_type_info *lpstype, const __class_type_info *lpdtype, ptrdiff_t s2d)
{
  int v4;
  int v5;
  char *v6;
  char *v7;
  typedef char *_g4_t_v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef char *_g4_t_v12;
  typedef int _g4_t_v13;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v9)) > _g4_s0 ? (12u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v10)) > _g4_s1 ? (16u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v11)) > _g4_s2 ? (20u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v12)) > _g4_s3 ? (24u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v13)) > _g4_s4 ? (28u + sizeof(_g4_t_v13)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 16u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 20u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 24u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 28u);

  v4 = *(uint32_t *)(*(uint32_t *)lpsrc - 8);
  v5 = *(uint32_t *)(*(uint32_t *)lpsrc - 4);
  v9 = nullptr;
  v10 = 0;
  v11 = 0;
  v12 = nullptr;
  v13 = 16;
  G4_VCALL<void>(v5, 28, s2d, 6, lpdtype, (char *)lpsrc + v4, lpstype, lpsrc, &v9);
  v6 = v9;
  v7 = v9;
  if ( v9 == nullptr )
    return v6;
  if ( ((uint8_t)(uintptr_t)v12 & 6) == 6 )
    return v6;
  if ( ((uint8_t)v11 & (uint8_t)v10 & 6) == 6 )
    return v6;
  v6 = nullptr;
  if ( (v11 & 5) == 4 || v12 != nullptr )
    return v6;
  if ( s2d < 0 )
  {
    v6 = v12;
    if ( s2d == -2
      || (G4_VCALL<int>(lpdtype, 32, s2d, v9, lpstype, lpsrc)
        & 6) != 6 )
    {
      return v6;
    }
    return v9;
  }
  else if ( lpsrc != &v9[s2d] )
  {
    return v6;
  }
  return v7;
}

// ----------------------------------------------------------------------------
// Function: sub_1950C3C  (binary VA: 0x1950c3c)
// Original: sub_1950C3C
// ----------------------------------------------------------------------------
void sub_1950C3C()
{
  uint32_t *exception;

  exception = (uint32_t *)(_cxa_allocate_exception(4u));
  *exception = ((uint32_t)(uintptr_t)&off_20A98E0);
  _cxa_throw(exception, (type_info *)&g4_typeinfo_0648ac1823, (void (*)(void *))sub_19019B0);
}


// [Deduplicated: provided by NDK C++ ABI/runtime] (__cxa_allocate_exception)
// ----------------------------------------------------------------------------
// Function: cxa_free_exception  (binary VA: 0x1950e00)
// Original: _cxa_free_exception
// ----------------------------------------------------------------------------
void cxa_free_exception(void *a1)
{
  uint32_t *exception;

  if ( a1 >= &unk_213B8C0 && a1 < &dword_213F8C0 )
  {
    if ( pthread_mutex_lock((pthread_mutex_t *)&dword_213B8B8) != 0 )
      sub_1950C3C();
    dword_213B8BC &= __builtin_rotateleft32(-2, (unsigned int)((uint8_t *)a1 - (uint8_t *)&unk_213B8C0) >> 9);
    if ( pthread_mutex_unlock((pthread_mutex_t *)&dword_213B8B8) != 0 )
    {
      exception = (uint32_t *)(_cxa_allocate_exception(4u));
      *exception = ((uint32_t)(uintptr_t)&off_20A9900);
      _cxa_throw(
        exception,
        (type_info *)&g4_typeinfo_1137b0f633,
        (void (*)(void *))sub_19019E0);
    }
  }
  else
  {
    free((char *)a1 - 96);
  }
}


// ============================================================================
// Address:   0x1950ee0 (size: 342 bytes)
// Symbol:    __cxa_allocate_dependent_exception
// Demangled: __cxa_allocate_dependent_exception
// ============================================================================
uint8_t *_cxa_allocate_dependent_exception()
{
  uint8_t *v0;
  int globals;
  uint16_t *v2;
  unsigned int v3;
  uint16_t *v4;
  int v6;
  unsigned int i;
  uint32_t *exception;

  v0 = (uint8_t *)(malloc(0x50u));
  if ( v0 == nullptr )
  {
    if ( pthread_mutex_lock((pthread_mutex_t *)&dword_213B8B8) != 0 )
      sub_1950C3C();
    v6 = 0;
    for ( i = dword_213F8C0; (i & 1) != 0; i >>= 1 )
    {
      if ( ++v6 == 32 )
        std::terminate();
    }
    dword_213F8C0 |= 1 << ((v6) & 31);
    if ( pthread_mutex_unlock((pthread_mutex_t *)&dword_213B8B8) != 0 )
    {
      exception = (uint32_t *)(_cxa_allocate_exception(4u));
      *exception = ((uint32_t)(uintptr_t)&off_20A9900);
      _cxa_throw(
        exception,
        (type_info *)&g4_typeinfo_1137b0f633,
        (void (*)(void *))sub_19019E0);
    }
    v0 = (uint8_t *)((char *)&unk_213F8E0 + 80 * v6);
  }
  globals = (int)(uintptr_t)(_cxa_get_globals());
  ++*(uint32_t *)(globals + 4);
  v2 = (uint16_t *)(v0);
  v3 = 80;
  if ( ((uint8_t)(uintptr_t)(v0) & 1) != 0 )
  {
    v2 = (uint16_t *)(v0 + 1);
    *v0 = 0;
    LOBYTE(v3) = 79;
    if ( ((unsigned int)(uintptr_t)(v0 + 1) & 2) == 0 )
      goto LABEL_4;
  }
  else if ( ((uint8_t)(uintptr_t)(v0) & 2) == 0 )
  {
    goto LABEL_4;
  }
  *v2 = 0;
  v3 -= 2;
  ++v2;
LABEL_4:
  memset(v2, 0, 4 * (v3 >> 2));
  v4 = &v2[2 * (v3 >> 2)];
  if ( (v3 & 2) != 0 )
    *v4++ = 0;
  if ( (v3 & 1) != 0 )
    *(uint8_t *)v4 = 0;
  return v0;
}



// ============================================================================
// Address:   0x1951040 (size: 220 bytes)
// Symbol:    __cxa_free_dependent_exception
// Demangled: __cxa_free_dependent_exception
// ============================================================================
void _cxa_free_dependent_exception(int *ptr)
{
  uint32_t *exception;

  if ( ptr >= (int *)(intptr_t)((&dword_213F8E0)) && ptr < (int *)(uintptr_t)(&dword_21402E0) )
  {
    if ( pthread_mutex_lock((pthread_mutex_t *)&dword_213B8B8) != 0 )
      sub_1950C3C();
    dword_213F8C0 &= __builtin_rotateleft32(-2, ((char *)ptr - (char *)(&dword_213F8E0)) / 0x50u);
    if ( pthread_mutex_unlock((pthread_mutex_t *)&dword_213B8B8) != 0 )
    {
      exception = (uint32_t *)(_cxa_allocate_exception(4u));
      *exception = ((uint32_t)(uintptr_t)&off_20A9900);
      _cxa_throw(
        exception,
        (type_info *)&g4_typeinfo_1137b0f633,
        (void (*)(void *))sub_19019E0);
    }
  }
  else
  {
    free(ptr);
  }
}


// ============================================================================
// Address:   0x1951120 (size: 26 bytes)
// Symbol:    sub_1951120
// Demangled: sub_1951120
// ============================================================================
void sub_1951120()
{
  dword_213B8B8 = 0;
}


// ============================================================================
// Address:   0x1951140 (size: 67 bytes)
// Symbol:    __cxa_bad_cast
// Demangled: __cxa_bad_cast
// ============================================================================
void __noreturn _cxa_bad_cast()
{
  uint32_t *exception;

  exception = (uint32_t *)(_cxa_allocate_exception(4u));
  *exception = ((uint32_t)(uintptr_t)&off_20AB9A0);
  _cxa_throw(exception, (type_info *)&g4_typeinfo_6c89069634, (void (*)(void *))g4_std::bad_cast::Destroy);
}


// ============================================================================
// Address:   0x1951190 (size: 67 bytes)
// Symbol:    __cxa_bad_typeid
// Demangled: __cxa_bad_typeid
// ============================================================================
void  _cxa_bad_typeid()
{
  uint32_t *exception;

  exception = (uint32_t *)(_cxa_allocate_exception(4u));
  *exception = ((uint32_t)(uintptr_t)&off_20AB9C0);
  _cxa_throw(exception, (type_info *)&g4_typeinfo_d3c50a7471, (void (*)(void *))g4_dtor_thunk<std::bad_typeid>);
}


// ============================================================================
// Address:   0x19511e0 (size: 12 bytes)
// Symbol:    __cxa_get_exception_ptr
// Demangled: __cxa_get_exception_ptr
// ============================================================================
void *_cxa_get_exception_ptr(void *a1)
{
  return *((void **)a1 - 2);
}


// ============================================================================
// Address:   0x19511f0 (size: 150 bytes)
// Symbol:    __cxa_begin_catch
// Demangled: __cxa_begin_catch
// ============================================================================
void *_cxa_begin_catch(void *a1)
{
  char **globals;
  char *v2;
  char *v3;
  int v5;
  int v6;

  globals = (char **)_cxa_get_globals();
  v2 = *globals;
  v3 = (char *)a1 - 48;
  if ( (uint64_t)(*(uint64_t *)a1 + 3168064768LL) >> 32 == 1196315972
    && (unsigned int)(*(uint32_t *)a1 - 1126902528) <= 1 )
  {
    v5 = *((uint32_t *)a1 - 7);
    v6 = v5 + 1;
    if ( v5 < 0 )
      v6 = 1 - v5;
    *((uint32_t *)a1 - 7) = v6;
    --globals[1];
    if ( v3 != v2 )
    {
      *((uint32_t *)a1 - 8) = (uint32_t)(uintptr_t)(v2);
      *globals = v3;
    }
    return *((void **)a1 - 2);
  }
  else
  {
    if ( v2 != nullptr )
      std::terminate();
    *globals = v3;
    return nullptr;
  }
}


// ============================================================================
// Address:   0x1951290 (size: 167 bytes)
// Symbol:    __cxa_end_catch
// Demangled: __cxa_end_catch
// ============================================================================
void _cxa_end_catch()
{
  int *globals_fast;
  int v1;
  int v3;
  int v4;
  uint64_t v5; // 0:esi.4,4:edi.4

  globals_fast = (_cxa_get_globals_fast(), (int *)0);
  v1 = *globals_fast;
  if ( *globals_fast != 0 )
  {
    v5 = *(uint64_t *)(v1 + 48) - 0x474E5543432B2B00LL;
    if ( (int32_t)v5 > 1 )
    {
      *globals_fast = 0;
      Unwind_DeleteException(v1 + 48);
    }
    else
    {
      v3 = *(uint32_t *)(v1 + 20);
      if ( v3 < 0 )
      {
        v4 = v3 + 1;
        if ( v4 == 0 )
          *globals_fast = *(uint32_t *)(v1 + 16);
        goto LABEL_9;
      }
      v4 = v3 - 1;
      if ( v4 != 0 )
      {
        if ( v4 == -1 )
          std::terminate();
LABEL_9:
        *(uint32_t *)(v1 + 20) = v4;
        return;
      }
      *globals_fast = *(uint32_t *)(v1 + 16);
      Unwind_DeleteException(v1 + 48);
    }
  }
}


// [Deduplicated: provided by NDK C++ ABI/runtime] (std::uncaught_exception())


// ============================================================================
// Address:   0x1951370 (size: 27 bytes)
// Symbol:    _ZNSt9exceptionD2Ev
// Demangled: std::exception::~exception()
// ============================================================================
// Alternative name is '_ZNSt9exceptionD1Ev'
static void g4_libc_std_exception_dtor(std::exception *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20ABA30);
}


// ============================================================================
// Address:   0x1951390 (size: 45 bytes)
// Symbol:    _ZNSt13bad_exceptionD2Ev
// Demangled: std::bad_exception::~bad_exception()
// ============================================================================
// Alternative name is '_ZNSt13bad_exceptionD1Ev'
static void g4_libc_std_bad_exception_dtor(std::bad_exception *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20ABA48);
  g4_libc_std_exception_dtor(self);
}


// ============================================================================
// Address:   0x19513c0 (size: 27 bytes)
// Symbol:    _ZN10__cxxabiv115__forced_unwindD2Ev
// Demangled: __cxxabiv1::__forced_unwind::~__forced_unwind()
// ============================================================================
// Alternative name is '_ZN10__cxxabiv115__forced_unwindD1Ev'
static void g4_abi_forced_unwind_dtor(__cxxabiv1::__forced_unwind::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20ABA60);
}


// ============================================================================
// Address:   0x19513e0 (size: 27 bytes)
// Symbol:    _ZN10__cxxabiv119__foreign_exceptionD2Ev
// Demangled: __cxxabiv1::__foreign_exception::~__foreign_exception()
// ============================================================================
// Alternative name is '_ZN10__cxxabiv119__foreign_exceptionD1Ev'
static void g4_abi_foreign_exception_dtor(struct __cxxabiv1::__foreign_exception *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20ABA78);
}


// [Deduplicated: provided by NDK C++ ABI/runtime] (std::exception::what() const)


// [Deduplicated: provided by NDK C++ ABI/runtime] (std::bad_exception::what() const)


// ============================================================================
// Address:   0x1951440 (size: 56 bytes)
// Symbol:    _ZN10__cxxabiv119__foreign_exceptionD0Ev
// Demangled: __cxxabiv1::__foreign_exception::~__foreign_exception()
// ============================================================================
static void g4_abi_foreign_exception_dtor_deleting(struct __cxxabiv1::__foreign_exception *self)
{
  g4_noop_dtor(self);
  operator delete(self);
}


// ============================================================================
// Address:   0x1951480 (size: 56 bytes)
// Symbol:    _ZN10__cxxabiv115__forced_unwindD0Ev
// Demangled: __cxxabiv1::__forced_unwind::~__forced_unwind()
// ============================================================================
static void g4_abi_forced_unwind_dtor_deleting(__cxxabiv1::__forced_unwind *self)
{
  g4_noop_dtor(self);
  operator delete(self);
}


// ============================================================================
// Address:   0x19514c0 (size: 56 bytes)
// Symbol:    _ZNSt13bad_exceptionD0Ev
// Demangled: std::bad_exception::~bad_exception()
// ============================================================================
static void g4_libc_std_bad_exception_dtor_deleting(std::bad_exception *self)
{
  g4_noop_dtor(self);
  operator delete(self);
}


// ============================================================================
// Address:   0x1951500 (size: 56 bytes)
// Symbol:    _ZNSt9exceptionD0Ev
// Demangled: std::exception::~exception()
// ============================================================================
static void g4_libc_std_exception_dtor_deleting(std::exception *self)
{
  g4_libc_std_exception_dtor(self);
  operator delete(self);
}


// ============================================================================
// Address:   0x1951540 (size: 76 bytes)
// Symbol:    sub_1951540
// Demangled: sub_1951540
// ============================================================================
void sub_1951540(int *ptr)
{
  int v1;
  int v2;

  if ( ptr != nullptr )
  {
    v1 = *ptr;
    if ( *ptr != 0 )
    {
      while ( 1 )
      {
        v2 = *(uint32_t *)(v1 + 16);
        Unwind_DeleteException(v1 + 48);
        if ( v2 == 0 )
          break;
        v1 = v2;
      }
    }
    free(ptr);
  }
}


// ============================================================================
// Address:   0x1951590 (size: 68 bytes)
// Symbol:    sub_1951590
// Demangled: sub_1951590
// ============================================================================
int sub_1951590(int a1)
{
  int result;

  if ( a1 != 0 )
  {
    if ( *(uint8_t *)(a1 + 4) != 0 )
      result = pthread_key_delete(*(uint32_t *)a1);
    *(uint8_t *)(a1 + 4) = 0;
  }
  return result;
}


// ============================================================================
// Address:   0x19515e0 (size: 78 bytes)
// Symbol:    __cxa_get_globals_fast
// Demangled: __cxa_get_globals_fast
// ============================================================================
static void *g4_cxa_get_globals_fast()
{
  void *result;

  result = &unk_21402E8;
  if ( byte_21402E4 != 0 )
    return pthread_getspecific(dword_21402E0);
  return result;
}


// ============================================================================
// Address:   0x1951630 (size: 155 bytes)
// Symbol:    __cxa_get_globals
// Demangled: __cxa_get_globals
// ============================================================================
static uint32_t *g4_cxa_get_globals()
{
  uint32_t *result;
  uint32_t *pointer;
  uint32_t *v2;

  result = (uint32_t *)(&unk_21402E8);
  if ( byte_21402E4 != 0 )
  {
    result = (uint32_t *)(pthread_getspecific(dword_21402E0));
    if ( result == nullptr )
    {
      pointer = (uint32_t *)(malloc(8u));
      v2 = pointer;
      if ( pointer == nullptr || pthread_setspecific(dword_21402E0, pointer) != 0 )
        std::terminate();
      *v2 = 0;
      v2[1] = 0;
      return v2;
    }
  }
  return result;
}


// ============================================================================
// Address:   0x19516d0 (size: 92 bytes)
// Symbol:    sub_19516D0
// Demangled: sub_19516D0
// ============================================================================
int sub_19516D0()
{
  byte_21402E4 = 0;
  byte_21402E4 = pthread_key_create((pthread_key_t *)&dword_21402E0, (void (*)(void *))((void (*)(int *))sub_1951540)) == 0;
  return __cxa_atexit((void (*)(void *))((int (*)(int))sub_1951590), &dword_21402E0, &unk_20D1280);
}


// ============================================================================
// Address:   0x1951730 (size: 77 bytes)
// Symbol:    sub_1951730
// Demangled: sub_1951730
// ============================================================================
char *sub_1951730(char *result, uint32_t *a2)
{
  unsigned int v2;
  int v3;
  char v4; // si
  int v5;

  v2 = 0;
  v3 = 0;
  do
  {
    v4 = *result++;
    v5 = (v4 & 0x7F) << ((v2) & 31);
    v2 += 7;
    v3 |= v5;
  }
  while ( v4 < 0 );
  if ( v2 <= 0x1F && (v4 & 0x40) != 0 )
    v3 |= -1 << ((v2) & 31);
  *a2 = v3;
  return result;
}


// ============================================================================
// Address:   0x1951780 (size: 126 bytes)
// Symbol:    sub_1951780
// Demangled: sub_1951780
// ============================================================================
int sub_1951780(char a1, int a2)
{
  unsigned int v2;

  if ( a1 == -1 )
    return 0;
  v2 = a1 & 0x70;
  if ( v2 == 32 )
    return Unwind_GetTextRelBase(a2);
  if ( v2 <= 0x20 )
  {
    if ( v2 != 0 && v2 != 16 )
LABEL_7:
      abort();
    return 0;
  }
  switch ( v2 )
  {
    case '0':
      return Unwind_GetDataRelBase(a2);
    case '@':
      return Unwind_GetRegionStart(a2);
    case 'P':
      return 0;
    default:
      goto LABEL_7;
  }
}


// ============================================================================
// Address:   0x1951800 (size: 288 bytes)
// Symbol:    sub_1951800
// Demangled: sub_1951800
// ============================================================================
int sub_1951800(char a1, char *a2, char *a3, uint32_t *a4)
{
  char *v4;
  char v5; // di
  int64_t v6; // rax
  int v7;
  int64_t v8; // rdi
  char v9;
  int v10;
  uint32_t *v11;
  int result;
  int v15[4];

  v4 = a2;
  if ( a1 == 80 )
  {
    v11 = (uint32_t *)((unsigned int)(uintptr_t)(a3 + 3) & 0xFFFFFFFC);
    HIDWORD(v6) = *v11;
    LODWORD(v6) = (uint32_t)(uintptr_t)(v11 + 1);
  }
  else
  {
    v5 = a1;
    switch ( a1 & 0xF )
    {
      case 0:
      case 3:
      case 0xB:
        HIDWORD(v6) = *(uint32_t *)a3;
        LODWORD(v6) = (uint32_t)(uintptr_t)(a3 + 4);
        break;
      case 1:
        v7 = 0;
        v8 = (unsigned int)(uintptr_t)(a3);
        do
        {
          v9 = *(uint8_t *)v8;
          LODWORD(v8) = v8 + 1;
          v10 = (v9 & 0x7F) << ((v7) & 31);
          v7 += 7;
          HIDWORD(v8) |= v10;
        }
        while ( v9 < 0 );
        v6 = v8;
        v5 = a1;
        v4 = a2;
        break;
      case 2:
        HIDWORD(v6) = *(uint16_t *)a3;
        LODWORD(v6) = (uint32_t)(uintptr_t)(a3 + 2);
        break;
      case 4:
      case 0xC:
        HIDWORD(v6) = *(uint32_t *)a3;
        LODWORD(v6) = (uint32_t)(uintptr_t)(a3 + 8);
        break;
      case 9:
        LODWORD(v6) = sub_1951730(a3, v15);
        HIDWORD(v6) = v15[0];
        break;
      case 0xA:
        HIDWORD(v6) = *(int16_t *)a3;
        LODWORD(v6) = (uint32_t)(uintptr_t)(a3 + 2);
        break;
      default:
        abort();
        return result;
    }
    if ( HIDWORD(v6) != 0 )
    {
      if ( (v5 & 0x70) == 0x10 )
        v4 = a3;
      HIDWORD(v6) += (uint32_t)(uintptr_t)v4;
      if ( a1 < 0 )
        HIDWORD(v6) = *(uint32_t *)HIDWORD(v6);
    }
  }
  *a4 = HIDWORD(v6);
  return v6;
}


// ============================================================================
// Address:   0x1951920 (size: 225 bytes)
// Symbol:    sub_1951920
// Demangled: sub_1951920
// ============================================================================
char *sub_1951920(int a1, char *a2, int a3)
{
  int RegionStart;
  char v6;
  char *v7;
  char *v8;
  char *v9;
  char v10;
  char *v11;
  int v12;
  int v13;
  char v14;
  int v15;
  int v16;
  char *v17;
  int v18;
  char v19;
  int v20;
  char v22;
  char v23;

  RegionStart = 0;
  if ( a1 != 0 )
    RegionStart = Unwind_GetRegionStart(a1);
  *(uint32_t *)a3 = RegionStart;
  v6 = *a2;
  v7 = a2 + 1;
  if ( v6 != -1 )
  {
    v23 = v6;
    v8 = (char *)sub_1951780(v6, a1);
    v9 = (char *)sub_1951800(v23, v8, v7, (uint32_t *)(a3 + 4));
    v10 = *v9;
    v11 = v9 + 1;
    *(uint8_t *)(a3 + 20) = v10;
    if ( v10 != -1 )
      goto LABEL_5;
LABEL_12:
    *(uint32_t *)(a3 + 12) = 0;
    goto LABEL_8;
  }
  *(uint32_t *)(a3 + 4) = RegionStart;
  v22 = *v7;
  v11 = v7 + 1;
  *(uint8_t *)(a3 + 20) = v22;
  if ( v22 == -1 )
    goto LABEL_12;
LABEL_5:
  v12 = 0;
  v13 = 0;
  do
  {
    v14 = *v11++;
    v15 = (v14 & 0x7F) << ((v13) & 31);
    v13 += 7;
    v12 |= v15;
  }
  while ( v14 < 0 );
  *(uint32_t *)(a3 + 12) = (uint32_t)(uintptr_t)(&v11[v12]);
LABEL_8:
  v16 = 0;
  *(uint8_t *)(a3 + 21) = *v11;
  v17 = v11 + 1;
  v18 = 0;
  do
  {
    v19 = *v17++;
    v20 = (v19 & 0x7F) << ((v18) & 31);
    v18 += 7;
    v16 |= v20;
  }
  while ( v19 < 0 );
  *(uint32_t *)(a3 + 16) = (uint32_t)(uintptr_t)(&v17[v16]);
  return v17;
}


// ============================================================================
// Address:   0x1951a10 (size: 156 bytes)
// Symbol:    sub_1951A10
// Demangled: sub_1951A10
// ============================================================================
int sub_1951A10(int a1, int a2)
{
  char v3;
  unsigned int v4;
  int v5;
  typedef int _g4_t_v7;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v7)) > _g4_s0 ? (12u + sizeof(_g4_t_v7)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);

  v3 = *(uint8_t *)(a1 + 20);
  if ( *(uint8_t *)(a1 + 20) == 0xFF )
  {
    v5 = 0;
    goto LABEL_9;
  }
  v4 = v3 & 7;
  if ( v4 == 2 )
  {
    v5 = -2 * a2;
    goto LABEL_9;
  }
  if ( v4 <= 2 )
  {
    if ( (v3 & 7) != 0 )
LABEL_6:
      abort();
  }
  else if ( v4 != 3 )
  {
    if ( v4 != 4 )
      goto LABEL_6;
    v5 = -8 * a2;
LABEL_9:
    sub_1951800(v3, *(char **)(a1 + 8), (char *)(*(uint32_t *)(a1 + 12) + v5), &v7);
    return v7;
  }
  v5 = -4 * a2;
  goto LABEL_9;
}


// ============================================================================
// Address:   0x1951ab0 (size: 157 bytes)
// Symbol:    sub_1951AB0
// Demangled: sub_1951AB0
// ============================================================================
int sub_1951AB0(int a1, int a2, uint32_t *a3, int a4)
{
  char *v5;
  int v6;
  int v7;
  char v8;
  int v9;
  int v10;
  typedef uint32_t *_g4_t_v13;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v13)) > _g4_s0 ? (12u + sizeof(_g4_t_v13)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);

  v5 = (char *)(*(uint32_t *)(a1 + 12) + ~a4);
  while ( 1 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      v8 = *v5++;
      v9 = (v8 & 0x7F) << ((v7) & 31);
      v7 += 7;
      v6 |= v9;
    }
    while ( v8 < 0 );
    if ( v6 == 0 )
      break;
    v10 = sub_1951A10(a1, v6);
    v13 = a3;
    if ( (*(uint8_t (**)(int))(*(uint32_t *)a2 + 8))(a2) != 0 )
      v13 = (uint32_t *)*v13;
    if ( (*(uint8_t (**)(int, int, uint32_t **, int))(*(uint32_t *)v10 + 16))(v10, a2, &v13, 1) != 0 )
      return 1;
  }
  return 0;
}


// ============================================================================
// Address:   0x1951b50 (size: 1407 bytes)
// Symbol:    __gxx_personality_v0
// Demangled: __gxx_personality_v0
// ============================================================================
char _gxx_personality_v0(int a1, int a2, int a3, int a4, uint32_t *a5, int a6)
{
  char result;
  char *v7;
  unsigned int IPInfo;
  unsigned int v9;
  unsigned int i;
  char v11; // di
  char *v12;
  int v13;
  char v14; // si
  char *v15;
  char *v16;
  int v17;
  char v18; // si
  char *v19;
  char *v20;
  int v21;
  int v22;
  char v23;
  int v24;
  int v25;
  int v26;
  int v27;
  char *j;
  char *v29;
  int v30;
  char *v31;
  int v32;
  char v33; // si
  int v34;
  char v35;
  int v36;
  typedef char *_g4_t_v37;
  typedef char *_g4_t_v38;
  typedef char *_g4_t_LanguageSpecificData;
  typedef int _g4_t_v40;
  typedef void (**_g4_t_v41)(__cxxabiv1::__class_type_info *__hidden);
  typedef uint32_t *_g4_t_v42;
  typedef bool _g4_t_v43;
  typedef char _g4_t_v44;
  typedef unsigned int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef int _g4_t_v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef uint32_t *_g4_t_v51;
  typedef uint32_t _g4_t_v52[4];
  typedef unsigned int _g4_t_v53;
  typedef char _g4_t_v54;
  typedef char _g4_t_v55;
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (0u + sizeof(_g4_t_v37)) > _g4_s0 ? (0u + sizeof(_g4_t_v37)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v38)) > _g4_s1 ? (20u + sizeof(_g4_t_v38)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_LanguageSpecificData)) > _g4_s2 ? (24u + sizeof(_g4_t_LanguageSpecificData)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v40)) > _g4_s3 ? (28u + sizeof(_g4_t_v40)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v41)) > _g4_s4 ? (32u + sizeof(_g4_t_v41)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v42)) > _g4_s5 ? (36u + sizeof(_g4_t_v42)) : _g4_s5,
    _g4_s7 = (42u + sizeof(_g4_t_v43)) > _g4_s6 ? (42u + sizeof(_g4_t_v43)) : _g4_s6,
    _g4_s8 = (43u + sizeof(_g4_t_v44)) > _g4_s7 ? (43u + sizeof(_g4_t_v44)) : _g4_s7,
    _g4_s9 = (60u + sizeof(_g4_t_v45)) > _g4_s8 ? (60u + sizeof(_g4_t_v45)) : _g4_s8,
    _g4_s10 = (64u + sizeof(_g4_t_v46)) > _g4_s9 ? (64u + sizeof(_g4_t_v46)) : _g4_s9,
    _g4_s11 = (68u + sizeof(_g4_t_v47)) > _g4_s10 ? (68u + sizeof(_g4_t_v47)) : _g4_s10,
    _g4_s12 = (72u + sizeof(_g4_t_v48)) > _g4_s11 ? (72u + sizeof(_g4_t_v48)) : _g4_s11,
    _g4_s13 = (76u + sizeof(_g4_t_v49)) > _g4_s12 ? (76u + sizeof(_g4_t_v49)) : _g4_s12,
    _g4_s14 = (80u + sizeof(_g4_t_v50)) > _g4_s13 ? (80u + sizeof(_g4_t_v50)) : _g4_s13,
    _g4_s15 = (84u + sizeof(_g4_t_v51)) > _g4_s14 ? (84u + sizeof(_g4_t_v51)) : _g4_s14,
    _g4_s16 = (88u + sizeof(_g4_t_v52)) > _g4_s15 ? (88u + sizeof(_g4_t_v52)) : _g4_s15,
    _g4_s17 = (104u + sizeof(_g4_t_v53)) > _g4_s16 ? (104u + sizeof(_g4_t_v53)) : _g4_s16,
    _g4_s18 = (108u + sizeof(_g4_t_v54)) > _g4_s17 ? (108u + sizeof(_g4_t_v54)) : _g4_s17,
    _g4_s19 = (109u + sizeof(_g4_t_v55)) > _g4_s18 ? (109u + sizeof(_g4_t_v55)) : _g4_s18
  };
  alignas(16) uint8_t _g4_sf[_g4_s19];
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 0u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 20u);
  _g4_t_LanguageSpecificData &LanguageSpecificData = *reinterpret_cast<_g4_t_LanguageSpecificData *>(_g4_sf + 24u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 28u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 32u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 36u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 42u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 43u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 60u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 64u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 68u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 72u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 76u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 80u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 84u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 88u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 104u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 108u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 109u);

  result = 3;
  v45 = 0;
  if ( a1 != 1 )
    return result;
  v43 = true;
  if ( __CFADD__(a3, -1126902528) + a4 == 1196315972 )
  {
    v43 = (unsigned int)(a3 - 1126902528) > 1;
    if ( a2 != 6 )
      goto LABEL_5;
  }
  else if ( a2 != 6 )
  {
    goto LABEL_5;
  }
  if ( !v43 )
  {
    v25 = *(a5 - 6);
    LanguageSpecificData = (char *)*(a5 - 4);
    v40 = *(a5 - 3);
    if ( v40 != 0 )
    {
      v26 = 3;
      goto LABEL_23;
    }
    goto LABEL_21;
  }
LABEL_5:
  LanguageSpecificData = (char *)Unwind_GetLanguageSpecificData(a6);
  if ( LanguageSpecificData == nullptr )
    return 8;
  v7 = sub_1951920(a6, LanguageSpecificData, (int)(uintptr_t)(v52));
  v52[2] = sub_1951780(v54, a6);
  IPInfo = Unwind_GetIPInfo(a6, &v45);
  v9 = (__PAIR64__(IPInfo, v45) - 1) >> 32;
  for ( i = v53; ; i = v53 )
  {
    if ( (unsigned int)(uintptr_t)(v7) >= i )
      goto LABEL_11;
    v11 = v55;
    v12 = (char *)sub_1951780(v55, 0);
    v13 = sub_1951800(v11, v12, v7, &v46);
    v14 = v55;
    v15 = (char *)v13;
    v16 = (char *)sub_1951780(v55, 0);
    v17 = sub_1951800(v14, v16, v15, &v47);
    v18 = v55;
    v19 = (char *)v17;
    v20 = (char *)sub_1951780(v55, 0);
    v37 = v19;
    v21 = 0;
    v7 = (char *)sub_1951800(v18, v20, v37, &v48);
    v22 = 0;
    do
    {
      v23 = *v7++;
      v24 = (v23 & 0x7F) << ((v22) & 31);
      v22 += 7;
      v21 |= v24;
    }
    while ( v23 < 0 );
    if ( v9 < v52[0] + v46 )
    {
LABEL_11:
      v42 = nullptr;
      v25 = 0;
      v40 = 0;
      v38 = nullptr;
      v26 = 1;
      goto LABEL_12;
    }
    if ( v9 < v47 + v52[0] + v46 )
      break;
  }
  v27 = v48 + v52[1];
  if ( v48 == 0 )
    v27 = 0;
  v40 = v27;
  v38 = nullptr;
  if ( v21 != 0 )
    v38 = (char *)(v53 + v21 - 1);
  result = 8;
  if ( v27 != 0 )
  {
    if ( v38 == nullptr )
    {
      v42 = nullptr;
      v25 = 0;
      v26 = 2;
      goto LABEL_12;
    }
    if ( (a2 & 8) != 0 )
    {
      v42 = nullptr;
      v41 = (void (**)(__cxxabiv1::__class_type_info *))(uintptr_t)(&g4_typeinfo_6c365ec0e7);
    }
    else if ( v43 )
    {
      v42 = nullptr;
      v41 = (void (**)(__cxxabiv1::__class_type_info *))(uintptr_t)(&g4_typeinfo_cd7b023dc0);
    }
    else
    {
      v42 = a5 + 8;
      if ( (*(uint8_t *)a5 & 1) != 0 )
        v42 = (uint32_t *)*(a5 - 12);
      v41 = (void (**)(__cxxabiv1::__class_type_info *__hidden))*(v42 - 20);
    }
    v44 = 0;
    for ( j = (char *)(uintptr_t)(sub_1951730(v38, &v49)); ; j = (char *)(uintptr_t)(sub_1951730(&v29[v50], &v49)) )
    {
      v29 = j;
      sub_1951730(j, &v50);
      if ( v49 != 0 )
      {
        if ( v49 > 0 )
        {
          v36 = sub_1951A10((int)(uintptr_t)(v52), v49);
          if ( v36 == 0 )
            goto LABEL_59;
          if ( v41 != nullptr )
          {
            v51 = v42;
            if ( (*((uint8_t (**)(uint32_t))*v41 + 2))((uint32_t)(uintptr_t)(v41)) != 0 )
              v51 = (uint32_t *)*v51;
            if ( (*(uint8_t (**)(int, void (**)(__cxxabiv1::__class_type_info *__hidden), uint32_t **, int))(*(uint32_t *)v36 + 16))(
                   v36,
                   v41,
                   &v51,
                   1) != 0 )
            {
              v42 = v51;
LABEL_59:
              v25 = v49;
              v26 = 3;
LABEL_12:
              if ( (a2 & 1) != 0 )
              {
                result = 8;
                if ( v26 != 2 )
                {
                  result = 6;
                  if ( !v43 )
                  {
                    *(a5 - 5) = (uint32_t)(uintptr_t)(v38);
                    *(a5 - 4) = (uint32_t)(uintptr_t)(LanguageSpecificData);
                    *(a5 - 2) = (uint32_t)(uintptr_t)(v42);
                    *(a5 - 6) = v25;
                    *(a5 - 3) = v40;
                  }
                }
                return result;
              }
LABEL_23:
              if ( (a2 & 8) != 0 || v43 )
              {
                if ( v26 == 1 )
                  std::terminate();
                if ( v25 < 0 )
                  std::unexpected();
                goto LABEL_26;
              }
              if ( v26 != 1 )
              {
                if ( v25 < 0 )
                {
                  sub_1951920(a6, LanguageSpecificData, (int)(uintptr_t)(v52));
                  *(a5 - 3) = sub_1951780(v54, a6);
                }
LABEL_26:
                Unwind_SetGR(a6, 0, a5);
                Unwind_SetGR(a6, 2, v25);
                Unwind_SetIP(a6, v40);
                return 7;
              }
LABEL_21:
              sub_1954ED0(a5);
            }
          }
        }
        else
        {
          if ( v41 == nullptr || (a2 & 8) != 0 || v43 )
          {
            v30 = 0;
            v31 = (char *)(v52[3] + ~v49);
            v32 = 0;
            do
            {
              v33 = *v31++;
              v34 = (v33 & 0x7F) << ((v32) & 31);
              v32 += 7;
              v30 |= v34;
            }
            while ( v33 < 0 );
            v35 = v30 == 0;
          }
          else
          {
            v35 = sub_1951AB0((int)(uintptr_t)(v52), (int)(uintptr_t)(v41), v42, v49) ^ 1;
          }
          if ( v35 != 0 )
            goto LABEL_59;
        }
      }
      else
      {
        v44 = 1;
      }
      if ( v50 == 0 )
        break;
      v38 = &v29[v50];
    }
    v25 = 0;
    v26 = 2;
    if ( v44 != 0 )
      goto LABEL_12;
    return 8;
  }
  return result;
}


// ============================================================================
// Address:   0x19520d0 (size: 253 bytes)
// Symbol:    __cxa_call_unexpected
// Demangled: __cxa_call_unexpected
// ============================================================================
void __noreturn _cxa_call_unexpected(void *a1)
{
  int v1;

  _cxa_begin_catch(a1);
  v1 = *((uint32_t *)a1 - 3);
  __cxxabiv1::__unexpected(*((void (**)())a1 - 10));
}


// ============================================================================
// Address:   0x19521d0 (size: 78 bytes)
// Symbol:    _ZN10__cxxabiv111__terminateEPFvvE
// Demangled: __cxxabiv1::__terminate(void (*)(void))
// ============================================================================
void __noreturn __cxxabiv1::__terminate(void (*a1)())
{
  a1();
  abort();
}


// ============================================================================
// Address:   0x1952220 (size: 35 bytes)
// Symbol:    _ZSt9terminatev
// Demangled: std::terminate(void)
// ============================================================================
static void __noreturn g4_libc_std_terminate()
{
  __cxxabiv1::__terminate((void (*)())__cxxabiv1::__terminate_handler);
}


// ============================================================================
// Address:   0x1952250 (size: 27 bytes)
// Symbol:    _ZN10__cxxabiv112__unexpectedEPFvvE
// Demangled: __cxxabiv1::__unexpected(void (*)(void))
// ============================================================================
void __noreturn __cxxabiv1::__unexpected(void (*a1)())
{
  a1();
  std::terminate();
}


// ============================================================================
// Address:   0x1952270 (size: 35 bytes)
// Symbol:    _ZSt10unexpectedv
// Demangled: std::unexpected(void)
// ============================================================================
static void __noreturn g4_libc_std_unexpected()
{
  __cxxabiv1::__unexpected((void (*)())__cxxabiv1::__unexpected_handler);
}


// ============================================================================
// Address:   0x19522a0 (size: 31 bytes)
// Symbol:    _ZSt13set_terminatePFvvE
// Demangled: std::set_terminate(void (*)(void))
// ============================================================================
static void (__noreturn *g4_libc_std_set_terminate(void (*a1)()))()
{
  void (__noreturn *result)();

  result = (void (__noreturn *)())__cxxabiv1::__terminate_handler;
  __cxxabiv1::__terminate_handler = (void (__noreturn *)())a1;
  return result;
}


// ============================================================================
// Address:   0x19522c0 (size: 31 bytes)
// Symbol:    _ZSt14set_unexpectedPFvvE
// Demangled: std::set_unexpected(void (*)(void))
// ============================================================================
static void (__noreturn *g4_libc_std_set_unexpected(void (*a1)()))()
{
  void (__noreturn *result)();

  result = (void (__noreturn *)())__cxxabiv1::__unexpected_handler;
  __cxxabiv1::__unexpected_handler = (void (__noreturn *)())a1;
  return result;
}


// ============================================================================
// Address:   0x19522e0 (size: 92 bytes)
// Symbol:    sub_19522E0
// Demangled: sub_19522E0
// ============================================================================
void sub_19522E0(unsigned int a1, int a2)
{
  void (*v2)(int);

  if ( a1 > 1 )
    __cxxabiv1::__terminate(*(void (**)())(a2 - 36));
  if ( __sync_fetch_and_add((volatile int32_t *)(a2 - 64), 0xFFFFFFFF) == 1 )
  {
    v2 = *(void (**)(int))(a2 - 44);
    if ( v2 != nullptr )
      v2(a2 + 32);
    cxa_free_exception((void *)(a2 + 32));
  }
}


// [Deduplicated: provided by NDK C++ ABI/runtime] (__cxa_throw)


// [Deduplicated: provided by NDK C++ ABI/runtime] (__cxa_rethrow)


// ============================================================================
// Address:   0x1952420 (size: 166 bytes)
// Symbol:    __cxa_guard_acquire
// Demangled: __cxa_guard_acquire
// ============================================================================
int _cxa_guard_acquire(__guard *a1)
{
  int result;
  int32_t v2;

  result = 0;
  if ( *(uint8_t *)a1 == 0 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v2 = __sync_val_compare_and_swap(a1, 0, 256);
        if ( v2 == 0 )
          return 1;
        if ( v2 == 1 )
          return 0;
        if ( v2 == 256 )
          break;
LABEL_5:
        syscall(240, a1, 0, v2, 0);
      }
      if ( __sync_val_compare_and_swap(a1, 256, 65792) == 256 )
      {
        v2 = 65792;
        goto LABEL_5;
      }
    }
  }
  return result;
}


// ============================================================================
// Address:   0x19524d0 (size: 96 bytes)
// Symbol:    __cxa_guard_abort
// Demangled: __cxa_guard_abort
// ============================================================================
void _cxa_guard_abort(__guard *a1)
{
  if ( (__atomic_exchange_n(a1, 0, __ATOMIC_SEQ_CST) & 0x10000) != 0 )
    syscall(240, a1, 1, 0x7FFFFFFF);
}


// ============================================================================
// Address:   0x1952530 (size: 104 bytes)
// Symbol:    __cxa_guard_release
// Demangled: __cxa_guard_release
// ============================================================================
void _cxa_guard_release(__guard *a1)
{
  if ( (__atomic_exchange_n(a1, 1, __ATOMIC_SEQ_CST) & 0x10000) != 0 )
    syscall(240, a1, 1, 0x7FFFFFFF);
}


// ============================================================================
// Address:   0x19525a0 (size: 28 bytes)
// Symbol:    _ZSt15set_new_handlerPFvvE
// Demangled: std::set_new_handler(void (*)(void))
// ============================================================================
static int g4_libc_std_set_new_handler(void (*a1)())
{
  int result;

  result = dword_21402F0;
  dword_21402F0 = (int)(uintptr_t)(a1);
  return result;
}


// ============================================================================
// Address:   0x19525c0 (size: 131 bytes)
// Symbol:    _ZnwjRKSt9nothrow_t
// Demangled: operator new(unsigned int,std::nothrow_t const&)
// ============================================================================
void *operator new(size_t a1)
{
  size_t size;
  void *result;
  void (*v3)(void);

  size = a1;
  if ( a1 == 0 )
    size = 1;
  result = malloc(size);
  if ( result == nullptr )
  {
    v3 = (void (*)(void))dword_21402F0;
    if ( dword_21402F0 != 0 )
    {
      do
      {
        v3();
        result = malloc(size);
        if ( result != nullptr )
          break;
        v3 = (void (*)(void))dword_21402F0;
      }
      while ( dword_21402F0 != 0 );
    }
    else
    {
      return nullptr;
    }
  }
  return result;
}


// ============================================================================
// Address:   0x1952650 (size: 42 bytes)
// Symbol:    _ZnajRKSt9nothrow_t
// Demangled: operator new[](unsigned int,std::nothrow_t const&)
// ============================================================================
void *operator new[](size_t a1)
{
  return operator new(a1);
}


// ============================================================================
// Address:   0x1952680 (size: 51 bytes)
// Symbol:    __cxa_pure_virtual
// Demangled: __cxa_pure_virtual
// ============================================================================
void __noreturn _cxa_pure_virtual()
{
  write(2, "pure virtual method called\n", 0x1Bu);
  std::terminate();
}


// ============================================================================
// Address:   0x19526c0 (size: 45 bytes)
// Symbol:    _ZN10__cxxabiv120__si_class_type_infoD2Ev
// Demangled: __cxxabiv1::__si_class_type_info::~__si_class_type_info()
// ============================================================================
// Alternative name is '_ZN10__cxxabiv120__si_class_type_infoD1Ev'
void g4_cxxabi::si_class_type_info::Destroy(__cxxabiv1::__si_class_type_info *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20ABAA8);
  g4_cxxabi::class_type_info::Destroy((__cxxabiv1::__class_type_info *)self);
}


// ============================================================================
// Address:   0x19526f0 (size: 56 bytes)
// Symbol:    _ZN10__cxxabiv120__si_class_type_infoD0Ev
// Demangled: __cxxabiv1::__si_class_type_info::~__si_class_type_info()
// ============================================================================
void g4_cxxabi::si_class_type_info::Destroy_ea19526f0(__cxxabiv1::__si_class_type_info *self)
{
  g4_cxxabi::si_class_type_info::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0x1952730 (size: 128 bytes)
// Symbol:    _ZNK10__cxxabiv120__si_class_type_info11__do_upcastEPKNS_17__class_type_infoEPKvRNS1_15__upcast_resultE
// Demangled: __cxxabiv1::__si_class_type_info::__do_upcast(__cxxabiv1::__class_type_info const*,void const*,__cxxabiv1::__class_type_info::__upcast_result &)const
// ============================================================================
int g4_cxxabi::si_class_type_info::do_upcast(int a1, int a2, int a3, uint32_t *a4)
{
  char v4;
  int v5;

  v4 = g4_cxxabi::class_type_info::do_upcast(a1, a2, a3, a4);
  v5 = 1;
  if ( v4 == 0 )
    return (*(int (**)(uint32_t, int, int, uint32_t *))(**(uint32_t **)(a1 + 8) + 24))(
             *(uint32_t *)(a1 + 8),
             a2,
             a3,
             a4);
  return v5;
}


// ============================================================================
// Address:   0x19527b0 (size: 334 bytes)
// Symbol:    _ZNK10__cxxabiv120__si_class_type_info12__do_dyncastEiNS_17__class_type_info10__sub_kindEPKS1_PKvS4_S6_RNS1_16__dyncast_resultE
// Demangled: __cxxabiv1::__si_class_type_info::__do_dyncast(int,__cxxabiv1::__class_type_info::__sub_kind,__cxxabiv1::__class_type_info const*,void const*,__cxxabiv1::__class_type_info const*,void const*,__cxxabiv1::__class_type_info::__dyncast_result &)const
// ============================================================================
int g4_cxxabi::si_class_type_info::do_dyncast(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        uint32_t *a8)
{
  int v8;
  const char *s1;
  char v10;
  int v11;
  int result;
  const char *s2;
  int v14;
  int v15;
  char v16;

  v8 = a1;
  s1 = *(const char **)(a1 + 4);
  if ( s1 != *(const char **)(a4 + 4)
    && ((v10 = *s1, *s1 == 42) || (v16 = *s1, v11 = strcmp(s1, *(const char **)(a4 + 4)), v8 = a1, v10 = v16, v11 != 0)) )
  {
    if ( a5 != a7 )
      return (*(int (**)(uint32_t, int, int, int, int, int, int, uint32_t *))(**(uint32_t **)(v8 + 8) + 28))(
               *(uint32_t *)(v8 + 8),
               a2,
               a3,
               a4,
               a5,
               a6,
               a7,
               a8);
    s2 = *(const char **)(a6 + 4);
    if ( s1 != s2 && (v10 == 42 || (v15 = v8, v14 = strcmp(s1, s2), v8 = v15, v14 != 0)) )
    {
      return (*(int (**)(uint32_t, int, int, int, int, int, int, uint32_t *))(**(uint32_t **)(v8 + 8) + 28))(
               *(uint32_t *)(v8 + 8),
               a2,
               a3,
               a4,
               a5,
               a6,
               a7,
               a8);
    }
    else
    {
      a8[2] = a3;
      return 0;
    }
  }
  else
  {
    *a8 = a5;
    a8[1] = a3;
    if ( a2 < 0 )
    {
      result = 0;
      if ( a2 == -2 )
        a8[3] = 1;
    }
    else
    {
      a8[3] = 5 * (a7 == a2 + a5) + 1;
      return 0;
    }
  }
  return result;
}


// ============================================================================
// Address:   0x1952900 (size: 196 bytes)
// Symbol:    _ZNK10__cxxabiv120__si_class_type_info20__do_find_public_srcEiPKvPKNS_17__class_type_infoES2_
// Demangled: __cxxabiv1::__si_class_type_info::__do_find_public_src(int,void const*,__cxxabiv1::__class_type_info const*,void const*)const
// ============================================================================
int g4_cxxabi::si_class_type_info::do_find_public_src(
        char **self,
        int a2,
        const void *a3,
        char **a4,
        const void *a5)
{
  __cxxabiv1::__si_class_type_info *v5;
  const __cxxabiv1::__class_type_info *v6;
  int v7;
  int v9;
  char *s1;
  char *s2;

  v5 = (__cxxabiv1::__si_class_type_info *)self;
  v6 = (const __cxxabiv1::__class_type_info *)a4;
  if ( a5 != a3 )
    return (*(int (**)(uint32_t, int, const void *, const __cxxabiv1::__class_type_info *, const void *))(**((uint32_t **)v5 + 2) + 32))(
             *((uint32_t *)v5 + 2),
             a2,
             a3,
             v6,
             a5);
  s1 = *(self + 1);
  s2 = a4[1];
  v7 = 6;
  if ( s1 != s2 )
  {
    if ( *s1 == 42 )
      return (*(int (**)(uint32_t, int, const void *, const __cxxabiv1::__class_type_info *, const void *))(**((uint32_t **)v5 + 2) + 32))(
               *((uint32_t *)v5 + 2),
               a2,
               a3,
               v6,
               a5);
    v9 = strcmp(s1, s2);
    v5 = (__cxxabiv1::__si_class_type_info *)self;
    v6 = (const __cxxabiv1::__class_type_info *)a4;
    if ( v9 != 0 )
      return (*(int (**)(uint32_t, int, const void *, const __cxxabiv1::__class_type_info *, const void *))(**((uint32_t **)v5 + 2) + 32))(
               *((uint32_t *)v5 + 2),
               a2,
               a3,
               v6,
               a5);
  }
  return v7;
}


// ============================================================================
// Address:   0x19529d0 (size: 24 bytes)
// Symbol:    sub_19529D0
// Demangled: sub_19529D0
// ============================================================================
uint32_t *sub_19529D0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_20ABAE8);
  return a1;
}


// ============================================================================
// Address:   0x19529f0 (size: 9 bytes)
// Symbol:    sub_19529F0
// Demangled: sub_19529F0
// ============================================================================
int sub_19529F0()
{
  return 0;
}


// ============================================================================
// Address:   0x1952a00 (size: 9 bytes)
// Symbol:    sub_1952A00
// Demangled: sub_1952A00
// ============================================================================
int sub_1952A00()
{
  return 0;
}


// ============================================================================
// Address:   0x1952a10 (size: 9 bytes)
// Symbol:    sub_1952A10
// Demangled: sub_1952A10
// ============================================================================
int sub_1952A10()
{
  return 0;
}


// ============================================================================
// Address:   0x1952a20 (size: 69 bytes)
// Symbol:    sub_1952A20
// Demangled: sub_1952A20
// ============================================================================
bool sub_1952A20(int a1, int a2)
{
  const char *s1;
  bool result;

  s1 = *(const char **)(a1 + 4);
  result = true;
  if ( s1 != *(const char **)(a2 + 4) )
  {
    result = false;
    if ( *s1 != 42 )
      return strcmp(s1, *(const char **)(a2 + 4)) == 0;
  }
  return result;
}


// ============================================================================
// Address:   0x1952a70 (size: 42 bytes)
// Symbol:    sub_1952A70
// Demangled: sub_1952A70
// ============================================================================
void sub_1952A70(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_20ABAE8);
  operator delete(a1);
}


// ============================================================================
// Address:   0x1952aa0 (size: 45 bytes)
// Symbol:    _ZN10__cxxabiv121__vmi_class_type_infoD2Ev
// Demangled: __cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info()
// ============================================================================
// Alternative name is '_ZN10__cxxabiv121__vmi_class_type_infoD1Ev'
void g4_cxxabi::vmi_class_type_info::Destroy(__cxxabiv1::__vmi_class_type_info *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20ABB28);
  g4_cxxabi::class_type_info::Destroy((__cxxabiv1::__class_type_info *)self);
}


// ============================================================================
// Address:   0x1952ad0 (size: 56 bytes)
// Symbol:    _ZN10__cxxabiv121__vmi_class_type_infoD0Ev
// Demangled: __cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info()
// ============================================================================
void g4_cxxabi::vmi_class_type_info::Destroy_ea1952ad0(__cxxabiv1::__vmi_class_type_info *self)
{
  g4_cxxabi::vmi_class_type_info::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0x1952b10 (size: 1643 bytes)
// Symbol:    _ZNK10__cxxabiv121__vmi_class_type_info12__do_dyncastEiNS_17__class_type_info10__sub_kindEPKS1_PKvS4_S6_RNS1_16__dyncast_resultE
// Demangled: __cxxabiv1::__vmi_class_type_info::__do_dyncast(int,__cxxabiv1::__class_type_info::__sub_kind,__cxxabiv1::__class_type_info const*,void const*,__cxxabiv1::__class_type_info const*,void const*,__cxxabiv1::__class_type_info::__dyncast_result &)const
// ============================================================================
int g4_cxxabi::vmi_class_type_info::do_dyncast(
        uint32_t *a1,
        int a2,
        int a3,
        const char **a4,
        uint32_t *a5,
        int a6,
        uint32_t *a7,
        int *a8)
{
  const char *s1;
  unsigned int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  uint8_t v14;
  int v15;
  int v16;
  bool v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v23;
  int v24;
  int v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef uint8_t _g4_t_v30;
  typedef int _g4_t_v31;
  typedef unsigned int _g4_t_v32;
  typedef uint8_t _g4_t_v33;
  typedef char _g4_t_v34;
  typedef char _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v26)) > _g4_s0 ? (4u + sizeof(_g4_t_v26)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v27)) > _g4_s1 ? (8u + sizeof(_g4_t_v27)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v28)) > _g4_s2 ? (12u + sizeof(_g4_t_v28)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v29)) > _g4_s3 ? (12u + sizeof(_g4_t_v29)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v30)) > _g4_s4 ? (16u + sizeof(_g4_t_v30)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v31)) > _g4_s5 ? (16u + sizeof(_g4_t_v31)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v32)) > _g4_s6 ? (20u + sizeof(_g4_t_v32)) : _g4_s6,
    _g4_s8 = (29u + sizeof(_g4_t_v33)) > _g4_s7 ? (29u + sizeof(_g4_t_v33)) : _g4_s7,
    _g4_s9 = (30u + sizeof(_g4_t_v34)) > _g4_s8 ? (30u + sizeof(_g4_t_v34)) : _g4_s8,
    _g4_s10 = (31u + sizeof(_g4_t_v35)) > _g4_s9 ? (31u + sizeof(_g4_t_v35)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v36)) > _g4_s10 ? (44u + sizeof(_g4_t_v36)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v37)) > _g4_s11 ? (48u + sizeof(_g4_t_v37)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v38)) > _g4_s12 ? (52u + sizeof(_g4_t_v38)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v39)) > _g4_s13 ? (56u + sizeof(_g4_t_v39)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v40)) > _g4_s14 ? (60u + sizeof(_g4_t_v40)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 4u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 8u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 12u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 16u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 16u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 20u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 29u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 30u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 31u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 44u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 48u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 52u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 56u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 60u);

  if ( (a8[4] & 0x10) != 0 )
    a8[4] = a1[2];
  if ( a5 == a7 )
  {
    s1 = (const char *)a1[1];
    if ( s1 == *(const char **)(a6 + 4) || *s1 != 42 && strcmp(s1, *(const char **)(a6 + 4)) == 0 )
    {
      v33 = 0;
      a8[2] = a3;
      return v33;
    }
  }
  else
  {
    s1 = (const char *)a1[1];
  }
  if ( a4[1] != s1 && (*s1 == 42 || strcmp(s1, a4[1]) != 0) )
  {
    v9 = (unsigned int)(uintptr_t)a7 - a2;
    if ( a2 < 0 )
      v9 = 0;
    v32 = v9;
    v33 = 0;
    v35 = 0;
    v34 = 1;
LABEL_11:
    v10 = a1[3];
    while ( 1 )
    {
      if ( v10 == 0 )
      {
LABEL_54:
        if ( v35 != 0 && v34 != 0 )
        {
          v34 = 0;
          goto LABEL_11;
        }
        return v33;
      }
      while ( 1 )
      {
        --v10;
        v11 = a8[4];
        v36 = 0;
        v40 = v11;
        v37 = 0;
        v38 = 0;
        v12 = a1[2 * v10 + 5];
        v39 = 0;
        v13 = a3;
        v28 = v12 >> 8;
        if ( (v12 & 1) != 0 )
        {
          v13 = a3 | 1;
          v28 = *(uint32_t *)(*a5 + (v12 >> 8));
        }
        if ( v32 == 0 || (unsigned int)(uintptr_t)a5 + v28 > v32 != v34 )
          break;
        v35 = 1;
        if ( v10 == 0 )
          goto LABEL_54;
      }
      if ( (v12 & 2) != 0 )
        goto LABEL_20;
      if ( a2 != -2 || (v11 & 3) != 0 )
      {
        v13 &= ~2u;
LABEL_20:
        v14 = (*(int (**)(uint32_t, int, int, const char **, int, int, uint32_t *, int *))(*(uint32_t *)a1[2 * v10 + 4]
                                                                                             + 28))(
                a1[2 * v10 + 4],
                a2,
                v13,
                a4,
                (int)(uintptr_t)a5 + v28,
                a6,
                a7,
                &v36);
        v15 = v39;
        v30 = v14;
        v16 = a8[2] | v38;
        v17 = v39 == 2;
        v18 = v16;
        a8[2] = v16;
        if ( v17 || v15 == 6 )
        {
          v25 = v36;
          a8[3] = v15;
          *a8 = v25;
          a8[1] = v37;
          return v30;
        }
        v19 = *a8;
        v29 = *a8;
        if ( v33 != 0 )
        {
          if ( v19 == 0 )
          {
            if ( v36 == 0 )
              goto LABEL_39;
            v20 = a8[3];
            if ( v16 <= 3 )
              goto LABEL_44;
            goto LABEL_27;
          }
LABEL_24:
          if ( v29 == v36 )
          {
            a8[1] |= v37;
            goto LABEL_39;
          }
          if ( v36 == 0 && v30 == 0 )
            goto LABEL_39;
          v20 = a8[3];
          if ( v16 > 3 )
          {
LABEL_27:
            if ( (v16 & 1) == 0 || (a8[4] & 2) == 0 )
            {
              v21 = v20;
              if ( v20 == 0 )
              {
                v21 = 1;
                v20 = 1;
              }
              if ( v15 != 0 )
              {
                v31 = v15;
              }
              else
              {
                v31 = 1;
                v15 = 1;
              }
              goto LABEL_33;
            }
          }
LABEL_44:
          v21 = v20;
          v31 = v15;
          if ( v20 <= 0 )
          {
            if ( v15 > 3 )
            {
              v21 = 1;
              v20 = 1;
              if ( (v15 & 1) == 0 || (a1[2] & 2) == 0 )
                goto LABEL_33;
            }
            if ( a2 < 0 )
            {
              v21 = 1;
              v20 = 1;
              if ( a2 != -2 )
              {
                v20 = (*((int (**)(const char **, int, int, int, uint32_t *))*a4 + 8))(a4, a2, v29, a6, a7);
                v21 = v20;
              }
            }
            else
            {
              v21 = 5 * (a7 == (uint32_t *)(a2 + v29)) + 1;
              v20 = v21;
            }
          }
          if ( v15 > 0 )
            goto LABEL_33;
          if ( v21 > 3 )
          {
            v31 = 1;
            v15 = 1;
            if ( (v21 & 1) == 0 || (a1[2] & 2) == 0 )
              goto LABEL_33;
          }
          if ( a2 < 0 )
          {
            v31 = 1;
            v15 = 1;
            if ( a2 != -2 )
            {
              v26 = v20;
              v27 = v21;
              v15 = (*((int (**)(const char **, int, int, int, uint32_t *))*a4 + 8))(a4, a2, v36, a6, a7);
              v31 = v15;
              v20 = v26;
              v21 = v27;
            }
LABEL_33:
            if ( (v21 ^ v31) > 3 )
              goto LABEL_34;
            goto LABEL_51;
          }
          v31 = 5 * (a7 == (uint32_t *)(a2 + v36)) + 1;
          v15 = v31;
          if ( (v21 ^ v31) > 3 )
          {
LABEL_34:
            if ( v31 > 3 )
            {
              LOBYTE(v21) = v31;
              *a8 = v36;
              a8[1] = v37;
              v20 = v15;
              v33 = 0;
            }
            a8[3] = v20;
            if ( (v21 & 2) != 0 || (v21 & 1) == 0 )
              return 0;
            v18 = a8[2];
            goto LABEL_39;
          }
LABEL_51:
          *a8 = 0;
          if ( (v31 & v21) > 3 )
          {
            a8[3] = 2;
            return 1;
          }
          a8[3] = 1;
          v18 = a8[2];
          v33 = 1;
LABEL_39:
          if ( v18 == 4 )
            return v33;
        }
        else
        {
          if ( v19 != 0 )
            goto LABEL_24;
          v23 = v36;
          v24 = v37;
          *a8 = v36;
          a8[1] = v24;
          v33 = v30;
          if ( v23 == 0 )
            goto LABEL_39;
          if ( v18 != 0 )
          {
            if ( (a1[2] & 1) == 0 )
              return v33;
            goto LABEL_39;
          }
        }
      }
    }
  }
  *a8 = (int)(uintptr_t)a5;
  a8[1] = a3;
  if ( a2 < 0 )
  {
    v33 = 0;
    if ( a2 == -2 )
      a8[3] = 1;
    return v33;
  }
  a8[3] = 5 * (a7 == (uint32_t *)((char *)a5 + a2)) + 1;
  return 0;
}


// ============================================================================
// Address:   0x1953180 (size: 546 bytes)
// Symbol:    _ZNK10__cxxabiv121__vmi_class_type_info11__do_upcastEPKNS_17__class_type_infoEPKvRNS1_15__upcast_resultE
// Demangled: __cxxabiv1::__vmi_class_type_info::__do_upcast(__cxxabiv1::__class_type_info const*,void const*,__cxxabiv1::__class_type_info::__upcast_result &)const
// ============================================================================
int g4_cxxabi::vmi_class_type_info::do_upcast(int a1, int a2, uint32_t *a3, uint32_t *a4)
{
  char v4;
  int s2;
  int v6;
  int v7;
  char *v8;
  char v9;
  int v10;
  int v12;
  int v13;
  const char *s1;
  typedef int _g4_t_v15;
  typedef char _g4_t_v16;
  typedef uint8_t _g4_t_v17[5];
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v15)) > _g4_s0 ? (8u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (14u + sizeof(_g4_t_v16)) > _g4_s1 ? (14u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (15u + sizeof(_g4_t_v17)) > _g4_s2 ? (15u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v18)) > _g4_s3 ? (20u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v19)) > _g4_s4 ? (24u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v20)) > _g4_s5 ? (28u + sizeof(_g4_t_v20)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 14u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 15u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 20u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 24u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 28u);

  v4 = g4_cxxabi::class_type_info::do_upcast(a1, a2, (int)(uintptr_t)a3, a4);
  s2 = 1;
  if ( v4 != 0 )
    return s2;
  v15 = a4[2];
  s2 = v15 & 0x10;
  if ( (v15 & 0x10) != 0 )
    v15 = *(uint32_t *)(a1 + 8);
  v6 = *(uint32_t *)(a1 + 12);
  while ( 1 )
  {
    if ( v6 == 0 )
    {
LABEL_21:
      LOBYTE(s2) = a4[1] != 0;
      return s2;
    }
LABEL_6:
    --v6;
    v7 = *(uint32_t *)(a1 + 8 * v6 + 20);
    v17[4] = 0;
    v18 = 0;
    v19 = v15;
    v20 = 0;
    *(uint32_t *)v17 = (v7 & 2) != 0;
    if ( (v7 & 2) == 0 )
    {
      s2 = v15 & 1;
      if ( (v15 & 1) == 0 )
        continue;
    }
    v8 = nullptr;
    v9 = v7 & 1;
    v16 = v7 & 1;
    if ( a3 != nullptr )
    {
      v10 = v7 >> 8;
      if ( v9 != 0 )
        v10 = *(uint32_t *)(*a3 + v10);
      v8 = (char *)a3 + v10;
    }
    if ( (*(uint8_t (**)(uint32_t, int, char *, uint8_t *))(**(uint32_t **)(a1 + 8 * v6 + 16) + 24))(
           *(uint32_t *)(a1 + 8 * v6 + 16),
           a2,
           v8,
           &v17[1]) == 0 )
      continue;
    if ( v20 == 8 && v16 != 0 )
      v20 = *(uint32_t *)(a1 + 8 * v6 + 16);
    if ( v18 > 3 && v17[0] == 0 )
      v18 &= ~2u;
    s2 = a4[3];
    if ( s2 != 0 )
      break;
    v12 = v19;
    *a4 = *(uint32_t *)&v17[1];
    v13 = v18;
    a4[2] = v12;
    s2 = v20;
    a4[1] = v13;
    a4[3] = s2;
    if ( v13 <= 3 )
      return 1;
    if ( (v13 & 2) != 0 )
    {
      if ( (*(uint8_t *)(a1 + 8) & 1) != 0 )
        continue;
      return 1;
    }
    if ( (v13 & 1) == 0 || (*(uint8_t *)(a1 + 8) & 2) == 0 )
      return 1;
  }
  if ( *a4 == *(uint32_t *)&v17[1] )
  {
    if ( *a4 == 0 )
    {
      if ( v20 == 8
        || s2 == 8
        || (s1 = *(const char **)(v20 + 4), s2 = *(uint32_t *)(s2 + 4), s1 != (const char *)s2)
        && (*s1 == 42 || strcmp(s1, (const char *)s2) != 0) )
      {
        a4[1] = 2;
        return 1;
      }
    }
    a4[1] |= v18;
    if ( v6 == 0 )
      goto LABEL_21;
    goto LABEL_6;
  }
  *a4 = 0;
  a4[1] = 2;
  return 1;
}


// ============================================================================
// Address:   0x19533b0 (size: 226 bytes)
// Symbol:    _ZNK10__cxxabiv121__vmi_class_type_info20__do_find_public_srcEiPKvPKNS_17__class_type_infoES2_
// Demangled: __cxxabiv1::__vmi_class_type_info::__do_find_public_src(int,void const*,__cxxabiv1::__class_type_info const*,void const*)const
// ============================================================================
int g4_cxxabi::vmi_class_type_info::do_find_public_src(
        __cxxabiv1::__vmi_class_type_info *self,
        int a2,
        char *a3,
        const __cxxabiv1::__class_type_info *a4,
        char *a5)
{
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  const char *s1;
  char v13;

  if ( a3 == a5 )
  {
    s1 = *((const char **)self + 1);
    v9 = 6;
    if ( s1 == *((const char **)a4 + 1) || *s1 != 42 && strcmp(s1, *((const char **)a4 + 1)) == 0 )
      return v9;
  }
  v5 = *((uint32_t *)self + 3);
  do
  {
    while ( 1 )
    {
      do
      {
        if ( v5 == 0 )
          return 1;
        --v5;
        v6 = *((uint32_t *)self + 2 * v5 + 5);
      }
      while ( (v6 & 2) == 0 );
      v7 = v6 >> 8;
      v13 = v6 & 1;
      if ( (v6 & 1) == 0 )
        break;
      if ( a2 != -3 )
      {
        v7 = *(uint32_t *)(*(uint32_t *)a3 + v7);
        break;
      }
    }
    v8 = (*(int (**)(uint32_t, int, char *, const __cxxabiv1::__class_type_info *, char *))(**((uint32_t **)self + 2 * v5 + 4)
                                                                                                + 32))(
           *((uint32_t *)self + 2 * v5 + 4),
           a2,
           &a3[v7],
           a4,
           a5);
  }
  while ( v8 <= 3 );
  v9 = v8;
  v10 = v8 | 1;
  if ( v13 != 0 )
    return v10;
  return v9;
}


// ============================================================================
// Address:   0x19534a0 (size: 26 bytes)
// Symbol:    sub_19534A0
// Demangled: sub_19534A0
// ============================================================================
int sub_19534A0(int a1, int a2, int a3, int a4, uint32_t *a5, int a6, int a7, uint32_t *a8)
{
  *a5 = a3;
  *a8 = a6;
  return 3;
}


// ============================================================================
// Address:   0x19534c0 (size: 16 bytes)
// Symbol:    sub_19534C0
// Demangled: sub_19534C0
// ============================================================================
int sub_19534C0(int a1, int a2, int a3, int a4, uint32_t *a5)
{
  *a5 = a3;
  return 3;
}


// ============================================================================
// Address:   0x19534d0 (size: 26 bytes)
// Symbol:    sub_19534D0
// Demangled: sub_19534D0
// ============================================================================
int sub_19534D0(int a1, int a2, int a3, int a4, uint32_t *a5, int a6, int a7, uint32_t *a8)
{
  *a5 = a3;
  *a8 = a6;
  return 3;
}


// ============================================================================
// Address:   0x19534f0 (size: 12 bytes)
// Symbol:    sub_19534F0
// Demangled: sub_19534F0
// ============================================================================
int sub_19534F0()
{
  return 1;
}


// ============================================================================
// Address:   0x1953500 (size: 12 bytes)
// Symbol:    sub_1953500
// Demangled: sub_1953500
// ============================================================================
int sub_1953500()
{
  return 1;
}


// ============================================================================
// Address:   0x1953510 (size: 18 bytes)
// Symbol:    sub_1953510
// Demangled: sub_1953510
// ============================================================================
unsigned int sub_1953510(int a1, int a2, int a3, int a4, unsigned int a5)
{
  unsigned int result;

  result = a4 - a3;
  if ( a4 - a3 > a5 )
    return a5;
  return result;
}


// ============================================================================
// Address:   0x1953530 (size: 12 bytes)
// Symbol:    sub_1953530
// Demangled: sub_1953530
// ============================================================================
int sub_1953530()
{
  return 1;
}


// ============================================================================
// Address:   0x1953540 (size: 16 bytes)
// Symbol:    sub_1953540
// Demangled: sub_1953540
// ============================================================================
int sub_1953540(int a1, int a2, int a3, int a4, uint32_t *a5)
{
  *a5 = a3;
  return 3;
}


// ============================================================================
// Address:   0x1953550 (size: 9 bytes)
// Symbol:    sub_1953550
// Demangled: sub_1953550
// ============================================================================
int sub_1953550()
{
  return 0;
}


// ============================================================================
// Address:   0x1953560 (size: 113 bytes)
// Symbol:    sub_1953560
// Demangled: sub_1953560
// ============================================================================
uint32_t *sub_1953560(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_20ABB88);
  sub_1908860(a1 + 2);
  *a1 = (uint32_t)(uintptr_t)(&off_20AA968);
  return (uint32_t *)(uintptr_t)(sub_1901990(a1));
}


// ============================================================================
// Address:   0x19535e0 (size: 56 bytes)
// Symbol:    sub_19535E0
// Demangled: sub_19535E0
// ============================================================================
void sub_19535E0(uint32_t *a1)
{
  sub_1953560(a1);
  operator delete(a1);
}


// ============================================================================
// Address:   0x1953620 (size: 113 bytes)
// Symbol:    sub_1953620
// Demangled: sub_1953620
// ============================================================================
uint32_t *sub_1953620(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_20ABBC8);
  sub_1908860(a1 + 2);
  *a1 = (uint32_t)(uintptr_t)(&off_20AB768);
  return (uint32_t *)(uintptr_t)(sub_1901990(a1));
}


// ============================================================================
// Address:   0x19536a0 (size: 56 bytes)
// Symbol:    sub_19536A0
// Demangled: sub_19536A0
// ============================================================================
void sub_19536A0(uint32_t *a1)
{
  sub_1953620(a1);
  operator delete(a1);
}


// ============================================================================
// Address:   0x19536e0 (size: 105 bytes)
// Symbol:    sub_19536E0
// Demangled: sub_19536E0
// ============================================================================
int sub_19536E0(uint32_t *a1, int a2)
{
  int result;

  a1[1] = a2 != 0;
  *a1 = (uint32_t)(uintptr_t)(&off_20ABB88);
  result = sub_1901FF0();
  a1[2] = result;
  return result;
}


// ============================================================================
// Address:   0x1953750 (size: 77 bytes)
// Symbol:    sub_1953750
// Demangled: sub_1953750
// ============================================================================
int sub_1953750(uint32_t *a1, char a2, int a3)
{
  int result;

  a1[1] = a3 != 0;
  *a1 = (uint32_t)(uintptr_t)(&off_20ABB88);
  result = sub_1908870();
  a1[2] = result;
  return result;
}


// ============================================================================
// Address:   0x19537a0 (size: 105 bytes)
// Symbol:    sub_19537A0
// Demangled: sub_19537A0
// ============================================================================
int sub_19537A0(uint32_t *a1, int a2)
{
  int result;

  a1[1] = a2 != 0;
  *a1 = (uint32_t)(uintptr_t)(&off_20ABBC8);
  result = sub_1901FF0();
  a1[2] = result;
  return result;
}


// ============================================================================
// Address:   0x1953810 (size: 77 bytes)
// Symbol:    sub_1953810
// Demangled: sub_1953810
// ============================================================================
int sub_1953810(uint32_t *a1, char a2, int a3)
{
  int result;

  a1[1] = a3 != 0;
  *a1 = (uint32_t)(uintptr_t)(&off_20ABBC8);
  result = sub_1908870();
  a1[2] = result;
  return result;
}


// ============================================================================
// Address:   0x1953860 (size: 572 bytes)
// Symbol:    sub_1953860
// Demangled: sub_1953860
// ============================================================================
uint32_t *sub_1953860(uint32_t *a1, int a2)
{
  uint32_t *result;
  uint32_t *v3;
  uint8_t *v4;
  int v5;
  signed int v6;
  unsigned int v7;
  unsigned int v8;
  int v9;
  uint8_t *v10;
  uint8_t *v11;
  typedef int64_t _g4_t_v12 __attribute__((aligned(1)));
  typedef char _g4_t_v13;
  typedef uint8_t _g4_t_v14[29];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (13u + sizeof(_g4_t_v12)) > _g4_s0 ? (13u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (44u + sizeof(_g4_t_v13)) > _g4_s1 ? (44u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (60u + sizeof(_g4_t_v14)) > _g4_s2 ? (60u + sizeof(_g4_t_v14)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 13u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 44u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 60u);

  if ( a2 == 1 )
    return sub_1913DD0(a1);
  a1[1] = 0;
  sub_1913480(v14, a1, 1);
  if ( a2 <= 0 )
    return a1;
  result = a1;
  if ( v14[0] != 0 )
  {
    v3 = *(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 120);
    v4 = (uint8_t *)v3[2];
    if ( (unsigned int)(uintptr_t)(v4) >= v3[3] )
      v5 = (*(int (**)(uint32_t))(*v3 + 36))(*(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 120));
    else
      v5 = *v4;
    v13 = 0;
    v6 = a1[1];
    while ( 2 )
    {
      while ( a2 <= v6 )
      {
LABEL_14:
        if ( a2 != 0x7FFFFFFF || v5 == -1 )
        {
          if ( v13 != 0 )
            a1[1] = 0x7FFFFFFF;
          if ( v5 != -1 )
            return a1;
          LODWORD(v12) = (uint32_t)(uintptr_t)((char *)a1 + *(uint32_t *)(*a1 - 12));
          HIDWORD(v12) = *(uint32_t *)(v12 + 20) | 2;
          sub_1911530(v12);
          return a1;
        }
        v6 = 0x80000000;
        v13 = 1;
        a1[1] = 0x80000000;
      }
      while ( 1 )
      {
        if ( v5 == -1 )
          goto LABEL_14;
        v7 = v3[2];
        v8 = v3[3];
        v9 = v8 - v7;
        if ( a2 - v6 <= (int)(v8 - v7) )
          v9 = a2 - v6;
        if ( v9 <= 1 )
          break;
        v10 = (uint8_t *)(v9 + v7);
        v6 += v9;
        v3[2] = (uint32_t)(uintptr_t)(v10);
        a1[1] = v6;
        if ( v8 <= (unsigned int)(uintptr_t)(v10) )
          goto LABEL_29;
        v5 = *v10;
        if ( a2 <= v6 )
          goto LABEL_14;
      }
      a1[1] = v6 + 1;
      if ( v8 <= v7 )
      {
        if ( (*(int (**)(uint32_t *))(*v3 + 40))(v3) == -1 )
        {
          v5 = -1;
          goto LABEL_26;
        }
        v11 = (uint8_t *)v3[2];
        v8 = v3[3];
      }
      else
      {
        v11 = (uint8_t *)(v7 + 1);
        v3[2] = (uint32_t)(uintptr_t)(v11);
      }
      if ( v8 <= (unsigned int)(uintptr_t)(v11) )
LABEL_29:
        v5 = (*(int (**)(uint32_t *))(*v3 + 36))(v3);
      else
        v5 = *v11;
LABEL_26:
      v6 = a1[1];
      continue;
    }
  }
  return result;
}


// ============================================================================
// Address:   0x1953aa0 (size: 579 bytes)
// Symbol:    sub_1953AA0
// Demangled: sub_1953AA0
// ============================================================================
uint32_t *sub_1953AA0(uint32_t *a1, int a2)
{
  uint32_t *result;
  uint32_t *v3;
  int *v4;
  int v5;
  signed int i;
  unsigned int v7;
  int *v8;
  int v9;
  int *v10;
  int v11;
  int *v12;
  typedef int64_t _g4_t_v13 __attribute__((aligned(1)));
  typedef char _g4_t_v14;
  typedef uint8_t _g4_t_v15[29];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (13u + sizeof(_g4_t_v13)) > _g4_s0 ? (13u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (44u + sizeof(_g4_t_v14)) > _g4_s1 ? (44u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (60u + sizeof(_g4_t_v15)) > _g4_s2 ? (60u + sizeof(_g4_t_v15)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 13u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 44u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 60u);

  if ( a2 == 1 )
    return sub_1916D60(a1);
  a1[1] = 0;
  sub_19163C0(v15, a1, 1);
  result = a1;
  if ( a2 > 0 && v15[0] != 0 )
  {
    v3 = *(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 124);
    v4 = (int *)v3[2];
    if ( (unsigned int)(uintptr_t)(v4) >= v3[3] )
      v5 = (*(int (**)(uint32_t *))(*v3 + 36))(v3);
    else
      v5 = *v4;
    v14 = 0;
    for ( i = a1[1]; ; i = 0x80000000 )
    {
LABEL_7:
      if ( a2 > i )
      {
        while ( v5 != -1 )
        {
          v7 = v3[3];
          v8 = (int *)v3[2];
          v9 = (int)(v7 - (uint32_t)(uintptr_t)(v8)) >> 2;
          if ( a2 - i <= v9 )
            v9 = a2 - i;
          if ( v9 <= 1 )
          {
            a1[1] = i + 1;
            if ( v7 <= (unsigned int)(uintptr_t)(v8) )
            {
              v11 = (*(int (**)(uint32_t *))(*v3 + 40))(v3);
            }
            else
            {
              v11 = *v8;
              v3[2] = (uint32_t)(uintptr_t)(v8 + 1);
            }
            if ( v11 == -1 )
            {
              v5 = -1;
            }
            else
            {
              v12 = (int *)v3[2];
              if ( (unsigned int)(uintptr_t)(v12) >= v3[3] )
LABEL_30:
                v5 = (*(int (**)(uint32_t *))(*v3 + 36))(v3);
              else
                v5 = *v12;
            }
            i = a1[1];
            goto LABEL_7;
          }
          v10 = &v8[v9];
          i += v9;
          v3[2] = (uint32_t)(uintptr_t)(v10);
          a1[1] = i;
          if ( v7 <= (unsigned int)(uintptr_t)(v10) )
            goto LABEL_30;
          v5 = *v10;
          if ( a2 <= i )
            break;
        }
      }
      if ( a2 != 0x7FFFFFFF || v5 == -1 )
        break;
      v14 = 1;
      a1[1] = 0x80000000;
    }
    if ( v14 != 0 )
      a1[1] = 0x7FFFFFFF;
    if ( v5 == -1 )
    {
      LODWORD(v13) = (uint32_t)(uintptr_t)((char *)a1 + *(uint32_t *)(*a1 - 12));
      HIDWORD(v13) = *(uint32_t *)(v13 + 20) | 2;
      sub_1911E40(v13);
      return a1;
    }
    else
    {
      return a1;
    }
  }
  return result;
}


// ============================================================================
// Address:   0x1953cf0 (size: 104 bytes)
// Symbol:    sub_1953CF0
// Demangled: sub_1953CF0
// ============================================================================
void sub_1953CF0(int a1)
{
  typedef volatile int32_t *_g4_t_v1;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  *(uint32_t *)(a1 + 4) = 6;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 4098;
  sub_1903A70(&v1);
  sub_19021E0((volatile int32_t **)(a1 + 108), &v1);
  sub_1902180(&v1);
}


// ============================================================================
// Address:   0x1953d60 (size: 111 bytes)
// Symbol:    sub_1953D60
// Demangled: sub_1953D60
// ============================================================================
volatile int32_t **sub_1953D60(
        volatile int32_t **a1,
        int a2,
        volatile int32_t **a3)
{
  sub_1901AC0(a1, (volatile int32_t **)(a2 + 108));
  sub_19021E0((volatile int32_t **)(a2 + 108), a3);
  sub_1900AD0(a2, 1);
  return a1;
}


// ============================================================================
// Address:   0x1953dd0 (size: 164 bytes)
// Symbol:    sub_1953DD0
// Demangled: sub_1953DD0
// ============================================================================
uint8_t *sub_1953DD0(int a1, uint8_t *a2, char a3)
{
  int v3;
  uint8_t *v4;
  uint8_t *v5;
  int v6;
  int v7;
  char v8;
  uint8_t *result;

  v3 = *(uint32_t *)(a1 + 12);
  *a2 = 37;
  if ( (v3 & 0x800) != 0 )
  {
    a2[1] = 43;
    v4 = a2 + 2;
  }
  else
  {
    v4 = a2 + 1;
  }
  if ( (v3 & 0x400) != 0 )
    *v4++ = 35;
  *v4 = 46;
  v4[1] = 42;
  if ( a3 != 0 )
  {
    v4[2] = a3;
    v6 = v3 & 0x104;
    v5 = v4 + 3;
    if ( v6 != 4 )
      goto LABEL_7;
LABEL_12:
    *v5 = 102;
    result = v5 + 1;
    *result = 0;
    return result;
  }
  v5 = v4 + 2;
  v6 = v3 & 0x104;
  if ( v6 == 4 )
    goto LABEL_12;
LABEL_7:
  v7 = (v3 & 0x4000) == 0 ? 0x20 : 0;
  if ( v6 == 256 )
    v8 = v7 + 69;
  else
    v8 = v7 + 71;
  *v5 = v8;
  result = v5 + 1;
  *result = 0;
  return result;
}


// ============================================================================
// Address:   0x1953e80 (size: 136 bytes)
// Symbol:    sub_1953E80
// Demangled: sub_1953E80
// ============================================================================
char sub_1953E80(uint8_t *a1, int a2, uint8_t **a3)
{
  int v3;
  uint8_t *v4;
  unsigned int v5;
  uint8_t *v6;
  unsigned int v7;
  char result;
  uint8_t v9;

  v3 = a2 - 1;
  v4 = *a3;
  v5 = *((uint32_t *)*a3 - 3) - 1;
  if ( a2 - 1 > v5 )
    v3 = *((uint32_t *)*a3 - 3) - 1;
  if ( v3 != 0 )
  {
    v6 = a1;
    v7 = v5 - v3;
    do
    {
      result = v4[v5--] == *v6;
      if ( v5 == v7 )
        break;
      ++v6;
    }
    while ( result != 0 );
  }
  else
  {
    result = 1;
  }
  if ( v5 != 0 && result != 0 )
  {
    v9 = a1[v3];
    do
      result = v4[v5--] == v9;
    while ( v5 != 0 && result != 0 );
  }
  else
  {
    v9 = a1[v3];
  }
  if ( (uint8_t)(v9 - 1) <= 0x7Du )
    return ((char)*v4 <= (char)v9) & result;
  return result;
}


// ============================================================================
// Address:   0x1953f10 (size: 255 bytes)
// Symbol:    sub_1953F10
// Demangled: sub_1953F10
// ============================================================================
int sub_1953F10(uint32_t *a1, uint32_t *a2, uint8_t *a3)
{
  uint8_t *v3;
  bool v4;
  uint8_t *v5;
  int v6;
  int v7;
  uint8_t *v8;
  unsigned int v9;
  unsigned int v10;
  int v12;

  v3 = (uint8_t *)a1[2];
  v4 = (unsigned int)(uintptr_t)(v3) < a1[3];
  *a3 = 1;
  if ( v4 )
  {
    LOBYTE(v5) = *v3;
LABEL_3:
    v12 = 0;
    while ( 1 )
    {
      v7 = a1[3] - (uint32_t)(uintptr_t)(v3);
      if ( v7 > 1 )
      {
        v6 = (*(int (**)(uint32_t *, uint8_t *, int))(*a2 + 48))(a2, v3, v7);
        a1[2] += v6;
        v12 += v6;
        if ( v7 > v6 )
          goto LABEL_16;
      }
      else
      {
        v8 = (uint8_t *)a2[5];
        if ( (unsigned int)(uintptr_t)(v8) >= a2[6] )
        {
          if ( (*(int (**)(uint32_t *, uint32_t))(*a2 + 52))(a2, (uint8_t)(uintptr_t)(v5)) == -1 )
          {
LABEL_16:
            *a3 = 0;
            return v12;
          }
        }
        else
        {
          *v8 = (uint8_t)(uintptr_t)(v5);
          ++a2[5];
        }
        v9 = a1[2];
        v10 = a1[3];
        ++v12;
        if ( v9 >= v10 )
        {
          if ( (*(int (**)(uint32_t *))(*a1 + 40))(a1) == -1 )
            return v12;
          v5 = (uint8_t *)a1[2];
          v10 = a1[3];
        }
        else
        {
          v5 = (uint8_t *)(v9 + 1);
          a1[2] = (uint32_t)(uintptr_t)(v5);
        }
        if ( v10 > (unsigned int)(uintptr_t)(v5) )
        {
          LOBYTE(v5) = *v5;
          goto LABEL_6;
        }
      }
      v5 = (uint8_t *)(*(int (**)(uint32_t *))(*a1 + 36))(a1);
      if ( v5 == (uint8_t *)-1 )
        return v12;
LABEL_6:
      v3 = (uint8_t *)a1[2];
    }
  }
  v5 = (uint8_t *)(*(int (**)(uint32_t *))(*a1 + 36))(a1);
  if ( v5 != (uint8_t *)-1 )
  {
    v3 = (uint8_t *)a1[2];
    goto LABEL_3;
  }
  return 0;
}


// ============================================================================
// Address:   0x1954010 (size: 261 bytes)
// Symbol:    sub_1954010
// Demangled: sub_1954010
// ============================================================================
int sub_1954010(uint32_t *a1, uint32_t *a2, uint8_t *a3)
{
  int *v3;
  int v4;
  int v5;
  int v6;
  int *v8;
  int *v9;
  int v10;
  int *v11;
  int v12;

  *a3 = 1;
  v3 = (int *)a1[2];
  if ( (unsigned int)(uintptr_t)(v3) >= a1[3] )
    v4 = (*(int (**)(uint32_t *))(*a1 + 36))(a1);
  else
    v4 = *v3;
  v12 = 0;
  while ( 2 )
  {
    if ( v4 == -1 )
      return v12;
    while ( 1 )
    {
      v5 = (a1[3] - a1[2]) >> 2;
      if ( v5 <= 1 )
        break;
      v6 = (*(int (**)(uint32_t *, uint32_t, int))(*a2 + 48))(a2, a1[2], v5);
      v12 += v6;
      a1[2] += 4 * v6;
      if ( v5 > v6 )
        goto LABEL_17;
LABEL_7:
      v4 = (*(int (**)(uint32_t *))(*a1 + 36))(a1);
      if ( v4 == -1 )
        return v12;
    }
    v8 = (int *)a2[5];
    if ( (unsigned int)(uintptr_t)(v8) < a2[6] )
    {
      *v8 = v4;
      a2[5] = (uint32_t)(uintptr_t)(v8 + 1);
    }
    else if ( (*(int (**)(uint32_t *, int))(*a2 + 52))(a2, v4) == -1 )
    {
LABEL_17:
      *a3 = 0;
      return v12;
    }
    ++v12;
    v9 = (int *)a1[2];
    if ( (unsigned int)(uintptr_t)(v9) >= a1[3] )
    {
      v10 = (*(int (**)(uint32_t *))(*a1 + 40))(a1);
    }
    else
    {
      v10 = *v9;
      a1[2] = (uint32_t)(uintptr_t)(v9 + 1);
    }
    if ( v10 == -1 )
      return v12;
    v11 = (int *)a1[2];
    if ( (unsigned int)(uintptr_t)(v11) < a1[3] )
    {
      v4 = *v11;
      continue;
    }
    goto LABEL_7;
  }
}


// ============================================================================
// Address:   0x1954120 (size: 295 bytes)
// Symbol:    sub_1954120
// Demangled: sub_1954120
// ============================================================================
int sub_1954120(
        int a1,
        int *a2,
        unsigned int a3,
        unsigned int a4,
        wchar_t **a5,
        char *a6,
        unsigned int a7,
        char **a8)
{
  wchar_t *v8;
  char *dest;
  unsigned int n;
  int result;
  size_t v12;
  typedef char _g4_t_s;
  typedef mbstate_t _g4_t_v14;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (11u + sizeof(_g4_t_s)) > _g4_s0 ? (11u + sizeof(_g4_t_s)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v14)) > _g4_s1 ? (12u + sizeof(_g4_t_v14)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 11u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);

  v8 = (wchar_t *)a3;
  dest = a6;
  ((g4_glibc_mbstate_t *)&v14)->__count = *a2;
  if ( (int)(uintptr_t)(&a6[((int)(a4 - a3) >> 2) - a7]) <= 0 )
  {
    if ( a4 <= a3 )
    {
LABEL_11:
      result = (unsigned int)(uintptr_t)(v8) < a4;
      goto LABEL_10;
    }
    while ( 1 )
    {
      v12 = wcrtomb(dest, *v8, &v14);
      if ( v12 == -1 )
        break;
      dest += v12;
      ++v8;
      *a2 = ((g4_glibc_mbstate_t *)&v14)->__count;
      if ( a4 <= (unsigned int)(uintptr_t)(v8) )
        goto LABEL_11;
    }
  }
  else
  {
    if ( (unsigned int)(uintptr_t)(a6) >= a7 || a4 <= a3 )
      goto LABEL_11;
    while ( 1 )
    {
      n = wcrtomb(&s, *v8, &v14);
      if ( n == -1 )
        break;
      if ( n > a7 - (unsigned int)(uintptr_t)(dest) )
      {
        result = 1;
        goto LABEL_10;
      }
      memcpy(dest, &s, n);
      dest += n;
      ++v8;
      *a2 = ((g4_glibc_mbstate_t *)&v14)->__count;
      if ( a7 <= (unsigned int)(uintptr_t)(dest) || a4 <= (unsigned int)(uintptr_t)(v8) )
        goto LABEL_11;
    }
  }
  result = 2;
LABEL_10:
  *a5 = v8;
  *a8 = dest;
  return result;
}


// ============================================================================
// Address:   0x1954250 (size: 183 bytes)
// Symbol:    sub_1954250
// Demangled: sub_1954250
// ============================================================================
int sub_1954250(
        int a1,
        int *a2,
        char *a3,
        unsigned int a4,
        const char **a5,
        wchar_t *a6,
        unsigned int a7,
        wchar_t **a8)
{
  const char *s;
  wchar_t *pwc;
  bool v10;
  size_t v11;
  int result;
  typedef mbstate_t _g4_t_p;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_p)) > _g4_s0 ? (12u + sizeof(_g4_t_p)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_p &p = *reinterpret_cast<_g4_t_p *>(_g4_sf + 12u);

  s = a3;
  pwc = a6;
  ((g4_glibc_mbstate_t *)&p)->__count = *a2;
  v10 = (unsigned int)(uintptr_t)(a3) < a4;
  if ( (unsigned int)(uintptr_t)(a6) < a7 && (unsigned int)(uintptr_t)(a3) < a4 )
  {
    while ( 1 )
    {
      v11 = mbrtowc(pwc, s, a4 - (uint32_t)(uintptr_t)(s), &p);
      if ( v11 == -1 )
      {
        result = 2;
        goto LABEL_11;
      }
      if ( v11 == -2 )
        break;
      if ( v11 == 0 )
      {
        *pwc = 0;
        v11 = 1;
      }
      s += v11;
      ++pwc;
      v10 = a4 > (unsigned int)(uintptr_t)(s);
      *a2 = ((g4_glibc_mbstate_t *)&p)->__count;
      if ( a4 <= (unsigned int)(uintptr_t)(s) || a7 <= (unsigned int)(uintptr_t)(pwc) )
        goto LABEL_12;
    }
    result = 1;
  }
  else
  {
LABEL_12:
    result = v10;
  }
LABEL_11:
  *a5 = s;
  *a8 = pwc;
  return result;
}


// ============================================================================
// Address:   0x1954310 (size: 12 bytes)
// Symbol:    sub_1954310
// Demangled: sub_1954310
// ============================================================================
int sub_1954310()
{
  return 1;
}


// ============================================================================
// Address:   0x1954320 (size: 12 bytes)
// Symbol:    sub_1954320
// Demangled: sub_1954320
// ============================================================================
int sub_1954320()
{
  return 1;
}


// ============================================================================
// Address:   0x1954330 (size: 156 bytes)
// Symbol:    sub_1954330
// Demangled: sub_1954330
// ============================================================================
int sub_1954330(int a1, int *a2, char *a3, unsigned int a4, int a5)
{
  int v5;
  const char *s;
  size_t v7;
  typedef int _g4_t_v9;
  typedef mbstate_t _g4_t_p;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v9)) > _g4_s0 ? (12u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_p)) > _g4_s1 ? (28u + sizeof(_g4_t_p)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_p &p = *reinterpret_cast<_g4_t_p *>(_g4_sf + 28u);

  v5 = a5;
  s = a3;
  v9 = 0;
  ((g4_glibc_mbstate_t *)&p)->__count = *a2;
  if ( a5 != 0 && (unsigned int)(uintptr_t)(a3) < a4 )
  {
    do
    {
      v7 = mbrtowc(nullptr, s, a4 - (uint32_t)(uintptr_t)(s), &p);
      if ( v7 >= 0xFFFFFFFE )
        break;
      if ( v7 == 0 )
        v7 = 1;
      s += v7;
      v9 += v7;
      --v5;
      *a2 = ((g4_glibc_mbstate_t *)&p)->__count;
      if ( a4 <= (unsigned int)(uintptr_t)(s) )
        break;
    }
    while ( v5 != 0 );
  }
  return v9;
}


// ============================================================================
// Address:   0x19543d0 (size: 56 bytes)
// Symbol:    sub_19543D0
// Demangled: sub_19543D0
// ============================================================================
int sub_19543D0(int a1, char *s1, char *s2)
{
  int v3;

  v3 = strcoll(s1, s2);
  return (v3 >> 30) | (v3 != 0);
}


// ============================================================================
// Address:   0x1954410 (size: 50 bytes)
// Symbol:    sub_1954410
// Demangled: sub_1954410
// ============================================================================
size_t sub_1954410(int a1, char *dest, char *src, size_t n)
{
  return strxfrm(dest, src, n);
}


// ============================================================================
// Address:   0x1954450 (size: 56 bytes)
// Symbol:    sub_1954450
// Demangled: sub_1954450
// ============================================================================
int sub_1954450(int a1, wchar_t *s1, wchar_t *s2)
{
  int v3;

  v3 = wcscoll(s1, s2);
  return (v3 >> 30) | (v3 != 0);
}


// ============================================================================
// Address:   0x1954490 (size: 50 bytes)
// Symbol:    sub_1954490
// Demangled: sub_1954490
// ============================================================================
size_t sub_1954490(int a1, wchar_t *s1, wchar_t *s2, size_t n)
{
  return wcsxfrm(s1, s2, n);
}


// ============================================================================
// Address:   0x19544d0 (size: 60 bytes)
// Symbol:    sub_19544D0
// Demangled: sub_19544D0
// ============================================================================
size_t **sub_19544D0(size_t **a1, int a2, int a3, int a4, int a5, size_t **a6)
{
  g4_std_compat::string_construct_copy(a1, a6);
  return a1;
}


// ============================================================================
// Address:   0x1954510 (size: 60 bytes)
// Symbol:    sub_1954510
// Demangled: sub_1954510
// ============================================================================
int *sub_1954510(int *a1, int a2, int a3, int a4, int a5, int *a6)
{
  sub_194F880(a1, a6);
  return a1;
}


// ============================================================================
// Address:   0x1954550 (size: 246 bytes)
// Symbol:    sub_1954550
// Demangled: sub_1954550
// ============================================================================
void sub_1954550(int a1, char *s, size_t maxsize, char *format, struct tm *tp)
{
  char *v5;
  char *v6;
  size_t n;
  void *locale;
  size_t v9;

  v5 = setlocale(6, nullptr);
  v6 = v5;
  if ( v5 != nullptr )
  {
    n = strlen(v5) + 1;
    locale = (void *)operator new[](n);
    memcpy(locale, v6, n);
    setlocale(6, *(const char **)(a1 + 16));
  }
  else
  {
    locale = nullptr;
  }
  v9 = strftime(s, maxsize, format, tp);
  setlocale(6, (const char *)locale);
  if ( locale != nullptr )
    operator delete[](locale);
  if ( v9 == 0 )
    *s = 0;
}


// ============================================================================
// Address:   0x1954650 (size: 913 bytes)
// Symbol:    sub_1954650
// Demangled: sub_1954650
// ============================================================================
int sub_1954650(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 8);
  if ( result == 0 )
  {
    result = (int)(uintptr_t)(operator new(0xC8u));
    *(uint32_t *)(result + 4) = 0;
    *(uint32_t *)(result + 8) = 0;
    *(uint32_t *)result = (uint32_t)(uintptr_t)(&off_20AA898);
    *(uint32_t *)(result + 12) = 0;
    *(uint32_t *)(result + 16) = 0;
    *(uint32_t *)(result + 20) = 0;
    *(uint32_t *)(result + 24) = 0;
    *(uint32_t *)(result + 28) = 0;
    *(uint32_t *)(result + 32) = 0;
    *(uint32_t *)(result + 36) = 0;
    *(uint32_t *)(result + 40) = 0;
    *(uint32_t *)(result + 44) = 0;
    *(uint32_t *)(result + 48) = 0;
    *(uint32_t *)(result + 52) = 0;
    *(uint32_t *)(result + 56) = 0;
    *(uint32_t *)(result + 60) = 0;
    *(uint32_t *)(result + 64) = 0;
    *(uint32_t *)(result + 68) = 0;
    *(uint32_t *)(result + 72) = 0;
    *(uint32_t *)(result + 76) = 0;
    *(uint32_t *)(result + 80) = 0;
    *(uint32_t *)(result + 84) = 0;
    *(uint32_t *)(result + 88) = 0;
    *(uint32_t *)(result + 92) = 0;
    *(uint32_t *)(result + 96) = 0;
    *(uint32_t *)(result + 100) = 0;
    *(uint32_t *)(result + 104) = 0;
    *(uint32_t *)(result + 108) = 0;
    *(uint32_t *)(result + 112) = 0;
    *(uint32_t *)(result + 116) = 0;
    *(uint32_t *)(result + 120) = 0;
    *(uint32_t *)(result + 124) = 0;
    *(uint32_t *)(result + 128) = 0;
    *(uint32_t *)(result + 132) = 0;
    *(uint32_t *)(result + 136) = 0;
    *(uint32_t *)(result + 140) = 0;
    *(uint32_t *)(result + 144) = 0;
    *(uint32_t *)(result + 148) = 0;
    *(uint32_t *)(result + 152) = 0;
    *(uint32_t *)(result + 156) = 0;
    *(uint32_t *)(result + 160) = 0;
    *(uint32_t *)(result + 164) = 0;
    *(uint32_t *)(result + 168) = 0;
    *(uint32_t *)(result + 172) = 0;
    *(uint32_t *)(result + 176) = 0;
    *(uint32_t *)(result + 180) = 0;
    *(uint32_t *)(result + 184) = 0;
    *(uint32_t *)(result + 188) = 0;
    *(uint32_t *)(result + 192) = 0;
    *(uint8_t *)(result + 196) = 0;
    *(uint32_t *)(a1 + 8) = result;
  }
  *(uint32_t *)(result + 8) = (uint32_t)(uintptr_t)("%m/%d/%y");
  *(uint32_t *)(result + 12) = (uint32_t)(uintptr_t)("%m/%d/%y");
  *(uint32_t *)(result + 32) = (uint32_t)(uintptr_t)("AM");
  *(uint32_t *)(result + 16) = (uint32_t)(uintptr_t)("%H:%M:%S");
  *(uint32_t *)(result + 20) = (uint32_t)(uintptr_t)("%H:%M:%S");
  *(uint32_t *)(result + 36) = (uint32_t)(uintptr_t)("PM");
  *(uint32_t *)(result + 24) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(result + 28) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(result + 40) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(result + 120) = (uint32_t)(uintptr_t)("June");
  *(uint32_t *)(result + 44) = (uint32_t)(uintptr_t)("Sunday");
  *(uint32_t *)(result + 124) = (uint32_t)(uintptr_t)("July");
  *(uint32_t *)(result + 48) = (uint32_t)(uintptr_t)("Monday");
  *(uint32_t *)(result + 128) = (uint32_t)(uintptr_t)("August");
  *(uint32_t *)(result + 52) = (uint32_t)(uintptr_t)("Tuesday");
  *(uint32_t *)(result + 132) = (uint32_t)(uintptr_t)("September");
  *(uint32_t *)(result + 56) = (uint32_t)(uintptr_t)("Wednesday");
  *(uint32_t *)(result + 136) = (uint32_t)(uintptr_t)("October");
  *(uint32_t *)(result + 60) = (uint32_t)(uintptr_t)("Thursday");
  *(uint32_t *)(result + 64) = (uint32_t)(uintptr_t)("Friday");
  *(uint32_t *)(result + 68) = (uint32_t)(uintptr_t)("Saturday");
  *(uint32_t *)(result + 72) = (uint32_t)(uintptr_t)(&off_1B83938);
  *(uint32_t *)(result + 76) = (uint32_t)(uintptr_t)(&unk_1B8393C);
  *(uint32_t *)(result + 80) = (uint32_t)(uintptr_t)(&unk_1B83940);
  *(uint32_t *)(result + 84) = (uint32_t)(uintptr_t)(&unk_1B83944);
  *(uint32_t *)(result + 88) = (uint32_t)(uintptr_t)(&off_1B83948);
  *(uint32_t *)(result + 92) = (uint32_t)(uintptr_t)(&unk_1B8394C);
  *(uint32_t *)(result + 96) = (uint32_t)(uintptr_t)(&unk_1B83950);
  *(uint32_t *)(result + 100) = (uint32_t)(uintptr_t)("January");
  *(uint32_t *)(result + 104) = (uint32_t)(uintptr_t)("February");
  *(uint32_t *)(result + 108) = (uint32_t)(uintptr_t)("March");
  *(uint32_t *)(result + 112) = (uint32_t)(uintptr_t)("April");
  *(uint32_t *)(result + 116) = (uint32_t)(uintptr_t)("May");
  *(uint32_t *)(result + 140) = (uint32_t)(uintptr_t)("November");
  *(uint32_t *)(result + 164) = (uint32_t)(uintptr_t)("May");
  *(uint32_t *)(result + 144) = (uint32_t)(uintptr_t)("December");
  *(uint32_t *)(result + 168) = (uint32_t)(uintptr_t)(&unk_1B839BA);
  *(uint32_t *)(result + 148) = (uint32_t)(uintptr_t)(&off_1B839AA);
  *(uint32_t *)(result + 172) = (uint32_t)(uintptr_t)(&off_1B839BE);
  *(uint32_t *)(result + 152) = (uint32_t)(uintptr_t)(&unk_1B839AE);
  *(uint32_t *)(result + 176) = (uint32_t)(uintptr_t)(&unk_1B839C2);
  *(uint32_t *)(result + 156) = (uint32_t)(uintptr_t)(&unk_1B839B2);
  *(uint32_t *)(result + 180) = (uint32_t)(uintptr_t)(&off_1B839C6);
  *(uint32_t *)(result + 160) = (uint32_t)(uintptr_t)(&unk_1B839B6);
  *(uint32_t *)(result + 184) = (uint32_t)(uintptr_t)(&unk_1B839CA);
  *(uint32_t *)(result + 188) = (uint32_t)(uintptr_t)(&off_1B839CE);
  *(uint32_t *)(result + 192) = (uint32_t)(uintptr_t)("Dec");
  return result;
}


// ============================================================================
// Address:   0x19549f0 (size: 306 bytes)
// Symbol:    sub_19549F0
// Demangled: sub_19549F0
// ============================================================================
void sub_19549F0(int a1, wchar_t *s, size_t maxsize, wchar_t *format, struct tm *tp)
{
  char *v5;
  char *v6;
  size_t n;
  size_t v8;
  char *locale;

  v5 = setlocale(6, nullptr);
  v6 = v5;
  if ( v5 != nullptr )
  {
    n = strlen(v5) + 1;
    locale = (char *)operator new[](n);
    memcpy(locale, v6, n);
    setlocale(6, *(const char **)(a1 + 16));
    v8 = wcsftime(s, maxsize, format, tp);
    setlocale(6, locale);
    if ( locale != nullptr )
      operator delete[](locale);
  }
  else
  {
    v8 = wcsftime(s, maxsize, format, tp);
    setlocale(6, nullptr);
  }
  if ( v8 == 0 )
    *s = 0;
}


// ============================================================================
// Address:   0x1954b30 (size: 913 bytes)
// Symbol:    sub_1954B30
// Demangled: sub_1954B30
// ============================================================================
int sub_1954B30(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 8);
  if ( result == 0 )
  {
    result = (int)(uintptr_t)(operator new(0xC8u));
    *(uint32_t *)(result + 4) = 0;
    *(uint32_t *)(result + 8) = 0;
    *(uint32_t *)result = (uint32_t)(uintptr_t)(&off_20AB698);
    *(uint32_t *)(result + 12) = 0;
    *(uint32_t *)(result + 16) = 0;
    *(uint32_t *)(result + 20) = 0;
    *(uint32_t *)(result + 24) = 0;
    *(uint32_t *)(result + 28) = 0;
    *(uint32_t *)(result + 32) = 0;
    *(uint32_t *)(result + 36) = 0;
    *(uint32_t *)(result + 40) = 0;
    *(uint32_t *)(result + 44) = 0;
    *(uint32_t *)(result + 48) = 0;
    *(uint32_t *)(result + 52) = 0;
    *(uint32_t *)(result + 56) = 0;
    *(uint32_t *)(result + 60) = 0;
    *(uint32_t *)(result + 64) = 0;
    *(uint32_t *)(result + 68) = 0;
    *(uint32_t *)(result + 72) = 0;
    *(uint32_t *)(result + 76) = 0;
    *(uint32_t *)(result + 80) = 0;
    *(uint32_t *)(result + 84) = 0;
    *(uint32_t *)(result + 88) = 0;
    *(uint32_t *)(result + 92) = 0;
    *(uint32_t *)(result + 96) = 0;
    *(uint32_t *)(result + 100) = 0;
    *(uint32_t *)(result + 104) = 0;
    *(uint32_t *)(result + 108) = 0;
    *(uint32_t *)(result + 112) = 0;
    *(uint32_t *)(result + 116) = 0;
    *(uint32_t *)(result + 120) = 0;
    *(uint32_t *)(result + 124) = 0;
    *(uint32_t *)(result + 128) = 0;
    *(uint32_t *)(result + 132) = 0;
    *(uint32_t *)(result + 136) = 0;
    *(uint32_t *)(result + 140) = 0;
    *(uint32_t *)(result + 144) = 0;
    *(uint32_t *)(result + 148) = 0;
    *(uint32_t *)(result + 152) = 0;
    *(uint32_t *)(result + 156) = 0;
    *(uint32_t *)(result + 160) = 0;
    *(uint32_t *)(result + 164) = 0;
    *(uint32_t *)(result + 168) = 0;
    *(uint32_t *)(result + 172) = 0;
    *(uint32_t *)(result + 176) = 0;
    *(uint32_t *)(result + 180) = 0;
    *(uint32_t *)(result + 184) = 0;
    *(uint32_t *)(result + 188) = 0;
    *(uint32_t *)(result + 192) = 0;
    *(uint8_t *)(result + 196) = 0;
    *(uint32_t *)(a1 + 8) = result;
  }
  *(uint32_t *)(result + 8) = (uint32_t)(uintptr_t)(&unk_1CBA07C);
  *(uint32_t *)(result + 12) = (uint32_t)(uintptr_t)(&unk_1CBA07C);
  *(uint32_t *)(result + 32) = (uint32_t)(uintptr_t)(&unk_1CBA0C4);
  *(uint32_t *)(result + 16) = (uint32_t)(uintptr_t)(&unk_1CBA0A0);
  *(uint32_t *)(result + 20) = (uint32_t)(uintptr_t)(&unk_1CBA0A0);
  *(uint32_t *)(result + 36) = (uint32_t)(uintptr_t)(&unk_1CBA0D0);
  *(uint32_t *)(result + 24) = (uint32_t)(uintptr_t)(&unk_1CB9ED0);
  *(uint32_t *)(result + 28) = (uint32_t)(uintptr_t)(&unk_1CB9ED0);
  *(uint32_t *)(result + 40) = (uint32_t)(uintptr_t)(&unk_1CB9ED0);
  *(uint32_t *)(result + 120) = (uint32_t)(uintptr_t)(&unk_1CBA2B4);
  *(uint32_t *)(result + 44) = (uint32_t)(uintptr_t)(&unk_1CBA0DC);
  *(uint32_t *)(result + 124) = (uint32_t)(uintptr_t)(&unk_1CBA2C8);
  *(uint32_t *)(result + 48) = (uint32_t)(uintptr_t)(&unk_1CBA0F8);
  *(uint32_t *)(result + 128) = (uint32_t)(uintptr_t)(&unk_1CBA2DC);
  *(uint32_t *)(result + 52) = (uint32_t)(uintptr_t)(&unk_1CBA114);
  *(uint32_t *)(result + 132) = (uint32_t)(uintptr_t)(&unk_1CBA2F8);
  *(uint32_t *)(result + 56) = (uint32_t)(uintptr_t)(&unk_1CBA134);
  *(uint32_t *)(result + 136) = (uint32_t)(uintptr_t)(&unk_1CBA320);
  *(uint32_t *)(result + 60) = (uint32_t)(uintptr_t)(&unk_1CBA15C);
  *(uint32_t *)(result + 64) = (uint32_t)(uintptr_t)(&unk_1CBA180);
  *(uint32_t *)(result + 68) = (uint32_t)(uintptr_t)(&unk_1CBA19C);
  *(uint32_t *)(result + 72) = (uint32_t)(uintptr_t)(&unk_1CBA1C0);
  *(uint32_t *)(result + 76) = (uint32_t)(uintptr_t)(&unk_1CBA1D0);
  *(uint32_t *)(result + 80) = (uint32_t)(uintptr_t)(&unk_1CBA1E0);
  *(uint32_t *)(result + 84) = (uint32_t)(uintptr_t)(&unk_1CBA1F0);
  *(uint32_t *)(result + 88) = (uint32_t)(uintptr_t)(&unk_1CBA200);
  *(uint32_t *)(result + 92) = (uint32_t)(uintptr_t)(&unk_1CBA210);
  *(uint32_t *)(result + 96) = (uint32_t)(uintptr_t)(&unk_1CBA220);
  *(uint32_t *)(result + 100) = (uint32_t)(uintptr_t)(&unk_1CBA230);
  *(uint32_t *)(result + 104) = (uint32_t)(uintptr_t)(&unk_1CBA250);
  *(uint32_t *)(result + 108) = (uint32_t)(uintptr_t)(&unk_1CBA274);
  *(uint32_t *)(result + 112) = (uint32_t)(uintptr_t)(&unk_1CBA28C);
  *(uint32_t *)(result + 116) = (uint32_t)(uintptr_t)(&unk_1CBA2A4);
  *(uint32_t *)(result + 140) = (uint32_t)(uintptr_t)(&unk_1CBA340);
  *(uint32_t *)(result + 164) = (uint32_t)(uintptr_t)(&unk_1CBA2A4);
  *(uint32_t *)(result + 144) = (uint32_t)(uintptr_t)(&unk_1CBA364);
  *(uint32_t *)(result + 168) = (uint32_t)(uintptr_t)(&unk_1CBA3C8);
  *(uint32_t *)(result + 148) = (uint32_t)(uintptr_t)(&unk_1CBA388);
  *(uint32_t *)(result + 172) = (uint32_t)(uintptr_t)(&unk_1CBA3D8);
  *(uint32_t *)(result + 152) = (uint32_t)(uintptr_t)(&unk_1CBA398);
  *(uint32_t *)(result + 176) = (uint32_t)(uintptr_t)(&unk_1CBA3E8);
  *(uint32_t *)(result + 156) = (uint32_t)(uintptr_t)(&unk_1CBA3A8);
  *(uint32_t *)(result + 180) = (uint32_t)(uintptr_t)(&unk_1CBA3F8);
  *(uint32_t *)(result + 160) = (uint32_t)(uintptr_t)(&unk_1CBA3B8);
  *(uint32_t *)(result + 184) = (uint32_t)(uintptr_t)(&unk_1CBA408);
  *(uint32_t *)(result + 188) = (uint32_t)(uintptr_t)(&unk_1CBA418);
  *(uint32_t *)(result + 192) = (uint32_t)(uintptr_t)(&unk_1CBA428);
  return result;
}


// ============================================================================
// Address:   0x1954ed0 (size: 77 bytes)
// Symbol:    sub_1954ED0
// Demangled: sub_1954ED0
// ============================================================================
void __noreturn sub_1954ED0(uint64_t *a1)
{
  if ( a1 != nullptr )
  {
    _cxa_begin_catch(a1);
    if ( (int32_t)(uint64_t)(*a1 - 0x474E5543432B2B00LL) <= 1 )
      __cxxabiv1::__terminate(*((void (**)())a1 - 9));
  }
  std::terminate();
}


// ============================================================================
// Address:   0x1954f20 (size: 545 bytes)
// Symbol:    _ZN9__gnu_cxx27__verbose_terminate_handlerEv
// Demangled: __gnu_cxx::__verbose_terminate_handler(void)
// ============================================================================
void __noreturn __gnu_cxx::__verbose_terminate_handler()
{
  type_info *v0;
  uint8_t *v1;
  bool v2;
  const char *v3;
  FILE *v4;
  typedef char *_g4_t_s;
  typedef int _g4_t_status[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_s)) > _g4_s0 ? (12u + sizeof(_g4_t_s)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_status)) > _g4_s1 ? (28u + sizeof(_g4_t_status)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 12u);
  _g4_t_status &status = *reinterpret_cast<_g4_t_status *>(_g4_sf + 28u);

  if ( byte_21402FC == 0 )
  {
    byte_21402FC = 1;
    v0 = _cxa_current_exception_type();
    if ( v0 != nullptr )
    {
      v1 = *((uint8_t **)v0 + 1);
      v2 = *v1 == 42;
      status[0] = -1;
      v3 = (const char *)(&v1[v2]);
      s = _cxa_demangle(v3, nullptr, nullptr, status);
      v4 = stderr;
      fwrite("terminate called after throwing an instance of '", 1u, 0x30u, stderr);
      if ( status[0] != 0 )
        fputs(v3, v4);
      else
        fputs(s, v4);
      fwrite("'\n", 1u, 2u, stderr);
      if ( status[0] == 0 )
        free(s);
      _cxa_rethrow();
    }
    fwrite("terminate called without an active exception\n", 1u, 0x2Du, stderr);
    abort();
  }
  fwrite("terminate called recursively\n", 1u, 0x1Du, stderr);
  abort();
}


// ============================================================================
// Address:   0x1955150 (size: 156 bytes)
// Symbol:    sub_1955150
// Demangled: sub_1955150
// ============================================================================
uint32_t *sub_1955150(uint32_t *a1, int a2, int a3, int a4)
{
  uint32_t *result;
  int v6;

  switch ( a2 )
  {
    case 1:
    case 2:
    case 3:
    case 4:
    case 11:
    case 29:
    case 39:
    case 41:
    case 47:
    case 48:
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 56:
    case 66:
      if ( a4 == 0 )
        goto LABEL_2;
    case 9:
    case 10:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 30:
    case 31:
    case 32:
    case 33:
    case 34:
    case 36:
    case 46:
    case 55:
    case 59:
    case 60:
    case 61:
    case 65:
      if ( a3 == 0 )
        goto LABEL_2;
      v6 = a1[5];
      result = nullptr;
      if ( v6 < (int32_t)a1[6] )
        goto LABEL_7;
      return result;
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 37:
    case 42:
    case 43:
      goto LABEL_6;
    case 38:
      if ( a4 == 0 )
        goto LABEL_2;
LABEL_6:
      v6 = a1[5];
      result = nullptr;
      if ( v6 < (int32_t)a1[6] )
      {
LABEL_7:
        a1[5] = v6 + 1;
        result = (uint32_t *)(a1[4] + 12 * v6);
        if ( result != nullptr )
        {
          *result = a2;
          result[1] = a3;
          result[2] = a4;
        }
      }
      break;
    default:
LABEL_2:
      result = nullptr;
      break;
  }
  return result;
}


// ============================================================================
// Address:   0x19551f0 (size: 96 bytes)
// Symbol:    sub_19551F0
// Demangled: sub_19551F0
// ============================================================================
uint32_t *sub_19551F0(uint32_t *a1, int a2, int a3)
{
  int v3;
  uint32_t *result;

  v3 = a1[5];
  if ( v3 >= (int32_t)a1[6] )
    return nullptr;
  a1[5] = v3 + 1;
  result = (uint32_t *)(a1[4] + 12 * v3);
  if ( result == nullptr || a2 == 0 || a3 == 0 )
    return nullptr;
  result[1] = a2;
  result[2] = a3;
  *result = 0;
  return result;
}


// ============================================================================
// Address:   0x1955250 (size: 164 bytes)
// Symbol:    sub_1955250
// Demangled: sub_1955250
// ============================================================================
uint32_t *sub_1955250(int a1, uint32_t *a2, int a3)
{
  char i;
  int v6;
  uint32_t *v7;

  for ( i = **(uint8_t **)(a1 + 12); ; i = **(uint8_t **)(a1 + 12) )
  {
    if ( i == 86 || i == 114 )
    {
      ++*(uint32_t *)(a1 + 12);
      *(uint32_t *)(a1 + 48) += 9;
      v6 = i == 114 ? (a3 == 0 ? 23 : 26) : a3 == 0 ? 24 : 27;
    }
    else
    {
      if ( i != 75 )
        return a2;
      ++*(uint32_t *)(a1 + 12);
      *(uint32_t *)(a1 + 48) += 6;
      v6 = a3 == 0 ? 25 : 28;
    }
    v7 = sub_1955150((uint32_t *)a1, v6, 0, 0);
    *a2 = (uint32_t)(uintptr_t)(v7);
    if ( v7 == nullptr )
      break;
    a2 = v7 + 1;
  }
  return nullptr;
}


// ============================================================================
// Address:   0x1955300 (size: 512 bytes)
// Symbol:    sub_1955300
// Demangled: sub_1955300
// ============================================================================
uint32_t *sub_1955300(int a1, int a2)
{
  uint8_t *v3;
  uint32_t *result;
  char v5;
  unsigned int v6;
  unsigned int v7;
  unsigned int i;
  char *v9;
  int v10;
  uint32_t *v11;
  int v12;
  int v13;
  uint32_t *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  bool v20;

  v3 = *(uint8_t **)(a1 + 12);
  result = nullptr;
  if ( *v3 != 83 )
    return result;
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v3 + 1);
  v5 = v3[1];
  if ( v5 != 0 )
  {
    *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v3 + 2);
    if ( (uint8_t)(v5 - 48) <= 9u || v5 == 95 )
    {
      v6 = 0;
      v7 = 0;
      if ( v5 == 95 )
      {
LABEL_15:
        result = nullptr;
        if ( v7 < *(uint32_t *)(a1 + 32) )
        {
          v10 = *(uint32_t *)(a1 + 28);
          ++*(uint32_t *)(a1 + 40);
          return *(uint32_t **)(v10 + 4 * v7);
        }
        return result;
      }
    }
    else
    {
      v6 = 0;
      if ( (uint8_t)(v5 - 65) > 0x19u )
        goto LABEL_19;
    }
    if ( (uint8_t)(v5 - 48) > 9u )
      goto LABEL_12;
LABEL_7:
    for ( i = v5 + 36 * v6 - 48; v6 <= i; i = v5 + 36 * v6 - 55 )
    {
      v9 = *(char **)(a1 + 12);
      v5 = *v9;
      if ( *v9 != 0 )
      {
        *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v9 + 1);
        if ( v5 == 95 )
        {
          v7 = i + 1;
          goto LABEL_15;
        }
      }
      v6 = i;
      if ( (uint8_t)(v5 - 48) <= 9u )
        goto LABEL_7;
LABEL_12:
      if ( (uint8_t)(v5 - 65) > 0x19u )
        return nullptr;
    }
    return nullptr;
  }
LABEL_19:
  v20 = (*(uint8_t *)(a1 + 8) & 8) != 0;
  if ( a2 != 0 && (*(uint8_t *)(a1 + 8) & 8) == 0 )
    v20 = (uint8_t)(**(uint8_t **)(a1 + 12) - 67) <= 1u;
  v11 = (uint32_t *)(&unk_203E580);
  if ( v5 != 116 )
  {
    do
    {
      v11 += 7;
      if ( (uintptr_t)v11 >= (uintptr_t)dword_203E644 )
        return nullptr;
    }
    while ( v5 != *(uint8_t *)v11 );
  }
  v12 = v11[5];
  if ( v12 != 0 )
  {
    v13 = *(uint32_t *)(a1 + 20);
    v14 = nullptr;
    v15 = v11[6];
    if ( v13 < (int32_t)*(uint32_t *)(a1 + 24) )
    {
      v16 = 3 * v13++;
      *(uint32_t *)(a1 + 20) = v13;
      v14 = (uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * v16);
      if ( v14 != nullptr )
      {
        *v14 = 22;
        v14[1] = v12;
        v14[2] = v15;
      }
    }
    *(uint32_t *)(a1 + 44) = (uint32_t)(uintptr_t)(v14);
  }
  else
  {
    v13 = *(uint32_t *)(a1 + 20);
  }
  if ( v20 )
  {
    v17 = v11[3];
    v18 = v11[4];
  }
  else
  {
    v17 = v11[1];
    v18 = v11[2];
  }
  *(uint32_t *)(a1 + 48) += v18;
  result = nullptr;
  if ( v13 < (int32_t)*(uint32_t *)(a1 + 24) )
  {
    v19 = *(uint32_t *)(a1 + 16);
    *(uint32_t *)(a1 + 20) = v13 + 1;
    result = (uint32_t *)(v19 + 12 * v13);
    if ( result != nullptr )
    {
      *result = 22;
      result[1] = v17;
      result[2] = v18;
    }
  }
  return result;
}


// ============================================================================
// Address:   0x1955500 (size: 118 bytes)
// Symbol:    sub_1955500
// Demangled: sub_1955500
// ============================================================================
int sub_1955500(int result, char a2)
{
  int v2;
  int v3;
  int v4;
  char v5;
  int v6;

  v2 = *(uint32_t *)(result + 260);
  v3 = v2 + 1;
  if ( v2 == 255 )
  {
    v4 = *(uint32_t *)(result + 272);
    *(uint8_t *)(result + 259) = 0;
    v6 = result;
    v5 = a2;
    (*(void (**)(int, int, int))(result + 268))(result + 4, 255, v4);
    result = v6;
    v3 = 1;
    v2 = 0;
    a2 = v5;
    ++*(uint32_t *)(v6 + 292);
  }
  *(uint8_t *)(result + v2 + 4) = a2;
  *(uint32_t *)(result + 260) = v3;
  *(uint8_t *)(result + 264) = a2;
  return result;
}


// ============================================================================
// Address:   0x1955580 (size: 203 bytes)
// Symbol:    sub_1955580
// Demangled: sub_1955580
// ============================================================================
uint32_t *sub_1955580(int a1, uint32_t *a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1955580)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}


// ============================================================================
// Address:   0x1955650 (size: 127 bytes)
// Symbol:    sub_1955650
// Demangled: sub_1955650
// ============================================================================
int sub_1955650(char **a1)
{
  int v1;
  char *v2;
  char *v3;
  int v4;
  char v6;

  v1 = 0;
  v2 = *a1;
  v6 = **a1;
  if ( v6 == 110 )
  {
    *a1 = v2 + 1;
    LOWORD(v1) = 1;
    v6 = v2[1];
  }
  if ( (uint8_t)(v6 - 48) > 9u )
  {
    v4 = 0;
  }
  else
  {
    v3 = *a1;
    v4 = 0;
    do
    {
      *a1 = ++v3;
      v4 = v6 + 10 * v4 - 48;
      v6 = *v3;
    }
    while ( (uint8_t)(*v3 - 48) <= 9u );
  }
  if ( v1 != 0 )
    return -v4;
  return v4;
}


// ============================================================================
// Address:   0x19556d0 (size: 91 bytes)
// Symbol:    sub_19556D0
// Demangled: sub_19556D0
// ============================================================================
int sub_19556D0(int a1)
{
  uint8_t *v1;
  int v3;
  int v5;

  v1 = *(uint8_t **)(a1 + 12);
  if ( *v1 == 95 )
  {
    v5 = 0;
  }
  else
  {
    if ( *v1 == 110 )
      return -1;
    v3 = sub_1955650((char **)(a1 + 12));
    v1 = *(uint8_t **)(a1 + 12);
    if ( *v1 != 95 )
      return -1;
    v5 = v3 + 1;
  }
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v1 + 1);
  return v5;
}


// ============================================================================
// Address:   0x1955730 (size: 111 bytes)
// Symbol:    sub_1955730
// Demangled: sub_1955730
// ============================================================================
uint32_t *sub_1955730(uint32_t *a1)
{
  uint8_t *v2;
  uint32_t *v3;
  int v5;
  int v6;
  int v7;

  v2 = (uint8_t *)a1[3];
  v3 = nullptr;
  if ( *v2 != 84 )
    return v3;
  a1[3] = (uint32_t)(uintptr_t)(v2 + 1);
  v5 = sub_19556D0((int)(uintptr_t)(a1));
  if ( v5 < 0 )
    return v3;
  ++a1[10];
  v6 = a1[5];
  if ( v6 >= (int32_t)a1[6] )
    return v3;
  v7 = a1[4];
  a1[5] = v6 + 1;
  v3 = (uint32_t *)(v7 + 12 * v6);
  if ( v3 == nullptr )
    return v3;
  v3[1] = v5;
  *v3 = 5;
  return (uint32_t *)(v7 + 12 * v6);
}


// ============================================================================
// Address:   0x19557a0 (size: 223 bytes)
// Symbol:    sub_19557A0
// Demangled: sub_19557A0
// ============================================================================
uint32_t *sub_19557A0(int a1)
{
  int v2;
  uint32_t *result;
  uint8_t *s1;
  bool v5;
  uint8_t *v6;
  char v7;

  v2 = sub_1955650((char **)(a1 + 12));
  result = nullptr;
  if ( v2 > 0 )
  {
    s1 = *(uint8_t **)(a1 + 12);
    if ( v2 <= (int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(s1)) )
    {
      v5 = (*(uint8_t *)(a1 + 8) & 4) == 0;
      v6 = &s1[v2];
      *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&s1[v2]);
      if ( !v5 && *v6 == 36 )
        *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v6 + 1);
      if ( v2 > 9 && memcmp(s1, "_GLOBAL_", 8u) == 0 && ((v7 = s1[8]) == 95 || v7 == 46 || v7 == 36) && s1[9] == 78 )
      {
        *(uint32_t *)(a1 + 48) = *(uint32_t *)(a1 + 48) + 22 - v2;
        result = sub_19551F0((uint32_t *)a1, (int)(uintptr_t)("(anonymous namespace)"), 21);
      }
      else
      {
        result = sub_19551F0((uint32_t *)a1, (int)(uintptr_t)(s1), v2);
      }
    }
    *(uint32_t *)(a1 + 44) = (uint32_t)(uintptr_t)(result);
  }
  return result;
}


// ============================================================================
// Address:   0x1955880 (size: 142 bytes)
// Symbol:    sub_1955880
// Demangled: sub_1955880
// ============================================================================
int sub_1955880(int a1, int a2)
{
  uint8_t *v3;
  int v4;
  uint8_t *v6;
  uint8_t *v7;

  if ( a2 == 0 )
  {
    v3 = *(uint8_t **)(a1 + 12);
    v4 = 0;
    LOBYTE(a2) = *v3;
    if ( *v3 == 0 )
      return v4;
    a2 = (char)a2;
    *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v3 + 1);
  }
  if ( a2 == 104 )
  {
    sub_1955650((char **)(a1 + 12));
  }
  else
  {
    v4 = 0;
    if ( a2 != 118 )
      return v4;
    sub_1955650((char **)(a1 + 12));
    v6 = *(uint8_t **)(a1 + 12);
    if ( *v6 != 95 )
      return v4;
    *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v6 + 1);
    sub_1955650((char **)(a1 + 12));
  }
  v7 = *(uint8_t **)(a1 + 12);
  v4 = 0;
  if ( *v7 == 95 )
  {
    LOWORD(v4) = 1;
    *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v7 + 1);
  }
  return v4;
}


// ============================================================================
// Address:   0x1955910 (size: 36 bytes)
// Symbol:    sub_1955910
// Demangled: sub_1955910
// ============================================================================
int sub_1955910(uint32_t *a1, int a2)
{
  int result;
  int v4;

  result = 0;
  if ( a2 != 0 )
  {
    v4 = a1[8];
    if ( v4 < (int32_t)a1[9] )
    {
      *(uint32_t *)(a1[7] + 4 * v4) = a2;
      a1[8] = v4 + 1;
      return 1;
    }
  }
  return result;
}


// ============================================================================
// Address:   0x1955940 (size: 228 bytes)
// Symbol:    sub_1955940
// Demangled: sub_1955940
// ============================================================================
void sub_1955940(void *src, size_t n, int a3)
{
  size_t v3;
  size_t v4;
  void *v5;

  v3 = *(uint32_t *)(a3 + 8);
  v4 = n + *(uint32_t *)(a3 + 4) + 1;
  if ( v4 > v3 )
  {
    if ( *(uint32_t *)(a3 + 12) != 0 )
      return;
    if ( v3 != 0 || (LOWORD(v3) = 2, v4 > 2) )
    {
      do
        v3 *= 2;
      while ( v4 > v3 );
    }
    v5 = realloc(*(void **)a3, v3);
    if ( v5 == nullptr )
    {
      free(*(void **)a3);
      *(uint32_t *)a3 = 0;
      *(uint32_t *)(a3 + 4) = 0;
      *(uint32_t *)(a3 + 8) = 0;
      *(uint32_t *)(a3 + 12) = 1;
      return;
    }
    *(uint32_t *)a3 = (uint32_t)(uintptr_t)(v5);
    *(uint32_t *)(a3 + 8) = v3;
  }
  if ( *(uint32_t *)(a3 + 12) == 0 )
  {
    memcpy((void *)(*(uint32_t *)(a3 + 4) + *(uint32_t *)a3), src, n);
    *(uint8_t *)(*(uint32_t *)(a3 + 4) + n + *(uint32_t *)a3) = 0;
    *(uint32_t *)(a3 + 4) += n;
  }
}


// ============================================================================
// Address:   0x1955a30 (size: 2133 bytes)
// Symbol:    sub_1955A30
// Demangled: sub_1955A30
// ============================================================================
uint32_t *sub_1955A30(int a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1955a30)((uint32_t)a1);
}


// ============================================================================
// Address:   0x1956290 (size: 167 bytes)
// Symbol:    sub_1956290
// Demangled: sub_1956290
// ============================================================================
int sub_1956290(uint32_t *a1)
{
  char *v2;
  char v3;
  int result;
  int *v5;
  uint32_t *v6;
  char v7;
  uint32_t *v8;
  uint32_t *v9;
  int v10;
  typedef int _g4_t_v11;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v11)) > _g4_s0 ? (12u + sizeof(_g4_t_v11)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);

  v2 = (char *)a1[3];
  v11 = 0;
  v3 = *v2;
  result = 0;
  if ( v3 != 0 && v3 != 69 )
  {
    v5 = &v11;
    if ( v3 != 46 )
    {
      do
      {
        v8 = sub_1955A30((int)(uintptr_t)(a1));
        if ( v8 == nullptr )
          return 0;
        v6 = sub_1955150(a1, 42, (int)(uintptr_t)(v8), 0);
        *v5 = (int)(uintptr_t)(v6);
        if ( v6 == nullptr )
          return 0;
        v5 = (int *)(v6 + 2);
        v7 = *(uint8_t *)a1[3];
      }
      while ( v7 != 69 && v7 != 0 && v7 != 46 );
      result = v11;
      if ( v11 != 0 && *(uint32_t *)(v11 + 8) == 0 )
      {
        v9 = *(uint32_t **)(v11 + 4);
        if ( *v9 == 35 )
        {
          v10 = v9[1];
          if ( *(uint32_t *)(v10 + 16) == 9 )
          {
            a1[12] -= *(uint32_t *)(v10 + 4);
            *(uint32_t *)(result + 4) = 0;
          }
        }
      }
    }
  }
  return result;
}


// ============================================================================
// Address:   0x1956340 (size: 87 bytes)
// Symbol:    sub_1956340
// Demangled: sub_1956340
// ============================================================================
uint32_t *sub_1956340(uint32_t *a1, int a2)
{
  uint8_t *v3;
  uint32_t *v4;
  int v5;
  uint32_t *result;

  v3 = (uint8_t *)a1[3];
  if ( *v3 == 74 )
  {
    a1[3] = (uint32_t)(uintptr_t)(v3 + 1);
  }
  else
  {
    v4 = nullptr;
    if ( a2 == 0 )
      goto LABEL_3;
  }
  v4 = sub_1955A30((int)(uintptr_t)(a1));
  if ( v4 == nullptr )
    return nullptr;
LABEL_3:
  v5 = sub_1956290(a1);
  result = nullptr;
  if ( v5 != 0 )
    return sub_1955150(a1, 37, (int)(uintptr_t)(v4), v5);
  return result;
}


// ============================================================================
// Address:   0x19563a0 (size: 435 bytes)
// Symbol:    sub_19563A0
// Demangled: sub_19563A0
// ============================================================================
uint32_t *sub_19563A0(uint32_t *a1)
{
  char *v1;
  int v2;
  int v3;
  char **v4;
  char v5;
  uint32_t *result;
  char v7;
  uint32_t *v8;
  uint32_t *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  char v14;
  char v15;

  v1 = (char *)a1[3];
  v15 = 0;
  v14 = *v1;
  if ( *v1 == 0 )
    goto LABEL_6;
  a1[3] = (uint32_t)(uintptr_t)(v1 + 1);
  v15 = v1[1];
  if ( v15 != 0 )
    a1[3] = (uint32_t)(uintptr_t)(v1 + 2);
  if ( v14 != 118 )
  {
    if ( v15 == 118 && v14 == 99 )
    {
      v8 = sub_1955A30((int)(uintptr_t)(a1));
      return sub_1955150(a1, 46, (int)(uintptr_t)(v8), 0);
    }
    goto LABEL_6;
  }
  if ( (uint8_t)(v15 - 48) > 9u )
  {
LABEL_6:
    v2 = 52;
    v3 = 0;
    while ( 1 )
    {
      v4 = (char **)(&(&off_203E660[4 * v3])[4 * ((v2 - v3) / 2)]);
      v5 = **v4;
      if ( v14 == v5 )
      {
        v7 = (*v4)[1];
        if ( v15 == v7 )
        {
          v12 = a1[5];
          result = nullptr;
          if ( v12 < (int32_t)a1[6] )
          {
            v13 = a1[4];
            a1[5] = v12 + 1;
            result = (uint32_t *)(v13 + 12 * v12);
            if ( result != nullptr )
            {
              *result = 44;
              result[1] = (uint32_t)(uintptr_t)(v4);
            }
          }
          return result;
        }
        if ( v7 <= v15 )
        {
LABEL_15:
          v3 += (v2 - v3) / 2 + 1;
          goto LABEL_10;
        }
      }
      else if ( v5 <= v14 )
      {
        goto LABEL_15;
      }
      v2 = v3 + (v2 - v3) / 2;
LABEL_10:
      if ( v3 == v2 )
        return nullptr;
    }
  }
  v9 = sub_19557A0((int)(uintptr_t)(a1));
  v10 = a1[5];
  result = nullptr;
  if ( v10 < (int32_t)a1[6] )
  {
    v11 = a1[4];
    a1[5] = v10 + 1;
    result = (uint32_t *)(v11 + 12 * v10);
    if ( result != nullptr )
    {
      if ( v9 != nullptr )
      {
        *result = 45;
        result[2] = (uint32_t)(uintptr_t)(v9);
        result[1] = v15 - 48;
      }
      else
      {
        return nullptr;
      }
    }
  }
  return result;
}


// ============================================================================
// Address:   0x1956560 (size: 741 bytes)
// Symbol:    sub_1956560
// Demangled: sub_1956560
// ============================================================================
uint32_t *sub_1956560(int a1)
{
  char *v1;
  char v3;
  uint32_t *v4;
  char v5;
  uint32_t *v7;
  uint32_t *v8;
  uint8_t *v9;
  int v10;
  int v11;
  int v12;
  uint32_t *v13;
  char v14;
  int v15;
  int v16;
  bool v17; // cc
  int v18;
  int v19;
  uint8_t *v20;
  int v21;
  int v22;
  int v23;
  char v24;
  int v25;
  int v26;
  int v27;

  v1 = *(char **)(a1 + 12);
  v3 = *v1;
  if ( (uint8_t)(*v1 - 48) > 9u )
  {
    if ( (uint8_t)(v3 - 97) <= 0x19u )
    {
      v7 = sub_19563A0((uint32_t *)a1);
      v4 = v7;
      if ( v7 != nullptr && *v7 == 44 )
        *(uint32_t *)(a1 + 48) += *(uint32_t *)(v7[1] + 8) + 7;
      return v4;
    }
    if ( (uint8_t)(v3 - 67) <= 1u )
    {
      v13 = *(uint32_t **)(a1 + 44);
      if ( v13 != nullptr && (*v13 == 0 || *v13 == 22) )
      {
        *(uint32_t *)(a1 + 48) += v13[2];
        v3 = *v1;
      }
      if ( v3 == 67 )
      {
        v24 = v1[1];
        if ( v24 == 50 )
        {
          v25 = 2;
        }
        else if ( v24 == 51 )
        {
          v25 = 3;
        }
        else
        {
          v25 = 1;
          if ( v24 != 49 )
            return nullptr;
        }
        v26 = *(uint32_t *)(a1 + 20);
        v17 = v26 < (int32_t)*(uint32_t *)(a1 + 24);
        *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v1 + 2);
        if ( v17 )
        {
          v27 = *(uint32_t *)(a1 + 16);
          *(uint32_t *)(a1 + 20) = v26 + 1;
          v4 = (uint32_t *)(v27 + 12 * v26);
          if ( v4 != nullptr && v13 != nullptr )
          {
            *v4 = 7;
            v4[1] = v25;
            v4[2] = (uint32_t)(uintptr_t)(v13);
            return v4;
          }
        }
        return nullptr;
      }
      if ( v3 == 68 )
      {
        v14 = v1[1];
        if ( v14 == 49 )
        {
          v15 = 2;
        }
        else if ( v14 == 50 )
        {
          v15 = 3;
        }
        else
        {
          v15 = 1;
          if ( v14 != 48 )
            return nullptr;
        }
        v16 = *(uint32_t *)(a1 + 20);
        v17 = v16 < (int32_t)*(uint32_t *)(a1 + 24);
        *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v1 + 2);
        if ( v17 )
        {
          v18 = *(uint32_t *)(a1 + 16);
          *(uint32_t *)(a1 + 20) = v16 + 1;
          v4 = (uint32_t *)(v18 + 12 * v16);
          if ( v4 != nullptr && v13 != nullptr )
          {
            *v4 = 8;
            v4[1] = v15;
            v4[2] = (uint32_t)(uintptr_t)(v13);
            return v4;
          }
        }
      }
    }
    else
    {
      if ( v3 != 76 )
      {
        v4 = nullptr;
        if ( v3 == 85 )
        {
          v5 = v1[1];
          if ( v5 == 108 )
          {
            *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v1 + 1);
            if ( v1[1] != 108 )
              return v4;
            *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v1 + 2);
            v19 = sub_1956290((uint32_t *)a1);
            if ( v19 == 0 )
              return v4;
            v20 = *(uint8_t **)(a1 + 12);
            if ( *v20 != 69 )
              return v4;
            *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v20 + 1);
            v21 = sub_19556D0(a1);
            if ( v21 < 0 )
              return v4;
            v22 = *(uint32_t *)(a1 + 20);
            v4 = nullptr;
            if ( v22 < (int32_t)*(uint32_t *)(a1 + 24) )
            {
              v23 = *(uint32_t *)(a1 + 16);
              *(uint32_t *)(a1 + 20) = v22 + 1;
              v4 = (uint32_t *)(v23 + 12 * v22);
              if ( v4 != nullptr )
              {
                *v4 = 62;
                v4[1] = v19;
                v4[2] = v21;
              }
            }
          }
          else
          {
            if ( v5 != 116 )
              return v4;
            *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v1 + 1);
            if ( v1[1] != 116 )
              return v4;
            *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v1 + 2);
            v10 = sub_19556D0(a1);
            if ( v10 < 0 )
              return v4;
            v11 = *(uint32_t *)(a1 + 20);
            if ( v11 < (int32_t)*(uint32_t *)(a1 + 24) )
            {
              v12 = *(uint32_t *)(a1 + 16);
              *(uint32_t *)(a1 + 20) = v11 + 1;
              v4 = (uint32_t *)(v12 + 12 * v11);
              if ( v4 != nullptr )
              {
                *v4 = 64;
                v4[1] = v10;
              }
            }
          }
          if ( sub_1955910((uint32_t *)a1, (int)(uintptr_t)(v4)) == 0 )
            return nullptr;
        }
        return v4;
      }
      *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v1 + 1);
      v8 = sub_19557A0(a1);
      if ( v8 != nullptr )
      {
        v9 = *(uint8_t **)(a1 + 12);
        v4 = v8;
        if ( *v9 == 95 )
        {
          *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v9 + 1);
          if ( sub_1955650((char **)(a1 + 12)) < 0 )
            return nullptr;
        }
        return v4;
      }
    }
    return nullptr;
  }
  return sub_19557A0(a1);
}


// ============================================================================
// Address:   0x1956850 (size: 1514 bytes)
// Symbol:    sub_1956850
// Demangled: sub_1956850
// ============================================================================
uint32_t *sub_1956850(int a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1956850)((uint32_t)a1, (uint32_t)a2);
}


// ============================================================================
// Address:   0x1956e40 (size: 330 bytes)
// Symbol:    sub_1956E40
// Demangled: sub_1956E40
// ============================================================================
uint32_t *sub_1956E40(int a1, int a2)
{
  uint8_t *v4;
  uint32_t *v5;
  char v7;
  char v8;
  char v9;
  uint8_t *v10;
  char v11;
  uint8_t *v12;
  uint32_t *v13;
  char *v14;

  v4 = *(uint8_t **)(a1 + 12);
  if ( *v4 == 95 )
  {
    *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v4 + 1);
    v7 = v4[1];
    v5 = nullptr;
    ++v4;
    if ( v7 != 90 )
      return v5;
LABEL_6:
    *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v4 + 1);
    v5 = sub_1956850(a1, a2);
    if ( a2 == 0 || (*(uint8_t *)(a1 + 8) & 1) == 0 )
      return v5;
    while ( 1 )
    {
      v14 = *(char **)(a1 + 12);
      if ( *v14 != 46 )
        return v5;
      v8 = v14[1];
      if ( (uint8_t)(v8 - 97) <= 0x19u || v8 == 95 )
        break;
      if ( (uint8_t)(v8 - 48) > 9u )
        return v5;
      v9 = *v14;
      v10 = *(uint8_t **)(a1 + 12);
LABEL_13:
      if ( v9 == 46 )
      {
        do
        {
          if ( (uint8_t)(v10[1] - 48) > 9u )
            break;
          v11 = v10[2];
          v12 = v10 + 2;
          if ( (uint8_t)(v11 - 48) <= 9u )
          {
            do
              v11 = *++v12;
            while ( (uint8_t)(*v12 - 48) <= 9u );
            v10 = v12;
          }
          else
          {
            v10 += 2;
          }
        }
        while ( v11 == 46 );
      }
      *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v10);
      v13 = sub_19551F0((uint32_t *)a1, (int)(uintptr_t)v14, v10 - (uint8_t *)(v14));
      v5 = sub_1955150((uint32_t *)a1, 66, (int)(uintptr_t)(v5), (int)(uintptr_t)(v13));
    }
    v10 = (uint8_t *)(v14 + 2);
    v9 = v14[2];
    if ( (uint8_t)(v9 - 97) > 0x19u )
      goto LABEL_23;
    while ( 1 )
    {
      do
        v9 = *++v10;
      while ( (uint8_t)(*v10 - 97) <= 0x19u );
LABEL_23:
      if ( v9 != 95 )
        goto LABEL_13;
    }
  }
  v5 = nullptr;
  if ( a2 == 0 )
  {
    v5 = nullptr;
    if ( *v4 == 90 )
      goto LABEL_6;
  }
  return v5;
}


// ============================================================================
// Address:   0x1956f90 (size: 296 bytes)
// Symbol:    sub_1956F90
// Demangled: sub_1956F90
// ============================================================================
uint32_t *sub_1956F90(uint32_t *a1)
{
  uint8_t *v2;
  char v4;
  uint32_t *v5;
  int v6;
  uint8_t *v7;
  int v8;
  char v9;
  uint8_t *v10;
  int v11;
  uint32_t *v12;
  uint32_t *v13;
  uint8_t *v14;
  int v15;

  v2 = (uint8_t *)a1[3];
  if ( *v2 != 76 )
    return nullptr;
  a1[3] = (uint32_t)(uintptr_t)(v2 + 1);
  v4 = v2[1];
  if ( v4 == 90 || v4 == 95 )
  {
    v13 = sub_1956E40((int)(uintptr_t)(a1), 0);
    v14 = (uint8_t *)a1[3];
    if ( *v14 != 69 )
      return nullptr;
    goto LABEL_18;
  }
  v5 = sub_1955A30((int)(uintptr_t)(a1));
  v6 = (int)(uintptr_t)(v5);
  if ( v5 == nullptr )
    return nullptr;
  if ( *v5 == 35 )
  {
    v15 = v5[1];
    if ( *(uint32_t *)(v15 + 16) != 0 )
      a1[12] -= *(uint32_t *)(v15 + 4);
  }
  v7 = (uint8_t *)a1[3];
  v8 = 53;
  v9 = *v7;
  if ( *v7 == 110 )
  {
    LOWORD(v8) = 54;
    a1[3] = (uint32_t)(uintptr_t)(v7 + 1);
    v9 = *++v7;
  }
  if ( v9 == 69 )
  {
    v11 = 0;
    goto LABEL_15;
  }
  if ( v9 == 0 )
    return nullptr;
  v10 = v7;
  while ( 1 )
  {
    a1[3] = (uint32_t)(uintptr_t)(++v10);
    if ( *v10 == 69 )
      break;
    if ( *v10 == 0 )
      return nullptr;
  }
  v11 = v10 - v7;
LABEL_15:
  v12 = sub_19551F0(a1, (int)(uintptr_t)(v7), v11);
  v13 = sub_1955150(a1, v8, v6, (int)(uintptr_t)(v12));
  v14 = (uint8_t *)a1[3];
  if ( *v14 != 69 )
    return nullptr;
LABEL_18:
  a1[3] = (uint32_t)(uintptr_t)(v14 + 1);
  return v13;
}


// ============================================================================
// Address:   0x19570c0 (size: 1095 bytes)
// Symbol:    sub_19570C0
// Demangled: sub_19570C0
// ============================================================================
uint32_t *sub_19570C0(uint32_t *a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_19570c0)((uint32_t)(uintptr_t)a1);
}


// ============================================================================
// Address:   0x1957510 (size: 259 bytes)
// Symbol:    sub_1957510
// Demangled: sub_1957510
// ============================================================================
uint32_t *sub_1957510(uint32_t *a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1957510)((uint32_t)(uintptr_t)a1);
}


// ============================================================================
// Address:   0x1957620 (size: 155 bytes)
// Symbol:    sub_1957620
// Demangled: sub_1957620
// ============================================================================
uint32_t *sub_1957620(uint32_t *a1)
{
  uint8_t *v2;
  int *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint8_t *v6;
  typedef int _g4_t_v8;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v8)) > _g4_s0 ? (12u + sizeof(_g4_t_v8)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);

  v2 = (uint8_t *)a1[3];
  v8 = 0;
  v3 = &v8;
  if ( *v2 == 69 )
  {
    a1[3] = (uint32_t)(uintptr_t)(v2 + 1);
    return sub_1955150(a1, 42, 0, 0);
  }
  else
  {
    while ( 1 )
    {
      v4 = sub_19570C0(a1);
      if ( v4 == nullptr )
        break;
      v5 = sub_1955150(a1, 42, (int)(uintptr_t)(v4), 0);
      *v3 = (int)(uintptr_t)(v5);
      if ( v5 == nullptr )
        break;
      v3 = (int *)(v5 + 2);
      v6 = (uint8_t *)a1[3];
      if ( *v6 == 69 )
      {
        a1[3] = (uint32_t)(uintptr_t)(v6 + 1);
        return (uint32_t *)v8;
      }
    }
    return nullptr;
  }
}


// ============================================================================
// Address:   0x19576c0 (size: 1037 bytes)
// Symbol:    sub_19576C0
// Demangled: sub_19576C0
// ============================================================================
uint32_t *sub_19576C0(int a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_19576c0)((uint32_t)a1);
}


// ============================================================================
// Address:   0x1957ad0 (size: 169 bytes)
// Symbol:    sub_1957AD0
// Demangled: sub_1957AD0
// ============================================================================
size_t sub_1957AD0(int a1, const char *s)
{
  size_t result;
  int v5;
  size_t v6;
  char v7;
  int v8;
  char v9;
  size_t v10;

  result = strlen(s);
  v10 = result;
  if ( result != 0 )
  {
    result = *(uint32_t *)(a1 + 260);
    v5 = 0;
    do
    {
      v7 = s[v5];
      if ( result == 255 )
      {
        v9 = s[v5];
        v8 = *(uint32_t *)(a1 + 272);
        *(uint8_t *)(a1 + 259) = 0;
        (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v8);
        ++*(uint32_t *)(a1 + 292);
        result = 1;
        v6 = 0;
        v7 = v9;
      }
      else
      {
        v6 = result++;
      }
      ++v5;
      *(uint8_t *)(a1 + v6 + 4) = v7;
      *(uint32_t *)(a1 + 260) = result;
      *(uint8_t *)(a1 + 264) = v7;
    }
    while ( v5 != v10 );
  }
  return result;
}


// ============================================================================
// Address:   0x1957b80 (size: 11619 bytes)
// Symbol:    sub_1957B80
// Demangled: sub_1957B80
// ============================================================================
char sub_1957B80(int a1, int a2, int a3)
{
  int v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  char v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int **v17;
  int v18;
  int v19;
  int v20;
  char v21;
  int v22;
  int v23;
  int v24;
  int v25;
  char v26;
  int v27;
  int v28;
  int v29;
  char v30;
  int v31;
  int v32;
  int v33;
  int v34;
  char v35;
  int v36;
  int v37;
  int v38;
  char v39;
  int v40;
  int v41;
  int v42;
  char v43;
  int v44;
  int v45;
  int v46;
  char v47;
  int v48;
  int v49;
  int v50;
  int v51;
  char v52;
  int v53;
  int v54;
  int v55;
  char v56;
  int v57;
  int v58;
  int v59;
  char v60;
  int v61;
  int v62;
  int v63;
  char v64;
  int v65;
  int v66;
  int v67;
  int v68;
  char v69;
  int v70;
  int v71;
  int v72;
  char v73;
  int v74;
  int v75;
  int v76;
  char v77;
  int v78;
  int v79;
  int v80;
  int v81;
  int v82;
  int v83;
  char v84;
  int v85;
  uint32_t *v86;
  int v87;
  uint32_t *v88;
  int v89;
  uint32_t *v90;
  bool v91;
  int v92;
  int v93;
  int v94;
  uint32_t *v95;
  int v96;
  int v97;
  unsigned int v98;
  int *v99;
  int v100;
  int v101;
  int v102;
  unsigned int v103;
  int *v104;
  int v105;
  int v106;
  int v107;
  char v108;
  int v109;
  int v110;
  int v111;
  int v112;
  char v113;
  int v114;
  char v115;
  int v116;
  int v117;
  int v118;
  int v119;
  int v120;
  char v121;
  int v122;
  int v123;
  unsigned int v124;
  uint32_t *v125;
  int v126;
  int v127;
  int v128;
  int v129;
  int v130;
  int v131;
  int v132;
  int v133;
  char v134;
  int v135;
  int v136;
  int v137;
  int v138;
  int v139;
  int v140;
  char v141;
  int v142;
  uint32_t *v143;
  int v144;
  int v145;
  char v146;
  int v147;
  int v148;
  uint32_t *v149;
  bool v150;
  int v151;
  uint8_t *v152;
  const char *v153;
  int v154;
  uint8_t *v155;
  const char *v156;
  int v157;
  unsigned int v158;
  int v159;
  int v160;
  unsigned int v161;
  char v162;
  int v163;
  int v164;
  int v165;
  int v166;
  int v167;
  unsigned int v168;
  int v169;
  char *v170;
  unsigned int v171;
  char *v172;
  int v173;
  int v174;
  char v175;
  int v176;
  int v177;
  int v178;
  int v179;
  int v180;
  char v181;
  int v182;
  int v183;
  char v184;
  int v185;
  int v186;
  int v187;
  char v188;
  int v189;
  int v190;
  int v191;
  char v192;
  int v193;
  int v194;
  int v195;
  int v196;
  char v197;
  int v198;
  int v199;
  int v200;
  int v201;
  char v202;
  int v203;
  char *v204;
  int v205;
  bool v206;
  char *v207;
  bool v208;
  int v209;
  int v210;
  char v211;
  int v212;
  int v213;
  int v214;
  int v215;
  char v216;
  int v217;
  int v218;
  int v219;
  int v220;
  char v221;
  int v222;
  int v223;
  int v224;
  int v225;
  char v226;
  int v227;
  char *v228;
  int v229;
  unsigned int v230;
  bool v231;
  char *v232;
  int v233;
  int v234;
  char v235;
  int v236;
  int v237;
  int v238;
  int v239;
  char v240;
  int v241;
  char *v242;
  int v243;
  unsigned int v244;
  bool v245;
  char *v246;
  int v247;
  int v248;
  char v249;
  int v250;
  int v251;
  int v252;
  uint8_t *v253;
  int v254;
  int v255;
  char v256;
  int v257;
  char *v258;
  int v259;
  unsigned int v260;
  bool v261;
  char *v262;
  int v263;
  int v264;
  char v265;
  int v266;
  int v267;
  int v268;
  int v269;
  int v270;
  int v271;
  char v272;
  int v273;
  int v274;
  uint8_t *v275;
  unsigned int v276;
  int v277;
  int v278;
  uint8_t *v279;
  unsigned int v280;
  char v281; // bp
  int v282;
  char v283;
  int v284;
  int v285;
  int v286;
  int v287;
  int v288;
  char v289;
  int v290;
  int v291;
  int v292;
  int v293;
  uint32_t *v294;
  int v295;
  int v296;
  int v297;
  int v298;
  int v299;
  int v300;
  int v301;
  int v302;
  int v303;
  int v304;
  int v305;
  int *v306;
  char v307;
  int *v308;
  int v309;
  int v310;
  int v311;
  int v312;
  int v313;
  int v314;
  int v315;
  uint8_t *v316;
  const char *v317;
  int v318;
  int v319;
  int v320;
  int v321;
  int v322;
  int v323;
  int v324;
  int v325;
  int v326;
  int v327;
  int v328;
  int v329;
  int v330;
  int v331;
  int v332;
  typedef char *_g4_t_format;
  typedef char _g4_t_v335;
  typedef char _g4_t_v336;
  typedef char _g4_t_v337;
  typedef char _g4_t_v338;
  typedef char _g4_t_v339;
  typedef char _g4_t_v340;
  typedef char _g4_t_v341;
  typedef char _g4_t_v342;
  typedef char _g4_t_v343;
  typedef char _g4_t_v344;
  typedef char _g4_t_v345;
  typedef char _g4_t_v346;
  typedef char _g4_t_v347;
  typedef char _g4_t_v348;
  typedef char _g4_t_v349;
  typedef char _g4_t_v350;
  typedef unsigned int _g4_t_v351;
  typedef char _g4_t_v352;
  typedef char _g4_t_v353;
  typedef char _g4_t_v354;
  typedef char _g4_t_v355;
  typedef char _g4_t_v356;
  typedef char _g4_t_v357;
  typedef char _g4_t_v358;
  typedef char _g4_t_v359;
  typedef char _g4_t_v360;
  typedef char _g4_t_v361;
  typedef char _g4_t_v362;
  typedef char _g4_t_v363;
  typedef char _g4_t_v364;
  typedef char _g4_t_v365;
  typedef char _g4_t_v366;
  typedef char _g4_t_v367;
  typedef char _g4_t_v368;
  typedef char _g4_t_v369;
  typedef char _g4_t_v370;
  typedef char _g4_t_v371;
  typedef char _g4_t_v372;
  typedef char _g4_t_v373;
  typedef char _g4_t_v374;
  typedef char _g4_t_v375;
  typedef char _g4_t_v376;
  typedef char _g4_t_v377;
  typedef char _g4_t_v378;
  typedef uint8_t *_g4_t_v379;
  typedef int _g4_t_v381;
  typedef int _g4_t_v382;
  typedef int _g4_t_v383;
  typedef int _g4_t_v384;
  typedef int _g4_t_v385;
  typedef int _g4_t_v386;
  typedef int _g4_t_v387;
  typedef int _g4_t_v388;
  typedef int _g4_t_v389;
  typedef int _g4_t_v390;
  typedef int _g4_t_v391;
  typedef int _g4_t_v392;
  typedef unsigned int _g4_t_v393;
  typedef int _g4_t_v394;
  typedef unsigned int _g4_t_v395;
  typedef int _g4_t_v396;
  typedef int _g4_t_v397;
  typedef int _g4_t_v398;
  typedef uint8_t *_g4_t_v399;
  typedef int _g4_t_v400;
  typedef int _g4_t_v401;
  typedef int _g4_t_v402;
  typedef uint32_t *_g4_t_v403;
  typedef uint32_t _g4_t_v404[2];
  typedef char _g4_t_s[4];
  typedef uint32_t *_g4_t_v406;
  typedef int _g4_t_v407;
  typedef int _g4_t_v408;
  typedef char _g4_t_v409;
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (4u + sizeof(_g4_t_format)) > _g4_s0 ? (4u + sizeof(_g4_t_format)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v335)) > _g4_s1 ? (24u + sizeof(_g4_t_v335)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v336)) > _g4_s2 ? (24u + sizeof(_g4_t_v336)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v337)) > _g4_s3 ? (24u + sizeof(_g4_t_v337)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v338)) > _g4_s4 ? (24u + sizeof(_g4_t_v338)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v339)) > _g4_s5 ? (24u + sizeof(_g4_t_v339)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v340)) > _g4_s6 ? (24u + sizeof(_g4_t_v340)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v341)) > _g4_s7 ? (24u + sizeof(_g4_t_v341)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v342)) > _g4_s8 ? (24u + sizeof(_g4_t_v342)) : _g4_s8,
    _g4_s10 = (24u + sizeof(_g4_t_v343)) > _g4_s9 ? (24u + sizeof(_g4_t_v343)) : _g4_s9,
    _g4_s11 = (24u + sizeof(_g4_t_v344)) > _g4_s10 ? (24u + sizeof(_g4_t_v344)) : _g4_s10,
    _g4_s12 = (24u + sizeof(_g4_t_v345)) > _g4_s11 ? (24u + sizeof(_g4_t_v345)) : _g4_s11,
    _g4_s13 = (24u + sizeof(_g4_t_v346)) > _g4_s12 ? (24u + sizeof(_g4_t_v346)) : _g4_s12,
    _g4_s14 = (24u + sizeof(_g4_t_v347)) > _g4_s13 ? (24u + sizeof(_g4_t_v347)) : _g4_s13,
    _g4_s15 = (24u + sizeof(_g4_t_v348)) > _g4_s14 ? (24u + sizeof(_g4_t_v348)) : _g4_s14,
    _g4_s16 = (24u + sizeof(_g4_t_v349)) > _g4_s15 ? (24u + sizeof(_g4_t_v349)) : _g4_s15,
    _g4_s17 = (24u + sizeof(_g4_t_v350)) > _g4_s16 ? (24u + sizeof(_g4_t_v350)) : _g4_s16,
    _g4_s18 = (24u + sizeof(_g4_t_v351)) > _g4_s17 ? (24u + sizeof(_g4_t_v351)) : _g4_s17,
    _g4_s19 = (24u + sizeof(_g4_t_v352)) > _g4_s18 ? (24u + sizeof(_g4_t_v352)) : _g4_s18,
    _g4_s20 = (24u + sizeof(_g4_t_v353)) > _g4_s19 ? (24u + sizeof(_g4_t_v353)) : _g4_s19,
    _g4_s21 = (24u + sizeof(_g4_t_v354)) > _g4_s20 ? (24u + sizeof(_g4_t_v354)) : _g4_s20,
    _g4_s22 = (24u + sizeof(_g4_t_v355)) > _g4_s21 ? (24u + sizeof(_g4_t_v355)) : _g4_s21,
    _g4_s23 = (24u + sizeof(_g4_t_v356)) > _g4_s22 ? (24u + sizeof(_g4_t_v356)) : _g4_s22,
    _g4_s24 = (24u + sizeof(_g4_t_v357)) > _g4_s23 ? (24u + sizeof(_g4_t_v357)) : _g4_s23,
    _g4_s25 = (24u + sizeof(_g4_t_v358)) > _g4_s24 ? (24u + sizeof(_g4_t_v358)) : _g4_s24,
    _g4_s26 = (24u + sizeof(_g4_t_v359)) > _g4_s25 ? (24u + sizeof(_g4_t_v359)) : _g4_s25,
    _g4_s27 = (24u + sizeof(_g4_t_v360)) > _g4_s26 ? (24u + sizeof(_g4_t_v360)) : _g4_s26,
    _g4_s28 = (24u + sizeof(_g4_t_v361)) > _g4_s27 ? (24u + sizeof(_g4_t_v361)) : _g4_s27,
    _g4_s29 = (24u + sizeof(_g4_t_v362)) > _g4_s28 ? (24u + sizeof(_g4_t_v362)) : _g4_s28,
    _g4_s30 = (24u + sizeof(_g4_t_v363)) > _g4_s29 ? (24u + sizeof(_g4_t_v363)) : _g4_s29,
    _g4_s31 = (24u + sizeof(_g4_t_v364)) > _g4_s30 ? (24u + sizeof(_g4_t_v364)) : _g4_s30,
    _g4_s32 = (24u + sizeof(_g4_t_v365)) > _g4_s31 ? (24u + sizeof(_g4_t_v365)) : _g4_s31,
    _g4_s33 = (24u + sizeof(_g4_t_v366)) > _g4_s32 ? (24u + sizeof(_g4_t_v366)) : _g4_s32,
    _g4_s34 = (24u + sizeof(_g4_t_v367)) > _g4_s33 ? (24u + sizeof(_g4_t_v367)) : _g4_s33,
    _g4_s35 = (24u + sizeof(_g4_t_v368)) > _g4_s34 ? (24u + sizeof(_g4_t_v368)) : _g4_s34,
    _g4_s36 = (24u + sizeof(_g4_t_v369)) > _g4_s35 ? (24u + sizeof(_g4_t_v369)) : _g4_s35,
    _g4_s37 = (24u + sizeof(_g4_t_v370)) > _g4_s36 ? (24u + sizeof(_g4_t_v370)) : _g4_s36,
    _g4_s38 = (24u + sizeof(_g4_t_v371)) > _g4_s37 ? (24u + sizeof(_g4_t_v371)) : _g4_s37,
    _g4_s39 = (24u + sizeof(_g4_t_v372)) > _g4_s38 ? (24u + sizeof(_g4_t_v372)) : _g4_s38,
    _g4_s40 = (24u + sizeof(_g4_t_v373)) > _g4_s39 ? (24u + sizeof(_g4_t_v373)) : _g4_s39,
    _g4_s41 = (24u + sizeof(_g4_t_v374)) > _g4_s40 ? (24u + sizeof(_g4_t_v374)) : _g4_s40,
    _g4_s42 = (24u + sizeof(_g4_t_v375)) > _g4_s41 ? (24u + sizeof(_g4_t_v375)) : _g4_s41,
    _g4_s43 = (24u + sizeof(_g4_t_v376)) > _g4_s42 ? (24u + sizeof(_g4_t_v376)) : _g4_s42,
    _g4_s44 = (24u + sizeof(_g4_t_v377)) > _g4_s43 ? (24u + sizeof(_g4_t_v377)) : _g4_s43,
    _g4_s45 = (24u + sizeof(_g4_t_v378)) > _g4_s44 ? (24u + sizeof(_g4_t_v378)) : _g4_s44,
    _g4_s46 = (24u + sizeof(_g4_t_v379)) > _g4_s45 ? (24u + sizeof(_g4_t_v379)) : _g4_s45,
    _g4_s47 = (28u + sizeof(_g4_t_v381)) > _g4_s46 ? (28u + sizeof(_g4_t_v381)) : _g4_s46,
    _g4_s48 = (28u + sizeof(_g4_t_v382)) > _g4_s47 ? (28u + sizeof(_g4_t_v382)) : _g4_s47,
    _g4_s49 = (28u + sizeof(_g4_t_v383)) > _g4_s48 ? (28u + sizeof(_g4_t_v383)) : _g4_s48,
    _g4_s50 = (28u + sizeof(_g4_t_v384)) > _g4_s49 ? (28u + sizeof(_g4_t_v384)) : _g4_s49,
    _g4_s51 = (28u + sizeof(_g4_t_v385)) > _g4_s50 ? (28u + sizeof(_g4_t_v385)) : _g4_s50,
    _g4_s52 = (28u + sizeof(_g4_t_v386)) > _g4_s51 ? (28u + sizeof(_g4_t_v386)) : _g4_s51,
    _g4_s53 = (28u + sizeof(_g4_t_v387)) > _g4_s52 ? (28u + sizeof(_g4_t_v387)) : _g4_s52,
    _g4_s54 = (28u + sizeof(_g4_t_v388)) > _g4_s53 ? (28u + sizeof(_g4_t_v388)) : _g4_s53,
    _g4_s55 = (32u + sizeof(_g4_t_v389)) > _g4_s54 ? (32u + sizeof(_g4_t_v389)) : _g4_s54,
    _g4_s56 = (32u + sizeof(_g4_t_v390)) > _g4_s55 ? (32u + sizeof(_g4_t_v390)) : _g4_s55,
    _g4_s57 = (32u + sizeof(_g4_t_v391)) > _g4_s56 ? (32u + sizeof(_g4_t_v391)) : _g4_s56,
    _g4_s58 = (32u + sizeof(_g4_t_v392)) > _g4_s57 ? (32u + sizeof(_g4_t_v392)) : _g4_s57,
    _g4_s59 = (32u + sizeof(_g4_t_v393)) > _g4_s58 ? (32u + sizeof(_g4_t_v393)) : _g4_s58,
    _g4_s60 = (36u + sizeof(_g4_t_v394)) > _g4_s59 ? (36u + sizeof(_g4_t_v394)) : _g4_s59,
    _g4_s61 = (36u + sizeof(_g4_t_v395)) > _g4_s60 ? (36u + sizeof(_g4_t_v395)) : _g4_s60,
    _g4_s62 = (36u + sizeof(_g4_t_v396)) > _g4_s61 ? (36u + sizeof(_g4_t_v396)) : _g4_s61,
    _g4_s63 = (36u + sizeof(_g4_t_v397)) > _g4_s62 ? (36u + sizeof(_g4_t_v397)) : _g4_s62,
    _g4_s64 = (36u + sizeof(_g4_t_v398)) > _g4_s63 ? (36u + sizeof(_g4_t_v398)) : _g4_s63,
    _g4_s65 = (36u + sizeof(_g4_t_v399)) > _g4_s64 ? (36u + sizeof(_g4_t_v399)) : _g4_s64,
    _g4_s66 = (40u + sizeof(_g4_t_v400)) > _g4_s65 ? (40u + sizeof(_g4_t_v400)) : _g4_s65,
    _g4_s67 = (40u + sizeof(_g4_t_v401)) > _g4_s66 ? (40u + sizeof(_g4_t_v401)) : _g4_s66,
    _g4_s68 = (40u + sizeof(_g4_t_v402)) > _g4_s67 ? (40u + sizeof(_g4_t_v402)) : _g4_s67,
    _g4_s69 = (44u + sizeof(_g4_t_v403)) > _g4_s68 ? (44u + sizeof(_g4_t_v403)) : _g4_s68,
    _g4_s70 = (56u + sizeof(_g4_t_v404)) > _g4_s69 ? (56u + sizeof(_g4_t_v404)) : _g4_s69,
    _g4_s71 = (64u + sizeof(_g4_t_s)) > _g4_s70 ? (64u + sizeof(_g4_t_s)) : _g4_s70,
    _g4_s72 = (68u + sizeof(_g4_t_v406)) > _g4_s71 ? (68u + sizeof(_g4_t_v406)) : _g4_s71,
    _g4_s73 = (72u + sizeof(_g4_t_v407)) > _g4_s72 ? (72u + sizeof(_g4_t_v407)) : _g4_s72,
    _g4_s74 = (76u + sizeof(_g4_t_v408)) > _g4_s73 ? (76u + sizeof(_g4_t_v408)) : _g4_s73,
    _g4_s75 = (80u + sizeof(_g4_t_v409)) > _g4_s74 ? (80u + sizeof(_g4_t_v409)) : _g4_s74
  };
  alignas(16) uint8_t _g4_sf[_g4_s75];
  _g4_t_format &format = *reinterpret_cast<_g4_t_format *>(_g4_sf + 4u);
  _g4_t_v335 &v335 = *reinterpret_cast<_g4_t_v335 *>(_g4_sf + 24u);
  _g4_t_v336 &v336 = *reinterpret_cast<_g4_t_v336 *>(_g4_sf + 24u);
  _g4_t_v337 &v337 = *reinterpret_cast<_g4_t_v337 *>(_g4_sf + 24u);
  _g4_t_v338 &v338 = *reinterpret_cast<_g4_t_v338 *>(_g4_sf + 24u);
  _g4_t_v339 &v339 = *reinterpret_cast<_g4_t_v339 *>(_g4_sf + 24u);
  _g4_t_v340 &v340 = *reinterpret_cast<_g4_t_v340 *>(_g4_sf + 24u);
  _g4_t_v341 &v341 = *reinterpret_cast<_g4_t_v341 *>(_g4_sf + 24u);
  _g4_t_v342 &v342 = *reinterpret_cast<_g4_t_v342 *>(_g4_sf + 24u);
  _g4_t_v343 &v343 = *reinterpret_cast<_g4_t_v343 *>(_g4_sf + 24u);
  _g4_t_v344 &v344 = *reinterpret_cast<_g4_t_v344 *>(_g4_sf + 24u);
  _g4_t_v345 &v345 = *reinterpret_cast<_g4_t_v345 *>(_g4_sf + 24u);
  _g4_t_v346 &v346 = *reinterpret_cast<_g4_t_v346 *>(_g4_sf + 24u);
  _g4_t_v347 &v347 = *reinterpret_cast<_g4_t_v347 *>(_g4_sf + 24u);
  _g4_t_v348 &v348 = *reinterpret_cast<_g4_t_v348 *>(_g4_sf + 24u);
  _g4_t_v349 &v349 = *reinterpret_cast<_g4_t_v349 *>(_g4_sf + 24u);
  _g4_t_v350 &v350 = *reinterpret_cast<_g4_t_v350 *>(_g4_sf + 24u);
  _g4_t_v351 &v351 = *reinterpret_cast<_g4_t_v351 *>(_g4_sf + 24u);
  _g4_t_v352 &v352 = *reinterpret_cast<_g4_t_v352 *>(_g4_sf + 24u);
  _g4_t_v353 &v353 = *reinterpret_cast<_g4_t_v353 *>(_g4_sf + 24u);
  _g4_t_v354 &v354 = *reinterpret_cast<_g4_t_v354 *>(_g4_sf + 24u);
  _g4_t_v355 &v355 = *reinterpret_cast<_g4_t_v355 *>(_g4_sf + 24u);
  _g4_t_v356 &v356 = *reinterpret_cast<_g4_t_v356 *>(_g4_sf + 24u);
  _g4_t_v357 &v357 = *reinterpret_cast<_g4_t_v357 *>(_g4_sf + 24u);
  _g4_t_v358 &v358 = *reinterpret_cast<_g4_t_v358 *>(_g4_sf + 24u);
  _g4_t_v359 &v359 = *reinterpret_cast<_g4_t_v359 *>(_g4_sf + 24u);
  _g4_t_v360 &v360 = *reinterpret_cast<_g4_t_v360 *>(_g4_sf + 24u);
  _g4_t_v361 &v361 = *reinterpret_cast<_g4_t_v361 *>(_g4_sf + 24u);
  _g4_t_v362 &v362 = *reinterpret_cast<_g4_t_v362 *>(_g4_sf + 24u);
  _g4_t_v363 &v363 = *reinterpret_cast<_g4_t_v363 *>(_g4_sf + 24u);
  _g4_t_v364 &v364 = *reinterpret_cast<_g4_t_v364 *>(_g4_sf + 24u);
  _g4_t_v365 &v365 = *reinterpret_cast<_g4_t_v365 *>(_g4_sf + 24u);
  _g4_t_v366 &v366 = *reinterpret_cast<_g4_t_v366 *>(_g4_sf + 24u);
  _g4_t_v367 &v367 = *reinterpret_cast<_g4_t_v367 *>(_g4_sf + 24u);
  _g4_t_v368 &v368 = *reinterpret_cast<_g4_t_v368 *>(_g4_sf + 24u);
  _g4_t_v369 &v369 = *reinterpret_cast<_g4_t_v369 *>(_g4_sf + 24u);
  _g4_t_v370 &v370 = *reinterpret_cast<_g4_t_v370 *>(_g4_sf + 24u);
  _g4_t_v371 &v371 = *reinterpret_cast<_g4_t_v371 *>(_g4_sf + 24u);
  _g4_t_v372 &v372 = *reinterpret_cast<_g4_t_v372 *>(_g4_sf + 24u);
  _g4_t_v373 &v373 = *reinterpret_cast<_g4_t_v373 *>(_g4_sf + 24u);
  _g4_t_v374 &v374 = *reinterpret_cast<_g4_t_v374 *>(_g4_sf + 24u);
  _g4_t_v375 &v375 = *reinterpret_cast<_g4_t_v375 *>(_g4_sf + 24u);
  _g4_t_v376 &v376 = *reinterpret_cast<_g4_t_v376 *>(_g4_sf + 24u);
  _g4_t_v377 &v377 = *reinterpret_cast<_g4_t_v377 *>(_g4_sf + 24u);
  _g4_t_v378 &v378 = *reinterpret_cast<_g4_t_v378 *>(_g4_sf + 24u);
  _g4_t_v379 &v379 = *reinterpret_cast<_g4_t_v379 *>(_g4_sf + 24u);
  _g4_t_v381 &v381 = *reinterpret_cast<_g4_t_v381 *>(_g4_sf + 28u);
  _g4_t_v382 &v382 = *reinterpret_cast<_g4_t_v382 *>(_g4_sf + 28u);
  _g4_t_v383 &v383 = *reinterpret_cast<_g4_t_v383 *>(_g4_sf + 28u);
  _g4_t_v384 &v384 = *reinterpret_cast<_g4_t_v384 *>(_g4_sf + 28u);
  _g4_t_v385 &v385 = *reinterpret_cast<_g4_t_v385 *>(_g4_sf + 28u);
  _g4_t_v386 &v386 = *reinterpret_cast<_g4_t_v386 *>(_g4_sf + 28u);
  _g4_t_v387 &v387 = *reinterpret_cast<_g4_t_v387 *>(_g4_sf + 28u);
  _g4_t_v388 &v388 = *reinterpret_cast<_g4_t_v388 *>(_g4_sf + 28u);
  _g4_t_v389 &v389 = *reinterpret_cast<_g4_t_v389 *>(_g4_sf + 32u);
  _g4_t_v390 &v390 = *reinterpret_cast<_g4_t_v390 *>(_g4_sf + 32u);
  _g4_t_v391 &v391 = *reinterpret_cast<_g4_t_v391 *>(_g4_sf + 32u);
  _g4_t_v392 &v392 = *reinterpret_cast<_g4_t_v392 *>(_g4_sf + 32u);
  _g4_t_v393 &v393 = *reinterpret_cast<_g4_t_v393 *>(_g4_sf + 32u);
  _g4_t_v394 &v394 = *reinterpret_cast<_g4_t_v394 *>(_g4_sf + 36u);
  _g4_t_v395 &v395 = *reinterpret_cast<_g4_t_v395 *>(_g4_sf + 36u);
  _g4_t_v396 &v396 = *reinterpret_cast<_g4_t_v396 *>(_g4_sf + 36u);
  _g4_t_v397 &v397 = *reinterpret_cast<_g4_t_v397 *>(_g4_sf + 36u);
  _g4_t_v398 &v398 = *reinterpret_cast<_g4_t_v398 *>(_g4_sf + 36u);
  _g4_t_v399 &v399 = *reinterpret_cast<_g4_t_v399 *>(_g4_sf + 36u);
  _g4_t_v400 &v400 = *reinterpret_cast<_g4_t_v400 *>(_g4_sf + 40u);
  _g4_t_v401 &v401 = *reinterpret_cast<_g4_t_v401 *>(_g4_sf + 40u);
  _g4_t_v402 &v402 = *reinterpret_cast<_g4_t_v402 *>(_g4_sf + 40u);
  _g4_t_v403 &v403 = *reinterpret_cast<_g4_t_v403 *>(_g4_sf + 44u);
  _g4_t_v404 &v404 = *reinterpret_cast<_g4_t_v404 *>(_g4_sf + 56u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 64u);
  _g4_t_v406 &v406 = *reinterpret_cast<_g4_t_v406 *>(_g4_sf + 68u);
  _g4_t_v407 &v407 = *reinterpret_cast<_g4_t_v407 *>(_g4_sf + 72u);
  _g4_t_v408 &v408 = *reinterpret_cast<_g4_t_v408 *>(_g4_sf + 76u);
  _g4_t_v409 &v409 = *reinterpret_cast<_g4_t_v409 *>(_g4_sf + 80u);

  v4 = *(uint32_t *)a2;
  switch ( v4 )
  {
    case 0:
      if ( (*(uint8_t *)a1 & 4) != 0 )
      {
        v275 = *(uint8_t **)(a2 + 4);
        v276 = (unsigned int)(uintptr_t)(&v275[*(uint32_t *)(a2 + 8)]);
        if ( (unsigned int)(uintptr_t)(v275) >= v276 )
          return v4;
        v388 = a1 + 4;
        while ( 1 )
        {
          LOBYTE(v4) = *v275;
          if ( (int)(v276 - (uint32_t)(uintptr_t)(v275)) <= 3 )
            goto LABEL_413;
          if ( (uint8_t)v4 != 95 )
            goto LABEL_413;
          if ( v275[1] != 95 )
            goto LABEL_413;
          if ( v275[2] != 85 )
            goto LABEL_413;
          v279 = v275 + 3;
          if ( v276 <= (unsigned int)(uintptr_t)(v275 + 3) )
            goto LABEL_413;
          v399 = v275;
          v402 = a1;
          v280 = 0;
          v281 = v4;
          while ( 1 )
          {
            v283 = *v279;
            if ( (uint8_t)(*v279 - 48) > 9u )
              break;
            v282 = v283 - 48;
LABEL_424:
            ++v279;
            v280 = v282 + 16 * v280;
            if ( v279 == (uint8_t *)v276 )
            {
              LOBYTE(v4) = v281;
              v275 = v399;
              a1 = v402;
              goto LABEL_413;
            }
          }
          if ( (uint8_t)(v283 - 65) <= 5u )
            break;
          if ( (uint8_t)(v283 - 97) <= 5u )
          {
            v282 = v283 - 87;
            goto LABEL_424;
          }
          LOBYTE(v4) = v281;
          v393 = v280;
          a1 = v402;
          v275 = v399;
          if ( v276 > (unsigned int)(uintptr_t)(v279) && v393 <= 0xFF && v283 == 95 )
          {
            if ( *(uint32_t *)(v402 + 260) == 255 )
            {
              v332 = *(uint32_t *)(v402 + 272);
              *(uint8_t *)(v402 + 259) = 0;
              v379 = v279;
              (*(void (**)(int, int, int))(v402 + 268))(v388, 255, v332);
              *(uint32_t *)(v402 + 260) = 0;
              ++*(uint32_t *)(v402 + 292);
              v279 = v379;
            }
            v331 = *(uint32_t *)(v402 + 260);
            *(uint8_t *)(v402 + 264) = v393;
            v275 = v279;
            *(uint8_t *)(v402 + v331 + 4) = v393;
            v4 = v331 + 1;
            *(uint32_t *)(v402 + 260) = v4;
            goto LABEL_416;
          }
LABEL_413:
          v277 = *(uint32_t *)(a1 + 260);
          v278 = v277 + 1;
          if ( v277 == 255 )
          {
            v284 = *(uint32_t *)(a1 + 272);
            *(uint8_t *)(a1 + 259) = 0;
            v376 = v4;
            (*(void (**)(int, int, int, int))(a1 + 268))(v278, v388, 255, v284);
            ++*(uint32_t *)(a1 + 292);
            v278 = 1;
            v277 = 0;
            LOBYTE(v4) = v376;
          }
          *(uint8_t *)(a1 + v277 + 4) = v4;
          *(uint32_t *)(a1 + 260) = v278;
          *(uint8_t *)(a1 + 264) = v4;
LABEL_416:
          if ( v276 <= (unsigned int)(uintptr_t)(++v275) )
            return v4;
        }
        v282 = v283 - 55;
        goto LABEL_424;
      }
      v391 = *(uint32_t *)(a2 + 8);
      LOBYTE(v4) = v391;
      v110 = *(uint32_t *)(a2 + 4);
      if ( v391 != 0 )
      {
        v4 = *(uint32_t *)(a1 + 260);
        v111 = 0;
        do
        {
          v113 = *(uint8_t *)(v110 + v111);
          if ( v4 == 255 )
          {
            v114 = *(uint32_t *)(a1 + 272);
            *(uint8_t *)(a1 + 259) = 0;
            v353 = v113;
            (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v114);
            ++*(uint32_t *)(a1 + 292);
            v4 = 1;
            v112 = 0;
            v113 = v353;
          }
          else
          {
            v112 = v4++;
          }
          ++v111;
          *(uint8_t *)(a1 + v112 + 4) = v113;
          *(uint32_t *)(a1 + 260) = v4;
          *(uint8_t *)(a1 + 264) = v113;
        }
        while ( v391 != v111 );
      }
      return v4;
    case 1:
    case 2:
      sub_195A8F0(a2, *(uint32_t *)(a2 + 4));
      v106 = *(uint32_t *)(a1 + 260);
      if ( (*(uint8_t *)a1 & 4) != 0 )
      {
        v274 = v106 + 1;
        if ( v106 == 255 )
        {
          v315 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v315);
          ++*(uint32_t *)(a1 + 292);
          v274 = 1;
          v106 = 0;
        }
        *(uint8_t *)(a1 + v106 + 4) = 46;
        *(uint32_t *)(a1 + 260) = v274;
        *(uint8_t *)(a1 + 264) = 46;
      }
      else
      {
        v107 = 0;
        do
        {
          v108 = asc_1B1A9D1[v107];
          if ( v106 == 255 )
          {
            v109 = *(uint32_t *)(a1 + 272);
            *(uint8_t *)(a1 + 259) = 0;
            v352 = v108;
            (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v109);
            ++*(uint32_t *)(a1 + 292);
            v106 = 1;
            a3 = 0;
            v108 = v352;
          }
          else
          {
            a3 = v106++;
          }
          ++v107;
          *(uint8_t *)(a1 + a3 + 4) = v108;
          *(uint32_t *)(a1 + 260) = v106;
          *(uint8_t *)(a1 + 264) = v108;
        }
        while ( v107 != 2 );
      }
      goto LABEL_196;
    case 3:
      v400 = *(uint32_t *)(a1 + 280);
      *(uint32_t *)(a1 + 280) = 0;
      v95 = *(uint32_t **)(a2 + 4);
      if ( v95 == nullptr )
        goto LABEL_2;
      v96 = *v95;
      v97 = *(uint32_t *)(a1 + 276);
      *(uint32_t *)s = 0;
      *(uint32_t *)(a1 + 280) = (uint32_t)(uintptr_t)(s);
      v406 = v95;
      v407 = 0;
      v390 = v97;
      v408 = v97;
      if ( (unsigned int)(v96 - 26) > 2 )
      {
        v98 = 1;
LABEL_144:
        if ( v96 == 4 )
        {
          v404[1] = (uint32_t)(uintptr_t)(v95);
          v404[0] = v390;
          *(uint32_t *)(a1 + 276) = (uint32_t)(uintptr_t)(v404);
        }
        else if ( v96 == 2 )
        {
          v99 = (int *)v95[2];
          v100 = *v99;
          if ( *v99 == 63 )
          {
            v99 = (int *)v99[1];
            v100 = *v99;
          }
          v4 = v100 - 26;
          if ( (unsigned int)v4 <= 2 )
          {
            if ( v98 > 3 )
              goto LABEL_2;
            v395 = v98 - 1;
            v403 = v95;
            v4 = (int)(uintptr_t)(&s[16 * v98 - 16]);
            while ( 1 )
            {
              v101 = *(uint32_t *)(v4 + 4);
              *(uint32_t *)(v4 + 4) = (uint32_t)(uintptr_t)(v99);
              *(uint32_t *)(v4 + 20) = v101;
              *(uint32_t *)(v4 + 24) = *(uint32_t *)(v4 + 8);
              *(uint32_t *)(v4 + 28) = *(uint32_t *)(v4 + 12);
              *(uint32_t *)(v4 + 8) = 0;
              *(uint32_t *)(v4 + 16) = (uint32_t)(uintptr_t)(&s[16 * v395]);
              v102 = 16 * v98++;
              *(uint32_t *)(a1 + 280) = (uint32_t)(uintptr_t)(&s[v102]);
              *(uint32_t *)(v4 + 12) = v390;
              v99 = (int *)v99[1];
              if ( (unsigned int)(*v99 - 26) > 2 )
                break;
              v4 += 16;
              if ( v98 == 4 )
                goto LABEL_2;
              v395 = v98 - 1;
            }
            v95 = v403;
          }
        }
        v351 = v98;
        v4 = sub_195A8F0(v98, *(uint32_t *)(a2 + 8));
        if ( *v95 == 4 )
        {
          LOBYTE(v4) = v404[0];
          *(uint32_t *)(a1 + 276) = v404[0];
        }
        if ( v351 != 0 )
        {
          v103 = v351 - 1;
          v104 = &v407 + 4 * v351 - 4;
          v4 = *v104;
          if ( *v104 == 0 )
            goto LABEL_161;
          while ( 1 )
          {
            v104 -= 4;
            if ( v103 == 0 )
              break;
            v4 = *v104;
            --v103;
            if ( *v104 == 0 )
            {
LABEL_161:
              v105 = *(uint32_t *)(a1 + 260);
              if ( v105 == 255 )
              {
                v321 = *(uint32_t *)(a1 + 272);
                *(uint8_t *)(a1 + 259) = 0;
                (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v321);
                ++*(uint32_t *)(a1 + 292);
                v105 = 0;
              }
              *(uint8_t *)(a1 + v105 + 4) = 32;
              *(uint32_t *)(a1 + 260) = v105 + 1;
              *(uint8_t *)(a1 + 264) = 32;
              v4 = sub_195AA00();
            }
          }
        }
        *(uint32_t *)(a1 + 280) = v400;
        return v4;
      }
      v4 = (int)(uintptr_t)(&v409);
      v98 = 1;
      while ( 1 )
      {
        v95 = (uint32_t *)v95[1];
        if ( v95 == nullptr || v98 == 4 )
          goto LABEL_2;
        *(uint32_t *)v4 = *(uint32_t *)(a1 + 280);
        *(uint32_t *)(a1 + 280) = (uint32_t)(uintptr_t)(&s[16 * v98]);
        v96 = *v95;
        *(uint32_t *)(v4 + 12) = v390;
        *(uint32_t *)(v4 + 4) = (uint32_t)(uintptr_t)(v95);
        *(uint32_t *)(v4 + 8) = 0;
        ++v98;
        v4 += 16;
        if ( (unsigned int)(v96 - 26) > 2 )
          goto LABEL_144;
      }
    case 4:
      v89 = *(uint32_t *)(a1 + 280);
      v91 = (*(uint8_t *)a1 & 4) == 0;
      *(uint32_t *)(a1 + 280) = 0;
      v394 = v89;
      v90 = *(uint32_t **)(a2 + 4);
      if ( v91 )
        goto LABEL_130;
      if ( *v90 != 0 )
        goto LABEL_130;
      v91 = v90[2] == 6;
      if ( v90[2] != 6 )
        goto LABEL_130;
      a3 = 6;
      v316 = (uint8_t *)v90[1];
      v317 = "JArray";
      do
      {
        if ( a3 == 0 )
          break;
        v91 = *v316++ == *v317++;
        --a3;
      }
      while ( v91 );
      if ( !v91 )
      {
LABEL_130:
        sub_195A8F0(a3, *(uint32_t *)(a2 + 4));
        v92 = *(uint32_t *)(a1 + 260);
        if ( *(uint8_t *)(a1 + 264) == 60 )
        {
          if ( v92 == 255 )
          {
            v324 = *(uint32_t *)(a1 + 272);
            *(uint8_t *)(a1 + 259) = 0;
            (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v324);
            ++*(uint32_t *)(a1 + 292);
            v92 = 0;
          }
          *(uint8_t *)(a1 + v92++ + 4) = 32;
          *(uint32_t *)(a1 + 260) = v92;
          *(uint8_t *)(a1 + 264) = 32;
        }
        v93 = v92 + 1;
        if ( v92 == 255 )
        {
          v303 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v303);
          ++*(uint32_t *)(a1 + 292);
          v93 = 1;
          v92 = 0;
        }
        *(uint8_t *)(a1 + v92 + 4) = 60;
        *(uint32_t *)(a1 + 260) = v93;
        *(uint8_t *)(a1 + 264) = 60;
        sub_195A8F0(a2, *(uint32_t *)(a2 + 8));
        v4 = *(uint32_t *)(a1 + 260);
        if ( *(uint8_t *)(a1 + 264) == 62 )
        {
          if ( v4 == 255 )
          {
            v323 = *(uint32_t *)(a1 + 272);
            *(uint8_t *)(a1 + 259) = 0;
            (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v323);
            ++*(uint32_t *)(a1 + 292);
            v4 = 0;
          }
          *(uint8_t *)(a1 + v4++ + 4) = 32;
          *(uint32_t *)(a1 + 260) = v4;
          *(uint8_t *)(a1 + 264) = 32;
        }
        v94 = v4 + 1;
        if ( v4 == 255 )
        {
          v302 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v302);
          ++*(uint32_t *)(a1 + 292);
          v94 = 1;
          v4 = 0;
        }
        *(uint8_t *)(a1 + v4 + 4) = 62;
        *(uint32_t *)(a1 + 260) = v94;
        *(uint8_t *)(a1 + 264) = 62;
      }
      else
      {
        sub_195A8F0(a3, *(uint32_t *)(a2 + 8));
        v4 = sub_1957AD0(a1, "[]");
      }
      *(uint32_t *)(a1 + 280) = v394;
      return v4;
    case 5:
      v86 = *(uint32_t **)(a1 + 276);
      if ( v86 == nullptr )
        goto LABEL_2;
      v4 = *(uint32_t *)(v86[1] + 8);
      v87 = *(uint32_t *)(a2 + 4);
      if ( v4 == 0 )
        goto LABEL_121;
      if ( *(uint32_t *)v4 != 43 )
        goto LABEL_2;
      if ( v87 > 0 )
      {
        while ( 1 )
        {
          v4 = *(uint32_t *)(v4 + 8);
          --v87;
          if ( v4 == 0 )
            break;
          if ( *(uint32_t *)v4 != 43 )
            goto LABEL_2;
          if ( v87 == 0 )
            goto LABEL_124;
        }
LABEL_121:
        a3 = 1;
      }
      else
      {
        a3 = 0;
      }
      if ( v87 != 0 || (uint8_t)a3 != 0 )
        goto LABEL_2;
LABEL_124:
      v88 = *(uint32_t **)(v4 + 4);
      if ( v88 == nullptr )
        goto LABEL_2;
      if ( *v88 != 43 )
        goto LABEL_126;
      v4 = *(uint32_t *)(a1 + 288);
      if ( v4 > 0 )
      {
        while ( 1 )
        {
          v88 = (uint32_t *)v88[2];
          --v4;
          if ( v88 == nullptr )
            break;
          if ( *v88 != 43 )
            goto LABEL_2;
          if ( v4 == 0 )
            goto LABEL_457;
        }
        a3 = 1;
      }
      else
      {
        a3 = 0;
      }
      if ( v4 == 0 && (uint8_t)a3 == 0 )
      {
LABEL_457:
        v88 = (uint32_t *)v88[1];
        if ( v88 != nullptr )
        {
LABEL_126:
          *(uint32_t *)(a1 + 276) = *v86;
          v4 = sub_195A8F0(a3, v88);
          *(uint32_t *)(a1 + 276) = (uint32_t)(uintptr_t)(v86);
          return v4;
        }
      }
LABEL_2:
      *(uint32_t *)(a1 + 284) = 1;
      return v4;
    case 6:
      v81 = *(uint32_t *)(a1 + 260);
      v82 = 0;
      do
      {
        v84 = byte_1B83B79[v82];
        if ( v81 == 255 )
        {
          v85 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v350 = v84;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v85);
          ++*(uint32_t *)(a1 + 292);
          v81 = 1;
          v83 = 0;
          v84 = v350;
        }
        else
        {
          v83 = v81++;
        }
        ++v82;
        *(uint8_t *)(a1 + v83 + 4) = v84;
        *(uint32_t *)(a1 + 260) = v81;
        *(uint8_t *)(a1 + 264) = v84;
      }
      while ( v82 != 6 );
      sprintf(s, "%ld", *(uint32_t *)(a2 + 4) + 1);
      v258 = s;
      do
      {
        v259 = *(uint32_t *)v258;
        v258 += 4;
        v260 = ~v259 & (v259 - 16843009) & 0x80808080;
      }
      while ( v260 == 0 );
      v261 = (~v259 & (v259 - 16843009) & 0x8080) == 0;
      if ( (~v259 & (v259 - 16843009) & 0x8080) == 0 )
        v260 >>= 16;
      v262 = v258 + 2;
      if ( !v261 )
        v262 = v258;
      v208 = __CFADD__((uint8_t)v260, (uint8_t)v260);
      v4 = *(uint32_t *)(a1 + 260);
      v386 = &v262[-v208 - 3] - s;
      if ( v386 != 0 )
      {
        v263 = 0;
        do
        {
          v265 = s[v263];
          if ( v4 == 255 )
          {
            v266 = *(uint32_t *)(a1 + 272);
            *(uint8_t *)(a1 + 259) = 0;
            v374 = v265;
            (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v266);
            ++*(uint32_t *)(a1 + 292);
            v4 = 1;
            v264 = 0;
            v265 = v374;
          }
          else
          {
            v264 = v4++;
          }
          ++v263;
          *(uint8_t *)(a1 + v264 + 4) = v265;
          *(uint32_t *)(a1 + 260) = v4;
          *(uint8_t *)(a1 + 264) = v265;
        }
        while ( v263 != v386 );
      }
      goto LABEL_354;
    case 7:
      goto LABEL_196;
    case 8:
      v79 = *(uint32_t *)(a1 + 260);
      v80 = v79 + 1;
      if ( v79 == 255 )
      {
        v300 = *(uint32_t *)(a1 + 272);
        *(uint8_t *)(a1 + 259) = 0;
        (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v300);
        ++*(uint32_t *)(a1 + 292);
        v80 = 1;
        v79 = 0;
      }
      *(uint8_t *)(a1 + v79 + 4) = 126;
      *(uint32_t *)(a1 + 260) = v80;
      *(uint8_t *)(a1 + 264) = 126;
      v4 = sub_195A8F0(a2, *(uint32_t *)(a2 + 8));
      return v4;
    case 9:
      v75 = *(uint32_t *)(a1 + 260);
      v76 = 0;
      do
      {
        v77 = byte_1B83A41[v76];
        if ( v75 == 255 )
        {
          v78 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v349 = v77;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v78);
          ++*(uint32_t *)(a1 + 292);
          v75 = 1;
          a3 = 0;
          v77 = v349;
        }
        else
        {
          a3 = v75++;
        }
        ++v76;
        *(uint8_t *)(a1 + a3 + 4) = v77;
        *(uint32_t *)(a1 + 260) = v75;
        *(uint8_t *)(a1 + 264) = v77;
      }
      while ( v76 != 11 );
      goto LABEL_5;
    case 10:
      v71 = *(uint32_t *)(a1 + 260);
      v72 = 0;
      do
      {
        v73 = byte_1B83A4D[v72];
        if ( v71 == 255 )
        {
          v74 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v348 = v73;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v74);
          ++*(uint32_t *)(a1 + 292);
          v71 = 1;
          v25 = 0;
          v73 = v348;
        }
        else
        {
          v25 = v71++;
        }
        ++v72;
        *(uint8_t *)(a1 + v25 + 4) = v73;
        *(uint32_t *)(a1 + 260) = v71;
        *(uint8_t *)(a1 + 264) = v73;
      }
      while ( v72 != 8 );
      goto LABEL_333;
    case 11:
      v66 = *(uint32_t *)(a1 + 260);
      v67 = 0;
      do
      {
        v69 = byte_1B83A56[v67];
        if ( v66 == 255 )
        {
          v70 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v347 = v69;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v70);
          ++*(uint32_t *)(a1 + 292);
          v66 = 1;
          v68 = 0;
          v69 = v347;
        }
        else
        {
          v68 = v66++;
        }
        ++v67;
        *(uint8_t *)(a1 + v68 + 4) = v69;
        *(uint32_t *)(a1 + 260) = v66;
        *(uint8_t *)(a1 + 264) = v69;
      }
      while ( v67 != 24 );
      LOWORD(v67) = 0;
      sub_195A8F0(v68, *(uint32_t *)(a2 + 4));
      v238 = *(uint32_t *)(a1 + 260);
      do
      {
        v240 = byte_1B83A6F[v67];
        if ( v238 == 255 )
        {
          v241 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v371 = v240;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v241);
          ++*(uint32_t *)(a1 + 292);
          v238 = 1;
          v239 = 0;
          v240 = v371;
        }
        else
        {
          v239 = v238++;
        }
        ++v67;
        *(uint8_t *)(a1 + v239 + 4) = v240;
        *(uint32_t *)(a1 + 260) = v238;
        *(uint8_t *)(a1 + 264) = v240;
      }
      while ( v67 != 4 );
      v4 = sub_195A8F0(a2, *(uint32_t *)(a2 + 8));
      return v4;
    case 12:
      v62 = *(uint32_t *)(a1 + 260);
      v63 = 0;
      do
      {
        v64 = byte_1B83A74[v63];
        if ( v62 == 255 )
        {
          v65 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v346 = v64;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v65);
          ++*(uint32_t *)(a1 + 292);
          v62 = 1;
          a3 = 0;
          v64 = v346;
        }
        else
        {
          a3 = v62++;
        }
        ++v63;
        *(uint8_t *)(a1 + a3 + 4) = v64;
        *(uint32_t *)(a1 + 260) = v62;
        *(uint8_t *)(a1 + 264) = v64;
      }
      while ( v63 != 13 );
      goto LABEL_5;
    case 13:
      v58 = *(uint32_t *)(a1 + 260);
      v59 = 0;
      do
      {
        v60 = byte_1B83A82[v59];
        if ( v58 == 255 )
        {
          v61 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v345 = v60;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v61);
          ++*(uint32_t *)(a1 + 292);
          v58 = 1;
          v25 = 0;
          v60 = v345;
        }
        else
        {
          v25 = v58++;
        }
        ++v59;
        *(uint8_t *)(a1 + v25 + 4) = v60;
        *(uint32_t *)(a1 + 260) = v58;
        *(uint8_t *)(a1 + 264) = v60;
      }
      while ( v59 != 18 );
      goto LABEL_333;
    case 14:
      v54 = *(uint32_t *)(a1 + 260);
      v55 = 0;
      do
      {
        v56 = byte_1B83A95[v55];
        if ( v54 == 255 )
        {
          v57 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v344 = v56;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v57);
          ++*(uint32_t *)(a1 + 292);
          v54 = 1;
          v25 = 0;
          v56 = v344;
        }
        else
        {
          v25 = v54++;
        }
        ++v55;
        *(uint8_t *)(a1 + v25 + 4) = v56;
        *(uint32_t *)(a1 + 260) = v54;
        *(uint8_t *)(a1 + 264) = v56;
      }
      while ( v55 != 16 );
      goto LABEL_333;
    case 15:
      v49 = *(uint32_t *)(a1 + 260);
      v50 = 0;
      do
      {
        v52 = byte_1B83AA6[v50];
        if ( v49 == 255 )
        {
          v53 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v343 = v52;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v53);
          ++*(uint32_t *)(a1 + 292);
          v49 = 1;
          v51 = 0;
          v52 = v343;
        }
        else
        {
          v51 = v49++;
        }
        ++v50;
        *(uint8_t *)(a1 + v51 + 4) = v52;
        *(uint32_t *)(a1 + 260) = v49;
        *(uint8_t *)(a1 + 264) = v52;
      }
      while ( v50 != 21 );
      goto LABEL_33;
    case 16:
      v45 = *(uint32_t *)(a1 + 260);
      v46 = 0;
      do
      {
        v47 = byte_1B83ABC[v46];
        if ( v45 == 255 )
        {
          v48 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v342 = v47;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v48);
          ++*(uint32_t *)(a1 + 292);
          v45 = 1;
          a3 = 0;
          v47 = v342;
        }
        else
        {
          a3 = v45++;
        }
        ++v46;
        *(uint8_t *)(a1 + a3 + 4) = v47;
        *(uint32_t *)(a1 + 260) = v45;
        *(uint8_t *)(a1 + 264) = v47;
      }
      while ( v46 != 17 );
      goto LABEL_5;
    case 17:
      v41 = *(uint32_t *)(a1 + 260);
      v42 = 0;
      do
      {
        v43 = byte_1B83ACE[v42];
        if ( v41 == 255 )
        {
          v44 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v341 = v43;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v44);
          ++*(uint32_t *)(a1 + 292);
          v41 = 1;
          v25 = 0;
          v43 = v341;
        }
        else
        {
          v25 = v41++;
        }
        ++v42;
        *(uint8_t *)(a1 + v25 + 4) = v43;
        *(uint32_t *)(a1 + 260) = v41;
        *(uint8_t *)(a1 + 264) = v43;
      }
      while ( v42 != 26 );
      goto LABEL_333;
    case 18:
      v37 = *(uint32_t *)(a1 + 260);
      v38 = 0;
      do
      {
        v39 = byte_1B83AE9[v38];
        if ( v37 == 255 )
        {
          v40 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v340 = v39;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v40);
          ++*(uint32_t *)(a1 + 292);
          v37 = 1;
          v25 = 0;
          v39 = v340;
        }
        else
        {
          v25 = v37++;
        }
        ++v38;
        *(uint8_t *)(a1 + v25 + 4) = v39;
        *(uint32_t *)(a1 + 260) = v37;
        *(uint8_t *)(a1 + 264) = v39;
      }
      while ( v38 != 15 );
      goto LABEL_333;
    case 19:
      v32 = *(uint32_t *)(a1 + 260);
      v33 = 0;
      do
      {
        v35 = byte_1B83AF9[v33];
        if ( v32 == 255 )
        {
          v36 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v339 = v35;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v36);
          ++*(uint32_t *)(a1 + 292);
          v32 = 1;
          v34 = 0;
          v35 = v339;
        }
        else
        {
          v34 = v32++;
        }
        ++v33;
        *(uint8_t *)(a1 + v34 + 4) = v35;
        *(uint32_t *)(a1 + 260) = v32;
        *(uint8_t *)(a1 + 264) = v35;
      }
      while ( v33 != 19 );
      goto LABEL_33;
    case 20:
      v28 = *(uint32_t *)(a1 + 260);
      v29 = 0;
      do
      {
        v30 = byte_1B83B0D[v29];
        if ( v28 == 255 )
        {
          v31 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v338 = v30;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v31);
          ++*(uint32_t *)(a1 + 292);
          v28 = 1;
          a3 = 0;
          v30 = v338;
        }
        else
        {
          a3 = v28++;
        }
        ++v29;
        *(uint8_t *)(a1 + a3 + 4) = v30;
        *(uint32_t *)(a1 + 260) = v28;
        *(uint8_t *)(a1 + 264) = v30;
      }
      while ( v29 != 24 );
      goto LABEL_5;
    case 21:
      v23 = *(uint32_t *)(a1 + 260);
      v24 = 0;
      do
      {
        v26 = byte_1B83B26[v24];
        if ( v23 == 255 )
        {
          v27 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v337 = v26;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v27);
          ++*(uint32_t *)(a1 + 292);
          v23 = 1;
          v25 = 0;
          v26 = v337;
        }
        else
        {
          v25 = v23++;
        }
        ++v24;
        *(uint8_t *)(a1 + v25 + 4) = v26;
        *(uint32_t *)(a1 + 260) = v23;
        *(uint8_t *)(a1 + 264) = v26;
      }
      while ( v24 != 17 );
LABEL_333:
      v4 = sub_195A8F0(v25, *(uint32_t *)(a2 + 4));
      return v4;
    case 22:
      v389 = *(uint32_t *)(a2 + 8);
      v18 = *(uint32_t *)(a2 + 4);
      if ( v389 != 0 )
      {
        v4 = *(uint32_t *)(a1 + 260);
        v19 = 0;
        do
        {
          v21 = *(uint8_t *)(v18 + v19);
          if ( v4 == 255 )
          {
            v22 = *(uint32_t *)(a1 + 272);
            *(uint8_t *)(a1 + 259) = 0;
            v336 = v21;
            (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v22);
            ++*(uint32_t *)(a1 + 292);
            v4 = 1;
            v20 = 0;
            v21 = v336;
          }
          else
          {
            v20 = v4++;
          }
          ++v19;
          *(uint8_t *)(a1 + v20 + 4) = v21;
          *(uint32_t *)(a1 + 260) = v4;
          *(uint8_t *)(a1 + 264) = v21;
        }
        while ( v389 != v19 );
      }
      return v4;
    case 23:
    case 24:
    case 25:
      v14 = *(uint32_t *)(a1 + 280);
      if ( v14 == 0 )
        goto LABEL_25;
      v17 = *(int ***)(a1 + 280);
      while ( 2 )
      {
        a3 = (int)(uintptr_t)(v17[2]);
        if ( a3 != 0 )
          goto LABEL_29;
        a3 = *v17[1];
        if ( (unsigned int)(a3 - 23) <= 2 )
        {
          if ( v4 == a3 )
          {
LABEL_33:
            v4 = sub_195A8F0(a2, *(uint32_t *)(a2 + 4));
            return v4;
          }
LABEL_29:
          v17 = (int **)*v17;
          if ( v17 == nullptr )
            break;
          continue;
        }
        break;
      }
LABEL_25:
      *(uint32_t *)(a1 + 280) = (uint32_t)(uintptr_t)(s);
      v15 = *(uint32_t *)(a1 + 276);
      v406 = (uint32_t *)a2;
      v408 = v15;
      *(uint32_t *)s = v14;
      v16 = *(uint32_t *)(a2 + 4);
      v407 = 0;
      sub_195A8F0(a3, v16);
      if ( v407 == 0 )
LABEL_255:
        sub_195AA00();
LABEL_26:
      LOBYTE(v4) = s[0];
      *(uint32_t *)(a1 + 280) = *(uint32_t *)s;
      return v4;
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 33:
    case 34:
      v14 = *(uint32_t *)(a1 + 280);
      goto LABEL_25;
    case 35:
      v4 = *(uint32_t *)(a2 + 4);
      if ( (*(uint8_t *)a1 & 4) != 0 )
      {
        v269 = *(uint32_t *)(v4 + 8);
        v387 = *(uint32_t *)(v4 + 12);
        if ( v387 != 0 )
        {
          v4 = *(uint32_t *)(a1 + 260);
          v270 = 0;
          do
          {
            v272 = *(uint8_t *)(v269 + v270);
            if ( v4 == 255 )
            {
              v273 = *(uint32_t *)(a1 + 272);
              *(uint8_t *)(a1 + 259) = 0;
              v375 = v272;
              (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v273);
              ++*(uint32_t *)(a1 + 292);
              v4 = 1;
              v271 = 0;
              v272 = v375;
            }
            else
            {
              v271 = v4++;
            }
            ++v270;
            *(uint8_t *)(a1 + v271 + 4) = v272;
            *(uint32_t *)(a1 + 260) = v4;
            *(uint8_t *)(a1 + 264) = v272;
          }
          while ( v387 != v270 );
        }
      }
      else
      {
        v9 = *(uint32_t *)v4;
        v381 = *(uint32_t *)(v4 + 4);
        if ( v381 != 0 )
        {
          v4 = *(uint32_t *)(a1 + 260);
          v10 = 0;
          do
          {
            v12 = *(uint8_t *)(v9 + v10);
            if ( v4 == 255 )
            {
              v13 = *(uint32_t *)(a1 + 272);
              *(uint8_t *)(a1 + 259) = 0;
              v335 = v12;
              (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v13);
              ++*(uint32_t *)(a1 + 292);
              v4 = 1;
              v11 = 0;
              v12 = v335;
            }
            else
            {
              v11 = v4++;
            }
            ++v10;
            *(uint8_t *)(a1 + v11 + 4) = v12;
            *(uint32_t *)(a1 + 260) = v4;
            *(uint8_t *)(a1 + 264) = v12;
          }
          while ( v381 != v10 );
        }
      }
      return v4;
    case 36:
      goto LABEL_5;
    case 37:
      if ( (*(uint8_t *)a1 & 0x20) != 0 )
        sub_195B090(*(uint32_t *)(a1 + 280));
      if ( *(uint32_t *)(a2 + 4) != 0 )
      {
        *(uint32_t *)s = *(uint32_t *)(a1 + 280);
        *(uint32_t *)(a1 + 280) = (uint32_t)(uintptr_t)(s);
        v6 = *(uint32_t *)(a1 + 276);
        v406 = (uint32_t *)a2;
        v408 = v6;
        v7 = *(uint32_t *)(a2 + 4);
        v407 = 0;
        sub_195A8F0(a3, v7);
        LOBYTE(v4) = s[0];
        v91 = v407 == 0;
        *(uint32_t *)(a1 + 280) = *(uint32_t *)s;
        if ( !v91 || (*(uint8_t *)a1 & 0x20) != 0 )
          return v4;
        v8 = *(uint32_t *)(a1 + 260);
        v4 = 0;
        if ( v8 == 255 )
        {
          v325 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v325);
          v326 = *(uint32_t *)a1;
          ++*(uint32_t *)(a1 + 292);
          v4 = v326 & 0x20;
          v8 = 0;
        }
        *(uint8_t *)(a1 + v8 + 4) = 32;
        *(uint32_t *)(a1 + 260) = v8 + 1;
        *(uint8_t *)(a1 + 264) = 32;
      }
      else
      {
        v4 = *(uint32_t *)a1 & 0x20;
      }
      if ( v4 == 0 )
        v4 = sub_195B090(*(uint32_t *)(a1 + 280));
      return v4;
    case 38:
      v398 = *(uint32_t *)(a1 + 280);
      v166 = v398;
      v167 = *(uint32_t *)(a1 + 276);
      *(uint32_t *)s = v398;
      v406 = (uint32_t *)a2;
      v407 = 0;
      *(uint32_t *)(a1 + 280) = (uint32_t)(uintptr_t)(s);
      v408 = v167;
      if ( v398 != 0 && (v166 = v398, (unsigned int)(**(uint32_t **)(v398 + 4) - 23) <= 2) )
      {
        v4 = v398;
        v168 = 1;
        do
        {
          if ( *(uint32_t *)(v4 + 8) == 0 )
          {
            if ( v168 > 3 )
              goto LABEL_2;
            v169 = 16 * v168++;
            *(uint32_t *)&s[v169] = *(uint32_t *)v4;
            v170 = &s[v169];
            *((uint32_t *)v170 + 1) = *(uint32_t *)(v4 + 4);
            *((uint32_t *)v170 + 2) = *(uint32_t *)(v4 + 8);
            *((uint32_t *)v170 + 3) = *(uint32_t *)(v4 + 12);
            v166 = *(uint32_t *)(a1 + 280);
            *(uint32_t *)&s[v169] = v166;
            *(uint32_t *)(a1 + 280) = (uint32_t)(uintptr_t)(&s[v169]);
            *(uint32_t *)(v4 + 8) = 1;
          }
          v4 = *(uint32_t *)v4;
        }
        while ( v4 != 0 && (unsigned int)(**(uint32_t **)(v4 + 4) - 23) <= 2 );
      }
      else
      {
        v168 = 1;
      }
      sub_195A8F0(v166, *(uint32_t *)(a2 + 8));
      LOBYTE(v4) = v407;
      v91 = v407 == 0;
      *(uint32_t *)(a1 + 280) = v398;
      if ( v91 )
      {
        if ( v168 != 1 )
        {
          v171 = v168 - 1;
          v172 = &s[16 * v171 + 4];
          while ( 1 )
          {
            sub_195AA00();
            v172 -= 16;
            if ( v171 == 1 )
              break;
            --v171;
          }
          v398 = *(uint32_t *)(a1 + 280);
        }
        v4 = sub_195B770(v398);
      }
      return v4;
    case 39:
    case 41:
      *(uint32_t *)s = *(uint32_t *)(a1 + 280);
      *(uint32_t *)(a1 + 280) = (uint32_t)(uintptr_t)(s);
      v164 = *(uint32_t *)(a1 + 276);
      v406 = (uint32_t *)a2;
      v408 = v164;
      v165 = *(uint32_t *)(a2 + 8);
      v407 = 0;
      sub_195A8F0(a3, v165);
      if ( v407 == 0 )
        goto LABEL_255;
      goto LABEL_26;
    case 40:
      if ( *(uint16_t *)(a2 + 10) != 0 )
      {
        v286 = *(uint32_t *)(a1 + 260);
        v287 = 0;
        do
        {
          v289 = byte_1B83B38[v287];
          if ( v286 == 255 )
          {
            v290 = *(uint32_t *)(a1 + 272);
            *(uint8_t *)(a1 + 259) = 0;
            v377 = v289;
            (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v290);
            ++*(uint32_t *)(a1 + 292);
            v286 = 1;
            v288 = 0;
            v289 = v377;
          }
          else
          {
            v288 = v286++;
          }
          ++v287;
          *(uint8_t *)(a1 + v288 + 4) = v289;
          *(uint32_t *)(a1 + 260) = v286;
          *(uint8_t *)(a1 + 264) = v289;
        }
        while ( v287 != 5 );
      }
      v177 = *(uint32_t *)(a2 + 4);
      if ( *(char ***)(v177 + 4) == (char **)(uintptr_t)(&off_203E380) )
      {
        v4 = *(uint32_t *)(a1 + 260);
      }
      else
      {
        sub_195A8F0(a2, v177);
        v178 = *(uint32_t *)(a1 + 260);
        v4 = v178 + 1;
        if ( v178 == 255 )
        {
          v309 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v309);
          ++*(uint32_t *)(a1 + 292);
          v4 = 1;
          v178 = 0;
        }
        *(uint8_t *)(a1 + v178 + 4) = 32;
        *(uint32_t *)(a1 + 260) = v4;
        *(uint8_t *)(a1 + 264) = 32;
      }
      v179 = 0;
      if ( *(uint16_t *)(a2 + 8) != 0 )
      {
        do
        {
          v181 = byte_1B83B3E[v179];
          if ( v4 == 255 )
          {
            v182 = *(uint32_t *)(a1 + 272);
            *(uint8_t *)(a1 + 259) = 0;
            v360 = v181;
            (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v182);
            ++*(uint32_t *)(a1 + 292);
            v4 = 1;
            v180 = 0;
            v181 = v360;
          }
          else
          {
            v180 = v4++;
          }
          ++v179;
          *(uint8_t *)(a1 + v180 + 4) = v181;
          *(uint32_t *)(a1 + 260) = v4;
          *(uint8_t *)(a1 + 264) = v181;
        }
        while ( v179 != 6 );
      }
      else
      {
        do
        {
          v184 = byte_1B83B45[v179];
          if ( v4 == 255 )
          {
            v185 = *(uint32_t *)(a1 + 272);
            *(uint8_t *)(a1 + 259) = 0;
            v361 = v184;
            (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v185);
            ++*(uint32_t *)(a1 + 292);
            v4 = 1;
            v183 = 0;
            v184 = v361;
          }
          else
          {
            v183 = v4++;
          }
          ++v179;
          *(uint8_t *)(a1 + v183 + 4) = v184;
          *(uint32_t *)(a1 + 260) = v4;
          *(uint8_t *)(a1 + 264) = v184;
        }
        while ( v179 != 6 );
      }
      return v4;
    case 42:
    case 43:
      v157 = *(uint32_t *)(a2 + 4);
      if ( v157 != 0 )
        v4 = sub_195A8F0(a2, v157);
      if ( *(uint32_t *)(a2 + 8) != 0 )
      {
        v158 = *(uint32_t *)(a1 + 260);
        if ( v158 > 0xFD )
        {
          v297 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + v158 + 4) = 0;
          format = (char *)v158;
          v158 = 0;
          (*(void (**)(int, char *, int))(a1 + 268))(a1 + 4, format, v297);
          *(uint32_t *)(a1 + 260) = 0;
          ++*(uint32_t *)(a1 + 292);
        }
        v159 = a1 + 4;
        v160 = 0;
        do
        {
          v162 = asc_1B1A9CE[v160];
          if ( v158 == 255 )
          {
            v163 = *(uint32_t *)(a1 + 272);
            *(uint8_t *)(a1 + 259) = 0;
            v358 = v162;
            v158 = 1;
            (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v163);
            ++*(uint32_t *)(a1 + 292);
            v161 = 0;
            v162 = v358;
          }
          else
          {
            v161 = v158++;
          }
          ++v160;
          *(uint8_t *)(a1 + v161 + 4) = v162;
          *(uint32_t *)(a1 + 260) = v158;
          *(uint8_t *)(a1 + 264) = v162;
        }
        while ( v160 != 2 );
        v267 = *(uint32_t *)(a1 + 292);
        v4 = sub_195A8F0(v159, *(uint32_t *)(a2 + 8));
        if ( v267 == *(uint32_t *)(a1 + 292) && *(uint32_t *)(a1 + 260) == v158 )
          *(uint32_t *)(a1 + 260) = v158 - 2;
      }
      return v4;
    case 44:
      v4 = *(uint32_t *)(a1 + 260);
      v186 = 0;
      do
      {
        v188 = aOperator_9[v186];
        if ( v4 == 255 )
        {
          v189 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v362 = v188;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v189);
          ++*(uint32_t *)(a1 + 292);
          v4 = 1;
          v187 = 0;
          v188 = v362;
        }
        else
        {
          v187 = v4++;
        }
        ++v186;
        *(uint8_t *)(a1 + v187 + 4) = v188;
        *(uint32_t *)(a1 + 260) = v4;
        *(uint8_t *)(a1 + 264) = v188;
      }
      while ( v186 != 8 );
      v252 = *(uint32_t *)(a2 + 4);
      v253 = *(uint8_t **)(v252 + 4);
      if ( (uint8_t)(*v253 - 97) <= 0x19u )
      {
        v285 = v4 + 1;
        if ( v4 == 255 )
        {
          v318 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v318);
          ++*(uint32_t *)(a1 + 292);
          v285 = 1;
          v4 = 0;
        }
        *(uint8_t *)(a1 + v4 + 4) = 32;
        *(uint8_t *)(a1 + 264) = 32;
        *(uint32_t *)(a1 + 260) = v285;
        v252 = *(uint32_t *)(a2 + 4);
        v253 = *(uint8_t **)(v252 + 4);
      }
      v385 = *(uint32_t *)(v252 + 8);
      if ( v385 != 0 )
      {
        v4 = *(uint32_t *)(a1 + 260);
        v254 = 0;
        do
        {
          v256 = v253[v254];
          if ( v4 == 255 )
          {
            v257 = *(uint32_t *)(a1 + 272);
            *(uint8_t *)(a1 + 259) = 0;
            v373 = v256;
            (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v257);
            ++*(uint32_t *)(a1 + 292);
            v4 = 1;
            v255 = 0;
            v256 = v373;
          }
          else
          {
            v255 = v4++;
          }
          ++v254;
          *(uint8_t *)(a1 + v255 + 4) = v256;
          *(uint32_t *)(a1 + 260) = v4;
          *(uint8_t *)(a1 + 264) = v256;
        }
        while ( v385 != v254 );
      }
      return v4;
    case 45:
      v173 = *(uint32_t *)(a1 + 260);
      v174 = 0;
      do
      {
        v175 = byte_1B83B4C[v174];
        if ( v173 == 255 )
        {
          v176 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v359 = v175;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v176);
          ++*(uint32_t *)(a1 + 292);
          v173 = 1;
          a3 = 0;
          v175 = v359;
        }
        else
        {
          a3 = v173++;
        }
        ++v174;
        *(uint8_t *)(a1 + a3 + 4) = v175;
        *(uint32_t *)(a1 + 260) = v173;
        *(uint8_t *)(a1 + 264) = v175;
      }
      while ( v174 != 9 );
      goto LABEL_196;
    case 46:
      v144 = *(uint32_t *)(a1 + 260);
      v145 = 0;
      do
      {
        v146 = byte_1B83B4C[v145];
        if ( v144 == 255 )
        {
          v147 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v357 = v146;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v147);
          ++*(uint32_t *)(a1 + 292);
          v144 = 1;
          a3 = 0;
          v146 = v357;
        }
        else
        {
          a3 = v144++;
        }
        ++v145;
        *(uint8_t *)(a1 + a3 + 4) = v146;
        *(uint32_t *)(a1 + 260) = v144;
        *(uint8_t *)(a1 + 264) = v146;
      }
      while ( v145 != 9 );
      v5 = *(uint32_t **)(a2 + 4);
      if ( *v5 != 4 )
        goto LABEL_6;
      v4 = sub_195BA20(a3, a2 + 4);
      return v4;
    case 47:
      v143 = *(uint32_t **)(a2 + 4);
      if ( *v143 == 46 )
      {
        v291 = *(uint32_t *)(a1 + 260);
        v292 = v291 + 1;
        if ( v291 == 255 )
        {
          v320 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v320);
          ++*(uint32_t *)(a1 + 292);
          v292 = 1;
          v291 = 0;
        }
        *(uint32_t *)(a1 + 260) = v292;
        *(uint8_t *)(a1 + v291 + 4) = 40;
        *(uint8_t *)(a1 + 264) = 40;
        v293 = *(uint32_t *)(a2 + 4);
        v294 = *(uint32_t **)(v293 + 4);
        if ( *v294 == 4 )
          sub_195BA20(a3, v293 + 4);
        else
          sub_195A8F0(a3, v294);
        v295 = *(uint32_t *)(a1 + 260);
        v296 = v295 + 1;
        if ( v295 == 255 )
        {
          v319 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v319);
          ++*(uint32_t *)(a1 + 292);
          v296 = 1;
          v295 = 0;
        }
        *(uint8_t *)(a1 + v295 + 4) = 41;
        *(uint32_t *)(a1 + 260) = v296;
        *(uint8_t *)(a1 + 264) = 41;
      }
      else
      {
        sub_195A920(a3, v143);
      }
      v4 = sub_195BC20(a2, *(uint32_t *)(a2 + 8));
      return v4;
    case 48:
      v4 = *(uint32_t *)(a2 + 8);
      if ( *(uint32_t *)v4 != 49 )
        goto LABEL_2;
      v148 = a2;
      v149 = *(uint32_t **)(a2 + 4);
      if ( *v149 == 44 )
      {
        v314 = v149[1];
        if ( *(uint32_t *)(v314 + 8) == 1 && **(uint8_t **)(v314 + 4) == 62 )
        {
          sub_1955500(a1, 40);
          v4 = *(uint32_t *)(a2 + 8);
        }
      }
      sub_195BC20(v148, *(uint32_t *)(v4 + 4));
      v151 = 3;
      v397 = *(uint32_t *)(a2 + 4);
      v152 = **(uint8_t ***)(v397 + 4);
      v153 = "ix";
      do
      {
        if ( v151 == 0 )
          break;
        v150 = *v152++ == *v153++;
        --v151;
      }
      while ( v150 );
      if ( v150 )
      {
        v312 = *(uint32_t *)(a1 + 260);
        if ( v312 == 255 )
        {
          v330 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v330);
          ++*(uint32_t *)(a1 + 292);
          v312 = 0;
        }
        *(uint8_t *)(a1 + v312 + 4) = 91;
        *(uint8_t *)(a1 + 264) = 91;
        *(uint32_t *)(a1 + 260) = v312 + 1;
        sub_195A8F0(v151, *(uint32_t *)(*(uint32_t *)(a2 + 8) + 8));
        v313 = *(uint32_t *)(a1 + 260);
        if ( v313 == 255 )
        {
          v329 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v329);
          ++*(uint32_t *)(a1 + 292);
          v313 = 0;
        }
        *(uint8_t *)(a1 + v313 + 4) = 93;
        *(uint32_t *)(a1 + 260) = v313 + 1;
        *(uint8_t *)(a1 + 264) = 93;
      }
      else
      {
        v154 = 3;
        v155 = **(uint8_t ***)(v397 + 4);
        v156 = "cl";
        do
        {
          if ( v154 == 0 )
            break;
          v150 = *v155++ == *v156++;
          --v154;
        }
        while ( v150 );
        if ( !v150 )
          sub_195A920(v154, v397);
        sub_195BC20(v154, *(uint32_t *)(*(uint32_t *)(a2 + 8) + 8));
      }
      v4 = *(uint32_t *)(a2 + 4);
      if ( *(uint32_t *)v4 == 44 )
      {
        v4 = *(uint32_t *)(v4 + 4);
        if ( *(uint32_t *)(v4 + 8) == 1 )
        {
          v4 = *(uint32_t *)(v4 + 4);
          if ( *(uint8_t *)v4 == 62 )
            v4 = sub_1955500(a1, 41);
        }
      }
      return v4;
    case 50:
      v4 = *(uint32_t *)(a2 + 8);
      if ( *(uint32_t *)v4 != 51 || **(uint32_t **)(v4 + 8) != 52 )
        goto LABEL_2;
      sub_195BC20(a3, *(uint32_t *)(v4 + 4));
      sub_195A920(a2, *(uint32_t *)(a2 + 4));
      sub_195BC20(v136, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a2 + 8) + 8) + 4));
      sub_1957AD0(a1, " : ");
      v4 = sub_195BC20(v137, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a2 + 8) + 8) + 8));
      return v4;
    case 53:
    case 54:
      v123 = a2;
      v124 = 0;
      v125 = *(uint32_t **)(a2 + 4);
      if ( *v125 != 35 )
        goto LABEL_190;
      v124 = *(uint32_t *)(v125[1] + 16);
      if ( v124 == 0 )
        goto LABEL_190;
      if ( v124 <= 6 )
      {
        v308 = *(int **)(a2 + 8);
        v123 = *v308;
        if ( *v308 == 0 )
        {
          if ( v4 == 54 )
          {
            sub_1955500(a1, 45);
            v308 = *(int **)(a2 + 8);
          }
          sub_195A8F0(v123, v308);
          v4 = (int)(uintptr_t)(dword_20B9FF4) + (uint32_t)jpt_195A283[v124];
          switch ( v124 )
          {
            case 1u:
              return v4;
            case 2u:
              v4 = sub_1955500(a1, 117);
              break;
            case 3u:
              v4 = sub_1955500(a1, 108);
              break;
            case 4u:
              v4 = sub_1957AD0(a1, "ul");
              break;
            case 5u:
              v4 = sub_1957AD0(a1, "ll");
              break;
            case 6u:
              v4 = sub_1957AD0(a1, "ull");
              break;
          }
          return v4;
        }
      }
      else if ( v124 == 7 )
      {
        v306 = *(int **)(a2 + 8);
        v123 = *v306;
        if ( *v306 == 0 && v306[2] == 1 && v4 == 53 )
        {
          v307 = *(uint8_t *)v306[1];
          if ( v307 == 48 )
          {
            v4 = sub_1957AD0(a1, "false");
            return v4;
          }
          if ( v307 == 49 )
          {
            v4 = sub_1957AD0(a1, "true");
            return v4;
          }
        }
      }
LABEL_190:
      v126 = *(uint32_t *)(a1 + 260);
      v127 = v126 + 1;
      if ( v126 == 255 )
      {
        v305 = *(uint32_t *)(a1 + 272);
        *(uint8_t *)(a1 + 259) = 0;
        (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v305);
        ++*(uint32_t *)(a1 + 292);
        v127 = 1;
        v126 = 0;
      }
      *(uint8_t *)(a1 + v126 + 4) = 40;
      *(uint32_t *)(a1 + 260) = v127;
      *(uint8_t *)(a1 + 264) = 40;
      sub_195A8F0(v123, *(uint32_t *)(a2 + 4));
      v128 = *(uint32_t *)(a1 + 260);
      v129 = v128 + 1;
      if ( v128 == 255 )
      {
        v304 = *(uint32_t *)(a1 + 272);
        *(uint8_t *)(a1 + 259) = 0;
        (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v304);
        ++*(uint32_t *)(a1 + 292);
        v129 = 1;
        v128 = 0;
      }
      *(uint8_t *)(a1 + v128 + 4) = 41;
      *(uint8_t *)(a1 + 264) = 41;
      *(uint32_t *)(a1 + 260) = v129;
      if ( *(uint32_t *)a2 == 54 )
      {
        if ( v129 == 255 )
        {
          v322 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v322);
          ++*(uint32_t *)(a1 + 292);
          v129 = 0;
        }
        *(uint8_t *)(a1 + v129 + 4) = 45;
        *(uint32_t *)(a1 + 260) = v129 + 1;
        *(uint8_t *)(a1 + 264) = 45;
      }
      if ( v124 == 8 )
      {
        v310 = *(uint32_t *)(a1 + 260);
        if ( v310 == 255 )
        {
          v328 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v328);
          ++*(uint32_t *)(a1 + 292);
          v310 = 0;
        }
        *(uint8_t *)(a1 + v310 + 4) = 91;
        *(uint8_t *)(a1 + 264) = 91;
        *(uint32_t *)(a1 + 260) = v310 + 1;
        sub_195A8F0(a2, *(uint32_t *)(a2 + 8));
        v311 = *(uint32_t *)(a1 + 260);
        if ( v311 == 255 )
        {
          v327 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v327);
          ++*(uint32_t *)(a1 + 292);
          v311 = 0;
        }
        *(uint8_t *)(a1 + v311 + 4) = 93;
        v4 = v311 + 1;
        *(uint32_t *)(a1 + 260) = v4;
        *(uint8_t *)(a1 + 264) = 93;
      }
      else
      {
LABEL_196:
        v4 = sub_195A8F0(a3, *(uint32_t *)(a2 + 8));
      }
      return v4;
    case 55:
      v118 = *(uint32_t *)(a1 + 260);
      v119 = 0;
      do
      {
        v121 = byte_1B83B5F[v119];
        if ( v118 == 255 )
        {
          v122 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v354 = v121;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v122);
          ++*(uint32_t *)(a1 + 292);
          v118 = 1;
          v120 = 0;
          v121 = v354;
        }
        else
        {
          v120 = v118++;
        }
        ++v119;
        *(uint8_t *)(a1 + v120 + 4) = v121;
        *(uint32_t *)(a1 + 260) = v118;
        *(uint8_t *)(a1 + 264) = v121;
      }
      while ( v119 != 14 );
      goto LABEL_33;
    case 56:
      sub_195A8F0(a3, *(uint32_t *)(a2 + 4));
      v4 = sub_195A8F0(v117, *(uint32_t *)(a2 + 8));
      return v4;
    case 57:
      v4 = *(uint32_t *)(a1 + 260);
      v115 = *(uint8_t *)(a2 + 4);
      v116 = v4 + 1;
      if ( v4 == 255 )
      {
        v301 = *(uint32_t *)(a1 + 272);
        *(uint8_t *)(a1 + 259) = 0;
        v378 = v115;
        (*(void (**)(int, int, int, int))(a1 + 268))(v116, a1 + 4, 255, v301);
        ++*(uint32_t *)(a1 + 292);
        v116 = 1;
        v4 = 0;
        v115 = v378;
      }
      *(uint8_t *)(a1 + v4 + 4) = v115;
      *(uint32_t *)(a1 + 260) = v116;
      *(uint8_t *)(a1 + 264) = v115;
      return v4;
    case 58:
      sprintf(s, "%ld", *(uint32_t *)(a2 + 4));
      v204 = s;
      do
      {
        v205 = *(uint32_t *)v204;
        v204 += 4;
        v4 = ~v205 & (v205 - 16843009) & 0x80808080;
      }
      while ( v4 == 0 );
      v206 = (~v205 & (v205 - 16843009) & 0x8080) == 0;
      if ( (~v205 & (v205 - 16843009) & 0x8080) == 0 )
        v4 = HIWORD(v4);
      v207 = v204 + 2;
      if ( !v206 )
        v207 = v204;
      v208 = __CFADD__((uint8_t)v4, (uint8_t)v4);
      LOBYTE(v4) = 2 * v4;
      v382 = &v207[-v208 - 3] - s;
      if ( v382 != 0 )
      {
        v4 = *(uint32_t *)(a1 + 260);
        v209 = 0;
        do
        {
          v211 = s[v209];
          if ( v4 == 255 )
          {
            v212 = *(uint32_t *)(a1 + 272);
            *(uint8_t *)(a1 + 259) = 0;
            v366 = v211;
            (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v212);
            ++*(uint32_t *)(a1 + 292);
            v4 = 1;
            v210 = 0;
            v211 = v366;
          }
          else
          {
            v210 = v4++;
          }
          ++v209;
          *(uint8_t *)(a1 + v210 + 4) = v211;
          *(uint32_t *)(a1 + 260) = v4;
          *(uint8_t *)(a1 + 264) = v211;
        }
        while ( v209 != v382 );
      }
      return v4;
    case 59:
      v199 = *(uint32_t *)(a1 + 260);
      v200 = 0;
      do
      {
        v202 = byte_1B83B6E[v200];
        if ( v199 == 255 )
        {
          v203 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v365 = v202;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v203);
          ++*(uint32_t *)(a1 + 292);
          v199 = 1;
          v201 = 0;
          v202 = v365;
        }
        else
        {
          v201 = v199++;
        }
        ++v200;
        *(uint8_t *)(a1 + v201 + 4) = v202;
        *(uint32_t *)(a1 + 260) = v199;
        *(uint8_t *)(a1 + 264) = v202;
      }
      while ( v200 != 10 );
      sub_195A8F0(v201, *(uint32_t *)(a2 + 4));
      v4 = *(uint32_t *)(a1 + 260);
      v251 = v4 + 1;
      if ( v4 == 255 )
      {
        v298 = *(uint32_t *)(a1 + 272);
        *(uint8_t *)(a1 + 259) = 0;
        (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v298);
        ++*(uint32_t *)(a1 + 292);
        v251 = 1;
        v4 = 0;
      }
      *(uint8_t *)(a1 + v4 + 4) = 41;
      *(uint32_t *)(a1 + 260) = v251;
      *(uint8_t *)(a1 + 264) = 41;
      return v4;
    case 60:
      v194 = *(uint32_t *)(a1 + 260);
      v195 = 0;
      do
      {
        v197 = byte_1B83B80[v195];
        if ( v194 == 255 )
        {
          v198 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v364 = v197;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v198);
          ++*(uint32_t *)(a1 + 292);
          v194 = 1;
          v196 = 0;
          v197 = v364;
        }
        else
        {
          v196 = v194++;
        }
        ++v195;
        *(uint8_t *)(a1 + v196 + 4) = v197;
        *(uint32_t *)(a1 + 260) = v194;
        *(uint8_t *)(a1 + 264) = v197;
      }
      while ( v195 != 29 );
      goto LABEL_33;
    case 61:
      v190 = *(uint32_t *)(a1 + 260);
      v191 = 0;
      do
      {
        v192 = byte_1B83B9E[v191];
        if ( v190 == 255 )
        {
          v193 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v363 = v192;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v193);
          ++*(uint32_t *)(a1 + 292);
          v190 = 1;
          a3 = 0;
          v192 = v363;
        }
        else
        {
          a3 = v190++;
        }
        ++v191;
        *(uint8_t *)(a1 + a3 + 4) = v192;
        *(uint32_t *)(a1 + 260) = v190;
        *(uint8_t *)(a1 + 264) = v192;
      }
      while ( v191 != 28 );
LABEL_5:
      v5 = *(uint32_t **)(a2 + 4);
LABEL_6:
      v4 = sub_195A8F0(a3, v5);
      return v4;
    case 62:
      v218 = *(uint32_t *)(a1 + 260);
      v219 = 0;
      do
      {
        v221 = byte_1B83BBB[v219];
        if ( v218 == 255 )
        {
          v222 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v368 = v221;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v222);
          ++*(uint32_t *)(a1 + 292);
          v218 = 1;
          v220 = 0;
          v221 = v368;
        }
        else
        {
          v220 = v218++;
        }
        ++v219;
        *(uint8_t *)(a1 + v220 + 4) = v221;
        *(uint32_t *)(a1 + 260) = v218;
        *(uint8_t *)(a1 + 264) = v221;
      }
      while ( v219 != 8 );
      LOWORD(v219) = 0;
      sub_195A8F0(v220, *(uint32_t *)(a2 + 4));
      v224 = *(uint32_t *)(a1 + 260);
      do
      {
        v226 = byte_1B83BC4[v219];
        if ( v224 == 255 )
        {
          v227 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v369 = v226;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v227);
          ++*(uint32_t *)(a1 + 292);
          v224 = 1;
          v225 = 0;
          v226 = v369;
        }
        else
        {
          v225 = v224++;
        }
        ++v219;
        *(uint8_t *)(a1 + v225 + 4) = v226;
        *(uint32_t *)(a1 + 260) = v224;
        *(uint8_t *)(a1 + 264) = v226;
      }
      while ( v219 != 2 );
      sprintf(s, "%ld", *(uint32_t *)(a2 + 8) + 1);
      v228 = s;
      do
      {
        v229 = *(uint32_t *)v228;
        v228 += 4;
        v230 = ~v229 & (v229 - 16843009) & 0x80808080;
      }
      while ( v230 == 0 );
      v231 = (~v229 & (v229 - 16843009) & 0x8080) == 0;
      if ( (~v229 & (v229 - 16843009) & 0x8080) == 0 )
        v230 >>= 16;
      v232 = v228 + 2;
      if ( !v231 )
        v232 = v228;
      v208 = __CFADD__((uint8_t)v230, (uint8_t)v230);
      v4 = *(uint32_t *)(a1 + 260);
      v383 = &v232[-v208 - 3] - s;
      if ( v383 != 0 )
      {
        v233 = 0;
        do
        {
          v235 = s[v233];
          if ( v4 == 255 )
          {
            v236 = *(uint32_t *)(a1 + 272);
            *(uint8_t *)(a1 + 259) = 0;
            v370 = v235;
            (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v236);
            ++*(uint32_t *)(a1 + 292);
            v4 = 1;
            v234 = 0;
            v235 = v370;
          }
          else
          {
            v234 = v4++;
          }
          ++v233;
          *(uint8_t *)(a1 + v234 + 4) = v235;
          *(uint32_t *)(a1 + 260) = v4;
          *(uint8_t *)(a1 + 264) = v235;
        }
        while ( v233 != v383 );
      }
      goto LABEL_354;
    case 64:
      v213 = *(uint32_t *)(a1 + 260);
      v214 = 0;
      do
      {
        v216 = byte_1B83BC7[v214];
        if ( v213 == 255 )
        {
          v217 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v367 = v216;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v217);
          ++*(uint32_t *)(a1 + 292);
          v213 = 1;
          v215 = 0;
          v216 = v367;
        }
        else
        {
          v215 = v213++;
        }
        ++v214;
        *(uint8_t *)(a1 + v215 + 4) = v216;
        *(uint32_t *)(a1 + 260) = v213;
        *(uint8_t *)(a1 + 264) = v216;
      }
      while ( v214 != 14 );
      sprintf(s, "%ld", *(uint32_t *)(a2 + 4) + 1);
      v242 = s;
      do
      {
        v243 = *(uint32_t *)v242;
        v242 += 4;
        v244 = ~v243 & (v243 - 16843009) & 0x80808080;
      }
      while ( v244 == 0 );
      v245 = (~v243 & (v243 - 16843009) & 0x8080) == 0;
      if ( (~v243 & (v243 - 16843009) & 0x8080) == 0 )
        v244 >>= 16;
      v246 = v242 + 2;
      if ( !v245 )
        v246 = v242;
      v208 = __CFADD__((uint8_t)v244, (uint8_t)v244);
      v4 = *(uint32_t *)(a1 + 260);
      v384 = &v246[-v208 - 3] - s;
      if ( v384 != 0 )
      {
        v247 = 0;
        do
        {
          v249 = s[v247];
          if ( v4 == 255 )
          {
            v250 = *(uint32_t *)(a1 + 272);
            *(uint8_t *)(a1 + 259) = 0;
            v372 = v249;
            (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v250);
            ++*(uint32_t *)(a1 + 292);
            v4 = 1;
            v248 = 0;
            v249 = v372;
          }
          else
          {
            v248 = v4++;
          }
          ++v247;
          *(uint8_t *)(a1 + v248 + 4) = v249;
          *(uint32_t *)(a1 + 260) = v4;
          *(uint8_t *)(a1 + 264) = v249;
        }
        while ( v247 != v384 );
      }
LABEL_354:
      v237 = v4 + 1;
      if ( v4 == 255 )
      {
        v268 = *(uint32_t *)(a1 + 272);
        *(uint8_t *)(a1 + 259) = 0;
        (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v268);
        ++*(uint32_t *)(a1 + 292);
        v237 = 1;
        v4 = 0;
      }
      *(uint8_t *)(a1 + v4 + 4) = 125;
      *(uint32_t *)(a1 + 260) = v237;
      *(uint8_t *)(a1 + 264) = 125;
      return v4;
    case 65:
      v4 = (int)(uintptr_t)(sub_1955580(a1, *(uint32_t **)(a2 + 4)));
      if ( v4 != 0 )
      {
        if ( *(uint32_t *)v4 == 43 )
        {
          v130 = 0;
          if ( *(uint32_t *)(v4 + 4) != 0 )
          {
            while ( 1 )
            {
              v4 = *(uint32_t *)(v4 + 8);
              if ( v4 == 0 || *(uint32_t *)v4 != 43 || *(uint32_t *)(v4 + 4) == 0 )
                break;
              ++v130;
            }
            v392 = v130;
            v396 = v130 + 1;
            v131 = 0;
            v132 = a1 + 4;
            v401 = *(uint32_t *)(a2 + 4);
            do
            {
              *(uint32_t *)(a1 + 288) = v131;
              v4 = sub_195A8F0(v132, v401);
              if ( v131 < v392 )
              {
                v4 = *(uint32_t *)(a1 + 260);
                v133 = 0;
                do
                {
                  v134 = asc_1B1A9CE[v133];
                  if ( v4 == 255 )
                  {
                    v135 = *(uint32_t *)(a1 + 272);
                    *(uint8_t *)(a1 + 259) = 0;
                    v355 = v134;
                    (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v135);
                    ++*(uint32_t *)(a1 + 292);
                    v4 = 1;
                    v132 = 0;
                    v134 = v355;
                  }
                  else
                  {
                    v132 = v4++;
                  }
                  ++v133;
                  *(uint8_t *)(a1 + v132 + 4) = v134;
                  *(uint32_t *)(a1 + 260) = v4;
                  *(uint8_t *)(a1 + 264) = v134;
                }
                while ( v133 != 2 );
              }
              ++v131;
            }
            while ( v131 != v396 );
          }
        }
      }
      else
      {
        ((void (*)(void))sub_195BC20)();
        v4 = sub_1957AD0(a1, "...");
      }
      return v4;
    case 66:
      v138 = 0;
      sub_195A8F0(a2, *(uint32_t *)(a2 + 4));
      v139 = *(uint32_t *)(a1 + 260);
      do
      {
        v141 = byte_1B83BD6[v138];
        if ( v139 == 255 )
        {
          v142 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v356 = v141;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v142);
          ++*(uint32_t *)(a1 + 292);
          v139 = 1;
          v140 = 0;
          v141 = v356;
        }
        else
        {
          v140 = v139++;
        }
        ++v138;
        *(uint8_t *)(a1 + v140 + 4) = v141;
        *(uint32_t *)(a1 + 260) = v139;
        *(uint8_t *)(a1 + 264) = v141;
      }
      while ( v138 != 8 );
      sub_195A8F0(v140, *(uint32_t *)(a2 + 8));
      v4 = *(uint32_t *)(a1 + 260);
      v223 = v4 + 1;
      if ( v4 == 255 )
      {
        v299 = *(uint32_t *)(a1 + 272);
        *(uint8_t *)(a1 + 259) = 0;
        (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v299);
        ++*(uint32_t *)(a1 + 292);
        v223 = 1;
        v4 = 0;
      }
      *(uint8_t *)(a1 + v4 + 4) = 93;
      *(uint32_t *)(a1 + 260) = v223;
      *(uint8_t *)(a1 + 264) = 93;
      return v4;
    default:
      goto LABEL_2;
  }
}


// ============================================================================
// Address:   0x195a8f0 (size: 43 bytes)
// Symbol:    sub_195A8F0
// Demangled: sub_195A8F0
// ============================================================================
char sub_195A8F0(int a1, int a2)
{
  if ( a2 != 0 )
  {
    if ( *(uint32_t *)(a1 + 284) == 0 )
      LOBYTE(a1) = sub_1957B80(a1, a2, 0);
  }
  else
  {
    *(uint32_t *)(a1 + 284) = 1;
  }
  return a1;
}


// ============================================================================
// Address:   0x195a920 (size: 217 bytes)
// Symbol:    sub_195A920
// Demangled: sub_195A920
// ============================================================================
char sub_195A920(int a1, uint32_t *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  char v10;
  int v11;
  int v12;

  if ( *a2 == 44 )
  {
    v2 = a2[1];
    v3 = *(uint32_t *)(v2 + 4);
    v11 = *(uint32_t *)(v2 + 8);
    if ( v11 != 0 )
    {
      v4 = *(uint32_t *)(a1 + 260);
      v5 = 0;
      v12 = a1 + 4;
      v6 = a1;
      do
      {
        LOBYTE(a1) = *(uint8_t *)(v3 + v5);
        if ( v4 == 255 )
        {
          v8 = *(uint32_t *)(v6 + 272);
          *(uint8_t *)(v6 + 259) = 0;
          v10 = a1;
          (*(void (**)(int, int, int))(v6 + 268))(v12, 255, v8);
          ++*(uint32_t *)(v6 + 292);
          v4 = 1;
          v7 = 0;
          LOBYTE(a1) = v10;
        }
        else
        {
          v7 = v4++;
        }
        ++v5;
        *(uint8_t *)(v6 + v7 + 4) = a1;
        *(uint32_t *)(v6 + 260) = v4;
        *(uint8_t *)(v6 + 264) = a1;
      }
      while ( v11 != v5 );
    }
  }
  else
  {
    LOBYTE(a1) = sub_195A8F0(a1, (int)(uintptr_t)(a2));
  }
  return a1;
}


// ============================================================================
// Address:   0x195aa00 (size: 1680 bytes)
// Symbol:    sub_195AA00
// Demangled: sub_195AA00
// ============================================================================
char sub_195AA00(int a1, uint32_t *a2)
{
  char *v3;
  int v4;
  int v5;
  int v6;
  char v7;
  int v8;
  char *v9;
  char v10;
  int v11;
  char *v12;
  char v13;
  int v14;
  char *v15;
  char v16;
  int v17;
  int v18;
  int v19;
  int v20;
  char *v21;
  char v22;
  int v23;
  char *v24;
  char v25;
  int v26;
  char *v27;
  char v28;
  int v29;
  int v30;
  int v31;
  char *v32;
  char v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  char v50;
  char v51;
  char v52;
  char v53;
  char v54;
  char v55;
  char v56;
  char v57;
  uint32_t *v58;
  uint32_t *v59;
  uint32_t *v60;

  v3 = (char *)dword_20B9FF4 + (uint32_t)jpt_195AA39[*a2 - 3];
  switch ( *a2 )
  {
    case 3:
      a2 = (uint32_t *)a2[1];
      goto LABEL_2;
    case 0x17:
    case 0x1A:
      v3 = *(char **)(a1 + 260);
      v8 = 0;
      do
      {
        v10 = byte_1B83BDF[v8];
        if ( v3 == (char *)(uintptr_t)((uint8_t *)off_FC + 3) )
        {
          v51 = byte_1B83BDF[v8];
          v41 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v41);
          ++*(uint32_t *)(a1 + 292);
          v3 = (char *)((uint8_t *)(&dword_0 + 1));
          v9 = nullptr;
          v10 = v51;
        }
        else
        {
          v9 = v3++;
        }
        ++v8;
        v9[a1 + 4] = v10;
        *(uint32_t *)(a1 + 260) = (uint32_t)(uintptr_t)(v3);
        *(uint8_t *)(a1 + 264) = v10;
      }
      while ( v8 != 9 );
      return (char)(uintptr_t)(v3);
    case 0x18:
    case 0x1B:
      v3 = *(char **)(a1 + 260);
      v11 = 0;
      do
      {
        v13 = byte_1B83BE9[v11];
        if ( v3 == (char *)(uintptr_t)((uint8_t *)off_FC + 3) )
        {
          v52 = byte_1B83BE9[v11];
          v42 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v42);
          ++*(uint32_t *)(a1 + 292);
          v3 = (char *)((uint8_t *)(&dword_0 + 1));
          v12 = nullptr;
          v13 = v52;
        }
        else
        {
          v12 = v3++;
        }
        ++v11;
        v12[a1 + 4] = v13;
        *(uint32_t *)(a1 + 260) = (uint32_t)(uintptr_t)(v3);
        *(uint8_t *)(a1 + 264) = v13;
      }
      while ( v11 != 9 );
      return (char)(uintptr_t)(v3);
    case 0x19:
    case 0x1C:
      v3 = *(char **)(a1 + 260);
      v14 = 0;
      do
      {
        v16 = byte_1B83BF3[v14];
        if ( v3 == (char *)(uintptr_t)((uint8_t *)off_FC + 3) )
        {
          v53 = byte_1B83BF3[v14];
          v43 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v43);
          ++*(uint32_t *)(a1 + 292);
          v3 = (char *)((uint8_t *)(&dword_0 + 1));
          v15 = nullptr;
          v16 = v53;
        }
        else
        {
          v15 = v3++;
        }
        ++v14;
        v15[a1 + 4] = v16;
        *(uint32_t *)(a1 + 260) = (uint32_t)(uintptr_t)(v3);
        *(uint8_t *)(a1 + 264) = v16;
      }
      while ( v14 != 6 );
      return (char)(uintptr_t)(v3);
    case 0x1D:
      v17 = *(uint32_t *)(a1 + 260);
      v18 = v17 + 1;
      if ( v17 == 255 )
      {
        v58 = a2;
        v48 = *(uint32_t *)(a1 + 272);
        *(uint8_t *)(a1 + 259) = 0;
        (*(void (**)(int, int, int, int))(a1 + 268))(v18, a1 + 4, 255, v48);
        ++*(uint32_t *)(a1 + 292);
        v18 = 1;
        v17 = 0;
        a2 = v58;
      }
      *(uint8_t *)(a1 + v17 + 4) = 32;
      *(uint32_t *)(a1 + 260) = v18;
      *(uint8_t *)(a1 + 264) = 32;
      a2 = (uint32_t *)a2[2];
      goto LABEL_2;
    case 0x1E:
      if ( (*(uint8_t *)a1 & 4) == 0 )
      {
        v3 = *(char **)(a1 + 260);
        v35 = (int)(uintptr_t)(v3 + 1);
        if ( v3 == (char *)(uintptr_t)((uint8_t *)off_FC + 3) )
        {
          v38 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v38);
          ++*(uint32_t *)(a1 + 292);
          v35 = 1;
          v3 = nullptr;
        }
        v3[a1 + 4] = 42;
        *(uint32_t *)(a1 + 260) = v35;
        *(uint8_t *)(a1 + 264) = 42;
      }
      return (char)(uintptr_t)(v3);
    case 0x1F:
      v3 = *(char **)(a1 + 260);
      v19 = (int)(uintptr_t)(v3 + 1);
      if ( v3 == (char *)(uintptr_t)((uint8_t *)off_FC + 3) )
      {
        v36 = *(uint32_t *)(a1 + 272);
        *(uint8_t *)(a1 + 259) = 0;
        (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v36);
        ++*(uint32_t *)(a1 + 292);
        v19 = 1;
        v3 = nullptr;
      }
      v3[a1 + 4] = 38;
      *(uint32_t *)(a1 + 260) = v19;
      *(uint8_t *)(a1 + 264) = 38;
      return (char)(uintptr_t)(v3);
    case 0x20:
      v3 = *(char **)(a1 + 260);
      v20 = 0;
      do
      {
        v22 = asc_1B83BFA[v20];
        if ( v3 == (char *)(uintptr_t)((uint8_t *)off_FC + 3) )
        {
          v54 = asc_1B83BFA[v20];
          v44 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v44);
          ++*(uint32_t *)(a1 + 292);
          v3 = (char *)((uint8_t *)(&dword_0 + 1));
          v21 = nullptr;
          v22 = v54;
        }
        else
        {
          v21 = v3++;
        }
        ++v20;
        v21[a1 + 4] = v22;
        *(uint32_t *)(a1 + 260) = (uint32_t)(uintptr_t)(v3);
        *(uint8_t *)(a1 + 264) = v22;
      }
      while ( v20 != 2 );
      return (char)(uintptr_t)(v3);
    case 0x21:
      v3 = *(char **)(a1 + 260);
      v23 = 0;
      do
      {
        v25 = byte_1B83BFD[v23];
        if ( v3 == (char *)(uintptr_t)((uint8_t *)off_FC + 3) )
        {
          v55 = byte_1B83BFD[v23];
          v45 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v45);
          ++*(uint32_t *)(a1 + 292);
          v3 = (char *)((uint8_t *)(&dword_0 + 1));
          v24 = nullptr;
          v25 = v55;
        }
        else
        {
          v24 = v3++;
        }
        ++v23;
        v24[a1 + 4] = v25;
        *(uint32_t *)(a1 + 260) = (uint32_t)(uintptr_t)(v3);
        *(uint8_t *)(a1 + 264) = v25;
      }
      while ( v23 != 8 );
      return (char)(uintptr_t)(v3);
    case 0x22:
      v3 = *(char **)(a1 + 260);
      v26 = 0;
      do
      {
        v28 = byte_1B83C06[v26];
        if ( v3 == (char *)(uintptr_t)((uint8_t *)off_FC + 3) )
        {
          v56 = byte_1B83C06[v26];
          v46 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v46);
          ++*(uint32_t *)(a1 + 292);
          v3 = (char *)((uint8_t *)(&dword_0 + 1));
          v27 = nullptr;
          v28 = v56;
        }
        else
        {
          v27 = v3++;
        }
        ++v26;
        v27[a1 + 4] = v28;
        *(uint32_t *)(a1 + 260) = (uint32_t)(uintptr_t)(v3);
        *(uint8_t *)(a1 + 264) = v28;
      }
      while ( v26 != 10 );
      return (char)(uintptr_t)(v3);
    case 0x27:
      if ( *(uint8_t *)(a1 + 264) != 40 )
      {
        v29 = *(uint32_t *)(a1 + 260);
        v30 = v29 + 1;
        if ( v29 == 255 )
        {
          v59 = a2;
          v49 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int, int))(a1 + 268))(v30, a1 + 4, 255, v49);
          ++*(uint32_t *)(a1 + 292);
          v30 = 1;
          v29 = 0;
          a2 = v59;
        }
        *(uint8_t *)(a1 + v29 + 4) = 32;
        *(uint32_t *)(a1 + 260) = v30;
        *(uint8_t *)(a1 + 264) = 32;
      }
      sub_195A8F0(a1, a2[1]);
      v31 = 0;
      v3 = *(char **)(a1 + 260);
      do
      {
        v33 = byte_1B83C11[v31];
        if ( v3 == (char *)(uintptr_t)((uint8_t *)off_FC + 3) )
        {
          v57 = byte_1B83C11[v31];
          v47 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v47);
          ++*(uint32_t *)(a1 + 292);
          v3 = (char *)((uint8_t *)(&dword_0 + 1));
          v32 = nullptr;
          v33 = v57;
        }
        else
        {
          v32 = v3++;
        }
        ++v31;
        v32[a1 + 4] = v33;
        *(uint32_t *)(a1 + 260) = (uint32_t)(uintptr_t)(v3);
        *(uint8_t *)(a1 + 264) = v33;
      }
      while ( v31 != 3 );
      return (char)(uintptr_t)(v3);
    case 0x29:
      v4 = *(uint32_t *)(a1 + 260);
      v5 = 0;
      v60 = a2;
      do
      {
        v7 = byte_1B83C15[v5];
        if ( v4 == 255 )
        {
          v50 = byte_1B83C15[v5];
          v40 = *(uint32_t *)(a1 + 272);
          *(uint8_t *)(a1 + 259) = 0;
          v6 = 0;
          (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v40);
          ++*(uint32_t *)(a1 + 292);
          v4 = 1;
          v7 = v50;
        }
        else
        {
          v6 = v4++;
        }
        ++v5;
        *(uint8_t *)(a1 + v6 + 4) = v7;
        *(uint32_t *)(a1 + 260) = v4;
        *(uint8_t *)(a1 + 264) = v7;
      }
      while ( v5 != 10 );
      sub_195A8F0(a1, v60[1]);
      v3 = *(char **)(a1 + 260);
      v34 = (int)(uintptr_t)(v3 + 1);
      if ( v3 == (char *)(uintptr_t)((uint8_t *)off_FC + 3) )
      {
        v37 = *(uint32_t *)(a1 + 272);
        *(uint8_t *)(a1 + 259) = 0;
        (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v37);
        ++*(uint32_t *)(a1 + 292);
        v34 = 1;
        v3 = nullptr;
      }
      v3[a1 + 4] = 41;
      *(uint32_t *)(a1 + 260) = v34;
      *(uint8_t *)(a1 + 264) = 41;
      return (char)(uintptr_t)(v3);
    default:
LABEL_2:
      LOBYTE(v3) = sub_195A8F0(a1, (int)(uintptr_t)(a2));
      return (char)(uintptr_t)(v3);
  }
}


// ============================================================================
// Address:   0x195b090 (size: 768 bytes)
// Symbol:    sub_195B090
// Demangled: sub_195B090
// ============================================================================
int sub_195B090(int a1, int *a2, int **a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_195b090)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}


// ============================================================================
// Address:   0x195b390 (size: 987 bytes)
// Symbol:    sub_195B390
// Demangled: sub_195B390
// ============================================================================
char sub_195B390(int a1, int **a2, int a3)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_195b390)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}


// ============================================================================
// Address:   0x195b770 (size: 681 bytes)
// Symbol:    sub_195B770
// Demangled: sub_195B770
// ============================================================================
int sub_195B770(int a1, int *a2, int *a3)
{
  int **v4;
  int v5;
  int v6;
  int result;
  int v8;
  int v9;
  int v10;
  int v11;
  char v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  char v19;

  if ( a3 == nullptr )
  {
LABEL_7:
    v5 = *(uint32_t *)(a1 + 260);
    goto LABEL_8;
  }
  v4 = (int **)a3;
  if ( a3[2] != 0 )
  {
    while ( 1 )
    {
      v4 = (int **)*v4;
      if ( v4 == nullptr )
        break;
      if ( v4[2] == nullptr )
        goto LABEL_18;
    }
    sub_195B390(a1, (int **)a3, 0);
    goto LABEL_7;
  }
LABEL_18:
  if ( *v4[1] == 38 )
  {
    sub_195B390(a1, (int **)a3, 0);
    v6 = *(uint32_t *)(a1 + 260);
    goto LABEL_11;
  }
  v9 = *(uint32_t *)(a1 + 260);
  v10 = 0;
  do
  {
    v12 = asc_1B1A9C9[v10];
    if ( v9 == 255 )
    {
      v19 = asc_1B1A9C9[v10];
      v18 = *(uint32_t *)(a1 + 272);
      *(uint8_t *)(a1 + 259) = 0;
      v11 = 0;
      (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v18);
      ++*(uint32_t *)(a1 + 292);
      v9 = 1;
      v12 = v19;
    }
    else
    {
      v11 = v9++;
    }
    ++v10;
    *(uint8_t *)(a1 + v11 + 4) = v12;
    *(uint32_t *)(a1 + 260) = v9;
    *(uint8_t *)(a1 + 264) = v12;
  }
  while ( v10 != 2 );
  sub_195B390(a1, (int **)a3, 0);
  v13 = *(uint32_t *)(a1 + 260);
  v5 = v13 + 1;
  if ( v13 == 255 )
  {
    v15 = *(uint32_t *)(a1 + 272);
    *(uint8_t *)(a1 + 259) = 0;
    (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v15);
    ++*(uint32_t *)(a1 + 292);
    v5 = 1;
    v13 = 0;
  }
  *(uint8_t *)(a1 + v13 + 4) = 41;
  *(uint32_t *)(a1 + 260) = v5;
  *(uint8_t *)(a1 + 264) = 41;
LABEL_8:
  v6 = v5 + 1;
  if ( v5 == 255 )
  {
    v14 = *(uint32_t *)(a1 + 272);
    *(uint8_t *)(a1 + 259) = 0;
    (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v14);
    ++*(uint32_t *)(a1 + 292);
    v6 = 1;
    v5 = 0;
  }
  *(uint8_t *)(a1 + v5 + 4) = 32;
  *(uint32_t *)(a1 + 260) = v6;
  *(uint8_t *)(a1 + 264) = 32;
LABEL_11:
  result = v6 + 1;
  if ( v6 == 255 )
  {
    v17 = *(uint32_t *)(a1 + 272);
    *(uint8_t *)(a1 + 259) = 0;
    (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v17);
    ++*(uint32_t *)(a1 + 292);
    result = 1;
    v6 = 0;
  }
  *(uint8_t *)(a1 + v6 + 4) = 91;
  *(uint8_t *)(a1 + 264) = 91;
  *(uint32_t *)(a1 + 260) = result;
  if ( *a2 != 0 )
  {
    sub_195A8F0(a1, *a2);
    result = *(uint32_t *)(a1 + 260);
  }
  v8 = result + 1;
  if ( result == 255 )
  {
    v16 = *(uint32_t *)(a1 + 272);
    *(uint8_t *)(a1 + 259) = 0;
    (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v16);
    ++*(uint32_t *)(a1 + 292);
    v8 = 1;
    result = 0;
  }
  *(uint8_t *)(a1 + result + 4) = 93;
  *(uint32_t *)(a1 + 260) = v8;
  *(uint8_t *)(a1 + 264) = 93;
  return result;
}


// ============================================================================
// Address:   0x195ba20 (size: 504 bytes)
// Symbol:    sub_195BA20
// Demangled: sub_195BA20
// ============================================================================
int sub_195BA20(int a1, int *a2)
{
  int v4;
  bool v5;
  int v6;
  int v7;
  int v8;
  int result;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v17)) > _g4_s0 ? (8u + sizeof(_g4_t_v17)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v18)) > _g4_s1 ? (12u + sizeof(_g4_t_v18)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);

  v4 = *(uint32_t *)(a1 + 280);
  *(uint32_t *)(a1 + 280) = 0;
  v17 = *(uint32_t *)(a1 + 276);
  *(uint32_t *)(a1 + 276) = (uint32_t)(uintptr_t)(&v17);
  v18 = *a2;
  sub_195A8F0(a1, *(uint32_t *)(v18 + 4));
  v5 = *(uint8_t *)(a1 + 264) == 60;
  *(uint32_t *)(a1 + 276) = v17;
  if ( v5 )
  {
    v14 = *(uint32_t *)(a1 + 260);
    v6 = v14 + 1;
    if ( v14 == 255 )
    {
      v16 = *(uint32_t *)(a1 + 272);
      *(uint8_t *)(a1 + 259) = 0;
      (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v16);
      ++*(uint32_t *)(a1 + 292);
      v6 = 1;
      v14 = 0;
    }
    *(uint8_t *)(a1 + v14 + 4) = 32;
    *(uint32_t *)(a1 + 260) = v6;
    *(uint8_t *)(a1 + 264) = 32;
  }
  else
  {
    v6 = *(uint32_t *)(a1 + 260);
  }
  v7 = v6 + 1;
  if ( v6 == 255 )
  {
    v11 = *(uint32_t *)(a1 + 272);
    *(uint8_t *)(a1 + 259) = 0;
    (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v11);
    ++*(uint32_t *)(a1 + 292);
    v7 = 1;
    v6 = 0;
  }
  *(uint8_t *)(a1 + v6 + 4) = 60;
  *(uint8_t *)(a1 + 264) = 60;
  v8 = *a2;
  *(uint32_t *)(a1 + 260) = v7;
  sub_195A8F0(a1, *(uint32_t *)(v8 + 8));
  if ( *(uint8_t *)(a1 + 264) == 62 )
  {
    v13 = *(uint32_t *)(a1 + 260);
    result = v13 + 1;
    if ( v13 == 255 )
    {
      v15 = *(uint32_t *)(a1 + 272);
      *(uint8_t *)(a1 + 259) = 0;
      (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v15);
      ++*(uint32_t *)(a1 + 292);
      result = 1;
      v13 = 0;
    }
    *(uint8_t *)(a1 + v13 + 4) = 32;
    *(uint32_t *)(a1 + 260) = result;
    *(uint8_t *)(a1 + 264) = 32;
  }
  else
  {
    result = *(uint32_t *)(a1 + 260);
  }
  v10 = result + 1;
  if ( result == 255 )
  {
    v12 = *(uint32_t *)(a1 + 272);
    *(uint8_t *)(a1 + 259) = 0;
    (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v12);
    ++*(uint32_t *)(a1 + 292);
    v10 = 1;
    result = 0;
  }
  *(uint8_t *)(a1 + result + 4) = 62;
  *(uint32_t *)(a1 + 280) = v4;
  *(uint32_t *)(a1 + 260) = v10;
  *(uint8_t *)(a1 + 264) = 62;
  return result;
}


// ============================================================================
// Address:   0x195bc20 (size: 240 bytes)
// Symbol:    sub_195BC20
// Demangled: sub_195BC20
// ============================================================================
char sub_195BC20(int a1, uint32_t *a2)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v9;
  uint32_t *v10;

  if ( *a2 != 6 && *a2 != 0 )
  {
    v4 = *(uint32_t *)(a1 + 260);
    v5 = v4 + 1;
    if ( v4 == 255 )
    {
      v10 = a2;
      v9 = *(uint32_t *)(a1 + 272);
      *(uint8_t *)(a1 + 259) = 0;
      (*(void (**)(int, int, int, int))(a1 + 268))(v5, a1 + 4, 255, v9);
      ++*(uint32_t *)(a1 + 292);
      v5 = 1;
      v4 = 0;
      a2 = v10;
    }
    *(uint8_t *)(a1 + v4 + 4) = 40;
    *(uint32_t *)(a1 + 260) = v5;
    *(uint8_t *)(a1 + 264) = 40;
    sub_195A8F0(a1, (int)(uintptr_t)(a2));
    v3 = *(uint32_t *)(a1 + 260);
    v6 = v3 + 1;
    if ( v3 == 255 )
    {
      v7 = *(uint32_t *)(a1 + 272);
      *(uint8_t *)(a1 + 259) = 0;
      (*(void (**)(int, int, int))(a1 + 268))(a1 + 4, 255, v7);
      ++*(uint32_t *)(a1 + 292);
      v6 = 1;
      v3 = 0;
    }
    *(uint8_t *)(a1 + v3 + 4) = 41;
    *(uint32_t *)(a1 + 260) = v6;
    *(uint8_t *)(a1 + 264) = 41;
  }
  else
  {
    v3 = sub_195A8F0(a1, (int)(uintptr_t)(a2));
  }
  return v3;
}


// ============================================================================
// Address:   0x195bd10 (size: 775 bytes)
// Symbol:    sub_195BD10
// Demangled: sub_195BD10
// ============================================================================
bool sub_195BD10(char *a1, void (*a2)(uint8_t *, int, int), int a3)
{
  bool v3;
  unsigned int v4;
  char v5;
  char *v6;
  char v7;
  void *v8;
  void *v9;
  uint32_t *v10;
  char *v11;
  bool result;
  char *v13;
  size_t v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  char *v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef uint32_t *_g4_t_v22;
  typedef void (*_g4_t_v23)(uint8_t *, int, int);
  typedef char *_g4_t_s;
  typedef uint32_t _g4_t_v25[3];
  typedef char *_g4_t_v26;
  typedef int *_g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int *_g4_t_v30;
  typedef int _g4_t_v31;
  typedef size_t _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef uint8_t _g4_t_v37[256];
  typedef int _g4_t_v38;
  typedef char _g4_t_v39;
  typedef void (*_g4_t_v40)(uint8_t *, int, int);
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  enum : size_t {
    _g4_s0 = 480u,
    _g4_s1 = (0u + sizeof(_g4_t_v19)) > _g4_s0 ? (0u + sizeof(_g4_t_v19)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v20)) > _g4_s1 ? (4u + sizeof(_g4_t_v20)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v21)) > _g4_s2 ? (12u + sizeof(_g4_t_v21)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v22)) > _g4_s3 ? (16u + sizeof(_g4_t_v22)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v23)) > _g4_s4 ? (20u + sizeof(_g4_t_v23)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_s)) > _g4_s5 ? (24u + sizeof(_g4_t_s)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v25)) > _g4_s6 ? (32u + sizeof(_g4_t_v25)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v26)) > _g4_s7 ? (44u + sizeof(_g4_t_v26)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v27)) > _g4_s8 ? (48u + sizeof(_g4_t_v27)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v28)) > _g4_s9 ? (52u + sizeof(_g4_t_v28)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v29)) > _g4_s10 ? (56u + sizeof(_g4_t_v29)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v30)) > _g4_s11 ? (60u + sizeof(_g4_t_v30)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v31)) > _g4_s12 ? (64u + sizeof(_g4_t_v31)) : _g4_s12,
    _g4_s14 = (68u + sizeof(_g4_t_v32)) > _g4_s13 ? (68u + sizeof(_g4_t_v32)) : _g4_s13,
    _g4_s15 = (72u + sizeof(_g4_t_v33)) > _g4_s14 ? (72u + sizeof(_g4_t_v33)) : _g4_s14,
    _g4_s16 = (76u + sizeof(_g4_t_v34)) > _g4_s15 ? (76u + sizeof(_g4_t_v34)) : _g4_s15,
    _g4_s17 = (80u + sizeof(_g4_t_v35)) > _g4_s16 ? (80u + sizeof(_g4_t_v35)) : _g4_s16,
    _g4_s18 = (84u + sizeof(_g4_t_v36)) > _g4_s17 ? (84u + sizeof(_g4_t_v36)) : _g4_s17,
    _g4_s19 = (88u + sizeof(_g4_t_v37)) > _g4_s18 ? (88u + sizeof(_g4_t_v37)) : _g4_s18,
    _g4_s20 = (344u + sizeof(_g4_t_v38)) > _g4_s19 ? (344u + sizeof(_g4_t_v38)) : _g4_s19,
    _g4_s21 = (348u + sizeof(_g4_t_v39)) > _g4_s20 ? (348u + sizeof(_g4_t_v39)) : _g4_s20,
    _g4_s22 = (352u + sizeof(_g4_t_v40)) > _g4_s21 ? (352u + sizeof(_g4_t_v40)) : _g4_s21,
    _g4_s23 = (356u + sizeof(_g4_t_v41)) > _g4_s22 ? (356u + sizeof(_g4_t_v41)) : _g4_s22,
    _g4_s24 = (360u + sizeof(_g4_t_v42)) > _g4_s23 ? (360u + sizeof(_g4_t_v42)) : _g4_s23,
    _g4_s25 = (364u + sizeof(_g4_t_v43)) > _g4_s24 ? (364u + sizeof(_g4_t_v43)) : _g4_s24,
    _g4_s26 = (368u + sizeof(_g4_t_v44)) > _g4_s25 ? (368u + sizeof(_g4_t_v44)) : _g4_s25,
    _g4_s27 = (376u + sizeof(_g4_t_v45)) > _g4_s26 ? (376u + sizeof(_g4_t_v45)) : _g4_s26
  };
  alignas(16) uint8_t _g4_sf[_g4_s27];
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 0u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 4u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 12u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 16u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 20u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 24u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 32u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 44u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 48u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 52u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 56u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 60u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 64u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 68u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 72u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 76u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 80u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 84u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 88u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 344u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 348u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 352u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 356u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 360u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 364u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 368u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 376u);

  v3 = *a1 == 95;
  s = a1;
  v23 = a2;
  if ( !v3 || (v4 = 1, a1[1] != 90) )
  {
    v3 = memcmp(s, "_GLOBAL_", 8u) == 0;
    v4 = 0;
    if ( v3 )
    {
      v5 = s[8];
      if ( v5 == 95 || v5 == 46 || v5 == 36 )
      {
        v6 = s;
        v7 = s[9];
        if ( v7 == 73 || (v4 = 0, v7 == 68) )
        {
          v4 = 0;
          if ( s[10] == 95 )
          {
            LOBYTE(v6) = v7 == 73;
            v4 = ((int)((uint32_t)(uintptr_t)(v6) << 31) >> 31) + 3;
          }
        }
      }
    }
  }
  v32 = strlen(s);
  v25[0] = (uint32_t)(uintptr_t)(s);
  v25[1] = (uint32_t)(uintptr_t)(&s[v32]);
  v26 = s;
  v29 = 2 * v32;
  v25[2] = 17;
  v28 = 0;
  v31 = 0;
  v33 = 0;
  v34 = 0;
  v8 = alloca(24 * v32 + 15);
  v35 = 0;
  v9 = alloca(4 * v32 + 15);
  v27 = &v21;
  v30 = &v21;
  if ( v4 == 1 )
  {
    v10 = sub_1956E40((int)(uintptr_t)(v25), 1);
    v11 = v26;
  }
  else if ( v4 != 0 && v4 <= 3 )
  {
    v13 = s + 11;
    v26 = s + 11;
    if ( s[11] == 95 && s[12] == 90 )
    {
      v26 = s + 13;
      v22 = v25;
      v15 = sub_1956850((int)(uintptr_t)(v25), 0);
      v16 = v22;
    }
    else
    {
      v14 = strlen(s + 11);
      v22 = v25;
      v15 = sub_19551F0(v25, (int)(uintptr_t)(v13), v14);
      v16 = v22;
    }
    v17 = sub_1955150(v16, (v4 != 2) + 60, (int)(uintptr_t)(v15), 0);
    v18 = v26;
    v22 = v17;
    v11 = &v18[strlen(v26)];
    v10 = v22;
    v26 = v11;
  }
  else
  {
    v10 = sub_1955A30((int)(uintptr_t)(v25));
    v11 = v26;
  }
  result = false;
  if ( *v11 == 0 && v10 != nullptr )
  {
    v36 = 17;
    v40 = v23;
    v41 = a3;
    v38 = 0;
    v39 = 0;
    v42 = 0;
    v43 = 0;
    v45 = 0;
    v44 = 0;
    sub_195A8F0((int)(uintptr_t)(&v36), (int)(uintptr_t)(v10));
    v19 = v38;
    v20 = v41;
    v37[v38] = 0;
    v40(v37, v19, v20);
    return v44 == 0;
  }
  return result;
}


// ============================================================================
// Address:   0x195c020 (size: 357 bytes)
// Symbol:    __cxa_demangle
// Demangled: __cxa_demangle
// ============================================================================
char *_cxa_demangle(const char *lpmangled, char *lpout, size_t *lpoutlen, int *lpstatus)
{
  char *src;
  size_t v6;
  typedef size_t _g4_t_v7;
  typedef char *_g4_t_s[2];
  typedef size_t _g4_t_v9;
  typedef int _g4_t_v10;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v7)) > _g4_s0 ? (12u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_s)) > _g4_s1 ? (16u + sizeof(_g4_t_s)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v9)) > _g4_s2 ? (24u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v10)) > _g4_s3 ? (28u + sizeof(_g4_t_v10)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 16u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  if ( lpmangled == nullptr || lpoutlen == nullptr && lpout != nullptr )
  {
    src = nullptr;
    if ( lpstatus != nullptr )
      *lpstatus = -3;
    return src;
  }
  s[0] = nullptr;
  s[1] = nullptr;
  v9 = 0;
  v10 = 0;
  if ( !sub_195BD10((char *)lpmangled, (void (*)(uint8_t *, int, int))((void (*)(void *, size_t, int))sub_1955940), (int)(uintptr_t)(s)) )
  {
    free(s[0]);
    v6 = 0;
LABEL_17:
    if ( lpstatus == nullptr )
      return nullptr;
    if ( v6 == 1 )
      *lpstatus = -1;
    else
      *lpstatus = -2;
    return nullptr;
  }
  v6 = 1;
  src = s[0];
  if ( v10 == 0 )
    v6 = v9;
  if ( s[0] == nullptr )
    goto LABEL_17;
  if ( lpout != nullptr )
  {
    v7 = v6;
    if ( strlen(s[0]) >= *lpoutlen )
    {
      free(lpout);
      *lpoutlen = v7;
    }
    else
    {
      strcpy(lpout, src);
      free(src);
      src = lpout;
    }
  }
  else if ( lpoutlen != nullptr )
  {
    *lpoutlen = v6;
  }
  if ( lpstatus != nullptr )
    *lpstatus = 0;
  return src;
}


// ============================================================================
// Address:   0x195c190 (size: 55 bytes)
// Symbol:    __gcclibcxx_demangle_callback
// Demangled: __gcclibcxx_demangle_callback
// ============================================================================
unsigned int _gcclibcxx_demangle_callback(char *a1, void (*a2)(uint8_t *, int, int), int a3)
{
  if ( a2 != nullptr && a1 != nullptr )
    return !sub_195BD10(a1, a2, a3) ? 0xFFFFFFFE : 0;
  else
    return -3;
}


// ============================================================================
// Address:   0x195c1d0 (size: 60 bytes)
// Symbol:    __cxa_current_exception_type
// Demangled: __cxa_current_exception_type
// ============================================================================
type_info *_cxa_current_exception_type()
{
  int v0;

  *g4_cxa_get_globals();
  if ( v0 == 0 )
    return nullptr;
  if ( (*(uint8_t *)(v0 + 48) & 1) != 0 )
    v0 = *(uint32_t *)v0 - 80;
  return *(type_info **)v0;
}


// ============================================================================
// Address:   0x195c20c (size: 59 bytes)
// Symbol:    __popcountsi2
// Demangled: __popcountsi2
// ============================================================================
static int g4_popcountsi2(unsigned int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_195c20c)((uint32_t)a1);
}


// ============================================================================
// Address:   0x195c248 (size: 106 bytes)
// Symbol:    __fixunssfdi
// Demangled: __fixunssfdi
// ============================================================================
int _fixunssfdi(float a1)
{
  return (int64_t)(a1 - (double)(unsigned int)(int64_t)(2.3283064365386963e-10 * a1) * 4294967296.0);
}


// ============================================================================
// Address:   0x195c2b4 (size: 106 bytes)
// Symbol:    __fixunsdfdi
// Demangled: __fixunsdfdi
// ============================================================================
int _fixunsdfdi(double a1)
{
  return (int64_t)(a1 - (double)(unsigned int)(int64_t)(2.3283064365386963e-10 * a1) * 4294967296.0);
}


// ============================================================================
// Address:   0x195c320 (size: 349 bytes)
// Symbol:    __divdi3
// Demangled: __divdi3
// ============================================================================
int64_t _divdi3(int64_t a1, int64_t a2)
{
  uint64_t v2; // kr18_8
  unsigned int v3;
  unsigned int v4;
  uint64_t v6; // rtt
  unsigned int v7;
  int v8;
  uint64_t v9; // rtt
  uint64_t v10; // rax
  int64_t result; // rax
  char v12;
  unsigned int v13;
  int v14;
  unsigned int v15;
  unsigned int v16;
  unsigned int v17;
  int64_t v18; // 0:esi.4,4:ecx.4

  v15 = a2;
  v2 = a1;
  v3 = HIDWORD(a2);
  v14 = 0;
  if ( a1 < 0 )
  {
    v14 = -1;
    v2 = -a1;
  }
  if ( a2 < 0 )
  {
    v14 = ~v14;
    v15 = -(int)a2;
    v3 = (uint64_t)-a2 >> 32;
  }
  v4 = v15;
  if ( v3 != 0 )
  {
    HIDWORD(v18) = 0;
    if ( v3 <= HIDWORD(v2) )
    {
      _BitScanReverse(&v7, v3);
      v12 = v7 ^ 0x1F;
      if ( v7 != 0x1F )
      {
        v8 = (v3 << ((v12) & 31)) | (v15 >> (((32 - v12)) & 31));
        v13 = v15 << ((v12) & 31);
        LODWORD(v9) = (HIDWORD(v2) << ((v12) & 63)) | ((unsigned int)v2 >> (((32 - v12)) & 63));
        HIDWORD(v9) = HIDWORD(v2) >> (((32 - v12)) & 63);
        v16 = v9 % (unsigned int)v8;
        v17 = v9 / (unsigned int)v8;
        LODWORD(v18) = v17;
        v10 = v13 * (uint64_t)v17;
        if ( HIDWORD(v10) > v16 || (unsigned int)v10 > (uint32_t)v2 << ((v12) & 63) && HIDWORD(v10) == v16 )
          LODWORD(v18) = v17 - 1;
        goto LABEL_21;
      }
      HIDWORD(v18) = 0;
      if ( (unsigned int)v2 >= v15 || HIDWORD(v2) > v3 )
      {
        LODWORD(v18) = 1;
        goto LABEL_22;
      }
    }
    LODWORD(v18) = 0;
    goto LABEL_22;
  }
  if ( v15 > HIDWORD(v2) )
  {
    LODWORD(v18) = v2 / v15;
LABEL_21:
    HIDWORD(v18) = 0;
    goto LABEL_22;
  }
  if ( v15 == 0 )
    v4 = 1 / 0u;
  HIDWORD(v18) = HIDWORD(v2) / v4;
  LODWORD(v6) = v2;
  HIDWORD(v6) = HIDWORD(v2) % v4;
  LODWORD(v18) = v6 / v4;
LABEL_22:
  result = v18;
  if ( v14 != 0 )
    return -v18;
  return result;
}


// ============================================================================
// Address:   0x195c480 (size: 394 bytes)
// Symbol:    __moddi3
// Demangled: __moddi3
// ============================================================================
int _moddi3(int64_t a1, int64_t a2)
{
  uint64_t v2; // kr18_8
  unsigned int v3;
  uint64_t v4; // rax
  uint64_t v5; // rax
  unsigned int v6;
  uint64_t v7; // rtt
  uint64_t v8; // rax
  uint64_t v9; // kr20_8
  int v11;
  unsigned int v12;
  unsigned int v13;
  char v14;
  unsigned int v15;
  unsigned int v16;
  int64_t v17; // 0:^18.4,4:edi.4
  uint64_t v18; // 0:esi.4,4:^8.4

  v2 = a1;
  v17 = a2;
  v11 = 0;
  if ( a1 < 0 )
  {
    v11 = -1;
    v2 = -a1;
  }
  if ( a2 < 0 )
  {
    LODWORD(v17) = -(int)a2;
    HIDWORD(v17) = (uint64_t)-a2 >> 32;
  }
  v3 = v17;
  v18 = v2;
  if ( HIDWORD(v17) != 0 )
  {
    if ( HIDWORD(v17) <= HIDWORD(v2) )
    {
      _BitScanReverse(&v6, HIDWORD(v17));
      v14 = v6 ^ 0x1F;
      if ( v6 != 0x1F )
      {
        v12 = (HIDWORD(v17) << ((v14) & 63)) | ((unsigned int)v17 >> (((32 - v14)) & 63));
        v15 = (uint32_t)v17 << ((v14) & 63);
        LODWORD(v7) = (HIDWORD(v2) << ((v14) & 63)) | ((unsigned int)v2 >> (((32 - v14)) & 63));
        HIDWORD(v7) = HIDWORD(v2) >> (((32 - v14)) & 63);
        v16 = v7 % v12;
        v13 = (uint32_t)v2 << ((v14) & 63);
        v8 = v15 * (uint64_t)(unsigned int)(v7 / v12);
        v9 = v8;
        if ( HIDWORD(v8) > v16 || (unsigned int)v8 > v13 && HIDWORD(v8) == v16 )
          v9 = v8 - __PAIR64__(v12, v15);
        LODWORD(v5) = ((__PAIR64__(v16, v13) - v9) >> 32 << (((32 - v14)) & 31)) | ((v13 - (unsigned int)v9) >> ((v14) & 63));
        HIDWORD(v5) = (unsigned int)((__PAIR64__(v16, v13) - v9) >> 32) >> ((v14) & 63);
      }
      else
      {
        if ( (unsigned int)v2 >= (unsigned int)v17 || HIDWORD(v2) > HIDWORD(v17) )
          v18 = v2 - v17;
        v5 = v18;
      }
    }
    else
    {
      v5 = v2;
    }
  }
  else
  {
    if ( (unsigned int)v17 <= HIDWORD(v2) )
    {
      if ( (uint32_t)v17 == 0 )
        v3 = 1 / 0u;
      HIDWORD(v4) = HIDWORD(v2) % v3;
      LODWORD(v4) = v2;
    }
    else
    {
      v4 = v2;
    }
    v5 = v4 % v3;
  }
  if ( v11 != 0 )
    return -(int64_t)v5;
  return v5;
}


// ============================================================================
// Address:   0x195c60c (size: 261 bytes)
// Symbol:    __udivdi3
// Demangled: __udivdi3
// ============================================================================
unsigned int _udivdi3(uint64_t a1, unsigned int a2, unsigned int a3)
{
  unsigned int v3;
  unsigned int v4;
  uint64_t v5; // rtt
  unsigned int v6;
  int v7;
  uint64_t v8; // rtt
  uint64_t v9; // rax
  char v11;
  unsigned int v12;
  unsigned int v13;

  v3 = a2;
  if ( a3 == 0 )
  {
    if ( a2 > HIDWORD(a1) )
      return a1 / a2;
    if ( a2 == 0 )
      v3 = 1 / 0u;
    LODWORD(v5) = a1;
    HIDWORD(v5) = HIDWORD(a1) % v3;
    return v5 / v3;
  }
  if ( a3 > HIDWORD(a1) )
    return 0;
  _BitScanReverse(&v6, a3);
  v11 = v6 ^ 0x1F;
  if ( v6 == 0x1F )
    return (unsigned int)a1 >= a2 || HIDWORD(a1) > a3;
  v7 = (a3 << ((v11) & 31)) | (a2 >> (((32 - v11)) & 31));
  LODWORD(v8) = (HIDWORD(a1) << ((v11) & 31)) | ((unsigned int)a1 >> (((32 - v11)) & 31));
  HIDWORD(v8) = HIDWORD(a1) >> (((32 - v11)) & 31);
  v13 = v8 % (unsigned int)v7;
  v12 = v8 / (unsigned int)v7;
  v4 = v12;
  v9 = (a2 << ((v11) & 31)) * (uint64_t)v12;
  if ( HIDWORD(v9) > v13 || (unsigned int)v9 > (uint32_t)a1 << ((v11) & 31) && HIDWORD(v9) == v13 )
    return v12 - 1;
  return v4;
}


// ============================================================================
// Address:   0x195c714 (size: 272 bytes)
// Symbol:    __umoddi3
// Demangled: __umoddi3
// ============================================================================
int _umoddi3(uint64_t a1, int64_t a2)
{
  uint64_t v2; // rax
  unsigned int v3;
  unsigned int v4;
  uint64_t v5; // rax
  uint64_t v6; // rax
  unsigned int v7;
  unsigned int v8;
  unsigned int v11;
  char v12;
  int v13;
  uint64_t v14; // 0:^C.4,4:esi.4

  v2 = a1;
  v3 = a2;
  v13 = a1;
  if ( HIDWORD(a2) != 0 )
  {
    if ( HIDWORD(a2) <= HIDWORD(a1) )
    {
      _BitScanReverse(&v4, HIDWORD(a2));
      v12 = v4 ^ 0x1F;
      if ( v4 != 0x1F )
      {
        v11 = (HIDWORD(a2) << ((v12) & 31)) | ((unsigned int)a2 >> (((32 - v12)) & 31));
        HIDWORD(v5) = HIDWORD(a1) >> (((32 - v12)) & 31);
        LODWORD(v5) = (HIDWORD(a1) << ((v12) & 31)) | ((unsigned int)a1 >> (((32 - v12)) & 31));
        LODWORD(v14) = (uint32_t)a1 << ((v12) & 31);
        HIDWORD(v14) = v5 % v11;
        v6 = (unsigned int)((uint32_t)a2 << ((v12) & 31)) * (uint64_t)(unsigned int)(v5 / v11);
        v8 = HIDWORD(v6);
        v7 = v6;
        if ( HIDWORD(v6) > HIDWORD(v14) || (unsigned int)v6 > (unsigned int)v14 && HIDWORD(v6) == HIDWORD(v14) )
        {
          v8 = (v6 - __PAIR64__(v11, (uint32_t)a2 << ((v12) & 31))) >> 32;
          v7 = v6 - ((uint32_t)a2 << ((v12) & 31));
        }
        LODWORD(v2) = ((v14 - __PAIR64__(v8, v7)) >> 32 << (((32 - v12)) & 31)) | (((unsigned int)v14 - v7) >> ((v12) & 63));
      }
      else
      {
        if ( (unsigned int)a1 >= (unsigned int)a2 || HIDWORD(a1) > HIDWORD(a2) )
          v13 = a1 - a2;
        LODWORD(v2) = v13;
      }
    }
  }
  else
  {
    if ( (unsigned int)a2 <= HIDWORD(a1) )
    {
      if ( (uint32_t)a2 == 0 )
        v3 = 1 / 0u;
      HIDWORD(v2) = HIDWORD(a1) % v3;
      LODWORD(v2) = a1;
    }
    LODWORD(v2) = v2 % v3;
  }
  return v2;
}


// ============================================================================
// Address:   0x195c824 (size: 49 bytes)
// Symbol:    sub_195C824
// Demangled: sub_195C824
// ============================================================================
char *sub_195C824(char *result, uint32_t *a2)
{
  int v2;
  int v3;
  char v4; // di
  int v5;

  v2 = 0;
  v3 = 0;
  do
  {
    v4 = *result++;
    v5 = (v4 & 0x7F) << ((v2) & 31);
    v2 += 7;
    v3 |= v5;
  }
  while ( v4 < 0 );
  *a2 = v3;
  return result;
}


// ============================================================================
// Address:   0x195c855 (size: 76 bytes)
// Symbol:    sub_195C855
// Demangled: sub_195C855
// ============================================================================
char *sub_195C855(char *result, int *a2)
{
  unsigned int v2;
  char v4;
  char v5; // si
  int v6;
  int v7;
  int v8;
  char v9;

  v2 = 0;
  v8 = 0;
  do
  {
    v4 = *result++;
    v5 = v4;
    v9 = v4;
    v6 = (v4 & 0x7F) << ((v2) & 31);
    v2 += 7;
    v8 |= v6;
  }
  while ( v9 < 0 );
  v7 = v8;
  if ( v2 <= 0x1F && (v5 & 0x40) != 0 )
    v7 = (-1 << ((v2) & 31)) | v8;
  *a2 = v7;
  return result;
}


// ============================================================================
// Address:   0x195c8a1 (size: 54 bytes)
// Symbol:    sub_195C8A1
// Demangled: sub_195C8A1
// ============================================================================
int sub_195C8A1(int a1, int a2, int a3, uint32_t *a4)
{
  if ( byte_2140308 != 4 )
    abort();
  *a4 = a2;
  if ( (*(uint8_t *)(a1 + 99) & 0x40) != 0 )
    *(uint8_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(a4);
  return a3;
}


// ============================================================================
// Address:   0x195c8d7 (size: 128 bytes)
// Symbol:    sub_195C8D7
// Demangled: sub_195C8D7
// ============================================================================
void sub_195C8D7()
{
  byte_2140304 = 4;
  byte_2140306 = 4;
  byte_2140305 = 4;
  byte_2140307 = 4;
  byte_214030A = 4;
  byte_214030B = 4;
  byte_2140309 = 4;
  byte_2140308 = 4;
  byte_214030F = 12;
  byte_2140310 = 12;
  byte_2140311 = 12;
  byte_2140312 = 12;
  byte_2140313 = 12;
  byte_2140314 = 12;
  byte_214030D = 4;
  byte_214030C = 4;
}


// ============================================================================
// Address:   0x195c957 (size: 78 bytes)
// Symbol:    _Unwind_GetGR
// Demangled: _Unwind_GetGR
// ============================================================================
int Unwind_GetGR(int a1, int a2)
{
  int result;

  if ( a2 > 17 )
    goto LABEL_6;
  result = *(uint32_t *)(a1 + 4 * a2);
  if ( (*(uint8_t *)(a1 + 99) & 0x40) == 0 || *(uint8_t *)(a1 + a2 + 108) == 0 )
  {
    if ( (&byte_2140304)[a2] == 4 )
      return *(uint32_t *)result;
LABEL_6:
    abort();
  }
  return result;
}


// ============================================================================
// Address:   0x195c9a5 (size: 238 bytes)
// Symbol:    sub_195C9A5
// Demangled: sub_195C9A5
// ============================================================================
int sub_195C9A5(int a1, int a2)
{
  int v2;
  int i;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  int result;
  uint32_t v10[8];

  if ( (*(uint8_t *)(a2 + 99) & 0x40) != 0 && *(uint8_t *)(a2 + 112) != 0 )
    v2 = a2 + 16;
  else
    v2 = *(uint32_t *)(a2 + 16);
  if ( v2 == 0 )
    sub_195C8A1(a2, *(uint32_t *)(a2 + 72), a2, v10);
  for ( i = 0; i != 17; ++i )
  {
    v4 = *(uint32_t **)(a1 + 4 * i);
    v5 = *(uint32_t **)(a2 + 4 * i);
    if ( *(uint8_t *)(a1 + i + 108) != 0 )
LABEL_13:
      abort();
    if ( v4 != nullptr && *(uint8_t *)(a2 + i + 108) != 0 )
    {
      if ( (&byte_2140304)[i] != 4 )
        goto LABEL_13;
      v10[1] = *(uint32_t *)(a2 + 4 * i);
      *v4 = (uint32_t)(uintptr_t)(v5);
    }
    else if ( v5 != nullptr && v4 != nullptr && v5 != v4 )
    {
      std::memcpy(v4, v5, *(&reinterpret_cast<G4Elf32Sym *>(stru_86304)->st_info + (uint32_t)(uintptr_t)(dword_20B9FF4) + i));
    }
  }
  if ( (*(uint8_t *)(a1 + 99) & 0x40) != 0 && *(uint8_t *)(a1 + 112) != 0 )
    v6 = a1 + 16;
  else
    v6 = *(uint32_t *)(a1 + 16);
  result = 0;
  if ( v6 == 0 )
    return *(uint32_t *)(a2 + 104) + Unwind_GetGR(a2, 4) - *(uint32_t *)(a1 + 72);
  return result;
}


// ============================================================================
// Address:   0x195ca93 (size: 11 bytes)
// Symbol:    _Unwind_GetCFA
// Demangled: _Unwind_GetCFA
// ============================================================================
int Unwind_GetCFA(int a1)
{
  return *(uint32_t *)(a1 + 72);
}


// ============================================================================
// Address:   0x195ca9e (size: 88 bytes)
// Symbol:    _Unwind_SetGR
// Demangled: _Unwind_SetGR
// ============================================================================
uint32_t *Unwind_SetGR(int a1, int a2, int a3)
{
  uint32_t *result;

  result = (uint32_t *)a2;
  if ( a2 > 17 )
    goto LABEL_7;
  if ( (*(uint8_t *)(a1 + 99) & 0x40) != 0 && *(uint8_t *)(a1 + a2 + 108) != 0 )
  {
    *(uint32_t *)(a1 + 4 * a2) = a3;
    return result;
  }
  result = *(uint32_t **)(a1 + 4 * a2);
  if ( (&byte_2140304)[a2] != 4 )
LABEL_7:
    abort();
  *result = a3;
  return result;
}


// ============================================================================
// Address:   0x195caf6 (size: 11 bytes)
// Symbol:    _Unwind_GetIP
// Demangled: _Unwind_GetIP
// ============================================================================
int Unwind_GetIP(int a1)
{
  return *(uint32_t *)(a1 + 76);
}


// ============================================================================
// Address:   0x195cb01 (size: 22 bytes)
// Symbol:    _Unwind_GetIPInfo
// Demangled: _Unwind_GetIPInfo
// ============================================================================
int Unwind_GetIPInfo(int a1, uint32_t *a2)
{
  *a2 = *(uint32_t *)(a1 + 96) >> 31;
  return *(uint32_t *)(a1 + 76);
}


// ============================================================================
// Address:   0x195cb17 (size: 14 bytes)
// Symbol:    _Unwind_SetIP
// Demangled: _Unwind_SetIP
// ============================================================================
int Unwind_SetIP(int a1, int a2)
{
  *(uint32_t *)(a1 + 76) = a2;
  return a1;
}


// ============================================================================
// Address:   0x195cb25 (size: 11 bytes)
// Symbol:    _Unwind_GetLanguageSpecificData
// Demangled: _Unwind_GetLanguageSpecificData
// ============================================================================
int Unwind_GetLanguageSpecificData(int a1)
{
  return *(uint32_t *)(a1 + 80);
}


// ============================================================================
// Address:   0x195cb30 (size: 11 bytes)
// Symbol:    _Unwind_GetRegionStart
// Demangled: _Unwind_GetRegionStart
// ============================================================================
int Unwind_GetRegionStart(int a1)
{
  return *(uint32_t *)(a1 + 92);
}


// ============================================================================
// Address:   0x195cb3b (size: 51 bytes)
// Symbol:    _Unwind_FindEnclosingFunction
// Demangled: _Unwind_FindEnclosingFunction
// ============================================================================
int Unwind_FindEnclosingFunction(int a1)
{
  int FDE;
  int v2;
  typedef uint8_t _g4_t_v4[8];
  typedef int _g4_t_v5;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v4)) > _g4_s0 ? (0u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v5)) > _g4_s1 ? (8u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 0u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 8u);

  FDE = Unwind_Find_FDE(a1 - 1, v4);
  v2 = 0;
  if ( FDE != 0 )
    return v5;
  return v2;
}


// ============================================================================
// Address:   0x195cb6e (size: 11 bytes)
// Symbol:    _Unwind_GetDataRelBase
// Demangled: _Unwind_GetDataRelBase
// ============================================================================
int Unwind_GetDataRelBase(int a1)
{
  return *(uint32_t *)(a1 + 88);
}


// ============================================================================
// Address:   0x195cb79 (size: 11 bytes)
// Symbol:    _Unwind_GetTextRelBase
// Demangled: _Unwind_GetTextRelBase
// ============================================================================
int Unwind_GetTextRelBase(int a1)
{
  return *(uint32_t *)(a1 + 84);
}


// ============================================================================
// Address:   0x195cb84 (size: 266 bytes)
// Symbol:    sub_195CB84
// Demangled: sub_195CB84
// ============================================================================
char *sub_195CB84(int a1, char a2, char *a3, int *a4)
{
  unsigned int v4;
  int TextRelBase;
  char *v6;
  int *v7;
  int v8;
  char *result;
  int v12[7];

  if ( a2 == -1 )
  {
    v6 = nullptr;
    goto LABEL_18;
  }
  v4 = a2 & 0x70;
  if ( v4 == 32 )
  {
    TextRelBase = Unwind_GetTextRelBase(a1);
    goto LABEL_13;
  }
  if ( v4 <= 0x20 )
  {
    if ( v4 == 0 || v4 == 16 )
      goto LABEL_14;
LABEL_27:
    abort();
  }
  switch ( v4 )
  {
    case '0':
      TextRelBase = Unwind_GetDataRelBase(a1);
LABEL_13:
      v6 = (char *)TextRelBase;
      goto LABEL_15;
    case '@':
      TextRelBase = Unwind_GetRegionStart(a1);
      goto LABEL_13;
    case 'P':
LABEL_14:
      v6 = nullptr;
LABEL_15:
      if ( a2 != 80 )
      {
LABEL_18:
        switch ( a2 & 0xF )
        {
          case 0:
          case 3:
          case 0xB:
            v8 = *(uint32_t *)a3;
            result = a3 + 4;
            goto LABEL_28;
          case 1:
            result = (char *)(uintptr_t)(sub_195C824(a3, v12));
            goto LABEL_21;
          case 2:
            v8 = *(uint16_t *)a3;
            goto LABEL_24;
          case 4:
          case 0xC:
            v8 = *(uint32_t *)a3;
            result = a3 + 8;
            goto LABEL_28;
          case 9:
            result = sub_195C855(a3, v12);
LABEL_21:
            v8 = v12[0];
            goto LABEL_28;
          case 0xA:
            v8 = *(int16_t *)a3;
LABEL_24:
            result = a3 + 2;
LABEL_28:
            if ( v8 != 0 )
            {
              if ( (a2 & 0x70) == 0x10 )
                v6 = a3;
              v8 += (int)(uintptr_t)(v6);
              if ( a2 < 0 )
                v8 = *(uint32_t *)v8;
            }
            goto LABEL_33;
          default:
            goto LABEL_27;
        }
      }
      v7 = (int *)((unsigned int)(uintptr_t)(a3 + 3) & 0xFFFFFFFC);
      v8 = *v7;
      result = (char *)(v7 + 1);
LABEL_33:
      *a4 = v8;
      return result;
    default:
      goto LABEL_27;
  }
}


// ============================================================================
// Address:   0x195cc8e (size: 1553 bytes)
// Symbol:    sub_195CC8E
// Demangled: sub_195CC8E
// ============================================================================
int sub_195CC8E(char *a1, unsigned int a2, int a3, int a4)
{
  int v4;
  char v5;
  char *v6;
  int v7;
  bool v8;
  int GR;
  int v10;
  char *v11;
  int v12;
  int v13;
  int v14;
  int v15;
  uint8_t v16;
  int v17;
  int v18;
  int v19;
  typedef int _g4_t_v21;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef uint32_t _g4_t_v34[70];
  enum : size_t {
    _g4_s0 = 400u,
    _g4_s1 = (8u + sizeof(_g4_t_v21)) > _g4_s0 ? (8u + sizeof(_g4_t_v21)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v23)) > _g4_s1 ? (16u + sizeof(_g4_t_v23)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v24)) > _g4_s2 ? (16u + sizeof(_g4_t_v24)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v25)) > _g4_s3 ? (16u + sizeof(_g4_t_v25)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v26)) > _g4_s4 ? (20u + sizeof(_g4_t_v26)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v27)) > _g4_s5 ? (20u + sizeof(_g4_t_v27)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v28)) > _g4_s6 ? (20u + sizeof(_g4_t_v28)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v29)) > _g4_s7 ? (36u + sizeof(_g4_t_v29)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v30)) > _g4_s8 ? (40u + sizeof(_g4_t_v30)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v31)) > _g4_s9 ? (44u + sizeof(_g4_t_v31)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v32)) > _g4_s10 ? (48u + sizeof(_g4_t_v32)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v33)) > _g4_s11 ? (52u + sizeof(_g4_t_v33)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v34)) > _g4_s12 ? (56u + sizeof(_g4_t_v34)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 8u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 16u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 16u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 16u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 20u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 20u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 20u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 36u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 40u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 44u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 48u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 52u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 56u);

  v4 = 1;
  v34[0] = a4;
  while ( (unsigned int)(uintptr_t)(a1) < a2 )
  {
    v5 = *a1;
    v6 = a1 + 1;
    v7 = (uint8_t)*a1;
    if ( (uint8_t)*a1 > 0x20u )
    {
      if ( (uint8_t)v5 > 0x4Fu )
      {
        if ( v5 == -112 )
        {
          v6 = (char *)(uintptr_t)(sub_195C824(a1 + 1, &v29));
          GR = Unwind_GetGR(a3, v29);
        }
        else if ( (uint8_t)v5 > 0x90u )
        {
          if ( v5 == -108 )
            goto LABEL_74;
          if ( (uint8_t)v5 > 0x94u )
          {
            if ( v5 == -106 )
              goto LABEL_125;
            if ( v5 != -15 )
              goto LABEL_128;
            v6 = sub_195CB84(a3, a1[1], a1 + 2, &v33);
            v23 = v33;
            goto LABEL_123;
          }
          if ( v5 != -110 )
            goto LABEL_128;
          v11 = (char *)(uintptr_t)(sub_195C824(a1 + 1, &v29));
          v6 = sub_195C855(v11, &v31);
          v12 = Unwind_GetGR(a3, v29);
          GR = v31 + v12;
        }
        else if ( (uint8_t)v5 <= 0x6Fu )
        {
          GR = Unwind_GetGR(a3, v7 - 80);
        }
        else
        {
          v21 = (uint8_t)*a1;
          v6 = sub_195C855(a1 + 1, &v31);
          v10 = Unwind_GetGR(a3, v21 - 112);
          GR = v31 + v10;
        }
        goto LABEL_92;
      }
      v23 = v7 - 48;
      if ( (uint8_t)v5 >= 0x30u )
        goto LABEL_123;
      if ( (uint8_t)v5 <= 0x27u )
      {
        if ( v5 != 35 )
          goto LABEL_95;
LABEL_74:
        if ( v4 == 0 )
          goto LABEL_128;
        v25 = v34[--v4];
        if ( v5 == 31 )
        {
          v23 = -v25;
          goto LABEL_123;
        }
        if ( (uint8_t)v5 > 0x1Fu )
        {
          switch ( v5 )
          {
            case 32:
              v23 = ~v25;
              goto LABEL_123;
            case 35:
              v6 = (char *)(uintptr_t)(sub_195C824(a1 + 1, &v30));
              v23 = v30 + v25;
              goto LABEL_123;
            case -108:
              v6 = a1 + 2;
              v16 = a1[1];
              if ( v16 == 2 )
              {
                GR = *(uint16_t *)v25;
                goto LABEL_92;
              }
              if ( v16 <= 2u )
              {
                if ( v16 != 1 )
                  goto LABEL_128;
                GR = *(uint8_t *)v25;
                goto LABEL_92;
              }
              if ( v16 != 4 && v16 != 8 )
                goto LABEL_128;
              break;
            default:
              goto LABEL_128;
          }
        }
        else if ( v5 != 6 )
        {
          v23 = __builtin_abs(v25);
          goto LABEL_123;
        }
        GR = *(uint32_t *)v25;
        goto LABEL_92;
      }
      if ( (uint8_t)v5 > 0x2Eu )
      {
        v31 = *(int16_t *)(a1 + 1);
        v6 = &a1[v31 + 3];
      }
      else
      {
        if ( (uint8_t)v5 >= 0x29u )
        {
LABEL_95:
          if ( v4 > 1 )
          {
            v28 = v4 - 2;
            v17 = v34[v4 - 2];
            v18 = v34[v4 - 1];
            switch ( v5 )
            {
              case 26:
                v19 = v17 & v18;
                goto LABEL_103;
              case 27:
                v17 /= v18;
                goto LABEL_116;
              case 28:
                v17 -= v18;
                goto LABEL_116;
              case 29:
                v23 = v17 % (unsigned int)v18;
                goto LABEL_117;
              case 30:
                v19 = v17 * v18;
                goto LABEL_103;
              case 33:
                v19 = v17 | v18;
                goto LABEL_103;
              case 34:
                v19 = v17 + v18;
                goto LABEL_103;
              case 36:
                v17 <<= ((v18) & 31);
                goto LABEL_116;
              case 37:
                v17 = (unsigned int)v17 >> ((v18) & 31);
                goto LABEL_116;
              case 38:
                v17 >>= ((v18) & 31);
                goto LABEL_116;
              case 39:
                v19 = v17 ^ v18;
LABEL_103:
                v23 = v19;
                goto LABEL_117;
              case 41:
                LOBYTE(v17) = v17 == v18;
                goto LABEL_115;
              case 42:
                LOBYTE(v17) = v17 >= v18;
                goto LABEL_115;
              case 43:
                LOBYTE(v17) = v17 > v18;
                goto LABEL_115;
              case 44:
                LOBYTE(v17) = v17 <= v18;
                goto LABEL_115;
              case 45:
                LOBYTE(v17) = v17 < v18;
                goto LABEL_115;
              case 46:
                LOBYTE(v17) = v17 != v18;
LABEL_115:
                v17 = (uint8_t)v17;
LABEL_116:
                v23 = v17;
LABEL_117:
                v4 = v28;
                goto LABEL_123;
              default:
                break;
            }
          }
LABEL_128:
          abort();
        }
        if ( v4 == 0 )
          goto LABEL_128;
        --v4;
        v6 = a1 + 3;
        v31 = *(int16_t *)(a1 + 1);
        if ( v34[v4] != 0 )
          v6 = &a1[v31 + 3];
      }
    }
    else
    {
      if ( (uint8_t)v5 >= 0x1Fu )
        goto LABEL_74;
      if ( v5 == 16 )
      {
        v6 = (char *)(uintptr_t)(sub_195C824(a1 + 1, &v30));
        GR = v30;
        goto LABEL_92;
      }
      if ( (uint8_t)v5 <= 0x10u )
      {
        if ( v5 == 10 )
        {
          v23 = *(uint16_t *)(a1 + 1);
        }
        else
        {
          if ( (uint8_t)v5 <= 0xAu )
          {
            if ( v5 == 6 )
              goto LABEL_74;
            if ( (uint8_t)v5 <= 6u )
            {
              v8 = v5 == 3;
              goto LABEL_18;
            }
            v6 = a1 + 2;
            if ( v5 == 8 )
            {
              GR = (uint8_t)a1[1];
            }
            else
            {
              if ( v5 != 9 )
                goto LABEL_128;
              GR = a1[1];
            }
LABEL_92:
            v23 = GR;
LABEL_123:
            if ( (unsigned int)v4 > 0x3F )
              goto LABEL_128;
            v34[v4++] = v23;
            goto LABEL_125;
          }
          if ( v5 == 13 )
          {
            v23 = *(uint32_t *)(a1 + 1);
LABEL_56:
            v6 = a1 + 5;
            goto LABEL_123;
          }
          if ( (uint8_t)v5 > 0xDu )
          {
            v6 = a1 + 9;
            GR = *(uint32_t *)(a1 + 1);
            goto LABEL_92;
          }
          if ( v5 != 11 )
          {
            v8 = v5 == 12;
LABEL_18:
            if ( !v8 )
              goto LABEL_128;
            v23 = *(uint32_t *)(a1 + 1);
            goto LABEL_56;
          }
          v23 = *(int16_t *)(a1 + 1);
        }
        v6 = a1 + 3;
        goto LABEL_123;
      }
      if ( v5 == 21 )
      {
        v13 = (uint8_t)a1[1];
        v31 = v13;
        if ( v13 >= v4 - 1 )
          goto LABEL_128;
        v6 = a1 + 2;
        v23 = v34[v4 - 1 - v13];
        goto LABEL_123;
      }
      if ( (uint8_t)v5 <= 0x15u )
      {
        if ( v5 == 18 )
        {
          if ( v4 == 0 )
            goto LABEL_128;
          GR = v34[v4 - 1];
        }
        else if ( (uint8_t)v5 < 0x12u )
        {
          v6 = sub_195C855(a1 + 1, &v32);
          GR = v32;
        }
        else
        {
          if ( v5 == 19 )
          {
            if ( v4 == 0 )
              goto LABEL_128;
            --v4;
            goto LABEL_125;
          }
          if ( v4 <= 1 )
            goto LABEL_128;
          GR = *(&v32 + v4);
        }
        goto LABEL_92;
      }
      if ( v5 == 25 )
        goto LABEL_74;
      if ( (uint8_t)v5 > 0x19u )
        goto LABEL_95;
      if ( v5 == 22 )
      {
        if ( v4 <= 1 )
          goto LABEL_128;
        v14 = v4 - 2;
        v26 = v34[v4 - 1];
        v34[v4 - 1] = v34[v4 - 2];
        v15 = v26;
      }
      else
      {
        if ( v5 != 23 || v4 <= 2 )
          goto LABEL_128;
        v27 = v34[v4 - 1];
        v24 = v34[v4 - 3];
        v34[v4 - 1] = v34[v4 - 2];
        v34[v4 - 2] = v24;
        v14 = v4 - 3;
        v15 = v27;
      }
      v34[v14] = v15;
    }
LABEL_125:
    a1 = v6;
  }
  if ( v4 == 0 )
    goto LABEL_128;
  return v34[v4 - 1];
}


// ============================================================================
// Address:   0x195d29f (size: 640 bytes)
// Symbol:    sub_195D29F
// Demangled: sub_195D29F
// ============================================================================
int sub_195D29F(int a1, int a2)
{
  uint32_t *v2;
  int v3;
  char *v4;
  int *v5;
  int v6;
  int v7;
  int v8;
  char *v9;
  char *v10;
  char *v11;
  int result;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v16;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef uint32_t _g4_t_v20[38];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (0u + sizeof(_g4_t_v13)) > _g4_s0 ? (0u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v14)) > _g4_s1 ? (0u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v16)) > _g4_s2 ? (12u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v18)) > _g4_s3 ? (28u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v19)) > _g4_s4 ? (32u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v20)) > _g4_s5 ? (36u + sizeof(_g4_t_v20)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 0u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 0u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 28u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 32u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 36u);

  std::memcpy(v20, (const void *)a1, 128);
  if ( (v20[24] & 0x40000000) == 0 || (v2 = &v20[4], LOBYTE(v20[28]) == 0) )
    v2 = (uint32_t *)v20[4];
  if ( v2 == nullptr )
    sub_195C8A1((int)(uintptr_t)(v20), *(uint32_t *)(a1 + 72), 0, &v18);
  if ( (*(uint8_t *)(a1 + 99) & 0x40) != 0 )
    *(uint8_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  v3 = *(uint32_t *)(a2 + 160);
  if ( v3 == 1 )
  {
    v16 = *(uint32_t *)(a2 + 148) + Unwind_GetGR((int)(uintptr_t)(v20), *(uint32_t *)(a2 + 152));
  }
  else
  {
    if ( v3 != 2 )
LABEL_26:
      abort();
    v4 = (char *)(uintptr_t)(sub_195C824(*(char **)(a2 + 156), &v19));
    v16 = sub_195CC8E(v4, (unsigned int)(uintptr_t)(&v4[v19]), (int)(uintptr_t)(v20), 0);
  }
  v5 = (int *)a2;
  v6 = 0;
  v7 = a1;
  *(uint32_t *)(a1 + 72) = v16;
  while ( 2 )
  {
    switch ( v5[1] )
    {
      case 1:
        result = *v5 + v16;
        goto LABEL_20;
      case 2:
        v8 = *v5;
        if ( *((uint8_t *)&v20[27] + *v5) != 0 )
        {
          v13 = v7;
          result = Unwind_GetGR((int)(uintptr_t)(v20), v8);
LABEL_25:
          v7 = v13;
          if ( (&byte_2140304)[v6] != 4 )
            goto LABEL_26;
          *(uint8_t *)(v13 + v6 + 108) = 1;
        }
        else
        {
          result = v20[v8];
LABEL_20:
          if ( (*(uint8_t *)(v7 + 99) & 0x40) != 0 )
            *(uint8_t *)(v7 + v6 + 108) = 0;
        }
LABEL_28:
        *(uint32_t *)(v7 + 4 * v6) = result;
LABEL_29:
        ++v6;
        v5 += 2;
        if ( v6 != 18 )
          continue;
        if ( *(uint8_t *)(a2 + 187) != 0 )
        {
          *(uint32_t *)(a1 + 96) |= 0x80000000;
          return a1;
        }
        else
        {
          *(uint32_t *)(a1 + 96) &= ~0x80000000;
        }
        return result;
      case 3:
        v14 = v7;
        v9 = (char *)(uintptr_t)(sub_195C824((char *)*v5, &v19));
        result = sub_195CC8E(v9, (unsigned int)(uintptr_t)(&v9[v19]), (int)(uintptr_t)(v20), v16);
        v7 = v14;
        goto LABEL_20;
      case 4:
        v10 = (char *)*v5;
        if ( (&byte_2140304)[v6] != 4 )
          goto LABEL_26;
        *(uint8_t *)(v7 + v6 + 108) = 1;
        result = (int)(uintptr_t)(&v10[v16]);
        goto LABEL_28;
      case 5:
        v13 = v7;
        v11 = (char *)(uintptr_t)(sub_195C824((char *)*v5, &v19));
        result = sub_195CC8E(v11, (unsigned int)(uintptr_t)(&v11[v19]), (int)(uintptr_t)(v20), v16);
        goto LABEL_25;
      default:
        result = v5[1] - 1;
        goto LABEL_29;
    }
  }
}


// ============================================================================
// Address:   0x195d51f (size: 75 bytes)
// Symbol:    sub_195D51F
// Demangled: sub_195D51F
// ============================================================================
int sub_195D51F(int a1, int a2)
{
  int result;

  sub_195D29F(a1, a2);
  result = *(uint32_t *)(a2 + 180);
  if ( *(uint32_t *)(a2 + 8 * result + 4) == 6 )
  {
    *(uint32_t *)(a1 + 76) = 0;
  }
  else
  {
    result = Unwind_GetGR(a1, result);
    *(uint32_t *)(a1 + 76) = result;
  }
  return result;
}


// ============================================================================
// Address:   0x195d56a (size: 1151 bytes)
// Symbol:    sub_195D56A
// Demangled: sub_195D56A
// ============================================================================
char *sub_195D56A(char *a1, unsigned int a2, uint32_t *a3, int a4)
{
  char *result;
  int v6;
  int v7;
  char *v8;
  int v9;
  int v10;
  int v11;
  char *v12;
  int v13;
  int v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  char *v18;
  int v19;
  int v20;
  int v21;
  int v22;
  char *v23;
  char *v24;
  char *v25;
  char *v26;
  char *v27;
  unsigned int v28;
  int v29;
  char *v30;
  int v31;
  unsigned int v32;
  typedef uint32_t _g4_t_v33[49];
  typedef unsigned int _g4_t_v34;
  typedef char _g4_t_v35;
  typedef uint32_t *_g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41[7];
  enum : size_t {
    _g4_s0 = 352u,
    _g4_s1 = (12u + sizeof(_g4_t_v33)) > _g4_s0 ? (12u + sizeof(_g4_t_v33)) : _g4_s0,
    _g4_s2 = (208u + sizeof(_g4_t_v34)) > _g4_s1 ? (208u + sizeof(_g4_t_v34)) : _g4_s1,
    _g4_s3 = (215u + sizeof(_g4_t_v35)) > _g4_s2 ? (215u + sizeof(_g4_t_v35)) : _g4_s2,
    _g4_s4 = (216u + sizeof(_g4_t_v36)) > _g4_s3 ? (216u + sizeof(_g4_t_v36)) : _g4_s3,
    _g4_s5 = (232u + sizeof(_g4_t_v37)) > _g4_s4 ? (232u + sizeof(_g4_t_v37)) : _g4_s4,
    _g4_s6 = (236u + sizeof(_g4_t_v38)) > _g4_s5 ? (236u + sizeof(_g4_t_v38)) : _g4_s5,
    _g4_s7 = (240u + sizeof(_g4_t_v39)) > _g4_s6 ? (240u + sizeof(_g4_t_v39)) : _g4_s6,
    _g4_s8 = (244u + sizeof(_g4_t_v40)) > _g4_s7 ? (244u + sizeof(_g4_t_v40)) : _g4_s7,
    _g4_s9 = (248u + sizeof(_g4_t_v41)) > _g4_s8 ? (248u + sizeof(_g4_t_v41)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 12u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 208u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 215u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 216u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 232u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 236u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 240u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 244u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 248u);

  result = (char *)a4;
  v34 = a2;
  v36 = nullptr;
  *(uint32_t *)(a4 + 144) = 0;
  while ( (unsigned int)(uintptr_t)(a1) < v34 )
  {
    v32 = *(uint32_t *)(a4 + 164);
    result = (char *)(a3[19] + (a3[24] >> 31));
    if ( v32 >= (unsigned int)(uintptr_t)(result) )
      break;
    v35 = *a1;
    result = a1 + 1;
    v6 = v35 & 0xC0;
    switch ( v6 )
    {
      case 64:
        *(uint32_t *)(a4 + 164) = v32 + *(uint32_t *)(a4 + 176) * (v35 & 0x3F);
        break;
      case 128:
        v37 = v35 & 0x3F;
        result = (char *)(uintptr_t)(sub_195C824(result, &v38));
        v7 = v38;
LABEL_28:
        v9 = a4;
        v11 = v37;
        v10 = *(uint32_t *)(a4 + 172) * v7;
LABEL_29:
        *(uint32_t *)(v9 + 8 * v11 + 4) = 1;
LABEL_36:
        *(uint32_t *)(v9 + 8 * v11) = v10;
        break;
      case 192:
        v37 = v35 & 0x3F;
        *(uint32_t *)(a4 + 8 * v37 + 4) = 0;
        break;
      default:
        switch ( v35 )
        {
          case 0:
            goto LABEL_46;
          case 1:
            v33[47] = (uint32_t)(uintptr_t)(a1);
            v33[46] = (uint32_t)(uintptr_t)(a1);
            result = sub_195CB84((int)(uintptr_t)(a3), *(uint8_t *)(a4 + 184), result, &v40);
            *(uint32_t *)(a4 + 164) = v40;
            goto LABEL_46;
          case 2:
            result = a1 + 2;
            *(uint32_t *)(a4 + 164) = *(uint32_t *)(a4 + 176) * (uint8_t)a1[1] + v32;
            goto LABEL_46;
          case 3:
            result = a1 + 3;
            *(uint32_t *)(a4 + 164) = *(uint32_t *)(a4 + 176) * *(uint16_t *)(a1 + 1) + v32;
            goto LABEL_46;
          case 4:
            result = a1 + 5;
            *(uint32_t *)(a4 + 164) = *(uint32_t *)(a4 + 176) * *(uint32_t *)(a1 + 1) + v32;
            goto LABEL_46;
          case 5:
            v8 = (char *)(uintptr_t)(sub_195C824(result, &v37));
            result = (char *)(uintptr_t)(sub_195C824(v8, &v38));
            v9 = a4;
            v10 = *(uint32_t *)(a4 + 172) * v38;
            v11 = v37;
            goto LABEL_29;
          case 6:
          case 8:
            result = (char *)(uintptr_t)(sub_195C824(result, &v37));
            *(uint32_t *)(a4 + 8 * v37 + 4) = 0;
            goto LABEL_46;
          case 7:
            result = (char *)(uintptr_t)(sub_195C824(result, &v37));
            *(uint32_t *)(a4 + 8 * v37 + 4) = 6;
            goto LABEL_46;
          case 9:
            v12 = (char *)(uintptr_t)(sub_195C824(result, &v37));
            result = (char *)(uintptr_t)(sub_195C824(v12, v41));
            v13 = v37;
            v14 = v41[0];
            *(uint32_t *)(a4 + 8 * v37 + 4) = 2;
            *(uint32_t *)(a4 + 8 * v13) = v14;
            goto LABEL_46;
          case 10:
            if ( v36 != nullptr )
            {
              v15 = v36;
              v36 = (uint32_t *)v36[36];
            }
            else
            {
              v15 = v33;
            }
            std::memcpy(v15, (const void *)a4, 164);
            *(uint32_t *)(a4 + 144) = (uint32_t)(uintptr_t)(v15);
            goto LABEL_46;
          case 11:
            v16 = *(uint32_t **)(a4 + 144);
            std::memcpy((void *)a4, v16, 164);
            v17 = v36;
            v36 = v16;
            v16[36] = (uint32_t)(uintptr_t)(v17);
            goto LABEL_46;
          case 12:
            v18 = (char *)(uintptr_t)(sub_195C824(result, &v38));
            *(uint32_t *)(a4 + 152) = v38;
            result = (char *)(uintptr_t)(sub_195C824(v18, &v38));
            *(uint32_t *)(a4 + 148) = v38;
            *(uint32_t *)(a4 + 160) = 1;
            goto LABEL_46;
          case 13:
            result = (char *)(uintptr_t)(sub_195C824(result, &v38));
            *(uint32_t *)(a4 + 152) = v38;
            *(uint32_t *)(a4 + 160) = 1;
            goto LABEL_46;
          case 14:
            result = (char *)(uintptr_t)(sub_195C824(result, &v38));
            v19 = v38;
            v20 = a4;
            goto LABEL_31;
          case 15:
            *(uint32_t *)(a4 + 156) = (uint32_t)(uintptr_t)(result);
            *(uint32_t *)(a4 + 160) = 2;
            goto LABEL_39;
          case 16:
            result = (char *)(uintptr_t)(sub_195C824(result, &v37));
            v21 = v37;
            v22 = a4;
            *(uint32_t *)(a4 + 8 * v37 + 4) = 3;
            goto LABEL_38;
          case 17:
            v23 = (char *)(uintptr_t)(sub_195C824(result, &v37));
            result = sub_195C855(v23, &v39);
            v7 = v39;
            goto LABEL_28;
          case 18:
            v24 = (char *)(uintptr_t)(sub_195C824(result, &v38));
            *(uint32_t *)(a4 + 152) = v38;
            result = sub_195C855(v24, &v39);
            v20 = a4;
            v19 = *(uint32_t *)(a4 + 172) * v39;
            *(uint32_t *)(a4 + 160) = 1;
LABEL_31:
            *(uint32_t *)(v20 + 148) = v19;
            goto LABEL_46;
          case 19:
            result = sub_195C855(result, &v39);
            *(uint32_t *)(a4 + 148) = *(uint32_t *)(a4 + 172) * v39;
            goto LABEL_46;
          case 20:
            v25 = (char *)(uintptr_t)(sub_195C824(result, &v37));
            result = (char *)(uintptr_t)(sub_195C824(v25, &v38));
            v9 = a4;
            v11 = v37;
            v10 = *(uint32_t *)(a4 + 172) * v38;
            goto LABEL_35;
          case 21:
            v26 = (char *)(uintptr_t)(sub_195C824(result, &v37));
            result = sub_195C855(v26, &v39);
            v9 = a4;
            v10 = *(uint32_t *)(a4 + 172) * v39;
            v11 = v37;
LABEL_35:
            *(uint32_t *)(v9 + 8 * v11 + 4) = 4;
            goto LABEL_36;
          case 22:
            result = (char *)(uintptr_t)(sub_195C824(result, &v37));
            v21 = v37;
            v22 = a4;
            *(uint32_t *)(a4 + 8 * v37 + 4) = 5;
LABEL_38:
            *(uint32_t *)(v22 + 8 * v21) = (uint32_t)(uintptr_t)(result);
LABEL_39:
            v27 = (char *)(uintptr_t)(sub_195C824(result, &v38));
            result = &v27[v38];
            goto LABEL_46;
          case 45:
            v28 = 16;
            v29 = 0;
            do
            {
              *(uint32_t *)(a4 + 8 * v28) = v29;
              *(uint32_t *)(a4 + 8 * v28++ + 4) = 1;
              v29 += 4;
            }
            while ( v28 <= 0x1F );
            v37 = v28;
            goto LABEL_46;
          case 46:
            result = (char *)(uintptr_t)(sub_195C824(result, &v38));
            a3[26] = v38;
            goto LABEL_46;
          case 47:
            v30 = (char *)(uintptr_t)(sub_195C824(result, &v37));
            result = (char *)(uintptr_t)(sub_195C824(v30, &v38));
            v9 = a4;
            v11 = v37;
            v31 = v38 * *(uint32_t *)(a4 + 172);
            *(uint32_t *)(a4 + 8 * v37 + 4) = 1;
            v10 = -v31;
            goto LABEL_36;
          default:
            abort();
            return result;
        }
    }
LABEL_46:
    a1 = result;
  }
  return result;
}


// ============================================================================
// Address:   0x195d9e9 (size: 678 bytes)
// Symbol:    sub_195D9E9
// Demangled: sub_195D9E9
// ============================================================================
int sub_195D9E9(uint32_t *a1, int a2)
{
  int v3;
  unsigned int v4;
  char *v5;
  char *v6;
  char *v7;
  int v8;
  char *v9;
  char *v10;
  int v11;
  char v12;
  int v13;
  char v14;
  unsigned int v15;
  int v16;
  char *v17;
  char *v18;
  char v19;
  typedef uint32_t *_g4_t_FDE;
  typedef uint8_t *_g4_t_v22;
  typedef uint8_t *_g4_t_i;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_FDE)) > _g4_s0 ? (0u + sizeof(_g4_t_FDE)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v22)) > _g4_s1 ? (4u + sizeof(_g4_t_v22)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_i)) > _g4_s2 ? (4u + sizeof(_g4_t_i)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v25)) > _g4_s3 ? (12u + sizeof(_g4_t_v25)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v26)) > _g4_s4 ? (20u + sizeof(_g4_t_v26)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v27)) > _g4_s5 ? (24u + sizeof(_g4_t_v27)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v28)) > _g4_s6 ? (28u + sizeof(_g4_t_v28)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_FDE &FDE = *reinterpret_cast<_g4_t_FDE *>(_g4_sf + 0u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 4u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 4u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 12u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 20u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 24u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 28u);

  memset((void *)a2, 0, 0xC0u);
  v3 = a1[19];
  a1[26] = 0;
  a1[20] = 0;
  if ( v3 == 0 )
    return 5;
  FDE = (uint32_t *)Unwind_Find_FDE(v3 + (a1[24] >> 31) - 1, a1 + 21);
  if ( FDE == nullptr )
    return 5;
  *(uint32_t *)(a2 + 164) = a1[23];
  v25 = (int)(uintptr_t)(FDE) - FDE[1] + 4;
  v22 = (uint8_t *)(v25 + 9);
  v4 = v25 + strlen((const char *)(v25 + 9)) + 1;
  v5 = (char *)(v4 + 9);
  if ( *(uint8_t *)(v25 + 9) == 101 && *(uint8_t *)(v25 + 10) == 104 )
  {
    *(uint32_t *)(a2 + 188) = *(uint32_t *)(v4 + 9);
    v22 = (uint8_t *)(v25 + 11);
    v5 = (char *)(v4 + 13);
  }
  if ( *(uint8_t *)(v25 + 8) > 3u )
  {
    if ( *v5 != 4 || v5[1] != 0 )
      return 3;
    v5 += 2;
  }
  v6 = (char *)(uintptr_t)(sub_195C824(v5, &v26));
  *(uint32_t *)(a2 + 176) = v26;
  v7 = sub_195C855(v6, &v27);
  *(uint32_t *)(a2 + 172) = v27;
  if ( *(uint8_t *)(v25 + 8) == 1 )
  {
    v8 = (uint8_t)*v7;
    v9 = v7 + 1;
    *(uint32_t *)(a2 + 180) = v8;
  }
  else
  {
    v9 = (char *)(uintptr_t)(sub_195C824(v7, &v26));
    *(uint32_t *)(a2 + 180) = v26;
  }
  *(uint8_t *)(a2 + 185) = -1;
  v10 = nullptr;
  if ( *v22 == 122 )
  {
    v9 = (char *)(uintptr_t)(sub_195C824(v9, &v26));
    v11 = v26;
    *(uint8_t *)(a2 + 186) = 1;
    v10 = &v9[v11];
    ++v22;
  }
  for ( i = v22 + 1; ; ++i )
  {
    v12 = *(i - 1);
    if ( v12 == 0 )
      break;
    switch ( v12 )
    {
      case 'L':
        *(uint8_t *)(a2 + 185) = *v9;
LABEL_20:
        ++v9;
        continue;
      case 'R':
        *(uint8_t *)(a2 + 184) = *v9;
        goto LABEL_20;
      case 'P':
        v9 = sub_195CB84((int)(uintptr_t)(a1), *v9, v9 + 1, v28);
        *(uint32_t *)(a2 + 168) = v28[0];
        break;
      case 'S':
        *(uint8_t *)(a2 + 187) = 1;
        break;
      default:
        v9 = v10;
        goto LABEL_30;
    }
  }
  if ( v10 != nullptr )
  {
    v9 = v10;
    goto LABEL_33;
  }
LABEL_30:
  v13 = 3;
  if ( v9 != nullptr )
  {
LABEL_33:
    sub_195D56A(v9, v25 + *(uint32_t *)v25 + 4, a1, a2);
    v14 = *(uint8_t *)(a2 + 184);
    if ( v14 == -1 )
    {
      v16 = 0;
    }
    else
    {
      v15 = v14 & 7;
      if ( v15 == 2 )
      {
        v16 = 1;
      }
      else if ( v15 > 2 )
      {
        if ( v15 == 3 )
          goto LABEL_41;
        if ( v15 != 4 )
          goto LABEL_42;
        v16 = 4;
      }
      else
      {
        if ( v15 != 0 )
LABEL_42:
          abort();
LABEL_41:
        v16 = 2;
      }
    }
    v17 = nullptr;
    v18 = (char *)&FDE[v16 + 2];
    if ( *(uint8_t *)(a2 + 186) != 0 )
    {
      v18 = (char *)(uintptr_t)(sub_195C824(v18, &v27));
      v17 = &v18[v27];
    }
    v19 = *(uint8_t *)(a2 + 185);
    if ( v19 != -1 )
    {
      v18 = sub_195CB84((int)(uintptr_t)(a1), v19, v18, v28);
      a1[20] = v28[0];
    }
    if ( v17 != nullptr )
      v18 = v17;
    sub_195D56A(v18, (unsigned int)(uintptr_t)(FDE) + *FDE + 4, a1, a2);
    return 0;
  }
  return v13;
}


// ============================================================================
// Address:   0x195dc8f (size: 194 bytes)
// Symbol:    sub_195DC8F
// Demangled: sub_195DC8F
// ============================================================================
int sub_195DC8F(uint32_t *a1, int a2, int a3)
{
  int v4;
  void *retaddr;
  typedef int _g4_t_v7;
  typedef uint8_t _g4_t_v8[148];
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v8)) > _g4_s1 ? (4u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (152u + sizeof(_g4_t_v9)) > _g4_s2 ? (152u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (156u + sizeof(_g4_t_v10)) > _g4_s3 ? (156u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (164u + sizeof(_g4_t_v11)) > _g4_s4 ? (164u + sizeof(_g4_t_v11)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 152u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 156u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 164u);

  memset(a1, 0, 0x80u);
  a1[24] = 0x40000000;
  a1[19] = (uint32_t)(uintptr_t)(retaddr);
  if ( sub_195D9E9(a1, (int)(uintptr_t)(v8)) != 0 )
    abort();
  if ( g4_pthread_once(&dword_2140300, static_cast<void (*)(void)>(sub_195C8D7)) != 0 && (&byte_2140304)[0] == 0 )
    sub_195C8D7();
  sub_195C8A1((int)(uintptr_t)(a1), a2, v4, &v7);
  v11 = 1;
  v10 = 4;
  v9 = 0;
  sub_195D29F((int)(uintptr_t)(a1), (int)(uintptr_t)(v8));
  a1[19] = a3;
  return a3;
}


// ============================================================================
// Address:   0x195dd51 (size: 190 bytes)
// Symbol:    sub_195DD51
// Demangled: sub_195DD51
// ============================================================================
int sub_195DD51(uint32_t *a1, uint32_t *a2)
{
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int (*_g4_t_v13)(int, int, uint32_t, uint32_t, uint32_t *, uint32_t *, int, int);
  typedef uint8_t _g4_t_v14[168];
  typedef int (*_g4_t_v15)(int, int, uint32_t, uint32_t, uint32_t *, uint32_t *, int, int);
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (4u + sizeof(_g4_t_v11)) > _g4_s0 ? (4u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v12)) > _g4_s1 ? (8u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v13)) > _g4_s2 ? (12u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v14)) > _g4_s3 ? (16u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (184u + sizeof(_g4_t_v15)) > _g4_s4 ? (184u + sizeof(_g4_t_v15)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 4u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 16u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 184u);

  v13 = (int (*)(int, int, uint32_t, uint32_t, uint32_t *, uint32_t *, int, int))a1[3];
  v12 = a1[4];
  while ( 1 )
  {
    v4 = sub_195D9E9(a2, (int)(uintptr_t)(v14));
    v5 = v4;
    if ( v4 != 5 && v4 != 0 )
      break;
    v6 = 10;
    v11 = v5;
    if ( v5 == 5 )
      v6 = 26;
    v7 = v13(1, v6, *a1, a1[1], a1, a2, v12, 26);
    v8 = v11;
    if ( v7 != 0 )
      break;
    if ( v11 == 5 )
      return v8;
    if ( v15 != nullptr )
    {
      v9 = v15(1, 10, *a1, a1[1], a1, a2, v11, v11);
      v8 = v9;
      if ( v9 == 7 )
        return v8;
      if ( v9 != 8 )
        break;
    }
    sub_195D51F((int)(uintptr_t)(a2), (int)(uintptr_t)(v14));
  }
  return 2;
}


// ============================================================================
// Address:   0x195de0f (size: 179 bytes)
// Symbol:    sub_195DE0F
// Demangled: sub_195DE0F
// ============================================================================
int sub_195DE0F(uint32_t *a1, uint32_t *a2)
{
  int v4;
  int result;
  typedef int _g4_t_v6;
  typedef int _g4_t_v7;
  typedef uint8_t _g4_t_v8[168];
  typedef int (*_g4_t_v9)(int, int, uint32_t, uint32_t, uint32_t *, uint32_t *, uint32_t, uint32_t);
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v7)) > _g4_s1 ? (0u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v8)) > _g4_s2 ? (4u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (172u + sizeof(_g4_t_v9)) > _g4_s3 ? (172u + sizeof(_g4_t_v9)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 172u);

  while ( 1 )
  {
    v6 = sub_195D9E9(a2, (int)(uintptr_t)(v8));
    v4 = 4 * (Unwind_GetCFA((int)(uintptr_t)(a2)) - (a2[24] >> 31) == a1[4]);
    if ( v6 != 0 )
      break;
    if ( v9 != nullptr )
    {
      v7 = v4;
      result = v9(1, v4 | 2, *a1, a1[1], a1, a2, 0, 0);
      v4 = v7;
      if ( result == 7 )
        return result;
      if ( result != 8 )
        break;
    }
    if ( v4 != 0 )
      abort();
    sub_195D51F((int)(uintptr_t)(a2), (int)(uintptr_t)(v8));
  }
  return 2;
}


// ============================================================================
// Address:   0x195dec2 (size: 189 bytes)
// Symbol:    __frame_state_for
// Demangled: __frame_state_for
// ============================================================================
int _frame_state_for(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
  typedef uint32_t _g4_t_v6[32];
  typedef uint32_t _g4_t_v7[38];
  typedef int _g4_t_v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  enum : size_t {
    _g4_s0 = 400u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (128u + sizeof(_g4_t_v7)) > _g4_s1 ? (128u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (280u + sizeof(_g4_t_v8)) > _g4_s2 ? (280u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (288u + sizeof(_g4_t_v9)) > _g4_s3 ? (288u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (308u + sizeof(_g4_t_v10)) > _g4_s4 ? (308u + sizeof(_g4_t_v10)) : _g4_s4,
    _g4_s6 = (316u + sizeof(_g4_t_v11)) > _g4_s5 ? (316u + sizeof(_g4_t_v11)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 128u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 280u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 288u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 308u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 316u);

  memset(v6, 0, sizeof(v6));
  v2 = a2;
  v6[24] = 0x40000000;
  v6[19] = a1 + 1;
  v3 = sub_195D9E9(v6, (int)(uintptr_t)(v7));
  if ( v3 != 0 || v9 == 2 )
    return 0;
  do
  {
    v4 = v7[2 * v3 + 1];
    *(uint8_t *)(a2 + v3 + 92) = v4;
    if ( (uint8_t)v4 == 1 || (uint8_t)v4 == 2 )
      *(uint32_t *)(a2 + 4 * v3 + 16) = v7[2 * v3];
    else
      *(uint32_t *)(a2 + 4 * v3 + 16) = 0;
    ++v3;
  }
  while ( v3 != 18 );
  *(uint32_t *)(a2 + 8) = v7[37];
  *(uint16_t *)(a2 + 88) = v8;
  *(uint16_t *)(a2 + 90) = v10;
  *(uint32_t *)(a2 + 12) = v6[26];
  *(uint32_t *)(a2 + 4) = v11;
  return v2;
}


// ============================================================================
// Address:   0x195df7f (size: 5 bytes)
// Symbol:    sub_195DF7F
// Demangled: sub_195DF7F
// ============================================================================
void sub_195DF7F()
{
  ;
}


// ============================================================================
// Address:   0x195df84 (size: 342 bytes)
// Symbol:    _Unwind_RaiseException
// Demangled: _Unwind_RaiseException
// ============================================================================
int Unwind_RaiseException(int a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_195df84)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}


// ============================================================================
// Address:   0x195e0da (size: 172 bytes)
// Symbol:    _Unwind_ForcedUnwind
// Demangled: _Unwind_ForcedUnwind
// ============================================================================
int Unwind_ForcedUnwind(int a1, int a2, uint32_t *a3, int a4, int a5)
{
  uint32_t *v5;
  int result;
  int v7;
  int v8;
  int v9;
  int retaddr;
  typedef uint32_t _g4_t_v10[32];
  typedef uint32_t _g4_t_v11[33];
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  enum : size_t {
    _g4_s0 = 352u,
    _g4_s1 = (4u + sizeof(_g4_t_v10)) > _g4_s0 ? (4u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (132u + sizeof(_g4_t_v11)) > _g4_s1 ? (132u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (264u + sizeof(_g4_t_v12)) > _g4_s2 ? (264u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (268u + sizeof(_g4_t_v13)) > _g4_s3 ? (268u + sizeof(_g4_t_v13)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 132u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 264u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 268u);

  v13 = a2;
  v12 = a1;
  sub_195DC8F(v10, (int)(uintptr_t)(&a3), retaddr);
  std::memcpy(v11, v10, 128);
  v5 = a3;
  a3[3] = a4;
  v5[4] = a5;
  result = sub_195DD51(a3, v11);
  if ( result == 7 )
  {
    v7 = sub_195C9A5((int)(uintptr_t)(v10), (int)(uintptr_t)(v11));
    v8 = v11[19];
    v9 = v7;
    sub_195DF7F();
    *(int *)((char *)&retaddr + v9) = v8;
    return v12;
  }
  return result;
}


// ============================================================================
// Address:   0x195e186 (size: 168 bytes)
// Symbol:    _Unwind_Resume
// Demangled: _Unwind_Resume
// ============================================================================
void __noreturn Unwind_Resume(int a1, int a2, uint32_t *a3)
{
  int v3;
  int v4;
  int v5;
  int retaddr;
  typedef uint32_t _g4_t_v6[32];
  typedef uint32_t _g4_t_v7[35];
  enum : size_t {
    _g4_s0 = 352u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (128u + sizeof(_g4_t_v7)) > _g4_s1 ? (128u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 128u);

  v7[34] = a2;
  v7[33] = a1;
  sub_195DC8F(v6, (int)(uintptr_t)(&a3), retaddr);
  std::memcpy(v7, v6, 128);
  if ( a3[3] != 0 )
    v3 = sub_195DD51(a3, v7);
  else
    v3 = sub_195DE0F(a3, v7);
  if ( v3 != 7 )
    abort();
  v4 = sub_195C9A5((int)(uintptr_t)(v6), (int)(uintptr_t)(v7));
  v5 = v7[19];
  sub_195DF7F();
  *(int *)((char *)&retaddr + v4) = v5;
}


// ============================================================================
// Address:   0x195e22e (size: 194 bytes)
// Symbol:    _Unwind_Resume_or_Rethrow
// Demangled: _Unwind_Resume_or_Rethrow
// ============================================================================
void __noreturn Unwind_Resume_or_Rethrow(int a1, int a2, uint32_t *a3)
{
  int v3;
  int v4;
  int retaddr;
  typedef uint32_t _g4_t_v5[32];
  typedef uint32_t _g4_t_v6[35];
  enum : size_t {
    _g4_s0 = 352u,
    _g4_s1 = (4u + sizeof(_g4_t_v5)) > _g4_s0 ? (4u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (132u + sizeof(_g4_t_v6)) > _g4_s1 ? (132u + sizeof(_g4_t_v6)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 4u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 132u);

  v6[34] = a2;
  v6[33] = a1;
  if ( a3[3] != 0 )
  {
    sub_195DC8F(v5, (int)(uintptr_t)(&a3), retaddr);
    std::memcpy(v6, v5, 128);
    if ( sub_195DD51(a3, v6) != 7 )
      abort();
    v3 = sub_195C9A5((int)(uintptr_t)(v5), (int)(uintptr_t)(v6));
    v4 = v6[19];
    sub_195DF7F();
    *(int *)((char *)&retaddr + v3) = v4;
  }
  else
  {
    Unwind_RaiseException((int)(uintptr_t)(a3), a2, a3);
  }
}


// ============================================================================
// Address:   0x195e2f0 (size: 29 bytes)
// Symbol:    _Unwind_DeleteException
// Demangled: _Unwind_DeleteException
// ============================================================================
int (*Unwind_DeleteException(int a1))(int, int, int, int)
{
  int v1;
  int (*result)(int, int, int, int);

  result = *(int (**)(int, int, int, int))(a1 + 8);
  if ( result != nullptr )
    return (int (*)(int, int, int, int))result(1, a1, v1, v1);
  return result;
}


// ============================================================================
// Address:   0x195e30d (size: 129 bytes)
// Symbol:    _Unwind_Backtrace
// Demangled: _Unwind_Backtrace
// ============================================================================
int Unwind_Backtrace(int (*a1)(uint32_t *, int, int, int), int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int retaddr;
  typedef int _g4_t_v7;
  typedef uint32_t _g4_t_v8[32];
  typedef uint8_t _g4_t_v9[200];
  enum : size_t {
    _g4_s0 = 416u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v8)) > _g4_s1 ? (12u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (140u + sizeof(_g4_t_v9)) > _g4_s2 ? (140u + sizeof(_g4_t_v9)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 140u);

  v2 = a2;
  sub_195DC8F(v8, (int)(uintptr_t)(&a1), retaddr);
  while ( 1 )
  {
    v3 = sub_195D9E9(v8, (int)(uintptr_t)(v9));
    if ( v3 != 5 && v3 != 0 )
      break;
    v7 = v3;
    v4 = a1(v8, v2, v3, v3);
    v5 = v7;
    if ( v4 != 0 )
      break;
    if ( v7 == 5 )
      return v5;
    sub_195D51F((int)(uintptr_t)(v8), (int)(uintptr_t)(v9));
  }
  return 3;
}


// ============================================================================
// Address:   0x195e390 (size: 37 bytes)
// Symbol:    sub_195E390
// Demangled: sub_195E390
// ============================================================================
int sub_195E390(int a1, int a2, int a3)
{
  int result;

  result = 1;
  if ( *(uint32_t *)(a2 + 8) <= *(uint32_t *)(a3 + 8) )
    return -(*(uint32_t *)(a2 + 8) < *(uint32_t *)(a3 + 8));
  return result;
}


// ============================================================================
// Address:   0x195e3b5 (size: 140 bytes)
// Symbol:    sub_195E3B5
// Demangled: sub_195E3B5
// ============================================================================
int sub_195E3B5(
        int result,
        int (*a2)(int, int, uint32_t, int),
        int a3,
        int a4,
        int a5)
{
  int v5;
  int i;
  int v7;
  int v8;
  int *v9;
  int v11;

  v11 = result;
  v5 = a4;
  for ( i = 2 * a4 + 1; i < a5; i = 2 * i + 1 )
  {
    if ( i + 1 < a5 )
    {
      v8 = v5;
      result = a2(v11, *(uint32_t *)(a3 + 4 * i), *(uint32_t *)(a3 + 4 * (i + 1)), result);
      v5 = v8;
      if ( result < 0 )
        ++i;
    }
    v9 = (int *)(a3 + 4 * v5);
    result = a2(v11, *v9, *(uint32_t *)(a3 + 4 * i), result);
    if ( result >= 0 )
      break;
    v7 = *v9;
    *v9 = *(uint32_t *)(a3 + 4 * i);
    result = v7;
    v5 = i;
    *(uint32_t *)(a3 + 4 * i) = v7;
  }
  return result;
}


// ============================================================================
// Address:   0x195e441 (size: 117 bytes)
// Symbol:    sub_195E441
// Demangled: sub_195E441
// ============================================================================
int sub_195E441(int a1, int (*a2)(int, int, uint32_t, int), int a3)
{
  unsigned int v3;
  int result;
  int i;
  int j;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  int v13;

  v3 = *(uint32_t *)(a3 + 4);
  result = a3 + 8;
  v13 = a3 + 8;
  for ( i = (v3 >> 1) - 1; i >= 0; --i )
  {
    v10 = v3;
    v8 = i;
    result = sub_195E3B5(a1, a2, v13, v8, v3);
    v3 = v10;
  }
  for ( j = v3 - 1; j > 0; --j )
  {
    v7 = *(uint32_t *)(a3 + 8);
    *(uint32_t *)(a3 + 8) = *(uint32_t *)(a3 + 4 * j + 8);
    *(uint32_t *)(a3 + 4 * j + 8) = v7;
    v9 = j;
    result = sub_195E3B5(a1, a2, v13, 0, v9);
  }
  return result;
}


// ============================================================================
// Address:   0x195e4b6 (size: 80 bytes)
// Symbol:    sub_195E4B6
// Demangled: sub_195E4B6
// ============================================================================
int sub_195E4B6(char a1)
{
  unsigned int v1;

  if ( a1 == -1 )
    return 0;
  v1 = a1 & 7;
  if ( v1 == 2 )
    return 2;
  if ( v1 <= 2 )
  {
    if ( v1 != 0 )
LABEL_10:
      abort();
  }
  else if ( v1 != 3 )
  {
    if ( v1 != 4 )
      goto LABEL_10;
    return 8;
  }
  return 4;
}


// ============================================================================
// Address:   0x195e506 (size: 72 bytes)
// Symbol:    sub_195E506
// Demangled: sub_195E506
// ============================================================================
int sub_195E506(char a1, int a2)
{
  unsigned int v2;
  bool v3;

  if ( a1 == -1 )
    return 0;
  v2 = a1 & 0x70;
  if ( v2 == 32 )
    return *(uint32_t *)(a2 + 4);
  if ( v2 > 0x20 )
  {
    if ( v2 == 48 )
      return *(uint32_t *)(a2 + 8);
    v3 = v2 == 80;
    goto LABEL_8;
  }
  if ( v2 != 0 )
  {
    v3 = v2 == 16;
LABEL_8:
    if ( !v3 )
      abort();
  }
  return 0;
}


// ============================================================================
// Address:   0x195e54e (size: 257 bytes)
// Symbol:    sub_195E54E
// Demangled: sub_195E54E
// ============================================================================
uint16_t *sub_195E54E(
        char a1,
        uint16_t *a2,
        uint16_t *a3,
        unsigned int *a4)
{
  uint16_t *v4;
  unsigned int *v5;
  unsigned int v6;
  uint16_t *result;
  char *v8;
  int v9;
  char v10;
  int v11;
  char *v12;
  unsigned int v13;
  int v14;
  char *v18;

  v4 = a3;
  if ( a1 == 80 )
  {
    v5 = (unsigned int *)(((unsigned int)(uintptr_t)(a3) + 3) & 0xFFFFFFFC);
    v6 = *v5;
    result = (uint16_t *)(v5 + 1);
  }
  else
  {
    switch ( a1 & 0xF )
    {
      case 0:
      case 3:
      case 0xB:
        v6 = *(uint32_t *)a3;
        result = a3 + 2;
        goto LABEL_21;
      case 1:
        v8 = (char *)a3;
        v6 = 0;
        v9 = 0;
        while ( 1 )
        {
          v10 = *v8;
          v18 = v8 + 1;
          v11 = (*v8 & 0x7F) << ((v9) & 31);
          v9 += 7;
          v6 |= v11;
          if ( v10 >= 0 )
            break;
          v8 = v18;
        }
        result = (uint16_t *)v18;
        goto LABEL_21;
      case 2:
        v6 = *a3;
        goto LABEL_17;
      case 4:
      case 0xC:
        v6 = *(uint32_t *)a3;
        result = a3 + 4;
        goto LABEL_21;
      case 9:
        v12 = (char *)a3;
        v6 = 0;
        v13 = 0;
        while ( 1 )
        {
          v14 = (*v12 & 0x7F) << ((v13) & 31);
          v13 += 7;
          v6 |= v14;
          if ( *v12 >= 0 )
            break;
          ++v12;
        }
        v4 = a3;
        if ( v13 <= 0x1F && (*v12 & 0x40) != 0 )
          v6 |= -1 << ((v13) & 31);
        result = (uint16_t *)(v12 + 1);
        goto LABEL_21;
      case 0xA:
        v6 = (int16_t)*a3;
LABEL_17:
        result = a3 + 1;
LABEL_21:
        if ( v6 != 0 )
        {
          if ( (a1 & 0x70) != 0x10 )
            v4 = a2;
          v6 += (unsigned int)(uintptr_t)(v4);
          if ( a1 < 0 )
            v6 = *(uint32_t *)v6;
        }
        break;
      default:
        abort();
        return result;
    }
  }
  *a4 = v6;
  return result;
}


// ============================================================================
// Address:   0x195e64f (size: 196 bytes)
// Symbol:    sub_195E64F
// Demangled: sub_195E64F
// ============================================================================
int sub_195E64F(int a1)
{
  unsigned int v2;
  char *v3;
  int result;
  char *v5;
  char *v6;
  char *v7;
  char *v8;
  uint16_t *v9;
  char v10;
  typedef uint8_t _g4_t_v11;
  typedef unsigned int _g4_t_v12[3];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (15u + sizeof(_g4_t_v11)) > _g4_s0 ? (15u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v12)) > _g4_s1 ? (28u + sizeof(_g4_t_v12)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 15u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);

  v2 = strlen((const char *)(a1 + 9)) + 1;
  v11 = *(uint8_t *)(a1 + 8);
  v3 = (char *)(a1 + v2 + 9);
  if ( v11 <= 3u )
    goto LABEL_5;
  result = 255;
  if ( *(uint8_t *)(a1 + v2 + 9) == 4 && *(uint8_t *)(a1 + v2 + 10) == 0 )
  {
    v3 = (char *)(a1 + v2 + 11);
LABEL_5:
    result = 0;
    if ( *(uint8_t *)(a1 + 9) != 122 )
      return result;
    while ( 1 )
    {
      v5 = v3 + 1;
      if ( *v3 >= 0 )
        break;
      ++v3;
    }
    while ( 1 )
    {
      v6 = v5 + 1;
      if ( *v5 >= 0 )
        break;
      ++v5;
    }
    v7 = v5 + 2;
    if ( v11 != 1 )
    {
      while ( 1 )
      {
        v7 = v6 + 1;
        if ( *v6 >= 0 )
          break;
        ++v6;
      }
    }
    v8 = (char *)(a1 + 10);
    while ( 1 )
    {
      v9 = (uint16_t *)(v7 + 1);
      if ( *v7 >= 0 )
        break;
      ++v7;
    }
    while ( 1 )
    {
      v10 = *v8;
      if ( *v8 == 82 )
        return *(uint8_t *)v9;
      if ( v10 == 80 )
      {
        v9 = sub_195E54E(*(uint8_t *)v9 & 0x7F, nullptr, (uint16_t *)((char *)v9 + 1), v12);
      }
      else
      {
        if ( v10 != 76 )
          return 0;
        v9 = (uint16_t *)((char *)v9 + 1);
      }
      ++v8;
    }
  }
  return result;
}


// ============================================================================
// Address:   0x195e713 (size: 17 bytes)
// Symbol:    sub_195E713
// Demangled: sub_195E713
// ============================================================================
int sub_195E713(int a1)
{
  return sub_195E64F(a1 + 4 - *(uint32_t *)(a1 + 4));
}


// ============================================================================
// Address:   0x195e724 (size: 287 bytes)
// Symbol:    sub_195E724
// Demangled: sub_195E724
// ============================================================================
int sub_195E724(uint32_t *a1, int a2)
{
  int v3;
  int v4;
  int v5;
  int v6;
  unsigned int v7;
  int v8;
  typedef uint8_t _g4_t_v10;
  typedef uint16_t *_g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef unsigned int _g4_t_v16[3];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v11)) > _g4_s1 ? (12u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v12)) > _g4_s2 ? (16u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v13)) > _g4_s3 ? (20u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v14)) > _g4_s4 ? (24u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v16)) > _g4_s5 ? (44u + sizeof(_g4_t_v16)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 16u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 20u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 24u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 44u);

  v11 = nullptr;
  LOBYTE(v14) = 0;
  v13 = 0;
  v12 = 0;
  while ( *(uint32_t *)a2 != 0 )
  {
    v3 = *(uint32_t *)(a2 + 4);
    if ( v3 != 0 )
    {
      v4 = a2 + 4 - v3;
      if ( v4 != v12 )
      {
        v5 = sub_195E64F(a2 + 4 - v3);
        v14 = v5;
        if ( v5 == 255 )
          return -1;
        v10 = v5;
        v11 = (uint16_t *)sub_195E506(v5, (int)(uintptr_t)(a1));
        v6 = a1[4];
        if ( (v6 & 0x7F8) == 0x7F8 )
        {
          *((uint16_t *)a1 + 8) = (8 * v10) | v6 & 0xF807;
          v12 = v4;
        }
        else
        {
          v12 = v4;
          if ( (uint8_t)((uint16_t)v6 >> 3) != v14 )
            *((uint8_t *)a1 + 16) |= 4u;
        }
      }
      sub_195E54E(v14, v11, (uint16_t *)(a2 + 8), v16);
      v7 = sub_195E4B6(v14);
      v8 = -1;
      if ( v7 <= 3 )
        v8 = (1 << (((8 * v7)) & 31)) - 1;
      if ( (v16[0] & v8) != 0 )
      {
        ++v13;
        if ( v16[0] < *a1 )
          *a1 = v16[0];
      }
    }
    a2 += *(uint32_t *)a2 + 4;
  }
  return v13;
}


// ============================================================================
// Address:   0x195e843 (size: 227 bytes)
// Symbol:    sub_195E843
// Demangled: sub_195E843
// ============================================================================
int sub_195E843(int a1, int *a2, int a3)
{
  int16_t v5;
  int result;
  int v7;
  int v8;
  bool v9;
  unsigned int v10;
  int v11;
  int v12;
  int v13;
  typedef uint16_t *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v18;
  typedef unsigned int _g4_t_v19[3];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v15)) > _g4_s0 ? (0u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v16)) > _g4_s1 ? (4u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v18)) > _g4_s2 ? (12u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v19)) > _g4_s3 ? (28u + sizeof(_g4_t_v19)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 0u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 28u);

  v5 = (uint16_t)*(uint32_t *)(a1 + 16) >> 3;
  v18 = (uint8_t)v5;
  result = sub_195E506(v5, a1);
  v15 = (uint16_t *)result;
  v16 = 0;
  while ( *(uint32_t *)a3 != 0 )
  {
    v7 = *(uint32_t *)(a3 + 4);
    if ( v7 != 0 )
    {
      if ( (*(uint8_t *)(a1 + 16) & 4) != 0 )
      {
        v8 = a3 + 4 - v7;
        if ( v8 != v16 )
        {
          v18 = sub_195E64F(a3 + 4 - v7);
          v15 = (uint16_t *)sub_195E506(v18, a1);
          v16 = v8;
        }
      }
      if ( v18 != 0 )
      {
        sub_195E54E(v18, v15, (uint16_t *)(a3 + 8), v19);
        v10 = sub_195E4B6(v18);
        v11 = -1;
        if ( v10 <= 3 )
          v11 = (1 << (((8 * v10)) & 31)) - 1;
        v9 = (v11 & v19[0]) == 0;
      }
      else
      {
        v9 = *(uint32_t *)(a3 + 8) == 0;
      }
      if ( !v9 )
      {
        v12 = *a2;
        if ( *a2 != 0 )
        {
          v13 = *(uint32_t *)(v12 + 4);
          *(uint32_t *)(v12 + 4 * v13 + 8) = a3;
          *(uint32_t *)(v12 + 4) = v13 + 1;
        }
      }
    }
    result = *(uint32_t *)a3;
    a3 += *(uint32_t *)a3 + 4;
  }
  return result;
}


// ============================================================================
// Address:   0x195e926 (size: 126 bytes)
// Symbol:    sub_195E926
// Demangled: sub_195E926
// ============================================================================
int sub_195E926(int a1, int a2, int a3)
{
  char v3; // di
  int result;
  typedef uint16_t *_g4_t_v5;
  typedef unsigned int _g4_t_v6;
  typedef unsigned int _g4_t_v7[3];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v5)) > _g4_s0 ? (8u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v6)) > _g4_s1 ? (40u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v7)) > _g4_s2 ? (44u + sizeof(_g4_t_v7)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 8u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 40u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 44u);

  v3 = (uint16_t)*(uint32_t *)(a1 + 16) >> 3;
  v5 = (uint16_t *)sub_195E506(v3, a1);
  sub_195E54E(v3, v5, (uint16_t *)(a2 + 8), &v6);
  sub_195E54E((uint16_t)*(uint32_t *)(a1 + 16) >> 3, v5, (uint16_t *)(a3 + 8), v7);
  result = 1;
  if ( v6 <= v7[0] )
    return -(v6 < v7[0]);
  return result;
}


// ============================================================================
// Address:   0x195e9a4 (size: 126 bytes)
// Symbol:    sub_195E9A4
// Demangled: sub_195E9A4
// ============================================================================
int sub_195E9A4(int a1, int a2, int a3)
{
  char v3; // si
  uint16_t *v4;
  char v5; // si
  uint16_t *v6;
  int result;
  typedef unsigned int _g4_t_v8;
  typedef unsigned int _g4_t_v9[3];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v9)) > _g4_s1 ? (12u + sizeof(_g4_t_v9)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);

  v3 = sub_195E713(a2);
  v4 = (uint16_t *)sub_195E506(v3, a1);
  sub_195E54E(v3, v4, (uint16_t *)(a2 + 8), &v8);
  v5 = sub_195E713(a3);
  v6 = (uint16_t *)sub_195E506(v5, a1);
  sub_195E54E(v5, v6, (uint16_t *)(a3 + 8), v9);
  result = 1;
  if ( v8 <= v9[0] )
    return -(v8 < v9[0]);
  return result;
}


// ============================================================================
// Address:   0x195ea22 (size: 256 bytes)
// Symbol:    sub_195EA22
// Demangled: sub_195EA22
// ============================================================================
int sub_195EA22(int a1, int a2, int a3)
{
  int16_t v6;
  int v7;
  unsigned int v8;
  bool v9;
  uint16_t *v10;
  unsigned int v11;
  int v12;
  typedef int _g4_t_v14;
  typedef uint16_t *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef unsigned int _g4_t_v18;
  typedef unsigned int _g4_t_v19[3];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v14)) > _g4_s0 ? (12u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v15)) > _g4_s1 ? (16u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v16)) > _g4_s2 ? (20u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v17)) > _g4_s3 ? (28u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v18)) > _g4_s4 ? (40u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v19)) > _g4_s5 ? (44u + sizeof(_g4_t_v19)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 16u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 20u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 28u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 40u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 44u);

  v6 = (uint16_t)*(uint32_t *)(a1 + 16) >> 3;
  v17 = (uint8_t)v6;
  v15 = (uint16_t *)sub_195E506(v6, a1);
  v16 = 0;
  while ( *(uint32_t *)a2 != 0 )
  {
    v7 = *(uint32_t *)(a2 + 4);
    if ( v7 != 0 )
    {
      if ( (*(uint8_t *)(a1 + 16) & 4) != 0 && a2 + 4 - v7 != v16 )
      {
        v14 = a2 + 4 - v7;
        v17 = sub_195E64F(v14);
        v15 = (uint16_t *)sub_195E506(v17, a1);
        v16 = v14;
      }
      if ( v17 != 0 )
      {
        v10 = sub_195E54E(v17, v15, (uint16_t *)(a2 + 8), &v18);
        sub_195E54E(v17 & 0xF, nullptr, v10, v19);
        v11 = sub_195E4B6(v17);
        v12 = -1;
        if ( v11 <= 3 )
          v12 = (1 << (((8 * v11)) & 31)) - 1;
        v9 = (v12 & v18) == 0;
      }
      else
      {
        v8 = *(uint32_t *)(a2 + 12);
        v18 = *(uint32_t *)(a2 + 8);
        v19[0] = v8;
        v9 = v18 == 0;
      }
      if ( !v9 && a3 - v18 < v19[0] )
        return a2;
    }
    a2 += *(uint32_t *)a2 + 4;
  }
  return 0;
}


// ============================================================================
// Address:   0x195eb22 (size: 72 bytes)
// Symbol:    sub_195EB22
// Demangled: sub_195EB22
// ============================================================================
int sub_195EB22(char a1, int a2)
{
  unsigned int v2;
  bool v3;

  if ( a1 == -1 )
    return 0;
  v2 = a1 & 0x70;
  if ( v2 == 32 )
    return *(uint32_t *)(a2 + 4);
  if ( v2 > 0x20 )
  {
    if ( v2 == 48 )
      return *(uint32_t *)(a2 + 8);
    v3 = v2 == 80;
    goto LABEL_8;
  }
  if ( v2 != 0 )
  {
    v3 = v2 == 16;
LABEL_8:
    if ( !v3 )
      abort();
  }
  return 0;
}


// ============================================================================
// Address:   0x195eb6a (size: 1171 bytes)
// Symbol:    sub_195EB6A
// Demangled: sub_195EB6A
// ============================================================================
int sub_195EB6A(int *a1, unsigned int a2, unsigned int *a3)
{
  int v3;
  unsigned int *v4;
  int v5;
  unsigned int *v6;
  uint32_t *v7;
  unsigned int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  unsigned int v14;
  unsigned int v15;
  bool v16;
  unsigned int v17;
  uint32_t *v18;
  unsigned int *v19;
  uint16_t *v20;
  int v21;
  uint32_t *i;
  char v23; // si
  uint16_t *v24;
  char v25;
  char v26; // si
  uint16_t *v27;
  uint16_t *v28;
  unsigned int v29;
  unsigned int v30;
  char v31;
  char v32; // si
  int v33;
  uint8_t *v34;
  unsigned int v35;
  int v36;
  uint16_t *v37;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef unsigned int *_g4_t_v41;
  typedef uint16_t *_g4_t_v42;
  typedef char _g4_t_v43;
  typedef int _g4_t_v44;
  typedef unsigned int _g4_t_v45;
  typedef unsigned int _g4_t_v46;
  typedef unsigned int _g4_t_v47;
  typedef unsigned int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef unsigned int _g4_t_v50;
  typedef uint32_t *_g4_t_v51;
  typedef uint16_t *_g4_t_v52;
  typedef unsigned int _g4_t_v53;
  typedef int _g4_t_v54;
  typedef uint32_t *_g4_t_v55;
  typedef unsigned int _g4_t_v56;
  typedef uint16_t *_g4_t_v57;
  typedef int _g4_t_v58;
  typedef unsigned int _g4_t_v59;
  typedef unsigned int _g4_t_v60;
  typedef uint32_t _g4_t_v61[4];
  typedef int _g4_t_v62;
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (4u + sizeof(_g4_t_v39)) > _g4_s0 ? (4u + sizeof(_g4_t_v39)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v40)) > _g4_s1 ? (32u + sizeof(_g4_t_v40)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v41)) > _g4_s2 ? (36u + sizeof(_g4_t_v41)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v42)) > _g4_s3 ? (40u + sizeof(_g4_t_v42)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v43)) > _g4_s4 ? (40u + sizeof(_g4_t_v43)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v44)) > _g4_s5 ? (48u + sizeof(_g4_t_v44)) : _g4_s5,
    _g4_s7 = (52u + sizeof(_g4_t_v45)) > _g4_s6 ? (52u + sizeof(_g4_t_v45)) : _g4_s6,
    _g4_s8 = (56u + sizeof(_g4_t_v46)) > _g4_s7 ? (56u + sizeof(_g4_t_v46)) : _g4_s7,
    _g4_s9 = (60u + sizeof(_g4_t_v47)) > _g4_s8 ? (60u + sizeof(_g4_t_v47)) : _g4_s8,
    _g4_s10 = (68u + sizeof(_g4_t_v48)) > _g4_s9 ? (68u + sizeof(_g4_t_v48)) : _g4_s9,
    _g4_s11 = (72u + sizeof(_g4_t_v49)) > _g4_s10 ? (72u + sizeof(_g4_t_v49)) : _g4_s10,
    _g4_s12 = (72u + sizeof(_g4_t_v50)) > _g4_s11 ? (72u + sizeof(_g4_t_v50)) : _g4_s11,
    _g4_s13 = (76u + sizeof(_g4_t_v51)) > _g4_s12 ? (76u + sizeof(_g4_t_v51)) : _g4_s12,
    _g4_s14 = (76u + sizeof(_g4_t_v52)) > _g4_s13 ? (76u + sizeof(_g4_t_v52)) : _g4_s13,
    _g4_s15 = (76u + sizeof(_g4_t_v53)) > _g4_s14 ? (76u + sizeof(_g4_t_v53)) : _g4_s14,
    _g4_s16 = (76u + sizeof(_g4_t_v54)) > _g4_s15 ? (76u + sizeof(_g4_t_v54)) : _g4_s15,
    _g4_s17 = (80u + sizeof(_g4_t_v55)) > _g4_s16 ? (80u + sizeof(_g4_t_v55)) : _g4_s16,
    _g4_s18 = (80u + sizeof(_g4_t_v56)) > _g4_s17 ? (80u + sizeof(_g4_t_v56)) : _g4_s17,
    _g4_s19 = (80u + sizeof(_g4_t_v57)) > _g4_s18 ? (80u + sizeof(_g4_t_v57)) : _g4_s18,
    _g4_s20 = (96u + sizeof(_g4_t_v58)) > _g4_s19 ? (96u + sizeof(_g4_t_v58)) : _g4_s19,
    _g4_s21 = (100u + sizeof(_g4_t_v59)) > _g4_s20 ? (100u + sizeof(_g4_t_v59)) : _g4_s20,
    _g4_s22 = (104u + sizeof(_g4_t_v60)) > _g4_s21 ? (104u + sizeof(_g4_t_v60)) : _g4_s21,
    _g4_s23 = (108u + sizeof(_g4_t_v61)) > _g4_s22 ? (108u + sizeof(_g4_t_v61)) : _g4_s22,
    _g4_s24 = (124u + sizeof(_g4_t_v62)) > _g4_s23 ? (124u + sizeof(_g4_t_v62)) : _g4_s23
  };
  alignas(16) uint8_t _g4_sf[_g4_s24];
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 4u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 32u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 36u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 40u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 40u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 48u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 52u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 56u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 60u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 68u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 72u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 72u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 76u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 76u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 76u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 76u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 80u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 80u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 80u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 96u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 100u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 104u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 108u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 124u);

  v51 = (uint32_t *)a1[2];
  v48 = *a1;
  if ( a2 <= 0x1F || a3[5] == 0 )
  {
    if ( a2 <= 0xD )
      return -1;
    v5 = 0;
    goto LABEL_23;
  }
  v3 = a1[4];
  if ( a1[5] != dword_20CB52C || v3 != dword_20CB528 || a1[7] != dword_214032C || a1[6] != dword_2140328 )
  {
    dword_20CB52C = a1[5];
    dword_20CB528 = v3;
    v5 = 1;
    v9 = a1[7];
    dword_2140328 = a1[6];
    dword_214032C = v9;
    v10 = 0;
    do
    {
      v11 = 6 * v5++;
      dword_2140334[v10] = 0;
      dword_2140338[v10] = 0;
      dword_2140348[v10] = (int)(uintptr_t)(&dword_2140334[v11]);
      v10 += 6;
    }
    while ( v5 != 9 );
    dword_21403F0 = 0;
    dword_2140330 = (int)(uintptr_t)(dword_2140334);
    a3[5] = 0;
    LOBYTE(v5) = 0;
LABEL_23:
    v6 = nullptr;
    goto LABEL_24;
  }
  v4 = (unsigned int *)dword_2140330;
  v5 = 0;
  v49 = dword_2140330;
  v6 = nullptr;
  while ( v4 != nullptr )
  {
    if ( *a3 >= *v4 && *a3 < v4[1] )
    {
      v48 = v4[2];
      v55 = (uint32_t *)v4[4];
      v7 = (uint32_t *)v4[3];
      if ( v4 != (unsigned int *)dword_2140330 )
      {
        v8 = v4[5];
        dword_2140330 = (int)(uintptr_t)(v4);
        v6[5] = v8;
        v4[5] = v49;
      }
      goto LABEL_47;
    }
    if ( *(uint64_t *)v4 == 0 )
    {
      v5 = (int)(uintptr_t)(v4);
      break;
    }
    v5 = (int)(uintptr_t)(v4);
    if ( v4[5] != 0 )
      v6 = v4;
    v4 = (unsigned int *)v4[5];
  }
LABEL_24:
  v46 = 0;
  v47 = 0;
  v55 = nullptr;
  v41 = v6;
  v40 = v5;
  v7 = nullptr;
  v44 = *((uint16_t *)a1 + 6) - 1;
  v12 = 0;
  while ( v44 != -1 )
  {
    v13 = *v51;
    if ( *v51 == 1 )
    {
      v14 = v51[2] + v48;
      v45 = v14;
      v50 = *a3;
      if ( *a3 >= v14 )
      {
        v15 = v51[5] + v14;
        v16 = v50 < v15;
        if ( v50 >= v15 )
          v15 = v46;
        v46 = v15;
        v17 = v45;
        if ( !v16 )
          v17 = v47;
        v47 = v17;
        if ( v16 )
          v12 = 1;
      }
    }
    else if ( v13 == 1685382480 )
    {
      v7 = v51;
    }
    else
    {
      v18 = v51;
      if ( v13 != 2 )
        v18 = v55;
      v55 = v18;
    }
    v51 += 8;
    --v44;
  }
  if ( v12 == 0 )
    return 0;
  if ( a2 > 0x1F )
  {
    if ( v41 != nullptr && v40 != 0 )
    {
      v41[5] = *(uint32_t *)(v40 + 20);
      *(uint32_t *)(v40 + 20) = dword_2140330;
      dword_2140330 = v40;
    }
    v19 = (unsigned int *)dword_2140330;
    *(uint32_t *)(dword_2140330 + 8) = v48;
    v19[4] = (unsigned int)(uintptr_t)(v55);
    v19[3] = (unsigned int)(uintptr_t)(v7);
    *v19 = v47;
    v19[1] = v46;
  }
LABEL_47:
  if ( v7 == nullptr )
    return 0;
  v20 = (uint16_t *)(v7[2] + v48);
  v21 = 1;
  if ( *(uint8_t *)v20 == 1 )
  {
    a3[2] = 0;
    if ( v55 != nullptr )
    {
      for ( i = (uint32_t *)(v55[2] + v48); *i != 0; i += 2 )
      {
        if ( *i == 3 )
        {
          a3[2] = i[1];
          break;
        }
      }
    }
    v23 = *((uint8_t *)v20 + 1);
    v42 = v20;
    v24 = (uint16_t *)sub_195EB22(v23, (int)(uintptr_t)(a3));
    v52 = sub_195E54E(v23, v24, v42 + 2, (unsigned int *)&v58);
    v25 = *((uint8_t *)v42 + 2);
    if ( v25 != -1 && *((uint8_t *)v42 + 3) == 59 )
    {
      v26 = *((uint8_t *)v42 + 2);
      v27 = (uint16_t *)sub_195EB22(v25, (int)(uintptr_t)(a3));
      v28 = sub_195E54E(v26, v27, v52, &v59);
      if ( v59 == 0 )
        return 1;
      if ( ((uint8_t)(uintptr_t)(v28) & 3) == 0 )
      {
        v53 = *a3;
        if ( *a3 >= (unsigned int)(uintptr_t)(v42) + *(uint32_t *)v28 )
        {
          v29 = v59 - 1;
          if ( v53 < (unsigned int)(uintptr_t)(v42) + *(uint32_t *)&v28[4 * v59 - 4] )
          {
            v56 = v59 - 1;
            v30 = 0;
            do
            {
              while ( 1 )
              {
                if ( v30 >= v56 )
                  abort();
                v29 = (v30 + v56) >> 1;
                if ( v53 >= (unsigned int)(uintptr_t)(v42) + *(uint32_t *)&v28[4 * v29] )
                  break;
                v56 = (v30 + v56) >> 1;
              }
              v30 = v29 + 1;
            }
            while ( v53 >= (unsigned int)(uintptr_t)(v42) + *(uint32_t *)&v28[4 * v29 + 4] );
          }
          v57 = &v28[4 * v29];
          v54 = (int)(uintptr_t)(v42) + *((uint32_t *)v57 + 1);
          v31 = sub_195E713(v54);
          v32 = v31 & 0xF;
          v33 = sub_195E4B6(v31);
          sub_195E54E(v32, nullptr, (uint16_t *)(v54 + v33 + 8), &v60);
          v34 = (uint8_t *)((char *)v42 + *(uint32_t *)v57);
          if ( *a3 < (unsigned int)(uintptr_t)(&v34[v60]) )
            a3[4] = v54;
          a3[3] = (unsigned int)(uintptr_t)(v34);
        }
        return 1;
      }
    }
    v61[1] = a3[1];
    v62 = 0;
    v35 = a3[2];
    LOBYTE(v62) = 4;
    v39 = *a3;
    v61[2] = v35;
    v61[0] = 0;
    v61[3] = v58;
    v21 = 1;
    v36 = sub_195EA22((int)(uintptr_t)(v61), v58, v39);
    a3[4] = v36;
    if ( v36 != 0 )
    {
      v43 = sub_195E713(v36);
      v37 = (uint16_t *)sub_195EB22(v43, (int)(uintptr_t)(a3));
      sub_195E54E(v43, v37, (uint16_t *)(a3[4] + 8), &v60);
      a3[3] = v60;
    }
  }
  return v21;
}


// ============================================================================
// Address:   0x195effd (size: 1279 bytes)
// Symbol:    sub_195EFFD
// Demangled: sub_195EFFD
// ============================================================================
int sub_195EFFD(int a1, unsigned int a2)
{
  unsigned int *v2;
  char v3;
  int *i;
  int v5;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  int *j;
  uint32_t *v10;
  int (*v11)(int, int, int);
  uint32_t *v12;
  uint32_t *k;
  int v14;
  int v15;
  int v16;
  uint32_t *v17;
  int v18;
  unsigned int *v19;
  int v20;
  int v21;
  int v22;
  uint32_t *v23;
  int v24;
  char v25;
  unsigned int v26;
  uint16_t *v27;
  uint16_t *v28;
  unsigned int v29;
  unsigned int v30;
  unsigned int v31;
  unsigned int v32;
  unsigned int n;
  unsigned int v34;
  uint16_t *v35;
  int *ii;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef uint32_t *_g4_t_v40;
  typedef unsigned int *_g4_t_v41;
  typedef uint32_t *_g4_t_v42;
  typedef unsigned int _g4_t_v43;
  typedef int *_g4_t_v44;
  typedef int _g4_t_v46;
  typedef uint32_t *_g4_t_v47;
  typedef unsigned int _g4_t_v48;
  typedef uint16_t *_g4_t_v49;
  typedef int _g4_t_v50;
  typedef int _g4_t_v51;
  typedef int _g4_t_v52;
  typedef int (*_g4_t_v53)(int, int, int);
  typedef unsigned int _g4_t_v54;
  typedef char _g4_t_v55;
  typedef int _g4_t_v56;
  typedef int _g4_t_v57;
  typedef uint32_t *_g4_t_v58;
  typedef char _g4_t_v59;
  typedef unsigned int _g4_t_v60;
  typedef unsigned int _g4_t_v61;
  typedef unsigned int _g4_t_v62;
  typedef int _g4_t_v63;
  typedef unsigned int _g4_t_m;
  typedef unsigned int _g4_t_v65;
  typedef unsigned int _g4_t_v66;
  typedef unsigned int _g4_t_v67;
  typedef unsigned int _g4_t_v68;
  typedef uint32_t *_g4_t_v69;
  typedef void *_g4_t_ptr;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_v38)) > _g4_s0 ? (4u + sizeof(_g4_t_v38)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v39)) > _g4_s1 ? (32u + sizeof(_g4_t_v39)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v40)) > _g4_s2 ? (36u + sizeof(_g4_t_v40)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v41)) > _g4_s3 ? (36u + sizeof(_g4_t_v41)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v42)) > _g4_s4 ? (40u + sizeof(_g4_t_v42)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v43)) > _g4_s5 ? (40u + sizeof(_g4_t_v43)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v44)) > _g4_s6 ? (40u + sizeof(_g4_t_v44)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v46)) > _g4_s7 ? (48u + sizeof(_g4_t_v46)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v47)) > _g4_s8 ? (48u + sizeof(_g4_t_v47)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v48)) > _g4_s9 ? (48u + sizeof(_g4_t_v48)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v49)) > _g4_s10 ? (48u + sizeof(_g4_t_v49)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v50)) > _g4_s11 ? (52u + sizeof(_g4_t_v50)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v51)) > _g4_s12 ? (52u + sizeof(_g4_t_v51)) : _g4_s12,
    _g4_s14 = (52u + sizeof(_g4_t_v52)) > _g4_s13 ? (52u + sizeof(_g4_t_v52)) : _g4_s13,
    _g4_s15 = (56u + sizeof(_g4_t_v53)) > _g4_s14 ? (56u + sizeof(_g4_t_v53)) : _g4_s14,
    _g4_s16 = (56u + sizeof(_g4_t_v54)) > _g4_s15 ? (56u + sizeof(_g4_t_v54)) : _g4_s15,
    _g4_s17 = (56u + sizeof(_g4_t_v55)) > _g4_s16 ? (56u + sizeof(_g4_t_v55)) : _g4_s16,
    _g4_s18 = (60u + sizeof(_g4_t_v56)) > _g4_s17 ? (60u + sizeof(_g4_t_v56)) : _g4_s17,
    _g4_s19 = (60u + sizeof(_g4_t_v57)) > _g4_s18 ? (60u + sizeof(_g4_t_v57)) : _g4_s18,
    _g4_s20 = (60u + sizeof(_g4_t_v58)) > _g4_s19 ? (60u + sizeof(_g4_t_v58)) : _g4_s19,
    _g4_s21 = (60u + sizeof(_g4_t_v59)) > _g4_s20 ? (60u + sizeof(_g4_t_v59)) : _g4_s20,
    _g4_s22 = (60u + sizeof(_g4_t_v60)) > _g4_s21 ? (60u + sizeof(_g4_t_v60)) : _g4_s21,
    _g4_s23 = (60u + sizeof(_g4_t_v61)) > _g4_s22 ? (60u + sizeof(_g4_t_v61)) : _g4_s22,
    _g4_s24 = (64u + sizeof(_g4_t_v62)) > _g4_s23 ? (64u + sizeof(_g4_t_v62)) : _g4_s23,
    _g4_s25 = (64u + sizeof(_g4_t_v63)) > _g4_s24 ? (64u + sizeof(_g4_t_v63)) : _g4_s24,
    _g4_s26 = (64u + sizeof(_g4_t_m)) > _g4_s25 ? (64u + sizeof(_g4_t_m)) : _g4_s25,
    _g4_s27 = (64u + sizeof(_g4_t_v65)) > _g4_s26 ? (64u + sizeof(_g4_t_v65)) : _g4_s26,
    _g4_s28 = (64u + sizeof(_g4_t_v66)) > _g4_s27 ? (64u + sizeof(_g4_t_v66)) : _g4_s27,
    _g4_s29 = (68u + sizeof(_g4_t_v67)) > _g4_s28 ? (68u + sizeof(_g4_t_v67)) : _g4_s28,
    _g4_s30 = (72u + sizeof(_g4_t_v68)) > _g4_s29 ? (72u + sizeof(_g4_t_v68)) : _g4_s29,
    _g4_s31 = (76u + sizeof(_g4_t_v69)) > _g4_s30 ? (76u + sizeof(_g4_t_v69)) : _g4_s30,
    _g4_s32 = (80u + sizeof(_g4_t_ptr)) > _g4_s31 ? (80u + sizeof(_g4_t_ptr)) : _g4_s31
  };
  alignas(16) uint8_t _g4_sf[_g4_s32];
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 4u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 32u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 36u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 36u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 40u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 40u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 40u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 48u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 48u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 48u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 48u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 52u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 52u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 52u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 56u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 56u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 56u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 60u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 60u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 60u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 60u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 60u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 60u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 64u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 64u);
  _g4_t_m &m = *reinterpret_cast<_g4_t_m *>(_g4_sf + 64u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 64u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 64u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 68u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 72u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 76u);
  _g4_t_ptr &ptr = *reinterpret_cast<_g4_t_ptr *>(_g4_sf + 80u);

  v2 = (unsigned int *)a1;
  v3 = *(uint8_t *)(a1 + 16);
  if ( (v3 & 1) == 0 )
  {
    v62 = v2[4] >> 11;
    if ( v62 != 0 )
      goto LABEL_14;
    if ( (v3 & 2) != 0 )
    {
      for ( i = (int *)v2[3]; *i != 0; ++i )
      {
        v5 = sub_195E724(v2, *i);
        if ( v5 == -1 )
          goto LABEL_10;
        v62 += v5;
      }
    }
    else
    {
      v62 = sub_195E724(v2, v2[3]);
      if ( v62 == -1 )
      {
LABEL_10:
        v2[4] = 0;
        *((uint16_t *)v2 + 8) = 2040;
        v2[3] = (unsigned int)(uintptr_t)(&unk_21403F4);
        goto LABEL_52;
      }
    }
    v6 = (v62 << 11) | v2[4] & 0x7FF;
    v2[4] = v6;
    if ( (v62 & 0x1FFFFF) != v62 )
      v2[4] = v6 & 0x7FF;
    if ( v62 != 0 )
    {
LABEL_14:
      v7 = (uint32_t *)(malloc(4 * v62 + 8));
      v69 = v7;
      if ( v7 != nullptr )
      {
        v7[1] = 0;
        v8 = (uint32_t *)(malloc(4 * v62 + 8));
        ptr = v8;
        if ( v8 != nullptr )
          v8[1] = 0;
        if ( (v2[4] & 2) != 0 )
        {
          for ( j = (int *)v2[3]; *j != 0; ++j )
          {
            v38 = *j;
            sub_195E843((int)(uintptr_t)(v2), (int *)&v69, v38);
          }
        }
        else
        {
          sub_195E843((int)(uintptr_t)(v2), (int *)&v69, v2[3]);
        }
        v10 = v69;
        if ( v69 != nullptr && v69[1] != v62 )
LABEL_40:
          abort();
        v53 = sub_195E9A4;
        if ( (v2[4] & 4) == 0 )
        {
          v11 = sub_195E390;
          if ( (v2[4] & 0x7F8) != 0 )
            v11 = sub_195E926;
          v53 = v11;
        }
        v12 = (uint32_t *)(ptr);
        if ( ptr != nullptr )
        {
          v56 = 0;
          v46 = v69[1];
          for ( k = (uint32_t *)(&unk_21403FC); ; k = &v10[v56++ + 2] )
          {
            v14 = v46;
            if ( v56 == v46 )
              break;
            while ( k != (uint32_t *)&unk_21403FC )
            {
              v40 = v12;
              v42 = k;
              v15 = ((int (*)(unsigned int *, uint32_t, uint32_t, int))v53)(v2, v10[v56 + 2], *k, v14);
              v12 = v40;
              k = v42;
              if ( v15 >= 0 )
                break;
              v14 = v42 - (v10 + 2);
              k = (uint32_t *)v40[v14 + 2];
              v40[v14 + 2] = 0;
            }
            v12[v56 + 2] = (uint32_t)(uintptr_t)(k);
          }
          v57 = 0;
          v16 = 0;
          v50 = 0;
          while ( v16 != v46 )
          {
            if ( v12[v16 + 2] != 0 )
              v10[v50++ + 2] = v10[v16 + 2];
            else
              v12[v57++ + 2] = v10[v16 + 2];
            ++v16;
          }
          v10[1] = v50;
          v12[1] = v57;
          if ( v69[1] + *((uint32_t *)ptr + 1) != v62 )
            goto LABEL_40;
          sub_195E441((int)(uintptr_t)(v2), (int (*)(int, int, uint32_t, int))v53, (int)(uintptr_t)(ptr));
          v58 = (uint32_t *)(ptr);
          v17 = v69;
          v18 = *((uint32_t *)ptr + 1);
          if ( v18 != 0 )
          {
            v63 = v69[1];
            v47 = &v69[v18];
            v19 = v2;
            do
            {
              v20 = v18 - 1;
              v39 = v20;
              v51 = v58[v20 + 2];
              while ( v63 != 0 )
              {
                v21 = v63 - 1;
                v41 = v19;
                v22 = ((int (*)(unsigned int *, uint32_t, int, int))v53)(v19, v17[v63 + 1], v51, v20);
                v19 = v41;
                if ( v22 <= 0 )
                  break;
                v20 = (int)(uintptr_t)(v47);
                --v63;
                v47[v21 + 2] = v17[v21 + 2];
              }
              v18 = v39;
              --v47;
              v17[v39 + 2 + v63] = v51;
            }
            while ( v39 != 0 );
            v2 = v19;
            v17[1] += v58[1];
          }
          free(ptr);
        }
        else
        {
          sub_195E441((int)(uintptr_t)(v2), (int (*)(int, int, uint32_t, int))v53, (int)(uintptr_t)(v69));
        }
        v23 = v69;
        *v69 = v2[3];
        v2[3] = (unsigned int)(uintptr_t)(v23);
        *((uint8_t *)v2 + 16) |= 1u;
      }
    }
LABEL_52:
    v24 = 0;
    if ( a2 < *v2 )
      return v24;
  }
  v25 = *((uint8_t *)v2 + 16);
  if ( (v25 & 1) != 0 )
  {
    if ( (v25 & 4) != 0 )
    {
      v54 = 0;
      v48 = v2[3];
      v52 = (int)(uintptr_t)(v2);
      for ( m = *(uint32_t *)(v48 + 4); v54 < m; m = v26 )
      {
        v26 = (v54 + m) >> 1;
        v24 = *(uint32_t *)(v48 + 4 * v26 + 8);
        v59 = sub_195E713(v24);
        v27 = (uint16_t *)sub_195E506(v59, v52);
        v28 = sub_195E54E(v59, v27, (uint16_t *)(v24 + 8), &v67);
        sub_195E54E(v59 & 0xF, nullptr, v28, &v68);
        if ( a2 >= v67 )
        {
          if ( a2 < v68 + v67 )
            return v24;
          v54 = v26 + 1;
          v26 = m;
        }
      }
    }
    else
    {
      v29 = v2[4];
      if ( (v29 & 0x7F8) != 0 )
      {
        v61 = v2[3];
        v55 = (uint16_t)v29 >> 3;
        v49 = (uint16_t *)sub_195E506(v55, (int)(uintptr_t)(v2));
        v66 = 0;
        for ( n = *(uint32_t *)(v61 + 4); v66 < n; n = v34 )
        {
          v34 = (n + v66) >> 1;
          v24 = *(uint32_t *)(v61 + 4 * v34 + 8);
          v43 = n;
          v35 = sub_195E54E(v55, v49, (uint16_t *)(v24 + 8), &v67);
          sub_195E54E(v55 & 0xF, nullptr, v35, &v68);
          if ( a2 >= v67 )
          {
            if ( a2 < v68 + v67 )
              return v24;
            v66 = v34 + 1;
            v34 = v43;
          }
        }
      }
      else
      {
        v30 = 0;
        v60 = v2[3];
        v31 = *(uint32_t *)(v60 + 4);
        while ( v30 < v31 )
        {
          v32 = (v31 + v30) >> 1;
          v24 = *(uint32_t *)(v60 + 4 * v32 + 8);
          v65 = *(uint32_t *)(v24 + 8);
          if ( a2 < v65 )
          {
            v31 = (v31 + v30) >> 1;
          }
          else
          {
            if ( a2 < v65 + *(uint32_t *)(v24 + 12) )
              return v24;
            v30 = v32 + 1;
          }
        }
      }
    }
  }
  else
  {
    if ( (v25 & 2) == 0 )
      return sub_195EA22((int)(uintptr_t)(v2), v2[3], a2);
    for ( ii = (int *)v2[3]; *ii != 0; ii = v44 + 1 )
    {
      v44 = ii;
      v24 = sub_195EA22((int)(uintptr_t)(v2), *ii, a2);
      if ( v24 != 0 )
        return v24;
    }
  }
  return 0;
}


// ============================================================================
// Address:   0x195f4fc (size: 119 bytes)
// Symbol:    __register_frame_info_bases
// Demangled: __register_frame_info_bases
// ============================================================================
int _register_frame_info_bases(uint32_t *a1, uint32_t *a2, int a3, int a4)
{
  int result;
  int v5;

  result = (int)(uintptr_t)(a1);
  if ( a1 != nullptr && *a1 != 0 )
  {
    a2[1] = a3;
    a2[4] = 0;
    a2[2] = a4;
    *a2 = -1;
    a2[3] = (uint32_t)(uintptr_t)(a1);
    *((uint16_t *)a2 + 8) = 2040;
    pthread_mutex_lock((pthread_mutex_t *)&unk_2140318);
    v5 = dword_214031C;
    dword_214031C = (int)(uintptr_t)(a2);
    a2[5] = v5;
    return pthread_mutex_unlock((pthread_mutex_t *)&unk_2140318);
  }
  return result;
}


// ============================================================================
// Address:   0x195f573 (size: 39 bytes)
// Symbol:    __register_frame_info
// Demangled: __register_frame_info
// ============================================================================
int _register_frame_info(uint32_t *a1, uint32_t *a2)
{
  return _register_frame_info_bases(a1, a2, 0, 0);
}


// ============================================================================
// Address:   0x195f59a (size: 53 bytes)
// Symbol:    __register_frame
// Demangled: __register_frame
// ============================================================================
void _register_frame(uint32_t *a1)
{
  uint32_t *v1;

  if ( *a1 != 0 )
  {
    v1 = (uint32_t *)(malloc(0x18u));
    _register_frame_info(a1, v1);
  }
}


// ============================================================================
// Address:   0x195f5cf (size: 111 bytes)
// Symbol:    __register_frame_info_table_bases
// Demangled: __register_frame_info_table_bases
// ============================================================================
int _register_frame_info_table_bases(int a1, uint32_t *a2, int a3, int a4)
{
  int v4;

  a2[1] = a3;
  a2[2] = a4;
  a2[4] = 0;
  *a2 = -1;
  *((uint8_t *)a2 + 16) = 2;
  a2[3] = a1;
  *((uint16_t *)a2 + 8) |= 0x7F8u;
  pthread_mutex_lock((pthread_mutex_t *)&unk_2140318);
  v4 = dword_214031C;
  dword_214031C = (int)(uintptr_t)(a2);
  a2[5] = v4;
  return pthread_mutex_unlock((pthread_mutex_t *)&unk_2140318);
}


// ============================================================================
// Address:   0x195f63e (size: 39 bytes)
// Symbol:    __register_frame_info_table
// Demangled: __register_frame_info_table
// ============================================================================
int _register_frame_info_table(int a1, uint32_t *a2)
{
  return _register_frame_info_table_bases(a1, a2, 0, 0);
}


// ============================================================================
// Address:   0x195f665 (size: 45 bytes)
// Symbol:    __register_frame_table
// Demangled: __register_frame_table
// ============================================================================
int _register_frame_table(int a1)
{
  uint32_t *v1;

  v1 = (uint32_t *)(malloc(0x18u));
  return _register_frame_info_table(a1, v1);
}


// ============================================================================
// Address:   0x195f692 (size: 197 bytes)
// Symbol:    __deregister_frame_info_bases
// Demangled: __deregister_frame_info_bases
// ============================================================================
int _deregister_frame_info_bases(uint32_t *a1)
{
  int v1;
  int *v2;

  if ( a1 == nullptr || *a1 == 0 )
    return 0;
  pthread_mutex_lock((pthread_mutex_t *)&unk_2140318);
  v1 = dword_214031C;
  v2 = (int *)(&dword_214031C);
  while ( v1 != 0 )
  {
    if ( *(uint32_t **)(v1 + 12) == a1 )
    {
LABEL_12:
      *v2 = *(uint32_t *)(v1 + 20);
      goto LABEL_15;
    }
    v2 = (int *)(v1 + 20);
    v1 = *(uint32_t *)(v1 + 20);
  }
  v1 = dword_2140320;
  v2 = (int *)(&dword_2140320);
  while ( v1 != 0 )
  {
    if ( (*(uint8_t *)(v1 + 16) & 1) != 0 )
    {
      if ( **(uint32_t ***)(v1 + 12) == a1 )
      {
        *v2 = *(uint32_t *)(v1 + 20);
        free(*(void **)(v1 + 12));
        break;
      }
    }
    else if ( *(uint32_t **)(v1 + 12) == a1 )
    {
      goto LABEL_12;
    }
    v2 = (int *)(v1 + 20);
    v1 = *(uint32_t *)(v1 + 20);
  }
LABEL_15:
  pthread_mutex_unlock((pthread_mutex_t *)&unk_2140318);
  if ( v1 == 0 )
    abort();
  return v1;
}


// ============================================================================
// Address:   0x195f757 (size: 32 bytes)
// Symbol:    __deregister_frame_info
// Demangled: __deregister_frame_info
// ============================================================================
int _deregister_frame_info(uint32_t *a1)
{
  return _deregister_frame_info_bases(a1);
}


// ============================================================================
// Address:   0x195f777 (size: 49 bytes)
// Symbol:    __deregister_frame
// Demangled: __deregister_frame
// ============================================================================
void _deregister_frame(uint32_t *a1)
{
  void *v1;

  if ( *a1 != 0 )
  {
    v1 = (void *)_deregister_frame_info(a1);
    free(v1);
  }
}


// ============================================================================
// Address:   0x195f7a8 (size: 358 bytes)
// Symbol:    _Unwind_Find_FDE
// Demangled: _Unwind_Find_FDE
// ============================================================================
int Unwind_Find_FDE(unsigned int a1, uint32_t *a2)
{
  unsigned int *i;
  int v3;
  unsigned int *v4;
  int *v5;
  char v6;
  uint16_t *v7;
  typedef char _g4_t_v9;
  typedef unsigned int _g4_t_v10;
  typedef unsigned int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v9)) > _g4_s0 ? (0u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v10)) > _g4_s1 ? (8u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v11)) > _g4_s2 ? (12u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v12)) > _g4_s3 ? (16u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v13)) > _g4_s4 ? (20u + sizeof(_g4_t_v13)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v14)) > _g4_s5 ? (24u + sizeof(_g4_t_v14)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v15)) > _g4_s6 ? (28u + sizeof(_g4_t_v15)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v16)) > _g4_s7 ? (32u + sizeof(_g4_t_v16)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 0u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 16u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 20u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 24u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 28u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 32u);

  pthread_mutex_lock((pthread_mutex_t *)&unk_2140318);
  for ( i = (unsigned int *)dword_2140320; i != nullptr; i = (unsigned int *)i[5] )
  {
    if ( a1 >= *i )
    {
      v3 = sub_195EFFD((int)(uintptr_t)(i), a1);
      goto LABEL_12;
    }
  }
  while ( 1 )
  {
    i = (unsigned int *)dword_214031C;
    if ( dword_214031C == 0 )
      break;
    dword_214031C = *(uint32_t *)(dword_214031C + 20);
    v3 = sub_195EFFD((int)(uintptr_t)(i), a1);
    v4 = (unsigned int *)dword_2140320;
    v5 = (int *)(&dword_2140320);
    while ( v4 != nullptr && *v4 >= *i )
    {
      v5 = (int *)(v4 + 5);
      v4 = (unsigned int *)v4[5];
    }
    i[5] = (unsigned int)(uintptr_t)(v4);
    *v5 = (int)(uintptr_t)(i);
LABEL_12:
    if ( v3 != 0 )
      goto LABEL_15;
  }
  v3 = 0;
LABEL_15:
  pthread_mutex_unlock((pthread_mutex_t *)&unk_2140318);
  if ( v3 != 0 )
  {
    *a2 = i[1];
    a2[1] = i[2];
    v6 = (uint16_t)i[4] >> 3;
    if ( (i[4] & 4) != 0 )
      v6 = sub_195E713(v3);
    v9 = v6;
    v7 = (uint16_t *)sub_195E506(v6, (int)(uintptr_t)(i));
    sub_195E54E(v9, v7, (uint16_t *)(v3 + 8), &v10);
    a2[2] = v10;
  }
  else
  {
    v12 = 0;
    v11 = a1;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 1;
    if ( dl_iterate_phdr(sub_195EB6A, &v11, a1, a1) >= 0 )
    {
      v3 = v15;
      if ( v15 != 0 )
      {
        *a2 = v12;
        a2[1] = v13;
        a2[2] = v14;
      }
    }
  }
  return v3;
}


// ============================================================================
// Address:   0x195f910 (size: 366 bytes)
// Symbol:    sub_195F910
// Demangled: sub_195F910
// ============================================================================
uint16_t *sub_195F910(int a1, char a2, uint16_t *a3, unsigned int *a4)
{
  char *v4;
  unsigned int v5;
  int TextRelBase;
  char *v7;
  unsigned int *v8;
  unsigned int v9;
  uint16_t *result;
  char *v11;
  int v12;
  char v13;
  int v14;
  unsigned int v15;
  char v16;
  int v17;
  char *v18;
  unsigned int v19;
  char *v22;
  char *v23;

  v4 = (char *)a3;
  if ( a2 == -1 )
  {
    v7 = nullptr;
    goto LABEL_18;
  }
  v5 = a2 & 0x70;
  if ( v5 == 32 )
  {
    TextRelBase = Unwind_GetTextRelBase(a1);
    goto LABEL_13;
  }
  if ( v5 <= 0x20 )
  {
    if ( v5 == 0 || v5 == 16 )
      goto LABEL_14;
LABEL_35:
    abort();
  }
  switch ( v5 )
  {
    case '0':
      TextRelBase = Unwind_GetDataRelBase(a1);
LABEL_13:
      v7 = (char *)TextRelBase;
      goto LABEL_15;
    case '@':
      TextRelBase = Unwind_GetRegionStart(a1);
      goto LABEL_13;
    case 'P':
LABEL_14:
      v7 = nullptr;
LABEL_15:
      if ( a2 != 80 )
      {
LABEL_18:
        switch ( a2 & 0xF )
        {
          case 0:
          case 3:
          case 0xB:
            v9 = *(uint32_t *)a3;
            result = a3 + 2;
            goto LABEL_36;
          case 1:
            v11 = (char *)a3;
            v12 = 0;
            v19 = 0;
            while ( 1 )
            {
              v13 = *v11;
              v22 = v11 + 1;
              v14 = (*v11 & 0x7F) << ((v12) & 31);
              v12 += 7;
              v19 |= v14;
              if ( v13 >= 0 )
                break;
              v11 = v22;
            }
            v9 = v19;
            result = (uint16_t *)v22;
            goto LABEL_36;
          case 2:
            v9 = *a3;
            goto LABEL_32;
          case 4:
          case 0xC:
            v9 = *(uint32_t *)a3;
            result = a3 + 4;
            goto LABEL_36;
          case 9:
            v9 = 0;
            v15 = 0;
            v18 = v7;
            while ( 1 )
            {
              v16 = *v4;
              v17 = (*v4 & 0x7F) << ((v15) & 31);
              v15 += 7;
              v9 |= v17;
              if ( *v4 >= 0 )
                break;
              ++v4;
            }
            v23 = v4;
            v7 = v18;
            v4 = (char *)a3;
            if ( v15 <= 0x1F && (v16 & 0x40) != 0 )
              v9 |= -1 << ((v15) & 31);
            result = (uint16_t *)(v23 + 1);
            goto LABEL_36;
          case 0xA:
            v9 = (int16_t)*a3;
LABEL_32:
            result = a3 + 1;
LABEL_36:
            if ( v9 != 0 )
            {
              if ( (a2 & 0x70) == 0x10 )
                v7 = v4;
              v9 += (unsigned int)(uintptr_t)(v7);
              if ( a2 < 0 )
                v9 = *(uint32_t *)v9;
            }
            goto LABEL_41;
          default:
            goto LABEL_35;
        }
      }
      v8 = (unsigned int *)(((unsigned int)(uintptr_t)(a3) + 3) & 0xFFFFFFFC);
      v9 = *v8;
      result = (uint16_t *)(v8 + 1);
LABEL_41:
      *a4 = v9;
      return result;
    default:
      goto LABEL_35;
  }
}


// ============================================================================
// Address:   0x195fa7e (size: 442 bytes)
// Symbol:    __gcc_personality_v0
// Demangled: __gcc_personality_v0
// ============================================================================
int _gcc_personality_v0(int a1, char a2, int a3, int a4, int a5, int a6)
{
  int v6;
  char *LanguageSpecificData;
  int RegionStart;
  char v9;
  uint16_t *v10;
  char *v11;
  int v12;
  int v13;
  char v14;
  int v15;
  int v16;
  uint16_t *v17;
  int v18;
  char v19;
  int v20;
  unsigned int *v21;
  uint16_t *v22;
  uint16_t *v23;
  uint16_t *v24;
  typedef char *_g4_t_v26;
  typedef unsigned int *_g4_t_v27;
  typedef int _g4_t_v28;
  typedef char *_g4_t_v29;
  typedef uint16_t *_g4_t_v30;
  typedef unsigned int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef unsigned int _g4_t_v33;
  typedef unsigned int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef char *_g4_t_v37;
  typedef uint16_t *_g4_t_v38;
  typedef char _g4_t_v39;
  typedef char _g4_t_v40;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v26)) > _g4_s0 ? (0u + sizeof(_g4_t_v26)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v27)) > _g4_s1 ? (0u + sizeof(_g4_t_v27)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v28)) > _g4_s2 ? (0u + sizeof(_g4_t_v28)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v29)) > _g4_s3 ? (4u + sizeof(_g4_t_v29)) : _g4_s3,
    _g4_s5 = (4u + sizeof(_g4_t_v30)) > _g4_s4 ? (4u + sizeof(_g4_t_v30)) : _g4_s4,
    _g4_s6 = (4u + sizeof(_g4_t_v31)) > _g4_s5 ? (4u + sizeof(_g4_t_v31)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v32)) > _g4_s6 ? (20u + sizeof(_g4_t_v32)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v33)) > _g4_s7 ? (24u + sizeof(_g4_t_v33)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v34)) > _g4_s8 ? (28u + sizeof(_g4_t_v34)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v35)) > _g4_s9 ? (32u + sizeof(_g4_t_v35)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v36)) > _g4_s10 ? (36u + sizeof(_g4_t_v36)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_v37)) > _g4_s11 ? (44u + sizeof(_g4_t_v37)) : _g4_s11,
    _g4_s13 = (48u + sizeof(_g4_t_v38)) > _g4_s12 ? (48u + sizeof(_g4_t_v38)) : _g4_s12,
    _g4_s14 = (52u + sizeof(_g4_t_v39)) > _g4_s13 ? (52u + sizeof(_g4_t_v39)) : _g4_s13,
    _g4_s15 = (53u + sizeof(_g4_t_v40)) > _g4_s14 ? (53u + sizeof(_g4_t_v40)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 0u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 0u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 0u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 4u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 4u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 4u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 20u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 24u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 28u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 32u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 36u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 44u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 48u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 52u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 53u);

  v6 = 3;
  if ( a1 == 1 )
  {
    LOWORD(v6) = 8;
    if ( (a2 & 2) != 0 )
    {
      LanguageSpecificData = (char *)Unwind_GetLanguageSpecificData(a6);
      if ( LanguageSpecificData != nullptr )
      {
        RegionStart = 0;
        if ( a6 != 0 )
        {
          v26 = LanguageSpecificData;
          RegionStart = Unwind_GetRegionStart(a6);
          LanguageSpecificData = v26;
        }
        v35 = RegionStart;
        v9 = *LanguageSpecificData;
        v10 = (uint16_t *)(LanguageSpecificData + 1);
        if ( v9 == -1 )
          v36 = RegionStart;
        else
          v10 = sub_195F910(a6, v9, v10, (unsigned int *)&v36);
        v11 = (char *)v10 + 1;
        v39 = *(uint8_t *)v10;
        if ( v39 == -1 )
        {
          v37 = nullptr;
        }
        else
        {
          v12 = 0;
          v13 = 0;
          do
          {
            v14 = *v11;
            v29 = v11 + 1;
            v15 = (*v11 & 0x7F) << ((v13) & 31);
            v13 += 7;
            v12 |= v15;
            v11 = v29;
          }
          while ( v14 < 0 );
          v37 = &v29[v12];
        }
        v16 = 0;
        v40 = *v11;
        v17 = (uint16_t *)(v11 + 1);
        v18 = 0;
        do
        {
          v19 = *(uint8_t *)v17;
          v30 = (uint16_t *)((char *)v17 + 1);
          v20 = (*(uint8_t *)v17 & 0x7F) << ((v18) & 31);
          v18 += 7;
          v16 |= v20;
          v17 = v30;
        }
        while ( v19 < 0 );
        v38 = (uint16_t *)((char *)v30 + v16);
        v31 = Unwind_GetIP(a6) - 1;
        v21 = (unsigned int *)&v32;
        do
        {
          while ( 1 )
          {
            if ( v17 >= v38 )
              return 8;
            v27 = v21;
            v22 = sub_195F910(0, v40, v17, v21);
            v23 = sub_195F910(0, v40, v22, &v33);
            v24 = sub_195F910(0, v40, v23, &v34);
            v21 = v27;
            while ( 1 )
            {
              v17 = (uint16_t *)((char *)v24 + 1);
              if ( *(char *)v24 >= 0 )
                break;
              v24 = (uint16_t *)((char *)v24 + 1);
            }
            if ( v31 >= v35 + v32 )
              break;
            v17 = v38;
          }
        }
        while ( v31 >= v33 + v35 + v32 );
        v6 = 8;
        if ( v34 != 0 && v36 + v34 != 0 )
        {
          v28 = v36 + v34;
          Unwind_SetGR(a6, 0, a5);
          Unwind_SetGR(a6, 2, 0);
          v6 = 7;
          Unwind_SetIP(a6, v28);
        }
      }
    }
  }
  return v6;
}


// ============================================================================
// Address:   0x195fc38 (size: 55 bytes)
// Symbol:    sub_195FC38
// Demangled: sub_195FC38
// ============================================================================
int sub_195FC38()
{
  int result;

  result = pthread_key_create((pthread_key_t *)&dword_214040C, (void (*)(void *))sub_195FC6F);
  if ( result != 0 )
    abort();
  return result;
}


// ============================================================================
// Address:   0x195fc6f (size: 81 bytes)
// Symbol:    sub_195FC6F
// Demangled: sub_195FC6F
// ============================================================================
void sub_195FC6F(int *ptr)
{
  int v1;
  int v2;
  int v3;

  v1 = 0;
  v3 = *ptr;
  while ( v1 != v3 )
  {
    v2 = ptr[v1 + 1];
    if ( v2 != 0 )
      free(*(void **)(v2 - 4));
    ++v1;
  }
  free(ptr);
}


// ============================================================================
// Address:   0x195fcc0 (size: 414 bytes)
// Symbol:    __emutls_get_address
// Demangled: __emutls_get_address
// ============================================================================
uint32_t *_emutls_get_address(unsigned int *a1)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  uint32_t *v4;
  unsigned int v5;
  uint32_t *v6;
  void *v7;
  const void *v8;
  unsigned int v9;
  unsigned int v11;
  unsigned int v12;
  unsigned int *ptr;

  v1 = a1[2];
  if ( v1 == 0 )
  {
    g4_pthread_once(&dword_2140400, (void (*)(void))((int (*)(void))sub_195FC38));
    pthread_mutex_lock((pthread_mutex_t *)&unk_2140404);
    v1 = a1[2];
    if ( v1 == 0 )
    {
      v1 = dword_2140408 + 1;
      dword_2140408 = v1;
      a1[2] = v1;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&unk_2140404);
  }
  ptr = (unsigned int *)pthread_getspecific(dword_214040C);
  if ( ptr != nullptr )
  {
    v2 = *ptr;
    if ( v1 > *ptr )
    {
      v3 = 2 * v2;
      v11 = *ptr;
      if ( v1 > 2 * v2 )
        v3 = v1 + 32;
      ptr = (unsigned int *)realloc(ptr, 4 * v3 + 4);
      if ( ptr == nullptr )
        goto LABEL_18;
      *ptr = v3;
      memset(&ptr[v11 + 1], 0, 4 * (v3 - v11));
      pthread_setspecific(dword_214040C, ptr);
    }
  }
  else
  {
    ptr = (unsigned int *)calloc(v1 + 33, 4u);
    if ( ptr == nullptr )
      goto LABEL_18;
    *ptr = v1 + 32;
    pthread_setspecific(dword_214040C, ptr);
  }
  v12 = v1 - 1;
  v4 = (uint32_t *)ptr[v1];
  if ( v4 != nullptr )
    return v4;
  v5 = a1[1];
  if ( v5 > 4 )
  {
    v7 = malloc(*a1 + v5 + 3);
    if ( v7 != nullptr )
    {
      v4 = (uint32_t *)(-v5 & ((unsigned int)(uintptr_t)(v7) + v5 + 3));
      *(v4 - 1) = (uint32_t)(uintptr_t)(v7);
      goto LABEL_20;
    }
LABEL_18:
    abort();
  }
  v6 = (uint32_t *)(malloc(*a1 + 4));
  if ( v6 == nullptr )
    goto LABEL_18;
  *v6 = (uint32_t)(uintptr_t)(v6);
  v4 = v6 + 1;
LABEL_20:
  v8 = (const void *)a1[3];
  v9 = *a1;
  if ( v8 != nullptr )
    std::memcpy(v4, v8, v9);
  else
    memset(v4, 0, v9);
  ptr[v12 + 1] = (unsigned int)(uintptr_t)(v4);
  return v4;
}


// ============================================================================
// Address:   0x195fe5e (size: 51 bytes)
// Symbol:    __emutls_register_common
// Demangled: __emutls_register_common
// ============================================================================
unsigned int *_emutls_register_common(unsigned int *a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int *result;

  result = a1;
  if ( *a1 < a2 )
  {
    *a1 = a2;
    a1[3] = 0;
  }
  if ( a1[1] < a3 )
    a1[1] = a3;
  if ( a4 != 0 && a2 == *a1 )
    a1[3] = a4;
  return result;
}


// ============================================================================
// Address:   0x195fea0 (size: 593 bytes)
// Symbol:    sub_195FEA0
// Demangled: sub_195FEA0
// ============================================================================
void sub_195FEA0()
{
  int v0;
  typedef char _g4_t_v1;
  typedef uint8_t _g4_t_v2[5];
  typedef int _g4_t_v3[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v2)) > _g4_s1 ? (20u + sizeof(_g4_t_v2)) : _g4_s1,
    _g4_s3 = (25u + sizeof(_g4_t_v3)) > _g4_s2 ? (25u + sizeof(_g4_t_v3)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 20u);
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 25u);

  if ( byte_2140438 == 0 )
  {
    *(uint32_t *)&v2[1] = 0;
    byte_2140438 = 1;
    if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v2[1], 65542) == -2 )
    {
      G4_VCALL<void>(AndroidOS_JavaVM, 16, &v2[1], 0);
      v1 = 1;
    }
    else
    {
      v1 = 0;
    }
    g4_std::string::construct_from_cstr(v3, "com/gameloft/android/GAND/GloftGGSS");
    g4_std::string::append((size_t **)v3, "/PopUpsBridgeClass", 0x12u);
    v0 = (*(int (**)(uint32_t, int))(**(uint32_t **)&v2[1] + 24))(*(uint32_t *)&v2[1], v3[0]);
    dword_2140434 = (*(int (**)(uint32_t, int))(**(uint32_t **)&v2[1] + 84))(*(uint32_t *)&v2[1], v0);
    dword_214043C = (*(int (**)(uint32_t, int, const char *, const char *))(**(uint32_t **)&v2[1] + 452))(
                      *(uint32_t *)&v2[1],
                      dword_2140434,
                      "InitPopUps",
                      "()Z");
    dword_2140430 = (*(int (**)(uint32_t, int, const char *, const char *))(**(uint32_t **)&v2[1] + 452))(
                      *(uint32_t *)&v2[1],
                      dword_2140434,
                      "DestroyPopUps",
                      "()V");
    dword_2140440 = (*(int (**)(uint32_t, int, const char *, const char *))(**(uint32_t **)&v2[1] + 452))(
                      *(uint32_t *)&v2[1],
                      dword_2140434,
                      "ShowPopUpsView",
                      "(Ljava/lang/String;Ljava/lang/String;)I");
    dword_2140444 = (*(int (**)(uint32_t, int, const char *, const char *))(**(uint32_t **)&v2[1] + 452))(
                      *(uint32_t *)&v2[1],
                      dword_2140434,
                      "HidePopUpsView",
                      "()V");
    dword_2140448 = (*(int (**)(uint32_t, int, const char *, const char *))(**(uint32_t **)&v2[1] + 452))(
                      *(uint32_t *)&v2[1],
                      dword_2140434,
                      "PopUpsViewState",
                      "()I");
    dword_214044C = (*(int (**)(uint32_t, int, const char *, const char *))(**(uint32_t **)&v2[1] + 452))(
                      *(uint32_t *)&v2[1],
                      dword_2140434,
                      "SetPopUpsViewSize",
                      "(IIII)V");
    g4_std::string::Destroy(v3);
    if ( v1 != 0 )
      G4_VCALL<void>(AndroidOS_JavaVM, 20);
  }
}


// ============================================================================
// Address:   0x1960100 (size: 952 bytes)
// Symbol:    sub_1960100
// Demangled: sub_1960100
// ============================================================================
void sub_1960100(int a1, uint32_t *a2)
{
  uint32_t *v2;
  int v3;
  uint32_t *v4;
  int v5;
  uint32_t *v6;
  int v7;
  uint32_t *v8;
  int v9;
  uint32_t *v10;
  int v11;
  uint32_t *v12;
  int v13;
  uint32_t *v14;
  int v15;
  uint32_t *v16;
  int v17;
  uint32_t *v18;
  int v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;
  uint32_t *v26;
  uint32_t *v27;
  uint32_t *v28;

  v28 = a2;
  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v23 = (uint32_t *)a2[3];
      if ( v23 != nullptr )
      {
        while ( 1 )
        {
          v24 = (uint32_t *)v23[3];
          if ( v24 != nullptr )
          {
            while ( 1 )
            {
              v25 = (uint32_t *)v24[3];
              if ( v25 != nullptr )
              {
                while ( 1 )
                {
                  v26 = (uint32_t *)v25[3];
                  if ( v26 != nullptr )
                  {
                    while ( 1 )
                    {
                      v27 = (uint32_t *)v26[3];
                      if ( v27 != nullptr )
                      {
                        while ( 1 )
                        {
                          v22 = (uint32_t *)v27[3];
                          if ( v22 != nullptr )
                          {
                            while ( 1 )
                            {
                              v21 = (uint32_t *)v22[3];
                              if ( v21 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v2 = (uint32_t *)v21[3];
                                  if ( v2 != nullptr )
                                  {
                                    while ( 1 )
                                    {
                                      sub_1960100(a1, v2[3]);
                                      v3 = v2[4];
                                      v4 = (uint32_t *)v2[2];
                                      if ( (uint32_t *)(v3 - 12) != dword_213B808
                                        && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
                                      {
                                        g4_std::string::Rep::M_destroy((void *)(v3 - 12));
                                      }
                                      opDelete(v2);
                                      if ( v4 == nullptr )
                                        break;
                                      v2 = v4;
                                    }
                                  }
                                  v5 = v21[4];
                                  v6 = (uint32_t *)v21[2];
                                  if ( (uint32_t *)(v5 - 12) != dword_213B808
                                    && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
                                  {
                                    g4_std::string::Rep::M_destroy((void *)(v5 - 12));
                                  }
                                  opDelete(v21);
                                  if ( v6 == nullptr )
                                    break;
                                  v21 = v6;
                                }
                              }
                              v7 = v22[4];
                              v8 = (uint32_t *)v22[2];
                              if ( (uint32_t *)(v7 - 12) != dword_213B808
                                && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
                              {
                                g4_std::string::Rep::M_destroy((void *)(v7 - 12));
                              }
                              opDelete(v22);
                              if ( v8 == nullptr )
                                break;
                              v22 = v8;
                            }
                          }
                          v9 = v27[4];
                          v10 = (uint32_t *)v27[2];
                          if ( (uint32_t *)(v9 - 12) != dword_213B808
                            && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
                          {
                            g4_std::string::Rep::M_destroy((void *)(v9 - 12));
                          }
                          opDelete(v27);
                          if ( v10 == nullptr )
                            break;
                          v27 = v10;
                        }
                      }
                      v11 = v26[4];
                      v12 = (uint32_t *)v26[2];
                      if ( (uint32_t *)(v11 - 12) != dword_213B808
                        && __sync_fetch_and_add((volatile int32_t *)(v11 - 4), 0xFFFFFFFF) <= 0 )
                      {
                        g4_std::string::Rep::M_destroy((void *)(v11 - 12));
                      }
                      opDelete(v26);
                      if ( v12 == nullptr )
                        break;
                      v26 = v12;
                    }
                  }
                  v15 = v25[4];
                  v16 = (uint32_t *)v25[2];
                  if ( (uint32_t *)(v15 - 12) != dword_213B808
                    && __sync_fetch_and_add((volatile int32_t *)(v15 - 4), 0xFFFFFFFF) <= 0 )
                  {
                    g4_std::string::Rep::M_destroy((void *)(v15 - 12));
                  }
                  opDelete(v25);
                  if ( v16 == nullptr )
                    break;
                  v25 = v16;
                }
              }
              v17 = v24[4];
              v18 = (uint32_t *)v24[2];
              if ( (uint32_t *)(v17 - 12) != dword_213B808
                && __sync_fetch_and_add((volatile int32_t *)(v17 - 4), 0xFFFFFFFF) <= 0 )
              {
                g4_std::string::Rep::M_destroy((void *)(v17 - 12));
              }
              opDelete(v24);
              if ( v18 == nullptr )
                break;
              v24 = v18;
            }
          }
          v13 = v23[4];
          v14 = (uint32_t *)v23[2];
          if ( (uint32_t *)(v13 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v13 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy((void *)(v13 - 12));
          }
          opDelete(v23);
          if ( v14 == nullptr )
            break;
          v23 = v14;
        }
      }
      v19 = v28[4];
      v20 = (uint32_t *)v28[2];
      if ( (uint32_t *)(v19 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v19 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v19 - 12));
      }
      opDelete(v28);
      if ( v20 == nullptr )
        break;
      v28 = v20;
      a2 = v20;
    }
  }
}


// ============================================================================
// Address:   0x19604c0 (size: 235 bytes)
// Symbol:    sub_19604C0
// Demangled: sub_19604C0
// ============================================================================
char *sub_19604C0(int a1, void **a2)
{
  char *v3;
  int v4;
  size_t v5;
  size_t v6;
  size_t n;
  int v8;
  int v9;
  size_t v10;
  size_t v11;
  int v12;
  int v13;
  typedef void *_g4_t_s2;
  typedef char *_g4_t_v16;
  typedef uint32_t *_g4_t_v17;
  typedef char _g4_t_v18[4];
  typedef char _g4_t_v19;
  typedef uint32_t *_g4_t_v20;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_s2)) > _g4_s0 ? (4u + sizeof(_g4_t_s2)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v16)) > _g4_s1 ? (8u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v17)) > _g4_s2 ? (12u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v18)) > _g4_s3 ? (24u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v19)) > _g4_s4 ? (28u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v20)) > _g4_s5 ? (32u + sizeof(_g4_t_v20)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_s2 &s2 = *reinterpret_cast<_g4_t_s2 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 24u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 28u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 32u);

  v3 = nullptr;
  sub_197C1D0(v18);
  v17 = v20;
  if ( v20 != nullptr )
  {
    v3 = (char *)v20;
    s2 = *a2;
    v16 = &v19;
    v5 = *((uint32_t *)*a2 - 3);
    do
    {
      while ( 1 )
      {
        v6 = *(uint32_t *)(*((uint32_t *)v3 + 4) - 12);
        n = v6;
        if ( v5 <= v6 )
          n = v5;
        v8 = v6 - v5;
        v9 = memcmp(*((const void **)v3 + 4), s2, n);
        if ( v9 == 0 )
          v9 = v8;
        if ( v9 < 0 )
          break;
        v16 = v3;
        v3 = *((char **)v3 + 2);
        if ( v3 == nullptr )
          goto LABEL_10;
      }
      v3 = *((char **)v3 + 3);
    }
    while ( v3 != nullptr );
LABEL_10:
    if ( v16 != &v19 )
    {
      v10 = *(uint32_t *)(*((uint32_t *)v16 + 4) - 12);
      v11 = v10;
      if ( v5 <= v10 )
        v11 = v5;
      v12 = v5 - v10;
      v13 = memcmp(s2, *((const void **)v16 + 4), v11);
      if ( v13 == 0 )
        v13 = v12;
      v3 = (char *)(v13 >= 0);
    }
  }
  sub_1960100(v4, v17);
  return v3;
}


// ============================================================================
// Address:   0x19605b8 (size: 1 bytes)
// Symbol:    nullsub_871
// Demangled: nullsub_871
// ============================================================================
void nullsub_871()
{
  ;
}


// [Deduplicated: canonical JNI definition in JNI_ExternalBridges.cpp] (Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnErrorMessage())


// [Deduplicated: canonical JNI definition in JNI_ExternalBridges.cpp] (Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnViewState(int, int, int))


// ============================================================================
// Address:   0x1960670 (size: 274 bytes)
// Symbol:    sub_1960670
// Demangled: sub_1960670
// ============================================================================
pthread_mutex_t **sub_1960670(int a1)
{
  int v1;
  pthread_mutex_t **result;

  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint8_t *)a1 = 0;
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint8_t *)(a1 + 48) = 0;
  *(uint8_t *)(a1 + 49) = 0;
  *(uint8_t *)(a1 + 88) = 0;
  *(uint8_t *)(a1 + 89) = 0;
  *(uint32_t *)(a1 + 92) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 96) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 100) = (uint32_t)(uintptr_t)(&dword_213B814);
  v1 = opNew(0xA8u);
  result = glwebtools::Mutex::Construct((glwebtools::Mutex::Self *)v1);
  *(uint32_t *)(v1 + 8) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(v1 + 12) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(v1 + 16) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(v1 + 20) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(v1 + 24) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint8_t *)(v1 + 40) = 0;
  *(uint8_t *)(v1 + 41) = 0;
  *(uint8_t *)(v1 + 42) = 0;
  *(uint32_t *)(v1 + 44) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint8_t *)(v1 + 48) = 0;
  *(uint8_t *)(v1 + 92) = 0;
  *(uint8_t *)(v1 + 120) = 0;
  *(uint32_t *)(v1 + 124) = 0;
  *(uint32_t *)(v1 + 128) = 0;
  *(uint32_t *)(v1 + 132) = 0;
  *(uint32_t *)(v1 + 148) = 0;
  *(uint8_t *)(v1 + 164) = 0;
  *(uint32_t *)(a1 + 104) = v1;
  return result;
}


// ============================================================================
// Address:   0x1960798 (size: 1 bytes)
// Symbol:    nullsub_872
// Demangled: nullsub_872
// ============================================================================
void nullsub_872()
{
  ;
}


// ============================================================================
// Address:   0x19607a0 (size: 744 bytes)
// Symbol:    sub_19607A0
// Demangled: sub_19607A0
// ============================================================================
uint8_t *sub_19607A0(uint8_t *a1)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_19607a0)((uint32_t)(uintptr_t)a1);
}


// ============================================================================
// Address:   0x1960a90 (size: 277 bytes)
// Symbol:    sub_1960A90
// Demangled: sub_1960A90
// ============================================================================
bool sub_1960A90(int a1, size_t **a2)
{
  void *v2;
  char v3;
  bool v4;
  typedef bool _g4_t_v6;
  typedef int _g4_t_v7[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v7)) > _g4_s1 ? (28u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 28u);

  g4_std::string::assign_str((size_t **)(a1 + 92), a2);
  v2 = (void *)sub_1969A40();
  v3 = sub_1969B90(v2);
  v4 = false;
  if ( v3 != 0 )
  {
    sub_195FEA0();
    v7[0] = 0;
    if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v7, 65542) == -2 )
    {
      G4_VCALL<void>(AndroidOS_JavaVM, 16, v7, 0);
      v6 = (uint8_t)sub_4BFED0(v7[0], dword_2140434, dword_214043C) != 0;
      G4_VCALL<void>(AndroidOS_JavaVM, 20);
      v4 = v6;
      *(uint8_t *)a1 = v6;
    }
    else
    {
      LOBYTE(v4) = (uint8_t)sub_4BFED0(v7[0], dword_2140434, dword_214043C) != 0;
      *(uint8_t *)a1 = v4;
    }
  }
  return v4;
}


// ============================================================================
// Address:   0x1960bb0 (size: 22 bytes)
// Symbol:    sub_1960BB0
// Demangled: sub_1960BB0
// ============================================================================
int sub_1960BB0()
{
  return dword_2140420;
}


// ============================================================================
// Address:   0x1960bd0 (size: 118 bytes)
// Symbol:    sub_1960BD0
// Demangled: sub_1960BD0
// ============================================================================
int sub_1960BD0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1960bd0)((uint32_t)a1);
}


// ============================================================================
// Address:   0x1960c50 (size: 60 bytes)
// Symbol:    sub_1960C50
// Demangled: sub_1960C50
// ============================================================================
size_t **sub_1960C50(size_t **a1, int a2, int a3, size_t **a4)
{
  g4_std::string::construct_copy(a1, a4);
  return a1;
}


// ============================================================================
// Address:   0x1960c90 (size: 596 bytes)
// Symbol:    sub_1960C90
// Demangled: sub_1960C90
// ============================================================================
int sub_1960C90(int a1, Json::Value::Self *a2)
{
  void *v2;
  size_t *v3;
  void *v4;
  size_t *v5;
  void *v6;
  size_t *v7;
  void *v8;
  size_t *v9;
  Json::Value::Self *v10;
  Json::Value::Self *v11;
  Json::Value::Self *v12;
  typedef size_t *_g4_t_v14;
  typedef size_t *_g4_t_v15;
  typedef size_t *_g4_t_v16;
  typedef size_t *_g4_t_v17[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v14)) > _g4_s0 ? (0u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v15)) > _g4_s1 ? (4u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v16)) > _g4_s2 ? (8u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v17)) > _g4_s3 ? (12u + sizeof(_g4_t_v17)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 0u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&dword_213B814);
  v2 = Json::Value::opIndex(a2, "campaign_id");
  Json::Value::asString((Json::Value::Self *)&v14, (int)(uintptr_t)(v2));
  g4_std::string::assign_str((size_t **)(a1 + 12), &v14);
  v3 = v14 - 3;
  if ( v14 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v14 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3);
  v4 = Json::Value::opIndex(a2, "pointcut_arguments");
  Json::Value::asString((Json::Value::Self *)&v15, (int)(uintptr_t)(v4));
  g4_std::string::assign_str((size_t **)(a1 + 8), &v15);
  v5 = v15 - 3;
  if ( v15 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v15 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v5);
  v6 = Json::Value::opIndex(a2, "pointcut_id");
  Json::Value::asString((Json::Value::Self *)&v16, (int)(uintptr_t)(v6));
  g4_std::string::assign_str((size_t **)a1, &v16);
  v7 = v16 - 3;
  if ( v16 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v16 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v7);
  v8 = Json::Value::opIndex(a2, "popup_id");
  Json::Value::asString((Json::Value::Self *)v17, (int)(uintptr_t)(v8));
  g4_std::string::assign_str((size_t **)(a1 + 4), v17);
  v9 = v17[0] - 3;
  if ( v17[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v17[0] - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v9);
  v10 = (Json::Value::Self *)Json::Value::opIndex(a2, "priority");
  *(uint32_t *)(a1 + 24) = Json::Value::asInt(v10);
  v11 = (Json::Value::Self *)Json::Value::opIndex(a2, "offline");
  *(uint8_t *)(a1 + 20) = Json::Value::asBool(v11);
  v12 = (Json::Value::Self *)Json::Value::opIndex(a2, "crm_action_type");
  *(uint32_t *)(a1 + 16) = Json::Value::asInt(v12);
  return a1;
}


// ============================================================================
// Address:   0x1960ef0 (size: 465 bytes)
// Symbol:    sub_1960EF0
// Demangled: sub_1960EF0
// ============================================================================
Json::Value::Self *sub_1960EF0(Json::Value::Self *a1, int a2)
{
  return (Json::Value::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1960ef0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}


// ============================================================================
// Address:   0x19610d0 (size: 156 bytes)
// Symbol:    sub_19610D0
// Demangled: sub_19610D0
// ============================================================================
int sub_19610D0(int a1, uint32_t *a2)
{
  int v2;
  int v3;
  int v4;
  uint32_t v6[10];

  v2 = a2[1];
  v6[0] = a2[13];
  v6[1] = a2[14];
  v6[2] = a2[15];
  v6[3] = a2[16];
  v6[4] = a2[17];
  v6[5] = a2[18];
  v6[6] = a2[19];
  v3 = a2[2];
  v6[7] = a2[20];
  v4 = a2[22];
  v6[8] = a2[21];
  v6[9] = v4;
  sub_197E320(a1, v6, v2, v3);
  return a1;
}


// ============================================================================
// Address:   0x1961170 (size: 156 bytes)
// Symbol:    sub_1961170
// Demangled: sub_1961170
// ============================================================================
int sub_1961170(int a1, uint32_t *a2)
{
  int v2;
  int v3;
  int v4;
  uint32_t v6[10];

  v2 = a2[1];
  v6[0] = a2[3];
  v6[1] = a2[4];
  v6[2] = a2[5];
  v6[3] = a2[6];
  v6[4] = a2[7];
  v6[5] = a2[8];
  v6[6] = a2[9];
  v3 = a2[2];
  v6[7] = a2[10];
  v4 = a2[12];
  v6[8] = a2[11];
  v6[9] = v4;
  sub_197E320(a1, v6, v2, v3);
  return a1;
}


// ============================================================================
// Address:   0x1961210 (size: 312 bytes)
// Symbol:    sub_1961210
// Demangled: sub_1961210
// ============================================================================
int sub_1961210(int a1, uint32_t *a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v7;
  typedef uint32_t _g4_t_v8[10];
  typedef uint32_t _g4_t_v9[10];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v9)) > _g4_s1 ? (40u + sizeof(_g4_t_v9)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 40u);

  if ( *(uint8_t *)(a3 + 8) != 0 )
  {
    sub_197E320(a1, a3 + 12, a2[1], a2[2]);
  }
  else
  {
    v3 = a2[2];
    v4 = a2[1];
    if ( *(uint8_t *)(a3 + 1) != 0 )
    {
      v8[0] = a2[13];
      v8[1] = a2[14];
      v8[2] = a2[15];
      v8[3] = a2[16];
      v8[4] = a2[17];
      v8[5] = a2[18];
      v8[6] = a2[19];
      v8[7] = a2[20];
      v5 = a2[22];
      v8[8] = a2[21];
      v8[9] = v5;
      sub_197E320(a1, v8, v4, v3);
    }
    else
    {
      v9[0] = a2[3];
      v9[1] = a2[4];
      v9[2] = a2[5];
      v9[3] = a2[6];
      v9[4] = a2[7];
      v9[5] = a2[8];
      v9[6] = a2[9];
      v9[7] = a2[10];
      v7 = a2[12];
      v9[8] = a2[11];
      v9[9] = v7;
      sub_197E320(a1, v9, v4, v3);
    }
  }
  return a1;
}


// ============================================================================
// Address:   0x1961350 (size: 1426 bytes)
// Symbol:    sub_1961350
// Demangled: sub_1961350
// ============================================================================
size_t **sub_1961350(size_t **a1, uint8_t a2)
{
  int (**v2)(int);
  char *v3;
  uint8_t *v4;
  char v5;
  uint32_t *v6;
  size_t **v7;
  int v8;
  size_t *v9;
  typedef uint8_t *_g4_t_v11;
  typedef int _g4_t_v12;
  typedef char *_g4_t_v13;
  typedef uint32_t *_g4_t_v14;
  typedef size_t **_g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef size_t _g4_t_v18;
  typedef size_t _g4_t_v19;
  typedef uint8_t *_g4_t_v20;
  typedef uint32_t *_g4_t_v21;
  typedef uint32_t *_g4_t_v22;
  typedef int (**_g4_t_v23)(int);
  typedef int _g4_t_v24;
  typedef int (**_g4_t_v25)(int);
  typedef uint32_t _g4_t_v26[3];
  typedef uint8_t *_g4_t_v27;
  typedef uint8_t *_g4_t_v28;
  typedef uint8_t *_g4_t_v29;
  typedef int _g4_t_v30;
  typedef volatile int32_t *_g4_t_v31[2];
  typedef size_t *_g4_t_v32;
  typedef uint32_t _g4_t_v33[38];
  enum : size_t {
    _g4_s0 = 336u,
    _g4_s1 = (12u + sizeof(_g4_t_v11)) > _g4_s0 ? (12u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v12)) > _g4_s1 ? (12u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v13)) > _g4_s2 ? (12u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v14)) > _g4_s3 ? (16u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v15)) > _g4_s4 ? (16u + sizeof(_g4_t_v15)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v16)) > _g4_s5 ? (16u + sizeof(_g4_t_v16)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v17)) > _g4_s6 ? (20u + sizeof(_g4_t_v17)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_v18)) > _g4_s7 ? (20u + sizeof(_g4_t_v18)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v19)) > _g4_s8 ? (36u + sizeof(_g4_t_v19)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v20)) > _g4_s9 ? (36u + sizeof(_g4_t_v20)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v21)) > _g4_s10 ? (56u + sizeof(_g4_t_v21)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v22)) > _g4_s11 ? (60u + sizeof(_g4_t_v22)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v23)) > _g4_s12 ? (64u + sizeof(_g4_t_v23)) : _g4_s12,
    _g4_s14 = (68u + sizeof(_g4_t_v24)) > _g4_s13 ? (68u + sizeof(_g4_t_v24)) : _g4_s13,
    _g4_s15 = (72u + sizeof(_g4_t_v25)) > _g4_s14 ? (72u + sizeof(_g4_t_v25)) : _g4_s14,
    _g4_s16 = (76u + sizeof(_g4_t_v26)) > _g4_s15 ? (76u + sizeof(_g4_t_v26)) : _g4_s15,
    _g4_s17 = (88u + sizeof(_g4_t_v27)) > _g4_s16 ? (88u + sizeof(_g4_t_v27)) : _g4_s16,
    _g4_s18 = (92u + sizeof(_g4_t_v28)) > _g4_s17 ? (92u + sizeof(_g4_t_v28)) : _g4_s17,
    _g4_s19 = (96u + sizeof(_g4_t_v29)) > _g4_s18 ? (96u + sizeof(_g4_t_v29)) : _g4_s18,
    _g4_s20 = (100u + sizeof(_g4_t_v30)) > _g4_s19 ? (100u + sizeof(_g4_t_v30)) : _g4_s19,
    _g4_s21 = (104u + sizeof(_g4_t_v31)) > _g4_s20 ? (104u + sizeof(_g4_t_v31)) : _g4_s20,
    _g4_s22 = (112u + sizeof(_g4_t_v32)) > _g4_s21 ? (112u + sizeof(_g4_t_v32)) : _g4_s21,
    _g4_s23 = (116u + sizeof(_g4_t_v33)) > _g4_s22 ? (116u + sizeof(_g4_t_v33)) : _g4_s22
  };
  alignas(16) uint8_t _g4_sf[_g4_s23];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 16u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 16u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 16u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 20u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 20u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 36u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 36u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 56u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 60u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 64u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 68u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 72u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 76u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 88u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 92u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 96u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 100u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 104u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 112u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 116u);

  sub_1900810(v33);
  v33[28] = 0;
  LOWORD(v33[29]) = 0;
  memset(&v33[30], 0, 16);
  v23 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  v33[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  *(int (***)(int))((char *)&v23 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v24 = 0;
  sub_19119D0((int)(uintptr_t)(&v23) + (uint32_t)(uintptr_t)(*(v23 - 3)), 0);
  v25 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v26[-1] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((int)(uintptr_t)(&v26[-1]) + (uint32_t)(uintptr_t)(*(v25 - 3)), 0);
  v23 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v23 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v26[1] = 0;
  v23 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v26[2] = 0;
  v27 = nullptr;
  v33[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v28 = nullptr;
  v29 = nullptr;
  v25 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v30 = 0;
  v26[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v31);
  v31[1] = (volatile int32_t *)(&dword_18);
  v26[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v32 = (size_t *)(&dword_213B814);
  sub_19119D0((int)(uintptr_t)(v33), (int)(uintptr_t)(v26));
  g4_std_compat::ostream_write((int *)&v25, (int)(uintptr_t)("%"), 1);
  *(uint32_t *)((char *)&v26[1] + (uint32_t)(uintptr_t)(*(v25 - 3))) = 2;
  v2 = v25;
  v3 = (char *)&v26[-1] + (uint32_t)(uintptr_t)(*(v25 - 3));
  if ( v3[117] == 0 )
  {
    v4 = *((uint8_t **)v3 + 31);
    if ( v4 == nullptr )
      sub_18FFF30();
    if ( v4[28] != 0 )
    {
      v5 = v4[61];
    }
    else
    {
      v13 = (char *)&v26[-1] + (uint32_t)(uintptr_t)(*(v25 - 3));
      v16 = *((uint32_t *)v3 + 31);
      sub_18FFC70(v4);
      v5 = G4_VCALL<int>(v16, 24, 32);
      v2 = v25;
      v3 = v13;
    }
    v3[116] = v5;
    v3[117] = 1;
  }
  v3[116] = 48;
  *(uint32_t *)((char *)&v26[2] + (uint32_t)(uintptr_t)(*(v2 - 3))) = *(uint32_t *)((uint8_t *)&v26[2] + (uint32_t)(uintptr_t)(*(v2 - 3))) & 0xFFFFFFB5 | 8;
  sub_192D860(&v25, a2);
  v6 = &dword_213B814;
  *a1 = (size_t *)(&dword_213B814);
  if ( v29 == nullptr )
  {
    g4_std::string::assign_str(a1, &v32);
    goto LABEL_23;
  }
  if ( v29 <= v27 )
  {
    v20 = v28;
    if ( v27 == v28 )
    {
LABEL_21:
      v21 = v6;
      v7 = (size_t **)(&v21);
      goto LABEL_22;
    }
    if ( v28 != nullptr )
    {
      v18 = v27 - v28;
      v8 = sub_1938930(v27 - v28, 0);
      v6 = (uint32_t *)(v8 + 12);
      if ( v18 == 1 )
      {
        *(uint8_t *)(v8 + 12) = *v20;
LABEL_19:
        if ( (uint32_t *)v8 != dword_213B808 )
        {
          *(uint32_t *)(v8 + 8) = 0;
          *(uint32_t *)v8 = v18;
          *((uint8_t *)v6 + v18) = 0;
        }
        goto LABEL_21;
      }
    }
    else
    {
      if ( v27 != nullptr )
        goto LABEL_28;
      v8 = sub_1938930(0, 0);
      v6 = (uint32_t *)(v8 + 12);
      v18 = 0;
    }
    v14 = v6;
    v12 = v8;
    memcpy(v6, v20, v18);
    v8 = v12;
    v6 = v14;
    goto LABEL_19;
  }
  if ( v29 != v28 )
  {
    if ( v28 != nullptr )
    {
      v11 = v28;
      v19 = v29 - v28;
      v17 = sub_1938930(v29 - v28, 0);
      v6 = (uint32_t *)(v17 + 12);
      if ( v19 == 1 )
      {
        *(uint8_t *)(v17 + 12) = *v11;
      }
      else
      {
        memcpy(v6, v11, v19);
        v6 = (uint32_t *)(v17 + 12);
      }
      if ( (uint32_t *)v17 != dword_213B808 )
      {
        *(uint32_t *)(v17 + 8) = 0;
        *(uint32_t *)v17 = v19;
        *(uint8_t *)(v17 + v19 + 12) = 0;
      }
      goto LABEL_14;
    }
LABEL_28:
    sub_18FFFD0("basic_string::_S_construct null not valid");
  }
LABEL_14:
  v22 = v6;
  v7 = (size_t **)(&v22);
LABEL_22:
  v15 = v7;
  g4_std::string::assign_str(a1, v7);
  g4_std::string::Destroy(v15);
LABEL_23:
  v23 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v33[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v25 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v26[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v9 = v32 - 3;
  if ( v32 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v32 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v9);
  v26[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v31);
  v23 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v23 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v25 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v26[-1] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  v23 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v23 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v24 = 0;
  v33[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v33);
  return a1;
}


// ============================================================================
// Address:   0x19618f0 (size: 1373 bytes)
// Symbol:    sub_19618F0
// Demangled: sub_19618F0
// ============================================================================
size_t **sub_19618F0(size_t **a1, int *a2, int a3)
{
  int v3;
  unsigned int v4;
  unsigned int i;
  int8_t v6;
  size_t *v7;
  uint8_t *v8;
  int v9;
  size_t *v10;
  uint32_t *v11;
  size_t **v12;
  size_t *v13;
  int v15;
  uint32_t *v16;
  typedef size_t *_g4_t_v17;
  typedef int _g4_t_v18;
  typedef size_t _g4_t_na;
  typedef size_t _g4_t_nb;
  typedef char _g4_t_v23;
  typedef size_t *_g4_t_v24;
  typedef uint32_t *_g4_t_v25;
  typedef uint32_t *_g4_t_v26;
  typedef int (**_g4_t_v27)(int);
  typedef uint32_t _g4_t_v28[3];
  typedef uint8_t *_g4_t_v29;
  typedef void *_g4_t_src;
  typedef uint8_t *_g4_t_v31;
  typedef int _g4_t_v32;
  typedef volatile int32_t *_g4_t_v33[2];
  typedef size_t *_g4_t_v34;
  typedef uint32_t _g4_t_v35[29];
  typedef char _g4_t_v36;
  typedef char _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef int *_g4_t_v42;
  enum : size_t {
    _g4_s0 = 336u,
    _g4_s1 = (0u + sizeof(_g4_t_v17)) > _g4_s0 ? (0u + sizeof(_g4_t_v17)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v18)) > _g4_s1 ? (0u + sizeof(_g4_t_v18)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_na)) > _g4_s2 ? (8u + sizeof(_g4_t_na)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_nb)) > _g4_s3 ? (8u + sizeof(_g4_t_nb)) : _g4_s3,
    _g4_s5 = (27u + sizeof(_g4_t_v23)) > _g4_s4 ? (27u + sizeof(_g4_t_v23)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v24)) > _g4_s5 ? (32u + sizeof(_g4_t_v24)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v25)) > _g4_s6 ? (36u + sizeof(_g4_t_v25)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v26)) > _g4_s7 ? (40u + sizeof(_g4_t_v26)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v27)) > _g4_s8 ? (44u + sizeof(_g4_t_v27)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v28)) > _g4_s9 ? (48u + sizeof(_g4_t_v28)) : _g4_s9,
    _g4_s11 = (60u + sizeof(_g4_t_v29)) > _g4_s10 ? (60u + sizeof(_g4_t_v29)) : _g4_s10,
    _g4_s12 = (64u + sizeof(_g4_t_src)) > _g4_s11 ? (64u + sizeof(_g4_t_src)) : _g4_s11,
    _g4_s13 = (68u + sizeof(_g4_t_v31)) > _g4_s12 ? (68u + sizeof(_g4_t_v31)) : _g4_s12,
    _g4_s14 = (72u + sizeof(_g4_t_v32)) > _g4_s13 ? (72u + sizeof(_g4_t_v32)) : _g4_s13,
    _g4_s15 = (76u + sizeof(_g4_t_v33)) > _g4_s14 ? (76u + sizeof(_g4_t_v33)) : _g4_s14,
    _g4_s16 = (84u + sizeof(_g4_t_v34)) > _g4_s15 ? (84u + sizeof(_g4_t_v34)) : _g4_s15,
    _g4_s17 = (88u + sizeof(_g4_t_v35)) > _g4_s16 ? (88u + sizeof(_g4_t_v35)) : _g4_s16,
    _g4_s18 = (204u + sizeof(_g4_t_v36)) > _g4_s17 ? (204u + sizeof(_g4_t_v36)) : _g4_s17,
    _g4_s19 = (205u + sizeof(_g4_t_v37)) > _g4_s18 ? (205u + sizeof(_g4_t_v37)) : _g4_s18,
    _g4_s20 = (208u + sizeof(_g4_t_v38)) > _g4_s19 ? (208u + sizeof(_g4_t_v38)) : _g4_s19,
    _g4_s21 = (212u + sizeof(_g4_t_v39)) > _g4_s20 ? (212u + sizeof(_g4_t_v39)) : _g4_s20,
    _g4_s22 = (216u + sizeof(_g4_t_v40)) > _g4_s21 ? (216u + sizeof(_g4_t_v40)) : _g4_s21,
    _g4_s23 = (220u + sizeof(_g4_t_v41)) > _g4_s22 ? (220u + sizeof(_g4_t_v41)) : _g4_s22,
    _g4_s24 = (244u + sizeof(_g4_t_v42)) > _g4_s23 ? (244u + sizeof(_g4_t_v42)) : _g4_s23
  };
  alignas(16) uint8_t _g4_sf[_g4_s24];
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 0u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 0u);
  _g4_t_na &na = *reinterpret_cast<_g4_t_na *>(_g4_sf + 8u);
  _g4_t_nb &nb = *reinterpret_cast<_g4_t_nb *>(_g4_sf + 8u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 27u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 32u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 36u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 40u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 44u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 48u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 60u);
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 64u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 68u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 72u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 76u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 84u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 88u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 204u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 205u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 208u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 212u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 216u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 220u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 244u);

  v42 = &a3;
  sub_1900810(v35);
  v35[28] = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v35[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v41 = 0;
  v27 = (int (**)(int))(uintptr_t)(&off_20AAE6C);
  *(uint32_t *)((char *)&v28[-1] + (uint32_t)*(&off_20AAE6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAE80);
  sub_19119D0((int)(uintptr_t)(&v28[-1]) + (uint32_t)(uintptr_t)(*(v27 - 3)), 0);
  v28[1] = 0;
  v28[2] = 0;
  v29 = nullptr;
  src = nullptr;
  v31 = nullptr;
  v32 = 0;
  v27 = (int (**)(int))(uintptr_t)(&off_20AAEAC);
  v35[0] = (uint32_t)(uintptr_t)(&off_20AAEC0);
  v28[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v33);
  v33[1] = (volatile int32_t *)((uint32_t *)&word_10);
  v28[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v34 = (size_t *)(&dword_213B814);
  sub_19119D0((int)(uintptr_t)(v35), (int)(uintptr_t)(v28));
  v3 = *a2;
  v4 = *(uint32_t *)(*a2 - 12);
  if ( v4 != 0 )
  {
    for ( i = 0; i < v4; ++i )
    {
      v6 = *(uint8_t *)(v3 + i);
      if ( (uint16_t)(v6 - 48) <= 9u
        || v6 == 45
        || (uint16_t)(v6 - 65) <= 0x19u
        || v6 == 95
        || (uint16_t)(v6 - 97) <= 0x19u
        || v6 == 126 )
      {
        if ( v4 <= i )
          goto LABEL_43;
        v23 = *(uint8_t *)(v3 + i);
        g4_std_compat::ostream_write((int *)&v27, (int)(uintptr_t)(&v23), 1);
      }
      else
      {
        if ( v4 <= i )
LABEL_43:
          sub_1900210("basic_string::at");
        sub_1961350(&v24, v6);
        g4_std_compat::ostream_write((int *)&v27, (int)(uintptr_t)(v24), *(v24 - 3));
        v7 = v24 - 3;
        if ( v24 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v24 - 1, 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy(v7);
      }
      v3 = *a2;
      v4 = *(uint32_t *)(*a2 - 12);
    }
  }
  *a1 = (size_t *)(&dword_213B814);
  if ( v31 == nullptr )
  {
    g4_std::string::assign_str(a1, &v34);
    goto LABEL_26;
  }
  v8 = (uint8_t *)(src);
  if ( v31 <= v29 )
  {
    if ( v29 == src )
    {
      v16 = &dword_213B814;
LABEL_34:
      v25 = v16;
      v12 = (size_t **)(&v25);
      goto LABEL_25;
    }
    if ( src != nullptr )
    {
      nb = v29 - (uint8_t *)src;
      v15 = sub_1938930(v29 - (uint8_t *)src, 0);
      v16 = (uint32_t *)(v15 + 12);
      if ( nb == 1 )
      {
        *(uint8_t *)(v15 + 12) = *v8;
LABEL_32:
        if ( (uint32_t *)v15 != dword_213B808 )
        {
          *(uint32_t *)(v15 + 8) = 0;
          *(uint32_t *)v15 = nb;
          *((uint8_t *)v16 + nb) = 0;
        }
        goto LABEL_34;
      }
    }
    else
    {
      if ( v29 != nullptr )
        goto LABEL_39;
      v15 = sub_1938930(0, 0);
      v16 = (uint32_t *)(v15 + 12);
      nb = 0;
    }
    v18 = v15;
    memcpy(v16, v8, nb);
    v15 = v18;
    goto LABEL_32;
  }
  if ( v31 != src )
  {
    if ( src != nullptr )
    {
      na = v31 - (uint8_t *)src;
      v9 = sub_1938930(v31 - (uint8_t *)src, 0);
      v10 = (size_t *)v9;
      v11 = (uint32_t *)(v9 + 12);
      if ( na == 1 )
      {
        *(uint8_t *)(v9 + 12) = *v8;
      }
      else
      {
        v17 = (size_t *)v9;
        memcpy((void *)(v9 + 12), v8, na);
        v10 = v17;
      }
      if ( v10 != (size_t *)(uintptr_t)(dword_213B808) )
      {
        v10[2] = 0;
        *v10 = na;
        *((uint8_t *)v10 + na + 12) = 0;
      }
      goto LABEL_24;
    }
LABEL_39:
    sub_18FFFD0("basic_string::_S_construct null not valid");
  }
  v11 = &dword_213B814;
LABEL_24:
  v26 = v11;
  v12 = (size_t **)(&v26);
LABEL_25:
  g4_std::string::assign_str(a1, v12);
  g4_std::string::Destroy(v12);
LABEL_26:
  v27 = (int (**)(int))(uintptr_t)(&off_20AAEAC);
  v35[0] = (uint32_t)(uintptr_t)(&off_20AAEC0);
  v28[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v13 = v34 - 3;
  if ( v34 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v34 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v13);
  v28[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v33);
  v27 = (int (**)(int))(uintptr_t)(&off_20AAE6C);
  *(uint32_t *)((char *)&v28[-1] + (uint32_t)*(&off_20AAE6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAE80);
  v35[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v35);
  return a1;
}


// ============================================================================
// Address:   0x19623b0 (size: 759 bytes)
// Symbol:    sub_19623B0
// Demangled: sub_19623B0
// ============================================================================
size_t **sub_19623B0(size_t **a1, int a2, Json::Value::Self *a3, int a4)
{
  void *v4;
  Json::Value::Self *v6;
  void *v7;
  typedef Json::Value::Self *_g4_t_v8;
  typedef Json::Value::Self *_g4_t_v9;
  typedef int _g4_t_v10;
  typedef uint8_t *_g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16[8];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v9)) > _g4_s1 ? (0u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v10)) > _g4_s2 ? (36u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v11)) > _g4_s3 ? (40u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v12)) > _g4_s4 ? (44u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v13)) > _g4_s5 ? (48u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (52u + sizeof(_g4_t_v14)) > _g4_s6 ? (52u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (56u + sizeof(_g4_t_v15)) > _g4_s7 ? (56u + sizeof(_g4_t_v15)) : _g4_s7,
    _g4_s9 = (60u + sizeof(_g4_t_v16)) > _g4_s8 ? (60u + sizeof(_g4_t_v16)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 0u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 36u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 40u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 44u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 48u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 52u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 56u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 60u);

  g4_std::string::construct_from_cstr(&v10, "dls=");
  g4_std::string::construct_copy(a1, (size_t **)&v10);
  g4_std::string::append_str(a1, (uint8_t **)(a2 + 92));
  v4 = (void *)(v10 - 12);
  if ( (uint32_t *)(v10 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v10 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  if ( (uint8_t)Json::Value::isObject(a3) != 0 && Json::Value::isMember(a3, "campaign_id") )
  {
    v6 = (Json::Value::Self *)Json::Value::opIndex(a3, "campaign_id");
    if ( Json::Value::isString(v6) )
    {
      v7 = Json::Value::opIndex(a3, "campaign_id");
      Json::Value::asString((Json::Value::Self *)&v11, (int)(uintptr_t)(v7));
      v12 = (int)(uintptr_t)(&dword_213B814);
      sub_1939B80((size_t **)&v12, *((uint32_t *)v11 - 3) + 10);
      g4_std::string::append((size_t **)&v12, "&campaign=", 0xAu);
      g4_std::string::append_str((size_t **)&v12, &v11);
      g4_std::string::append_str(a1, (uint8_t **)&v12);
      g4_std::string::Destroy(&v12);
      g4_std::string::Destroy(&v11);
    }
  }
  if ( *(uint8_t *)(a4 + 2) == 0 )
    return a1;
  iap::Store::GetInstance();
  iap::Store::GetItemByEntryId((int)(uintptr_t)(&v13));
  g4_std::string::append(a1, "&item=", 6u);
  if ( g4_std::string::compare((const void **)&v13, (char *)&unk_1B15112) != 0 )
    sub_19618F0((size_t **)&v14, &v13, (int)(uintptr_t)(v8));
  else
    g4_std::string::construct_from_cstr(&v14, "notfound");
  g4_std::string::append_str(a1, (uint8_t **)&v14);
  g4_std::string::Destroy(&v14);
  iap::Store::GetInstance();
  iap::Store::GetPromoEndDate((iap::Store::Self *)&v15);
  g4_std::string::append(a1, "&end_date=", 0xAu);
  if ( g4_std::string::compare((const void **)&v15, (char *)&unk_1B15112) != 0 )
    sub_19618F0((size_t **)v16, &v15, (int)(uintptr_t)(v9));
  else
    g4_std::string::construct_from_cstr(v16, "notfound");
  g4_std::string::append_str(a1, (uint8_t **)v16);
  g4_std::string::Destroy(v16);
  g4_std::string::Destroy(&v15);
  g4_std::string::Destroy(&v13);
  return a1;
}


// ============================================================================
// Address:   0x1962750 (size: 281 bytes)
// Symbol:    sub_1962750
// Demangled: sub_1962750
// ============================================================================
int sub_1962750(int a1, int a2)
{
  int v3;
  int v4;
  char v5;
  char v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;

  *(uint8_t *)a1 = 0;
  *(uint8_t *)(a1 + 1) = 0;
  *(uint8_t *)(a1 + 2) = 0;
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint8_t *)(a1 + 8) = 0;
  *(uint8_t *)(a1 + 52) = 0;
  v7 = *(uint32_t *)(a2 + 20);
  v3 = *(uint32_t *)(a2 + 12);
  v4 = *(uint32_t *)(a2 + 16);
  v10 = *(uint32_t *)(a2 + 24);
  v11 = *(uint32_t *)(a2 + 28);
  v9 = *(uint32_t *)(a2 + 32);
  v8 = *(uint32_t *)(a2 + 36);
  v12 = *(uint32_t *)(a2 + 40);
  v13 = *(uint32_t *)(a2 + 44);
  v5 = *(uint8_t *)(a2 + 48);
  v6 = *(uint8_t *)(a2 + 49);
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 48);
  *(uint32_t *)(a1 + 12) = v3;
  *(uint32_t *)(a1 + 20) = v7;
  *(uint32_t *)(a1 + 16) = v4;
  *(uint8_t *)(a1 + 48) = v5;
  *(uint32_t *)(a1 + 24) = v10;
  *(uint8_t *)(a1 + 49) = v6;
  *(uint8_t *)(a1 + 8) = 1;
  *(uint32_t *)(a1 + 28) = v11;
  *(uint32_t *)(a1 + 32) = v9;
  *(uint32_t *)(a1 + 36) = v8;
  *(uint32_t *)(a1 + 40) = v12;
  *(uint32_t *)(a1 + 44) = v13;
  return a1;
}


// ============================================================================
// Address:   0x1962870 (size: 52 bytes)
// Symbol:    sub_1962870
// Demangled: sub_1962870
// ============================================================================
int sub_1962870(int a1, int a2)
{
  int v2;

  v2 = sub_1969A40();
  return 3 - ((uint8_t)sub_196CF90(v2, a2) != 0);
}


// ============================================================================
// Address:   0x19628b0 (size: 784 bytes)
// Symbol:    sub_19628B0
// Demangled: sub_19628B0
// ============================================================================
int sub_19628B0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_19628b0)((uint32_t)a1);
}


// ============================================================================
// Address:   0x1962be8 (size: 1 bytes)
// Symbol:    nullsub_873
// Demangled: nullsub_873
// ============================================================================
void nullsub_873()
{
  ;
}


// ============================================================================
// Address:   0x1962bf0 (size: 43 bytes)
// Symbol:    sub_1962BF0
// Demangled: sub_1962BF0
// ============================================================================
int sub_1962BF0(int a1, int a2)
{
  int v2;

  v2 = sub_1969A40();
  return sub_196CF90(v2, a2);
}


// ============================================================================
// Address:   0x1962c20 (size: 22 bytes)
// Symbol:    sub_1962C20
// Demangled: sub_1962C20
// ============================================================================
void *sub_1962C20()
{
  return &unk_2140410;
}


// ============================================================================
// Address:   0x1962c40 (size: 95 bytes)
// Symbol:    sub_1962C40
// Demangled: sub_1962C40
// ============================================================================
int sub_1962C40(int a1, int a2, char a3)
{
  glwebtools::Mutex::Lock(*(glwebtools::Mutex::Self **)(a1 + 104));
  *(uint32_t *)(*(uint32_t *)(a1 + 104) + 124) = a2;
  *(uint8_t *)(*(uint32_t *)(a1 + 104) + 164) = a3;
  return glwebtools::Mutex::Unlock(*(glwebtools::Mutex::Self **)(a1 + 104));
}


// ============================================================================
// Address:   0x1962ca0 (size: 98 bytes)
// Symbol:    sub_1962CA0
// Demangled: sub_1962CA0
// ============================================================================
int sub_1962CA0(int a1, int a2, char a3)
{
  glwebtools::Mutex::Lock(*(glwebtools::Mutex::Self **)(a1 + 104));
  *(uint32_t *)(*(uint32_t *)(a1 + 104) + 128) = a2;
  *(uint8_t *)(*(uint32_t *)(a1 + 104) + 164) = a3;
  return glwebtools::Mutex::Unlock(*(glwebtools::Mutex::Self **)(a1 + 104));
}


// ============================================================================
// Address:   0x1962d10 (size: 39 bytes)
// Symbol:    sub_1962D10
// Demangled: sub_1962D10
// ============================================================================
int sub_1962D10(int a1, int a2)
{
  sub_1969A40();
  return sub_1969E60(a2);
}


// ============================================================================
// Address:   0x1962d40 (size: 728 bytes)
// Symbol:    sub_1962D40
// Demangled: sub_1962D40
// ============================================================================
int sub_1962D40()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_1962d40)();
}


// ============================================================================
// Address:   0x1963020 (size: 9 bytes)
// Symbol:    sub_1963020
// Demangled: sub_1963020
// ============================================================================
void sub_1963020()
{
  ;
}


// ============================================================================
// Address:   0x1963030 (size: 159 bytes)
// Symbol:    sub_1963030
// Demangled: sub_1963030
// ============================================================================
void sub_1963030(int a1)
{
  glwebtools::Mutex::Self *v1;
  int v2;
  int v3;

  if ( a1 != 2 && dword_2140420 != 0 )
  {
    v1 = *(glwebtools::Mutex::Self **)(dword_2140420 + 104);
    glwebtools::Mutex::Lock(v1);
    g4_std::string::clear(
      (const void **)(*(uint32_t *)(dword_2140420 + 104) + 8),
      0,
      *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(dword_2140420 + 104) + 8) - 12),
      0);
    v2 = *(uint32_t *)(dword_2140420 + 104);
    v3 = *(uint32_t *)(v2 + 148);
    if ( v3 != 0 )
      (*(void (**)(int, uint32_t))((v3 & 0xFFFFFFFE) + 4))(v2 + 152, *(uint8_t *)(v2 + 41));
    glwebtools::Mutex::Unlock(v1);
  }
}


// ============================================================================
// Address:   0x19630d0 (size: 128 bytes)
// Symbol:    sub_19630D0
// Demangled: sub_19630D0
// ============================================================================
int sub_19630D0(uint32_t *a1)
{
  int v1;
  int v2;

  v1 = g4_std_compat::string_find(a1, (char *)dword_214042C, 0, *(uint32_t *)(dword_214042C - 12));
  v2 = 52455;
  if ( v1 != 0 )
    return 52454 - (g4_std_compat::string_find(a1, (char *)dword_2140424, 0, *(uint32_t *)(dword_2140424 - 12)) == 0);
  return v2;
}


// ============================================================================
// Address:   0x1963150 (size: 200 bytes)
// Symbol:    sub_1963150
// Demangled: sub_1963150
// ============================================================================
size_t **sub_1963150(size_t **a1, const void **a2)
{
  int v3;
  unsigned int v4;

  if ( g4_std_compat::string_find(a2, (char *)dword_2140424, 0, *(uint32_t *)(dword_2140424 - 12)) != 0 )
  {
    if ( g4_std_compat::string_find(a2, (char *)dword_2140428, 0, *(uint32_t *)(dword_2140428 - 12)) != 0 )
      goto LABEL_3;
    v3 = dword_2140428;
  }
  else
  {
    v3 = dword_2140424;
  }
  v4 = *(uint32_t *)(v3 - 12);
  if ( *((uint32_t *)*a2 - 3) <= v4 )
    v4 = *((uint32_t *)*a2 - 3);
  g4_std::string::clear(a2, 0, v4, 0);
LABEL_3:
  g4_std::string::construct_copy(a1, (size_t **)a2);
  return a1;
}


// ============================================================================
// Address:   0x1963250 (size: 380 bytes)
// Symbol:    sub_1963250
// Demangled: sub_1963250
// ============================================================================
void sub_1963250(int a1)
{
  size_t *v1;
  size_t *v2;
  size_t *v3;
  size_t *v4;
  size_t *v5;
  typedef char _g4_t_v6;
  typedef size_t *_g4_t_v7;
  typedef size_t *_g4_t_v8;
  typedef size_t *_g4_t_v9;
  typedef size_t *_g4_t_v10[7];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v7)) > _g4_s1 ? (4u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v8)) > _g4_s2 ? (8u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v9)) > _g4_s3 ? (12u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v10)) > _g4_s4 ? (16u + sizeof(_g4_t_v10)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 16u);

  v7 = (size_t *)(&dword_213B814);
  v8 = (size_t *)(&dword_213B814);
  v9 = (size_t *)(&dword_213B814);
  v10[0] = (size_t *)(&dword_213B814);
  g4_std::string::assign_str(&v7, (size_t **)(a1 + 24));
  v6 = *(uint8_t *)(a1 + 32);
  g4_std::string::assign_str(&v8, (size_t **)(a1 + 20));
  g4_std::string::assign_str(&v9, (size_t **)(a1 + 12));
  g4_std::string::assign_str(v10, (size_t **)(a1 + 16));
  if ( *(uint8_t *)(a1 + 41) != 0 )
    v1 = (size_t *)(*(uint8_t *)(a1 + 40) == 0 ? 176682 : 176684);
  else
    v1 = (size_t *)(176683 - (*(uint8_t *)(a1 + 40) == 0));
  v10[1] = v1;
  v10[2] = *(size_t **)(a1 + 36);
  sub_19799F0(&v6);
  v2 = v10[0] - 3;
  if ( v10[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v10[0] - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v2);
  v3 = v9 - 3;
  if ( v9 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v9 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3);
  v4 = v8 - 3;
  if ( v8 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v8 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v4);
  v5 = v7 - 3;
  if ( v7 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v7 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v5);
}


// ============================================================================
// Address:   0x19633d0 (size: 913 bytes)
// Symbol:    sub_19633D0
// Demangled: sub_19633D0
// ============================================================================
void sub_19633D0(size_t **a1, int a2, size_t **a3)
{
  int v3;
  size_t *v4;
  size_t *v5;
  size_t *v6;
  size_t *v7;
  size_t *v8;
  size_t *v9;
  size_t *v10;
  size_t *v11;
  size_t *v12;
  size_t *v13;
  int v14;
  unsigned int v15;
  typedef size_t *_g4_t_v16[3];
  typedef size_t *_g4_t_v17;
  typedef size_t *_g4_t_v18;
  typedef size_t *_g4_t_v19;
  typedef size_t *_g4_t_v20;
  typedef size_t *_g4_t_v21[2];
  typedef size_t *_g4_t_v22;
  typedef size_t *_g4_t_v23[5];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v16)) > _g4_s0 ? (0u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v17)) > _g4_s1 ? (12u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v18)) > _g4_s2 ? (16u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v19)) > _g4_s3 ? (20u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v20)) > _g4_s4 ? (24u + sizeof(_g4_t_v20)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v21)) > _g4_s5 ? (28u + sizeof(_g4_t_v21)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v22)) > _g4_s6 ? (36u + sizeof(_g4_t_v22)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v23)) > _g4_s7 ? (40u + sizeof(_g4_t_v23)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 0u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 16u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 20u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 24u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 28u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 36u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 40u);

  v18 = (size_t *)(&dword_213B814);
  v19 = (size_t *)(&dword_213B814);
  v20 = (size_t *)(&dword_213B814);
  v21[0] = (size_t *)(&dword_213B814);
  v22 = (size_t *)(&dword_213B814);
  v23[0] = (size_t *)(&dword_213B814);
  v3 = g4_std_compat::string_find(a1, (char *)dword_214042C, 0, *(uint32_t *)(dword_214042C - 12));
  v4 = (size_t *)((uint32_t *)(&stru_CCE4 + 3));
  if ( v3 != 0 )
    v4 = (size_t *)(52454 - (g4_std_compat::string_find(a1, (char *)dword_2140424, 0, *(uint32_t *)(dword_2140424 - 12)) == 0));
  v23[1] = v4;
  g4_std::string::assign_str(v23, (size_t **)(a2 + 24));
  g4_std::string::assign_str(&v19, (size_t **)(a2 + 20));
  g4_std::string::assign_str(&v20, (size_t **)(a2 + 12));
  g4_std::string::assign_str(v21, (size_t **)(a2 + 16));
  if ( *(uint8_t *)(a2 + 41) != 0 )
    v5 = (size_t *)(*(uint8_t *)(a2 + 40) == 0 ? 176682 : 176684);
  else
    v5 = (size_t *)(176683 - (*(uint8_t *)(a2 + 40) == 0));
  v21[1] = v5;
  g4_std::string::assign_str(&v22, a3);
  g4_std::string::construct_copy(v16, a1);
  if ( g4_std_compat::string_find(v16, (char *)dword_2140424, 0, *(uint32_t *)(dword_2140424 - 12)) != 0 )
  {
    if ( g4_std_compat::string_find(v16, (char *)dword_2140428, 0, *(uint32_t *)(dword_2140428 - 12)) != 0 )
      goto LABEL_7;
    v14 = dword_2140428;
  }
  else
  {
    v14 = dword_2140424;
  }
  v15 = *(uint32_t *)(v14 - 12);
  if ( *(v16[0] - 3) <= v15 )
    v15 = *(v16[0] - 3);
  g4_std::string::clear((const void **)v16, 0, v15, 0);
LABEL_7:
  g4_std::string::construct_copy(&v17, v16);
  g4_std::string::assign_str(&v18, &v17);
  v6 = v17 - 3;
  if ( v17 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v17 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v6);
  v7 = v16[0] - 3;
  if ( v16[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v16[0] - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v7);
  sub_19799D0(&v18);
  v8 = v23[0] - 3;
  if ( v23[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v23[0] - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v8);
  v9 = v22 - 3;
  if ( v22 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v22 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v9);
  v10 = v21[0] - 3;
  if ( v21[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v21[0] - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v10);
  v11 = v20 - 3;
  if ( v20 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v20 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v11);
  v12 = v19 - 3;
  if ( v19 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v19 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v12);
  v13 = v18 - 3;
  if ( v18 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v18 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v13);
}


// ============================================================================
// Address:   0x1963770 (size: 138 bytes)
// Symbol:    sub_1963770
// Demangled: sub_1963770
// ============================================================================
void sub_1963770(int a1, int a2)
{
  void (*v2)(int, uint8_t *);
  void (*v3)(int, int);
  uint8_t v4[28];

  v2 = *(void (**)(int, uint8_t *))(a2 + 128);
  v3 = *(void (**)(int, int))(a2 + 124);
  if ( v2 != nullptr )
  {
    sub_1960EF0((Json::Value::Self *)v4, a2 + 12);
    v2(a1, v4);
    Json::Value::Destroy((Json::Value::Self *)v4);
  }
  else if ( v3 != nullptr )
  {
    v3(a1, a2 + 12);
  }
}


// ============================================================================
// Address:   0x19639d0 (size: 42 bytes)
// Symbol:    sub_19639D0
// Demangled: sub_19639D0
// ============================================================================
int sub_19639D0(int a1, int a2)
{
  uint8_t v3[13];

  return sub_197C1F0(v3, a2);
}


// ============================================================================
// Address:   0x1963a00 (size: 34 bytes)
// Symbol:    sub_1963A00
// Demangled: sub_1963A00
// ============================================================================
int sub_1963A00(int a1, int a2)
{
  return sub_19799E0(a2);
}


// ============================================================================
// Address:   0x1963a30 (size: 85 bytes)
// Symbol:    sub_1963A30
// Demangled: sub_1963A30
// ============================================================================
int sub_1963A30(int a1)
{
  glwebtools::Mutex::Self *v1;
  int v2;
  int v3;

  v1 = *(glwebtools::Mutex::Self **)(a1 + 104);
  glwebtools::Mutex::Lock(v1);
  v2 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 104) + 8) - 12);
  LOBYTE(v2) = v2 != 0;
  v3 = v2;
  glwebtools::Mutex::Unlock(v1);
  return v3;
}


// ============================================================================
// Address:   0x1963a90 (size: 132 bytes)
// Symbol:    sub_1963A90
// Demangled: sub_1963A90
// ============================================================================
int sub_1963A90(int a1, const void **a2)
{
  glwebtools::Mutex::Self *v2;
  size_t v3;
  size_t v4;
  size_t n;
  int v6;
  int v7;
  int v8;

  v2 = *(glwebtools::Mutex::Self **)(a1 + 104);
  glwebtools::Mutex::Lock(v2);
  v3 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 104) + 8) - 12);
  v4 = *((uint32_t *)*a2 - 3);
  n = v3;
  if ( v4 <= v3 )
    n = *((uint32_t *)*a2 - 3);
  v6 = v3 - v4;
  v7 = memcmp(*(const void **)(*(uint32_t *)(a1 + 104) + 8), *a2, n);
  if ( v7 == 0 )
    v7 = v6;
  LOBYTE(v7) = v7 == 0;
  v8 = v7;
  glwebtools::Mutex::Unlock(v2);
  return v8;
}


// ============================================================================
// Address:   0x1963b20 (size: 309 bytes)
// Symbol:    sub_1963B20
// Demangled: sub_1963B20
// ============================================================================
bool sub_1963B20(int a1, uint8_t **a2)
{
  void *v2;
  size_t *v3;
  bool result;
  size_t *v5;
  typedef bool _g4_t_v6;
  typedef size_t *_g4_t_v7[4];
  typedef size_t *_g4_t_v8[3];
  typedef int _g4_t_v9[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v7)) > _g4_s1 ? (20u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v8)) > _g4_s2 ? (36u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v9)) > _g4_s3 ? (48u + sizeof(_g4_t_v9)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 20u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 36u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 48u);

  g4_std::string::construct_copy(v8, (size_t **)(a1 + 96));
  g4_std::string::append_str(v8, a2);
  g4_std::string::construct_copy((size_t **)v9, v8);
  g4_std_compat::string_reserve((size_t **)v9, 1u, 47);
  g4_std::string::construct_copy(v7, (size_t **)v9);
  g4_std::string::append_str(v7, (uint8_t **)&unk_2140410);
  v2 = (void *)(v9[0] - 12);
  if ( (uint32_t *)(v9[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v9[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  v3 = v8[0] - 3;
  if ( v8[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v8[0] - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3);
  result = false;
  if ( *((uint32_t *)*a2 - 3) != 0 )
    result = (uint8_t)sub_19718B0((char *)v7[0]) != 0;
  v5 = v7[0] - 3;
  if ( v7[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v7[0] - 1, 0xFFFFFFFF) <= 0 )
  {
    v6 = result;
    g4_std::string::Rep::M_destroy(v5);
    return v6;
  }
  return result;
}


// ============================================================================
// Address:   0x1963c60 (size: 86 bytes)
// Symbol:    sub_1963C60
// Demangled: sub_1963C60
// ============================================================================
int sub_1963C60(int a1, int a2)
{
  glwebtools::Mutex::Lock(*(glwebtools::Mutex::Self **)(a1 + 104));
  sub_1968960(*(uint32_t *)(a1 + 104) + 148, a2);
  return glwebtools::Mutex::Unlock(*(glwebtools::Mutex::Self **)(a1 + 104));
}


// ============================================================================
// Address:   0x1963cc0 (size: 86 bytes)
// Symbol:    sub_1963CC0
// Demangled: sub_1963CC0
// ============================================================================
int sub_1963CC0(int a1, int a2)
{
  glwebtools::Mutex::Lock(*(glwebtools::Mutex::Self **)(a1 + 104));
  sub_1968960(*(uint32_t *)(a1 + 104) + 132, a2);
  return glwebtools::Mutex::Unlock(*(glwebtools::Mutex::Self **)(a1 + 104));
}


// ============================================================================
// Address:   0x1963d20 (size: 1415 bytes)
// Symbol:    sub_1963D20
// Demangled: sub_1963D20
// ============================================================================
int sub_1963D20(int a1, void **a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1963d20)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}


// ============================================================================
// Address:   0x19642b0 (size: 759 bytes)
// Symbol:    sub_19642B0
// Demangled: sub_19642B0
// ============================================================================
void sub_19642B0(uint32_t *a1)
{
  int v1;
  int v2;
  int v3;
  void (*v4)(int, int, int);
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  void (*v14)(int, int, int);
  bool v15;

  v1 = a1[26];
  if ( v1 == 0 )
    goto LABEL_19;
  v2 = *(uint32_t *)(v1 + 148);
  if ( v2 != 0 )
  {
    if ( (v2 & 1) == 0 )
    {
      v14 = *(void (**)(int, int, int))(v2 & 0xFFFFFFFE);
      if ( v14 != nullptr )
        v14(v1 + 152, v1 + 152, 2);
    }
    *(uint32_t *)(v1 + 148) = 0;
  }
  v3 = *(uint32_t *)(v1 + 132);
  if ( v3 != 0 )
  {
    if ( (v3 & 1) == 0 )
    {
      v4 = *(void (**)(int, int, int))(v3 & 0xFFFFFFFE);
      if ( v4 != nullptr )
        v4(v1 + 136, v1 + 136, 2);
    }
    *(uint32_t *)(v1 + 132) = 0;
  }
  if ( *(uint8_t *)(v1 + 92) == 0 )
  {
    if ( *(uint8_t *)(v1 + 48) == 0 )
      goto LABEL_12;
    goto LABEL_23;
  }
  std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
    v1 + 96,
    *(void **)(v1 + 104));
  v15 = *(uint8_t *)(v1 + 48) == 0;
  *(uint8_t *)(v1 + 92) = 0;
  if ( !v15 )
LABEL_23:
    *(uint8_t *)(v1 + 48) = 0;
LABEL_12:
  v5 = *(uint32_t *)(v1 + 44);
  if ( (uint32_t *)(v5 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v5 - 12));
  }
  v6 = *(uint32_t *)(v1 + 24);
  if ( (uint32_t *)(v6 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v6 - 12));
  }
  v7 = *(uint32_t *)(v1 + 20);
  if ( (uint32_t *)(v7 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v7 - 12));
  }
  v8 = *(uint32_t *)(v1 + 16);
  if ( (uint32_t *)(v8 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v8 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v8 - 12));
  }
  v9 = *(uint32_t *)(v1 + 12);
  if ( (uint32_t *)(v9 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v9 - 12));
  }
  v10 = *(uint32_t *)(v1 + 8);
  if ( (uint32_t *)(v10 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v10 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v10 - 12));
  }
  glwebtools::Mutex::Destroy((glwebtools::Mutex::Self *)v1);
  opDelete((void *)v1);
LABEL_19:
  v11 = a1[25];
  if ( (uint32_t *)(v11 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v11 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v11 - 12));
  }
  v12 = a1[24];
  if ( (uint32_t *)(v12 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v12 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v12 - 12));
  }
  v13 = a1[23];
  if ( (uint32_t *)(v13 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v13 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v13 - 12));
  }
}


// ============================================================================
// Address:   0x19645b0 (size: 762 bytes)
// Symbol:    sub_19645B0
// Demangled: sub_19645B0
// ============================================================================
void sub_19645B0()
{
  uint32_t *v0;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  void (*v8)(int, int, int);
  void (*v9)(int, int, int);
  int v10[4];

  sub_1969B50();
  v0 = (uint32_t *)dword_2140420;
  if ( dword_2140420 != 0 )
  {
    if ( *(uint8_t *)dword_2140420 == 0 )
      goto LABEL_3;
    sub_195FEA0();
    v10[0] = 0;
    if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v10, 65542) == -2 )
    {
      G4_VCALL<void>(AndroidOS_JavaVM, 16, v10, 0);
      sub_4BFF00(v10[0], dword_2140434, dword_2140430);
      G4_VCALL<void>(AndroidOS_JavaVM, 20);
    }
    else
    {
      sub_4BFF00(v10[0], dword_2140434, dword_2140430);
    }
    if ( sub_1969A40() != 0 )
    {
      v7 = sub_1969A40();
      sub_1969D30(v7);
    }
    *(uint8_t *)v0 = 0;
    v0 = (uint32_t *)dword_2140420;
    if ( dword_2140420 != 0 )
    {
LABEL_3:
      v1 = v0[26];
      if ( v1 != 0 )
      {
        v2 = *(uint32_t *)(v1 + 148);
        if ( v2 != 0 )
        {
          if ( (v2 & 1) == 0 )
          {
            v9 = *(void (**)(int, int, int))(v2 & 0xFFFFFFFE);
            if ( v9 != nullptr )
              v9(v1 + 152, v1 + 152, 2);
          }
          *(uint32_t *)(v1 + 148) = 0;
        }
        v3 = *(uint32_t *)(v1 + 132);
        if ( v3 != 0 )
        {
          if ( (v3 & 1) == 0 )
          {
            v8 = *(void (**)(int, int, int))(v3 & 0xFFFFFFFE);
            if ( v8 != nullptr )
              v8(v1 + 136, v1 + 136, 2);
          }
          *(uint32_t *)(v1 + 132) = 0;
        }
        if ( *(uint8_t *)(v1 + 92) != 0 )
        {
          std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
            v1 + 96,
            *(void **)(v1 + 104));
          *(uint8_t *)(v1 + 92) = 0;
        }
        if ( *(uint8_t *)(v1 + 48) != 0 )
          *(uint8_t *)(v1 + 48) = 0;
        g4_std::string::Destroy((uint32_t *)(v1 + 44));
        g4_std::string::Destroy((uint32_t *)(v1 + 24));
        g4_std::string::Destroy((uint32_t *)(v1 + 20));
        g4_std::string::Destroy((uint32_t *)(v1 + 16));
        g4_std::string::Destroy((uint32_t *)(v1 + 12));
        g4_std::string::Destroy((uint32_t *)(v1 + 8));
        glwebtools::Mutex::Destroy((glwebtools::Mutex::Self *)v1);
        opDelete((void *)v1);
      }
      v4 = v0[25];
      if ( (uint32_t *)(v4 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v4 - 12));
      }
      v5 = v0[24];
      if ( (uint32_t *)(v5 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v5 - 12));
      }
      v6 = v0[23];
      if ( (uint32_t *)(v6 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v6 - 12));
      }
      opDelete(v0);
    }
    dword_2140420 = 0;
  }
}


// ============================================================================
// Address:   0x19648b0 (size: 1397 bytes)
// Symbol:    sub_19648B0
// Demangled: sub_19648B0
// ============================================================================
bool sub_19648B0(size_t **a1)
{
  uint32_t *v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  void *v7;
  uint8_t *v8;
  void *v9;
  bool result;
  int v11;
  void (*v12)(int, int, int);
  void (*v13)(int, int, int);
  typedef int _g4_t_v14;
  typedef uint8_t _g4_t_v15[7];
  typedef int _g4_t_v16;
  typedef size_t *_g4_t_v17;
  typedef int _g4_t_v18[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v14)) > _g4_s0 ? (12u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (29u + sizeof(_g4_t_v15)) > _g4_s1 ? (29u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v16)) > _g4_s2 ? (36u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v17)) > _g4_s3 ? (40u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v18)) > _g4_s4 ? (44u + sizeof(_g4_t_v18)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 29u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 36u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 40u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 44u);

  if ( dword_2140420 != 0 )
  {
    sub_1969B50();
    v1 = (uint32_t *)dword_2140420;
    if ( dword_2140420 != 0 )
    {
      if ( *(uint8_t *)dword_2140420 != 0 )
      {
        sub_195FEA0();
        v18[0] = 0;
        if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v18, 65542) == -2 )
        {
          G4_VCALL<void>(AndroidOS_JavaVM, 16, v18, 0);
          sub_4BFF00(v18[0], dword_2140434, dword_2140430);
          G4_VCALL<void>(AndroidOS_JavaVM, 20);
        }
        else
        {
          sub_4BFF00(v18[0], dword_2140434, dword_2140430);
        }
        if ( sub_1969A40() != 0 )
        {
          v11 = sub_1969A40();
          sub_1969D30(v11);
        }
        *(uint8_t *)v1 = 0;
        v1 = (uint32_t *)dword_2140420;
        if ( dword_2140420 == 0 )
        {
          dword_2140420 = 0;
          goto LABEL_18;
        }
      }
      v2 = v1[26];
      if ( v2 != 0 )
      {
        v3 = *(uint32_t *)(v2 + 148);
        if ( v3 != 0 )
        {
          if ( (v3 & 1) == 0 )
          {
            v13 = *(void (**)(int, int, int))(v3 & 0xFFFFFFFE);
            if ( v13 != nullptr )
              v13(v2 + 152, v2 + 152, 2);
          }
          *(uint32_t *)(v2 + 148) = 0;
        }
        v4 = *(uint32_t *)(v2 + 132);
        if ( v4 != 0 )
        {
          if ( (v4 & 1) == 0 )
          {
            v12 = *(void (**)(int, int, int))(v4 & 0xFFFFFFFE);
            if ( v12 != nullptr )
              v12(v2 + 136, v2 + 136, 2);
          }
          *(uint32_t *)(v2 + 132) = 0;
        }
        if ( *(uint8_t *)(v2 + 92) != 0 )
        {
          std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
            v2 + 96,
            *(void **)(v2 + 104));
          *(uint8_t *)(v2 + 92) = 0;
        }
        if ( *(uint8_t *)(v2 + 48) != 0 )
          *(uint8_t *)(v2 + 48) = 0;
        g4_std::string::Destroy((uint32_t *)(v2 + 44));
        g4_std::string::Destroy((uint32_t *)(v2 + 24));
        g4_std::string::Destroy((uint32_t *)(v2 + 20));
        g4_std::string::Destroy((uint32_t *)(v2 + 16));
        g4_std::string::Destroy((uint32_t *)(v2 + 12));
        g4_std::string::Destroy((uint32_t *)(v2 + 8));
        glwebtools::Mutex::Destroy((glwebtools::Mutex::Self *)v2);
        opDelete((void *)v2);
      }
      g4_std::string::Destroy(v1 + 25);
      g4_std::string::Destroy(v1 + 24);
      g4_std::string::Destroy(v1 + 23);
      opDelete(v1);
    }
    dword_2140420 = 0;
  }
LABEL_18:
  v5 = opNew(0x6Cu);
  *(uint8_t *)v5 = 0;
  *(uint32_t *)(v5 + 4) = 0;
  *(uint32_t *)(v5 + 8) = 0;
  *(uint32_t *)(v5 + 12) = 0;
  *(uint32_t *)(v5 + 16) = 0;
  *(uint32_t *)(v5 + 20) = 0;
  *(uint32_t *)(v5 + 24) = 0;
  *(uint32_t *)(v5 + 28) = 0;
  *(uint32_t *)(v5 + 32) = 0;
  *(uint32_t *)(v5 + 36) = 0;
  *(uint32_t *)(v5 + 40) = 0;
  *(uint32_t *)(v5 + 44) = 0;
  *(uint8_t *)(v5 + 48) = 0;
  *(uint8_t *)(v5 + 49) = 0;
  *(uint32_t *)(v5 + 52) = 0;
  *(uint32_t *)(v5 + 56) = 0;
  *(uint32_t *)(v5 + 60) = 0;
  *(uint32_t *)(v5 + 64) = 0;
  *(uint32_t *)(v5 + 68) = 0;
  *(uint32_t *)(v5 + 72) = 0;
  *(uint32_t *)(v5 + 76) = 0;
  *(uint32_t *)(v5 + 80) = 0;
  *(uint32_t *)(v5 + 84) = 0;
  *(uint8_t *)(v5 + 88) = 0;
  *(uint8_t *)(v5 + 89) = 0;
  *(uint32_t *)(v5 + 92) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(v5 + 96) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(v5 + 100) = (uint32_t)(uintptr_t)(&dword_213B814);
  v6 = v5;
  v14 = opNew(0xA8u);
  glwebtools::Mutex::Construct((glwebtools::Mutex::Self *)v14);
  dword_2140420 = v6;
  *(uint32_t *)(v14 + 8) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(v14 + 12) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(v14 + 16) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(v14 + 20) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(v14 + 24) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint8_t *)(v14 + 40) = 0;
  *(uint8_t *)(v14 + 41) = 0;
  *(uint8_t *)(v14 + 42) = 0;
  *(uint32_t *)(v14 + 44) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint8_t *)(v14 + 48) = 0;
  *(uint8_t *)(v14 + 92) = 0;
  *(uint8_t *)(v14 + 120) = 0;
  *(uint32_t *)(v14 + 124) = 0;
  *(uint32_t *)(v14 + 128) = 0;
  *(uint32_t *)(v14 + 132) = 0;
  *(uint32_t *)(v14 + 148) = 0;
  *(uint8_t *)(v14 + 164) = 0;
  *(uint32_t *)(v6 + 104) = v14;
  sub_1971FB0(&v15[3]);
  g4_std::string::assign_str((size_t **)(dword_2140420 + 96), (size_t **)&v15[3]);
  v7 = (void *)(*(uint32_t *)&v15[3] - 12);
  if ( (uint32_t *)(*(uint32_t *)&v15[3] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v15[3] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  if ( *(*a1 - 3) != 0 )
    g4_std::string::construct_copy((size_t **)&v16, a1);
  else
    g4_std::string::construct_from_cstr(&v16, "popup_lib_wd");
  sub_1972660(&v16);
  sub_19718F0(&v16);
  g4_std::string::assign_str((size_t **)(dword_2140420 + 100), (size_t **)&v16);
  v8 = (uint8_t *)v16;
  if ( *(int *)(v16 - 4) >= 0 )
  {
    sub_19397C0((const void **)&v16);
    v8 = (uint8_t *)v16;
  }
  if ( *v8 == 47 )
  {
    if ( *((uint32_t *)v8 - 3) == 0 )
      sub_1900210("basic_string::substr");
    sub_193A6F0(&v17, &v16, 1u, 0xFFFFFFFF);
    g4_std::string::assign_str((size_t **)&v16, &v17);
    g4_std::string::Destroy(&v17);
  }
  sub_1971D40(dword_2140420 + 96, &v16);
  g4_std::string::append_str((size_t **)(dword_2140420 + 96), (uint8_t **)&v16);
  sub_1969930();
  v9 = (void *)(v16 - 12);
  if ( (uint32_t *)(v16 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v16 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
  result = false;
  if ( dword_2140420 != 0 )
    return sub_1969A40() != 0;
  return result;
}


// ============================================================================
// Address:   0x1964e30 (size: 4350 bytes)
// Symbol:    sub_1964E30
// Demangled: sub_1964E30
// ============================================================================
int sub_1964E30(int a1, size_t **a2, Json::Value::Self *a3, glwebtools::Mutex::Self *a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1964e30)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6);
}


// ============================================================================
// Address:   0x1966c10 (size: 833 bytes)
// Symbol:    sub_1966C10
// Demangled: sub_1966C10
// ============================================================================
size_t **sub_1966C10(size_t **a1, int a2)
{
  int v2;
  size_t *v3;
  uint32_t *v5;
  uint32_t *v6;
  int *i;
  int *j;
  int v9;
  size_t v10;
  size_t v11;
  size_t v12;
  int v13;
  int v14;
  size_t v15;
  int v16;
  size_t v17;
  size_t v18;
  size_t v19;
  int v20;
  int v21;
  size_t v22;
  size_t v23;
  int v24;
  typedef size_t _g4_t_v25;
  typedef size_t _g4_t_v26;
  typedef size_t _g4_t_v27;
  typedef uint32_t *_g4_t_v28;
  typedef size_t **_g4_t_v29;
  typedef int *_g4_t_v30;
  typedef size_t **_g4_t_v31;
  typedef size_t *_g4_t_s2;
  typedef size_t **_g4_t_v33;
  typedef size_t *_g4_t_v34[4];
  typedef size_t *_g4_t_v35[2];
  typedef size_t *_g4_t_v36;
  typedef size_t *_g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef void *_g4_t_v40;
  typedef int *_g4_t_v41;
  typedef int *_g4_t_v42;
  typedef int _g4_t_v43;
  typedef size_t ***_g4_t_v44;
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (0u + sizeof(_g4_t_v25)) > _g4_s0 ? (0u + sizeof(_g4_t_v25)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v26)) > _g4_s1 ? (0u + sizeof(_g4_t_v26)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v27)) > _g4_s2 ? (4u + sizeof(_g4_t_v27)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v28)) > _g4_s3 ? (8u + sizeof(_g4_t_v28)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v29)) > _g4_s4 ? (12u + sizeof(_g4_t_v29)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v30)) > _g4_s5 ? (16u + sizeof(_g4_t_v30)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v31)) > _g4_s6 ? (16u + sizeof(_g4_t_v31)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_s2)) > _g4_s7 ? (20u + sizeof(_g4_t_s2)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v33)) > _g4_s8 ? (28u + sizeof(_g4_t_v33)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v34)) > _g4_s9 ? (48u + sizeof(_g4_t_v34)) : _g4_s9,
    _g4_s11 = (64u + sizeof(_g4_t_v35)) > _g4_s10 ? (64u + sizeof(_g4_t_v35)) : _g4_s10,
    _g4_s12 = (72u + sizeof(_g4_t_v36)) > _g4_s11 ? (72u + sizeof(_g4_t_v36)) : _g4_s11,
    _g4_s13 = (76u + sizeof(_g4_t_v37)) > _g4_s12 ? (76u + sizeof(_g4_t_v37)) : _g4_s12,
    _g4_s14 = (80u + sizeof(_g4_t_v38)) > _g4_s13 ? (80u + sizeof(_g4_t_v38)) : _g4_s13,
    _g4_s15 = (84u + sizeof(_g4_t_v39)) > _g4_s14 ? (84u + sizeof(_g4_t_v39)) : _g4_s14,
    _g4_s16 = (88u + sizeof(_g4_t_v40)) > _g4_s15 ? (88u + sizeof(_g4_t_v40)) : _g4_s15,
    _g4_s17 = (92u + sizeof(_g4_t_v41)) > _g4_s16 ? (92u + sizeof(_g4_t_v41)) : _g4_s16,
    _g4_s18 = (96u + sizeof(_g4_t_v42)) > _g4_s17 ? (96u + sizeof(_g4_t_v42)) : _g4_s17,
    _g4_s19 = (100u + sizeof(_g4_t_v43)) > _g4_s18 ? (100u + sizeof(_g4_t_v43)) : _g4_s18,
    _g4_s20 = (120u + sizeof(_g4_t_v44)) > _g4_s19 ? (120u + sizeof(_g4_t_v44)) : _g4_s19
  };
  alignas(16) uint8_t _g4_sf[_g4_s20];
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 0u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 0u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 4u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 8u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 16u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 16u);
  _g4_t_s2 &s2 = *reinterpret_cast<_g4_t_s2 *>(_g4_sf + 20u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 28u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 48u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 64u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 72u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 76u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 80u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 84u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 88u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 92u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 96u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 100u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 120u);

  v44 = &a1;
  v2 = a2;
  v29 = a1;
  g4_std::string::construct_copy(v34, (size_t **)(dword_2140420 + 92));
  if ( *(uint8_t *)v2 == 0 || *(uint8_t *)(v2 + 52) == 0 )
    goto LABEL_2;
  v5 = *(uint32_t **)(v2 + 64);
  v39 = 0;
  v40 = nullptr;
  v43 = 0;
  v41 = &v39;
  v42 = &v39;
  if ( v5 == nullptr )
  {
    v6 = nullptr;
LABEL_44:
    std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
      (int)(uintptr_t)(&v38),
      v6);
LABEL_2:
    g4_std::string::construct_from_cstr(v29, (char *)&unk_1B15112);
    goto LABEL_3;
  }
  v6 = g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_copy(
         (int)(uintptr_t)(&v38),
         v5,
         (int)(uintptr_t)(&v39));
  v40 = v6;
  for ( i = (int *)(v6); i[2] != 0; i = (int *)i[2] )
    ;
  v41 = i;
  for ( j = (int *)(v6); j[3] != 0; j = (int *)j[3] )
    ;
  v9 = *(uint32_t *)(v2 + 76);
  v42 = j;
  v43 = v9;
  if ( v6 == nullptr )
    goto LABEL_44;
  s2 = v34[0];
  v30 = &v39;
  v28 = v6;
  v10 = *(v34[0] - 3);
  do
  {
    while ( 1 )
    {
      v11 = *(uint32_t *)(v6[4] - 12);
      v12 = v11;
      v25 = v10;
      if ( v10 <= v11 )
        v12 = v10;
      v13 = memcmp((const void *)v6[4], s2, v12);
      v10 = v25;
      v14 = v11 - v25;
      if ( v13 == 0 )
        v13 = v14;
      if ( v13 < 0 )
        break;
      v30 = (int *)(v6);
      v6 = (uint32_t *)v6[2];
      if ( v6 == nullptr )
        goto LABEL_22;
    }
    v6 = (uint32_t *)v6[3];
  }
  while ( v6 != nullptr );
LABEL_22:
  v6 = v28;
  if ( v30 == &v39 )
    goto LABEL_44;
  v15 = v25;
  v27 = *(uint32_t *)(v30[4] - 12);
  if ( v27 <= v25 )
    v15 = *(uint32_t *)(v30[4] - 12);
  v16 = memcmp(s2, (const void *)v30[4], v15);
  if ( v16 == 0 )
    v16 = v25 - v27;
  if ( v16 < 0 )
    goto LABEL_44;
  v17 = v25;
  v31 = (size_t **)&v39;
  do
  {
    while ( 1 )
    {
      v18 = v17;
      v19 = *(uint32_t *)(v6[4] - 12);
      v26 = v17;
      if ( v19 <= v17 )
        v18 = *(uint32_t *)(v6[4] - 12);
      v20 = memcmp((const void *)v6[4], s2, v18);
      v17 = v26;
      v21 = v19 - v26;
      if ( v20 == 0 )
        v20 = v21;
      if ( v20 < 0 )
        break;
      v31 = (size_t **)v6;
      v6 = (uint32_t *)v6[2];
      if ( v6 == nullptr )
        goto LABEL_36;
    }
    v6 = (uint32_t *)v6[3];
  }
  while ( v6 != nullptr );
LABEL_36:
  if ( v31 == (size_t **)&v39 )
    goto LABEL_45;
  v22 = v26;
  v23 = *(v31[4] - 3);
  if ( v23 <= v26 )
    v22 = *(v31[4] - 3);
  v24 = memcmp(s2, v31[4], v22);
  if ( v24 == 0 )
    v24 = v26 - v23;
  if ( v24 < 0 )
  {
LABEL_45:
    v35[0] = (size_t *)(&dword_213B814);
    g4_std::string::construct_copy(&v36, v34);
    g4_std::string::construct_copy(&v37, v35);
    g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_insert_unique(
      (int *)&v33,
      &v38,
      (int)(uintptr_t)(v31),
      (const void **)&v36);
    v31 = v33;
    g4_std::string::Destroy(&v37);
    g4_std::string::Destroy(&v36);
    g4_std::string::Destroy(v35);
  }
  g4_std::string::construct_copy(v29, v31 + 5);
  std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
    (int)(uintptr_t)(&v38),
    v40);
LABEL_3:
  v3 = v34[0] - 3;
  if ( v34[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v34[0] - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3);
  return v29;
}


// [Deduplicated: canonical JNI definition in JNI_ExternalBridges.cpp] (Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnAssetTracking(int, int, int))


// ============================================================================
// Address:   0x1967c90 (size: 1492 bytes)
// Symbol:    sub_1967C90
// Demangled: sub_1967C90
// ============================================================================
int sub_1967C90(int a1, unsigned int *a2)
{
  unsigned int v2;
  int *v3;
  size_t v4;
  void **v5;
  void **v6;
  size_t v7;
  void **v8;
  void **v9;
  size_t v10;
  void **v11;
  void **v12;
  char *v13;
  char *v14;
  uint32_t *v15;
  int *v17;
  size_t v18;
  char v19;
  char *v20;
  char *i;
  char *v22;
  char v23;
  char *j;
  size_t *v25;
  size_t *v26;
  unsigned int v27;
  char v28;
  int v29;
  unsigned int v30;
  unsigned int v31;
  int v32;
  bool v33;
  char v34;
  typedef unsigned int _g4_t_v35;
  typedef char _g4_t_v37;
  typedef char _g4_t_v38;
  typedef char _g4_t_v39;
  typedef uint8_t *_g4_t_v40;
  typedef char _g4_t_v42;
  typedef char _g4_t_v43;
  typedef unsigned int _g4_t_v44;
  typedef size_t **_g4_t_v45;
  typedef char *_g4_t_v46;
  typedef int _g4_t_v47;
  typedef void *_g4_t_dest[2];
  typedef size_t _g4_t_v49;
  typedef void *_g4_t_src[2];
  typedef size_t _g4_t_v51;
  typedef int _g4_t_v52;
  typedef void *_g4_t_v53[2];
  typedef size_t _g4_t_v54;
  typedef void *_g4_t_v55[2];
  typedef size_t _g4_t_v56;
  typedef int _g4_t_v57;
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (8u + sizeof(_g4_t_v35)) > _g4_s0 ? (8u + sizeof(_g4_t_v35)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v37)) > _g4_s1 ? (16u + sizeof(_g4_t_v37)) : _g4_s1,
    _g4_s3 = (39u + sizeof(_g4_t_v38)) > _g4_s2 ? (39u + sizeof(_g4_t_v38)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v39)) > _g4_s3 ? (40u + sizeof(_g4_t_v39)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v40)) > _g4_s4 ? (40u + sizeof(_g4_t_v40)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v42)) > _g4_s5 ? (48u + sizeof(_g4_t_v42)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v43)) > _g4_s6 ? (48u + sizeof(_g4_t_v43)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v44)) > _g4_s7 ? (48u + sizeof(_g4_t_v44)) : _g4_s7,
    _g4_s9 = (80u + sizeof(_g4_t_v45)) > _g4_s8 ? (80u + sizeof(_g4_t_v45)) : _g4_s8,
    _g4_s10 = (84u + sizeof(_g4_t_v46)) > _g4_s9 ? (84u + sizeof(_g4_t_v46)) : _g4_s9,
    _g4_s11 = (88u + sizeof(_g4_t_v47)) > _g4_s10 ? (88u + sizeof(_g4_t_v47)) : _g4_s10,
    _g4_s12 = (96u + sizeof(_g4_t_dest)) > _g4_s11 ? (96u + sizeof(_g4_t_dest)) : _g4_s11,
    _g4_s13 = (104u + sizeof(_g4_t_v49)) > _g4_s12 ? (104u + sizeof(_g4_t_v49)) : _g4_s12,
    _g4_s14 = (112u + sizeof(_g4_t_src)) > _g4_s13 ? (112u + sizeof(_g4_t_src)) : _g4_s13,
    _g4_s15 = (120u + sizeof(_g4_t_v51)) > _g4_s14 ? (120u + sizeof(_g4_t_v51)) : _g4_s14,
    _g4_s16 = (128u + sizeof(_g4_t_v52)) > _g4_s15 ? (128u + sizeof(_g4_t_v52)) : _g4_s15,
    _g4_s17 = (132u + sizeof(_g4_t_v53)) > _g4_s16 ? (132u + sizeof(_g4_t_v53)) : _g4_s16,
    _g4_s18 = (140u + sizeof(_g4_t_v54)) > _g4_s17 ? (140u + sizeof(_g4_t_v54)) : _g4_s17,
    _g4_s19 = (144u + sizeof(_g4_t_v55)) > _g4_s18 ? (144u + sizeof(_g4_t_v55)) : _g4_s18,
    _g4_s20 = (152u + sizeof(_g4_t_v56)) > _g4_s19 ? (152u + sizeof(_g4_t_v56)) : _g4_s19,
    _g4_s21 = (156u + sizeof(_g4_t_v57)) > _g4_s20 ? (156u + sizeof(_g4_t_v57)) : _g4_s20
  };
  alignas(16) uint8_t _g4_sf[_g4_s21];
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 8u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 16u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 39u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 40u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 40u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 48u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 48u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 48u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 80u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 84u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 88u);
  _g4_t_dest &dest = *reinterpret_cast<_g4_t_dest *>(_g4_sf + 96u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 104u);
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 112u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 120u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 128u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 132u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 140u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 144u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 152u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 156u);

  _BitScanReverse(&v2, (char *)src + 1 - (char *)src);
  src[0] = (void *)(uintptr_t)(off_7C);
  v45 = nullptr;
  v46 = nullptr;
  v47 = 0;
  v51 = 1;
  g4_std::introsort_loop_char_int_ebd26b((char *)src, (char *)src + 1, 2 * (31 - (v2 ^ 0x1F)));
  v3 = (int *)((char *)src + 1);
  if ( (char *)src + 1 - (char *)src > 16 )
  {
    do
    {
      while ( 1 )
      {
        v42 = *(uint8_t *)v3;
        if ( *(char *)v3 < SLOBYTE(src[0]) )
          break;
        v19 = *((uint8_t *)v3 - 1);
        v20 = (char *)v3;
        if ( v19 > v42 )
        {
          v20 = (char *)v3 - 1;
          for ( i = (char *)v3; ; i = v20-- )
          {
            *i = v19;
            v19 = *(v20 - 1);
            if ( v42 >= v19 )
              break;
          }
        }
        v3 = (int *)((char *)v3 + 1);
        *v20 = v42;
        if ( v3 == &v52 )
          goto LABEL_37;
      }
      v17 = (int *)((char *)v3 + 1);
      v18 = (char *)v3 - (char *)src;
      if ( v18 != 0 )
        memmove((char *)v17 - v18, src, v18);
      v3 = v17;
      LOBYTE(src[0]) = v42;
    }
    while ( v17 != &v52 );
    do
    {
LABEL_37:
      v43 = *(uint8_t *)v3;
      v22 = (char *)v3;
      v23 = *((uint8_t *)v3 - 1);
      if ( *(char *)v3 < v23 )
      {
        v22 = (char *)v3 - 1;
        for ( j = (char *)v3; ; j = v22-- )
        {
          *j = v23;
          v23 = *(v22 - 1);
          if ( v43 >= v23 )
            break;
        }
      }
      v3 = (int *)((char *)v3 + 1);
      *v22 = v43;
    }
    while ( v3 != (int *)((char *)src + 1) );
  }
  v4 = v51;
  dest[0] = nullptr;
  v49 = v51;
  v5 = dest;
  v6 = src;
  if ( v51 > 8 )
  {
    v5 = (void **)opNewArray(v51);
    dest[0] = v5;
    v6 = (void **)src[0];
    v4 = v49;
  }
  memcpy(v5, v6, v4);
  v7 = v49;
  v53[0] = nullptr;
  v54 = v49;
  v8 = v53;
  v9 = dest;
  if ( v49 > 8 )
  {
    v8 = (void **)opNewArray(v49);
    v53[0] = v8;
    v9 = (void **)dest[0];
    v7 = v54;
  }
  memcpy(v8, v9, v7);
  v10 = v54;
  v55[0] = nullptr;
  v56 = v54;
  if ( v54 > 8 )
  {
    v12 = (void **)opNewArray(v54);
    v55[0] = v12;
    v11 = (void **)v53[0];
    v10 = v56;
  }
  else
  {
    v11 = v53;
    v12 = v55;
  }
  memcpy(v12, v11, v10);
  v57 = 1;
  if ( v54 > 8 && v53[0] != nullptr )
    opDeleteArray(v53[0]);
  sub_1265660((char **)&v45, a2, (int)(uintptr_t)(v55));
  if ( v56 > 8 && v55[0] != nullptr )
    opDeleteArray(v55[0]);
  if ( v49 > 8 && dest[0] != nullptr )
    opDeleteArray(dest[0]);
  if ( v51 > 8 && src[0] != nullptr )
    opDeleteArray(src[0]);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::assign_str((size_t **)a1, v45 + 1);
  g4_std::string::assign_str((size_t **)(a1 + 4), v45 + 2);
  g4_std::string::assign_str((size_t **)(a1 + 8), v45 + 3);
  g4_std::string::assign_str((size_t **)(a1 + 12), v45 + 4);
  g4_std::string::assign_str((size_t **)(a1 + 16), v45 + 5);
  g4_std::string::assign_str((size_t **)(a1 + 20), v45 + 6);
  g4_std::string::assign_str((size_t **)(a1 + 24), v45 + 7);
  v13 = v46;
  v14 = (char *)v45;
  if ( (unsigned int)(v46 - (char *)v45) > 0x23 )
  {
    v25 = v45[8];
    v26 = (size_t *)((char *)v25 + *(v25 - 3));
    if ( v25 == v26 )
      goto LABEL_60;
    if ( *(uint8_t *)v25 == 45 )
    {
      v27 = (unsigned int)(uintptr_t)(v25) + 1;
      v38 = 1;
    }
    else
    {
      v38 = 0;
      v27 = (unsigned int)(uintptr_t)(v25) + (*(uint8_t *)v25 == 43);
    }
    v44 = 0;
    v39 = 0;
    if ( v27 <= (unsigned int)(uintptr_t)(v26) - 1 )
    {
      v28 = *((uint8_t *)v26 - 1);
      if ( v28 > 47 && v28 <= 57 )
      {
        v37 = 0;
        v40 = (uint8_t *)((char *)v26 - 2);
        v44 = v28 - 48;
        if ( v27 <= (unsigned int)(uintptr_t)(v26) - 2 )
        {
          v35 = v27;
          v29 = 10;
          while ( 1 )
          {
            if ( (uint8_t)(*v40 - 48) > 9u
              || (v30 = (char)*v40 - 48, v31 = v29 * v30, v30 != 0) && v29 != v31 / v30
              || v44 > ~v31
              || v37 != 0 && v30 != 0 )
            {
              v14 = (char *)v45;
              v39 = 0;
              v13 = v46;
              goto LABEL_56;
            }
            --v40;
            v44 += v31;
            if ( v35 > (unsigned int)(uintptr_t)(v40) )
              break;
            v33 = v29 == 10 * v29 / 0xAu;
            v29 *= 10;
            v34 = v37;
            if ( !v33 )
              v34 = 1;
            v37 = v34;
          }
          v14 = (char *)v45;
          v13 = v46;
        }
        v39 = 1;
      }
    }
LABEL_56:
    v32 = -v44;
    if ( v38 == 0 )
      v32 = v44;
    if ( v39 == 0 )
LABEL_60:
      std::terminate();
    *(uint32_t *)(a1 + 28) = v32;
  }
  if ( v14 != v13 )
  {
    do
    {
      v15 = (uint32_t *)(*(uint32_t *)v14 - 12);
      if ( v15 != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v14 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v15);
      }
      v14 += 4;
    }
    while ( v13 != v14 );
    v14 = (char *)v45;
  }
  if ( v14 != nullptr )
    opDelete(v14);
  return a1;
}


// ============================================================================
// Address:   0x19684f0 (size: 1064 bytes)
// Symbol:    sub_19684F0
// Demangled: sub_19684F0
// ============================================================================
void sub_19684F0(int a1)
{
  int Instance;
  unsigned int *v2;
  unsigned int *v3;
  size_t v4;
  size_t v5;
  size_t v6;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  void *v12;
  int v13;
  void *v14;
  void *v15;
  void *v16;
  void *v17;
  void *v18;
  void *v19;
  void *v20;
  void *v21;
  typedef size_t _g4_t_n;
  typedef uint32_t *_g4_t_v23;
  typedef void *_g4_t_s2;
  typedef unsigned int *_g4_t_v25;
  typedef char _g4_t_v26;
  typedef int _g4_t_v27[2];
  typedef char _g4_t_v28[4];
  typedef unsigned int _g4_t_v29;
  typedef uint32_t *_g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int *_g4_t_v38;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (0u + sizeof(_g4_t_n)) > _g4_s0 ? (0u + sizeof(_g4_t_n)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v23)) > _g4_s1 ? (8u + sizeof(_g4_t_v23)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_s2)) > _g4_s2 ? (12u + sizeof(_g4_t_s2)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v25)) > _g4_s3 ? (16u + sizeof(_g4_t_v25)) : _g4_s3,
    _g4_s5 = (31u + sizeof(_g4_t_v26)) > _g4_s4 ? (31u + sizeof(_g4_t_v26)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v27)) > _g4_s5 ? (40u + sizeof(_g4_t_v27)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v28)) > _g4_s6 ? (48u + sizeof(_g4_t_v28)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v29)) > _g4_s7 ? (52u + sizeof(_g4_t_v29)) : _g4_s7,
    _g4_s9 = (56u + sizeof(_g4_t_v30)) > _g4_s8 ? (56u + sizeof(_g4_t_v30)) : _g4_s8,
    _g4_s10 = (72u + sizeof(_g4_t_v31)) > _g4_s9 ? (72u + sizeof(_g4_t_v31)) : _g4_s9,
    _g4_s11 = (76u + sizeof(_g4_t_v32)) > _g4_s10 ? (76u + sizeof(_g4_t_v32)) : _g4_s10,
    _g4_s12 = (80u + sizeof(_g4_t_v33)) > _g4_s11 ? (80u + sizeof(_g4_t_v33)) : _g4_s11,
    _g4_s13 = (84u + sizeof(_g4_t_v34)) > _g4_s12 ? (84u + sizeof(_g4_t_v34)) : _g4_s12,
    _g4_s14 = (88u + sizeof(_g4_t_v35)) > _g4_s13 ? (88u + sizeof(_g4_t_v35)) : _g4_s13,
    _g4_s15 = (92u + sizeof(_g4_t_v36)) > _g4_s14 ? (92u + sizeof(_g4_t_v36)) : _g4_s14,
    _g4_s16 = (96u + sizeof(_g4_t_v37)) > _g4_s15 ? (96u + sizeof(_g4_t_v37)) : _g4_s15,
    _g4_s17 = (112u + sizeof(_g4_t_v38)) > _g4_s16 ? (112u + sizeof(_g4_t_v38)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_n &n = *reinterpret_cast<_g4_t_n *>(_g4_sf + 0u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 8u);
  _g4_t_s2 &s2 = *reinterpret_cast<_g4_t_s2 *>(_g4_sf + 12u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 16u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 31u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 40u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 48u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 52u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 56u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 72u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 76u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 80u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 84u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 88u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 92u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 96u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 112u);

  v38 = &a1;
  Instance = gaia::Gaia::GetInstance();
  g4_std::string::construct_copy((size_t **)v27, (size_t **)(Instance + 240));
  if ( g4_std::string::compare((const void **)v27, (char *)&unk_1B15112) == 0 )
    __assert2(
      "F:/G4/G4_UP8Shop/lib/popuplib/src/PopUpsLib/PopUpsLib.cpp",
      176,
      "std::string GetClientID()",
      "clientID != \"\"");
  sub_197C1D0(v28);
  v23 = v30;
  v2 = &v29;
  v25 = &v29;
  if ( v30 != nullptr )
  {
    v3 = v30;
    s2 = (void *)v27[0];
    v4 = *(uint32_t *)(v27[0] - 12);
    do
    {
      while ( 1 )
      {
        v5 = *(uint32_t *)(v3[4] - 12);
        v6 = v5;
        n = v4;
        if ( v4 <= v5 )
          v6 = v4;
        v7 = memcmp((const void *)v3[4], s2, v6);
        v4 = n;
        v8 = v5 - n;
        if ( v7 == 0 )
          v7 = v8;
        if ( v7 < 0 )
          break;
        v25 = v3;
        v3 = (unsigned int *)v3[2];
        if ( v3 == nullptr )
          goto LABEL_12;
      }
      v3 = (unsigned int *)v3[3];
    }
    while ( v3 != nullptr );
LABEL_12:
    v2 = &v29;
    if ( v25 != &v29 )
    {
      v9 = *(uint32_t *)(v25[4] - 12);
      v10 = v9;
      if ( n <= v9 )
        v10 = n;
      v11 = memcmp(s2, (const void *)v25[4], v10);
      v2 = &v29;
      if ( v11 == 0 )
        v11 = n - v9;
      if ( v11 >= 0 )
        v2 = v25;
      v25 = v2;
    }
  }
  sub_1960100((int)(uintptr_t)(v2), v23);
  if ( v25 == &v29 && (uint8_t)(uintptr_t)sub_19604C0((int)(uintptr_t)(&v29), (void **)v27) == 0 )
    sub_197B550(&v26, v27);
  v12 = (void *)(v27[0] - 12);
  if ( (uint32_t *)(v27[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v27[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v12);
  }
  v13 = gaia::Gaia::GetInstance();
  g4_std::string::construct_copy((size_t **)v27, (size_t **)(v13 + 240));
  if ( g4_std::string::compare((const void **)v27, (char *)&unk_1B15112) == 0 )
    __assert2(
      "F:/G4/G4_UP8Shop/lib/popuplib/src/PopUpsLib/PopUpsLib.cpp",
      176,
      "std::string GetClientID()",
      "clientID != \"\"");
  sub_197B6E0((int)(uintptr_t)v28, (int)(uintptr_t)&v26, (uint8_t **)v27);
  if ( v28[0] != 0 )
  {
    sub_1967C90((int)(uintptr_t)(&v31), &v29);
    sub_19799E0(&v31);
    v14 = (void *)(v37 - 12);
    if ( (uint32_t *)(v37 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v37 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v14);
    }
    v15 = (void *)(v36 - 12);
    if ( (uint32_t *)(v36 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v36 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v15);
    }
    v16 = (void *)(v35 - 12);
    if ( (uint32_t *)(v35 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v35 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v16);
    }
    v17 = (void *)(v34 - 12);
    if ( (uint32_t *)(v34 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v34 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v17);
    }
    v18 = (void *)(v33 - 12);
    if ( (uint32_t *)(v33 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v33 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v18);
    }
    v19 = (void *)(v32 - 12);
    if ( (uint32_t *)(v32 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v32 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v19);
    }
    v20 = (void *)(v31 - 12);
    if ( (uint32_t *)(v31 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v31 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v20);
    }
    sub_197B900(&v26, v27);
    if ( v28[0] != 0 )
    {
      g4_std::string::Destroy(&v29);
      v28[0] = 0;
    }
  }
  v21 = (void *)(v27[0] - 12);
  if ( (uint32_t *)(v27[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v27[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v21);
  }
}


// ============================================================================
// Address:   0x1968928 (size: 1 bytes)
// Symbol:    nullsub_874
// Demangled: nullsub_874
// ============================================================================
void nullsub_874()
{
  ;
}


// ============================================================================
// Address:   0x1968960 (size: 564 bytes)
// Symbol:    sub_1968960
// Demangled: sub_1968960
// ============================================================================
int *sub_1968960(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  void (*v6)(int *, int *, int);
  int v8;
  int v9;
  void (*v10)(int *, int *, int);
  void (*v11)(int *, int *, int);
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v12)) > _g4_s0 ? (0u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v13)) > _g4_s1 ? (4u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v14)) > _g4_s2 ? (8u + sizeof(_g4_t_v14)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v15)) > _g4_s3 ? (12u + sizeof(_g4_t_v15)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v16)) > _g4_s4 ? (16u + sizeof(_g4_t_v16)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v17)) > _g4_s5 ? (20u + sizeof(_g4_t_v17)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v18)) > _g4_s6 ? (24u + sizeof(_g4_t_v18)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v19)) > _g4_s7 ? (28u + sizeof(_g4_t_v19)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 0u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 4u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 16u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 20u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 24u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 28u);

  v12 = 0;
  v2 = *a2;
  if ( *a2 == 0 )
  {
    v16 = 0;
    goto LABEL_7;
  }
  v12 = *a2;
  if ( (v2 & 1) != 0 )
  {
    v13 = a2[1];
    v3 = a2[3];
    v14 = a2[2];
    v15 = v3;
  }
  else
  {
    (*(void (**)(int *, int *, uint32_t))(v2 & 0xFFFFFFFE))(a2 + 1, &v13, 0);
    v2 = v12;
    v16 = 0;
    if ( v12 == 0 )
      goto LABEL_7;
  }
  v16 = v2;
  if ( (v2 & 1) != 0 )
  {
    v17 = v13;
    v18 = v14;
    v19 = v15;
  }
  else
  {
    (*(void (**)(int *, int *, int))(v2 & 0xFFFFFFFE))(&v13, &v17, 1);
  }
  v12 = 0;
LABEL_7:
  v4 = *a1;
  if ( *a1 != 0 )
  {
    v12 = *a1;
    if ( (v4 & 1) != 0 )
    {
      v13 = a1[1];
      v14 = a1[2];
      v15 = a1[3];
    }
    else
    {
      (*(void (**)(int *, int *, int))(v4 & 0xFFFFFFFE))(a1 + 1, &v13, 1);
    }
    *a1 = 0;
  }
  if ( a1 == &v16 )
  {
    v9 = *a1;
LABEL_32:
    if ( v9 != 0 && (v9 & 1) == 0 )
    {
      v11 = *(void (**)(int *, int *, int))(v9 & 0xFFFFFFFE);
      if ( v11 != nullptr )
        v11(&v17, &v17, 2);
    }
    goto LABEL_16;
  }
  v5 = v16;
  if ( v16 != 0 )
  {
    *a1 = v16;
    if ( (v5 & 1) != 0 )
    {
      a1[1] = v17;
      a1[2] = v18;
      a1[3] = v19;
    }
    else
    {
      (*(void (**)(int *, int *, int))(v5 & 0xFFFFFFFE))(&v17, a1 + 1, 1);
    }
    v16 = 0;
    goto LABEL_16;
  }
  v8 = *a1;
  if ( *a1 != 0 )
  {
    v9 = 0;
    if ( (v8 & 1) == 0 )
    {
      v10 = *(void (**)(int *, int *, int))(v8 & 0xFFFFFFFE);
      if ( v10 != nullptr )
      {
        v10(a1 + 1, a1 + 1, 2);
        v9 = v16;
      }
    }
    *a1 = 0;
    goto LABEL_32;
  }
LABEL_16:
  if ( v12 != 0 && (v12 & 1) == 0 )
  {
    v6 = *(void (**)(int *, int *, int))(v12 & 0xFFFFFFFE);
    if ( v6 != nullptr )
      v6(&v13, &v13, 2);
  }
  return a1;
}


// ============================================================================
// Address:   0x1968ba0 (size: 1617 bytes)
// Symbol:    sub_1968BA0
// Demangled: sub_1968BA0
// ============================================================================
int sub_1968BA0(int a1, int a2, int *a3)
{
  uint8_t *v3;
  int v4;
  uint32_t *v5;
  size_t **v6;
  size_t *v7;
  size_t *v8;
  int v10;
  uint32_t *v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef uint32_t *_g4_t_v15;
  typedef size_t **_g4_t_v16;
  typedef uint32_t *_g4_t_v17;
  typedef size_t _g4_t_v18;
  typedef size_t _g4_t_v19;
  typedef size_t *_g4_t_v20;
  typedef uint32_t *_g4_t_v21;
  typedef uint32_t *_g4_t_v22;
  typedef int (**_g4_t_v23)(int);
  typedef int _g4_t_v24;
  typedef int (**_g4_t_v25)(int);
  typedef uint32_t _g4_t_v26[3];
  typedef uint8_t *_g4_t_v27;
  typedef uint8_t *_g4_t_v28;
  typedef uint8_t *_g4_t_v29;
  typedef int _g4_t_v30;
  typedef volatile int32_t *_g4_t_v31[2];
  typedef size_t *_g4_t_v32;
  typedef uint32_t _g4_t_v33[38];
  enum : size_t {
    _g4_s0 = 304u,
    _g4_s1 = (0u + sizeof(_g4_t_v12)) > _g4_s0 ? (0u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v13)) > _g4_s1 ? (0u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v14)) > _g4_s2 ? (4u + sizeof(_g4_t_v14)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v15)) > _g4_s3 ? (4u + sizeof(_g4_t_v15)) : _g4_s3,
    _g4_s5 = (4u + sizeof(_g4_t_v16)) > _g4_s4 ? (4u + sizeof(_g4_t_v16)) : _g4_s4,
    _g4_s6 = (4u + sizeof(_g4_t_v17)) > _g4_s5 ? (4u + sizeof(_g4_t_v17)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v18)) > _g4_s6 ? (12u + sizeof(_g4_t_v18)) : _g4_s6,
    _g4_s8 = (12u + sizeof(_g4_t_v19)) > _g4_s7 ? (12u + sizeof(_g4_t_v19)) : _g4_s7,
    _g4_s9 = (20u + sizeof(_g4_t_v20)) > _g4_s8 ? (20u + sizeof(_g4_t_v20)) : _g4_s8,
    _g4_s10 = (24u + sizeof(_g4_t_v21)) > _g4_s9 ? (24u + sizeof(_g4_t_v21)) : _g4_s9,
    _g4_s11 = (28u + sizeof(_g4_t_v22)) > _g4_s10 ? (28u + sizeof(_g4_t_v22)) : _g4_s10,
    _g4_s12 = (32u + sizeof(_g4_t_v23)) > _g4_s11 ? (32u + sizeof(_g4_t_v23)) : _g4_s11,
    _g4_s13 = (36u + sizeof(_g4_t_v24)) > _g4_s12 ? (36u + sizeof(_g4_t_v24)) : _g4_s12,
    _g4_s14 = (40u + sizeof(_g4_t_v25)) > _g4_s13 ? (40u + sizeof(_g4_t_v25)) : _g4_s13,
    _g4_s15 = (44u + sizeof(_g4_t_v26)) > _g4_s14 ? (44u + sizeof(_g4_t_v26)) : _g4_s14,
    _g4_s16 = (56u + sizeof(_g4_t_v27)) > _g4_s15 ? (56u + sizeof(_g4_t_v27)) : _g4_s15,
    _g4_s17 = (60u + sizeof(_g4_t_v28)) > _g4_s16 ? (60u + sizeof(_g4_t_v28)) : _g4_s16,
    _g4_s18 = (64u + sizeof(_g4_t_v29)) > _g4_s17 ? (64u + sizeof(_g4_t_v29)) : _g4_s17,
    _g4_s19 = (68u + sizeof(_g4_t_v30)) > _g4_s18 ? (68u + sizeof(_g4_t_v30)) : _g4_s18,
    _g4_s20 = (72u + sizeof(_g4_t_v31)) > _g4_s19 ? (72u + sizeof(_g4_t_v31)) : _g4_s19,
    _g4_s21 = (80u + sizeof(_g4_t_v32)) > _g4_s20 ? (80u + sizeof(_g4_t_v32)) : _g4_s20,
    _g4_s22 = (84u + sizeof(_g4_t_v33)) > _g4_s21 ? (84u + sizeof(_g4_t_v33)) : _g4_s21
  };
  alignas(16) uint8_t _g4_sf[_g4_s22];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 0u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 0u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 4u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 4u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 12u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 20u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 24u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 28u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 32u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 36u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 40u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 44u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 56u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 60u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 64u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 68u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 72u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 80u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 84u);

  sub_1900810(v33);
  v33[28] = 0;
  LOWORD(v33[29]) = 0;
  memset(&v33[30], 0, 16);
  v33[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v23 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v23 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v24 = 0;
  sub_19119D0((int)(uintptr_t)(&v23) + (uint32_t)(uintptr_t)(*(v23 - 3)), 0);
  v25 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v26[-1] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((int)(uintptr_t)(&v26[-1]) + (uint32_t)(uintptr_t)(*(v25 - 3)), 0);
  v23 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v23 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v26[1] = 0;
  v26[2] = 0;
  v27 = nullptr;
  v28 = nullptr;
  v29 = nullptr;
  v30 = 0;
  v23 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v33[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v25 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v26[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v31);
  v31[1] = (volatile int32_t *)(&dword_18);
  v26[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v32 = (size_t *)(&dword_213B814);
  sub_19119D0((int)(uintptr_t)(v33), (int)(uintptr_t)(v26));
  g4_std_compat::ostream_write((int *)&v25, (int)(uintptr_t)("report_install"), 14);
  g4_std_compat::ostream_write((int *)&v25, (int)(uintptr_t)("|"), 1);
  g4_std_compat::ostream_write((int *)&v25, *a3, *(uint32_t *)(*a3 - 12));
  g4_std_compat::ostream_write((int *)&v25, (int)(uintptr_t)("|"), 1);
  g4_std_compat::ostream_write((int *)&v25, a3[1], *(uint32_t *)(a3[1] - 12));
  g4_std_compat::ostream_write((int *)&v25, (int)(uintptr_t)("|"), 1);
  g4_std_compat::ostream_write((int *)&v25, a3[2], *(uint32_t *)(a3[2] - 12));
  g4_std_compat::ostream_write((int *)&v25, (int)(uintptr_t)("|"), 1);
  g4_std_compat::ostream_write((int *)&v25, a3[3], *(uint32_t *)(a3[3] - 12));
  g4_std_compat::ostream_write((int *)&v25, (int)(uintptr_t)("|"), 1);
  g4_std_compat::ostream_write((int *)&v25, a3[4], *(uint32_t *)(a3[4] - 12));
  g4_std_compat::ostream_write((int *)&v25, (int)(uintptr_t)("|"), 1);
  g4_std_compat::ostream_write((int *)&v25, a3[5], *(uint32_t *)(a3[5] - 12));
  g4_std_compat::ostream_write((int *)&v25, (int)(uintptr_t)("|"), 1);
  g4_std_compat::ostream_write((int *)&v25, a3[6], *(uint32_t *)(a3[6] - 12));
  v14 = a3[7];
  g4_std_compat::ostream_write((int *)&v25, (int)(uintptr_t)("|"), 1);
  sub_192D8B0(&v25, v14);
  v20 = (size_t *)(&dword_213B814);
  if ( v29 == nullptr )
  {
    g4_std::string::assign_str(&v20, &v32);
    goto LABEL_11;
  }
  v3 = v28;
  if ( v29 <= v27 )
  {
    if ( v27 == v28 )
    {
      v11 = &dword_213B814;
LABEL_20:
      v21 = v11;
      v6 = (size_t **)(&v21);
      goto LABEL_10;
    }
    if ( v28 != nullptr )
    {
      v19 = v27 - v28;
      v10 = sub_1938930(v27 - v28, 0);
      v11 = (uint32_t *)(v10 + 12);
      if ( v19 == 1 )
      {
        *(uint8_t *)(v10 + 12) = *v3;
LABEL_18:
        if ( (uint32_t *)v10 != dword_213B808 )
        {
          *(uint32_t *)(v10 + 8) = 0;
          *(uint32_t *)v10 = v19;
          *((uint8_t *)v11 + v19) = 0;
        }
        goto LABEL_20;
      }
    }
    else
    {
      if ( v27 != nullptr )
        goto LABEL_25;
      v10 = sub_1938930(0, 0);
      v11 = (uint32_t *)(v10 + 12);
      v19 = 0;
    }
    v17 = v11;
    v13 = v10;
    memcpy(v11, v3, v19);
    v10 = v13;
    v11 = v17;
    goto LABEL_18;
  }
  if ( v29 != v28 )
  {
    if ( v28 != nullptr )
    {
      v18 = v29 - v28;
      v4 = sub_1938930(v29 - v28, 0);
      v5 = (uint32_t *)(v4 + 12);
      if ( v18 == 1 )
      {
        *(uint8_t *)(v4 + 12) = *v3;
      }
      else
      {
        v15 = (uint32_t *)(v4 + 12);
        v12 = v4;
        memcpy(v5, v3, v18);
        v4 = v12;
        v5 = v15;
      }
      if ( (uint32_t *)v4 != dword_213B808 )
      {
        *(uint32_t *)(v4 + 8) = 0;
        *(uint32_t *)v4 = v18;
        *(uint8_t *)(v4 + v18 + 12) = 0;
      }
      goto LABEL_9;
    }
LABEL_25:
    sub_18FFFD0("basic_string::_S_construct null not valid");
  }
  v5 = &dword_213B814;
LABEL_9:
  v22 = v5;
  v6 = (size_t **)(&v22);
LABEL_10:
  v16 = v6;
  g4_std::string::assign_str(&v20, v6);
  g4_std::string::Destroy(v16);
LABEL_11:
  sub_197B870(a1, &v20, a2);
  v7 = v20 - 3;
  if ( v20 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v20 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v7);
  v23 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v33[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v25 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v26[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v8 = v32 - 3;
  if ( v32 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v32 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v8);
  v26[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v31);
  v23 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v23 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v25 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v26[-1] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  v23 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v23 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v24 = 0;
  v33[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  return sub_1900B90(v33);
}


// ============================================================================
// Address:   0x1969200 (size: 468 bytes)
// Symbol:    sub_1969200
// Demangled: sub_1969200
// ============================================================================
const char *sub_1969200()
{
  const char *result;
  typedef int _g4_t_v1;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (9u + sizeof(_g4_t_v1)) > _g4_s0 ? (9u + sizeof(_g4_t_v1)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v2)) > _g4_s1 ? (12u + sizeof(_g4_t_v2)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 9u);
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  sub_1900D70(&unk_2140450);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2140450, &unk_20D1280);
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_2140454), "UNKNOWN", (int)(uintptr_t)(&v2) + 3);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_2140454, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_2140458), "IMEI", (int)(uintptr_t)(&v2) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_2140458, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_214045C), "HDIDFV", (int)(uintptr_t)(&v2) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_214045C, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_2140410), "index.html", (int)(uintptr_t)(&v2));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_2140410, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&dword_2140428), "xpromo:", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_2140428, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&dword_214042C), "exit:", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_214042C, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&dword_2140424), "goto:", (int)(uintptr_t)(&v1));
  result = (const char *)__cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_2140424, &unk_20D1280);
  if ( byte_20D42A0 == 0 )
  {
    byte_20D42A0 = 1;
    dword_20D4210 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::algorithm::detail::tok"
                         "en_finderF<boost::algorithm::detail::is_any_ofF<char> >]");
    return "static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::algorithm::detail::token_finderF<boo"
           "st::algorithm::detail::is_any_ofF<char> >]";
  }
  return result;
}


// ============================================================================
// Address:   0x19693e0 (size: 391 bytes)
// Symbol:    sub_19693E0
// Demangled: sub_19693E0
// ============================================================================
void sub_19693E0(char *a1)
{
  glwebtools::Thread::Self *v1;
  uint32_t **v2;
  uint32_t *v3;
  int v4;
  int v5;
  void *v6;
  void **v7;
  unsigned int v8;
  void *v9;
  uint32_t ***v10;
  glwebtools::Mutex::Self *v11;

  v1 = *((glwebtools::Thread::Self **)a1 + 14);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_20ABC00);
  a1[4] = 0;
  a1[5] = 0;
  if ( v1 != nullptr )
  {
    glwebtools::Thread::Destroy(v1);
    opDelete(v1);
  }
  *((uint32_t *)a1 + 14) = 0;
  v11 = (glwebtools::Mutex::Self *)(a1 + 48);
  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)(a1 + 48));
  v2 = *((uint32_t ***)a1 + 4);
  while ( *((uint32_t ***)a1 + 8) != v2 )
  {
    v3 = *v2;
    if ( *v2 != nullptr )
    {
      v4 = v3[4];
      if ( (uint32_t *)(v4 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v4 - 12));
      }
      v5 = v3[3];
      if ( (uint32_t *)(v5 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v5 - 12));
      }
      opDelete(v3);
      v2 = *((uint32_t ***)a1 + 4);
    }
    if ( v2 == (uint32_t **)(*((uint32_t *)a1 + 6) - 4) )
    {
      opDelete(*((void **)a1 + 5));
      v10 = (uint32_t ***)(*((uint32_t *)a1 + 7) + 4);
      *((uint32_t *)a1 + 7) = (uint32_t)(uintptr_t)(v10);
      v2 = *v10;
      *((uint32_t *)a1 + 5) = (uint32_t)(uintptr_t)(*v10);
      *((uint32_t *)a1 + 4) = (uint32_t)(uintptr_t)(v2);
      *((uint32_t *)a1 + 6) = (uint32_t)(uintptr_t)(v2 + 128);
    }
    else
    {
      *((uint32_t *)a1 + 4) = (uint32_t)(uintptr_t)(++v2);
    }
  }
  a1[6] = 0;
  glwebtools::Mutex::Unlock(v11);
  glwebtools::Mutex::Destroy(v11);
  v6 = *((void **)a1 + 2);
  if ( v6 != nullptr )
  {
    v7 = *((void ***)a1 + 7);
    v8 = *((uint32_t *)a1 + 11) + 4;
    if ( v8 > (unsigned int)(uintptr_t)(v7) )
    {
      do
      {
        v9 = *v7++;
        opDelete(v9);
      }
      while ( v8 > (unsigned int)(uintptr_t)(v7) );
      v6 = *((void **)a1 + 2);
    }
    opDelete(v6);
  }
  opDelete(a1);
}


// ============================================================================
// Address:   0x1969570 (size: 383 bytes)
// Symbol:    sub_1969570
// Demangled: sub_1969570
// ============================================================================
void sub_1969570(int a1)
{
  glwebtools::Thread::Self *v1;
  uint32_t **v2;
  uint32_t *v3;
  int v4;
  int v5;
  void *v6;
  void **v7;
  unsigned int v8;
  void *v9;
  uint32_t ***v10;
  glwebtools::Mutex::Self *v11;

  v1 = *(glwebtools::Thread::Self **)(a1 + 56);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_20ABC00);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint8_t *)(a1 + 5) = 0;
  if ( v1 != nullptr )
  {
    glwebtools::Thread::Destroy(v1);
    opDelete(v1);
  }
  *(uint32_t *)(a1 + 56) = 0;
  v11 = (glwebtools::Mutex::Self *)(a1 + 48);
  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)(a1 + 48));
  v2 = *(uint32_t ***)(a1 + 16);
  while ( *(uint32_t ***)(a1 + 32) != v2 )
  {
    v3 = *v2;
    if ( *v2 != nullptr )
    {
      v4 = v3[4];
      if ( (uint32_t *)(v4 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v4 - 12));
      }
      v5 = v3[3];
      if ( (uint32_t *)(v5 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v5 - 12));
      }
      opDelete(v3);
      v2 = *(uint32_t ***)(a1 + 16);
    }
    if ( v2 == (uint32_t **)(*(uint32_t *)(a1 + 24) - 4) )
    {
      opDelete(*(void **)(a1 + 20));
      v10 = (uint32_t ***)(*(uint32_t *)(a1 + 28) + 4);
      *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(v10);
      v2 = *v10;
      *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(*v10);
      *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(v2);
      *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)(v2 + 128);
    }
    else
    {
      *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(++v2);
    }
  }
  *(uint8_t *)(a1 + 6) = 0;
  glwebtools::Mutex::Unlock(v11);
  glwebtools::Mutex::Destroy(v11);
  v6 = *(void **)(a1 + 8);
  if ( v6 != nullptr )
  {
    v7 = *(void ***)(a1 + 28);
    v8 = *(uint32_t *)(a1 + 44) + 4;
    if ( v8 > (unsigned int)(uintptr_t)(v7) )
    {
      do
      {
        v9 = *v7++;
        opDelete(v9);
      }
      while ( v8 > (unsigned int)(uintptr_t)(v7) );
      v6 = *(void **)(a1 + 8);
    }
    opDelete(v6);
  }
}


// ============================================================================
// Address:   0x19696f0 (size: 352 bytes)
// Symbol:    sub_19696F0
// Demangled: sub_19696F0
// ============================================================================
int sub_19696F0(const void **a1)
{
  int v2;
  size_t *v3;
  void *v4;
  int result;
  int v6;
  void *v7;
  typedef uint8_t _g4_t_v8;
  typedef int _g4_t_v9[3];
  typedef size_t *_g4_t_v10;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v8)) > _g4_s0 ? (12u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v9)) > _g4_s1 ? (32u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v10)) > _g4_s2 ? (44u + sizeof(_g4_t_v10)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 32u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 44u);

  v2 = sub_1960BB0();
  g4_std::string::construct_copy(&v10, (size_t **)(v2 + 96));
  g4_std::string::append_str(&v10, (uint8_t **)a1);
  g4_std::string::construct_copy((size_t **)v9, &v10);
  g4_std_compat::string_reserve((size_t **)v9, 1u, 47);
  v3 = v10 - 3;
  if ( v10 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v10 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3);
  if ( (uint8_t)sub_19718B0((char *)v9[0]) == 0
    || (v6 = sub_1960BB0(), (uint8_t)sub_1963A90(v6, a1) != 0) )
  {
    v4 = (void *)(v9[0] - 12);
    if ( (uint32_t *)(v9[0] - 12) == dword_213B808 )
    {
      return 0;
    }
    else
    {
      result = 0;
      if ( __sync_fetch_and_add((volatile int32_t *)(v9[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v4);
        return 0;
      }
    }
  }
  else
  {
    result = GameUtils_removeDirectoryRecursively((GameUtils::Self *)v9[0]);
    v7 = (void *)(v9[0] - 12);
    if ( (uint32_t *)(v9[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v9[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      v8 = result;
      g4_std::string::Rep::M_destroy(v7);
      return v8;
    }
  }
  return result;
}


// ============================================================================
// Address:   0x1969850 (size: 220 bytes)
// Symbol:    sub_1969850
// Demangled: sub_1969850
// ============================================================================
pthread_mutex_t **sub_1969850(int a1)
{
  int v1;
  int v2;
  int *v3;
  int v4;
  int v5;
  pthread_mutex_t **result;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_20ABC00);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint8_t *)(a1 + 5) = 1;
  *(uint8_t *)(a1 + 6) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 12) = 8;
  v1 = opNew(0x20u);
  v2 = *(uint32_t *)(a1 + 12);
  *(uint32_t *)(a1 + 8) = v1;
  v3 = (int *)(v1 + ((2 * v2 - 2) & 0xFFFFFFFC));
  *v3 = opNew(0x200u);
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(v3);
  v4 = *v3;
  *(uint32_t *)(a1 + 44) = (uint32_t)(uintptr_t)(v3);
  *(uint32_t *)(a1 + 20) = v4;
  *(uint32_t *)(a1 + 24) = v4 + 512;
  v5 = *v3;
  *(uint32_t *)(a1 + 16) = v4;
  *(uint32_t *)(a1 + 36) = v5;
  *(uint32_t *)(a1 + 32) = v5;
  *(uint32_t *)(a1 + 40) = v5 + 512;
  result = glwebtools::Mutex::Construct((glwebtools::Mutex::Self *)(a1 + 48));
  *(uint32_t *)(a1 + 56) = 0;
  return result;
}


// ============================================================================
// Address:   0x1969930 (size: 264 bytes)
// Symbol:    sub_1969930
// Demangled: sub_1969930
// ============================================================================
pthread_mutex_t **sub_1969930()
{
  int v0;
  int v1;
  int v2;
  int *v3;
  int v4;
  int v5;
  pthread_mutex_t **result;

  if ( dword_2140460 != 0 )
    G4_VCALL<void>(dword_2140460, 4);
  dword_2140460 = 0;
  v0 = opNew(0x3Cu);
  *(uint8_t *)(v0 + 4) = 0;
  *(uint32_t *)v0 = (uint32_t)(uintptr_t)(&off_20ABC00);
  *(uint8_t *)(v0 + 5) = 1;
  *(uint8_t *)(v0 + 6) = 0;
  *(uint32_t *)(v0 + 8) = 0;
  *(uint32_t *)(v0 + 16) = 0;
  *(uint32_t *)(v0 + 20) = 0;
  *(uint32_t *)(v0 + 24) = 0;
  *(uint32_t *)(v0 + 28) = 0;
  *(uint32_t *)(v0 + 32) = 0;
  *(uint32_t *)(v0 + 36) = 0;
  *(uint32_t *)(v0 + 40) = 0;
  *(uint32_t *)(v0 + 44) = 0;
  *(uint32_t *)(v0 + 12) = 8;
  v1 = opNew(0x20u);
  v2 = *(uint32_t *)(v0 + 12);
  *(uint32_t *)(v0 + 8) = v1;
  v3 = (int *)(v1 + ((2 * v2 - 2) & 0xFFFFFFFC));
  *v3 = opNew(0x200u);
  *(uint32_t *)(v0 + 28) = (uint32_t)(uintptr_t)(v3);
  v4 = *v3;
  *(uint32_t *)(v0 + 44) = (uint32_t)(uintptr_t)(v3);
  *(uint32_t *)(v0 + 20) = v4;
  *(uint32_t *)(v0 + 24) = v4 + 512;
  v5 = *v3;
  *(uint32_t *)(v0 + 16) = v4;
  *(uint32_t *)(v0 + 36) = v5;
  *(uint32_t *)(v0 + 32) = v5;
  *(uint32_t *)(v0 + 40) = v5 + 512;
  result = glwebtools::Mutex::Construct((glwebtools::Mutex::Self *)(v0 + 48));
  *(uint32_t *)(v0 + 56) = 0;
  dword_2140460 = v0;
  return result;
}


// ============================================================================
// Address:   0x1969a40 (size: 22 bytes)
// Symbol:    sub_1969A40
// Demangled: sub_1969A40
// ============================================================================
int sub_1969A40()
{
  return dword_2140460;
}


// ============================================================================
// Address:   0x1969a70 (size: 209 bytes)
// Symbol:    sub_1969A70
// Demangled: sub_1969A70
// ============================================================================
int sub_1969A70(uint32_t *a1, const void **a2)
{
  int *v2;
  int *v3;
  int v4;
  int v5;
  int *v6;
  int v7;
  const void *s2;
  size_t n;
  int v10;
  int v11;
  int v13;
  int v14;
  int v15;

  v14 = sub_1972780(a2);
  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)(a1 + 12));
  v2 = (int *)a1[6];
  v3 = (int *)a1[8];
  v4 = a1[7];
  v5 = v14;
  v6 = (int *)a1[4];
LABEL_2:
  v13 = v4;
  while ( v6 != v3 )
  {
    v7 = *v6;
    if ( *(uint8_t *)(*v6 + 4) == 0 && *(uint32_t *)(v7 + 8) == v5 )
    {
      s2 = *(const void **)(v7 + 12);
      n = *((uint32_t *)*a2 - 3);
      if ( n == *((uint32_t *)s2 - 3) )
      {
        v15 = v5;
        v10 = memcmp(*a2, s2, n);
        v5 = v15;
        if ( v10 == 0 )
        {
          v11 = 1;
          goto LABEL_12;
        }
      }
    }
    if ( v2 == ++v6 )
    {
      v6 = *(int **)(v13 + 4);
      v4 = v13 + 4;
      v2 = v6 + 128;
      goto LABEL_2;
    }
  }
  v11 = 0;
LABEL_12:
  glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)(a1 + 12));
  return v11;
}


// ============================================================================
// Address:   0x1969b50 (size: 50 bytes)
// Symbol:    sub_1969B50
// Demangled: sub_1969B50
// ============================================================================
int sub_1969B50()
{
  int result;

  result = dword_2140460;
  if ( dword_2140460 != 0 )
    result = G4_VCALL<int>(dword_2140460, 4);
  dword_2140460 = 0;
  return result;
}


// ============================================================================
// Address:   0x1969b90 (size: 415 bytes)
// Symbol:    sub_1969B90
// Demangled: sub_1969B90
// ============================================================================
bool sub_1969B90(char *a1)
{
  glwebtools::Thread::Self *v1;
  uint32_t **v2;
  uint32_t *v3;
  int v4;
  int v5;
  glwebtools::Thread::Self *v6;
  bool result;
  uint32_t ***v8;

  v1 = *((glwebtools::Thread::Self **)a1 + 14);
  a1[4] = 0;
  a1[5] = 0;
  if ( v1 != nullptr )
  {
    glwebtools::Thread::Destroy(v1);
    opDelete(v1);
  }
  *((uint32_t *)a1 + 14) = 0;
  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)(a1 + 48));
  v2 = *((uint32_t ***)a1 + 4);
  while ( *((uint32_t ***)a1 + 8) != v2 )
  {
    v3 = *v2;
    if ( *v2 != nullptr )
    {
      v4 = v3[4];
      if ( (uint32_t *)(v4 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v4 - 12));
      }
      v5 = v3[3];
      if ( (uint32_t *)(v5 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v5 - 12));
      }
      opDelete(v3);
      v2 = *((uint32_t ***)a1 + 4);
    }
    if ( v2 == (uint32_t **)(*((uint32_t *)a1 + 6) - 4) )
    {
      opDelete(*((void **)a1 + 5));
      v8 = (uint32_t ***)(*((uint32_t *)a1 + 7) + 4);
      *((uint32_t *)a1 + 7) = (uint32_t)(uintptr_t)(v8);
      v2 = *v8;
      *((uint32_t *)a1 + 5) = (uint32_t)(uintptr_t)(*v8);
      *((uint32_t *)a1 + 4) = (uint32_t)(uintptr_t)(v2);
      *((uint32_t *)a1 + 6) = (uint32_t)(uintptr_t)(v2 + 128);
    }
    else
    {
      *((uint32_t *)a1 + 4) = (uint32_t)(uintptr_t)(++v2);
    }
  }
  a1[6] = 0;
  glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)(a1 + 48));
  v6 = (glwebtools::Thread::Self *)opNew(0x18u);
  glwebtools::Thread::Construct(v6, (void (*)(void *, void *))sub_196DC20, a1, nullptr, "puswt");
  result = false;
  *((uint32_t *)a1 + 14) = (uint32_t)(uintptr_t)(v6);
  if ( v6 != nullptr )
  {
    a1[5] = 1;
    glwebtools::Thread::Start(v6);
    result = glwebtools::Thread::GetState(*((glwebtools::Thread::Self **)a1 + 14)) != 3;
  }
  a1[4] = result;
  return result;
}


// ============================================================================
// Address:   0x1969d30 (size: 295 bytes)
// Symbol:    sub_1969D30
// Demangled: sub_1969D30
// ============================================================================
int sub_1969D30(int a1)
{
  glwebtools::Thread::Self *v1;
  uint32_t **v2;
  uint32_t *v3;
  int v4;
  int v5;
  uint32_t ***v7;

  v1 = *(glwebtools::Thread::Self **)(a1 + 56);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint8_t *)(a1 + 5) = 0;
  if ( v1 != nullptr )
  {
    glwebtools::Thread::Destroy(v1);
    opDelete(v1);
  }
  *(uint32_t *)(a1 + 56) = 0;
  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)(a1 + 48));
  v2 = *(uint32_t ***)(a1 + 16);
  while ( v2 != *(uint32_t ***)(a1 + 32) )
  {
    v3 = *v2;
    if ( *v2 != nullptr )
    {
      v4 = v3[4];
      if ( (uint32_t *)(v4 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v4 - 12));
      }
      v5 = v3[3];
      if ( (uint32_t *)(v5 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v5 - 12));
      }
      opDelete(v3);
      v2 = *(uint32_t ***)(a1 + 16);
    }
    if ( v2 == (uint32_t **)(*(uint32_t *)(a1 + 24) - 4) )
    {
      opDelete(*(void **)(a1 + 20));
      v7 = (uint32_t ***)(*(uint32_t *)(a1 + 28) + 4);
      *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(v7);
      v2 = *v7;
      *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(*v7);
      *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(v2);
      *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)(v2 + 128);
    }
    else
    {
      *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(++v2);
    }
  }
  *(uint8_t *)(a1 + 6) = 0;
  return glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)(a1 + 48));
}


// ============================================================================
// Address:   0x1969e60 (size: 387 bytes)
// Symbol:    sub_1969E60
// Demangled: sub_1969E60
// ============================================================================
int sub_1969E60(const void **a1)
{
  int result;
  int v2;
  size_t *v3;
  void *v4;
  int v5;
  void *v6;
  typedef uint8_t _g4_t_v7;
  typedef int _g4_t_v8[3];
  typedef size_t *_g4_t_v9;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v7)) > _g4_s0 ? (12u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v8)) > _g4_s1 ? (32u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v9)) > _g4_s2 ? (44u + sizeof(_g4_t_v9)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 32u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 44u);

  result = 0;
  if ( *((uint32_t *)*a1 - 3) != 0 )
  {
    v2 = sub_1960BB0();
    g4_std::string::construct_copy(&v9, (size_t **)(v2 + 96));
    g4_std::string::append_str(&v9, (uint8_t **)a1);
    g4_std::string::construct_copy((size_t **)v8, &v9);
    g4_std_compat::string_reserve((size_t **)v8, 1u, 47);
    v3 = v9 - 3;
    if ( v9 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v9 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v3);
    if ( (uint8_t)sub_19718B0((char *)v8[0]) == 0
      || (v5 = sub_1960BB0(), (uint8_t)sub_1963A90(v5, a1) != 0) )
    {
      v4 = (void *)(v8[0] - 12);
      if ( (uint32_t *)(v8[0] - 12) == dword_213B808 )
      {
        return 0;
      }
      else
      {
        result = 0;
        if ( __sync_fetch_and_add((volatile int32_t *)(v8[0] - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v4);
          return 0;
        }
      }
    }
    else
    {
      result = GameUtils_removeDirectoryRecursively((GameUtils::Self *)v8[0]);
      v6 = (void *)(v8[0] - 12);
      if ( (uint32_t *)(v8[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v8[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        v7 = result;
        g4_std::string::Rep::M_destroy(v6);
        return v7;
      }
    }
  }
  return result;
}


// ============================================================================
// Address:   0x1969ff0 (size: 440 bytes)
// Symbol:    sub_1969FF0
// Demangled: sub_1969FF0
// ============================================================================
int sub_1969FF0(const void **a1)
{
  int result;
  int v2;
  size_t *v3;
  int v4;
  void *v5;
  int v6;
  int v7;
  void *v8;
  typedef uint8_t _g4_t_v9;
  typedef int _g4_t_v10[3];
  typedef size_t *_g4_t_v11;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v9)) > _g4_s0 ? (12u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v10)) > _g4_s1 ? (32u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v11)) > _g4_s2 ? (44u + sizeof(_g4_t_v11)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 32u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 44u);

  result = 0;
  if ( *((uint32_t *)*a1 - 3) == 0 )
    return result;
  v2 = sub_1960BB0();
  g4_std::string::construct_copy(&v11, (size_t **)(v2 + 96));
  g4_std::string::append_str(&v11, (uint8_t **)a1);
  g4_std::string::construct_copy((size_t **)v10, &v11);
  g4_std_compat::string_reserve((size_t **)v10, 1u, 47);
  v3 = v11 - 3;
  if ( v11 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v11 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3);
  v4 = sub_1960BB0();
  if ( (uint8_t)sub_1963A90(v4, a1) != 0 )
  {
    v6 = sub_1960BB0();
    sub_19628B0(v6);
    if ( (uint8_t)sub_19718B0((char *)v10[0]) == 0 )
      goto LABEL_6;
  }
  else if ( (uint8_t)sub_19718B0((char *)v10[0]) == 0 )
  {
    goto LABEL_6;
  }
  v7 = sub_1960BB0();
  if ( (uint8_t)sub_1963A90(v7, a1) != 0 )
  {
LABEL_6:
    v5 = (void *)(v10[0] - 12);
    if ( (uint32_t *)(v10[0] - 12) == dword_213B808 )
      return 0;
    result = 0;
    if ( __sync_fetch_and_add((volatile int32_t *)(v10[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v5);
      return 0;
    }
    return result;
  }
  result = GameUtils_removeDirectoryRecursively((GameUtils::Self *)v10[0]);
  v8 = (void *)(v10[0] - 12);
  if ( (uint32_t *)(v10[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v10[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    v9 = result;
    g4_std::string::Rep::M_destroy(v8);
    return v9;
  }
  return result;
}


// ============================================================================
// Address:   0x196a1b0 (size: 2354 bytes)
// Symbol:    sub_196A1B0
// Demangled: sub_196A1B0
// ============================================================================
size_t **sub_196A1B0(size_t **a1, uint8_t **a2)
{
  int v2;
  void *v3;
  size_t *v4;
  size_t *v5;
  uint32_t *v6;
  size_t *v7;
  size_t *v8;
  void *v9;
  size_t *v11;
  const void *v12;
  typedef int64_t _g4_t_v13;
  typedef char *_g4_t_v14;
  typedef uint8_t *_g4_t_v15;
  typedef uint8_t *_g4_t_v16;
  typedef size_t *_g4_t_v17;
  typedef const void *_g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef size_t _g4_t_v21;
  typedef size_t *_g4_t_v22;
  typedef size_t _g4_t_v23;
  typedef int _g4_t_v24[4];
  typedef size_t *_g4_t_v25[4];
  typedef size_t *_g4_t_v26;
  typedef int _g4_t_v27;
  typedef size_t *_g4_t_v28;
  typedef size_t *_g4_t_v29;
  typedef size_t *_g4_t_v30;
  typedef int _g4_t_v31;
  typedef int (**_g4_t_v32)(int);
  typedef uint32_t _g4_t_v33[3];
  typedef uint8_t *_g4_t_v34;
  typedef uint8_t *_g4_t_v35;
  typedef uint8_t *_g4_t_v36;
  typedef int _g4_t_v37;
  typedef volatile int32_t *_g4_t_v38[2];
  typedef size_t *_g4_t_v39;
  typedef uint32_t _g4_t_v40[29];
  typedef int16_t _g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef int (**_g4_t_v46)(int);
  typedef int _g4_t_v47;
  typedef int _g4_t_v48[7];
  typedef volatile int32_t *_g4_t_v49;
  typedef int _g4_t_v50;
  typedef uint32_t _g4_t_v51[5];
  typedef char _g4_t_v52;
  typedef int _g4_t_v53;
  typedef char _g4_t_v54;
  typedef char _g4_t_v55;
  typedef int _g4_t_v56;
  typedef int _g4_t_v57;
  typedef int _g4_t_v58;
  typedef int _g4_t_v59;
  enum : size_t {
    _g4_s0 = 624u,
    _g4_s1 = (0u + sizeof(_g4_t_v13)) > _g4_s0 ? (0u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v14)) > _g4_s1 ? (20u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v15)) > _g4_s2 ? (20u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v16)) > _g4_s3 ? (20u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v17)) > _g4_s4 ? (20u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v18)) > _g4_s5 ? (20u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v19)) > _g4_s6 ? (24u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v20)) > _g4_s7 ? (24u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v21)) > _g4_s8 ? (28u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v22)) > _g4_s9 ? (28u + sizeof(_g4_t_v22)) : _g4_s9,
    _g4_s11 = (28u + sizeof(_g4_t_v23)) > _g4_s10 ? (28u + sizeof(_g4_t_v23)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v24)) > _g4_s11 ? (48u + sizeof(_g4_t_v24)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v25)) > _g4_s12 ? (64u + sizeof(_g4_t_v25)) : _g4_s12,
    _g4_s14 = (80u + sizeof(_g4_t_v26)) > _g4_s13 ? (80u + sizeof(_g4_t_v26)) : _g4_s13,
    _g4_s15 = (84u + sizeof(_g4_t_v27)) > _g4_s14 ? (84u + sizeof(_g4_t_v27)) : _g4_s14,
    _g4_s16 = (88u + sizeof(_g4_t_v28)) > _g4_s15 ? (88u + sizeof(_g4_t_v28)) : _g4_s15,
    _g4_s17 = (92u + sizeof(_g4_t_v29)) > _g4_s16 ? (92u + sizeof(_g4_t_v29)) : _g4_s16,
    _g4_s18 = (96u + sizeof(_g4_t_v30)) > _g4_s17 ? (96u + sizeof(_g4_t_v30)) : _g4_s17,
    _g4_s19 = (100u + sizeof(_g4_t_v31)) > _g4_s18 ? (100u + sizeof(_g4_t_v31)) : _g4_s18,
    _g4_s20 = (104u + sizeof(_g4_t_v32)) > _g4_s19 ? (104u + sizeof(_g4_t_v32)) : _g4_s19,
    _g4_s21 = (108u + sizeof(_g4_t_v33)) > _g4_s20 ? (108u + sizeof(_g4_t_v33)) : _g4_s20,
    _g4_s22 = (120u + sizeof(_g4_t_v34)) > _g4_s21 ? (120u + sizeof(_g4_t_v34)) : _g4_s21,
    _g4_s23 = (124u + sizeof(_g4_t_v35)) > _g4_s22 ? (124u + sizeof(_g4_t_v35)) : _g4_s22,
    _g4_s24 = (128u + sizeof(_g4_t_v36)) > _g4_s23 ? (128u + sizeof(_g4_t_v36)) : _g4_s23,
    _g4_s25 = (132u + sizeof(_g4_t_v37)) > _g4_s24 ? (132u + sizeof(_g4_t_v37)) : _g4_s24,
    _g4_s26 = (136u + sizeof(_g4_t_v38)) > _g4_s25 ? (136u + sizeof(_g4_t_v38)) : _g4_s25,
    _g4_s27 = (144u + sizeof(_g4_t_v39)) > _g4_s26 ? (144u + sizeof(_g4_t_v39)) : _g4_s26,
    _g4_s28 = (148u + sizeof(_g4_t_v40)) > _g4_s27 ? (148u + sizeof(_g4_t_v40)) : _g4_s27,
    _g4_s29 = (264u + sizeof(_g4_t_v41)) > _g4_s28 ? (264u + sizeof(_g4_t_v41)) : _g4_s28,
    _g4_s30 = (268u + sizeof(_g4_t_v42)) > _g4_s29 ? (268u + sizeof(_g4_t_v42)) : _g4_s29,
    _g4_s31 = (272u + sizeof(_g4_t_v43)) > _g4_s30 ? (272u + sizeof(_g4_t_v43)) : _g4_s30,
    _g4_s32 = (276u + sizeof(_g4_t_v44)) > _g4_s31 ? (276u + sizeof(_g4_t_v44)) : _g4_s31,
    _g4_s33 = (280u + sizeof(_g4_t_v45)) > _g4_s32 ? (280u + sizeof(_g4_t_v45)) : _g4_s32,
    _g4_s34 = (288u + sizeof(_g4_t_v46)) > _g4_s33 ? (288u + sizeof(_g4_t_v46)) : _g4_s33,
    _g4_s35 = (292u + sizeof(_g4_t_v47)) > _g4_s34 ? (292u + sizeof(_g4_t_v47)) : _g4_s34,
    _g4_s36 = (296u + sizeof(_g4_t_v48)) > _g4_s35 ? (296u + sizeof(_g4_t_v48)) : _g4_s35,
    _g4_s37 = (324u + sizeof(_g4_t_v49)) > _g4_s36 ? (324u + sizeof(_g4_t_v49)) : _g4_s36,
    _g4_s38 = (332u + sizeof(_g4_t_v50)) > _g4_s37 ? (332u + sizeof(_g4_t_v50)) : _g4_s37,
    _g4_s39 = (400u + sizeof(_g4_t_v51)) > _g4_s38 ? (400u + sizeof(_g4_t_v51)) : _g4_s38,
    _g4_s40 = (420u + sizeof(_g4_t_v52)) > _g4_s39 ? (420u + sizeof(_g4_t_v52)) : _g4_s39,
    _g4_s41 = (512u + sizeof(_g4_t_v53)) > _g4_s40 ? (512u + sizeof(_g4_t_v53)) : _g4_s40,
    _g4_s42 = (516u + sizeof(_g4_t_v54)) > _g4_s41 ? (516u + sizeof(_g4_t_v54)) : _g4_s41,
    _g4_s43 = (517u + sizeof(_g4_t_v55)) > _g4_s42 ? (517u + sizeof(_g4_t_v55)) : _g4_s42,
    _g4_s44 = (520u + sizeof(_g4_t_v56)) > _g4_s43 ? (520u + sizeof(_g4_t_v56)) : _g4_s43,
    _g4_s45 = (524u + sizeof(_g4_t_v57)) > _g4_s44 ? (524u + sizeof(_g4_t_v57)) : _g4_s44,
    _g4_s46 = (528u + sizeof(_g4_t_v58)) > _g4_s45 ? (528u + sizeof(_g4_t_v58)) : _g4_s45,
    _g4_s47 = (532u + sizeof(_g4_t_v59)) > _g4_s46 ? (532u + sizeof(_g4_t_v59)) : _g4_s46
  };
  alignas(16) uint8_t _g4_sf[_g4_s47];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 0u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 20u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 20u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 20u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 20u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 20u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 24u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 24u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 28u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 28u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 28u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 48u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 64u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 80u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 84u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 88u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 92u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 96u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 100u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 104u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 108u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 120u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 124u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 128u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 132u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 136u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 144u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 148u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 264u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 268u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 272u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 276u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 280u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 288u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 292u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 296u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 324u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 332u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 400u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 420u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 512u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 516u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 517u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 520u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 524u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 528u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 532u);

  *a1 = (size_t *)(&dword_213B814);
  v2 = sub_1960BB0();
  g4_std::string::construct_copy(&v30, (size_t **)(v2 + 96));
  g4_std::string::construct_copy(v25, &v30);
  g4_std::string::append_str(v25, a2);
  g4_std::string::construct_copy((size_t **)&v27, v25);
  g4_std_compat::string_reserve((size_t **)&v27, 1u, 47);
  g4_std::string::construct_copy((size_t **)v24, (size_t **)&v27);
  g4_std::string::append((size_t **)v24, "etag.txt", 8u);
  v3 = (void *)(v27 - 12);
  if ( (uint32_t *)(v27 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v27 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  v4 = v25[0] - 3;
  if ( v25[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v25[0] - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v4);
  v5 = v30 - 3;
  if ( v30 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v30 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v5);
  v14 = (char *)v24[0];
  sub_1900810(v51);
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v56 = 0;
  v57 = 0;
  v58 = 0;
  v59 = 0;
  v51[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v46 = (int (**)(int))(uintptr_t)(&off_20A9DEC);
  *(int (***)(int))((char *)&v46 + (uint32_t)*(&off_20A9DEC - 3)) = (int (**)(int))(uintptr_t)(&off_20A9E00);
  v47 = 0;
  sub_19119D0((int)(uintptr_t)(&v46) + (uint32_t)(uintptr_t)(*(v46 - 3)), 0);
  v46 = (int (**)(int))(uintptr_t)(&off_20A9E2C);
  v51[0] = (uint32_t)(uintptr_t)(&off_20A9E40);
  sub_190A6D0((int)(uintptr_t)(v48));
  sub_19119D0((int)(uintptr_t)(v51), (int)(uintptr_t)(v48));
  if ( sub_190AE40((int)(uintptr_t)(v48), v14, 8) != 0 )
  {
    sub_1911530((unsigned int)(uintptr_t)(&v46) + (unsigned int)(uintptr_t)(*(v46 - 3)));
  }
  else
  {
    LODWORD(v13) = (uint32_t)(uintptr_t)((char *)&v46 + (uint32_t)(uintptr_t)(*(v46 - 3)));
    HIDWORD(v13) = *(uint32_t *)(v13 + 20) | 4;
    sub_1911530(v13);
  }
  if ( (v52 & 5) == 0 )
  {
    sub_1900810(v40);
    v40[28] = 0;
    v41 = 0;
    v42 = 0;
    v43 = 0;
    v44 = 0;
    v40[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    v45 = 0;
    v30 = (size_t *)&off_20AAF2C;
    *(size_t **)((char *)&v30 + (uint32_t)*(&off_20AAF2C - 3)) = (size_t *)&off_20AAF40;
    v31 = 0;
    sub_19119D0((int)(uintptr_t)(&v30) + *(v30 - 3), 0);
    v32 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
    *(uint32_t *)((char *)&v33[-1] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
    sub_19119D0((int)(uintptr_t)(&v33[-1]) + (uint32_t)(uintptr_t)(*(v32 - 3)), 0);
    v30 = (size_t *)&off_20AAF6C;
    *(size_t **)((char *)&v30 + (uint32_t)*(&off_20AAF6C - 3)) = (size_t *)&off_20AAF94;
    v33[1] = 0;
    v33[2] = 0;
    v34 = nullptr;
    v35 = nullptr;
    v36 = nullptr;
    v37 = 0;
    v30 = (size_t *)&off_20AAFEC;
    v40[0] = (uint32_t)(uintptr_t)(&off_20AB014);
    v32 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
    v33[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
    sub_1903A70(v38);
    v38[1] = (volatile int32_t *)(&dword_18);
    v33[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
    v39 = (size_t *)(&dword_213B814);
    sub_19119D0((int)(uintptr_t)(v40), (int)(uintptr_t)(v33));
    sub_192CCB0(&v32, (int)(uintptr_t)(v48));
    v26 = (size_t *)(&dword_213B814);
    if ( v36 == nullptr )
    {
      g4_std::string::assign_str(&v26, &v39);
LABEL_16:
      g4_std::string::assign_str(a1, &v26);
      v7 = v26 - 3;
      if ( v26 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v26 - 1, 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v7);
      v30 = (size_t *)&off_20AAFEC;
      v40[0] = (uint32_t)(uintptr_t)(&off_20AB014);
      v32 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
      v33[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
      v8 = v39 - 3;
      if ( v39 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v39 - 1, 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v8);
      v33[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
      sub_1902180(v38);
      v30 = (size_t *)&off_20AAF6C;
      *(size_t **)((char *)&v30 + (uint32_t)*(&off_20AAF6C - 3)) = (size_t *)&off_20AAF94;
      v32 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
      *(uint32_t *)((char *)&v33[-1] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
      v30 = (size_t *)&off_20AAF2C;
      *(size_t **)((char *)&v30 + (uint32_t)*(&off_20AAF2C - 3)) = (size_t *)&off_20AAF40;
      v31 = 0;
      v40[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
      sub_1900B90(v40);
      goto LABEL_19;
    }
    if ( v36 > v34 )
    {
      if ( v36 == v35 )
      {
        v6 = &dword_213B814;
        goto LABEL_15;
      }
      if ( v35 != nullptr )
      {
        v15 = v35;
        v21 = v36 - v35;
        v19 = sub_1938930(v36 - v35, 0);
        v6 = (uint32_t *)(v19 + 12);
        if ( v21 == 1 )
        {
          *(uint8_t *)(v19 + 12) = *v15;
        }
        else
        {
          memcpy(v6, v15, v21);
          v6 = (uint32_t *)(v19 + 12);
        }
        if ( (uint32_t *)v19 != dword_213B808 )
        {
          *(uint32_t *)(v19 + 8) = 0;
          *(uint32_t *)v19 = v21;
          *(uint8_t *)(v19 + v21 + 12) = 0;
        }
LABEL_15:
        v29 = (size_t *)(v6);
        g4_std::string::assign_str(&v26, &v29);
        v22 = v29 - 3;
        if ( v29 - 3 == (size_t *)(uintptr_t)(dword_213B808) || __sync_fetch_and_add((volatile int32_t *)v29 - 1, 0xFFFFFFFF) > 0 )
          goto LABEL_16;
        goto LABEL_29;
      }
LABEL_31:
      sub_18FFFD0("basic_string::_S_construct null not valid");
    }
    if ( v34 == v35 )
    {
      v11 = (size_t *)(&dword_213B814);
      goto LABEL_27;
    }
    if ( v35 != nullptr )
    {
      v23 = v34 - v35;
      v16 = v35;
      v20 = sub_1938930(v34 - v35, 0);
      v11 = (size_t *)(v20 + 12);
      v12 = v16;
      if ( v23 == 1 )
      {
        *(uint8_t *)(v20 + 12) = *v16;
LABEL_25:
        if ( (uint32_t *)v20 != dword_213B808 )
        {
          *(uint32_t *)(v20 + 8) = 0;
          *(uint32_t *)v20 = v23;
          *((uint8_t *)v11 + v23) = 0;
        }
LABEL_27:
        v28 = v11;
        g4_std::string::assign_str(&v26, &v28);
        v22 = v28 - 3;
        if ( v28 - 3 == (size_t *)(uintptr_t)(dword_213B808) || __sync_fetch_and_add((volatile int32_t *)v28 - 1, 0xFFFFFFFF) > 0 )
          goto LABEL_16;
LABEL_29:
        g4_std::string::Rep::M_destroy(v22);
        goto LABEL_16;
      }
    }
    else
    {
      if ( v34 != nullptr )
        goto LABEL_31;
      v18 = v35;
      v20 = sub_1938930(0, 0);
      v11 = (size_t *)(v20 + 12);
      v23 = 0;
      v12 = v18;
    }
    v17 = v11;
    memcpy(v11, v12, v23);
    v11 = v17;
    goto LABEL_25;
  }
LABEL_19:
  v46 = (int (**)(int))(uintptr_t)(&off_20A9E2C);
  v51[0] = (uint32_t)(uintptr_t)(&off_20A9E40);
  v48[0] = (int)(uintptr_t)(&off_20A9DA8);
  sub_190AC60((int)(uintptr_t)(v48));
  sub_1908070(&v50);
  v48[0] = (int)(uintptr_t)(&off_20AB2C8);
  sub_1902180(&v49);
  v46 = (int (**)(int))(uintptr_t)(&off_20A9DEC);
  *(int (***)(int))((char *)&v46 + (uint32_t)*(&off_20A9DEC - 3)) = (int (**)(int))(uintptr_t)(&off_20A9E00);
  v51[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v47 = 0;
  sub_1900B90(v51);
  v9 = (void *)(v24[0] - 12);
  if ( (uint32_t *)(v24[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v24[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
  return a1;
}


// ============================================================================
// Address:   0x196aaf0 (size: 253 bytes)
// Symbol:    sub_196AAF0
// Demangled: sub_196AAF0
// ============================================================================
int sub_196AAF0(int a1, size_t **a2)
{
  void *v2;
  int result;
  size_t *v4;
  typedef uint8_t _g4_t_v5;
  typedef size_t *_g4_t_v6[3];
  typedef int _g4_t_v7;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v5)) > _g4_s0 ? (0u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v6)) > _g4_s1 ? (20u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v7)) > _g4_s2 ? (32u + sizeof(_g4_t_v7)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 0u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 20u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 32u);

  g4_std::string::construct_copy(v6, a2);
  sub_19718F0(v6);
  g4_std::string::construct_from_cstr(&v7, (char *)&unk_1B15112);
  sub_1971D40(&v7, v6);
  v2 = (void *)(v7 - 12);
  if ( (uint32_t *)(v7 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  result = sub_19727C0(a1, v6);
  if ( (uint8_t)result == 0 )
  {
    sub_1963020();
    result = 0;
  }
  v4 = v6[0] - 3;
  if ( v6[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v6[0] - 1, 0xFFFFFFFF) <= 0 )
  {
    v5 = result;
    g4_std::string::Rep::M_destroy(v4);
    return v5;
  }
  return result;
}


// ============================================================================
// Address:   0x196abf0 (size: 1340 bytes)
// Symbol:    sub_196ABF0
// Demangled: sub_196ABF0
// ============================================================================
int sub_196ABF0(uint8_t **a1, int *a2)
{
  void *v2;
  size_t *v3;
  void *v4;
  int v5;
  void *v6;
  int v7;
  void *v8;
  size_t *v9;
  void *v10;
  char v11;
  int v12;
  void *v13;
  typedef int64_t _g4_t_v15;
  typedef int64_t _g4_t_v16;
  typedef char *_g4_t_v17;
  typedef uint8_t _g4_t_v18;
  typedef int _g4_t_v19[4];
  typedef size_t *_g4_t_v20[4];
  typedef int _g4_t_v21[4];
  typedef size_t *_g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int (**_g4_t_v26)(int);
  typedef int _g4_t_v27[7];
  typedef volatile int32_t *_g4_t_v28;
  typedef int _g4_t_v29;
  typedef uint32_t _g4_t_v30[5];
  typedef char _g4_t_v31;
  typedef int _g4_t_v32;
  typedef char _g4_t_v33;
  typedef char _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  enum : size_t {
    _g4_s0 = 464u,
    _g4_s1 = (8u + sizeof(_g4_t_v15)) > _g4_s0 ? (8u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v16)) > _g4_s1 ? (8u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v17)) > _g4_s2 ? (28u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v18)) > _g4_s3 ? (28u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (56u + sizeof(_g4_t_v19)) > _g4_s4 ? (56u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (72u + sizeof(_g4_t_v20)) > _g4_s5 ? (72u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (88u + sizeof(_g4_t_v21)) > _g4_s6 ? (88u + sizeof(_g4_t_v21)) : _g4_s6,
    _g4_s8 = (104u + sizeof(_g4_t_v22)) > _g4_s7 ? (104u + sizeof(_g4_t_v22)) : _g4_s7,
    _g4_s9 = (108u + sizeof(_g4_t_v23)) > _g4_s8 ? (108u + sizeof(_g4_t_v23)) : _g4_s8,
    _g4_s10 = (112u + sizeof(_g4_t_v24)) > _g4_s9 ? (112u + sizeof(_g4_t_v24)) : _g4_s9,
    _g4_s11 = (116u + sizeof(_g4_t_v25)) > _g4_s10 ? (116u + sizeof(_g4_t_v25)) : _g4_s10,
    _g4_s12 = (120u + sizeof(_g4_t_v26)) > _g4_s11 ? (120u + sizeof(_g4_t_v26)) : _g4_s11,
    _g4_s13 = (124u + sizeof(_g4_t_v27)) > _g4_s12 ? (124u + sizeof(_g4_t_v27)) : _g4_s12,
    _g4_s14 = (152u + sizeof(_g4_t_v28)) > _g4_s13 ? (152u + sizeof(_g4_t_v28)) : _g4_s13,
    _g4_s15 = (160u + sizeof(_g4_t_v29)) > _g4_s14 ? (160u + sizeof(_g4_t_v29)) : _g4_s14,
    _g4_s16 = (228u + sizeof(_g4_t_v30)) > _g4_s15 ? (228u + sizeof(_g4_t_v30)) : _g4_s15,
    _g4_s17 = (248u + sizeof(_g4_t_v31)) > _g4_s16 ? (248u + sizeof(_g4_t_v31)) : _g4_s16,
    _g4_s18 = (340u + sizeof(_g4_t_v32)) > _g4_s17 ? (340u + sizeof(_g4_t_v32)) : _g4_s17,
    _g4_s19 = (344u + sizeof(_g4_t_v33)) > _g4_s18 ? (344u + sizeof(_g4_t_v33)) : _g4_s18,
    _g4_s20 = (345u + sizeof(_g4_t_v34)) > _g4_s19 ? (345u + sizeof(_g4_t_v34)) : _g4_s19,
    _g4_s21 = (348u + sizeof(_g4_t_v35)) > _g4_s20 ? (348u + sizeof(_g4_t_v35)) : _g4_s20,
    _g4_s22 = (352u + sizeof(_g4_t_v36)) > _g4_s21 ? (352u + sizeof(_g4_t_v36)) : _g4_s21,
    _g4_s23 = (356u + sizeof(_g4_t_v37)) > _g4_s22 ? (356u + sizeof(_g4_t_v37)) : _g4_s22,
    _g4_s24 = (360u + sizeof(_g4_t_v38)) > _g4_s23 ? (360u + sizeof(_g4_t_v38)) : _g4_s23
  };
  alignas(16) uint8_t _g4_sf[_g4_s24];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 28u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 28u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 56u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 72u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 88u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 104u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 108u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 112u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 116u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 120u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 124u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 152u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 160u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 228u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 248u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 340u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 344u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 345u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 348u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 352u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 356u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 360u);

  g4_std::string::construct_from_cstr(v21, (char *)&unk_1B15112);
  g4_std::string::construct_copy(v20, (size_t **)v21);
  g4_std::string::append_str(v20, a1);
  g4_std::string::construct_copy((size_t **)&v24, v20);
  g4_std_compat::string_reserve((size_t **)&v24, 1u, 47);
  g4_std::string::construct_copy((size_t **)&v23, (size_t **)&v24);
  g4_std::string::append((size_t **)&v23, "etag.txt", 8u);
  v2 = (void *)(v24 - 12);
  if ( (uint32_t *)(v24 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v24 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  v3 = v20[0] - 3;
  if ( v20[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v20[0] - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3);
  v4 = (void *)(v21[0] - 12);
  if ( (uint32_t *)(v21[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v21[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  v5 = sub_1960BB0();
  sub_1971D40(v5 + 96, &v23);
  v6 = (void *)(v23 - 12);
  if ( (uint32_t *)(v23 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v23 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  v7 = sub_1960BB0();
  g4_std::string::construct_copy((size_t **)v21, (size_t **)(v7 + 96));
  g4_std::string::construct_copy(&v22, (size_t **)v21);
  g4_std::string::append_str(&v22, a1);
  g4_std::string::construct_copy((size_t **)&v25, &v22);
  g4_std_compat::string_reserve((size_t **)&v25, 1u, 47);
  g4_std::string::construct_copy((size_t **)v19, (size_t **)&v25);
  g4_std::string::append((size_t **)v19, "etag.txt", 8u);
  v8 = (void *)(v25 - 12);
  if ( (uint32_t *)(v25 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v25 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  v9 = v22 - 3;
  if ( v22 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v22 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v9);
  v10 = (void *)(v21[0] - 12);
  if ( (uint32_t *)(v21[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v21[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v10);
  }
  v17 = (char *)v19[0];
  sub_1900810(v30);
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v30[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v26 = (int (**)(int))(uintptr_t)(&off_20A9E6C);
  *(int *)((char *)&v27[-1] + (uint32_t)*(&off_20A9E6C - 3)) = (int)(uintptr_t)(&off_20A9E80);
  sub_19119D0((int)(uintptr_t)(&v27[-1]) + (uint32_t)(uintptr_t)(*(v26 - 3)), 0);
  v26 = (int (**)(int))(uintptr_t)(&off_20A9EAC);
  v30[0] = (uint32_t)(uintptr_t)(&off_20A9EC0);
  sub_190A6D0((int)(uintptr_t)(v27));
  sub_19119D0((int)(uintptr_t)(v30), (int)(uintptr_t)(v27));
  if ( sub_190AE40((int)(uintptr_t)(v27), v17, 48) != 0 )
  {
    sub_1911530((unsigned int)(uintptr_t)(&v27[-1]) + (unsigned int)(uintptr_t)(*(v26 - 3)));
  }
  else
  {
    LODWORD(v16) = (uint32_t)(uintptr_t)((char *)&v27[-1] + (uint32_t)(uintptr_t)(*(v26 - 3)));
    HIDWORD(v16) = *(uint32_t *)(v16 + 20) | 4;
    sub_1911530(v16);
  }
  v11 = 0;
  if ( (v31 & 5) == 0 )
  {
    g4_std_compat::ostream_write((int *)&v26, *a2, *(uint32_t *)(*a2 - 12));
    if ( sub_190AC60((int)(uintptr_t)(v27)) == 0 )
    {
      LODWORD(v15) = (uint32_t)(uintptr_t)((char *)&v27[-1] + (uint32_t)(uintptr_t)(*(v26 - 3)));
      HIDWORD(v15) = *(uint32_t *)(v15 + 20) | 4;
      sub_1911530(v15);
    }
    v11 = 1;
  }
  v18 = v11;
  v26 = (int (**)(int))(uintptr_t)(&off_20A9EAC);
  v30[0] = (uint32_t)(uintptr_t)(&off_20A9EC0);
  v27[0] = (int)(uintptr_t)(&off_20A9DA8);
  sub_190AC60((int)(uintptr_t)(v27));
  sub_1908070(&v29);
  v27[0] = (int)(uintptr_t)(&off_20AB2C8);
  sub_1902180(&v28);
  v26 = (int (**)(int))(uintptr_t)(&off_20A9E6C);
  *(int *)((char *)&v27[-1] + (uint32_t)*(&off_20A9E6C - 3)) = (int)(uintptr_t)(&off_20A9E80);
  v30[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v30);
  v12 = v18;
  v13 = (void *)(v19[0] - 12);
  if ( (uint32_t *)(v19[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v19[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v13);
    return v18;
  }
  return v12;
}


// ============================================================================
// Address:   0x196b130 (size: 377 bytes)
// Symbol:    sub_196B130
// Demangled: sub_196B130
// ============================================================================
bool sub_196B130(uint8_t **a1)
{
  int v1;
  void *v2;
  size_t *v3;
  size_t *v4;
  bool result;
  void *v6;
  typedef bool _g4_t_v7;
  typedef size_t *_g4_t_v8[4];
  typedef size_t *_g4_t_v9[2];
  typedef int _g4_t_v10;
  typedef int _g4_t_v11[3];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v7)) > _g4_s0 ? (4u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v8)) > _g4_s1 ? (24u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (40u + sizeof(_g4_t_v9)) > _g4_s2 ? (40u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v10)) > _g4_s3 ? (48u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (52u + sizeof(_g4_t_v11)) > _g4_s4 ? (52u + sizeof(_g4_t_v11)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 24u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 40u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 48u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 52u);

  v1 = sub_1960BB0();
  g4_std::string::construct_copy(v8, (size_t **)(v1 + 96));
  g4_std::string::construct_copy(v9, v8);
  g4_std::string::append_str(v9, a1);
  g4_std::string::construct_copy((size_t **)v11, v9);
  g4_std_compat::string_reserve((size_t **)v11, 1u, 47);
  g4_std::string::construct_copy((size_t **)&v10, (size_t **)v11);
  g4_std::string::append((size_t **)&v10, "etag.txt", 8u);
  v2 = (void *)(v11[0] - 12);
  if ( (uint32_t *)(v11[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v11[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  v3 = v9[0] - 3;
  if ( v9[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v9[0] - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3);
  v4 = v8[0] - 3;
  if ( v8[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v8[0] - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v4);
  result = remove((const char *)v10) == 0;
  v6 = (void *)(v10 - 12);
  if ( (uint32_t *)(v10 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v10 - 4), 0xFFFFFFFF) <= 0 )
  {
    v7 = result;
    g4_std::string::Rep::M_destroy(v6);
    return v7;
  }
  return result;
}


// ============================================================================
// Address:   0x196b2b0 (size: 358 bytes)
// Symbol:    sub_196B2B0
// Demangled: sub_196B2B0
// ============================================================================
size_t **sub_196B2B0(size_t **a1, uint8_t **a2, char a3)
{
  void *v3;
  size_t *v4;
  void *v5;
  int v7;
  typedef int _g4_t_v8[4];
  typedef size_t *_g4_t_v9[3];
  typedef int _g4_t_v10[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v8)) > _g4_s0 ? (4u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v9)) > _g4_s1 ? (20u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v10)) > _g4_s2 ? (32u + sizeof(_g4_t_v10)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 20u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 32u);

  if ( a3 != 0 )
  {
    g4_std::string::construct_from_cstr(v8, (char *)&unk_1B15112);
  }
  else
  {
    v7 = sub_1960BB0();
    g4_std::string::construct_copy((size_t **)v8, (size_t **)(v7 + 96));
  }
  g4_std::string::construct_copy(v9, (size_t **)v8);
  g4_std::string::append_str(v9, a2);
  g4_std::string::construct_copy((size_t **)v10, v9);
  g4_std_compat::string_reserve((size_t **)v10, 1u, 47);
  g4_std::string::construct_copy(a1, (size_t **)v10);
  g4_std::string::append(a1, "etag.txt", 8u);
  v3 = (void *)(v10[0] - 12);
  if ( (uint32_t *)(v10[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v10[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  v4 = v9[0] - 3;
  if ( v9[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v9[0] - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v4);
  v5 = (void *)(v8[0] - 12);
  if ( (uint32_t *)(v8[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v8[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  return a1;
}


// ============================================================================
// Address:   0x196b420 (size: 100 bytes)
// Symbol:    sub_196B420
// Demangled: sub_196B420
// ============================================================================
uint32_t *sub_196B420(int a1, size_t **a2)
{
  *(uint32_t *)a1 = 0;
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = sub_1972780(a2);
  g4_std::string::construct_copy((size_t **)(a1 + 12), a2);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&dword_213B814);
  return &dword_213B814;
}


// ============================================================================
// Address:   0x196b490 (size: 105 bytes)
// Symbol:    sub_196B490
// Demangled: sub_196B490
// ============================================================================
size_t *sub_196B490(int a1, int a2)
{
  *(uint32_t *)a1 = *(uint32_t *)a2;
  *(uint8_t *)(a1 + 4) = *(uint8_t *)(a2 + 4);
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 8);
  g4_std::string::construct_copy((size_t **)(a1 + 12), (size_t **)(a2 + 12));
  return g4_std::string::construct_copy((size_t **)(a1 + 16), (size_t **)(a2 + 16));
}


// ============================================================================
// Address:   0x196b500 (size: 134 bytes)
// Symbol:    sub_196B500
// Demangled: sub_196B500
// ============================================================================
void sub_196B500(int a1)
{
  int v1;
  int v2;

  v1 = *(uint32_t *)(a1 + 16);
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  v2 = *(uint32_t *)(a1 + 12);
  if ( (uint32_t *)(v2 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v2 - 12));
  }
}


// ============================================================================
// Address:   0x196b590 (size: 107 bytes)
// Symbol:    sub_196B590
// Demangled: sub_196B590
// ============================================================================
int sub_196B590(int a1, int a2)
{
  *(uint8_t *)(a1 + 4) = *(uint8_t *)(a2 + 4);
  *(uint32_t *)a1 = *(uint32_t *)a2;
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 8);
  g4_std::string::assign_str((size_t **)(a1 + 12), (size_t **)(a2 + 12));
  g4_std::string::assign_str((size_t **)(a1 + 16), (size_t **)(a2 + 16));
  return a1;
}


// ============================================================================
// Address:   0x196b600 (size: 153 bytes)
// Symbol:    sub_196B600
// Demangled: sub_196B600
// ============================================================================
int *sub_196B600(char *a1)
{
  char *v1;
  char *v2;
  int v3;
  int v4;
  const void **v5;
  int *result;

  v1 = a1;
  do
  {
    *(uint32_t *)v1 = 0;
    v2 = (char *)(v1 - a1);
    *((uint32_t *)v1 + 1) = 0;
    v1 += 12;
    *(uint32_t *)&v2[(uint32_t)(uintptr_t)(a1 + 8)] = (uint32_t)(uintptr_t)(&dword_213B814);
  }
  while ( v1 != a1 + 180 );
  v3 = 0;
  do
  {
    v4 = 3 * v3++;
    v5 = (const void **)&a1[4 * v4];
    *v5 = nullptr;
    v5[1] = nullptr;
    result = g4_std::string::clear(v5 + 2, 0, *((uint32_t *)v5[2] - 3), 0);
  }
  while ( v3 != 15 );
  return result;
}


// ============================================================================
// Address:   0x196b6a0 (size: 117 bytes)
// Symbol:    sub_196B6A0
// Demangled: sub_196B6A0
// ============================================================================
void sub_196B6A0(int a1)
{
  int v1;
  int v2;

  if ( a1 != 0 )
  {
    v1 = a1 + 180;
    do
    {
      v2 = *(uint32_t *)(v1 - 180 + 176);
      if ( (uint32_t *)(v2 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v2 - 12));
      }
      v1 -= 12;
    }
    while ( a1 != v1 );
  }
}


// ============================================================================
// Address:   0x196b720 (size: 935 bytes)
// Symbol:    sub_196B720
// Demangled: sub_196B720
// ============================================================================
void sub_196B720(uint32_t *a1)
{
  int v1;
  uint32_t *v2;
  int v3;
  int v4;
  int *v5;
  uint8_t *v6;
  uint8_t v7;
  uint32_t *v8;
  void *v9;
  typedef int64_t _g4_t_v10;
  typedef int64_t _g4_t_v11;
  typedef char *_g4_t_v12;
  typedef int _g4_t_v13;
  typedef int *_g4_t_v14;
  typedef int *_g4_t_v15;
  typedef int _g4_t_v16[4];
  typedef int (**_g4_t_v17)(int);
  typedef int _g4_t_v18[7];
  typedef volatile int32_t *_g4_t_v19;
  typedef int _g4_t_v20;
  typedef uint32_t _g4_t_v21[5];
  typedef char _g4_t_v22;
  typedef int _g4_t_v23;
  typedef char _g4_t_v24;
  typedef char _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  enum : size_t {
    _g4_s0 = 400u,
    _g4_s1 = (0u + sizeof(_g4_t_v10)) > _g4_s0 ? (0u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v11)) > _g4_s1 ? (0u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v12)) > _g4_s2 ? (20u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v13)) > _g4_s3 ? (20u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v14)) > _g4_s4 ? (24u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v15)) > _g4_s5 ? (24u + sizeof(_g4_t_v15)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v16)) > _g4_s6 ? (48u + sizeof(_g4_t_v16)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v17)) > _g4_s7 ? (64u + sizeof(_g4_t_v17)) : _g4_s7,
    _g4_s9 = (68u + sizeof(_g4_t_v18)) > _g4_s8 ? (68u + sizeof(_g4_t_v18)) : _g4_s8,
    _g4_s10 = (96u + sizeof(_g4_t_v19)) > _g4_s9 ? (96u + sizeof(_g4_t_v19)) : _g4_s9,
    _g4_s11 = (104u + sizeof(_g4_t_v20)) > _g4_s10 ? (104u + sizeof(_g4_t_v20)) : _g4_s10,
    _g4_s12 = (172u + sizeof(_g4_t_v21)) > _g4_s11 ? (172u + sizeof(_g4_t_v21)) : _g4_s11,
    _g4_s13 = (192u + sizeof(_g4_t_v22)) > _g4_s12 ? (192u + sizeof(_g4_t_v22)) : _g4_s12,
    _g4_s14 = (284u + sizeof(_g4_t_v23)) > _g4_s13 ? (284u + sizeof(_g4_t_v23)) : _g4_s13,
    _g4_s15 = (288u + sizeof(_g4_t_v24)) > _g4_s14 ? (288u + sizeof(_g4_t_v24)) : _g4_s14,
    _g4_s16 = (289u + sizeof(_g4_t_v25)) > _g4_s15 ? (289u + sizeof(_g4_t_v25)) : _g4_s15,
    _g4_s17 = (292u + sizeof(_g4_t_v26)) > _g4_s16 ? (292u + sizeof(_g4_t_v26)) : _g4_s16,
    _g4_s18 = (296u + sizeof(_g4_t_v27)) > _g4_s17 ? (296u + sizeof(_g4_t_v27)) : _g4_s17,
    _g4_s19 = (300u + sizeof(_g4_t_v28)) > _g4_s18 ? (300u + sizeof(_g4_t_v28)) : _g4_s18,
    _g4_s20 = (304u + sizeof(_g4_t_v29)) > _g4_s19 ? (304u + sizeof(_g4_t_v29)) : _g4_s19
  };
  alignas(16) uint8_t _g4_sf[_g4_s20];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 0u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 0u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 20u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 20u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 24u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 24u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 48u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 64u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 68u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 96u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 104u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 172u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 192u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 284u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 288u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 289u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 292u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 296u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 300u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 304u);

  v1 = sub_1960BB0();
  g4_std::string::construct_copy((size_t **)v16, (size_t **)(v1 + 96));
  g4_std::string::append((size_t **)v16, "time_log", 8u);
  v12 = (char *)v16[0];
  sub_1900810(v21);
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v21[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v17 = (int (**)(int))(uintptr_t)(&off_20A9E6C);
  *(int *)((char *)&v18[-1] + (uint32_t)*(&off_20A9E6C - 3)) = (int)(uintptr_t)(&off_20A9E80);
  sub_19119D0((int)(uintptr_t)(&v18[-1]) + (uint32_t)(uintptr_t)(*(v17 - 3)), 0);
  v17 = (int (**)(int))(uintptr_t)(&off_20A9EAC);
  v21[0] = (uint32_t)(uintptr_t)(&off_20A9EC0);
  sub_190A6D0((int)(uintptr_t)(v18));
  sub_19119D0((int)(uintptr_t)(v21), (int)(uintptr_t)(v18));
  if ( sub_190AE40((int)(uintptr_t)(v18), v12, 48) != 0 )
  {
    sub_1911530((unsigned int)(uintptr_t)(&v18[-1]) + (unsigned int)(uintptr_t)(*(v17 - 3)));
  }
  else
  {
    LODWORD(v10) = (uint32_t)(uintptr_t)((char *)&v18[-1] + (uint32_t)(uintptr_t)(*(v17 - 3)));
    HIDWORD(v10) = *(uint32_t *)(v10 + 20) | 4;
    sub_1911530(v10);
  }
  if ( (v22 & 5) == 0 )
  {
    v2 = a1;
    v3 = 0;
    do
    {
      while ( 1 )
      {
        v4 = v2[1];
        if ( v4 > 0 && *v2 != 0 )
          break;
        ++v3;
        v2 += 3;
        if ( v3 == 15 )
          goto LABEL_12;
      }
      v14 = (int *)(sub_192DF90(&v17, v2[1], v4 >> 31));
      g4_std_compat::ostream_write(v14, (int)(uintptr_t)(","), 1);
      v5 = g4_std_compat::ostream_write(v14, a1[3 * v3 + 2], *(uint32_t *)(a1[3 * v3 + 2] - 12));
      v6 = *(uint8_t **)((char *)v5 + *(uint32_t *)(*v5 - 12) + 124);
      if ( v6 == nullptr )
        sub_18FFF30();
      if ( v6[28] != 0 )
      {
        v7 = v6[39];
      }
      else
      {
        v15 = v5;
        v13 = *(int *)((char *)v5 + *(uint32_t *)(*v5 - 12) + 124);
        sub_18FFC70(v6);
        v7 = G4_VCALL<int>(v13, 24, 10);
        v5 = v15;
      }
      ++v3;
      v8 = g4_std::ostream::put(v5, v7);
      v2 += 3;
      g4_std_compat::ostream_flush(v8);
    }
    while ( v3 != 15 );
LABEL_12:
    if ( sub_190AC60((int)(uintptr_t)(v18)) == 0 )
    {
      LODWORD(v11) = (uint32_t)(uintptr_t)((char *)&v18[-1] + (uint32_t)(uintptr_t)(*(v17 - 3)));
      HIDWORD(v11) = *(uint32_t *)(v11 + 20) | 4;
      sub_1911530(v11);
    }
  }
  v17 = (int (**)(int))(uintptr_t)(&off_20A9EAC);
  v21[0] = (uint32_t)(uintptr_t)(&off_20A9EC0);
  v18[0] = (int)(uintptr_t)(&off_20A9DA8);
  sub_190AC60((int)(uintptr_t)(v18));
  sub_1908070(&v20);
  v18[0] = (int)(uintptr_t)(&off_20AB2C8);
  sub_1902180(&v19);
  v17 = (int (**)(int))(uintptr_t)(&off_20A9E6C);
  *(int *)((char *)&v18[-1] + (uint32_t)*(&off_20A9E6C - 3)) = (int)(uintptr_t)(&off_20A9E80);
  v21[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v21);
  v9 = (void *)(v16[0] - 12);
  if ( (uint32_t *)(v16[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v16[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
}


// ============================================================================
// Address:   0x196c170 (size: 619 bytes)
// Symbol:    sub_196C170
// Demangled: sub_196C170
// ============================================================================
void sub_196C170(uint32_t *a1, const void **a2)
{
  int v2;
  uint32_t *v3;
  time_t v4;
  int v5;
  uint32_t *v6;
  const void **v7;
  int v8;
  uint32_t *v9;
  size_t *v10;
  char v11;
  void *v12;
  int v13;
  char v14;
  typedef uint32_t *_g4_t_v15;
  typedef time_t _g4_t_v16;
  typedef uint32_t *_g4_t_v17;
  typedef uint32_t *_g4_t_v18;
  typedef uint32_t *_g4_t_v19;
  typedef uint32_t *_g4_t_v20;
  typedef time_t _g4_t_v21;
  typedef size_t _g4_t_v22;
  typedef uint32_t *_g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25[3];
  typedef size_t *_g4_t_v26[4];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v15)) > _g4_s0 ? (4u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v16)) > _g4_s1 ? (8u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v17)) > _g4_s2 ? (8u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v18)) > _g4_s3 ? (8u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v19)) > _g4_s4 ? (8u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v20)) > _g4_s5 ? (8u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v21)) > _g4_s6 ? (12u + sizeof(_g4_t_v21)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_v22)) > _g4_s7 ? (20u + sizeof(_g4_t_v22)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v23)) > _g4_s8 ? (24u + sizeof(_g4_t_v23)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v24)) > _g4_s9 ? (28u + sizeof(_g4_t_v24)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v25)) > _g4_s10 ? (48u + sizeof(_g4_t_v25)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v26)) > _g4_s11 ? (60u + sizeof(_g4_t_v26)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 8u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 8u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 8u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 12u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 20u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 24u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 28u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 48u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 60u);

  v2 = 0;
  v24 = sub_1972780(a2);
  v21 = time(nullptr);
  v23 = nullptr;
  v3 = a1;
  v4 = v21;
  do
  {
    if ( *v3 == v24 )
    {
      v15 = (uint32_t *)a1[3 * v2 + 2];
      v22 = *(v15 - 3);
      if ( v22 == *((uint32_t *)*a2 - 3) )
      {
        v16 = v4;
        v5 = memcmp(v15, *a2, v22);
        v4 = v16;
        if ( v5 == 0 )
        {
          v6 = &a1[3 * v2];
          goto LABEL_10;
        }
      }
    }
    if ( (int32_t)v3[1] < v4 )
    {
      v23 = &a1[3 * v2];
      v4 = v3[1];
    }
    ++v2;
    v3 += 3;
  }
  while ( v2 != 15 );
  v6 = v23;
LABEL_10:
  if ( v6 != nullptr )
  {
    v7 = (const void **)(v6 + 2);
    if ( *(uint32_t *)(v6[2] - 12) == 0 || *v6 == v24 )
      goto LABEL_16;
    v17 = v6;
    v8 = sub_1960BB0();
    g4_std::string::construct_copy(v26, (size_t **)(v8 + 96));
    g4_std::string::append_str(v26, (uint8_t **)v7);
    g4_std::string::construct_copy((size_t **)v25, v26);
    g4_std_compat::string_reserve((size_t **)v25, 1u, 47);
    v9 = v17;
    v10 = v26[0] - 3;
    if ( v26[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v26[0] - 1, 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v10);
      v9 = v17;
    }
    v18 = v9;
    v11 = sub_19718B0((char *)v25[0]);
    v6 = v18;
    if ( v11 == 0 || (v13 = sub_1960BB0(), v14 = sub_1963A90(v13, v7), v6 = v18, v14 != 0) )
    {
      v12 = (void *)(v25[0] - 12);
      if ( (uint32_t *)(v25[0] - 12) == dword_213B808
        || __sync_fetch_and_add((volatile int32_t *)(v25[0] - 4), 0xFFFFFFFF) > 0 )
      {
        goto LABEL_16;
      }
    }
    else
    {
      GameUtils_removeDirectoryRecursively((GameUtils::Self *)v25[0]);
      v6 = v18;
      v12 = (void *)(v25[0] - 12);
      if ( (uint32_t *)(v25[0] - 12) == dword_213B808
        || __sync_fetch_and_add((volatile int32_t *)(v25[0] - 4), 0xFFFFFFFF) > 0 )
      {
        goto LABEL_16;
      }
    }
    v20 = v6;
    g4_std::string::Rep::M_destroy(v12);
    v6 = v20;
LABEL_16:
    v6[1] = v21;
    v19 = v6;
    g4_std::string::assign_str((size_t **)v7, (size_t **)a2);
    *v19 = v24;
    sub_196B720(a1);
  }
}


// ============================================================================
// Address:   0x196c3e0 (size: 2359 bytes)
// Symbol:    sub_196C3E0
// Demangled: sub_196C3E0
// ============================================================================
void sub_196C3E0(int a1, int a2, uint32_t *a3)
{
  Json::Value::Self *v3;
  void *v4;
  int Instance;
  int v6;
  FILE *v7;
  int v8;
  size_t *v9;
  size_t *v10;
  void *v11;
  size_t *v12;
  int v13;
  size_t *v14;
  int v15;
  void *v16;
  void *v17;
  int v18;
  void *v19;
  char v20;
  int v21;
  int v22;
  int v23;
  int v24;
  size_t *v25;
  size_t *v26;
  char v27; // di
  void *v28;
  typedef FILE *_g4_t_v29;
  typedef uint8_t **_g4_t_v30;
  typedef char _g4_t_v31;
  typedef void *_g4_t_v32;
  typedef size_t **_g4_t_v33;
  typedef size_t *_g4_t_v34[4];
  typedef int _g4_t_v35[4];
  typedef size_t *_g4_t_v36[4];
  typedef size_t *_g4_t_v37[4];
  typedef int _g4_t_v38[4];
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef void *_g4_t_v41;
  typedef size_t *_g4_t_v42;
  typedef size_t *_g4_t_v43;
  typedef size_t *_g4_t_v44;
  typedef int _g4_t_v45;
  typedef uint8_t _g4_t_v46[16];
  typedef uint8_t _g4_t_v47[80];
  enum : size_t {
    _g4_s0 = 320u,
    _g4_s1 = (4u + sizeof(_g4_t_v29)) > _g4_s0 ? (4u + sizeof(_g4_t_v29)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v30)) > _g4_s1 ? (8u + sizeof(_g4_t_v30)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v31)) > _g4_s2 ? (8u + sizeof(_g4_t_v31)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v32)) > _g4_s3 ? (12u + sizeof(_g4_t_v32)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v33)) > _g4_s4 ? (16u + sizeof(_g4_t_v33)) : _g4_s4,
    _g4_s6 = (52u + sizeof(_g4_t_v34)) > _g4_s5 ? (52u + sizeof(_g4_t_v34)) : _g4_s5,
    _g4_s7 = (68u + sizeof(_g4_t_v35)) > _g4_s6 ? (68u + sizeof(_g4_t_v35)) : _g4_s6,
    _g4_s8 = (84u + sizeof(_g4_t_v36)) > _g4_s7 ? (84u + sizeof(_g4_t_v36)) : _g4_s7,
    _g4_s9 = (100u + sizeof(_g4_t_v37)) > _g4_s8 ? (100u + sizeof(_g4_t_v37)) : _g4_s8,
    _g4_s10 = (116u + sizeof(_g4_t_v38)) > _g4_s9 ? (116u + sizeof(_g4_t_v38)) : _g4_s9,
    _g4_s11 = (132u + sizeof(_g4_t_v39)) > _g4_s10 ? (132u + sizeof(_g4_t_v39)) : _g4_s10,
    _g4_s12 = (136u + sizeof(_g4_t_v40)) > _g4_s11 ? (136u + sizeof(_g4_t_v40)) : _g4_s11,
    _g4_s13 = (140u + sizeof(_g4_t_v41)) > _g4_s12 ? (140u + sizeof(_g4_t_v41)) : _g4_s12,
    _g4_s14 = (144u + sizeof(_g4_t_v42)) > _g4_s13 ? (144u + sizeof(_g4_t_v42)) : _g4_s13,
    _g4_s15 = (148u + sizeof(_g4_t_v43)) > _g4_s14 ? (148u + sizeof(_g4_t_v43)) : _g4_s14,
    _g4_s16 = (152u + sizeof(_g4_t_v44)) > _g4_s15 ? (152u + sizeof(_g4_t_v44)) : _g4_s15,
    _g4_s17 = (156u + sizeof(_g4_t_v45)) > _g4_s16 ? (156u + sizeof(_g4_t_v45)) : _g4_s16,
    _g4_s18 = (160u + sizeof(_g4_t_v46)) > _g4_s17 ? (160u + sizeof(_g4_t_v46)) : _g4_s17,
    _g4_s19 = (176u + sizeof(_g4_t_v47)) > _g4_s18 ? (176u + sizeof(_g4_t_v47)) : _g4_s18
  };
  alignas(16) uint8_t _g4_sf[_g4_s19];
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 4u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 8u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 8u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 12u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 16u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 52u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 68u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 84u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 100u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 116u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 132u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 136u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 140u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 144u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 148u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 152u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 156u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 160u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 176u);

  if ( a2 != 0 )
  {
    gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v47);
    v33 = (size_t **)(a2 + 12);
    Json::Value::Construct_ea11a1e10((int)(uintptr_t)(v46), (uint32_t *)(a2 + 12));
    g4_std::string::construct_from_cstr(&v39, "asset_name");
    v3 = (Json::Value::Self *)gaia::GaiaRequest::opIndex((int)(uintptr_t)(v47), (char **)&v39);
    Json::Value::opAssign(v3, (const Json::Value::Self *)v46);
    v4 = (void *)(v39 - 12);
    if ( (uint32_t *)(v39 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v39 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v4);
    }
    Json::Value::Destroy((Json::Value::Self *)v46);
    Instance = gaia::Gaia::GetInstance();
    if ( gaia::Gaia_Iris::GetAsset(*(gaia::Gaia_Iris::Self **)(Instance + 584), (gaia::GaiaRequest::Self *)v47) != 0
      || *(uint8_t *)(a1 + 5) == 0
      || gaia::GaiaRequest::GetResponseType((gaia::GaiaRequest::Self *)v47) != 2
      && gaia::GaiaRequest::GetResponseType((gaia::GaiaRequest::Self *)v47) != 3 )
    {
      goto LABEL_5;
    }
    if ( *(uint32_t *)(*(uint32_t *)(a2 + 12) - 12) == 0 )
    {
LABEL_9:
      v6 = sub_1960BB0();
      g4_std::string::construct_copy(v34, (size_t **)(v6 + 96));
      g4_std::string::append_str(v34, (uint8_t **)v33);
      g4_std::string::construct_copy((size_t **)v35, v34);
      g4_std::string::append((size_t **)v35, ".zip", 4u);
      v7 = fopen((const char *)v35[0], "wb");
      if ( v7 == nullptr )
      {
        v17 = (void *)(v35[0] - 12);
        if ( (uint32_t *)(v35[0] - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v35[0] - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v17);
        }
        v12 = v34[0] - 3;
        if ( v34[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v34[0] - 1, 0xFFFFFFFF) <= 0 )
LABEL_23:
          g4_std::string::Rep::M_destroy(v12);
LABEL_5:
        gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v47);
        return;
      }
      v29 = v7;
      v40 = 0;
      gaia::GaiaRequest::GetResponse((gaia::GaiaRequest::Self *)v47, &v41, &v40);
      if ( fwrite(v41, 1u, v40, v29) != 0 )
      {
        fclose(v29);
        if ( *(uint8_t *)(a1 + 5) != 0 )
        {
          g4_std::string::construct_copy(v36, v33);
          sub_19718F0(v36);
          v18 = sub_1960BB0();
          sub_1971D40(v18 + 96, v36);
          g4_std::string::construct_copy((size_t **)v38, v34);
          sub_19718F0(v38);
          g4_std::string::construct_from_cstr(&v45, (char *)&unk_1B15112);
          sub_1971D40(&v45, v38);
          v19 = (void *)(v45 - 12);
          if ( (uint32_t *)(v45 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v45 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v19);
          }
          v20 = sub_19727C0(v35, v38);
          if ( v20 == 0 )
          {
            sub_1963020();
            v20 = 0;
          }
          v32 = (void *)(v38[0] - 12);
          if ( (uint32_t *)(v38[0] - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v38[0] - 4), 0xFFFFFFFF) <= 0 )
          {
            v31 = v20;
            g4_std::string::Rep::M_destroy(v32);
            v20 = v31;
          }
          if ( v20 == 0 )
            goto LABEL_40;
          v30 = (uint8_t **)sub_1962C20();
          v24 = sub_1960BB0();
          g4_std::string::construct_copy(v37, (size_t **)(v24 + 96));
          g4_std::string::append_str(v37, (uint8_t **)v33);
          g4_std::string::construct_copy(&v42, v37);
          g4_std_compat::string_reserve(&v42, 1u, 47);
          g4_std::string::construct_copy((size_t **)v38, &v42);
          g4_std::string::append_str((size_t **)v38, v30);
          v25 = v42 - 3;
          if ( v42 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v42 - 1, 0xFFFFFFFF) <= 0 )
            g4_std::string::Rep::M_destroy(v25);
          v26 = v37[0] - 3;
          if ( v37[0] - 3 != (size_t *)(uintptr_t)(dword_213B808
)            && __sync_fetch_and_add((volatile int32_t *)v37[0] - 1, 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v26);
          }
          v27 = 1;
          if ( (uint8_t)sub_19718B0((char *)v38[0]) != 0 )
          {
            v27 = 0;
            sub_196ABF0((uint8_t **)v33, (int *)(a2 + 16));
            if ( a3 != nullptr )
              sub_196C170(a3, (const void **)v33);
          }
          v28 = (void *)(v38[0] - 12);
          if ( (uint32_t *)(v38[0] - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v38[0] - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v28);
          }
          if ( v27 != 0 )
          {
LABEL_40:
            if ( *(uint32_t *)(*(uint32_t *)(a2 + 12) - 12) != 0 )
              sub_19696F0((const void **)v33);
          }
          v10 = v36[0] - 3;
          if ( v36[0] - 3 != (size_t *)(uintptr_t)(dword_213B808
)            && __sync_fetch_and_add((volatile int32_t *)v36[0] - 1, 0xFFFFFFFF) <= 0 )
          {
            goto LABEL_52;
          }
        }
      }
      else
      {
        fclose(v29);
        if ( *(uint32_t *)(*(uint32_t *)(a2 + 12) - 12) != 0 )
        {
          v8 = sub_1960BB0();
          g4_std::string::construct_copy(&v44, (size_t **)(v8 + 96));
          g4_std::string::append_str(&v44, (uint8_t **)v33);
          g4_std::string::construct_copy((size_t **)v38, &v44);
          g4_std_compat::string_reserve((size_t **)v38, 1u, 47);
          v9 = v44 - 3;
          if ( v44 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v44 - 1, 0xFFFFFFFF) <= 0 )
            g4_std::string::Rep::M_destroy(v9);
          if ( (uint8_t)sub_19718B0((char *)v38[0]) == 0
            || (v23 = sub_1960BB0(), (uint8_t)sub_1963A90(v23, (const void **)v33) != 0) )
          {
            v10 = (size_t *)(v38[0] - 12);
            if ( (uint32_t *)(v38[0] - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v38[0] - 4), 0xFFFFFFFF) <= 0 )
            {
LABEL_52:
              g4_std::string::Rep::M_destroy(v10);
            }
          }
          else
          {
            GameUtils_removeDirectoryRecursively((GameUtils::Self *)v38[0]);
            v10 = (size_t *)(v38[0] - 12);
            if ( (uint32_t *)(v38[0] - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v38[0] - 4), 0xFFFFFFFF) <= 0 )
            {
              goto LABEL_52;
            }
          }
        }
      }
      v11 = (void *)(v35[0] - 12);
      if ( (uint32_t *)(v35[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v35[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v11);
      }
      v12 = v34[0] - 3;
      if ( v34[0] - 3 == (size_t *)(uintptr_t)(dword_213B808) || __sync_fetch_and_add((volatile int32_t *)v34[0] - 1, 0xFFFFFFFF) > 0 )
        goto LABEL_5;
      goto LABEL_23;
    }
    v13 = sub_1960BB0();
    g4_std::string::construct_copy(&v43, (size_t **)(v13 + 96));
    g4_std::string::append_str(&v43, (uint8_t **)v33);
    g4_std::string::construct_copy((size_t **)v38, &v43);
    g4_std_compat::string_reserve((size_t **)v38, 1u, 47);
    v14 = v43 - 3;
    if ( v43 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v43 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v14);
    v15 = sub_1960BB0();
    if ( (uint8_t)sub_1963A90(v15, (const void **)v33) != 0 )
    {
      v22 = sub_1960BB0();
      sub_19628B0(v22);
    }
    if ( (uint8_t)sub_19718B0((char *)v38[0]) == 0
      || (v21 = sub_1960BB0(), (uint8_t)sub_1963A90(v21, (const void **)v33) != 0) )
    {
      v16 = (void *)(v38[0] - 12);
      if ( (uint32_t *)(v38[0] - 12) == dword_213B808
        || __sync_fetch_and_add((volatile int32_t *)(v38[0] - 4), 0xFFFFFFFF) > 0 )
      {
        goto LABEL_9;
      }
    }
    else
    {
      GameUtils_removeDirectoryRecursively((GameUtils::Self *)v38[0]);
      v16 = (void *)(v38[0] - 12);
      if ( (uint32_t *)(v38[0] - 12) == dword_213B808
        || __sync_fetch_and_add((volatile int32_t *)(v38[0] - 4), 0xFFFFFFFF) > 0 )
      {
        goto LABEL_9;
      }
    }
    g4_std::string::Rep::M_destroy(v16);
    goto LABEL_9;
  }
}


// ============================================================================
// Address:   0x196cd20 (size: 617 bytes)
// Symbol:    sub_196CD20
// Demangled: sub_196CD20
// ============================================================================
int *sub_196CD20(int a1)
{
  int v1;
  time_t v2;
  int v3;
  int *result;
  int v5;
  time_t v6;
  char v7;
  time_t v8;
  int v9;
  int v10;
  int v11;
  char v12;
  typedef time_t _g4_t_v13;
  typedef time_t _g4_t_v14;
  typedef time_t _g4_t_v15;
  typedef time_t _g4_t_v16;
  typedef size_t *_g4_t_v17;
  typedef const void **_g4_t_v18;
  typedef size_t *_g4_t_v19;
  typedef size_t *_g4_t_v20;
  typedef size_t *_g4_t_v21[3];
  typedef size_t *_g4_t_v22[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v13)) > _g4_s0 ? (0u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v14)) > _g4_s1 ? (0u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v15)) > _g4_s2 ? (0u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (0u + sizeof(_g4_t_v16)) > _g4_s3 ? (0u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v17)) > _g4_s4 ? (8u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v18)) > _g4_s5 ? (12u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v19)) > _g4_s6 ? (12u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (12u + sizeof(_g4_t_v20)) > _g4_s7 ? (12u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v21)) > _g4_s8 ? (32u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v22)) > _g4_s9 ? (44u + sizeof(_g4_t_v22)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 0u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 0u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 0u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 0u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 12u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 12u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 32u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 44u);

  v1 = 0;
  v2 = time(nullptr);
  v3 = a1;
  do
  {
    while ( 1 )
    {
      result = *(int **)(v3 + 4);
      if ( (int)(uintptr_t)(result) > 0 )
      {
        result += 64800;
        if ( v2 > (int)(uintptr_t)(result) )
        {
          v18 = (const void **)(a1 + 12 * v1 + 8);
          result = *((int **)*v18 - 3);
          if ( result != nullptr )
            break;
        }
      }
      ++v1;
      v3 += 12;
      if ( v1 == 15 )
        return result;
    }
    v13 = v2;
    v5 = sub_1960BB0();
    g4_std::string::construct_copy(v22, (size_t **)(v5 + 96));
    g4_std::string::append_str(v22, (uint8_t **)v18);
    g4_std::string::construct_copy(v21, v22);
    g4_std_compat::string_reserve(v21, 1u, 47);
    v6 = v13;
    v17 = v22[0] - 3;
    if ( v22[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v22[0] - 1, 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v17);
      v6 = v13;
    }
    v14 = v6;
    v7 = sub_19718B0((char *)v21[0]);
    v8 = v14;
    if ( v7 == 0 || (v11 = sub_1960BB0(), v12 = sub_1963A90(v11, v18), v8 = v14, v12 != 0) )
    {
      v19 = v21[0] - 3;
      if ( v21[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v21[0] - 1, 0xFFFFFFFF) <= 0 )
      {
        v16 = v8;
        g4_std::string::Rep::M_destroy(v19);
        v8 = v16;
      }
    }
    else
    {
      GameUtils_removeDirectoryRecursively((GameUtils::Self *)v21[0]);
      v8 = v14;
      v20 = v21[0] - 3;
      if ( v21[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v21[0] - 1, 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v20);
        v8 = v14;
      }
    }
    v9 = 3 * v1++;
    v3 += 12;
    v10 = a1 + 4 * v9;
    *(uint32_t *)v10 = 0;
    *(uint32_t *)(v10 + 4) = 0;
    v15 = v8;
    result = g4_std::string::clear((const void **)(v10 + 8), 0, *(uint32_t *)(*(uint32_t *)(v10 + 8) - 12), 0);
    v2 = v15;
  }
  while ( v1 != 15 );
  return result;
}


// ============================================================================
// Address:   0x196cf90 (size: 391 bytes)
// Symbol:    sub_196CF90
// Demangled: sub_196CF90
// ============================================================================
int sub_196CF90(int a1, const void **a2)
{
  int result;
  int v3;
  int *v4;
  int *v5;
  int *v6;
  int v7;
  int v8;
  const void *s2;
  size_t n;
  int v11;
  char v12; // si
  int v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef glwebtools::Mutex::Self *_g4_t_v17;
  typedef int _g4_t_v18[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v14)) > _g4_s0 ? (8u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v15)) > _g4_s1 ? (16u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v16)) > _g4_s2 ? (16u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v17)) > _g4_s3 ? (20u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v18)) > _g4_s4 ? (44u + sizeof(_g4_t_v18)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 16u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 16u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 20u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 44u);

  result = 0;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v15 = sub_1972780(a2);
    v17 = (glwebtools::Mutex::Self *)(a1 + 48);
    glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)(a1 + 48));
    v3 = v15;
    v4 = *(int **)(a1 + 16);
    v5 = *(int **)(a1 + 24);
    v6 = *(int **)(a1 + 32);
    v7 = *(uint32_t *)(a1 + 28);
LABEL_4:
    v14 = v7;
    while ( v4 != v6 )
    {
      v8 = *v4;
      if ( *(uint8_t *)(*v4 + 4) == 0 && v3 == *(uint32_t *)(v8 + 8) )
      {
        s2 = *(const void **)(v8 + 12);
        n = *((uint32_t *)*a2 - 3);
        if ( n == *((uint32_t *)s2 - 3) )
        {
          v16 = v3;
          v11 = memcmp(*a2, s2, n);
          v3 = v16;
          if ( v11 == 0 )
          {
            v12 = 1;
            goto LABEL_13;
          }
        }
      }
      if ( v5 == ++v4 )
      {
        v4 = *(int **)(v14 + 4);
        v7 = v14 + 4;
        v5 = v4 + 128;
        goto LABEL_4;
      }
    }
    v12 = 0;
LABEL_13:
    glwebtools::Mutex::Unlock(v17);
    result = 0;
    if ( v12 == 0 )
    {
      v13 = opNew(0x14u);
      *(uint32_t *)v13 = 0;
      *(uint8_t *)(v13 + 4) = 0;
      *(uint32_t *)(v13 + 8) = sub_1972780(a2);
      g4_std::string::construct_copy((size_t **)(v13 + 12), (size_t **)a2);
      v18[0] = v13;
      *(uint32_t *)(v13 + 16) = (uint32_t)(uintptr_t)(&dword_213B814);
      glwebtools::Mutex::Lock(v17);
      g4_std::deque_PopUpsLib_PopUpsServer_J_ffe949::push_back((void **)(uintptr_t)(a1 + 8), (uint32_t *)(v18));
      *(uint8_t *)(a1 + 6) = 1;
      glwebtools::Mutex::Unlock(v17);
      return 1;
    }
  }
  return result;
}


// ============================================================================
// Address:   0x196d120 (size: 2802 bytes)
// Symbol:    sub_196D120
// Demangled: sub_196D120
// ============================================================================
void sub_196D120(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_196d120)((uint32_t)a1);
}


// ============================================================================
// Address:   0x196dc20 (size: 9215 bytes)
// Symbol:    sub_196DC20
// Demangled: sub_196DC20
// ============================================================================
void sub_196DC20(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_196dc20)((uint32_t)a1);
}


// ============================================================================
// Address:   0x1970020 (size: 86 bytes)
// Symbol:    sub_1970020
// Demangled: sub_1970020
// ============================================================================
void  sub_1970020()
{
  typedef int _g4_t_v0;
  typedef int (**_g4_t_v1)(std::exception *);
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (3u + sizeof(_g4_t_v0)) > _g4_s0 ? (3u + sizeof(_g4_t_v0)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v1)) > _g4_s1 ? (8u + sizeof(_g4_t_v1)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v0 &v0 = *reinterpret_cast<_g4_t_v0 *>(_g4_sf + 3u);
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 8u);

  g4_std::string::construct_from_cstr((int *)((char *)&v0 + 1), "call to empty boost::function");
  sub_19042E0(&v1, (int)(uintptr_t)(&v0) + 1);
  g4_std::string::Destroy((int *)((char *)&v0 + 1));
  v1 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495A8));
  std::terminate();
}


// ============================================================================
// Address:   0x19702c0 (size: 4678 bytes)
// Symbol:    sub_19702C0
// Demangled: sub_19702C0
// ============================================================================
int sub_19702C0(int a1, const void **a2, size_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_19702c0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}


// ============================================================================
// Address:   0x1971510 (size: 276 bytes)
// Symbol:    sub_1971510
// Demangled: sub_1971510
// ============================================================================
const char *sub_1971510()
{
  const char *result;

  sub_1900D70();
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2140464, &unk_20D1280);
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  g4_std::string::construct_from_cstr(&dword_2140468, "UNKNOWN");
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_2140468, &unk_20D1280);
  g4_std::string::construct_from_cstr(&dword_214046C, "IMEI");
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_214046C, &unk_20D1280);
  g4_std::string::construct_from_cstr(((int)(uintptr_t)(&dword_2140470)), "HDIDFV");
  result = (const char *)__cxa_atexit((void (*)(void *))g4_std::string::Destroy, (&dword_2140470), &unk_20D1280);
  if ( byte_20D42A0 == 0 )
  {
    byte_20D42A0 = 1;
    dword_20D4210 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::algorithm::detail::tok"
                         "en_finderF<boost::algorithm::detail::is_any_ofF<char> >]");
    return "static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::algorithm::detail::token_finderF<boo"
           "st::algorithm::detail::is_any_ofF<char> >]";
  }
  return result;
}


// ============================================================================
// Address:   0x1971630 (size: 630 bytes)
// Symbol:    sub_1971630
// Demangled: sub_1971630
// ============================================================================
void sub_1971630(int *a1, size_t **a2, size_t **a3)
{
  size_t **v3;
  size_t **v4;
  int *v5;
  size_t **v6;
  int v7;
  int v8;
  int v9;
  size_t **v10;
  int i;
  size_t **v12;
  size_t *v13;
  int v14;
  unsigned int v15;
  unsigned int v16;
  int v17;
  int v18;
  size_t **v19;
  size_t **v20;
  size_t **v21;
  size_t **v22;
  size_t **v23;
  size_t **v24;
  size_t **v25;
  size_t **v26;
  size_t **v27;
  size_t *v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef size_t **_g4_t_v32;
  typedef size_t **_g4_t_v33;
  typedef int *_g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int *_g4_t_v38;
  typedef size_t *_g4_t_v39[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v29)) > _g4_s0 ? (12u + sizeof(_g4_t_v29)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v30)) > _g4_s1 ? (12u + sizeof(_g4_t_v30)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v31)) > _g4_s2 ? (12u + sizeof(_g4_t_v31)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v32)) > _g4_s3 ? (16u + sizeof(_g4_t_v32)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v33)) > _g4_s4 ? (16u + sizeof(_g4_t_v33)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v34)) > _g4_s5 ? (16u + sizeof(_g4_t_v34)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v35)) > _g4_s6 ? (16u + sizeof(_g4_t_v35)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_v36)) > _g4_s7 ? (20u + sizeof(_g4_t_v36)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v37)) > _g4_s8 ? (24u + sizeof(_g4_t_v37)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v38)) > _g4_s9 ? (28u + sizeof(_g4_t_v38)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v39)) > _g4_s10 ? (44u + sizeof(_g4_t_v39)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 12u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 12u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 16u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 16u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 16u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 16u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 20u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 24u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 28u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 44u);

  v3 = a2;
  v4 = a2;
  v5 = a1;
  v6 = (size_t **)a1[1];
  if ( v6 != (size_t **)a1[2] )
  {
    v7 = 0;
    if ( v6 != nullptr )
    {
      g4_std::string::construct_copy(v6, v6 - 1);
      v7 = v5[1];
    }
    v5[1] = v7 + 4;
    g4_std::string::construct_copy(v39, a3);
    v8 = v5[1];
    v9 = (v8 - 8 - (int)(uintptr_t)(v3)) >> 2;
    if ( v9 > 0 )
    {
      v32 = v3;
      v10 = (size_t **)(v8 - 4);
      for ( i = v9; i != 0; --i )
      {
        v12 = v10 - 2;
        g4_std::string::assign_str(--v10, v12);
      }
      v3 = v32;
    }
    g4_std::string::assign_str(v3, v39);
    v13 = v39[0] - 3;
    if ( v39[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v39[0] - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v13);
    return;
  }
  v14 = *a1;
  v15 = ((int)(uintptr_t)(v6) - v14) >> 2;
  if ( v15 != 0 )
  {
    v16 = 2 * v15;
    if ( v15 > 2 * v15 || v16 > 0x3FFFFFFF )
    {
      v37 = -4;
      v17 = ((int)(uintptr_t)(v3) - v14) >> 2;
    }
    else
    {
      v37 = 8 * v15;
      v17 = ((int)(uintptr_t)(v3) - v14) >> 2;
      if ( v16 == 0 )
      {
        v18 = 4;
        v36 = 0;
        goto LABEL_14;
      }
    }
  }
  else
  {
    v37 = 4;
    v17 = ((int)(uintptr_t)(v3) - v14) >> 2;
  }
  v29 = v17;
  v36 = opNew(v37);
  v17 = v29;
  v18 = v36 + 4;
LABEL_14:
  v19 = (size_t **)(v36 + 4 * v17);
  if ( v19 != nullptr )
  {
    v30 = v18;
    g4_std::string::construct_copy(v19, a3);
    v18 = v30;
  }
  if ( v3 != (size_t **)*v5 )
  {
    v33 = v4;
    v38 = v5;
    v20 = (size_t **)v36;
    v21 = (size_t **)*v5;
    do
    {
      if ( v20 != nullptr )
        g4_std::string::construct_copy(v20, v21);
      ++v21;
      ++v20;
    }
    while ( v3 != v21 );
    v22 = v20;
    v5 = v38;
    v4 = v33;
    v18 = (int)(uintptr_t)(v22 + 1);
  }
  v23 = (size_t **)v5[1];
  if ( v3 != v23 )
  {
    v34 = v5;
    v24 = (size_t **)v18;
    v25 = (size_t **)v5[1];
    do
    {
      if ( v24 != nullptr )
        g4_std::string::construct_copy(v24, v4);
      ++v4;
      ++v24;
    }
    while ( v25 != v4 );
    v5 = v34;
    v18 = (int)(uintptr_t)(v24);
    v23 = (size_t **)v34[1];
  }
  v26 = (size_t **)*v5;
  if ( v23 != (size_t **)*v5 )
  {
    v35 = v18;
    v27 = v23;
    do
    {
      v28 = *v26 - 3;
      if ( v28 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)*v26 - 1, 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v28);
      ++v26;
    }
    while ( v27 != v26 );
    v18 = v35;
    v26 = (size_t **)*v5;
  }
  if ( v26 != nullptr )
  {
    v31 = v18;
    opDelete(v26);
    v18 = v31;
  }
  v5[1] = v18;
  *v5 = v36;
  v5[2] = v36 + v37;
}


// ============================================================================
// Address:   0x19718b0 (size: 61 bytes)
// Symbol:    sub_19718B0
// Demangled: sub_19718B0
// ============================================================================
char sub_19718B0(char *name)
{
  char result;

  if ( name == nullptr )
    return access(name, 0) == 0;
  result = 1;
  if ( *name != 0 )
    return access(name, 0) == 0;
  return result;
}


// ============================================================================
// Address:   0x19718f0 (size: 192 bytes)
// Symbol:    sub_19718F0
// Demangled: sub_19718F0
// ============================================================================
int *sub_19718F0(const void **a1)
{
  int *result;
  int v2;
  int v3;
  int v4;
  int v5;

  result = (int *)*a1;
  v2 = *((uint32_t *)*a1 - 3);
  if ( v2 != 0 )
  {
    if ( *(result - 1) >= 0 )
    {
      sub_19397C0(a1);
      result = (int *)*a1;
    }
    if ( *((uint8_t *)result + v2 - 1) != 47 )
    {
      v3 = *(result - 3) - 1;
      if ( *(result - 1) >= 0 )
      {
        sub_19397C0(a1);
        result = (int *)*a1;
      }
      if ( *((uint8_t *)result + v3) != 92 )
      {
        v4 = *(result - 3);
        v5 = v4 + 1;
        if ( v4 + 1 > (unsigned int)*(result - 2) || *(result - 1) > 0 )
        {
          sub_1939B80((size_t **)a1, v4 + 1);
          result = (int *)*a1;
          v4 = *((uint32_t *)*a1 - 3);
        }
        *((uint8_t *)result + v4) = 47;
        result = (int *)*a1;
        if ( (char *)*a1 - 12 != (char *)dword_213B808 )
        {
          *(result - 1) = 0;
          *(result - 3) = v5;
          *((uint8_t *)result + v5) = 0;
        }
      }
    }
  }
  return result;
}


// ============================================================================
// Address:   0x19719b0 (size: 836 bytes)
// Symbol:    sub_19719B0
// Demangled: sub_19719B0
// ============================================================================
void sub_19719B0(int *a1, char *s, int *a3)
{
  unsigned int i;
  int v4;
  size_t *v5;
  size_t v6;
  unsigned int v7;
  bool v8;
  int v9;
  size_t **v10;
  size_t **v11;
  int v12;
  size_t *v13;
  uint8_t *v14;
  int v15;
  int *v16;
  uint8_t *v17;
  size_t **v18;
  typedef size_t _g4_t_v19;
  typedef size_t _g4_t_v20;
  typedef void *_g4_t_v21;
  typedef unsigned int _g4_t_v22;
  typedef int *_g4_t_v23;
  typedef int *_g4_t_v24;
  typedef uint8_t *_g4_t_v25;
  typedef int _g4_t_v26;
  typedef char _g4_t_v27;
  typedef unsigned int _g4_t_v28;
  typedef size_t *_g4_t_v29[4];
  typedef size_t *_g4_t_v30[4];
  typedef int _g4_t_v31[7];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v19)) > _g4_s0 ? (0u + sizeof(_g4_t_v19)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v20)) > _g4_s1 ? (0u + sizeof(_g4_t_v20)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v21)) > _g4_s2 ? (16u + sizeof(_g4_t_v21)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v22)) > _g4_s3 ? (24u + sizeof(_g4_t_v22)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v23)) > _g4_s4 ? (24u + sizeof(_g4_t_v23)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v24)) > _g4_s5 ? (24u + sizeof(_g4_t_v24)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v25)) > _g4_s6 ? (28u + sizeof(_g4_t_v25)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v26)) > _g4_s7 ? (28u + sizeof(_g4_t_v26)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v27)) > _g4_s8 ? (32u + sizeof(_g4_t_v27)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v28)) > _g4_s9 ? (32u + sizeof(_g4_t_v28)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v29)) > _g4_s10 ? (52u + sizeof(_g4_t_v29)) : _g4_s10,
    _g4_s12 = (68u + sizeof(_g4_t_v30)) > _g4_s11 ? (68u + sizeof(_g4_t_v30)) : _g4_s11,
    _g4_s13 = (84u + sizeof(_g4_t_v31)) > _g4_s12 ? (84u + sizeof(_g4_t_v31)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 0u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 0u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 16u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 24u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 24u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 24u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 28u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 28u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 32u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 32u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 52u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 68u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 84u);

  v27 = *s;
  if ( *s != 0 && s[1] == 0 )
  {
    v14 = (uint8_t *)*a1;
    if ( *a1 != *a1 + *(uint32_t *)(*a1 - 12) )
    {
      v15 = *a1 + *(uint32_t *)(*a1 - 12);
      v16 = a3;
      v17 = (uint8_t *)*a1;
      if ( v27 == *v14 )
        goto LABEL_36;
LABEL_25:
      while ( (uint8_t *)v15 != ++v17 )
      {
        if ( v27 == *v17 )
        {
          v25 = v17;
          goto LABEL_28;
        }
      }
      v25 = (uint8_t *)v15;
LABEL_28:
      v23 = v16;
      sub_193A970(v31, v14, v25 - v14);
      v16 = v23;
      v18 = (size_t **)v23[1];
      if ( v18 == (size_t **)v23[2] )
      {
        sub_1971630(v23, v18, (size_t **)v31);
        v16 = v23;
      }
      else
      {
        v26 = 0;
        if ( v18 != nullptr )
        {
          g4_std::string::construct_copy(v18, (size_t **)v31);
          v16 = v23;
          v26 = v23[1];
        }
        v16[1] = v26 + 4;
      }
      v21 = (void *)(v31[0] - 12);
      if ( (uint32_t *)(v31[0] - 12) == dword_213B808 )
      {
        v14 = v17;
      }
      else
      {
        v14 = v17;
        if ( __sync_fetch_and_add((volatile int32_t *)(v31[0] - 4), 0xFFFFFFFF) <= 0 )
        {
          v24 = v16;
          g4_std::string::Rep::M_destroy(v21);
          v14 = v17;
          v16 = v24;
        }
      }
      while ( (uint8_t *)v15 != v14 )
      {
        v17 = v14;
        if ( v27 != *v14 )
          goto LABEL_25;
LABEL_36:
        ++v14;
      }
    }
  }
  else
  {
    v19 = strlen(s);
    for ( i = sub_19382B0(a1, s, 0, v19); i != -1; i = sub_19382B0(a1, s, v28, v20) )
    {
      v22 = i;
      v6 = strlen(s);
      v7 = sub_1938090(a1, s, v22, v6);
      v8 = v7 == -1;
      v28 = v7;
      v9 = *a1;
      if ( v8 )
      {
        if ( *(uint32_t *)(v9 - 12) < v22 )
LABEL_41:
          sub_1900210("basic_string::substr");
        sub_193A6F0(v30, a1, v22, 0xFFFFFFFF);
        v11 = (size_t **)a3[1];
        if ( v11 == (size_t **)a3[2] )
        {
          sub_1971630(a3, v11, v30);
        }
        else
        {
          v12 = 0;
          if ( v11 != nullptr )
          {
            g4_std::string::construct_copy(v11, v30);
            v12 = a3[1];
          }
          a3[1] = v12 + 4;
        }
        v13 = v30[0] - 3;
        if ( v30[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v30[0] - 1, 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy(v13);
        return;
      }
      if ( v22 > *(uint32_t *)(v9 - 12) )
        goto LABEL_41;
      sub_193A6F0(v29, a1, v22, v28 - v22);
      v10 = (size_t **)a3[1];
      if ( v10 == (size_t **)a3[2] )
      {
        sub_1971630(a3, v10, v29);
      }
      else
      {
        v4 = 0;
        if ( v10 != nullptr )
        {
          g4_std::string::construct_copy(v10, v29);
          v4 = a3[1];
        }
        a3[1] = v4 + 4;
      }
      v5 = v29[0] - 3;
      if ( v29[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v29[0] - 1, 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v5);
      v20 = strlen(s);
    }
  }
}


// ============================================================================
// Address:   0x1971d00 (size: 52 bytes)
// Symbol:    sub_1971D00
// Demangled: sub_1971D00
// ============================================================================
void sub_1971D00(int *a1, uint8_t a2, int *a3)
{
  char s[14];

  *(uint16_t *)s = a2;
  sub_19719B0(a1, s, a3);
}


// ============================================================================
// Address:   0x1971d40 (size: 618 bytes)
// Symbol:    sub_1971D40
// Demangled: sub_1971D40
// ============================================================================
int sub_1971D40(size_t **a1, int *a2)
{
  int v2;
  int v3;
  unsigned int v4;
  size_t *v5;
  int v6;
  size_t v7;
  size_t *v8;
  int v9;
  int v10;
  size_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  typedef size_t _g4_t_v16;
  typedef int _g4_t_v17;
  typedef uint8_t _g4_t_v18;
  typedef int16_t _g4_t_s;
  typedef size_t *_g4_t_v20[4];
  typedef int _g4_t_v21;
  typedef uint32_t *_g4_t_v22;
  typedef int _g4_t_v23;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v16)) > _g4_s0 ? (4u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v17)) > _g4_s1 ? (8u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v18)) > _g4_s2 ? (8u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (30u + sizeof(_g4_t_s)) > _g4_s3 ? (30u + sizeof(_g4_t_s)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v20)) > _g4_s4 ? (32u + sizeof(_g4_t_v20)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v21)) > _g4_s5 ? (48u + sizeof(_g4_t_v21)) : _g4_s5,
    _g4_s7 = (52u + sizeof(_g4_t_v22)) > _g4_s6 ? (52u + sizeof(_g4_t_v22)) : _g4_s6,
    _g4_s8 = (56u + sizeof(_g4_t_v23)) > _g4_s7 ? (56u + sizeof(_g4_t_v23)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 8u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 30u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 32u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 48u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 52u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 56u);

  s = 47;
  v21 = 0;
  v22 = nullptr;
  v23 = 0;
  sub_19719B0(a2, (char *)&s, &v21);
  g4_std::string::construct_copy(v20, a1);
  v2 = v21;
  v3 = ((int)(uintptr_t)(v22) - v21) >> 2;
  if ( *(uint8_t *)(*a2 + *(uint32_t *)(*a2 - 12) - 1) == 47 )
    v17 = ((int)(uintptr_t)(v22) - v21) >> 2;
  else
    v17 = v3 - 1;
  if ( v17 != 0 )
  {
    if ( v3 == 0 )
LABEL_31:
      sub_1900210("vector::_M_range_check");
    v4 = 0;
    while ( 1 )
    {
      g4_std::string::append_str(v20, (uint8_t **)(v2 + 4 * v4));
      v5 = v20[0];
      if ( v20[0] == nullptr || *(uint8_t *)v20[0] != 0 )
      {
        if ( access((const char *)v20[0], 0) != 0
          && mkdir((const char *)v20[0], 0x1FFu) != 0
          && *(uint32_t *)__errno(v10, v9) != 17 )
        {
          v18 = 0;
          goto LABEL_20;
        }
        v5 = v20[0];
      }
      v6 = *(v5 - 3);
      v7 = v6 + 1;
      if ( v6 + 1 > *(v5 - 2) || (int)*(v5 - 1) > 0 )
      {
        v16 = v6 + 1;
        sub_1939B80(v20, v6 + 1);
        v5 = v20[0];
        v7 = v16;
        v6 = *(v20[0] - 3);
      }
      *((uint8_t *)v5 + v6) = 47;
      v8 = v20[0];
      if ( v20[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) )
      {
        *(v20[0] - 1) = 0;
        *(v8 - 3) = v7;
        *((uint8_t *)v8 + v7) = 0;
      }
      if ( ++v4 == v17 )
        break;
      v2 = v21;
      if ( v4 >= ((int)(uintptr_t)(v22) - v21) >> 2 )
        goto LABEL_31;
    }
    v18 = 1;
  }
  else
  {
    v18 = 1;
  }
LABEL_20:
  v11 = v20[0] - 3;
  if ( v20[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v20[0] - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v11);
  v12 = v22;
  v13 = (uint32_t *)v21;
  if ( v22 != (uint32_t *)v21 )
  {
    do
    {
      v14 = (uint32_t *)(*v13 - 12);
      if ( v14 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*v13 - 4), 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v14);
      ++v13;
    }
    while ( v12 != v13 );
    v13 = (uint32_t *)v21;
  }
  if ( v13 != nullptr )
    opDelete(v13);
  return v18;
}


// ============================================================================
// Address:   0x1971fb0 (size: 1710 bytes)
// Symbol:    sub_1971FB0
// Demangled: sub_1971FB0
// ============================================================================
size_t **sub_1971FB0(size_t **a1)
{
  int *v1;
  void *v2;
  size_t *v3;
  int v4;
  size_t *v5;
  size_t *v6;
  typedef uint8_t *_g4_t_src;
  typedef void *_g4_t_srca;
  typedef size_t *_g4_t_v10;
  typedef size_t _g4_t_v11;
  typedef size_t _g4_t_v12;
  typedef size_t **_g4_t_v13;
  typedef size_t _g4_t_n;
  typedef size_t *_g4_t_na;
  typedef uint8_t *_g4_t_nb;
  typedef char _g4_t_v17;
  typedef size_t *_g4_t_v18;
  typedef int _g4_t_v19;
  typedef size_t *_g4_t_v20;
  typedef size_t *_g4_t_v21;
  typedef int (**_g4_t_v22)(int);
  typedef int _g4_t_v23;
  typedef int (**_g4_t_v24)(int);
  typedef uint32_t _g4_t_v25[3];
  typedef uint8_t *_g4_t_v26;
  typedef uint8_t *_g4_t_v27;
  typedef uint8_t *_g4_t_v28;
  typedef int _g4_t_v29;
  typedef volatile int32_t *_g4_t_v30[2];
  typedef size_t *_g4_t_v31;
  typedef uint32_t _g4_t_v32[29];
  typedef char _g4_t_v33;
  typedef char _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef size_t ***_g4_t_v39;
  enum : size_t {
    _g4_s0 = 336u,
    _g4_s1 = (0u + sizeof(_g4_t_src)) > _g4_s0 ? (0u + sizeof(_g4_t_src)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_srca)) > _g4_s1 ? (0u + sizeof(_g4_t_srca)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v10)) > _g4_s2 ? (4u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v11)) > _g4_s3 ? (8u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v12)) > _g4_s4 ? (8u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v13)) > _g4_s5 ? (12u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_n)) > _g4_s6 ? (16u + sizeof(_g4_t_n)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_na)) > _g4_s7 ? (16u + sizeof(_g4_t_na)) : _g4_s7,
    _g4_s9 = (16u + sizeof(_g4_t_nb)) > _g4_s8 ? (16u + sizeof(_g4_t_nb)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v17)) > _g4_s9 ? (28u + sizeof(_g4_t_v17)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v18)) > _g4_s10 ? (36u + sizeof(_g4_t_v18)) : _g4_s10,
    _g4_s12 = (40u + sizeof(_g4_t_v19)) > _g4_s11 ? (40u + sizeof(_g4_t_v19)) : _g4_s11,
    _g4_s13 = (44u + sizeof(_g4_t_v20)) > _g4_s12 ? (44u + sizeof(_g4_t_v20)) : _g4_s12,
    _g4_s14 = (48u + sizeof(_g4_t_v21)) > _g4_s13 ? (48u + sizeof(_g4_t_v21)) : _g4_s13,
    _g4_s15 = (52u + sizeof(_g4_t_v22)) > _g4_s14 ? (52u + sizeof(_g4_t_v22)) : _g4_s14,
    _g4_s16 = (56u + sizeof(_g4_t_v23)) > _g4_s15 ? (56u + sizeof(_g4_t_v23)) : _g4_s15,
    _g4_s17 = (60u + sizeof(_g4_t_v24)) > _g4_s16 ? (60u + sizeof(_g4_t_v24)) : _g4_s16,
    _g4_s18 = (64u + sizeof(_g4_t_v25)) > _g4_s17 ? (64u + sizeof(_g4_t_v25)) : _g4_s17,
    _g4_s19 = (76u + sizeof(_g4_t_v26)) > _g4_s18 ? (76u + sizeof(_g4_t_v26)) : _g4_s18,
    _g4_s20 = (80u + sizeof(_g4_t_v27)) > _g4_s19 ? (80u + sizeof(_g4_t_v27)) : _g4_s19,
    _g4_s21 = (84u + sizeof(_g4_t_v28)) > _g4_s20 ? (84u + sizeof(_g4_t_v28)) : _g4_s20,
    _g4_s22 = (88u + sizeof(_g4_t_v29)) > _g4_s21 ? (88u + sizeof(_g4_t_v29)) : _g4_s21,
    _g4_s23 = (92u + sizeof(_g4_t_v30)) > _g4_s22 ? (92u + sizeof(_g4_t_v30)) : _g4_s22,
    _g4_s24 = (100u + sizeof(_g4_t_v31)) > _g4_s23 ? (100u + sizeof(_g4_t_v31)) : _g4_s23,
    _g4_s25 = (104u + sizeof(_g4_t_v32)) > _g4_s24 ? (104u + sizeof(_g4_t_v32)) : _g4_s24,
    _g4_s26 = (220u + sizeof(_g4_t_v33)) > _g4_s25 ? (220u + sizeof(_g4_t_v33)) : _g4_s25,
    _g4_s27 = (221u + sizeof(_g4_t_v34)) > _g4_s26 ? (221u + sizeof(_g4_t_v34)) : _g4_s26,
    _g4_s28 = (224u + sizeof(_g4_t_v35)) > _g4_s27 ? (224u + sizeof(_g4_t_v35)) : _g4_s27,
    _g4_s29 = (228u + sizeof(_g4_t_v36)) > _g4_s28 ? (228u + sizeof(_g4_t_v36)) : _g4_s28,
    _g4_s30 = (232u + sizeof(_g4_t_v37)) > _g4_s29 ? (232u + sizeof(_g4_t_v37)) : _g4_s29,
    _g4_s31 = (236u + sizeof(_g4_t_v38)) > _g4_s30 ? (236u + sizeof(_g4_t_v38)) : _g4_s30,
    _g4_s32 = (252u + sizeof(_g4_t_v39)) > _g4_s31 ? (252u + sizeof(_g4_t_v39)) : _g4_s31
  };
  alignas(16) uint8_t _g4_sf[_g4_s32];
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 0u);
  _g4_t_srca &srca = *reinterpret_cast<_g4_t_srca *>(_g4_sf + 0u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);
  _g4_t_n &n = *reinterpret_cast<_g4_t_n *>(_g4_sf + 16u);
  _g4_t_na &na = *reinterpret_cast<_g4_t_na *>(_g4_sf + 16u);
  _g4_t_nb &nb = *reinterpret_cast<_g4_t_nb *>(_g4_sf + 16u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 28u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 36u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 40u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 44u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 48u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 52u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 56u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 60u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 64u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 76u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 80u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 84u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 88u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 92u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 100u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 104u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 220u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 221u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 224u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 228u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 232u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 236u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 252u);

  v39 = &a1;
  v13 = a1;
  g4_std::string::construct_from_cstr(a1, (char *)&unk_1B15112);
  sub_1900810(v32);
  v32[28] = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v32[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v38 = 0;
  v22 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v22 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v23 = 0;
  sub_19119D0((int)(uintptr_t)(&v22) + (uint32_t)(uintptr_t)(*(v22 - 3)), 0);
  v24 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v25[-1] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((int)(uintptr_t)(&v25[-1]) + (uint32_t)(uintptr_t)(*(v24 - 3)), 0);
  v22 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v22 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v25[1] = 0;
  v25[2] = 0;
  v26 = nullptr;
  v27 = nullptr;
  v28 = nullptr;
  v29 = 0;
  v22 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v32[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v24 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v25[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v30);
  v30[1] = (volatile int32_t *)(&dword_18);
  v25[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v31 = (size_t *)(&dword_213B814);
  sub_19119D0((int)(uintptr_t)(v32), (int)(uintptr_t)(v25));
  GameUtils_GetSDFolder((int)(uintptr_t)(&v19));
  v1 = g4_std_compat::ostream_write((int *)&v24, v19, *(uint32_t *)(v19 - 12));
  v17 = 47;
  g4_std_compat::ostream_write(v1, (int)(uintptr_t)(&v17), 1);
  v2 = (void *)(v19 - 12);
  if ( (uint32_t *)(v19 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v19 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  v3 = (size_t *)(&dword_213B814);
  v18 = (size_t *)(&dword_213B814);
  if ( v28 == nullptr )
  {
    g4_std::string::assign_str(&v18, &v31);
    goto LABEL_20;
  }
  if ( v28 <= v26 )
  {
    nb = v27;
    if ( v26 == v27 )
      goto LABEL_19;
    if ( v27 != nullptr )
    {
      v12 = v26 - v27;
      v4 = sub_1938930(v26 - v27, 0);
      v3 = (size_t *)(v4 + 12);
      if ( v12 == 1 )
      {
        *(uint8_t *)(v4 + 12) = *nb;
LABEL_17:
        if ( (uint32_t *)v4 != dword_213B808 )
        {
          *(uint32_t *)(v4 + 8) = 0;
          *(uint32_t *)v4 = v12;
          *((uint8_t *)v3 + v12) = 0;
        }
LABEL_19:
        v20 = v3;
        g4_std::string::assign_str(&v18, &v20);
        na = v20 - 3;
        if ( v20 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v20 - 1, 0xFFFFFFFF) <= 0 )
          goto LABEL_12;
        goto LABEL_20;
      }
    }
    else
    {
      if ( v26 != nullptr )
        goto LABEL_25;
      v4 = sub_1938930(0, 0);
      v3 = (size_t *)(v4 + 12);
      v12 = 0;
    }
    v10 = v3;
    srca = (void *)v4;
    memcpy(v3, nb, v12);
    v4 = (int)(uintptr_t)(srca);
    v3 = v10;
    goto LABEL_17;
  }
  if ( v28 == v27 )
    goto LABEL_10;
  if ( v27 == nullptr )
LABEL_25:
    sub_18FFFD0("basic_string::_S_construct null not valid");
  src = v27;
  n = v28 - v27;
  v11 = sub_1938930(v28 - v27, 0);
  v3 = (size_t *)(v11 + 12);
  if ( n == 1 )
  {
    *(uint8_t *)(v11 + 12) = *src;
  }
  else
  {
    memcpy(v3, src, n);
    v3 = (size_t *)(v11 + 12);
  }
  if ( (uint32_t *)v11 != dword_213B808 )
  {
    *(uint32_t *)(v11 + 8) = 0;
    *(uint32_t *)v11 = n;
    *(uint8_t *)(v11 + n + 12) = 0;
  }
LABEL_10:
  v21 = v3;
  g4_std::string::assign_str(&v18, &v21);
  na = v21 - 3;
  if ( v21 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v21 - 1, 0xFFFFFFFF) <= 0 )
LABEL_12:
    g4_std::string::Rep::M_destroy(na);
LABEL_20:
  g4_std::string::assign_str(v13, &v18);
  v5 = v18 - 3;
  if ( v18 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v18 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v5);
  v22 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v32[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v24 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v25[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v6 = v31 - 3;
  if ( v31 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v31 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v6);
  v25[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v30);
  v22 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v22 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v24 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v25[-1] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  v22 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v22 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v23 = 0;
  v32[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v32);
  return v13;
}


// ============================================================================
// Address:   0x1972660 (size: 111 bytes)
// Symbol:    sub_1972660
// Demangled: sub_1972660
// ============================================================================
uint8_t *sub_1972660(const void **a1)
{
  uint8_t *result;
  int v2;

  result = (uint8_t *)(*a1);
  if ( *((int *)*a1 - 1) < 0 )
  {
    v2 = (int)(uintptr_t)(&result[*((uint32_t *)result - 3)]);
  }
  else
  {
    sub_19397C0(a1);
    result = (uint8_t *)(*a1);
    v2 = (int)(uintptr_t)(*a1) + *((uint32_t *)*a1 - 3);
    if ( *((int *)*a1 - 1) >= 0 )
    {
      sub_19397C0(a1);
      result = (uint8_t *)(*a1);
    }
  }
  if ( (uint8_t *)v2 != result )
  {
    do
    {
      while ( *result != 92 )
      {
        if ( ++result == (uint8_t *)v2 )
          return result;
      }
      *result++ = 47;
    }
    while ( result != (uint8_t *)v2 );
  }
  return result;
}


// ============================================================================
// Address:   0x1972700 (size: 49 bytes)
// Symbol:    sub_1972700
// Demangled: sub_1972700
// ============================================================================
void sub_1972700(int *a1, int *a2)
{
  char s[14];

  strcpy(s, "/");
  sub_19719B0(a1, s, a2);
}


// ============================================================================
// Address:   0x1972740 (size: 53 bytes)
// Symbol:    sub_1972740
// Demangled: sub_1972740
// ============================================================================
int16_t sub_1972740(uint8_t *a1)
{
  int16_t result;
  int v2;
  char *v3;

  result = 0;
  if ( a1 != nullptr )
  {
    LOWORD(v2) = (char)*a1;
    result = 5381;
    if ( *a1 != 0 )
    {
      v3 = (char *)(a1 + 1);
      do
      {
        result += 32 * result + v2;
        v2 = *v3++;
      }
      while ( v2 != 0 );
    }
  }
  return result;
}


// ============================================================================
// Address:   0x1972780 (size: 53 bytes)
// Symbol:    sub_1972780
// Demangled: sub_1972780
// ============================================================================
int16_t sub_1972780(uint8_t **a1)
{
  uint8_t *v1;
  int16_t result;
  int v3;
  char *v4;

  v1 = *a1;
  result = 0;
  if ( *a1 != nullptr )
  {
    LOWORD(v3) = (char)*v1;
    result = 5381;
    if ( *v1 != 0 )
    {
      v4 = (char *)(v1 + 1);
      do
      {
        result += 32 * result + v3;
        v3 = *v4++;
      }
      while ( v3 != 0 );
    }
  }
  return result;
}


// ============================================================================
// Address:   0x19727c0 (size: 2054 bytes)
// Symbol:    sub_19727C0
// Demangled: sub_19727C0
// ============================================================================
int sub_19727C0(const char **a1, size_t **a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_19727c0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}


// ============================================================================
// Address:   0x1972fd0 (size: 6001 bytes)
// Symbol:    sub_1972FD0
// Demangled: sub_1972FD0
// ============================================================================
int sub_1972FD0(int a1, __m128i *a2, uint32_t *a3, int a4, unsigned int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1972fd0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}


// ============================================================================
// Address:   0x1974750 (size: 175 bytes)
// Symbol:    sub_1974750
// Demangled: sub_1974750
// ============================================================================
int sub_1974750(char *s1, char *s2, unsigned int a3)
{
  char v4;
  char v5;
  int i;

  if ( a3 <= 1 )
    return strcmp(s1, s2);
  for ( i = 0; ; ++i )
  {
    v4 = s1[i];
    v5 = s2[i];
    if ( (uint8_t)(v4 - 97) <= 0x19u )
      v4 -= 32;
    if ( (uint8_t)(v5 - 97) <= 0x19u )
      v5 -= 32;
    if ( v4 == 0 )
      return -(v5 != 0);
    if ( v5 == 0 )
      return 1;
    if ( v4 < v5 )
      break;
    if ( v4 > v5 )
      return 1;
  }
  return -1;
}


// ============================================================================
// Address:   0x1974800 (size: 3216 bytes)
// Symbol:    sub_1974800
// Demangled: sub_1974800
// ============================================================================
// local variable allocation has failed, the output may be wrong!
char *sub_1974800(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        uint8_t a8,
        g4_int128_t a9,
        int (*a10)(int, int, unsigned int, int),
        void (*a11)(int, int),
        int (*a12)(int, int),
        int a13,
        int a14,
        int a15,
        int a16,
        unsigned int a17,
        int a18,
        int a19,
        int a20,
        unsigned int a21,
        int a22,
        int a23,
        int a24,
        int a25,
        int a26,
        int a27,
        int a28,
        int a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39,
        int a40,
        int a41,
        int a42,
        int a43,
        int a44,
        int a45,
        int a46)
{
  int v46;
  int v47;
  int v48;
  char v49; // di
  bool v50;
  int v51;
  int v52;
  int v53;
  int v54;
  int v55;
  int v56;
  int v57;
  int v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  unsigned int v64;
  char *v65;
  int v67;
  int v68;
  int v69;
  int v70;
  int v71;
  int v72;
  int v73;
  int v74;
  int v75;
  unsigned int v76;
  int v77;
  unsigned int v78;
  int v79;
  int v80;
  char *v81;
  int v82;
  int v83;
  int v84;
  int v85;
  int v86;
  int v87;
  int v88;
  int v89;
  int v90;
  int v91;
  int v92;
  int v93;
  int v94;
  int (*v95)(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, uint32_t, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);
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
  int v114;
  int v115;
  int v116;
  int v117;
  int v118;
  int v119;
  int v120;
  int v121;
  int v122;
  int v123;
  int v124;
  int v125;
  int v126;
  int v127;
  int v128;
  int v129;
  int v130;
  int v131;
  int v132;
  int v133;
  int v134;
  int v135;
  int v136;
  int v137;
  int v138;
  int v139;
  int v140;
  int v141;
  int v142;
  size_t v143;
  char *v144;
  int v145;
  int v146;
  int v147;
  int v148;
  int v149;
  int v150;
  int v151;
  int v152;
  int v153;
  int v154;
  int v155;
  int v156;
  int v157;
  int v158;
  int v159;
  int v160;
  int v161;
  unsigned int v162;
  unsigned int v163;
  int v164;
  int v165;
  int v166;
  int v167;
  char *v168;
  int v169;
  int v170;
  int v171;
  unsigned int v172;
  int v173;
  int v174;
  int v175;
  int v176;
  int v177;
  int v178;
  int v179;
  int v180;
  int v181;
  char *v182;

  if ( a2 != 0 )
  {
    v95 = *(int (**)(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, uint32_t, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int))a2;
    v96 = *(uint32_t *)(a2 + 4);
    v97 = *(uint32_t *)(a2 + 8);
    v98 = *(uint32_t *)(a2 + 12);
    v99 = *(uint32_t *)(a2 + 16);
    v100 = *(uint32_t *)(a2 + 20);
    v46 = *(uint32_t *)(a2 + 28);
    v101 = *(uint32_t *)(a2 + 24);
    v102 = v46;
  }
  else
  {
    sub_1981950(&v95);
  }
  v47 = v95(
          v102,
          a1,
          5,
          v82,
          v83,
          v84,
          v85,
          v86,
          v87,
          v88,
          v89,
          v90,
          v91,
          v92,
          v93,
          v94,
          (uint32_t)(uintptr_t)(v95),
          v96,
          v97,
          v98,
          v99,
          v100,
          v101,
          v102,
          v103,
          v104,
          v105,
          v106,
          v107,
          v108,
          v109,
          v110,
          v111,
          v112,
          v113,
          v114,
          v115,
          v116,
          v117,
          v118,
          v119,
          v120,
          v121,
          v122,
          v123,
          v124,
          v125,
          v126,
          v127,
          v128,
          v129,
          v130,
          v131,
          v132,
          v133,
          v134,
          v135,
          v136,
          v137,
          v138,
          v139,
          v140,
          v141,
          v142);
  v48 = v47;
  a14 = v47;
  v168 = nullptr;
  if ( v47 == 0 )
    return v168;
  if ( a10(a13, v47, 0, 2) != 0 )
    goto LABEL_5;
  v76 = ((int (*)(int, int))HIDWORD(a9))(a13, v48);
  v77 = 0xFFFF;
  v162 = v76;
  v143 = 1028;
  if ( v76 < 0xFFFF )
    v77 = v76;
  v172 = v77;
  v182 = (char *)malloc(v143);
  if ( v182 == nullptr )
    goto LABEL_5;
  v78 = 4;
  if ( v172 > 4 )
  {
    v167 = v48;
    while ( 1 )
    {
      v78 += 1024;
      if ( v78 > v172 )
        v78 = v172;
      if ( a10(a13, v167, v162 - v78, 0) != 0 )
        break;
      v144 = v182;
      v79 = 1028;
      if ( v78 <= 0x404 )
        v79 = v78;
      if ( v79 != ((int (*)(int, int, char *, int))DWORD1(a9))(a13, v167, v144, v79) )
        break;
      v80 = v79 - 3;
      v81 = &v182[v79];
      while ( v80 > 0 )
      {
        --v80;
        if ( *(v81 - 4) == 80 && *(v81 - 3) == 75 && *(v81 - 2) == 5 && *(v81 - 1) == 6 )
        {
          v163 = v162 - v78 + v80;
          if ( v163 != 0 )
          {
            v49 = 1;
            free(v182);
            v169 = 0;
            goto LABEL_6;
          }
          break;
        }
        --v81;
      }
      if ( v172 <= v78 )
        goto LABEL_119;
    }
    free(v182);
LABEL_5:
    v49 = 0;
    v163 = 0;
    v169 = -1;
    goto LABEL_6;
  }
LABEL_119:
  v49 = 0;
  free(v182);
  v163 = 0;
  v169 = -1;
LABEL_6:
  v50 = a10(a13, a14, v163, 0) == 0;
  v51 = -1;
  if ( v50 )
    v51 = v169;
  else
    v49 = 0;
  v170 = v51;
  v173 = a14;
  if ( ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, a14, &a8, 1) != 1 && a12(a13, v173) != 0
    || ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, v173, &a8, 1) != 1 && a12(a13, v173) != 0
    || ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, v173, &a8, 1) != 1 && a12(a13, v173) != 0
    || ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, v173, &a8, 1) != 1 && a12(a13, v173) != 0 )
  {
    v49 = 0;
    v170 = -1;
  }
  v174 = a14;
  if ( ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, a14, &a8, 1) == 1 )
  {
    v52 = a8;
    v53 = a8;
  }
  else
  {
    if ( a12(a13, v174) != 0 )
    {
LABEL_62:
      v49 = 0;
      v157 = 0;
      v170 = -1;
      goto LABEL_63;
    }
    v52 = 0;
    v53 = 0;
  }
  v145 = v52;
  v152 = v53;
  if ( ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, v174, &a8, 1) != 1 )
  {
    if ( a12(a13, v174) == 0 )
    {
      v157 = v152 + (v145 << 8);
      goto LABEL_63;
    }
    goto LABEL_62;
  }
  v157 = v152 + (a8 << 8);
LABEL_63:
  v179 = a14;
  if ( ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, a14, &a8, 1) == 1 )
  {
    v67 = a8;
    v68 = a8;
  }
  else
  {
    if ( a12(a13, v179) != 0 )
    {
LABEL_69:
      v49 = 0;
      v166 = 0;
      v170 = -1;
      goto LABEL_70;
    }
    v67 = 0;
    v68 = 0;
  }
  v149 = v67;
  v154 = v68;
  if ( ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, v179, &a8, 1) != 1 )
  {
    if ( a12(a13, v179) == 0 )
    {
      v166 = v154 + (v149 << 8);
      goto LABEL_70;
    }
    goto LABEL_69;
  }
  v166 = v154 + (a8 << 8);
LABEL_70:
  v180 = a14;
  if ( ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, a14, &a8, 1) == 1 )
  {
    v69 = a8;
    v70 = a8;
  }
  else
  {
    if ( a12(a13, v180) != 0 )
    {
LABEL_75:
      v49 = 0;
      v72 = 0;
      v170 = -1;
      goto LABEL_76;
    }
    v69 = 0;
    v70 = 0;
  }
  v150 = v69;
  v155 = v70;
  if ( ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, v180, &a8, 1) != 1 )
  {
    v71 = a12(a13, v180);
    v72 = (v150 << 8) + v155;
    if ( v71 == 0 )
      goto LABEL_76;
    goto LABEL_75;
  }
  v72 = (a8 << 8) + v155;
LABEL_76:
  a15 = v72;
  v181 = a14;
  if ( ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, a14, &a8, 1) == 1 )
  {
    v73 = a8;
    v74 = a8;
  }
  else
  {
    if ( a12(a13, v181) != 0 )
      goto LABEL_23;
    v73 = 0;
    v74 = 0;
  }
  v151 = v73;
  v156 = v74;
  if ( ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, v181, &a8, 1) == 1 )
  {
    v54 = (a8 << 8) + v156;
LABEL_24:
    if ( a15 == v54 )
      goto LABEL_82;
LABEL_25:
    v49 = 0;
    v171 = -103;
    goto LABEL_26;
  }
  if ( a12(a13, v181) != 0 )
  {
LABEL_23:
    v49 = 0;
    v54 = 0;
    v170 = -1;
    goto LABEL_24;
  }
  if ( a15 != (v151 << 8) + v156 )
    goto LABEL_25;
LABEL_82:
  if ( v166 != 0 )
    goto LABEL_25;
  if ( v157 != 0 )
    v49 = 0;
  v75 = -103;
  if ( v157 == 0 )
    v75 = v170;
  v171 = v75;
LABEL_26:
  v175 = a14;
  if ( ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, a14, &a8, 1) == 1 )
  {
    v55 = a8;
    v164 = a8;
  }
  else
  {
    if ( a12(a13, v175) != 0 )
      goto LABEL_37;
    v164 = 0;
    v55 = 0;
  }
  v146 = v55;
  if ( ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, v175, &a8, 1) == 1 )
  {
    v164 = a8;
    v158 = (a8 << 8) + v146;
  }
  else
  {
    if ( a12(a13, v175) != 0 )
      goto LABEL_37;
    v158 = (v164 << 8) + v146;
  }
  if ( ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, v175, &a8, 1) != 1 )
  {
    if ( a12(a13, v175) == 0 )
    {
      v159 = v158 + (v164 << 16);
      goto LABEL_35;
    }
LABEL_37:
    v49 = 0;
    v57 = 0;
    v171 = -1;
    goto LABEL_38;
  }
  v164 = a8;
  v159 = v158 + (a8 << 16);
LABEL_35:
  if ( ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, v175, &a8, 1) != 1 )
  {
    v56 = a12(a13, v175);
    v57 = v159 + (v164 << 24);
    if ( v56 == 0 )
      goto LABEL_38;
    goto LABEL_37;
  }
  v57 = v159 + (a8 << 24);
LABEL_38:
  a22 = v57;
  v176 = a14;
  if ( ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, a14, &a8, 1) == 1 )
  {
    v58 = a8;
    v165 = a8;
  }
  else
  {
    if ( a12(a13, v176) != 0 )
      goto LABEL_49;
    v165 = 0;
    v58 = 0;
  }
  v147 = v58;
  if ( ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, v176, &a8, 1) == 1 )
  {
    v165 = a8;
    v160 = (a8 << 8) + v147;
  }
  else
  {
    if ( a12(a13, v176) != 0 )
      goto LABEL_49;
    v160 = (v165 << 8) + v147;
  }
  if ( ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, v176, &a8, 1) != 1 )
  {
    if ( a12(a13, v176) == 0 )
    {
      v161 = v160 + (v165 << 16);
      goto LABEL_47;
    }
LABEL_49:
    v49 = 0;
    v60 = 0;
    v171 = -1;
    goto LABEL_50;
  }
  v165 = a8;
  v161 = v160 + (a8 << 16);
LABEL_47:
  if ( ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, v176, &a8, 1) != 1 )
  {
    v59 = a12(a13, v176);
    v60 = v161 + (v165 << 24);
    if ( v59 == 0 )
      goto LABEL_50;
    goto LABEL_49;
  }
  v60 = v161 + (a8 << 24);
LABEL_50:
  a23 = v60;
  v177 = a14;
  if ( ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, a14, &a8, 1) == 1 )
  {
    v61 = a8;
    v62 = a8;
  }
  else
  {
    if ( a12(a13, v177) != 0 )
      goto LABEL_88;
    v61 = 0;
    v62 = 0;
  }
  v148 = v61;
  v153 = v62;
  if ( ((int (*)(int, int, uint8_t *, int))DWORD1(a9))(a13, v177, &a8, 1) != 1 )
  {
    if ( a12(a13, v177) == 0 )
    {
      v63 = (v148 << 8) + v153;
      goto LABEL_56;
    }
LABEL_88:
    a16 = 0;
LABEL_89:
    a11(a13, a14);
    return nullptr;
  }
  v63 = (a8 << 8) + v153;
LABEL_56:
  v64 = a23 + a22;
  v178 = a23;
  a16 = v63;
  if ( v49 != 0 && v64 > v163 || v171 != 0 )
    goto LABEL_89;
  a45 = 0;
  a46 = 0;
  a17 = v163 - v64;
  a21 = v163;
  v65 = (char *)malloc(0xB4u);
  v168 = v65;
  if ( v65 != nullptr )
  {
    std::memcpy(v65, &a9, 180);
    *((uint32_t *)v65 + 12) = 0;
    *((uint32_t *)v65 + 13) = v178;
    *((uint32_t *)v65 + 14) = sub_1972FD0((int)(uintptr_t)(v65), (__m128i *)(v65 + 72), (uint32_t *)v65 + 38, 0, 0) == 0;
  }
  return v168;
}


// ============================================================================
// Address:   0x1975490 (size: 3143 bytes)
// Symbol:    sub_1975490
// Demangled: sub_1975490
// ============================================================================
char *sub_1975490(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        const void *a7,
        uint8_t a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int (*a13)(int, int, char *, int),
        int a14,
        int (*a15)(int, int),
        int (*a16)(int, int, unsigned int, int),
        void (*a17)(int, int),
        int (*a18)(int, int),
        int a19,
        int a20,
        int a21,
        int a22,
        unsigned int a23,
        int a24,
        int a25,
        int a26,
        unsigned int a27,
        char *a28,
        char *a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39,
        int a40,
        int a41,
        int a42,
        int a43,
        int a44,
        int a45,
        int a46,
        int a47,
        int a48,
        int a49,
        int a50,
        int a51,
        int a52)
{
  int v52;
  int v53;
  char v54; // di
  bool v55;
  int v56;
  void *v57;
  int v58;
  int v59;
  void *v60;
  int v61;
  char *v62;
  void *v63;
  int v64;
  char *v65;
  void *v66;
  int v67;
  int v68;
  unsigned int v69;
  char *v70;
  void *v72;
  int v73;
  void *v74;
  int v75;
  int v76;
  int v77;
  void *v78;
  int v79;
  int v80;
  unsigned int v81;
  int v82;
  unsigned int v83;
  int v84;
  int v85;
  char *v86;
  int v87;
  int v88;
  int v89;
  int v90;
  int v91;
  int v92;
  int v93;
  int v94;
  int v95;
  int v96;
  int v97;
  int v98;
  uint32_t v99[48];
  size_t v100;
  char *v101;
  void *retaddr;
  int v103;
  int v104;
  int v105;
  int v106;
  int v107;
  int v108;
  char *v109;
  char *v110;
  char *v111;
  char *v112;
  unsigned int v113;
  unsigned int v114;
  int v115;
  int v116;
  int v117;
  int v118;
  char *v119;
  int v120;
  int v121;
  int v122;
  unsigned int v123;
  int v124;
  int v125;
  int v126;
  int v127;
  int v128;
  char *v129;
  int v130;
  int v131;
  int v132;
  char *v133;

  sub_1981950(v99);
  v52 = ((int (*)(uint32_t, int, int, int, int, int, int, int, int, int, int, uint32_t *, int, int, int, int, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))v99[0])(
          v99[7],
          a1,
          5,
          v87,
          v88,
          v89,
          v90,
          v91,
          v92,
          v93,
          v94,
          v99,
          v95,
          v96,
          v97,
          v98,
          v99[0],
          v99[1],
          v99[2],
          v99[3],
          v99[4],
          v99[5],
          v99[6],
          v99[7],
          v99[8],
          v99[9],
          v99[10],
          v99[11],
          v99[12],
          v99[13],
          v99[14],
          v99[15],
          v99[16],
          v99[17],
          v99[18],
          v99[19],
          v99[20],
          v99[21],
          v99[22],
          v99[23],
          v99[24],
          v99[25],
          v99[26],
          v99[27],
          v99[28],
          v99[29],
          v99[30],
          v99[31],
          v99[32],
          v99[33],
          v99[34],
          v99[35],
          v99[36],
          v99[37],
          v99[38],
          v99[39],
          v99[40],
          v99[41],
          v99[42],
          v99[43],
          v99[44],
          v99[45],
          v99[46],
          v99[47]);
  v53 = v52;
  a20 = v52;
  v119 = nullptr;
  if ( v52 == 0 )
    return v119;
  if ( a16(a19, v52, 0, 2) != 0 )
    goto LABEL_3;
  v81 = a15(a19, v53);
  v82 = 0xFFFF;
  v113 = v81;
  v100 = 1028;
  if ( v81 < 0xFFFF )
    v82 = v81;
  v123 = v82;
  v133 = (char *)malloc(v100);
  if ( v133 == nullptr )
    goto LABEL_3;
  v83 = 4;
  if ( v123 > 4 )
  {
    v118 = v53;
    while ( 1 )
    {
      v83 += 1024;
      if ( v83 > v123 )
        v83 = v123;
      if ( a16(a19, v118, v113 - v83, 0) != 0 )
        break;
      v101 = v133;
      v84 = 1028;
      if ( v83 <= 0x404 )
        v84 = v83;
      if ( v84 != a13(a19, v118, v101, v84) )
        break;
      v85 = v84 - 3;
      v86 = &v133[v84];
      while ( v85 > 0 )
      {
        --v85;
        if ( *(v86 - 4) == 80 && *(v86 - 3) == 75 && *(v86 - 2) == 5 && *(v86 - 1) == 6 )
        {
          v114 = v113 - v83 + v85;
          if ( v114 != 0 )
          {
            v54 = 1;
            free(v133);
            v120 = 0;
            goto LABEL_4;
          }
          break;
        }
        --v86;
      }
      if ( v123 <= v83 )
        goto LABEL_117;
    }
    free(v133);
LABEL_3:
    v54 = 0;
    v114 = 0;
    v120 = -1;
    goto LABEL_4;
  }
LABEL_117:
  v54 = 0;
  free(v133);
  v114 = 0;
  v120 = -1;
LABEL_4:
  v55 = a16(a19, a20, v114, 0) == 0;
  v56 = -1;
  if ( v55 )
    v56 = v120;
  else
    v54 = 0;
  v121 = v56;
  v124 = a20;
  if ( a13(a19, a20, (char *)&a8, 1) != 1 && a18(a19, v124) != 0
    || a13(a19, v124, (char *)&a8, 1) != 1 && a18(a19, v124) != 0
    || a13(a19, v124, (char *)&a8, 1) != 1 && a18(a19, v124) != 0
    || a13(a19, v124, (char *)&a8, 1) != 1 && a18(a19, v124) != 0 )
  {
    v54 = 0;
    v121 = -1;
  }
  v125 = a20;
  if ( a13(a19, a20, (char *)&a8, 1) == 1 )
  {
    v57 = (void *)a8;
    v58 = a8;
  }
  else
  {
    if ( a18(a19, v125) != 0 )
    {
LABEL_60:
      v54 = 0;
      v108 = 0;
      v121 = -1;
      goto LABEL_61;
    }
    v57 = nullptr;
    v58 = 0;
  }
  retaddr = v57;
  v103 = v58;
  if ( a13(a19, v125, (char *)&a8, 1) != 1 )
  {
    if ( a18(a19, v125) == 0 )
    {
      v108 = v103 + ((uint32_t)(uintptr_t)(retaddr) << 8);
      goto LABEL_61;
    }
    goto LABEL_60;
  }
  v108 = v103 + (a8 << 8);
LABEL_61:
  v130 = a20;
  if ( a13(a19, a20, (char *)&a8, 1) == 1 )
  {
    v72 = (void *)a8;
    v73 = a8;
  }
  else
  {
    if ( a18(a19, v130) != 0 )
    {
LABEL_67:
      v54 = 0;
      v117 = 0;
      v121 = -1;
      goto LABEL_68;
    }
    v72 = nullptr;
    v73 = 0;
  }
  retaddr = v72;
  v105 = v73;
  if ( a13(a19, v130, (char *)&a8, 1) != 1 )
  {
    if ( a18(a19, v130) == 0 )
    {
      v117 = v105 + ((uint32_t)(uintptr_t)(retaddr) << 8);
      goto LABEL_68;
    }
    goto LABEL_67;
  }
  v117 = v105 + (a8 << 8);
LABEL_68:
  v131 = a20;
  if ( a13(a19, a20, (char *)&a8, 1) == 1 )
  {
    v74 = (void *)a8;
    v75 = a8;
  }
  else
  {
    if ( a18(a19, v131) != 0 )
    {
LABEL_73:
      v54 = 0;
      v77 = 0;
      v121 = -1;
      goto LABEL_74;
    }
    v74 = nullptr;
    v75 = 0;
  }
  retaddr = v74;
  v106 = v75;
  if ( a13(a19, v131, (char *)&a8, 1) != 1 )
  {
    v76 = a18(a19, v131);
    v77 = ((uint32_t)(uintptr_t)(retaddr) << 8) + v106;
    if ( v76 == 0 )
      goto LABEL_74;
    goto LABEL_73;
  }
  v77 = (a8 << 8) + v106;
LABEL_74:
  a21 = v77;
  v132 = a20;
  if ( a13(a19, a20, (char *)&a8, 1) == 1 )
  {
    v78 = (void *)a8;
    v79 = a8;
  }
  else
  {
    if ( a18(a19, v132) != 0 )
      goto LABEL_21;
    v78 = nullptr;
    v79 = 0;
  }
  retaddr = v78;
  v107 = v79;
  if ( a13(a19, v132, (char *)&a8, 1) == 1 )
  {
    v59 = (a8 << 8) + v107;
LABEL_22:
    if ( a21 == v59 )
      goto LABEL_80;
LABEL_23:
    v54 = 0;
    v122 = -103;
    goto LABEL_24;
  }
  if ( a18(a19, v132) != 0 )
  {
LABEL_21:
    v54 = 0;
    v59 = 0;
    v121 = -1;
    goto LABEL_22;
  }
  if ( a21 != ((uint32_t)(uintptr_t)(retaddr) << 8) + v107 )
    goto LABEL_23;
LABEL_80:
  if ( v117 != 0 )
    goto LABEL_23;
  if ( v108 != 0 )
    v54 = 0;
  v80 = -103;
  if ( v108 == 0 )
    v80 = v121;
  v122 = v80;
LABEL_24:
  v126 = a20;
  if ( a13(a19, a20, (char *)&a8, 1) == 1 )
  {
    v60 = (void *)a8;
    v115 = a8;
  }
  else
  {
    if ( a18(a19, v126) != 0 )
      goto LABEL_35;
    v115 = 0;
    v60 = nullptr;
  }
  retaddr = v60;
  if ( a13(a19, v126, (char *)&a8, 1) == 1 )
  {
    v115 = a8;
    v109 = (char *)retaddr + 256 * a8;
  }
  else
  {
    if ( a18(a19, v126) != 0 )
      goto LABEL_35;
    v109 = (char *)retaddr + 256 * v115;
  }
  if ( a13(a19, v126, (char *)&a8, 1) != 1 )
  {
    if ( a18(a19, v126) == 0 )
    {
      v110 = &v109[0x10000 * v115];
      goto LABEL_33;
    }
LABEL_35:
    v54 = 0;
    v62 = nullptr;
    v122 = -1;
    goto LABEL_36;
  }
  v115 = a8;
  v110 = &v109[0x10000 * a8];
LABEL_33:
  if ( a13(a19, v126, (char *)&a8, 1) != 1 )
  {
    v61 = a18(a19, v126);
    v62 = &v110[0x1000000 * v115];
    if ( v61 == 0 )
      goto LABEL_36;
    goto LABEL_35;
  }
  v62 = &v110[0x1000000 * a8];
LABEL_36:
  a28 = v62;
  v127 = a20;
  if ( a13(a19, a20, (char *)&a8, 1) == 1 )
  {
    v63 = (void *)a8;
    v116 = a8;
  }
  else
  {
    if ( a18(a19, v127) != 0 )
      goto LABEL_47;
    v116 = 0;
    v63 = nullptr;
  }
  retaddr = v63;
  if ( a13(a19, v127, (char *)&a8, 1) == 1 )
  {
    v116 = a8;
    v111 = (char *)retaddr + 256 * a8;
  }
  else
  {
    if ( a18(a19, v127) != 0 )
      goto LABEL_47;
    v111 = (char *)retaddr + 256 * v116;
  }
  if ( a13(a19, v127, (char *)&a8, 1) != 1 )
  {
    if ( a18(a19, v127) == 0 )
    {
      v112 = &v111[0x10000 * v116];
      goto LABEL_45;
    }
LABEL_47:
    v54 = 0;
    v65 = nullptr;
    v122 = -1;
    goto LABEL_48;
  }
  v116 = a8;
  v112 = &v111[0x10000 * a8];
LABEL_45:
  if ( a13(a19, v127, (char *)&a8, 1) != 1 )
  {
    v64 = a18(a19, v127);
    v65 = &v112[0x1000000 * v116];
    if ( v64 == 0 )
      goto LABEL_48;
    goto LABEL_47;
  }
  v65 = &v112[0x1000000 * a8];
LABEL_48:
  a29 = v65;
  v128 = a20;
  if ( a13(a19, a20, (char *)&a8, 1) == 1 )
  {
    v66 = (void *)a8;
    v67 = a8;
  }
  else
  {
    if ( a18(a19, v128) != 0 )
      goto LABEL_86;
    v66 = nullptr;
    v67 = 0;
  }
  retaddr = v66;
  v104 = v67;
  if ( a13(a19, v128, (char *)&a8, 1) != 1 )
  {
    if ( a18(a19, v128) == 0 )
    {
      v68 = ((uint32_t)(uintptr_t)(retaddr) << 8) + v104;
      goto LABEL_54;
    }
LABEL_86:
    a22 = 0;
LABEL_87:
    a17(a19, a20);
    return nullptr;
  }
  v68 = (a8 << 8) + v104;
LABEL_54:
  v69 = (unsigned int)(uintptr_t)&a28[(uint32_t)(uintptr_t)(a29)];
  v129 = a29;
  a22 = v68;
  if ( v54 != 0 && v114 < v69 || v122 != 0 )
    goto LABEL_87;
  a51 = 0;
  a52 = 0;
  a23 = v114 - v69;
  a27 = v114;
  v70 = (char *)malloc(0xB4u);
  v119 = v70;
  if ( v70 != nullptr )
  {
    std::memcpy(v70, a7, 180);
    *((uint32_t *)v70 + 12) = 0;
    *((uint32_t *)v70 + 13) = (uint32_t)(uintptr_t)(v129);
    *((uint32_t *)v70 + 14) = sub_1972FD0((int)(uintptr_t)(v70), (__m128i *)(v70 + 72), (uint32_t *)v70 + 38, 0, 0) == 0;
  }
  return v119;
}


// ============================================================================
// Address:   0x19760e0 (size: 164 bytes)
// Symbol:    sub_19760E0
// Demangled: sub_19760E0
// ============================================================================
int sub_19760E0(uint32_t *a1)
{
  int ptr;
  bool v2;

  if ( a1 == nullptr )
    return -102;
  ptr = a1[39];
  if ( ptr != 0 )
  {
    if ( *(uint32_t *)ptr != 0 )
      free(*(void **)ptr);
    v2 = *(uint32_t *)(ptr + 64) == 8;
    *(uint32_t *)ptr = 0;
    if ( v2 )
      inflateEnd((uint32_t *)(ptr + 4));
    *(uint32_t *)(ptr + 64) = 0;
    free((void *)ptr);
    a1[39] = 0;
  }
  ((void (*)(uint32_t, uint32_t))a1[5])(a1[7], a1[8]);
  free(a1);
  return 0;
}


// ============================================================================
// Address:   0x1976190 (size: 55 bytes)
// Symbol:    sub_1976190
// Demangled: sub_1976190
// ============================================================================
int sub_1976190(int a1, uint32_t *a2)
{
  int v2;

  if ( a1 == 0 )
    return -102;
  v2 = *(uint32_t *)(a1 + 40);
  *a2 = *(uint32_t *)(a1 + 36);
  a2[1] = v2;
  return 0;
}


// ============================================================================
// Address:   0x19761d0 (size: 6880 bytes)
// Symbol:    sub_19761D0
// Demangled: sub_19761D0
// ============================================================================
int sub_19761D0(int a1, __m128i *a2, int a3, unsigned int a4, int a5, unsigned int a6, int a7, unsigned int a8)
{
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  void *v19;
  int v20;
  int v21;
  int v22;
  int v23;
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
  unsigned int v35;
  bool v36;
  unsigned int v37;
  unsigned int v38;
  bool v39;
  unsigned int v40;
  unsigned int v41;
  __m128i v42; // xmm0
  int v44;
  int v45;
  int v46;
  typedef int _g4_t_v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef int _g4_t_v51;
  typedef int _g4_t_v52;
  typedef int _g4_t_v53;
  typedef int _g4_t_v54;
  typedef int _g4_t_v55;
  typedef int _g4_t_v56;
  typedef int _g4_t_v57;
  typedef int _g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef int _g4_t_v61;
  typedef unsigned int _g4_t_v62;
  typedef int _g4_t_v63;
  typedef int _g4_t_v64;
  typedef int _g4_t_v65;
  typedef int _g4_t_v66;
  typedef int _g4_t_v67;
  typedef int _g4_t_v68;
  typedef int _g4_t_v69;
  typedef int _g4_t_v70;
  typedef int _g4_t_v71;
  typedef int _g4_t_v72;
  typedef int _g4_t_v73;
  typedef unsigned int _g4_t_v74;
  typedef unsigned int _g4_t_v75;
  typedef unsigned int _g4_t_v76;
  typedef unsigned int _g4_t_v77;
  typedef unsigned int _g4_t_v78;
  typedef unsigned int _g4_t_v79;
  typedef unsigned int _g4_t_v80;
  typedef unsigned int _g4_t_v81;
  typedef unsigned int _g4_t_v82;
  typedef unsigned int _g4_t_v83;
  typedef unsigned int _g4_t_v84;
  typedef unsigned int _g4_t_v85;
  typedef unsigned int _g4_t_v86;
  typedef unsigned int _g4_t_v87;
  typedef unsigned int _g4_t_v88;
  typedef unsigned int _g4_t_v89;
  typedef unsigned int _g4_t_v90;
  typedef unsigned int _g4_t_v91;
  typedef int _g4_t_v92;
  typedef unsigned int _g4_t_v93;
  typedef bool _g4_t_v94;
  typedef int _g4_t_v95;
  typedef unsigned int _g4_t_v96;
  typedef unsigned int _g4_t_v97;
  typedef unsigned int _g4_t_v98;
  typedef unsigned int _g4_t_v99;
  typedef unsigned int _g4_t_v100;
  typedef unsigned int _g4_t_v101;
  typedef unsigned int _g4_t_v102;
  typedef unsigned int _g4_t_v103;
  typedef unsigned int _g4_t_v104;
  typedef int _g4_t_v105;
  typedef int _g4_t_v106;
  typedef int _g4_t_v107;
  typedef int _g4_t_v108;
  typedef unsigned int _g4_t_v109;
  typedef int _g4_t_v110;
  typedef int _g4_t_v111;
  typedef int _g4_t_v112;
  typedef int _g4_t_v113;
  typedef int _g4_t_v114;
  typedef int _g4_t_v115;
  typedef int _g4_t_v116;
  typedef int _g4_t_v117;
  typedef int _g4_t_v118;
  typedef int _g4_t_v119;
  typedef int _g4_t_v120;
  typedef int _g4_t_v121;
  typedef int _g4_t_v122;
  typedef int _g4_t_v123;
  typedef int _g4_t_v124;
  typedef int _g4_t_v125;
  typedef int _g4_t_v126;
  typedef int _g4_t_v127;
  typedef int _g4_t_v128;
  typedef uint8_t _g4_t_v129[24];
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (8u + sizeof(_g4_t_v47)) > _g4_s0 ? (8u + sizeof(_g4_t_v47)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v48)) > _g4_s1 ? (8u + sizeof(_g4_t_v48)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v49)) > _g4_s2 ? (8u + sizeof(_g4_t_v49)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v50)) > _g4_s3 ? (8u + sizeof(_g4_t_v50)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v51)) > _g4_s4 ? (8u + sizeof(_g4_t_v51)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v52)) > _g4_s5 ? (8u + sizeof(_g4_t_v52)) : _g4_s5,
    _g4_s7 = (8u + sizeof(_g4_t_v53)) > _g4_s6 ? (8u + sizeof(_g4_t_v53)) : _g4_s6,
    _g4_s8 = (8u + sizeof(_g4_t_v54)) > _g4_s7 ? (8u + sizeof(_g4_t_v54)) : _g4_s7,
    _g4_s9 = (8u + sizeof(_g4_t_v55)) > _g4_s8 ? (8u + sizeof(_g4_t_v55)) : _g4_s8,
    _g4_s10 = (8u + sizeof(_g4_t_v56)) > _g4_s9 ? (8u + sizeof(_g4_t_v56)) : _g4_s9,
    _g4_s11 = (8u + sizeof(_g4_t_v57)) > _g4_s10 ? (8u + sizeof(_g4_t_v57)) : _g4_s10,
    _g4_s12 = (8u + sizeof(_g4_t_v58)) > _g4_s11 ? (8u + sizeof(_g4_t_v58)) : _g4_s11,
    _g4_s13 = (8u + sizeof(_g4_t_v59)) > _g4_s12 ? (8u + sizeof(_g4_t_v59)) : _g4_s12,
    _g4_s14 = (8u + sizeof(_g4_t_v60)) > _g4_s13 ? (8u + sizeof(_g4_t_v60)) : _g4_s13,
    _g4_s15 = (8u + sizeof(_g4_t_v61)) > _g4_s14 ? (8u + sizeof(_g4_t_v61)) : _g4_s14,
    _g4_s16 = (8u + sizeof(_g4_t_v62)) > _g4_s15 ? (8u + sizeof(_g4_t_v62)) : _g4_s15,
    _g4_s17 = (12u + sizeof(_g4_t_v63)) > _g4_s16 ? (12u + sizeof(_g4_t_v63)) : _g4_s16,
    _g4_s18 = (12u + sizeof(_g4_t_v64)) > _g4_s17 ? (12u + sizeof(_g4_t_v64)) : _g4_s17,
    _g4_s19 = (12u + sizeof(_g4_t_v65)) > _g4_s18 ? (12u + sizeof(_g4_t_v65)) : _g4_s18,
    _g4_s20 = (12u + sizeof(_g4_t_v66)) > _g4_s19 ? (12u + sizeof(_g4_t_v66)) : _g4_s19,
    _g4_s21 = (12u + sizeof(_g4_t_v67)) > _g4_s20 ? (12u + sizeof(_g4_t_v67)) : _g4_s20,
    _g4_s22 = (12u + sizeof(_g4_t_v68)) > _g4_s21 ? (12u + sizeof(_g4_t_v68)) : _g4_s21,
    _g4_s23 = (12u + sizeof(_g4_t_v69)) > _g4_s22 ? (12u + sizeof(_g4_t_v69)) : _g4_s22,
    _g4_s24 = (12u + sizeof(_g4_t_v70)) > _g4_s23 ? (12u + sizeof(_g4_t_v70)) : _g4_s23,
    _g4_s25 = (12u + sizeof(_g4_t_v71)) > _g4_s24 ? (12u + sizeof(_g4_t_v71)) : _g4_s24,
    _g4_s26 = (16u + sizeof(_g4_t_v72)) > _g4_s25 ? (16u + sizeof(_g4_t_v72)) : _g4_s25,
    _g4_s27 = (16u + sizeof(_g4_t_v73)) > _g4_s26 ? (16u + sizeof(_g4_t_v73)) : _g4_s26,
    _g4_s28 = (20u + sizeof(_g4_t_v74)) > _g4_s27 ? (20u + sizeof(_g4_t_v74)) : _g4_s27,
    _g4_s29 = (24u + sizeof(_g4_t_v75)) > _g4_s28 ? (24u + sizeof(_g4_t_v75)) : _g4_s28,
    _g4_s30 = (28u + sizeof(_g4_t_v76)) > _g4_s29 ? (28u + sizeof(_g4_t_v76)) : _g4_s29,
    _g4_s31 = (32u + sizeof(_g4_t_v77)) > _g4_s30 ? (32u + sizeof(_g4_t_v77)) : _g4_s30,
    _g4_s32 = (36u + sizeof(_g4_t_v78)) > _g4_s31 ? (36u + sizeof(_g4_t_v78)) : _g4_s31,
    _g4_s33 = (40u + sizeof(_g4_t_v79)) > _g4_s32 ? (40u + sizeof(_g4_t_v79)) : _g4_s32,
    _g4_s34 = (44u + sizeof(_g4_t_v80)) > _g4_s33 ? (44u + sizeof(_g4_t_v80)) : _g4_s33,
    _g4_s35 = (48u + sizeof(_g4_t_v81)) > _g4_s34 ? (48u + sizeof(_g4_t_v81)) : _g4_s34,
    _g4_s36 = (52u + sizeof(_g4_t_v82)) > _g4_s35 ? (52u + sizeof(_g4_t_v82)) : _g4_s35,
    _g4_s37 = (56u + sizeof(_g4_t_v83)) > _g4_s36 ? (56u + sizeof(_g4_t_v83)) : _g4_s36,
    _g4_s38 = (60u + sizeof(_g4_t_v84)) > _g4_s37 ? (60u + sizeof(_g4_t_v84)) : _g4_s37,
    _g4_s39 = (64u + sizeof(_g4_t_v85)) > _g4_s38 ? (64u + sizeof(_g4_t_v85)) : _g4_s38,
    _g4_s40 = (68u + sizeof(_g4_t_v86)) > _g4_s39 ? (68u + sizeof(_g4_t_v86)) : _g4_s39,
    _g4_s41 = (72u + sizeof(_g4_t_v87)) > _g4_s40 ? (72u + sizeof(_g4_t_v87)) : _g4_s40,
    _g4_s42 = (76u + sizeof(_g4_t_v88)) > _g4_s41 ? (76u + sizeof(_g4_t_v88)) : _g4_s41,
    _g4_s43 = (80u + sizeof(_g4_t_v89)) > _g4_s42 ? (80u + sizeof(_g4_t_v89)) : _g4_s42,
    _g4_s44 = (84u + sizeof(_g4_t_v90)) > _g4_s43 ? (84u + sizeof(_g4_t_v90)) : _g4_s43,
    _g4_s45 = (88u + sizeof(_g4_t_v91)) > _g4_s44 ? (88u + sizeof(_g4_t_v91)) : _g4_s44,
    _g4_s46 = (92u + sizeof(_g4_t_v92)) > _g4_s45 ? (92u + sizeof(_g4_t_v92)) : _g4_s45,
    _g4_s47 = (92u + sizeof(_g4_t_v93)) > _g4_s46 ? (92u + sizeof(_g4_t_v93)) : _g4_s46,
    _g4_s48 = (96u + sizeof(_g4_t_v94)) > _g4_s47 ? (96u + sizeof(_g4_t_v94)) : _g4_s47,
    _g4_s49 = (96u + sizeof(_g4_t_v95)) > _g4_s48 ? (96u + sizeof(_g4_t_v95)) : _g4_s48,
    _g4_s50 = (112u + sizeof(_g4_t_v96)) > _g4_s49 ? (112u + sizeof(_g4_t_v96)) : _g4_s49,
    _g4_s51 = (112u + sizeof(_g4_t_v97)) > _g4_s50 ? (112u + sizeof(_g4_t_v97)) : _g4_s50,
    _g4_s52 = (112u + sizeof(_g4_t_v98)) > _g4_s51 ? (112u + sizeof(_g4_t_v98)) : _g4_s51,
    _g4_s53 = (112u + sizeof(_g4_t_v99)) > _g4_s52 ? (112u + sizeof(_g4_t_v99)) : _g4_s52,
    _g4_s54 = (112u + sizeof(_g4_t_v100)) > _g4_s53 ? (112u + sizeof(_g4_t_v100)) : _g4_s53,
    _g4_s55 = (112u + sizeof(_g4_t_v101)) > _g4_s54 ? (112u + sizeof(_g4_t_v101)) : _g4_s54,
    _g4_s56 = (112u + sizeof(_g4_t_v102)) > _g4_s55 ? (112u + sizeof(_g4_t_v102)) : _g4_s55,
    _g4_s57 = (112u + sizeof(_g4_t_v103)) > _g4_s56 ? (112u + sizeof(_g4_t_v103)) : _g4_s56,
    _g4_s58 = (112u + sizeof(_g4_t_v104)) > _g4_s57 ? (112u + sizeof(_g4_t_v104)) : _g4_s57,
    _g4_s59 = (116u + sizeof(_g4_t_v105)) > _g4_s58 ? (116u + sizeof(_g4_t_v105)) : _g4_s58,
    _g4_s60 = (116u + sizeof(_g4_t_v106)) > _g4_s59 ? (116u + sizeof(_g4_t_v106)) : _g4_s59,
    _g4_s61 = (116u + sizeof(_g4_t_v107)) > _g4_s60 ? (116u + sizeof(_g4_t_v107)) : _g4_s60,
    _g4_s62 = (116u + sizeof(_g4_t_v108)) > _g4_s61 ? (116u + sizeof(_g4_t_v108)) : _g4_s61,
    _g4_s63 = (116u + sizeof(_g4_t_v109)) > _g4_s62 ? (116u + sizeof(_g4_t_v109)) : _g4_s62,
    _g4_s64 = (120u + sizeof(_g4_t_v110)) > _g4_s63 ? (120u + sizeof(_g4_t_v110)) : _g4_s63,
    _g4_s65 = (120u + sizeof(_g4_t_v111)) > _g4_s64 ? (120u + sizeof(_g4_t_v111)) : _g4_s64,
    _g4_s66 = (124u + sizeof(_g4_t_v112)) > _g4_s65 ? (124u + sizeof(_g4_t_v112)) : _g4_s65,
    _g4_s67 = (124u + sizeof(_g4_t_v113)) > _g4_s66 ? (124u + sizeof(_g4_t_v113)) : _g4_s66,
    _g4_s68 = (124u + sizeof(_g4_t_v114)) > _g4_s67 ? (124u + sizeof(_g4_t_v114)) : _g4_s67,
    _g4_s69 = (124u + sizeof(_g4_t_v115)) > _g4_s68 ? (124u + sizeof(_g4_t_v115)) : _g4_s68,
    _g4_s70 = (124u + sizeof(_g4_t_v116)) > _g4_s69 ? (124u + sizeof(_g4_t_v116)) : _g4_s69,
    _g4_s71 = (124u + sizeof(_g4_t_v117)) > _g4_s70 ? (124u + sizeof(_g4_t_v117)) : _g4_s70,
    _g4_s72 = (124u + sizeof(_g4_t_v118)) > _g4_s71 ? (124u + sizeof(_g4_t_v118)) : _g4_s71,
    _g4_s73 = (124u + sizeof(_g4_t_v119)) > _g4_s72 ? (124u + sizeof(_g4_t_v119)) : _g4_s72,
    _g4_s74 = (124u + sizeof(_g4_t_v120)) > _g4_s73 ? (124u + sizeof(_g4_t_v120)) : _g4_s73,
    _g4_s75 = (124u + sizeof(_g4_t_v121)) > _g4_s74 ? (124u + sizeof(_g4_t_v121)) : _g4_s74,
    _g4_s76 = (124u + sizeof(_g4_t_v122)) > _g4_s75 ? (124u + sizeof(_g4_t_v122)) : _g4_s75,
    _g4_s77 = (124u + sizeof(_g4_t_v123)) > _g4_s76 ? (124u + sizeof(_g4_t_v123)) : _g4_s76,
    _g4_s78 = (124u + sizeof(_g4_t_v124)) > _g4_s77 ? (124u + sizeof(_g4_t_v124)) : _g4_s77,
    _g4_s79 = (124u + sizeof(_g4_t_v125)) > _g4_s78 ? (124u + sizeof(_g4_t_v125)) : _g4_s78,
    _g4_s80 = (124u + sizeof(_g4_t_v126)) > _g4_s79 ? (124u + sizeof(_g4_t_v126)) : _g4_s79,
    _g4_s81 = (124u + sizeof(_g4_t_v127)) > _g4_s80 ? (124u + sizeof(_g4_t_v127)) : _g4_s80,
    _g4_s82 = (124u + sizeof(_g4_t_v128)) > _g4_s81 ? (124u + sizeof(_g4_t_v128)) : _g4_s81,
    _g4_s83 = (128u + sizeof(_g4_t_v129)) > _g4_s82 ? (128u + sizeof(_g4_t_v129)) : _g4_s82
  };
  alignas(16) uint8_t _g4_sf[_g4_s83];
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 8u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 8u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 8u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 8u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 8u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 8u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 8u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 8u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 8u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 8u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 8u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 8u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 8u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 8u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 8u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 8u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 12u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 12u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 12u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 12u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 12u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 12u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 12u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 12u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 12u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 16u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 16u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 20u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 24u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 28u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 32u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 36u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 40u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 44u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 48u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 52u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 56u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 60u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 64u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 68u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 72u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 76u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 80u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 84u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 88u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 92u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 92u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 96u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 96u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 112u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 112u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 112u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 112u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 112u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 112u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 112u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 112u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 112u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 116u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 116u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 116u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 116u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 116u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 120u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 120u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 124u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 124u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 124u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 124u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 124u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 124u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 124u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 124u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 124u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 124u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 124u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 124u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 124u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 124u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 124u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 124u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 124u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 128u);

  if ( a1 == 0 )
    return -102;
  if ( (*(int (**)(uint32_t, uint32_t, int, uint32_t))(a1 + 16))(
         *(uint32_t *)(a1 + 28),
         *(uint32_t *)(a1 + 32),
         *(uint32_t *)(a1 + 52) + *(uint32_t *)(a1 + 44),
         0) != 0 )
  {
    v94 = false;
    v110 = -1;
    goto LABEL_4;
  }
  v111 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v111, v129, 1) == 1 )
  {
    v95 = v129[0];
    v18 = v129[0];
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v111) != 0 )
      goto LABEL_201;
    v95 = 0;
    v18 = 0;
  }
  v52 = v18;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v111, v129, 1) == 1 )
  {
    v95 = v129[0];
    v117 = (v129[0] << 8) + v52;
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v111) != 0 )
      goto LABEL_201;
    v117 = (v95 << 8) + v52;
  }
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v111, v129, 1) == 1 )
  {
    v95 = v129[0];
    v118 = v117 + (v129[0] << 16);
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v111) != 0 )
      goto LABEL_201;
    v118 = v117 + (v95 << 16);
  }
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v111, v129, 1) == 1 )
  {
    v19 = (void *)(v118 + (v129[0] << 24));
    goto LABEL_53;
  }
  if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v111) != 0 )
  {
LABEL_201:
    v94 = false;
    v110 = -1;
    goto LABEL_4;
  }
  v19 = (void *)(v118 + (v95 << 24));
LABEL_53:
  v20 = -103;
  if ( v19 == &unk_2014B50 )
    v20 = 0;
  v94 = v19 == &unk_2014B50;
  v110 = v20;
LABEL_4:
  v112 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v112, v129, 1) == 1 )
  {
    v8 = v129[0];
    v9 = v129[0];
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v112) != 0 )
    {
LABEL_9:
      v94 = false;
      v86 = 0;
      v110 = -1;
      goto LABEL_10;
    }
    v8 = 0;
    v9 = 0;
  }
  v47 = v8;
  v63 = v9;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v112, v129, 1) != 1 )
  {
    v86 = v63 + (v47 << 8);
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v112) == 0 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v86 = v63 + (v129[0] << 8);
LABEL_10:
  v113 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v113, v129, 1) == 1 )
  {
    v10 = v129[0];
    v11 = v129[0];
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v113) != 0 )
    {
LABEL_15:
      v94 = false;
      v85 = 0;
      v110 = -1;
      goto LABEL_16;
    }
    v10 = 0;
    v11 = 0;
  }
  v48 = v10;
  v64 = v11;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v113, v129, 1) != 1 )
  {
    v85 = v64 + (v48 << 8);
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v113) == 0 )
      goto LABEL_16;
    goto LABEL_15;
  }
  v85 = v64 + (v129[0] << 8);
LABEL_16:
  v114 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v114, v129, 1) == 1 )
  {
    v12 = v129[0];
    v13 = v129[0];
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v114) != 0 )
    {
LABEL_21:
      v94 = false;
      v84 = 0;
      v110 = -1;
      goto LABEL_22;
    }
    v12 = 0;
    v13 = 0;
  }
  v49 = v12;
  v65 = v13;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v114, v129, 1) != 1 )
  {
    v84 = v65 + (v49 << 8);
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v114) == 0 )
      goto LABEL_22;
    goto LABEL_21;
  }
  v84 = v65 + (v129[0] << 8);
LABEL_22:
  v115 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v115, v129, 1) == 1 )
  {
    v14 = v129[0];
    v15 = v129[0];
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v115) != 0 )
    {
LABEL_27:
      v94 = false;
      v83 = 0;
      v110 = -1;
      goto LABEL_28;
    }
    v14 = 0;
    v15 = 0;
  }
  v50 = v14;
  v66 = v15;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v115, v129, 1) != 1 )
  {
    v83 = v66 + (v50 << 8);
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v115) == 0 )
      goto LABEL_28;
    goto LABEL_27;
  }
  v83 = v66 + (v129[0] << 8);
LABEL_28:
  v116 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v116, v129, 1) == 1 )
  {
    v105 = v129[0];
    v16 = v129[0];
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v116) != 0 )
      goto LABEL_56;
    v105 = 0;
    v16 = 0;
  }
  v51 = v16;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v116, v129, 1) == 1 )
  {
    v105 = v129[0];
    v96 = (v129[0] << 8) + v51;
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v116) != 0 )
      goto LABEL_56;
    v96 = (v105 << 8) + v51;
  }
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v116, v129, 1) == 1 )
  {
    v105 = v129[0];
    v97 = v96 + (v129[0] << 16);
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v116) != 0 )
      goto LABEL_56;
    v97 = v96 + (v105 << 16);
  }
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v116, v129, 1) == 1 )
  {
    v17 = v129[0];
    goto LABEL_40;
  }
  if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v116) == 0 )
  {
    v17 = v105;
LABEL_40:
    v89 = v97 + (v17 << 24);
    v77 = BYTE2(v89) & 0x1F;
    v75 = ((uint16_t)(HIWORD(v89) & 0x1E0) >> 5) - 1;
    v76 = (v89 >> 25) + 1980;
    v88 = (uint16_t)(v97 & 0xF800) >> 11;
    v87 = (uint16_t)(v97 & 0x7E0) >> 5;
    v74 = 2 * (v97 & 0x1F);
    goto LABEL_57;
  }
LABEL_56:
  v94 = false;
  v74 = 0;
  v87 = 0;
  v88 = 0;
  v76 = 1980;
  v75 = 0xFFFFFFFF;
  v77 = 0;
  v89 = 0;
  v110 = -1;
LABEL_57:
  v119 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v119, v129, 1) == 1 )
  {
    v106 = v129[0];
    v21 = v129[0];
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v119) != 0 )
      goto LABEL_68;
    v106 = 0;
    v21 = 0;
  }
  v53 = v21;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v119, v129, 1) == 1 )
  {
    v106 = v129[0];
    v98 = (v129[0] << 8) + v53;
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v119) != 0 )
      goto LABEL_68;
    v98 = (v106 << 8) + v53;
  }
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v119, v129, 1) != 1 )
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v119) == 0 )
    {
      v99 = v98 + (v106 << 16);
      goto LABEL_66;
    }
LABEL_68:
    v94 = false;
    v82 = 0;
    v110 = -1;
    goto LABEL_69;
  }
  v106 = v129[0];
  v99 = v98 + (v129[0] << 16);
LABEL_66:
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v119, v129, 1) != 1 )
  {
    v82 = v99 + (v106 << 24);
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v119) == 0 )
      goto LABEL_69;
    goto LABEL_68;
  }
  v82 = v99 + (v129[0] << 24);
LABEL_69:
  v120 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v120, v129, 1) == 1 )
  {
    v22 = v129[0];
    v107 = v129[0];
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v120) != 0 )
      goto LABEL_80;
    v107 = 0;
    v22 = 0;
  }
  v54 = v22;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v120, v129, 1) == 1 )
  {
    v107 = v129[0];
    v100 = (v129[0] << 8) + v54;
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v120) != 0 )
      goto LABEL_80;
    v100 = (v107 << 8) + v54;
  }
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v120, v129, 1) != 1 )
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v120) == 0 )
    {
      v101 = v100 + (v107 << 16);
      goto LABEL_78;
    }
LABEL_80:
    v94 = false;
    v81 = 0;
    v110 = -1;
    goto LABEL_81;
  }
  v107 = v129[0];
  v101 = v100 + (v129[0] << 16);
LABEL_78:
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v120, v129, 1) != 1 )
  {
    v81 = v101 + (v107 << 24);
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v120) == 0 )
      goto LABEL_81;
    goto LABEL_80;
  }
  v81 = v101 + (v129[0] << 24);
LABEL_81:
  v121 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v121, v129, 1) == 1 )
  {
    v23 = v129[0];
    v108 = v129[0];
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v121) != 0 )
      goto LABEL_92;
    v108 = 0;
    v23 = 0;
  }
  v55 = v23;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v121, v129, 1) == 1 )
  {
    v108 = v129[0];
    v102 = (v129[0] << 8) + v55;
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v121) != 0 )
      goto LABEL_92;
    v102 = (v108 << 8) + v55;
  }
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v121, v129, 1) != 1 )
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v121) == 0 )
    {
      v103 = v102 + (v108 << 16);
      goto LABEL_90;
    }
LABEL_92:
    v94 = false;
    v80 = 0;
    v110 = -1;
    goto LABEL_93;
  }
  v108 = v129[0];
  v103 = v102 + (v129[0] << 16);
LABEL_90:
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v121, v129, 1) != 1 )
  {
    v80 = v103 + (v108 << 24);
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v121) == 0 )
      goto LABEL_93;
    goto LABEL_92;
  }
  v80 = v103 + (v129[0] << 24);
LABEL_93:
  v122 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v122, v129, 1) == 1 )
  {
    v25 = v129[0];
    v24 = v129[0];
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v122) != 0 )
    {
LABEL_99:
      v94 = false;
      v90 = 0;
      v104 = 0;
      v110 = -1;
      goto LABEL_100;
    }
    v24 = 0;
    v25 = 0;
  }
  v56 = v25;
  v67 = v24;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v122, v129, 1) != 1 )
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v122) == 0 )
    {
      v104 = v56 + (v67 << 8);
      v90 = v104;
      goto LABEL_100;
    }
    goto LABEL_99;
  }
  v104 = v56 + (v129[0] << 8);
  v90 = v104;
LABEL_100:
  v123 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v123, v129, 1) == 1 )
  {
    v26 = v129[0];
    v27 = v129[0];
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v123) != 0 )
    {
LABEL_105:
      v94 = false;
      v109 = 0;
      v110 = -1;
      goto LABEL_106;
    }
    v26 = 0;
    v27 = 0;
  }
  v57 = v26;
  v68 = v27;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v123, v129, 1) != 1 )
  {
    v109 = v68 + (v57 << 8);
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v123) == 0 )
      goto LABEL_106;
    goto LABEL_105;
  }
  v109 = v68 + (v129[0] << 8);
LABEL_106:
  v124 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v124, v129, 1) == 1 )
  {
    v28 = v129[0];
    v29 = v129[0];
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v124) != 0 )
    {
LABEL_111:
      v94 = false;
      v91 = 0;
      v110 = -1;
      goto LABEL_112;
    }
    v28 = 0;
    v29 = 0;
  }
  v58 = v28;
  v69 = v29;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v124, v129, 1) != 1 )
  {
    v91 = v69 + (v58 << 8);
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v124) == 0 )
      goto LABEL_112;
    goto LABEL_111;
  }
  v91 = v69 + (v129[0] << 8);
LABEL_112:
  v125 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v125, v129, 1) == 1 )
  {
    v30 = v129[0];
    v31 = v129[0];
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v125) != 0 )
    {
LABEL_117:
      v94 = false;
      v79 = 0;
      v110 = -1;
      goto LABEL_118;
    }
    v30 = 0;
    v31 = 0;
  }
  v59 = v30;
  v70 = v31;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v125, v129, 1) != 1 )
  {
    v79 = v70 + (v59 << 8);
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v125) == 0 )
      goto LABEL_118;
    goto LABEL_117;
  }
  v79 = v70 + (v129[0] << 8);
LABEL_118:
  v126 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v126, v129, 1) == 1 )
  {
    v32 = v129[0];
    v33 = v129[0];
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v126) != 0 )
    {
LABEL_123:
      v94 = false;
      v78 = 0;
      v110 = -1;
      goto LABEL_124;
    }
    v32 = 0;
    v33 = 0;
  }
  v60 = v32;
  v71 = v33;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v126, v129, 1) != 1 )
  {
    v78 = v71 + (v60 << 8);
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v126) == 0 )
      goto LABEL_124;
    goto LABEL_123;
  }
  v78 = v71 + (v129[0] << 8);
LABEL_124:
  v127 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v127, v129, 1) == 1 )
  {
    v92 = v129[0];
    v34 = v129[0];
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v127) != 0 )
      goto LABEL_135;
    v92 = 0;
    v34 = 0;
  }
  v61 = v34;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v127, v129, 1) == 1 )
  {
    v92 = v129[0];
    v72 = (v129[0] << 8) + v61;
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v127) != 0 )
      goto LABEL_135;
    v72 = (v92 << 8) + v61;
  }
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v127, v129, 1) != 1 )
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v127) == 0 )
    {
      v73 = v72 + (v92 << 16);
      goto LABEL_133;
    }
LABEL_135:
    v94 = false;
    v93 = 0;
    v110 = -1;
    goto LABEL_136;
  }
  v92 = v129[0];
  v73 = v72 + (v129[0] << 16);
LABEL_133:
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v127, v129, 1) != 1 )
  {
    v93 = v73 + (v92 << 24);
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v127) == 0 )
      goto LABEL_136;
    goto LABEL_135;
  }
  v93 = v73 + (v129[0] << 24);
LABEL_136:
  v128 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v128, v129, 1) != 1
    && (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v128) != 0
    || (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v128, v129, 1) != 1
    && (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v128) != 0
    || (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v128, v129, 1) != 1
    && (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v128) != 0
    || (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v128, v129, 1) != 1
    && (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v128) != 0 )
  {
    v39 = false;
    v94 = false;
    v110 = -1;
LABEL_168:
    v40 = v109 + v90;
    goto LABEL_157;
  }
  if ( v94 && a3 != 0 )
  {
    if ( a4 > v104 )
    {
      v35 = v104;
      v90 = 0;
      *(uint8_t *)(a3 + v104) = 0;
      if ( v104 == 0 )
        goto LABEL_148;
    }
    else
    {
      v90 = v104 - a4;
      v35 = a4;
      if ( v104 == 0 )
      {
LABEL_148:
        v94 = true;
        v110 = 0;
        v36 = a5 != 0;
        goto LABEL_149;
      }
    }
    if ( a4 != 0 )
    {
      v94 = false;
      v110 = -1;
      if ( v35 != (*(int (**)(uint32_t, uint32_t, int, unsigned int))(a1 + 4))(
                    *(uint32_t *)(a1 + 28),
                    *(uint32_t *)(a1 + 32),
                    a3,
                    v35) )
        goto LABEL_186;
    }
    goto LABEL_148;
  }
  v36 = v94 && a5 != 0;
LABEL_149:
  if ( !v36 )
  {
LABEL_186:
    v39 = v94 && a7 != 0;
    goto LABEL_168;
  }
  v37 = a6;
  if ( v109 <= a6 )
    v37 = v109;
  if ( v90 != 0 )
  {
    v46 = (*(int (**)(uint32_t, uint32_t, unsigned int, int))(a1 + 16))(
            *(uint32_t *)(a1 + 28),
            *(uint32_t *)(a1 + 32),
            v90,
            1);
    v38 = 0;
    if ( v46 != 0 )
      v38 = v90;
    v94 = v46 == 0;
    v110 = -(v46 != 0);
  }
  else
  {
    v94 = true;
    v38 = 0;
    v110 = 0;
  }
  if ( v109 != 0
    && a6 != 0
    && (v62 = v38,
        v45 = (*(int (**)(uint32_t, uint32_t, int, unsigned int))(a1 + 4))(
                *(uint32_t *)(a1 + 28),
                *(uint32_t *)(a1 + 32),
                a5,
                v37),
        v38 = v62,
        v45 != v37) )
  {
    v39 = false;
    v94 = false;
    v110 = -1;
  }
  else
  {
    v39 = v94 && a7 != 0;
  }
  v40 = v109 - v37 + v38;
LABEL_157:
  if ( v39 )
  {
    v41 = a8;
    if ( a8 > v91 )
    {
      v41 = v91;
      *(uint8_t *)(a7 + v91) = 0;
    }
    v94 = true;
    v110 = 0;
    if ( v40 != 0 )
    {
      v44 = (*(int (**)(uint32_t, uint32_t, unsigned int, int))(a1 + 16))(
              *(uint32_t *)(a1 + 28),
              *(uint32_t *)(a1 + 32),
              v40,
              1);
      v94 = v44 == 0;
      v110 = -(v44 != 0);
    }
    if ( v91 != 0
      && a8 != 0
      && v41 != (*(int (**)(uint32_t, uint32_t, int, unsigned int))(a1 + 4))(
                  *(uint32_t *)(a1 + 28),
                  *(uint32_t *)(a1 + 32),
                  a7,
                  v41) )
    {
      return -1;
    }
  }
  if ( v94 && a2 != nullptr )
  {
    v110 = 0;
g4_m128_lane<int64_t>(v42, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v86), _mm_cvtsi32_si128(v85)), 0);
g4_m128_lane<int64_t>(v42, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v84), _mm_cvtsi32_si128(v83)), 0);
    *a2 = v42;
g4_m128_lane<int64_t>(v42, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v89), _mm_cvtsi32_si128(v82)), 0);
g4_m128_lane<int64_t>(v42, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v81), _mm_cvtsi32_si128(v80)), 0);
    a2[1] = v42;
g4_m128_lane<int64_t>(v42, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v104), _mm_cvtsi32_si128(v109)), 0);
g4_m128_lane<int64_t>(v42, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v91), _mm_cvtsi32_si128(v79)), 0);
    a2[2] = v42;
g4_m128_lane<int64_t>(v42, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v78), _mm_cvtsi32_si128(v93)), 0);
g4_m128_lane<int64_t>(v42, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v74), _mm_cvtsi32_si128(v87)), 0);
    a2[3] = v42;
g4_m128_lane<int64_t>(v42, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v88), _mm_cvtsi32_si128(v77)), 0);
g4_m128_lane<int64_t>(v42, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v75), _mm_cvtsi32_si128(v76)), 0);
    a2[4] = v42;
  }
  return v110;
}


// ============================================================================
// Address:   0x1977cb0 (size: 87 bytes)
// Symbol:    sub_1977CB0
// Demangled: sub_1977CB0
// ============================================================================
int sub_1977CB0(int a1)
{
  int v1;
  int result;

  if ( a1 == 0 )
    return -102;
  v1 = *(uint32_t *)(a1 + 68);
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = v1;
  result = sub_1972FD0(a1, (__m128i *)(a1 + 72), (uint32_t *)(a1 + 152), 0, 0);
  *(uint32_t *)(a1 + 56) = result == 0;
  return result;
}


// ============================================================================
// Address:   0x1977d10 (size: 125 bytes)
// Symbol:    sub_1977D10
// Demangled: sub_1977D10
// ============================================================================
int sub_1977D10(int a1)
{
  int result;
  int v2;
  int v3;
  int v4;

  if ( a1 == 0 )
    return -102;
  result = -100;
  if ( *(uint32_t *)(a1 + 56) != 0 )
  {
    v2 = *(uint32_t *)(a1 + 36);
    v3 = *(uint32_t *)(a1 + 48) + 1;
    if ( v2 == 0xFFFF || v2 != v3 )
    {
      v4 = *(uint32_t *)(a1 + 112) + *(uint32_t *)(a1 + 108) + *(uint32_t *)(a1 + 104) + *(uint32_t *)(a1 + 52) + 46;
      *(uint32_t *)(a1 + 48) = v3;
      *(uint32_t *)(a1 + 52) = v4;
      result = sub_1972FD0(a1, (__m128i *)(a1 + 72), (uint32_t *)(a1 + 152), 0, 0);
      *(uint32_t *)(a1 + 56) = result == 0;
    }
  }
  return result;
}


// ============================================================================
// Address:   0x1977d90 (size: 626 bytes)
// Symbol:    sub_1977D90
// Demangled: sub_1977D90
// ============================================================================
int sub_1977D90(int a1, char *s, unsigned int a3)
{
  size_t v3;
  int v4;
  int v5;
  int v7;
  int v8;
  uint32_t *v9;
  int v10;
  int v11;
  int v12;
  char v13;
  char v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef __m128i *_g4_t_v18;
  typedef uint8_t _g4_t_v19[80];
  typedef char _g4_t_s1[284];
  enum : size_t {
    _g4_s0 = 464u,
    _g4_s1 = (4u + sizeof(_g4_t_v15)) > _g4_s0 ? (4u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v16)) > _g4_s1 ? (8u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v17)) > _g4_s2 ? (12u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v18)) > _g4_s3 ? (20u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v19)) > _g4_s4 ? (32u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (112u + sizeof(_g4_t_s1)) > _g4_s5 ? (112u + sizeof(_g4_t_s1)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 20u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 32u);
  _g4_t_s1 &s1 = *reinterpret_cast<_g4_t_s1 *>(_g4_sf + 112u);

  if ( a1 == 0 )
    return -102;
  v3 = strlen(s);
  v4 = -102;
  if ( v3 > 0xFF )
    return v4;
  LOBYTE(v4) = -100;
  if ( *(uint32_t *)(a1 + 56) == 0 )
    return v4;
  v17 = *(uint32_t *)(a1 + 48);
  v16 = *(uint32_t *)(a1 + 52);
  std::memcpy(v19, (const void *)(a1 + 72), sizeof(v19));
  v18 = (__m128i *)(a1 + 72);
  v5 = *(uint32_t *)(a1 + 152);
  *(uint32_t *)(a1 + 48) = 0;
  v15 = v5;
  *(uint32_t *)(a1 + 52) = *(uint32_t *)(a1 + 68);
  v4 = sub_1972FD0(a1, (__m128i *)(a1 + 72), (uint32_t *)(a1 + 152), 0, 0);
  for ( *(uint32_t *)(a1 + 56) = v4 == 0; ; *(uint32_t *)(a1 + 56) = v4 == 0 )
  {
    if ( v4 != 0 )
      goto LABEL_7;
    v4 = sub_1972FD0(a1, nullptr, nullptr, (int)(uintptr_t)(s1), 0x100u);
    if ( v4 != 0 )
      goto LABEL_7;
    if ( a3 > 1 )
      break;
    v7 = strcmp(s1, s);
    v4 = 0;
    if ( v7 == 0 )
      return v4;
LABEL_11:
    if ( *(uint32_t *)(a1 + 56) == 0 )
      goto LABEL_27;
    v8 = *(uint32_t *)(a1 + 36);
    if ( v8 == 0xFFFF )
    {
      v9 = (uint32_t *)a1;
      v10 = *(uint32_t *)(a1 + 48) + 1;
    }
    else
    {
      v9 = (uint32_t *)a1;
      v10 = *(uint32_t *)(a1 + 48) + 1;
      if ( v8 == v10 )
      {
LABEL_27:
        v4 = -100;
LABEL_7:
        *(uint32_t *)(a1 + 48) = v17;
        *(uint32_t *)(a1 + 52) = v16;
        std::memcpy(v18, v19, 80);
        *(uint32_t *)(a1 + 152) = v15;
        return v4;
      }
    }
    v11 = v9[28] + v9[27] + v9[26] + v9[13] + 46;
    v9[12] = v10;
    v9[13] = v11;
    v4 = sub_1972FD0(a1, v18, (uint32_t *)(a1 + 152), 0, 0);
  }
  v12 = 0;
  while ( 1 )
  {
    v13 = s1[v12];
    v14 = s[v12];
    if ( (uint8_t)(v13 - 97) <= 0x19u )
      v13 -= 32;
    if ( (uint8_t)(v14 - 97) <= 0x19u )
      v14 -= 32;
    if ( v13 == 0 )
      break;
    if ( v14 != 0 )
    {
      ++v12;
      if ( v13 == v14 )
        continue;
    }
    goto LABEL_11;
  }
  if ( v14 != 0 )
    goto LABEL_11;
  return 0;
}


// ============================================================================
// Address:   0x1978050 (size: 95 bytes)
// Symbol:    sub_1978050
// Demangled: sub_1978050
// ============================================================================
int sub_1978050(int a1, uint32_t *a2)
{
  int result;

  if ( a2 == nullptr || a1 == 0 )
    return -102;
  *(uint32_t *)(a1 + 52) = *a2;
  *(uint32_t *)(a1 + 48) = a2[1];
  result = sub_1972FD0(a1, (__m128i *)(a1 + 72), (uint32_t *)(a1 + 152), 0, 0);
  *(uint32_t *)(a1 + 56) = result == 0;
  return result;
}


// ============================================================================
// Address:   0x19780b0 (size: 4503 bytes)
// Symbol:    sub_19780B0
// Demangled: sub_19780B0
// ============================================================================
int sub_19780B0(int a1, uint32_t *a2, uint32_t *a3, int a4, char *a5)
{
  int v5;
  int v6;
  int v7;
  bool v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  uint32_t *v16;
  void *v17;
  int v18;
  int v19;
  int v20;
  int v21;
  uint8_t v23;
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
  int *crc_table;
  unsigned int v41;
  char v42;
  unsigned int v43;
  int v44;
  int v45;
  unsigned int v46;
  unsigned int v47;
  unsigned int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  typedef int _g4_t_v53;
  typedef int _g4_t_v54;
  typedef uint8_t _g4_t_v55;
  typedef int _g4_t_v56;
  typedef int _g4_t_v57;
  typedef int _g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef int _g4_t_v61;
  typedef int _g4_t_v62;
  typedef int _g4_t_v63;
  typedef int _g4_t_v64;
  typedef int _g4_t_v65;
  typedef int _g4_t_v66;
  typedef int _g4_t_v67;
  typedef int _g4_t_v68;
  typedef int _g4_t_v69;
  typedef int _g4_t_v70;
  typedef int _g4_t_v71;
  typedef uint8_t _g4_t_v72;
  typedef int _g4_t_v73;
  typedef int _g4_t_v74;
  typedef int _g4_t_v75;
  typedef int _g4_t_v76;
  typedef int _g4_t_v77;
  typedef int _g4_t_v78;
  typedef int _g4_t_v79;
  typedef int _g4_t_v80;
  typedef int _g4_t_v81;
  typedef int _g4_t_v82;
  typedef int _g4_t_v83;
  typedef int *_g4_t_v84;
  typedef uint32_t *_g4_t_v85;
  typedef int _g4_t_v86;
  typedef int _g4_t_v87;
  typedef int _g4_t_v88;
  typedef int _g4_t_v89;
  typedef int _g4_t_v90;
  typedef int _g4_t_v91;
  typedef int _g4_t_v92;
  typedef int _g4_t_v93;
  typedef int _g4_t_v94;
  typedef int _g4_t_v95;
  typedef int _g4_t_v96;
  typedef int _g4_t_v97;
  typedef uint8_t _g4_t_v98;
  typedef uint8_t _g4_t_v99[24];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v53)) > _g4_s0 ? (12u + sizeof(_g4_t_v53)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v54)) > _g4_s1 ? (12u + sizeof(_g4_t_v54)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v55)) > _g4_s2 ? (12u + sizeof(_g4_t_v55)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v56)) > _g4_s3 ? (12u + sizeof(_g4_t_v56)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v57)) > _g4_s4 ? (12u + sizeof(_g4_t_v57)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v58)) > _g4_s5 ? (12u + sizeof(_g4_t_v58)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v59)) > _g4_s6 ? (12u + sizeof(_g4_t_v59)) : _g4_s6,
    _g4_s8 = (12u + sizeof(_g4_t_v60)) > _g4_s7 ? (12u + sizeof(_g4_t_v60)) : _g4_s7,
    _g4_s9 = (16u + sizeof(_g4_t_v61)) > _g4_s8 ? (16u + sizeof(_g4_t_v61)) : _g4_s8,
    _g4_s10 = (16u + sizeof(_g4_t_v62)) > _g4_s9 ? (16u + sizeof(_g4_t_v62)) : _g4_s9,
    _g4_s11 = (16u + sizeof(_g4_t_v63)) > _g4_s10 ? (16u + sizeof(_g4_t_v63)) : _g4_s10,
    _g4_s12 = (20u + sizeof(_g4_t_v64)) > _g4_s11 ? (20u + sizeof(_g4_t_v64)) : _g4_s11,
    _g4_s13 = (20u + sizeof(_g4_t_v65)) > _g4_s12 ? (20u + sizeof(_g4_t_v65)) : _g4_s12,
    _g4_s14 = (20u + sizeof(_g4_t_v66)) > _g4_s13 ? (20u + sizeof(_g4_t_v66)) : _g4_s13,
    _g4_s15 = (20u + sizeof(_g4_t_v67)) > _g4_s14 ? (20u + sizeof(_g4_t_v67)) : _g4_s14,
    _g4_s16 = (20u + sizeof(_g4_t_v68)) > _g4_s15 ? (20u + sizeof(_g4_t_v68)) : _g4_s15,
    _g4_s17 = (20u + sizeof(_g4_t_v69)) > _g4_s16 ? (20u + sizeof(_g4_t_v69)) : _g4_s16,
    _g4_s18 = (24u + sizeof(_g4_t_v70)) > _g4_s17 ? (24u + sizeof(_g4_t_v70)) : _g4_s17,
    _g4_s19 = (24u + sizeof(_g4_t_v71)) > _g4_s18 ? (24u + sizeof(_g4_t_v71)) : _g4_s18,
    _g4_s20 = (24u + sizeof(_g4_t_v72)) > _g4_s19 ? (24u + sizeof(_g4_t_v72)) : _g4_s19,
    _g4_s21 = (32u + sizeof(_g4_t_v73)) > _g4_s20 ? (32u + sizeof(_g4_t_v73)) : _g4_s20,
    _g4_s22 = (32u + sizeof(_g4_t_v74)) > _g4_s21 ? (32u + sizeof(_g4_t_v74)) : _g4_s21,
    _g4_s23 = (32u + sizeof(_g4_t_v75)) > _g4_s22 ? (32u + sizeof(_g4_t_v75)) : _g4_s22,
    _g4_s24 = (32u + sizeof(_g4_t_v76)) > _g4_s23 ? (32u + sizeof(_g4_t_v76)) : _g4_s23,
    _g4_s25 = (32u + sizeof(_g4_t_v77)) > _g4_s24 ? (32u + sizeof(_g4_t_v77)) : _g4_s24,
    _g4_s26 = (32u + sizeof(_g4_t_v78)) > _g4_s25 ? (32u + sizeof(_g4_t_v78)) : _g4_s25,
    _g4_s27 = (32u + sizeof(_g4_t_v79)) > _g4_s26 ? (32u + sizeof(_g4_t_v79)) : _g4_s26,
    _g4_s28 = (32u + sizeof(_g4_t_v80)) > _g4_s27 ? (32u + sizeof(_g4_t_v80)) : _g4_s27,
    _g4_s29 = (36u + sizeof(_g4_t_v81)) > _g4_s28 ? (36u + sizeof(_g4_t_v81)) : _g4_s28,
    _g4_s30 = (40u + sizeof(_g4_t_v82)) > _g4_s29 ? (40u + sizeof(_g4_t_v82)) : _g4_s29,
    _g4_s31 = (40u + sizeof(_g4_t_v83)) > _g4_s30 ? (40u + sizeof(_g4_t_v83)) : _g4_s30,
    _g4_s32 = (40u + sizeof(_g4_t_v84)) > _g4_s31 ? (40u + sizeof(_g4_t_v84)) : _g4_s31,
    _g4_s33 = (40u + sizeof(_g4_t_v85)) > _g4_s32 ? (40u + sizeof(_g4_t_v85)) : _g4_s32,
    _g4_s34 = (44u + sizeof(_g4_t_v86)) > _g4_s33 ? (44u + sizeof(_g4_t_v86)) : _g4_s33,
    _g4_s35 = (44u + sizeof(_g4_t_v87)) > _g4_s34 ? (44u + sizeof(_g4_t_v87)) : _g4_s34,
    _g4_s36 = (44u + sizeof(_g4_t_v88)) > _g4_s35 ? (44u + sizeof(_g4_t_v88)) : _g4_s35,
    _g4_s37 = (44u + sizeof(_g4_t_v89)) > _g4_s36 ? (44u + sizeof(_g4_t_v89)) : _g4_s36,
    _g4_s38 = (44u + sizeof(_g4_t_v90)) > _g4_s37 ? (44u + sizeof(_g4_t_v90)) : _g4_s37,
    _g4_s39 = (44u + sizeof(_g4_t_v91)) > _g4_s38 ? (44u + sizeof(_g4_t_v91)) : _g4_s38,
    _g4_s40 = (44u + sizeof(_g4_t_v92)) > _g4_s39 ? (44u + sizeof(_g4_t_v92)) : _g4_s39,
    _g4_s41 = (44u + sizeof(_g4_t_v93)) > _g4_s40 ? (44u + sizeof(_g4_t_v93)) : _g4_s40,
    _g4_s42 = (44u + sizeof(_g4_t_v94)) > _g4_s41 ? (44u + sizeof(_g4_t_v94)) : _g4_s41,
    _g4_s43 = (44u + sizeof(_g4_t_v95)) > _g4_s42 ? (44u + sizeof(_g4_t_v95)) : _g4_s42,
    _g4_s44 = (44u + sizeof(_g4_t_v96)) > _g4_s43 ? (44u + sizeof(_g4_t_v96)) : _g4_s43,
    _g4_s45 = (44u + sizeof(_g4_t_v97)) > _g4_s44 ? (44u + sizeof(_g4_t_v97)) : _g4_s44,
    _g4_s46 = (48u + sizeof(_g4_t_v98)) > _g4_s45 ? (48u + sizeof(_g4_t_v98)) : _g4_s45,
    _g4_s47 = (52u + sizeof(_g4_t_v99)) > _g4_s46 ? (52u + sizeof(_g4_t_v99)) : _g4_s46
  };
  alignas(16) uint8_t _g4_sf[_g4_s47];
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 12u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 12u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 12u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 12u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 12u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 12u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 12u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 12u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 16u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 16u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 16u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 20u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 20u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 20u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 20u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 20u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 20u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 24u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 24u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 24u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 32u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 32u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 32u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 32u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 32u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 32u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 32u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 32u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 36u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 40u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 40u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 40u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 40u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 44u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 44u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 44u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 44u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 44u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 44u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 44u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 44u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 44u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 44u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 44u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 44u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 48u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 52u);

  v5 = -102;
  v6 = a1;
  if ( a1 == 0 || *(uint32_t *)(a1 + 56) == 0 )
    return v5;
  v7 = *(uint32_t *)(a1 + 156);
  if ( v7 != 0 )
  {
    if ( *(uint32_t *)v7 != 0 )
      free(*(void **)v7);
    v8 = *(uint32_t *)(v7 + 64) == 8;
    *(uint32_t *)v7 = 0;
    if ( v8 )
      inflateEnd((uint32_t *)(v7 + 4));
    *(uint32_t *)(v7 + 64) = 0;
    free((void *)v7);
    *(uint32_t *)(a1 + 156) = 0;
  }
  v9 = (*(int (**)(uint32_t, uint32_t, int, uint32_t))(a1 + 16))(
         *(uint32_t *)(a1 + 28),
         *(uint32_t *)(a1 + 32),
         *(uint32_t *)(a1 + 152) + *(uint32_t *)(a1 + 44),
         0);
  v5 = -103;
  if ( v9 != 0 )
    return v5;
  v82 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v82, &v98, 1) == 1 )
  {
    v10 = v98;
    v86 = v98;
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v82) != 0 )
      goto LABEL_48;
    v86 = 0;
    v10 = 0;
  }
  v53 = v10;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v82, &v98, 1) == 1 )
  {
    v86 = v98;
    v73 = v53 + (v98 << 8);
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v82) != 0 )
      goto LABEL_48;
    v73 = v53 + (v86 << 8);
  }
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v82, &v98, 1) == 1 )
  {
    v86 = v98;
    v74 = v73 + (v98 << 16);
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v82) != 0 )
      goto LABEL_48;
    v74 = v73 + (v86 << 16);
  }
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v82, &v98, 1) == 1 )
  {
    v11 = v74 + (v98 << 24);
    goto LABEL_22;
  }
  if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v82) != 0 )
  {
LABEL_48:
    v83 = -1;
    goto LABEL_49;
  }
  v11 = v74 + (v86 << 24);
LABEL_22:
  v8 = v11 == 67324752;
  v12 = -103;
  if ( v8 )
    v12 = 0;
  v83 = v12;
LABEL_49:
  v89 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v89, &v98, 1) != 1
    && (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v89) != 0
    || (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v89, &v98, 1) != 1
    && (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v89) != 0 )
  {
    v83 = -1;
  }
  v90 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v90, &v98, 1) == 1 )
  {
    v23 = v98;
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v90) != 0 )
    {
LABEL_59:
      v72 = 0;
      v83 = -1;
      goto LABEL_60;
    }
    v23 = 0;
  }
  v55 = v23;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v90, &v98, 1) != 1 )
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v90) == 0 )
    {
      v72 = v55;
      goto LABEL_60;
    }
    goto LABEL_59;
  }
  v72 = v55;
LABEL_60:
  v91 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v91, &v98, 1) == 1 )
  {
    v25 = v98;
    v24 = v98;
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v91) != 0 )
      goto LABEL_69;
    v24 = 0;
    v25 = 0;
  }
  v56 = v25;
  v62 = v24;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v91, &v98, 1) != 1 )
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v91) == 0 )
    {
      v26 = (v62 << 8) + v56;
      goto LABEL_66;
    }
LABEL_69:
    v83 = -1;
    goto LABEL_70;
  }
  v26 = (v98 << 8) + v56;
LABEL_66:
  if ( v83 == 0 )
  {
    if ( *(uint32_t *)(a1 + 84) == v26 )
    {
      if ( v26 != 0 && v26 != 12 )
      {
        v52 = -103;
        if ( v26 == 8 )
          v52 = 0;
        v83 = v52;
      }
    }
    else
    {
      v83 = -103;
    }
  }
LABEL_70:
  v92 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v92, &v98, 1) != 1
    && (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v92) != 0
    || (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v92, &v98, 1) != 1
    && (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v92) != 0
    || (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v92, &v98, 1) != 1
    && (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v92) != 0
    || (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v92, &v98, 1) != 1
    && (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v92) != 0 )
  {
    v83 = -1;
  }
  v93 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v93, &v98, 1) == 1 )
  {
    v27 = v98;
    v76 = v98;
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v93) != 0 )
      goto LABEL_95;
    v76 = 0;
    v27 = 0;
  }
  v57 = v27;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v93, &v98, 1) == 1 )
  {
    v76 = v98;
    v64 = v57 + (v98 << 8);
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v93) != 0 )
      goto LABEL_95;
    v64 = v57 + (v76 << 8);
  }
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v93, &v98, 1) == 1 )
  {
    v76 = v98;
    v65 = v64 + (v98 << 16);
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v93) != 0 )
      goto LABEL_95;
    v65 = v64 + (v76 << 16);
  }
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v93, &v98, 1) == 1 )
  {
    v28 = v65 + (v98 << 24);
    goto LABEL_90;
  }
  if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v93) != 0 )
  {
LABEL_95:
    v83 = -1;
    goto LABEL_96;
  }
  v28 = v65 + (v76 << 24);
LABEL_90:
  if ( v83 == 0 && *(uint32_t *)(a1 + 92) != v28 )
  {
    v29 = -103;
    if ( (v72 & 8) != 0 )
      v29 = 0;
    v83 = v29;
  }
LABEL_96:
  v94 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v94, &v98, 1) == 1 )
  {
    v30 = v98;
    v77 = v98;
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v94) != 0 )
      goto LABEL_113;
    v77 = 0;
    v30 = 0;
  }
  v58 = v30;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v94, &v98, 1) == 1 )
  {
    v77 = v98;
    v66 = (v98 << 8) + v58;
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v94) != 0 )
      goto LABEL_113;
    v66 = (v77 << 8) + v58;
  }
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v94, &v98, 1) == 1 )
  {
    v77 = v98;
    v67 = v66 + (v98 << 16);
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v94) != 0 )
      goto LABEL_113;
    v67 = v66 + (v77 << 16);
  }
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v94, &v98, 1) == 1 )
  {
    v31 = v67 + (v98 << 24);
    goto LABEL_108;
  }
  if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v94) != 0 )
  {
LABEL_113:
    v83 = -1;
    goto LABEL_114;
  }
  v31 = v67 + (v77 << 24);
LABEL_108:
  if ( v83 == 0 && *(uint32_t *)(a1 + 96) != v31 )
  {
    v32 = -103;
    if ( (v72 & 8) != 0 )
      v32 = 0;
    v83 = v32;
  }
LABEL_114:
  v95 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v95, &v98, 1) == 1 )
  {
    v33 = v98;
    v78 = v98;
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v95) != 0 )
      goto LABEL_131;
    v78 = 0;
    v33 = 0;
  }
  v59 = v33;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v95, &v98, 1) == 1 )
  {
    v78 = v98;
    v68 = (v98 << 8) + v59;
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v95) != 0 )
      goto LABEL_131;
    v68 = (v78 << 8) + v59;
  }
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v95, &v98, 1) == 1 )
  {
    v78 = v98;
    v69 = v68 + (v98 << 16);
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v95) != 0 )
      goto LABEL_131;
    v69 = v68 + (v78 << 16);
  }
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v95, &v98, 1) == 1 )
  {
    v34 = v69 + (v98 << 24);
    goto LABEL_126;
  }
  if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v95) != 0 )
  {
LABEL_131:
    v83 = -1;
    goto LABEL_132;
  }
  v34 = v69 + (v78 << 24);
LABEL_126:
  if ( v83 == 0 && *(uint32_t *)(a1 + 100) != v34 )
  {
    v35 = -103;
    if ( (v72 & 8) != 0 )
      v35 = 0;
    v83 = v35;
  }
LABEL_132:
  v96 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v96, &v98, 1) == 1 )
  {
    v36 = v98;
    v37 = v98;
  }
  else
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v96) != 0 )
      goto LABEL_25;
    v36 = 0;
    v37 = 0;
  }
  v60 = v36;
  v63 = v37;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v96, &v98, 1) != 1 )
  {
    if ( (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v96) == 0 )
    {
      v75 = v63 + (v60 << 8);
      goto LABEL_138;
    }
LABEL_25:
    v75 = 0;
    v83 = -1;
    goto LABEL_26;
  }
  v75 = v63 + (v98 << 8);
LABEL_138:
  if ( v83 == 0 )
  {
    v38 = -103;
    if ( *(uint32_t *)(a1 + 104) == v75 )
      v38 = 0;
    v83 = v38;
  }
LABEL_26:
  v87 = *(uint32_t *)(a1 + 32);
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v87, &v98, 1) == 1 )
  {
    v14 = v98;
    v70 = v98;
  }
  else
  {
    v13 = (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v87);
    v5 = -103;
    if ( v13 != 0 )
      return v5;
    v14 = 0;
    v70 = 0;
  }
  v61 = v14;
  if ( (*(int (**)(uint32_t, int, uint8_t *, int))(a1 + 4))(*(uint32_t *)(a1 + 28), v87, &v98, 1) != 1 )
  {
    v15 = (*(int (**)(uint32_t, int))(a1 + 24))(*(uint32_t *)(a1 + 28), v87);
    v5 = -103;
    if ( v15 == 0 )
    {
      v88 = v70 + (v61 << 8);
      goto LABEL_32;
    }
    return v5;
  }
  v88 = v70 + (v98 << 8);
LABEL_32:
  v71 = *(uint32_t *)(a1 + 152);
  if ( v83 != 0 )
    return -103;
  v16 = (uint32_t *)(malloc(0x90u));
  if ( v16 == nullptr )
    return -104;
  v17 = malloc(0x4000u);
  *v16 = (uint32_t)(uintptr_t)(v17);
  v16[19] = 0;
  v16[17] = v71 + v75 + 30;
  v16[18] = v88;
  v16[35] = a4;
  if ( v17 == nullptr )
  {
    free(v16);
    return -104;
  }
  v16[16] = 0;
  if ( a2 != nullptr )
    *a2 = *(uint32_t *)(a1 + 84);
  if ( a3 != nullptr )
  {
    *a3 = 6;
    v18 = *(uint32_t *)(a1 + 80) & 6;
    switch ( v18 )
    {
      case 4:
        *a3 = 2;
        break;
      case 6:
        *a3 = 1;
        break;
      case 2:
        *a3 = 9;
        break;
      default:
        break;
    }
  }
  v19 = *(uint32_t *)(a1 + 92);
  v16[20] = 0;
  v16[21] = v19;
  v20 = *(uint32_t *)(a1 + 84);
  v16[33] = v20;
  v16[32] = *(uint32_t *)(a1 + 32);
  v16[24] = *(uint32_t *)a1;
  v16[25] = *(uint32_t *)(a1 + 4);
  v16[26] = *(uint32_t *)(a1 + 8);
  v16[27] = *(uint32_t *)(a1 + 12);
  v16[28] = *(uint32_t *)(a1 + 16);
  v16[29] = *(uint32_t *)(a1 + 20);
  v16[30] = *(uint32_t *)(a1 + 24);
  v16[31] = *(uint32_t *)(a1 + 28);
  v16[34] = *(uint32_t *)(a1 + 44);
  v16[6] = 0;
  if ( a4 == 0 )
  {
    if ( v20 == 12 )
    {
      v16[35] = 1;
    }
    else if ( v20 == 8 )
    {
      v16[9] = 0;
      v16[10] = 0;
      v16[11] = 0;
      v16[1] = 0;
      v16[2] = 0;
      v21 = inflateInit2_(v16 + 1, -15, "1.2.3", 56);
      if ( v21 != 0 )
      {
        v54 = v21;
        free(v16);
        return v54;
      }
      v16[16] = 8;
    }
  }
  v16[22] = *(uint32_t *)(a1 + 96);
  v16[23] = *(uint32_t *)(a1 + 100);
  v39 = *(uint32_t *)(a1 + 152);
  v16[2] = 0;
  v16[15] = v88 + v75 + v39 + 30;
  v5 = 0;
  *(uint32_t *)(a1 + 156) = (uint32_t)(uintptr_t)(v16);
  *(uint32_t *)(a1 + 160) = 0;
  if ( a5 == nullptr )
    return v5;
  crc_table = (int *)(get_crc_table());
  *(uint32_t *)(a1 + 176) = (uint32_t)(uintptr_t)(crc_table);
  *(uint32_t *)(a1 + 164) = 305419896;
  *(uint32_t *)(a1 + 168) = 591751049;
  *(uint32_t *)(a1 + 172) = 878082192;
  v84 = crc_table;
  if ( *a5 != 0 )
  {
    v41 = 878082192;
    v79 = 591751049;
    v42 = *a5;
    v43 = 305419896;
    do
    {
      ++a5;
      v43 = v84[(uint8_t)(v43 ^ v42)] ^ (v43 >> 8);
      *(uint32_t *)(a1 + 164) = v43;
      v44 = 134775813 * ((uint8_t)v43 + v79) + 1;
      *(uint32_t *)(a1 + 168) = v44;
      v79 = v44;
      v41 = v84[(uint8_t)(v41 ^ HIBYTE(v44))] ^ (v41 >> 8);
      *(uint32_t *)(a1 + 172) = v41;
      v42 = *a5;
    }
    while ( *a5 != 0 );
    v6 = a1;
  }
  v45 = (*(int (**)(uint32_t, uint32_t, int, uint32_t))(v6 + 16))(
          *(uint32_t *)(v6 + 28),
          *(uint32_t *)(v6 + 32),
          *(uint32_t *)(*(uint32_t *)(v6 + 156) + 60) + *(uint32_t *)(*(uint32_t *)(v6 + 156) + 136),
          0);
  v5 = -104;
  if ( v45 != 0 )
    return v5;
  v46 = (*(int (**)(uint32_t, uint32_t, uint8_t *, int))(v6 + 4))(*(uint32_t *)(v6 + 28), *(uint32_t *)(v6 + 32), v99, 12);
  v5 = -104;
  if ( v46 <= 0xB )
    return v5;
  v47 = *(uint32_t *)(v6 + 172);
  v97 = *(uint32_t *)(v6 + 176);
  v81 = *(uint32_t *)(v6 + 168);
  v48 = *(uint32_t *)(v6 + 164);
  v80 = 0;
  v85 = (uint32_t *)v6;
  do
  {
    v49 = v80;
    v50 = v80++;
    LOBYTE(v50) = v99[v50] ^ ((uint16_t)((v47 | 2) * ((v47 | 2) ^ 1)) >> 8);
    v99[v49] = v50;
    v48 = *(uint32_t *)(v97 + 4 * (uint8_t)(v48 ^ v50)) ^ (v48 >> 8);
    v85[41] = v48;
    v51 = 134775813 * (v81 + (uint8_t)v48) + 1;
    v85[42] = v51;
    v81 = v51;
    v47 = *(uint32_t *)(v97 + 4 * (uint8_t)(v47 ^ HIBYTE(v51))) ^ (v47 >> 8);
    v85[43] = v47;
  }
  while ( v80 != 12 );
  *(uint32_t *)(v85[39] + 60) += 12;
  v85[40] = 1;
  return 0;
}


// ============================================================================
// Address:   0x1979250 (size: 53 bytes)
// Symbol:    sub_1979250
// Demangled: sub_1979250
// ============================================================================
int sub_1979250(int a1)
{
  return sub_19780B0(a1, nullptr, nullptr, 0, nullptr);
}


// ============================================================================
// Address:   0x1979290 (size: 53 bytes)
// Symbol:    sub_1979290
// Demangled: sub_1979290
// ============================================================================
int sub_1979290(int a1, char *a2)
{
  return sub_19780B0(a1, nullptr, nullptr, 0, a2);
}


// ============================================================================
// Address:   0x19792d0 (size: 53 bytes)
// Symbol:    sub_19792D0
// Demangled: sub_19792D0
// ============================================================================
int sub_19792D0(int a1, uint32_t *a2, uint32_t *a3, int a4)
{
  return sub_19780B0(a1, a2, a3, a4, nullptr);
}


// ============================================================================
// Address:   0x1979310 (size: 878 bytes)
// Symbol:    sub_1979310
// Demangled: sub_1979310
// ============================================================================
int sub_1979310(uint32_t *a1, int a2, unsigned int a3)
{
  uint32_t *v3;
  int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  uint8_t *v10;
  char v11;
  int v12;
  int v13;
  int v14;
  unsigned int v15;
  int v16;
  int v17;
  unsigned int v18;
  unsigned int v20;
  int i;
  char v22;
  unsigned int v23;
  int v24;
  unsigned int v25;
  int v26;
  int v27;
  uint32_t *v28;
  unsigned int v29;
  uint8_t **v30;

  if ( a1 == nullptr )
    return -102;
  v3 = (uint32_t *)a1[39];
  if ( v3 == nullptr )
    return -102;
  if ( *v3 == 0 )
    return -100;
  v4 = 0;
  if ( a3 == 0 )
    return v4;
  v3[5] = a3;
  v3[4] = a2;
  v5 = v3[23];
  if ( a3 <= v5 || v3[35] != 0 )
    v5 = a3;
  else
    v3[5] = v5;
  v6 = v3[22] + v3[2];
  if ( a3 > v6 && v3[35] != 0 )
  {
    v3[5] = v6;
    v5 = v6;
  }
  v27 = 0;
  v30 = (uint8_t **)(v3 + 1);
LABEL_11:
  if ( v5 == 0 )
    return v27;
  while ( 1 )
  {
    v7 = v3[2];
    if ( v7 != 0 )
      goto LABEL_23;
    v7 = v3[22];
    if ( v7 == 0 )
      goto LABEL_23;
    if ( v7 >= 0x4000 )
      v7 = 0x4000;
    if ( ((int (*)(uint32_t, uint32_t, int, uint32_t))v3[28])(v3[31], v3[32], v3[15] + v3[34], 0) != 0 )
      return -1;
    v25 = ((int (*)(uint32_t, uint32_t, uint32_t, unsigned int))v3[25])(v3[31], v3[32], *v3, v7);
    if ( v25 != v7 )
      return -1;
    if ( a1[40] != 0 )
    {
      v8 = 0;
      v28 = v3;
      v29 = v7;
      do
      {
        v9 = v8++;
        v10 = (uint8_t *)(*v28 + v9);
        v11 = *v10 ^ ((uint16_t)((*((uint16_t *)a1 + 86) | 2) * ((*((uint16_t *)a1 + 86) | 2) ^ 1)) >> 8);
        *v10 = v11;
        v22 = v11;
        v12 = a1[44];
        v13 = *(uint32_t *)(v12 + 4 * (uint8_t)(a1[41] ^ v11)) ^ (a1[41] >> 8);
        a1[41] = v13;
        v14 = 134775813 * (a1[42] + (uint8_t)v13);
        v15 = a1[43];
        a1[42] = ++v14;
        a1[43] = *(uint32_t *)(v12 + 4 * (uint8_t)(v15 ^ HIBYTE(v14))) ^ (v15 >> 8);
        *v10 = v22;
      }
      while ( v25 > v8 );
      v3 = v28;
      v7 = v29;
    }
    v16 = *v3;
    v3[15] += v7;
    v3[22] -= v7;
    v3[1] = v16;
    v3[2] = v7;
LABEL_23:
    v17 = v3[33];
    if ( v17 != 0 && v3[35] == 0 )
    {
      if ( v17 != 12 )
      {
        v24 = v3[6];
        v26 = v3[4];
        v4 = inflate(v30, 2);
        if ( v4 < 0 )
          goto LABEL_29;
        if ( v3[7] != 0 )
        {
          v4 = -3;
LABEL_29:
          v18 = v3[6] - v24;
          v3[20] = crc32(v3[20], v26, v18);
          v3[23] -= v18;
          return v4;
        }
        v23 = v3[6] - v24;
        v3[20] = crc32(v3[20], v26, v23);
        v3[23] -= v23;
        v27 += v23;
        if ( v4 == 1 )
          return v27;
        if ( v4 != 0 )
          return v4;
      }
      v5 = v3[5];
      goto LABEL_11;
    }
    if ( v7 != 0 )
    {
      if ( v7 > v3[5] )
        v7 = v3[5];
      if ( v7 != 0 )
      {
        for ( i = 0; i != v7; ++i )
          *(uint8_t *)(v3[4] + i) = *(uint8_t *)(v3[1] + i);
      }
    }
    else
    {
      if ( v3[22] == 0 )
        return v27;
      v7 = 0;
    }
    v3[20] = crc32(v3[20], v3[4], v7);
    v20 = v3[5] - v7;
    v3[23] -= v7;
    v3[2] -= v7;
    v3[4] += v7;
    v3[1] += v7;
    v3[6] += v7;
    v27 += v7;
    v3[5] = v20;
    if ( v20 == 0 )
      return v27;
  }
}


// ============================================================================
// Address:   0x19796e0 (size: 191 bytes)
// Symbol:    sub_19796E0
// Demangled: sub_19796E0
// ============================================================================
int sub_19796E0(int a1, int a2, unsigned int a3)
{
  int v3;
  int v4;
  unsigned int v5;
  int v6;

  if ( a1 == 0 )
    return -102;
  v3 = *(uint32_t *)(a1 + 156);
  if ( v3 == 0 )
    return -102;
  v4 = *(uint32_t *)(v3 + 76);
  v5 = *(uint32_t *)(v3 + 72) - v4;
  v6 = v5;
  if ( a2 != 0 )
  {
    if ( a3 <= v5 )
      v5 = a3;
    v6 = 0;
    if ( v5 != 0 )
    {
      v6 = -1;
      if ( (*(int (**)(uint32_t, uint32_t, int, uint32_t))(v3 + 112))(
             *(uint32_t *)(v3 + 124),
             *(uint32_t *)(v3 + 128),
             *(uint32_t *)(v3 + 68) + v4,
             0) == 0
        && v5 == (*(int (**)(uint32_t, uint32_t, int, unsigned int))(v3 + 100))(
                   *(uint32_t *)(v3 + 124),
                   *(uint32_t *)(v3 + 128),
                   a2,
                   v5) )
      {
        return v5;
      }
    }
  }
  return v6;
}


// ============================================================================
// Address:   0x19797a0 (size: 199 bytes)
// Symbol:    sub_19797A0
// Demangled: sub_19797A0
// ============================================================================
int sub_19797A0(int a1)
{
  int ptr;
  int v2;
  bool v3;

  if ( a1 == 0 )
    return -102;
  ptr = *(uint32_t *)(a1 + 156);
  if ( ptr == 0 )
    return -102;
  v2 = 0;
  if ( *(uint32_t *)(ptr + 92) == 0 && *(uint32_t *)(ptr + 140) == 0 && *(uint32_t *)(ptr + 80) != *(uint32_t *)(ptr + 84) )
    v2 = -105;
  if ( *(uint32_t *)ptr != 0 )
    free(*(void **)ptr);
  v3 = *(uint32_t *)(ptr + 64) == 8;
  *(uint32_t *)ptr = 0;
  if ( v3 )
    inflateEnd((uint32_t *)(ptr + 4));
  *(uint32_t *)(ptr + 64) = 0;
  free((void *)ptr);
  *(uint32_t *)(a1 + 156) = 0;
  return v2;
}


// ============================================================================
// Address:   0x1979870 (size: 196 bytes)
// Symbol:    sub_1979870
// Demangled: sub_1979870
// ============================================================================
int sub_1979870(int a1, uint8_t *a2, unsigned int a3)
{
  unsigned int v3;
  int v4;
  int v5;
  unsigned int v6;
  int v8;

  if ( a1 == 0 )
    return -102;
  v3 = *(uint32_t *)(a1 + 40);
  v4 = (*(int (**)(uint32_t, uint32_t, int, uint32_t))(a1 + 16))(
         *(uint32_t *)(a1 + 28),
         *(uint32_t *)(a1 + 32),
         *(uint32_t *)(a1 + 60) + 22,
         0);
  v5 = -1;
  if ( v4 == 0 )
  {
    if ( a3 <= v3 )
      v3 = a3;
    if ( v3 == 0
      || (*a2 = 0,
          v8 = (*(int (**)(uint32_t, uint32_t, uint8_t *, unsigned int))(a1 + 4))(
                 *(uint32_t *)(a1 + 28),
                 *(uint32_t *)(a1 + 32),
                 a2,
                 v3),
          v5 = -1,
          v3 == v8) )
    {
      if ( a2 != nullptr )
      {
        v6 = *(uint32_t *)(a1 + 40);
        if ( a3 > v6 )
          a2[v6] = 0;
      }
      return v3;
    }
  }
  return v5;
}


// ============================================================================
// Address:   0x1979970 (size: 87 bytes)
// Symbol:    sub_1979970
// Demangled: sub_1979970
// ============================================================================
int sub_1979970(int a1, int a2)
{
  int result;

  if ( a1 == 0 )
    return -102;
  *(uint32_t *)(a1 + 52) = a2;
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a1 + 36);
  result = sub_1972FD0(a1, (__m128i *)(a1 + 72), (uint32_t *)(a1 + 152), 0, 0);
  *(uint32_t *)(a1 + 56) = result == 0;
  return result;
}


// ============================================================================
// Address:   0x1979a00 (size: 24 bytes)
// Symbol:    sub_1979A00
// Demangled: sub_1979A00
// ============================================================================
uint32_t *sub_1979A00(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2059EC8);
  return a1;
}


// ============================================================================
// Address:   0x1979a20 (size: 24 bytes)
// Symbol:    sub_1979A20
// Demangled: sub_1979A20
// ============================================================================
uint32_t *sub_1979A20(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2059EC8);
  return a1;
}


// ============================================================================
// Address:   0x1979a40 (size: 24 bytes)
// Symbol:    sub_1979A40
// Demangled: sub_1979A40
// ============================================================================
uint32_t *sub_1979A40(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2059EC8);
  return a1;
}


// ============================================================================
// Address:   0x1979a60 (size: 28 bytes)
// Symbol:    sub_1979A60
// Demangled: sub_1979A60
// ============================================================================
int sub_1979A60(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 12);
  if ( result != 0 )
    return (*(int (**)(uint32_t))(*(uint32_t *)result + 4))(*(uint32_t *)(a1 + 12));
  return result;
}


// ============================================================================
// Address:   0x1979a80 (size: 9 bytes)
// Symbol:    sub_1979A80
// Demangled: sub_1979A80
// ============================================================================
int sub_1979A80()
{
  return 0;
}


// ============================================================================
// Address:   0x1979a90 (size: 9 bytes)
// Symbol:    sub_1979A90
// Demangled: sub_1979A90
// ============================================================================
int sub_1979A90()
{
  return 0;
}


// ============================================================================
// Address:   0x1979aa0 (size: 28 bytes)
// Symbol:    sub_1979AA0
// Demangled: sub_1979AA0
// ============================================================================
int sub_1979AA0(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 12);
  if ( result != 0 )
    return (*(int (**)(uint32_t))(*(uint32_t *)result + 4))(*(uint32_t *)(a1 + 12));
  return result;
}


// ============================================================================
// Address:   0x1979ac0 (size: 9 bytes)
// Symbol:    sub_1979AC0
// Demangled: sub_1979AC0
// ============================================================================
int sub_1979AC0()
{
  return 0;
}


// ============================================================================
// Address:   0x1979ad0 (size: 9 bytes)
// Symbol:    sub_1979AD0
// Demangled: sub_1979AD0
// ============================================================================
int sub_1979AD0()
{
  return 0;
}


// ============================================================================
// Address:   0x1979ae0 (size: 28 bytes)
// Symbol:    sub_1979AE0
// Demangled: sub_1979AE0
// ============================================================================
int sub_1979AE0(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 12);
  if ( result != 0 )
    return (*(int (**)(uint32_t))(*(uint32_t *)result + 4))(*(uint32_t *)(a1 + 12));
  return result;
}


// ============================================================================
// Address:   0x1979b00 (size: 9 bytes)
// Symbol:    sub_1979B00
// Demangled: sub_1979B00
// ============================================================================
int sub_1979B00()
{
  return 0;
}


// ============================================================================
// Address:   0x1979b10 (size: 9 bytes)
// Symbol:    sub_1979B10
// Demangled: sub_1979B10
// ============================================================================
int sub_1979B10()
{
  return 0;
}


// ============================================================================
// Address:   0x1979b20 (size: 42 bytes)
// Symbol:    sub_1979B20
// Demangled: sub_1979B20
// ============================================================================
void sub_1979B20(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2059EC8);
  opDelete(a1);
}


// ============================================================================
// Address:   0x1979b50 (size: 42 bytes)
// Symbol:    sub_1979B50
// Demangled: sub_1979B50
// ============================================================================
void sub_1979B50(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2059EC8);
  opDelete(a1);
}


// ============================================================================
// Address:   0x1979b80 (size: 42 bytes)
// Symbol:    sub_1979B80
// Demangled: sub_1979B80
// ============================================================================
void sub_1979B80(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2059EC8);
  opDelete(a1);
}


// ============================================================================
// Address:   0x1979bb0 (size: 42 bytes)
// Symbol:    sub_1979BB0
// Demangled: sub_1979BB0
// ============================================================================
void sub_1979BB0(glotv3::Event::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20ABD18);
  glotv3::Event::Destroy(a1);
}


// ============================================================================
// Address:   0x1979be0 (size: 42 bytes)
// Symbol:    sub_1979BE0
// Demangled: sub_1979BE0
// ============================================================================
void sub_1979BE0(glotv3::Event::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20ABCB8);
  glotv3::Event::Destroy(a1);
}


// ============================================================================
// Address:   0x1979c10 (size: 42 bytes)
// Symbol:    sub_1979C10
// Demangled: sub_1979C10
// ============================================================================
void sub_1979C10(glotv3::Event::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20ABC48);
  glotv3::Event::Destroy(a1);
}


// ============================================================================
// Address:   0x1979c40 (size: 64 bytes)
// Symbol:    sub_1979C40
// Demangled: sub_1979C40
// ============================================================================
void sub_1979C40(glotv3::Event::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20ABC48);
  glotv3::Event::Destroy(a1);
  opDelete(a1);
}


// ============================================================================
// Address:   0x1979c80 (size: 64 bytes)
// Symbol:    sub_1979C80
// Demangled: sub_1979C80
// ============================================================================
void sub_1979C80(glotv3::Event::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20ABCB8);
  glotv3::Event::Destroy(a1);
  opDelete(a1);
}


// ============================================================================
// Address:   0x1979cc0 (size: 64 bytes)
// Symbol:    sub_1979CC0
// Demangled: sub_1979CC0
// ============================================================================
void sub_1979CC0(glotv3::Event::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20ABD18);
  glotv3::Event::Destroy(a1);
  opDelete(a1);
}


// ============================================================================
// Address:   0x1979d00 (size: 1374 bytes)
// Symbol:    sub_1979D00
// Demangled: sub_1979D00
// ============================================================================
void sub_1979D00(glotv3::Event::Self *a1, uint8_t *a2)
{
  void *v2;
  uint32_t *v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  void *v8;
  uint32_t *v9;
  void *v10;
  void *v11;
  uint32_t *v12;
  void *v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef void *_g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef void *_g4_t_v24[7];
  typedef uint32_t *_g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef void *_g4_t_v30[7];
  typedef uint32_t *_g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef void *_g4_t_v36[7];
  typedef uint32_t *_g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  enum : size_t {
    _g4_s0 = 304u,
    _g4_s1 = (4u + sizeof(_g4_t_v14)) > _g4_s0 ? (4u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v15)) > _g4_s1 ? (4u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v16)) > _g4_s2 ? (8u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v17)) > _g4_s3 ? (36u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v18)) > _g4_s4 ? (40u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v19)) > _g4_s5 ? (44u + sizeof(_g4_t_v19)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v20)) > _g4_s6 ? (48u + sizeof(_g4_t_v20)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v21)) > _g4_s7 ? (52u + sizeof(_g4_t_v21)) : _g4_s7,
    _g4_s9 = (56u + sizeof(_g4_t_v22)) > _g4_s8 ? (56u + sizeof(_g4_t_v22)) : _g4_s8,
    _g4_s10 = (60u + sizeof(_g4_t_v23)) > _g4_s9 ? (60u + sizeof(_g4_t_v23)) : _g4_s9,
    _g4_s11 = (64u + sizeof(_g4_t_v24)) > _g4_s10 ? (64u + sizeof(_g4_t_v24)) : _g4_s10,
    _g4_s12 = (92u + sizeof(_g4_t_v25)) > _g4_s11 ? (92u + sizeof(_g4_t_v25)) : _g4_s11,
    _g4_s13 = (96u + sizeof(_g4_t_v26)) > _g4_s12 ? (96u + sizeof(_g4_t_v26)) : _g4_s12,
    _g4_s14 = (100u + sizeof(_g4_t_v27)) > _g4_s13 ? (100u + sizeof(_g4_t_v27)) : _g4_s13,
    _g4_s15 = (104u + sizeof(_g4_t_v28)) > _g4_s14 ? (104u + sizeof(_g4_t_v28)) : _g4_s14,
    _g4_s16 = (108u + sizeof(_g4_t_v29)) > _g4_s15 ? (108u + sizeof(_g4_t_v29)) : _g4_s15,
    _g4_s17 = (112u + sizeof(_g4_t_v30)) > _g4_s16 ? (112u + sizeof(_g4_t_v30)) : _g4_s16,
    _g4_s18 = (140u + sizeof(_g4_t_v31)) > _g4_s17 ? (140u + sizeof(_g4_t_v31)) : _g4_s17,
    _g4_s19 = (144u + sizeof(_g4_t_v32)) > _g4_s18 ? (144u + sizeof(_g4_t_v32)) : _g4_s18,
    _g4_s20 = (148u + sizeof(_g4_t_v33)) > _g4_s19 ? (148u + sizeof(_g4_t_v33)) : _g4_s19,
    _g4_s21 = (152u + sizeof(_g4_t_v34)) > _g4_s20 ? (152u + sizeof(_g4_t_v34)) : _g4_s20,
    _g4_s22 = (156u + sizeof(_g4_t_v35)) > _g4_s21 ? (156u + sizeof(_g4_t_v35)) : _g4_s21,
    _g4_s23 = (160u + sizeof(_g4_t_v36)) > _g4_s22 ? (160u + sizeof(_g4_t_v36)) : _g4_s22,
    _g4_s24 = (188u + sizeof(_g4_t_v37)) > _g4_s23 ? (188u + sizeof(_g4_t_v37)) : _g4_s23,
    _g4_s25 = (192u + sizeof(_g4_t_v38)) > _g4_s24 ? (192u + sizeof(_g4_t_v38)) : _g4_s24,
    _g4_s26 = (196u + sizeof(_g4_t_v39)) > _g4_s25 ? (196u + sizeof(_g4_t_v39)) : _g4_s25,
    _g4_s27 = (200u + sizeof(_g4_t_v40)) > _g4_s26 ? (200u + sizeof(_g4_t_v40)) : _g4_s26,
    _g4_s28 = (204u + sizeof(_g4_t_v41)) > _g4_s27 ? (204u + sizeof(_g4_t_v41)) : _g4_s27
  };
  alignas(16) uint8_t _g4_sf[_g4_s28];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 4u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 36u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 40u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 44u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 48u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 52u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 56u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 60u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 64u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 92u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 96u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 100u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 104u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 108u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 112u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 140u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 144u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 148u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 152u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 156u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 160u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 188u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 192u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 196u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 200u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 204u);

  glotv3::Event::Construct(a1, false);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20ABD18);
  glotv3::Event::setIsAutomatic(a1, true);
  glotv3::Event::setEventType(a1, (char *)&reinterpret_cast<G4Elf32Sym *>(stru_CA84)->st_size + 1);
  v24[2] = &dword_0 + 2;
  v2 = (void *)*a2;
  v24[6] = nullptr;
  v25 = nullptr;
  v27 = 0;
  v26 = 2048;
  v28 = opNew(1u);
  v29 = v28;
  v3 = (uint32_t *)(malloc(0x80Cu));
  v3[1] = 0;
  *v3 = 2048;
  v3[2] = (uint32_t)(uintptr_t)(v25);
  v25 = v3;
  v24[0] = v2;
  g4_std::string::construct_from_cstr(&v17, "offline");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v17, (glotv3::EventValue::Self *)v24);
  v4 = (void *)(v17 - 12);
  if ( (uint32_t *)(v17 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v17 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  glotv3::EventValue::Destroy(v24);
  g4_std::string::construct_from_cstr(&v18, "campaign_id");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v18, (uint8_t **)a2 + 1);
  v5 = (void *)(v18 - 12);
  if ( (uint32_t *)(v18 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v18 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  g4_std::string::construct_from_cstr(&v19, "pointcut_arguments");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v19, (uint8_t **)a2 + 2);
  v6 = (void *)(v19 - 12);
  if ( (uint32_t *)(v19 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v19 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  g4_std::string::construct_from_cstr(&v20, "pointcut_id");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v20, (uint8_t **)a2 + 3);
  v7 = (void *)(v20 - 12);
  if ( (uint32_t *)(v20 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v20 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  g4_std::string::construct_from_cstr(&v21, "popup_id");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v21, (uint8_t **)a2 + 4);
  v8 = (void *)(v21 - 12);
  if ( (uint32_t *)(v21 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v21 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  v16 = *((void **)a2 + 5);
  v30[2] = &dword_0 + 3;
  v30[6] = nullptr;
  v31 = nullptr;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v32 = 2048;
  v34 = opNew(1u);
  v35 = v34;
  v14 = v32;
  v9 = (uint32_t *)(malloc(v32 + 12));
  v9[1] = 0;
  *v9 = v14;
  v9[2] = (uint32_t)(uintptr_t)(v31);
  v30[0] = v16;
  v31 = v9;
  g4_std::string::construct_from_cstr(&v22, "popup_type");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v22, (glotv3::EventValue::Self *)v30);
  v10 = (void *)(v22 - 12);
  if ( (uint32_t *)(v22 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v22 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v10);
  }
  glotv3::EventValue::Destroy(v30);
  v11 = *((void **)a2 + 6);
  v38 = 2048;
  v36[2] = &dword_0 + 2;
  v36[6] = nullptr;
  v37 = nullptr;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v40 = opNew(1u);
  v41 = v40;
  v15 = v38;
  v12 = (uint32_t *)(malloc(v38 + 12));
  v12[1] = 0;
  *v12 = v15;
  v12[2] = (uint32_t)(uintptr_t)(v37);
  v37 = v12;
  v36[0] = v11;
  g4_std::string::construct_from_cstr(&v23, "priority");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v23, (glotv3::EventValue::Self *)v36);
  v13 = (void *)(v23 - 12);
  if ( (uint32_t *)(v23 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v23 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v13);
  }
  glotv3::EventValue::Destroy(v36);
}


// ============================================================================
// Address:   0x197a260 (size: 1307 bytes)
// Symbol:    sub_197A260
// Demangled: sub_197A260
// ============================================================================
void sub_197A260(glotv3::Event::Self *a1, int a2)
{
  void *v2;
  uint32_t *v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  void *v8;
  uint32_t *v9;
  void *v10;
  void *v11;
  typedef void *_g4_t_v12;
  typedef void *_g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef void *_g4_t_v24[7];
  typedef uint32_t *_g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef void *_g4_t_v30[7];
  typedef uint32_t *_g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (8u + sizeof(_g4_t_v12)) > _g4_s0 ? (8u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v13)) > _g4_s1 ? (8u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v14)) > _g4_s2 ? (12u + sizeof(_g4_t_v14)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v15)) > _g4_s3 ? (12u + sizeof(_g4_t_v15)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v16)) > _g4_s4 ? (32u + sizeof(_g4_t_v16)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v17)) > _g4_s5 ? (36u + sizeof(_g4_t_v17)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v18)) > _g4_s6 ? (40u + sizeof(_g4_t_v18)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v19)) > _g4_s7 ? (44u + sizeof(_g4_t_v19)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v20)) > _g4_s8 ? (48u + sizeof(_g4_t_v20)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v21)) > _g4_s9 ? (52u + sizeof(_g4_t_v21)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v22)) > _g4_s10 ? (56u + sizeof(_g4_t_v22)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v23)) > _g4_s11 ? (60u + sizeof(_g4_t_v23)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v24)) > _g4_s12 ? (64u + sizeof(_g4_t_v24)) : _g4_s12,
    _g4_s14 = (92u + sizeof(_g4_t_v25)) > _g4_s13 ? (92u + sizeof(_g4_t_v25)) : _g4_s13,
    _g4_s15 = (96u + sizeof(_g4_t_v26)) > _g4_s14 ? (96u + sizeof(_g4_t_v26)) : _g4_s14,
    _g4_s16 = (100u + sizeof(_g4_t_v27)) > _g4_s15 ? (100u + sizeof(_g4_t_v27)) : _g4_s15,
    _g4_s17 = (104u + sizeof(_g4_t_v28)) > _g4_s16 ? (104u + sizeof(_g4_t_v28)) : _g4_s16,
    _g4_s18 = (108u + sizeof(_g4_t_v29)) > _g4_s17 ? (108u + sizeof(_g4_t_v29)) : _g4_s17,
    _g4_s19 = (112u + sizeof(_g4_t_v30)) > _g4_s18 ? (112u + sizeof(_g4_t_v30)) : _g4_s18,
    _g4_s20 = (140u + sizeof(_g4_t_v31)) > _g4_s19 ? (140u + sizeof(_g4_t_v31)) : _g4_s19,
    _g4_s21 = (144u + sizeof(_g4_t_v32)) > _g4_s20 ? (144u + sizeof(_g4_t_v32)) : _g4_s20,
    _g4_s22 = (148u + sizeof(_g4_t_v33)) > _g4_s21 ? (148u + sizeof(_g4_t_v33)) : _g4_s21,
    _g4_s23 = (152u + sizeof(_g4_t_v34)) > _g4_s22 ? (152u + sizeof(_g4_t_v34)) : _g4_s22,
    _g4_s24 = (156u + sizeof(_g4_t_v35)) > _g4_s23 ? (156u + sizeof(_g4_t_v35)) : _g4_s23
  };
  alignas(16) uint8_t _g4_sf[_g4_s24];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 32u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 36u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 40u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 44u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 48u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 52u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 56u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 60u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 64u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 92u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 96u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 100u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 104u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 108u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 112u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 140u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 144u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 148u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 152u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 156u);

  glotv3::Event::Construct(a1, false);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20ABC48);
  glotv3::Event::setIsAutomatic(a1, true);
  glotv3::Event::setEventType(a1, (char *)&reinterpret_cast<G4Elf32Sym *>(stru_CA84)->st_size + 2);
  g4_std::string::construct_from_cstr(&v16, "campaign_id");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v16, (uint8_t **)(a2 + 24));
  v2 = (void *)(v16 - 12);
  if ( (uint32_t *)(v16 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v16 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  v12 = *(void **)(a2 + 28);
  v24[2] = &dword_0 + 2;
  v24[6] = nullptr;
  v25 = nullptr;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v26 = 2048;
  v28 = opNew(1u);
  v29 = v28;
  v14 = v26;
  v3 = (uint32_t *)(malloc(v26 + 12));
  v3[1] = 0;
  *v3 = v14;
  v3[2] = (uint32_t)(uintptr_t)(v25);
  v24[0] = v12;
  v25 = v3;
  g4_std::string::construct_from_cstr(&v17, "click_type");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v17, (glotv3::EventValue::Self *)v24);
  v4 = (void *)(v17 - 12);
  if ( (uint32_t *)(v17 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v17 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  glotv3::EventValue::Destroy(v24);
  g4_std::string::construct_from_cstr(&v18, "click_type_redirection");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v18, (uint8_t **)a2);
  v5 = (void *)(v18 - 12);
  if ( (uint32_t *)(v18 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v18 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  g4_std::string::construct_from_cstr(&v19, "pointcut_arguments");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v19, (uint8_t **)(a2 + 4));
  v6 = (void *)(v19 - 12);
  if ( (uint32_t *)(v19 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v19 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  g4_std::string::construct_from_cstr(&v20, "pointcut_id");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v20, (uint8_t **)(a2 + 8));
  v7 = (void *)(v20 - 12);
  if ( (uint32_t *)(v20 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v20 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  g4_std::string::construct_from_cstr(&v21, "popup_id");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v21, (uint8_t **)(a2 + 12));
  v8 = (void *)(v21 - 12);
  if ( (uint32_t *)(v21 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v21 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  v13 = *(void **)(a2 + 16);
  v30[2] = &dword_0 + 3;
  v30[6] = nullptr;
  v31 = nullptr;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v32 = 2048;
  v34 = opNew(1u);
  v35 = v34;
  v15 = v32;
  v9 = (uint32_t *)(malloc(v32 + 12));
  v9[1] = 0;
  *v9 = v15;
  v9[2] = (uint32_t)(uintptr_t)(v31);
  v30[0] = v13;
  v31 = v9;
  g4_std::string::construct_from_cstr(&v22, "popup_type");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v22, (glotv3::EventValue::Self *)v30);
  v10 = (void *)(v22 - 12);
  if ( (uint32_t *)(v22 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v22 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v10);
  }
  glotv3::EventValue::Destroy(v30);
  g4_std::string::construct_from_cstr(&v23, "promoted_game");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v23, (uint8_t **)(a2 + 20));
  v11 = (void *)(v23 - 12);
  if ( (uint32_t *)(v23 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v23 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v11);
  }
}


// ============================================================================
// Address:   0x197a780 (size: 1414 bytes)
// Symbol:    sub_197A780
// Demangled: sub_197A780
// ============================================================================
void sub_197A780(glotv3::Event::Self *a1, int a2)
{
  void *v2;
  uint32_t *v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  void *v8;
  void *v9;
  void *v10;
  void *v11;
  uint32_t *v12;
  void *v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef void *_g4_t_v25[7];
  typedef uint32_t *_g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef void *_g4_t_v31[7];
  typedef uint32_t *_g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (12u + sizeof(_g4_t_v14)) > _g4_s0 ? (12u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v15)) > _g4_s1 ? (12u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v16)) > _g4_s2 ? (44u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v17)) > _g4_s3 ? (48u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (52u + sizeof(_g4_t_v18)) > _g4_s4 ? (52u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v19)) > _g4_s5 ? (56u + sizeof(_g4_t_v19)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v20)) > _g4_s6 ? (60u + sizeof(_g4_t_v20)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v21)) > _g4_s7 ? (64u + sizeof(_g4_t_v21)) : _g4_s7,
    _g4_s9 = (68u + sizeof(_g4_t_v22)) > _g4_s8 ? (68u + sizeof(_g4_t_v22)) : _g4_s8,
    _g4_s10 = (72u + sizeof(_g4_t_v23)) > _g4_s9 ? (72u + sizeof(_g4_t_v23)) : _g4_s9,
    _g4_s11 = (76u + sizeof(_g4_t_v24)) > _g4_s10 ? (76u + sizeof(_g4_t_v24)) : _g4_s10,
    _g4_s12 = (80u + sizeof(_g4_t_v25)) > _g4_s11 ? (80u + sizeof(_g4_t_v25)) : _g4_s11,
    _g4_s13 = (108u + sizeof(_g4_t_v26)) > _g4_s12 ? (108u + sizeof(_g4_t_v26)) : _g4_s12,
    _g4_s14 = (112u + sizeof(_g4_t_v27)) > _g4_s13 ? (112u + sizeof(_g4_t_v27)) : _g4_s13,
    _g4_s15 = (116u + sizeof(_g4_t_v28)) > _g4_s14 ? (116u + sizeof(_g4_t_v28)) : _g4_s14,
    _g4_s16 = (120u + sizeof(_g4_t_v29)) > _g4_s15 ? (120u + sizeof(_g4_t_v29)) : _g4_s15,
    _g4_s17 = (124u + sizeof(_g4_t_v30)) > _g4_s16 ? (124u + sizeof(_g4_t_v30)) : _g4_s16,
    _g4_s18 = (128u + sizeof(_g4_t_v31)) > _g4_s17 ? (128u + sizeof(_g4_t_v31)) : _g4_s17,
    _g4_s19 = (156u + sizeof(_g4_t_v32)) > _g4_s18 ? (156u + sizeof(_g4_t_v32)) : _g4_s18,
    _g4_s20 = (160u + sizeof(_g4_t_v33)) > _g4_s19 ? (160u + sizeof(_g4_t_v33)) : _g4_s19,
    _g4_s21 = (164u + sizeof(_g4_t_v34)) > _g4_s20 ? (164u + sizeof(_g4_t_v34)) : _g4_s20,
    _g4_s22 = (168u + sizeof(_g4_t_v35)) > _g4_s21 ? (168u + sizeof(_g4_t_v35)) : _g4_s21,
    _g4_s23 = (172u + sizeof(_g4_t_v36)) > _g4_s22 ? (172u + sizeof(_g4_t_v36)) : _g4_s22
  };
  alignas(16) uint8_t _g4_sf[_g4_s23];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 44u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 48u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 52u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 56u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 60u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 64u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 68u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 72u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 76u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 80u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 108u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 112u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 116u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 120u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 124u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 128u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 156u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 160u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 164u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 168u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 172u);

  glotv3::Event::Construct(a1, false);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20ABCB8);
  glotv3::Event::setIsAutomatic(a1, true);
  glotv3::Event::setEventType(a1, (char *)&reinterpret_cast<G4Elf32Sym *>(stru_29DA4)->st_value + 3);
  g4_std::string::construct_from_cstr(&v16, "campaign_id");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v16, (uint8_t **)(a2 + 24));
  v2 = (void *)(v16 - 12);
  if ( (uint32_t *)(v16 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v16 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  v25[2] = &dword_0 + 2;
  v25[6] = nullptr;
  v26 = nullptr;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v27 = 2048;
  v29 = opNew(1u);
  v30 = v29;
  v14 = v27;
  v3 = (uint32_t *)(malloc(v27 + 12));
  v3[1] = 0;
  *v3 = v14;
  v3[2] = (uint32_t)(uintptr_t)(v26);
  v26 = v3;
  v25[0] = &stru_CCE4 + 2;
  g4_std::string::construct_from_cstr(&v17, "click_type");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v17, (glotv3::EventValue::Self *)v25);
  v4 = (void *)(v17 - 12);
  if ( (uint32_t *)(v17 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v17 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  glotv3::EventValue::Destroy(v25);
  g4_std::string::construct_from_cstr(&v18, "click_type_redirection");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v18, (uint8_t **)a2);
  v5 = (void *)(v18 - 12);
  if ( (uint32_t *)(v18 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v18 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  g4_std::string::construct_from_cstr(&v19, "host_game");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v19, (uint8_t **)(a2 + 20));
  v6 = (void *)(v19 - 12);
  if ( (uint32_t *)(v19 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v19 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  g4_std::string::construct_from_cstr(&v20, "pointcut_arguments");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v20, (uint8_t **)(a2 + 8));
  v7 = (void *)(v20 - 12);
  if ( (uint32_t *)(v20 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v20 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  g4_std::string::construct_from_cstr(&v21, "pointcut_id");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v21, (uint8_t **)(a2 + 12));
  v8 = (void *)(v21 - 12);
  if ( (uint32_t *)(v21 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v21 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  g4_std::string::construct_from_cstr(&v22, "popup_id");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v22, (uint8_t **)(a2 + 16));
  v9 = (void *)(v22 - 12);
  if ( (uint32_t *)(v22 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v22 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
  g4_std::string::construct_from_cstr(&v23, "promoted_game");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v23, (uint8_t **)(a2 + 4));
  v10 = (void *)(v23 - 12);
  if ( (uint32_t *)(v23 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v23 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v10);
  }
  v11 = *(void **)(a2 + 28);
  v31[2] = &dword_0 + 3;
  v31[6] = nullptr;
  v32 = nullptr;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v33 = 2048;
  v35 = opNew(1u);
  v36 = v35;
  v15 = v33;
  v12 = (uint32_t *)(malloc(v33 + 12));
  v12[1] = 0;
  *v12 = v15;
  v12[2] = (uint32_t)(uintptr_t)(v32);
  v32 = v12;
  v31[0] = v11;
  g4_std::string::construct_from_cstr(&v24, "popup_type");
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v24, (glotv3::EventValue::Self *)v31);
  v13 = (void *)(v24 - 12);
  if ( (uint32_t *)(v24 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v24 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v13);
  }
  glotv3::EventValue::Destroy(v31);
}


// ============================================================================
// Address:   0x197ad10 (size: 418 bytes)
// Symbol:    sub_197AD10
// Demangled: sub_197AD10
// ============================================================================
int sub_197AD10(int a1)
{
  int v1;
  glotv3::Event::Self *v2;
  int v3;
  int v4;
  volatile int32_t *v5;
  volatile int32_t *v6;
  int result;
  typedef glotv3::Event::Self *_g4_t_v8;
  typedef volatile int32_t *_g4_t_v9;
  typedef int _g4_t_v10;
  typedef volatile int32_t *_g4_t_v11;
  typedef int *_g4_t_v12;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v9)) > _g4_s1 ? (4u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v10)) > _g4_s2 ? (8u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v11)) > _g4_s3 ? (12u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v12)) > _g4_s4 ? (24u + sizeof(_g4_t_v12)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 4u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 24u);

  v12 = &a1;
  v1 = a1;
  v2 = (glotv3::Event::Self *)opNew(0xB4u);
  sub_197A260(v2, v1);
  v3 = opNew(0x10u);
  *(uint32_t *)(v3 + 4) = 1;
  *(uint32_t *)(v3 + 8) = 1;
  *(uint32_t *)(v3 + 12) = (uint32_t)(uintptr_t)(v2);
  *(uint32_t *)v3 = (uint32_t)(uintptr_t)(&off_20ABC28);
  v8 = v2;
  v9 = (volatile int32_t *)v3;
  __sync_add_and_fetch((volatile int32_t *)(v3 + 4), 1);
  glotv3::TrackingManager::getInstance((glotv3::TrackingManager::Self *)&v10);
  v4 = v10;
  if ( v10 == 0 )
  {
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Track"
      "ingManager, typename boost::detail::sp_member_access<T>::type = glotv3::TrackingManager::Self*]",
      "px != 0");
    v4 = v10;
  }
  glotv3::TrackingManager::AddEvent(v4, &v8, 0);
  v5 = v11;
  if ( v11 != nullptr && __sync_fetch_and_add(v11 + 1, 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v5, 8);
    if ( __sync_fetch_and_add(v5 + 2, 0xFFFFFFFF) == 1 )
      G4_VCALL<void>(v5, 12);
  }
  v6 = v9;
  if ( v9 != nullptr && __sync_fetch_and_add(v9 + 1, 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v6, 8);
    if ( __sync_fetch_and_add(v6 + 2, 0xFFFFFFFF) == 1 )
      G4_VCALL<void>(v6, 12);
  }
  result = __sync_fetch_and_add((volatile int32_t *)(v3 + 4), 0xFFFFFFFF);
  if ( result == 1 )
  {
    result = G4_VCALL<int>(v3, 8);
    if ( __sync_fetch_and_add((volatile int32_t *)(v3 + 8), 0xFFFFFFFF) == 1 )
      return G4_VCALL<int>(v3, 12);
  }
  return result;
}


// ============================================================================
// Address:   0x197aec0 (size: 418 bytes)
// Symbol:    sub_197AEC0
// Demangled: sub_197AEC0
// ============================================================================
int sub_197AEC0(int a1)
{
  int v1;
  glotv3::Event::Self *v2;
  int v3;
  int v4;
  volatile int32_t *v5;
  volatile int32_t *v6;
  int result;
  typedef glotv3::Event::Self *_g4_t_v8;
  typedef volatile int32_t *_g4_t_v9;
  typedef int _g4_t_v10;
  typedef volatile int32_t *_g4_t_v11;
  typedef int *_g4_t_v12;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v9)) > _g4_s1 ? (4u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v10)) > _g4_s2 ? (8u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v11)) > _g4_s3 ? (12u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v12)) > _g4_s4 ? (24u + sizeof(_g4_t_v12)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 4u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 24u);

  v12 = &a1;
  v1 = a1;
  v2 = (glotv3::Event::Self *)opNew(0xB4u);
  sub_197A780(v2, v1);
  v3 = opNew(0x10u);
  *(uint32_t *)(v3 + 4) = 1;
  *(uint32_t *)(v3 + 8) = 1;
  *(uint32_t *)(v3 + 12) = (uint32_t)(uintptr_t)(v2);
  *(uint32_t *)v3 = (uint32_t)(uintptr_t)(&off_20ABC88);
  v8 = v2;
  v9 = (volatile int32_t *)v3;
  __sync_add_and_fetch((volatile int32_t *)(v3 + 4), 1);
  glotv3::TrackingManager::getInstance((glotv3::TrackingManager::Self *)&v10);
  v4 = v10;
  if ( v10 == 0 )
  {
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Track"
      "ingManager, typename boost::detail::sp_member_access<T>::type = glotv3::TrackingManager::Self*]",
      "px != 0");
    v4 = v10;
  }
  glotv3::TrackingManager::AddEvent(v4, &v8, 0);
  v5 = v11;
  if ( v11 != nullptr && __sync_fetch_and_add(v11 + 1, 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v5, 8);
    if ( __sync_fetch_and_add(v5 + 2, 0xFFFFFFFF) == 1 )
      G4_VCALL<void>(v5, 12);
  }
  v6 = v9;
  if ( v9 != nullptr && __sync_fetch_and_add(v9 + 1, 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v6, 8);
    if ( __sync_fetch_and_add(v6 + 2, 0xFFFFFFFF) == 1 )
      G4_VCALL<void>(v6, 12);
  }
  result = __sync_fetch_and_add((volatile int32_t *)(v3 + 4), 0xFFFFFFFF);
  if ( result == 1 )
  {
    result = G4_VCALL<int>(v3, 8);
    if ( __sync_fetch_and_add((volatile int32_t *)(v3 + 8), 0xFFFFFFFF) == 1 )
      return G4_VCALL<int>(v3, 12);
  }
  return result;
}


// ============================================================================
// Address:   0x197b070 (size: 418 bytes)
// Symbol:    sub_197B070
// Demangled: sub_197B070
// ============================================================================
int sub_197B070(uint8_t *a1)
{
  uint8_t *v1;
  glotv3::Event::Self *v2;
  int v3;
  int v4;
  volatile int32_t *v5;
  volatile int32_t *v6;
  int result;
  typedef glotv3::Event::Self *_g4_t_v8;
  typedef volatile int32_t *_g4_t_v9;
  typedef int _g4_t_v10;
  typedef volatile int32_t *_g4_t_v11;
  typedef uint8_t **_g4_t_v12;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v9)) > _g4_s1 ? (4u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v10)) > _g4_s2 ? (8u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v11)) > _g4_s3 ? (12u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v12)) > _g4_s4 ? (24u + sizeof(_g4_t_v12)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 4u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 24u);

  v12 = &a1;
  v1 = a1;
  v2 = (glotv3::Event::Self *)opNew(0xB4u);
  sub_1979D00(v2, v1);
  v3 = opNew(0x10u);
  *(uint32_t *)(v3 + 4) = 1;
  *(uint32_t *)(v3 + 8) = 1;
  *(uint32_t *)(v3 + 12) = (uint32_t)(uintptr_t)(v2);
  *(uint32_t *)v3 = (uint32_t)(uintptr_t)(&off_20ABCE8);
  v8 = v2;
  v9 = (volatile int32_t *)v3;
  __sync_add_and_fetch((volatile int32_t *)(v3 + 4), 1);
  glotv3::TrackingManager::getInstance((glotv3::TrackingManager::Self *)&v10);
  v4 = v10;
  if ( v10 == 0 )
  {
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Track"
      "ingManager, typename boost::detail::sp_member_access<T>::type = glotv3::TrackingManager::Self*]",
      "px != 0");
    v4 = v10;
  }
  glotv3::TrackingManager::AddEvent(v4, &v8, 0);
  v5 = v11;
  if ( v11 != nullptr && __sync_fetch_and_add(v11 + 1, 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v5, 8);
    if ( __sync_fetch_and_add(v5 + 2, 0xFFFFFFFF) == 1 )
      G4_VCALL<void>(v5, 12);
  }
  v6 = v9;
  if ( v9 != nullptr && __sync_fetch_and_add(v9 + 1, 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v6, 8);
    if ( __sync_fetch_and_add(v6 + 2, 0xFFFFFFFF) == 1 )
      G4_VCALL<void>(v6, 12);
  }
  result = __sync_fetch_and_add((volatile int32_t *)(v3 + 4), 0xFFFFFFFF);
  if ( result == 1 )
  {
    result = G4_VCALL<int>(v3, 8);
    if ( __sync_fetch_and_add((volatile int32_t *)(v3 + 8), 0xFFFFFFFF) == 1 )
      return G4_VCALL<int>(v3, 12);
  }
  return result;
}


// ============================================================================
// Address:   0x197b220 (size: 801 bytes)
// Symbol:    sub_197B220
// Demangled: sub_197B220
// ============================================================================
int *sub_197B220()
{
  int *result;

  sub_1900D70();
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2140480, &unk_20D1280);
  dword_2140484 = (int)(uintptr_t)(sub_18F8270());
  dword_2140488 = (int)(uintptr_t)(sub_18F8270());
  dword_214048C = (int)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  result = sub_18F81E0();
  dword_2140490 = (int)(uintptr_t)(result);
  if ( byte_20D3F58 == 0 )
  {
    result = (int *)_cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F58);
    if ( result != nullptr )
    {
      dword_20D3F60 = (int)(uintptr_t)(&off_20492E8);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F58);
      result = (int *)__cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
    }
  }
  dword_21404A0 = (int)(uintptr_t)(&dword_20D3F60);
  if ( byte_20D3F70 == 0 )
  {
    result = (int *)_cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F70);
    if ( result != nullptr )
    {
      dword_20D3F78 = (int)(uintptr_t)(&off_2049328);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F70);
      result = (int *)__cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
    }
  }
  dword_21404B0 = (int)(uintptr_t)(&dword_20D3F78);
  if ( byte_20D3F80 == 0 )
  {
    result = (int *)_cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F80);
    if ( result != nullptr )
    {
      dword_20D3F88 = (int)(uintptr_t)(&off_2049368);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F80);
      result = (int *)__cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
    }
  }
  dword_21404C0 = (int)(uintptr_t)(&dword_20D3F88);
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    result = (int *)__cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    result = (int *)__cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    result = (int *)__cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    result = (int *)__cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    result = (int *)__cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    result = (int *)"static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default_barrier_reseter]";
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    result = (int *)"static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fct_ptr"
                    "_barrier_reseter]";
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  if ( byte_20D4020 == 0 )
  {
    result = (int *)"static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]";
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
  }
  if ( byte_20D3F20 == 0 )
  {
    result = (int *)"static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_ops::noop_deleter]";
    byte_20D3F20 = 1;
    dword_20D3F30 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]");
  }
  return result;
}


// ============================================================================
// Address:   0x197b550 (size: 389 bytes)
// Symbol:    sub_197B550
// Demangled: sub_197B550
// ============================================================================
void sub_197B550(int a1, uint8_t **a2)
{
  size_t *v2;
  void *v3;
  char *v4;
  typedef uint8_t **_g4_t_v5;
  typedef int _g4_t_v6[2];
  typedef DataSharing::Self *_g4_t_v7;
  typedef size_t *_g4_t_v8[4];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v5)) > _g4_s0 ? (12u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v6)) > _g4_s1 ? (32u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (40u + sizeof(_g4_t_v7)) > _g4_s2 ? (40u + sizeof(_g4_t_v7)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v8)) > _g4_s3 ? (44u + sizeof(_g4_t_v8)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 32u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 40u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 44u);

  v8[3] = (size_t *)&a1;
  v5 = a2;
  g4_std::string::construct_from_cstr(&v7, (char *)&unk_1B15112);
  DataSharing_getSharedValue((DataSharing::Self *)v8, (DataSharing::Self *)dword_21404C8);
  g4_std::string::assign_str((size_t **)&v7, v8);
  v2 = v8[0] - 3;
  if ( v8[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v8[0] - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v2);
  v6[0] = (int)(uintptr_t)(&dword_213B814);
  sub_1939B80((size_t **)v6, *((uint32_t *)*v5 - 3) + 1);
  g4_std::string::append((size_t **)v6, ";", 1u);
  g4_std::string::append_str((size_t **)v6, v5);
  g4_std::string::append_str((size_t **)&v7, (uint8_t **)v6);
  v3 = (void *)(v6[0] - 12);
  if ( (uint32_t *)(v6[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v6[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  DataSharing_setSharedValue((DataSharing::Self *)dword_21404C8, v7);
  v4 = (char *)v7 - 12;
  if ( (uint32_t *)((char *)v7 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)v7 - 1, 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
}


// ============================================================================
// Address:   0x197b6e0 (size: 391 bytes)
// Symbol:    sub_197B6E0
// Demangled: sub_197B6E0
// ============================================================================
int sub_197B6E0(int a1, int a2, uint8_t **a3)
{
  int v3;
  size_t v4;
  void *v5;
  typedef uint8_t **_g4_t_v7;
  typedef size_t *_g4_t_v8;
  typedef size_t *_g4_t_v9;
  typedef int _g4_t_v10[4];
  typedef size_t *_g4_t_v11[3];
  typedef size_t *_g4_t_v12[4];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v8)) > _g4_s1 ? (12u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v9)) > _g4_s2 ? (12u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v10)) > _g4_s3 ? (32u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v11)) > _g4_s4 ? (48u + sizeof(_g4_t_v11)) : _g4_s4,
    _g4_s6 = (60u + sizeof(_g4_t_v12)) > _g4_s5 ? (60u + sizeof(_g4_t_v12)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 32u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 48u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 60u);

  v12[3] = (size_t *)&a1;
  v3 = a1;
  v7 = a3;
  g4_std::string::construct_copy(v11, &dword_21404C4);
  g4_std::string::append_str(v11, v7);
  g4_std::string::construct_from_cstr(v10, (char *)&unk_1B15112);
  DataSharing_getSharedValue((DataSharing::Self *)v12, (DataSharing::Self *)v11[0]);
  g4_std::string::assign_str((size_t **)v10, v12);
  v8 = v12[0] - 3;
  if ( v12[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v12[0] - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v8);
  v9 = v11[0] - 3;
  if ( v11[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v11[0] - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v9);
  v4 = g4_std::string::compare((const void **)v10, (char *)&unk_1B15112);
  *(uint8_t *)v3 = 0;
  if ( v4 != 0 )
  {
    g4_std::string::construct_copy((size_t **)(v3 + 4), (size_t **)v10);
    *(uint8_t *)v3 = 1;
  }
  v5 = (void *)(v10[0] - 12);
  if ( (uint32_t *)(v10[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v10[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  return v3;
}


// ============================================================================
// Address:   0x197b870 (size: 141 bytes)
// Symbol:    sub_197B870
// Demangled: sub_197B870
// ============================================================================
void sub_197B870(int a1, DataSharing::Self **a2, uint8_t **a3)
{
  char *v3;
  DataSharing::Self *v4[2];

  g4_std::string::construct_copy((size_t **)v4, &dword_21404C4);
  g4_std::string::append_str((size_t **)v4, a3);
  DataSharing_setSharedValue(v4[0], *a2);
  v3 = (char *)v4[0] - 12;
  if ( (uint32_t *)v4[0] - 3 != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)v4[0] - 1, 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
}


// ============================================================================
// Address:   0x197b900 (size: 131 bytes)
// Symbol:    sub_197B900
// Demangled: sub_197B900
// ============================================================================
void sub_197B900(int a1, uint8_t **a2)
{
  char *v2;
  DataSharing::Self *v3[2];

  g4_std::string::construct_copy((size_t **)v3, &dword_21404C4);
  g4_std::string::append_str((size_t **)v3, a2);
  DataSharing_deleteSharedValue(v3[0]);
  v2 = (char *)v3[0] - 12;
  if ( (uint32_t *)v3[0] - 3 != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)v3[0] - 1, 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
}


// ============================================================================
// Address:   0x197b990 (size: 161 bytes)
// Symbol:    sub_197B990
// Demangled: sub_197B990
// ============================================================================
size_t **sub_197B990(size_t **a1, int a2, DataSharing::Self **a3)
{
  void *v3;
  uint16_t v5[3];

  g4_std::string::construct_from_cstr(a1, (char *)&unk_1B15112);
  DataSharing_getSharedValue((DataSharing::Self *)&v5[1], *a3);
  g4_std::string::assign_str(a1, (size_t **)&v5[1]);
  v3 = (void *)(*(uint32_t *)&v5[1] - 12);
  if ( (uint32_t *)(*(uint32_t *)&v5[1] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v5[1] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  return a1;
}


// ============================================================================
// Address:   0x197ba40 (size: 46 bytes)
// Symbol:    sub_197BA40
// Demangled: sub_197BA40
// ============================================================================
int sub_197BA40(int a1, DataSharing::Self **a2, DataSharing::Self **a3)
{
  return DataSharing_setSharedValue(*a2, *a3);
}


// ============================================================================
// Address:   0x197ba70 (size: 36 bytes)
// Symbol:    sub_197BA70
// Demangled: sub_197BA70
// ============================================================================
int sub_197BA70(int a1, DataSharing::Self **a2)
{
  return DataSharing_deleteSharedValue(*a2);
}


// ============================================================================
// Address:   0x197be40 (size: 911 bytes)
// Symbol:    sub_197BE40
// Demangled: sub_197BE40
// ============================================================================
uint32_t *sub_197BE40(uint32_t *a1, int a2)
{
  size_t *v2;
  unsigned int v3;
  size_t v4;
  void **v5;
  void **v6;
  size_t v7;
  void **v8;
  void **v9;
  size_t v10;
  void **v11;
  void **v12;
  size_t *v13;
  typedef size_t *_g4_t_v16[3];
  typedef size_t *_g4_t_v17;
  typedef void *_g4_t_dest[2];
  typedef size_t _g4_t_v19;
  typedef void *_g4_t_src[2];
  typedef size_t _g4_t_n;
  typedef void *_g4_t_v22[2];
  typedef size_t _g4_t_v23;
  typedef void *_g4_t_v24[2];
  typedef size_t _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int *_g4_t_v27;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_v16)) > _g4_s0 ? (4u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v17)) > _g4_s1 ? (16u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_dest)) > _g4_s2 ? (20u + sizeof(_g4_t_dest)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v19)) > _g4_s3 ? (28u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_src)) > _g4_s4 ? (36u + sizeof(_g4_t_src)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_n)) > _g4_s5 ? (44u + sizeof(_g4_t_n)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_v22)) > _g4_s6 ? (56u + sizeof(_g4_t_v22)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v23)) > _g4_s7 ? (64u + sizeof(_g4_t_v23)) : _g4_s7,
    _g4_s9 = (68u + sizeof(_g4_t_v24)) > _g4_s8 ? (68u + sizeof(_g4_t_v24)) : _g4_s8,
    _g4_s10 = (76u + sizeof(_g4_t_v25)) > _g4_s9 ? (76u + sizeof(_g4_t_v25)) : _g4_s9,
    _g4_s11 = (80u + sizeof(_g4_t_v26)) > _g4_s10 ? (80u + sizeof(_g4_t_v26)) : _g4_s10,
    _g4_s12 = (92u + sizeof(_g4_t_v27)) > _g4_s11 ? (92u + sizeof(_g4_t_v27)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 16u);
  _g4_t_dest &dest = *reinterpret_cast<_g4_t_dest *>(_g4_sf + 20u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 28u);
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 36u);
  _g4_t_n &n = *reinterpret_cast<_g4_t_n *>(_g4_sf + 44u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 56u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 64u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 68u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 76u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 80u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 92u);

  v27 = &a2;
  g4_std::string::construct_from_cstr(v16, (char *)&unk_1B15112);
  DataSharing_getSharedValue((DataSharing::Self *)&v17, (DataSharing::Self *)dword_21404C8);
  g4_std::string::assign_str(v16, &v17);
  v2 = v17 - 3;
  if ( v17 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v17 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v2);
  src[0] = &dword_38 + 3;
  n = 1;
  a1[1] = 0;
  a1[2] = 0;
  a1[5] = 0;
  a1[3] = (uint32_t)(uintptr_t)(a1 + 1);
  a1[4] = (uint32_t)(uintptr_t)(a1 + 1);
  _BitScanReverse(&v3, 1u);
  g4_std::introsort_loop_char_int_ebd26b((char *)src, (char *)src + 1, 2 * (31 - (v3 ^ 0x1F)));
  v4 = n;
  dest[0] = nullptr;
  v19 = n;
  v5 = dest;
  v6 = src;
  if ( n > 8 )
  {
    v5 = (void **)opNewArray(n);
    dest[0] = v5;
    v6 = (void **)src[0];
    v4 = v19;
  }
  memcpy(v5, v6, v4);
  v7 = v19;
  v22[0] = nullptr;
  v23 = v19;
  v8 = v22;
  v9 = dest;
  if ( v19 > 8 )
  {
    v8 = (void **)opNewArray(v19);
    v22[0] = v8;
    v9 = (void **)dest[0];
    v7 = v23;
  }
  memcpy(v8, v9, v7);
  v10 = v23;
  v24[0] = nullptr;
  v25 = v23;
  if ( v23 > 8 )
  {
    v12 = (void **)opNewArray(v23);
    v24[0] = v12;
    v11 = (void **)v22[0];
    v10 = v25;
  }
  else
  {
    v11 = v22;
    v12 = v24;
  }
  memcpy(v12, v11, v10);
  v26 = 1;
  if ( v23 > 8 && v22[0] != nullptr )
    opDeleteArray(v22[0]);
  sub_197C6D0(a1, v16, v24);
  if ( (int32_t)v25 > 8 && v24[0] != nullptr )
    opDeleteArray(v24[0]);
  if ( v19 > 8 && dest[0] != nullptr )
    opDeleteArray(dest[0]);
  if ( n > 8 && src[0] != nullptr )
    opDeleteArray(src[0]);
  v13 = v16[0] - 3;
  if ( v16[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v16[0] - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v13);
  return a1;
}


// ============================================================================
// Address:   0x197c1d0 (size: 30 bytes)
// Symbol:    sub_197C1D0
// Demangled: sub_197C1D0
// ============================================================================
uint32_t *sub_197C1D0(uint32_t *a1)
{
  int v2;

  sub_197BE40(a1, v2);
  return a1;
}


// ============================================================================
// Address:   0x197c1f0 (size: 1158 bytes)
// Symbol:    sub_197C1F0
// Demangled: sub_197C1F0
// ============================================================================
void sub_197C1F0(int a1, const void **a2)
{
  size_t **v2;
  int v3;
  size_t *v4;
  size_t v5;
  int v6;
  size_t **v7;
  size_t **v8;
  uint32_t *v9;
  int v10;
  size_t **v11;
  void *v12;
  void *v13;
  char *v14;
  size_t *v15;
  size_t v16;
  size_t v17;
  size_t v18;
  int v19;
  size_t *v20;
  size_t v21;
  size_t v22;
  size_t v23;
  int v24;
  int v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef size_t _g4_t_v28;
  typedef size_t _g4_t_v29;
  typedef uint32_t *_g4_t_v30;
  typedef size_t _g4_t_v31;
  typedef size_t *_g4_t_v32;
  typedef uint32_t *_g4_t_v33;
  typedef size_t **_g4_t_v34;
  typedef size_t **_g4_t_v35;
  typedef size_t **_g4_t_v36;
  typedef const void *_g4_t_v37;
  typedef size_t _g4_t_v38;
  typedef DataSharing::Self *_g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef uint32_t *_g4_t_v44;
  typedef size_t **_g4_t_v45;
  typedef size_t **_g4_t_v46;
  typedef int _g4_t_v47;
  typedef char _g4_t_v48;
  typedef int _g4_t_v49[7];
  typedef char _g4_t_v50;
  typedef int *_g4_t_v51;
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (0u + sizeof(_g4_t_v26)) > _g4_s0 ? (0u + sizeof(_g4_t_v26)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v27)) > _g4_s1 ? (28u + sizeof(_g4_t_v27)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v28)) > _g4_s2 ? (28u + sizeof(_g4_t_v28)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v29)) > _g4_s3 ? (28u + sizeof(_g4_t_v29)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v30)) > _g4_s4 ? (28u + sizeof(_g4_t_v30)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v31)) > _g4_s5 ? (32u + sizeof(_g4_t_v31)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v32)) > _g4_s6 ? (32u + sizeof(_g4_t_v32)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v33)) > _g4_s7 ? (36u + sizeof(_g4_t_v33)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v34)) > _g4_s8 ? (44u + sizeof(_g4_t_v34)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v35)) > _g4_s9 ? (44u + sizeof(_g4_t_v35)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v36)) > _g4_s10 ? (48u + sizeof(_g4_t_v36)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v37)) > _g4_s11 ? (52u + sizeof(_g4_t_v37)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v38)) > _g4_s12 ? (56u + sizeof(_g4_t_v38)) : _g4_s12,
    _g4_s14 = (84u + sizeof(_g4_t_v39)) > _g4_s13 ? (84u + sizeof(_g4_t_v39)) : _g4_s13,
    _g4_s15 = (88u + sizeof(_g4_t_v40)) > _g4_s14 ? (88u + sizeof(_g4_t_v40)) : _g4_s14,
    _g4_s16 = (92u + sizeof(_g4_t_v41)) > _g4_s15 ? (92u + sizeof(_g4_t_v41)) : _g4_s15,
    _g4_s17 = (96u + sizeof(_g4_t_v42)) > _g4_s16 ? (96u + sizeof(_g4_t_v42)) : _g4_s16,
    _g4_s18 = (100u + sizeof(_g4_t_v43)) > _g4_s17 ? (100u + sizeof(_g4_t_v43)) : _g4_s17,
    _g4_s19 = (104u + sizeof(_g4_t_v44)) > _g4_s18 ? (104u + sizeof(_g4_t_v44)) : _g4_s18,
    _g4_s20 = (108u + sizeof(_g4_t_v45)) > _g4_s19 ? (108u + sizeof(_g4_t_v45)) : _g4_s19,
    _g4_s21 = (112u + sizeof(_g4_t_v46)) > _g4_s20 ? (112u + sizeof(_g4_t_v46)) : _g4_s20,
    _g4_s22 = (116u + sizeof(_g4_t_v47)) > _g4_s21 ? (116u + sizeof(_g4_t_v47)) : _g4_s21,
    _g4_s23 = (128u + sizeof(_g4_t_v48)) > _g4_s22 ? (128u + sizeof(_g4_t_v48)) : _g4_s22,
    _g4_s24 = (132u + sizeof(_g4_t_v49)) > _g4_s23 ? (132u + sizeof(_g4_t_v49)) : _g4_s23,
    _g4_s25 = (160u + sizeof(_g4_t_v50)) > _g4_s24 ? (160u + sizeof(_g4_t_v50)) : _g4_s24,
    _g4_s26 = (164u + sizeof(_g4_t_v51)) > _g4_s25 ? (164u + sizeof(_g4_t_v51)) : _g4_s25
  };
  alignas(16) uint8_t _g4_sf[_g4_s26];
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 0u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 28u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 28u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 28u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 28u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 32u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 32u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 36u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 44u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 44u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 48u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 52u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 56u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 84u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 88u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 92u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 96u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 100u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 104u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 108u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 112u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 116u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 128u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 132u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 160u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 164u);

  sub_197BE40(&v42, v26);
  v33 = v44;
  if ( v44 != nullptr )
  {
    v2 = (size_t **)v44;
    v34 = (size_t **)&v43;
    v37 = *a2;
    v38 = *((uint32_t *)*a2 - 3);
    while ( 1 )
    {
      while ( 1 )
      {
        v4 = v2[4];
        v5 = v38;
        if ( v38 > *(v4 - 3) )
          v5 = *(v4 - 3);
        v31 = v5;
        v27 = *(v4 - 3);
        v6 = memcmp(v2[4], v37, v5);
        if ( v6 == 0 )
          v6 = v27 - v38;
        if ( v6 >= 0 )
          break;
        v2 = (size_t **)v2[3];
        if ( v2 == nullptr )
        {
LABEL_13:
          v36 = v34;
          goto LABEL_14;
        }
      }
      v3 = memcmp(v37, v4, v31);
      if ( v3 == 0 )
        v3 = v38 - v27;
      if ( v3 >= 0 )
        break;
      v34 = v2;
      v2 = (size_t **)v2[2];
      if ( v2 == nullptr )
        goto LABEL_13;
    }
    v15 = v2[3];
    v32 = v2[2];
    v36 = v34;
    if ( v15 != nullptr )
    {
      v35 = v2;
      v16 = v38;
      do
      {
        while ( 1 )
        {
          v17 = v16;
          v18 = *(uint32_t *)(v15[4] - 12);
          v28 = v16;
          if ( v18 <= v16 )
            v17 = *(uint32_t *)(v15[4] - 12);
          v19 = memcmp(v37, (const void *)v15[4], v17);
          v16 = v28;
          if ( v19 == 0 )
            v19 = v28 - v18;
          if ( v19 < 0 )
            break;
          v15 = (size_t *)v15[3];
          if ( v15 == nullptr )
            goto LABEL_37;
        }
        v36 = (size_t **)v15;
        v15 = (size_t *)v15[2];
      }
      while ( v15 != nullptr );
LABEL_37:
      v2 = v35;
    }
    v34 = v2;
    if ( v32 != nullptr )
    {
      v20 = v32;
      v21 = v38;
      do
      {
        v22 = v21;
        v23 = *(uint32_t *)(v20[4] - 12);
        v29 = v21;
        if ( v23 <= v21 )
          v22 = *(uint32_t *)(v20[4] - 12);
        v24 = memcmp((const void *)v20[4], v37, v22);
        v21 = v29;
        v25 = v23 - v29;
        if ( v24 == 0 )
          v24 = v25;
        if ( v24 >= 0 )
        {
          v34 = (size_t **)v20;
          v20 = (size_t *)v20[2];
        }
        else
        {
          v20 = (size_t *)v20[3];
        }
      }
      while ( v20 != nullptr );
    }
  }
  else
  {
    v36 = (size_t **)&v43;
    v34 = (size_t **)&v43;
  }
LABEL_14:
  if ( v45 == v34 && v36 == (size_t **)&v43 )
  {
    g4_std::Rb_tree_string_string_Identity_s_127648::M_erase(
      (int)(uintptr_t)(&v42),
      v33);
    v45 = v36;
    v44 = nullptr;
    v46 = v36;
    v47 = 0;
  }
  else
  {
    v7 = v34;
    if ( v36 != v34 )
    {
      while ( 1 )
      {
        v8 = (size_t **)sub_19048E0(v7);
        v9 = (uint32_t *)(uintptr_t)(sub_1904AE0(v7, &v43));
        v10 = v9[4];
        if ( (uint32_t *)(v10 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v10 - 4), 0xFFFFFFFF) <= 0 )
        {
          v30 = v9;
          g4_std::string::Rep::M_destroy((void *)(v10 - 12));
          v9 = v30;
        }
        opDelete(v9);
        --v47;
        if ( v36 == v8 )
          break;
        v7 = v8;
      }
    }
  }
  g4_std::string::construct_from_cstr(&v40, (char *)&unk_1B15112);
  v11 = v45;
  v50 = 0;
  v51 = &v42;
  v48 = 0;
  v49[0] = (int)(uintptr_t)(&v42);
  if ( &v43 != (int *)v45 )
  {
    do
    {
      g4_std::string::construct_copy((size_t **)&v41, v11 + 4);
      g4_std::string::append((size_t **)&v41, ";", 1u);
      g4_std::string::append_str((size_t **)&v40, (uint8_t **)&v41);
      v12 = (void *)(v41 - 12);
      if ( (uint32_t *)(v41 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v41 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v12);
      }
      v11 = (size_t **)sub_19048E0(v11);
    }
    while ( &v43 != (int *)v11 );
    if ( v48 != 0 )
      g4_std::Rb_tree_string_string_Identity_s_127648::M_erase(
        (int)(uintptr_t)(v49),
        (uint32_t *)v49[2]);
  }
  sub_193A6F0(&v39, &v40, 0, *(uint32_t *)(v40 - 12) - 1);
  v13 = (void *)(v40 - 12);
  if ( (uint32_t *)(v40 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v40 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v13);
  }
  DataSharing_setSharedValue((DataSharing::Self *)dword_21404C8, v39);
  v14 = (char *)v39 - 12;
  if ( (uint32_t *)((char *)v39 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)v39 - 1, 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v14);
  }
  g4_std::Rb_tree_string_string_Identity_s_127648::M_erase(
    (int)(uintptr_t)(&v42),
    v44);
}


// ============================================================================
// Address:   0x197c676 (size: 86 bytes)
// Symbol:    sub_197C676
// Demangled: sub_197C676
// ============================================================================
void  sub_197C676()
{
  typedef int _g4_t_v0;
  typedef int (**_g4_t_v1)(std::exception *);
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (3u + sizeof(_g4_t_v0)) > _g4_s0 ? (3u + sizeof(_g4_t_v0)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v1)) > _g4_s1 ? (8u + sizeof(_g4_t_v1)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v0 &v0 = *reinterpret_cast<_g4_t_v0 *>(_g4_sf + 3u);
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 8u);

  g4_std::string::construct_from_cstr((int *)((char *)&v0 + 1), "call to empty boost::function");
  sub_19042E0(&v1, (int)(uintptr_t)(&v0) + 1);
  g4_std::string::Destroy((int *)((char *)&v0 + 1));
  v1 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495A8));
  std::terminate();
}


// ============================================================================
// Address:   0x197c6d0 (size: 4910 bytes)
// Symbol:    sub_197C6D0
// Demangled: sub_197C6D0
// ============================================================================
int sub_197C6D0(int a1, const void **a2, size_t *a3)
{
  size_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  size_t v6;
  unsigned int v7;
  void **v8;
  size_t v9;
  void **v10;
  void **v11;
  size_t v12;
  void **v13;
  void **v14;
  size_t v15;
  void **v16;
  void **v17;
  size_t v18;
  void **v19;
  void **v20;
  char v21;
  char v22;
  int (**v23)(int, int, int);
  __m128i v24; // xmm2
  __m128i v25; // xmm0
  int (**v26)(int, int, int);
  int32_t v27;
  int v28;
  int v29;
  char v30;
  char v31;
  int v32;
  int64_t v33;
  size_t *v34;
  size_t v35;
  int v36;
  int *i;
  int *v38;
  char v39;
  uint32_t *v40;
  size_t v41;
  unsigned int v42;
  int v43;
  char v44;
  uint32_t *v45;
  int *v46;
  unsigned int v47;
  size_t v48;
  int v49;
  int v50;
  uint32_t *v51;
  int v52;
  int v53;
  int v54;
  bool v55;
  int v56;
  int v57;
  uint32_t *v58;
  int *v59;
  int *v60;
  uint32_t *v61;
  int v62;
  void (*v63)(int *, int *, int);
  int v65;
  int32_t v66;
  int32_t v67;
  int32_t v68;
  void (*v69)(uint32_t *, uint32_t *, int);
  void (*v70)(uint8_t *, uint8_t *, int);
  void (*v71)(uint32_t *, uint32_t *, int);
  void (*v72)(int *, int *, int);
  void (*v73)(uint32_t *, uint32_t *, int);
  void (*v74)(uint32_t *, uint32_t *, int);
  size_t v75;
  void **v76;
  void **v77;
  int *v78;
  size_t v79;
  int *v80;
  bool v81; // cc
  void **v82;
  unsigned int v83;
  unsigned int v84;
  int v85;
  int v86;
  uint32_t *v87;
  unsigned int v88;
  size_t v89;
  int v90;
  unsigned int v91;
  int v92;
  char v93;
  int v94;
  size_t v95;
  unsigned int v96;
  int v97;
  typedef char _g4_t_v98;
  typedef char _g4_t_v99;
  typedef size_t _g4_t_v100;
  typedef int *_g4_t_v101;
  typedef uint32_t *_g4_t_v102;
  typedef int _g4_t_v103;
  typedef unsigned int _g4_t_v104;
  typedef int *_g4_t_v105;
  typedef int *_g4_t_v106;
  typedef char _g4_t_v107;
  typedef const void **_g4_t_v108;
  typedef size_t _g4_t_v109;
  typedef size_t _g4_t_v110;
  typedef size_t _g4_t_v111;
  typedef int _g4_t_v112;
  typedef void *_g4_t_s2;
  typedef size_t *_g4_t_s2a;
  typedef int *_g4_t_v115;
  typedef size_t _g4_t_v116;
  typedef size_t _g4_t_v117;
  typedef uint32_t *_g4_t_s1;
  typedef void *_g4_t_s1a;
  typedef void *_g4_t_s1b;
  typedef int *_g4_t_s1c;
  typedef void *_g4_t_s1d;
  typedef size_t *_g4_t_v123;
  typedef uint32_t _g4_t_v124;
  typedef int32_t _g4_t_v125;
  typedef size_t *_g4_t_v126[4];
  typedef void *_g4_t_dest[2];
  typedef size_t _g4_t_n;
  typedef size_t _g4_t_v129;
  typedef void *_g4_t_v130[2];
  typedef size_t _g4_t_v131;
  typedef size_t _g4_t_v132;
  typedef void *_g4_t_v133[2];
  typedef size_t _g4_t_v134;
  typedef size_t _g4_t_v135;
  typedef void *_g4_t_v136[2];
  typedef size_t _g4_t_v137;
  typedef int _g4_t_v138;
  typedef void *_g4_t_v139[2];
  typedef size_t _g4_t_v140;
  typedef size_t _g4_t_v141;
  typedef void *_g4_t_v142[2];
  typedef size_t _g4_t_v143;
  typedef size_t _g4_t_v144;
  typedef void *_g4_t_src[2];
  typedef size_t _g4_t_v146;
  typedef size_t _g4_t_v147;
  typedef int _g4_t_v148;
  typedef int _g4_t_v149;
  typedef void *_g4_t_v150;
  typedef int *_g4_t_v151;
  typedef int *_g4_t_v152;
  typedef int _g4_t_v153;
  typedef int (**_g4_t_v154)(int, int, int);
  typedef uint32_t _g4_t_v155[3];
  typedef __m128i _g4_t_v156;
  typedef char _g4_t_v157;
  typedef int _g4_t_v158;
  typedef int _g4_t_v159;
  typedef int _g4_t_v160;
  typedef int _g4_t_v161;
  typedef int _g4_t_v162;
  typedef char _g4_t_v163;
  typedef int (**_g4_t_v164)(int, int, int);
  typedef int _g4_t_v165;
  typedef int _g4_t_v166;
  typedef int _g4_t_v167;
  typedef __m128i _g4_t_v168;
  typedef char _g4_t_v169;
  typedef int _g4_t_v170;
  typedef uint8_t _g4_t_v171[12];
  typedef int _g4_t_v172;
  typedef int _g4_t_v173;
  typedef int _g4_t_v174;
  typedef int _g4_t_v175;
  typedef char _g4_t_v176;
  typedef int _g4_t_v177;
  typedef int _g4_t_v178;
  typedef int _g4_t_v179;
  typedef int _g4_t_v180;
  typedef __m128i _g4_t_v181;
  typedef char _g4_t_v182;
  typedef int _g4_t_v183;
  typedef uint32_t _g4_t_v184[3];
  typedef const void *_g4_t_v185;
  typedef int _g4_t_v186;
  typedef int64_t _g4_t_v187;
  typedef char _g4_t_v188;
  typedef int _g4_t_v189;
  typedef uint32_t _g4_t_v190[3];
  typedef const void *_g4_t_v191;
  typedef int _g4_t_v192;
  typedef int64_t _g4_t_v193;
  typedef char _g4_t_v194;
  typedef int _g4_t_v195;
  typedef uint32_t _g4_t_v196[3];
  typedef __m128i _g4_t_v197;
  typedef char _g4_t_v198;
  typedef int *_g4_t_v199;
  enum : size_t {
    _g4_s0 = 688u,
    _g4_s1 = (4u + sizeof(_g4_t_v98)) > _g4_s0 ? (4u + sizeof(_g4_t_v98)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v99)) > _g4_s1 ? (4u + sizeof(_g4_t_v99)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v100)) > _g4_s2 ? (4u + sizeof(_g4_t_v100)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v101)) > _g4_s3 ? (4u + sizeof(_g4_t_v101)) : _g4_s3,
    _g4_s5 = (4u + sizeof(_g4_t_v102)) > _g4_s4 ? (4u + sizeof(_g4_t_v102)) : _g4_s4,
    _g4_s6 = (4u + sizeof(_g4_t_v103)) > _g4_s5 ? (4u + sizeof(_g4_t_v103)) : _g4_s5,
    _g4_s7 = (4u + sizeof(_g4_t_v104)) > _g4_s6 ? (4u + sizeof(_g4_t_v104)) : _g4_s6,
    _g4_s8 = (4u + sizeof(_g4_t_v105)) > _g4_s7 ? (4u + sizeof(_g4_t_v105)) : _g4_s7,
    _g4_s9 = (4u + sizeof(_g4_t_v106)) > _g4_s8 ? (4u + sizeof(_g4_t_v106)) : _g4_s8,
    _g4_s10 = (4u + sizeof(_g4_t_v107)) > _g4_s9 ? (4u + sizeof(_g4_t_v107)) : _g4_s9,
    _g4_s11 = (8u + sizeof(_g4_t_v108)) > _g4_s10 ? (8u + sizeof(_g4_t_v108)) : _g4_s10,
    _g4_s12 = (8u + sizeof(_g4_t_v109)) > _g4_s11 ? (8u + sizeof(_g4_t_v109)) : _g4_s11,
    _g4_s13 = (8u + sizeof(_g4_t_v110)) > _g4_s12 ? (8u + sizeof(_g4_t_v110)) : _g4_s12,
    _g4_s14 = (8u + sizeof(_g4_t_v111)) > _g4_s13 ? (8u + sizeof(_g4_t_v111)) : _g4_s13,
    _g4_s15 = (12u + sizeof(_g4_t_v112)) > _g4_s14 ? (12u + sizeof(_g4_t_v112)) : _g4_s14,
    _g4_s16 = (16u + sizeof(_g4_t_s2)) > _g4_s15 ? (16u + sizeof(_g4_t_s2)) : _g4_s15,
    _g4_s17 = (16u + sizeof(_g4_t_s2a)) > _g4_s16 ? (16u + sizeof(_g4_t_s2a)) : _g4_s16,
    _g4_s18 = (20u + sizeof(_g4_t_v115)) > _g4_s17 ? (20u + sizeof(_g4_t_v115)) : _g4_s17,
    _g4_s19 = (20u + sizeof(_g4_t_v116)) > _g4_s18 ? (20u + sizeof(_g4_t_v116)) : _g4_s18,
    _g4_s20 = (20u + sizeof(_g4_t_v117)) > _g4_s19 ? (20u + sizeof(_g4_t_v117)) : _g4_s19,
    _g4_s21 = (28u + sizeof(_g4_t_s1)) > _g4_s20 ? (28u + sizeof(_g4_t_s1)) : _g4_s20,
    _g4_s22 = (28u + sizeof(_g4_t_s1a)) > _g4_s21 ? (28u + sizeof(_g4_t_s1a)) : _g4_s21,
    _g4_s23 = (28u + sizeof(_g4_t_s1b)) > _g4_s22 ? (28u + sizeof(_g4_t_s1b)) : _g4_s22,
    _g4_s24 = (28u + sizeof(_g4_t_s1c)) > _g4_s23 ? (28u + sizeof(_g4_t_s1c)) : _g4_s23,
    _g4_s25 = (28u + sizeof(_g4_t_s1d)) > _g4_s24 ? (28u + sizeof(_g4_t_s1d)) : _g4_s24,
    _g4_s26 = (32u + sizeof(_g4_t_v123)) > _g4_s25 ? (32u + sizeof(_g4_t_v123)) : _g4_s25,
    _g4_s27 = (40u + sizeof(_g4_t_v124)) > _g4_s26 ? (40u + sizeof(_g4_t_v124)) : _g4_s26,
    _g4_s28 = (44u + sizeof(_g4_t_v125)) > _g4_s27 ? (44u + sizeof(_g4_t_v125)) : _g4_s27,
    _g4_s29 = (64u + sizeof(_g4_t_v126)) > _g4_s28 ? (64u + sizeof(_g4_t_v126)) : _g4_s28,
    _g4_s30 = (80u + sizeof(_g4_t_dest)) > _g4_s29 ? (80u + sizeof(_g4_t_dest)) : _g4_s29,
    _g4_s31 = (88u + sizeof(_g4_t_n)) > _g4_s30 ? (88u + sizeof(_g4_t_n)) : _g4_s30,
    _g4_s32 = (92u + sizeof(_g4_t_v129)) > _g4_s31 ? (92u + sizeof(_g4_t_v129)) : _g4_s31,
    _g4_s33 = (96u + sizeof(_g4_t_v130)) > _g4_s32 ? (96u + sizeof(_g4_t_v130)) : _g4_s32,
    _g4_s34 = (104u + sizeof(_g4_t_v131)) > _g4_s33 ? (104u + sizeof(_g4_t_v131)) : _g4_s33,
    _g4_s35 = (108u + sizeof(_g4_t_v132)) > _g4_s34 ? (108u + sizeof(_g4_t_v132)) : _g4_s34,
    _g4_s36 = (112u + sizeof(_g4_t_v133)) > _g4_s35 ? (112u + sizeof(_g4_t_v133)) : _g4_s35,
    _g4_s37 = (120u + sizeof(_g4_t_v134)) > _g4_s36 ? (120u + sizeof(_g4_t_v134)) : _g4_s36,
    _g4_s38 = (124u + sizeof(_g4_t_v135)) > _g4_s37 ? (124u + sizeof(_g4_t_v135)) : _g4_s37,
    _g4_s39 = (128u + sizeof(_g4_t_v136)) > _g4_s38 ? (128u + sizeof(_g4_t_v136)) : _g4_s38,
    _g4_s40 = (136u + sizeof(_g4_t_v137)) > _g4_s39 ? (136u + sizeof(_g4_t_v137)) : _g4_s39,
    _g4_s41 = (140u + sizeof(_g4_t_v138)) > _g4_s40 ? (140u + sizeof(_g4_t_v138)) : _g4_s40,
    _g4_s42 = (144u + sizeof(_g4_t_v139)) > _g4_s41 ? (144u + sizeof(_g4_t_v139)) : _g4_s41,
    _g4_s43 = (152u + sizeof(_g4_t_v140)) > _g4_s42 ? (152u + sizeof(_g4_t_v140)) : _g4_s42,
    _g4_s44 = (156u + sizeof(_g4_t_v141)) > _g4_s43 ? (156u + sizeof(_g4_t_v141)) : _g4_s43,
    _g4_s45 = (160u + sizeof(_g4_t_v142)) > _g4_s44 ? (160u + sizeof(_g4_t_v142)) : _g4_s44,
    _g4_s46 = (168u + sizeof(_g4_t_v143)) > _g4_s45 ? (168u + sizeof(_g4_t_v143)) : _g4_s45,
    _g4_s47 = (172u + sizeof(_g4_t_v144)) > _g4_s46 ? (172u + sizeof(_g4_t_v144)) : _g4_s46,
    _g4_s48 = (176u + sizeof(_g4_t_src)) > _g4_s47 ? (176u + sizeof(_g4_t_src)) : _g4_s47,
    _g4_s49 = (184u + sizeof(_g4_t_v146)) > _g4_s48 ? (184u + sizeof(_g4_t_v146)) : _g4_s48,
    _g4_s50 = (188u + sizeof(_g4_t_v147)) > _g4_s49 ? (188u + sizeof(_g4_t_v147)) : _g4_s49,
    _g4_s51 = (192u + sizeof(_g4_t_v148)) > _g4_s50 ? (192u + sizeof(_g4_t_v148)) : _g4_s50,
    _g4_s52 = (196u + sizeof(_g4_t_v149)) > _g4_s51 ? (196u + sizeof(_g4_t_v149)) : _g4_s51,
    _g4_s53 = (200u + sizeof(_g4_t_v150)) > _g4_s52 ? (200u + sizeof(_g4_t_v150)) : _g4_s52,
    _g4_s54 = (204u + sizeof(_g4_t_v151)) > _g4_s53 ? (204u + sizeof(_g4_t_v151)) : _g4_s53,
    _g4_s55 = (208u + sizeof(_g4_t_v152)) > _g4_s54 ? (208u + sizeof(_g4_t_v152)) : _g4_s54,
    _g4_s56 = (212u + sizeof(_g4_t_v153)) > _g4_s55 ? (212u + sizeof(_g4_t_v153)) : _g4_s55,
    _g4_s57 = (224u + sizeof(_g4_t_v154)) > _g4_s56 ? (224u + sizeof(_g4_t_v154)) : _g4_s56,
    _g4_s58 = (228u + sizeof(_g4_t_v155)) > _g4_s57 ? (228u + sizeof(_g4_t_v155)) : _g4_s57,
    _g4_s59 = (240u + sizeof(_g4_t_v156)) > _g4_s58 ? (240u + sizeof(_g4_t_v156)) : _g4_s58,
    _g4_s60 = (256u + sizeof(_g4_t_v157)) > _g4_s59 ? (256u + sizeof(_g4_t_v157)) : _g4_s59,
    _g4_s61 = (268u + sizeof(_g4_t_v158)) > _g4_s60 ? (268u + sizeof(_g4_t_v158)) : _g4_s60,
    _g4_s62 = (284u + sizeof(_g4_t_v159)) > _g4_s61 ? (284u + sizeof(_g4_t_v159)) : _g4_s61,
    _g4_s63 = (288u + sizeof(_g4_t_v160)) > _g4_s62 ? (288u + sizeof(_g4_t_v160)) : _g4_s62,
    _g4_s64 = (292u + sizeof(_g4_t_v161)) > _g4_s63 ? (292u + sizeof(_g4_t_v161)) : _g4_s63,
    _g4_s65 = (296u + sizeof(_g4_t_v162)) > _g4_s64 ? (296u + sizeof(_g4_t_v162)) : _g4_s64,
    _g4_s66 = (300u + sizeof(_g4_t_v163)) > _g4_s65 ? (300u + sizeof(_g4_t_v163)) : _g4_s65,
    _g4_s67 = (304u + sizeof(_g4_t_v164)) > _g4_s66 ? (304u + sizeof(_g4_t_v164)) : _g4_s66,
    _g4_s68 = (308u + sizeof(_g4_t_v165)) > _g4_s67 ? (308u + sizeof(_g4_t_v165)) : _g4_s67,
    _g4_s69 = (312u + sizeof(_g4_t_v166)) > _g4_s68 ? (312u + sizeof(_g4_t_v166)) : _g4_s68,
    _g4_s70 = (316u + sizeof(_g4_t_v167)) > _g4_s69 ? (316u + sizeof(_g4_t_v167)) : _g4_s69,
    _g4_s71 = (320u + sizeof(_g4_t_v168)) > _g4_s70 ? (320u + sizeof(_g4_t_v168)) : _g4_s70,
    _g4_s72 = (336u + sizeof(_g4_t_v169)) > _g4_s71 ? (336u + sizeof(_g4_t_v169)) : _g4_s71,
    _g4_s73 = (352u + sizeof(_g4_t_v170)) > _g4_s72 ? (352u + sizeof(_g4_t_v170)) : _g4_s72,
    _g4_s74 = (356u + sizeof(_g4_t_v171)) > _g4_s73 ? (356u + sizeof(_g4_t_v171)) : _g4_s73,
    _g4_s75 = (368u + sizeof(_g4_t_v172)) > _g4_s74 ? (368u + sizeof(_g4_t_v172)) : _g4_s74,
    _g4_s76 = (372u + sizeof(_g4_t_v173)) > _g4_s75 ? (372u + sizeof(_g4_t_v173)) : _g4_s75,
    _g4_s77 = (376u + sizeof(_g4_t_v174)) > _g4_s76 ? (376u + sizeof(_g4_t_v174)) : _g4_s76,
    _g4_s78 = (380u + sizeof(_g4_t_v175)) > _g4_s77 ? (380u + sizeof(_g4_t_v175)) : _g4_s77,
    _g4_s79 = (384u + sizeof(_g4_t_v176)) > _g4_s78 ? (384u + sizeof(_g4_t_v176)) : _g4_s78,
    _g4_s80 = (400u + sizeof(_g4_t_v177)) > _g4_s79 ? (400u + sizeof(_g4_t_v177)) : _g4_s79,
    _g4_s81 = (404u + sizeof(_g4_t_v178)) > _g4_s80 ? (404u + sizeof(_g4_t_v178)) : _g4_s80,
    _g4_s82 = (408u + sizeof(_g4_t_v179)) > _g4_s81 ? (408u + sizeof(_g4_t_v179)) : _g4_s81,
    _g4_s83 = (412u + sizeof(_g4_t_v180)) > _g4_s82 ? (412u + sizeof(_g4_t_v180)) : _g4_s82,
    _g4_s84 = (416u + sizeof(_g4_t_v181)) > _g4_s83 ? (416u + sizeof(_g4_t_v181)) : _g4_s83,
    _g4_s85 = (432u + sizeof(_g4_t_v182)) > _g4_s84 ? (432u + sizeof(_g4_t_v182)) : _g4_s84,
    _g4_s86 = (448u + sizeof(_g4_t_v183)) > _g4_s85 ? (448u + sizeof(_g4_t_v183)) : _g4_s85,
    _g4_s87 = (452u + sizeof(_g4_t_v184)) > _g4_s86 ? (452u + sizeof(_g4_t_v184)) : _g4_s86,
    _g4_s88 = (464u + sizeof(_g4_t_v185)) > _g4_s87 ? (464u + sizeof(_g4_t_v185)) : _g4_s87,
    _g4_s89 = (468u + sizeof(_g4_t_v186)) > _g4_s88 ? (468u + sizeof(_g4_t_v186)) : _g4_s88,
    _g4_s90 = (472u + sizeof(_g4_t_v187)) > _g4_s89 ? (472u + sizeof(_g4_t_v187)) : _g4_s89,
    _g4_s91 = (480u + sizeof(_g4_t_v188)) > _g4_s90 ? (480u + sizeof(_g4_t_v188)) : _g4_s90,
    _g4_s92 = (496u + sizeof(_g4_t_v189)) > _g4_s91 ? (496u + sizeof(_g4_t_v189)) : _g4_s91,
    _g4_s93 = (500u + sizeof(_g4_t_v190)) > _g4_s92 ? (500u + sizeof(_g4_t_v190)) : _g4_s92,
    _g4_s94 = (512u + sizeof(_g4_t_v191)) > _g4_s93 ? (512u + sizeof(_g4_t_v191)) : _g4_s93,
    _g4_s95 = (516u + sizeof(_g4_t_v192)) > _g4_s94 ? (516u + sizeof(_g4_t_v192)) : _g4_s94,
    _g4_s96 = (520u + sizeof(_g4_t_v193)) > _g4_s95 ? (520u + sizeof(_g4_t_v193)) : _g4_s95,
    _g4_s97 = (528u + sizeof(_g4_t_v194)) > _g4_s96 ? (528u + sizeof(_g4_t_v194)) : _g4_s96,
    _g4_s98 = (544u + sizeof(_g4_t_v195)) > _g4_s97 ? (544u + sizeof(_g4_t_v195)) : _g4_s97,
    _g4_s99 = (548u + sizeof(_g4_t_v196)) > _g4_s98 ? (548u + sizeof(_g4_t_v196)) : _g4_s98,
    _g4_s100 = (560u + sizeof(_g4_t_v197)) > _g4_s99 ? (560u + sizeof(_g4_t_v197)) : _g4_s99,
    _g4_s101 = (576u + sizeof(_g4_t_v198)) > _g4_s100 ? (576u + sizeof(_g4_t_v198)) : _g4_s100,
    _g4_s102 = (600u + sizeof(_g4_t_v199)) > _g4_s101 ? (600u + sizeof(_g4_t_v199)) : _g4_s101
  };
  alignas(16) uint8_t _g4_sf[_g4_s102];
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 4u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 4u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 4u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 4u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 4u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 4u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 4u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 4u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 4u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 4u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 8u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 8u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 8u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 8u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 12u);
  _g4_t_s2 &s2 = *reinterpret_cast<_g4_t_s2 *>(_g4_sf + 16u);
  _g4_t_s2a &s2a = *reinterpret_cast<_g4_t_s2a *>(_g4_sf + 16u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 20u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 20u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 20u);
  _g4_t_s1 &s1 = *reinterpret_cast<_g4_t_s1 *>(_g4_sf + 28u);
  _g4_t_s1a &s1a = *reinterpret_cast<_g4_t_s1a *>(_g4_sf + 28u);
  _g4_t_s1b &s1b = *reinterpret_cast<_g4_t_s1b *>(_g4_sf + 28u);
  _g4_t_s1c &s1c = *reinterpret_cast<_g4_t_s1c *>(_g4_sf + 28u);
  _g4_t_s1d &s1d = *reinterpret_cast<_g4_t_s1d *>(_g4_sf + 28u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 32u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 40u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 44u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 64u);
  _g4_t_dest &dest = *reinterpret_cast<_g4_t_dest *>(_g4_sf + 80u);
  _g4_t_n &n = *reinterpret_cast<_g4_t_n *>(_g4_sf + 88u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 92u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 96u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 104u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 108u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 112u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 120u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 124u);
  _g4_t_v136 &v136 = *reinterpret_cast<_g4_t_v136 *>(_g4_sf + 128u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 136u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 140u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 144u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 152u);
  _g4_t_v141 &v141 = *reinterpret_cast<_g4_t_v141 *>(_g4_sf + 156u);
  _g4_t_v142 &v142 = *reinterpret_cast<_g4_t_v142 *>(_g4_sf + 160u);
  _g4_t_v143 &v143 = *reinterpret_cast<_g4_t_v143 *>(_g4_sf + 168u);
  _g4_t_v144 &v144 = *reinterpret_cast<_g4_t_v144 *>(_g4_sf + 172u);
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 176u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 184u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 188u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 192u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 196u);
  _g4_t_v150 &v150 = *reinterpret_cast<_g4_t_v150 *>(_g4_sf + 200u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 204u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 208u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 212u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 224u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 228u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 240u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 256u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 268u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 284u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 288u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 292u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 296u);
  _g4_t_v163 &v163 = *reinterpret_cast<_g4_t_v163 *>(_g4_sf + 300u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 304u);
  _g4_t_v165 &v165 = *reinterpret_cast<_g4_t_v165 *>(_g4_sf + 308u);
  _g4_t_v166 &v166 = *reinterpret_cast<_g4_t_v166 *>(_g4_sf + 312u);
  _g4_t_v167 &v167 = *reinterpret_cast<_g4_t_v167 *>(_g4_sf + 316u);
  _g4_t_v168 &v168 = *reinterpret_cast<_g4_t_v168 *>(_g4_sf + 320u);
  _g4_t_v169 &v169 = *reinterpret_cast<_g4_t_v169 *>(_g4_sf + 336u);
  _g4_t_v170 &v170 = *reinterpret_cast<_g4_t_v170 *>(_g4_sf + 352u);
  _g4_t_v171 &v171 = *reinterpret_cast<_g4_t_v171 *>(_g4_sf + 356u);
  _g4_t_v172 &v172 = *reinterpret_cast<_g4_t_v172 *>(_g4_sf + 368u);
  _g4_t_v173 &v173 = *reinterpret_cast<_g4_t_v173 *>(_g4_sf + 372u);
  _g4_t_v174 &v174 = *reinterpret_cast<_g4_t_v174 *>(_g4_sf + 376u);
  _g4_t_v175 &v175 = *reinterpret_cast<_g4_t_v175 *>(_g4_sf + 380u);
  _g4_t_v176 &v176 = *reinterpret_cast<_g4_t_v176 *>(_g4_sf + 384u);
  _g4_t_v177 &v177 = *reinterpret_cast<_g4_t_v177 *>(_g4_sf + 400u);
  _g4_t_v178 &v178 = *reinterpret_cast<_g4_t_v178 *>(_g4_sf + 404u);
  _g4_t_v179 &v179 = *reinterpret_cast<_g4_t_v179 *>(_g4_sf + 408u);
  _g4_t_v180 &v180 = *reinterpret_cast<_g4_t_v180 *>(_g4_sf + 412u);
  _g4_t_v181 &v181 = *reinterpret_cast<_g4_t_v181 *>(_g4_sf + 416u);
  _g4_t_v182 &v182 = *reinterpret_cast<_g4_t_v182 *>(_g4_sf + 432u);
  _g4_t_v183 &v183 = *reinterpret_cast<_g4_t_v183 *>(_g4_sf + 448u);
  _g4_t_v184 &v184 = *reinterpret_cast<_g4_t_v184 *>(_g4_sf + 452u);
  _g4_t_v185 &v185 = *reinterpret_cast<_g4_t_v185 *>(_g4_sf + 464u);
  _g4_t_v186 &v186 = *reinterpret_cast<_g4_t_v186 *>(_g4_sf + 468u);
  _g4_t_v187 &v187 = *reinterpret_cast<_g4_t_v187 *>(_g4_sf + 472u);
  _g4_t_v188 &v188 = *reinterpret_cast<_g4_t_v188 *>(_g4_sf + 480u);
  _g4_t_v189 &v189 = *reinterpret_cast<_g4_t_v189 *>(_g4_sf + 496u);
  _g4_t_v190 &v190 = *reinterpret_cast<_g4_t_v190 *>(_g4_sf + 500u);
  _g4_t_v191 &v191 = *reinterpret_cast<_g4_t_v191 *>(_g4_sf + 512u);
  _g4_t_v192 &v192 = *reinterpret_cast<_g4_t_v192 *>(_g4_sf + 516u);
  _g4_t_v193 &v193 = *reinterpret_cast<_g4_t_v193 *>(_g4_sf + 520u);
  _g4_t_v194 &v194 = *reinterpret_cast<_g4_t_v194 *>(_g4_sf + 528u);
  _g4_t_v195 &v195 = *reinterpret_cast<_g4_t_v195 *>(_g4_sf + 544u);
  _g4_t_v196 &v196 = *reinterpret_cast<_g4_t_v196 *>(_g4_sf + 548u);
  _g4_t_v197 &v197 = *reinterpret_cast<_g4_t_v197 *>(_g4_sf + 560u);
  _g4_t_v198 &v198 = *reinterpret_cast<_g4_t_v198 *>(_g4_sf + 576u);
  _g4_t_v199 &v199 = *reinterpret_cast<_g4_t_v199 *>(_g4_sf + 600u);

  v199 = &a1;
  v112 = a1;
  v3 = a3;
  v123 = a3;
  v4 = (uint32_t *)(*a2);
  v5 = (uint32_t *)(*a2);
  if ( *((int *)*a2 - 1) >= 0 )
  {
    v108 = a2;
    sub_19397C0(a2);
    v5 = (uint32_t *)(*v108);
    if ( *((int *)*v108 - 1) < 0 )
    {
      v4 = (uint32_t *)(*v108);
      v3 = v123;
    }
    else
    {
      sub_19397C0(v108);
      v3 = v123;
      v4 = (uint32_t *)(*v108);
    }
  }
  v7 = (unsigned int)(uintptr_t)(v4) + *(v4 - 3);
  n = v3[2];
  v6 = n;
  dest[0] = nullptr;
  v8 = dest;
  if ( n > 8 )
  {
    v8 = (void **)opNewArray(n);
    dest[0] = v8;
    v3 = (size_t *)*v123;
    v6 = n;
  }
  memcpy(v8, v3, v6);
  v9 = n;
  v146 = n;
  src[0] = nullptr;
  v10 = dest;
  v129 = v123[3];
  v11 = src;
  if ( n > 8 )
  {
    v11 = (void **)opNewArray(n);
    src[0] = v11;
    v10 = (void **)dest[0];
    v9 = v146;
  }
  memcpy(v11, v10, v9);
  v12 = v146;
  v147 = v129;
  v143 = v146;
  v142[0] = nullptr;
  v13 = v142;
  v14 = src;
  if ( v146 > 8 )
  {
    v13 = (void **)opNewArray(v146);
    v142[0] = v13;
    v14 = (void **)src[0];
    v12 = v143;
  }
  memcpy(v13, v14, v12);
  v15 = v143;
  v144 = v147;
  v154 = nullptr;
  v140 = v143;
  v139[0] = nullptr;
  v16 = v139;
  v17 = v142;
  if ( v143 > 8 )
  {
    v16 = (void **)opNewArray(v143);
    v139[0] = v16;
    v17 = (void **)v142[0];
    v15 = v140;
  }
  memcpy(v16, v17, v15);
  v18 = v140;
  v141 = v144;
  v131 = v140;
  v130[0] = nullptr;
  v19 = v130;
  v20 = v139;
  if ( v140 > 8 )
  {
    v19 = (void **)opNewArray(v140);
    v130[0] = v19;
    v20 = (void **)v139[0];
    v18 = v131;
  }
  memcpy(v19, v20, v18);
  v132 = v141;
  v134 = v131;
  v133[0] = nullptr;
  if ( v131 > 8 )
  {
    v133[0] = (void *)opNewArray(v131);
    memcpy(v133[0], v130[0], v134);
  }
  else
  {
    memcpy(v133, v130, v131);
  }
  v135 = v132;
  v21 = sub_59D630();
  v22 = 0;
  if ( v21 == 0 )
  {
    v75 = v134;
    v136[0] = nullptr;
    v137 = v134;
    v76 = v136;
    v77 = v133;
    if ( v134 > 8 )
    {
      v76 = (void **)opNewArray(v134);
      v136[0] = v76;
      v77 = (void **)v133[0];
      v75 = v137;
    }
    memcpy(v76, v77, v75);
    v138 = v135;
    v78 = (int *)opNew(0x10u);
    v79 = v137;
    v80 = v78;
    v81 = v137 <= 8;
    v78[2] = v137;
    *v78 = 0;
    if ( v81 )
    {
      s1c = v78;
      v82 = v136;
    }
    else
    {
      v106 = v78;
      v86 = opNewArray(v79);
      v80 = v106;
      s1c = (int *)v86;
      *v106 = v86;
      v79 = v106[2];
      v82 = (void **)v136[0];
    }
    v105 = v80;
    memcpy(s1c, v82, v79);
    v81 = v137 <= 8;
    v155[0] = (uint32_t)(uintptr_t)(v105);
    v105[3] = v138;
    v22 = 1;
    if ( !v81 && v136[0] != nullptr )
    {
      opDeleteArray(v136[0]);
      v22 = 1;
    }
  }
  if ( v134 > 8 && v133[0] != nullptr )
  {
    v98 = v22;
    opDeleteArray(v133[0]);
    v22 = v98;
  }
  if ( v131 > 8 && v130[0] != nullptr )
  {
    v99 = v22;
    opDeleteArray(v130[0]);
    v22 = v99;
  }
  v23 = nullptr;
  if ( v22 != 0 )
    v23 = (int (**)(int, int, int))(uintptr_t)(&off_2049598);
  v154 = v23;
  if ( v140 > 8 && v139[0] != nullptr )
    opDeleteArray(v139[0]);
  if ( v143 > 8 && v142[0] != nullptr )
    opDeleteArray(v142[0]);
  if ( v146 > 8 && src[0] != nullptr )
    opDeleteArray(src[0]);
  v24 = _mm_cvtsi32_si128((unsigned int)(uintptr_t)(v5));
g4_m128_lane<int64_t>(v25, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(v24, v24), 0);
g4_m128_lane<int64_t>(v25, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(v24, _mm_cvtsi32_si128(v7)), 0);
  v157 = 0;
  v156 = v25;
  v26 = v154;
  if ( v5 != (uint32_t *)v7 )
  {
    if ( v154 != nullptr )
    {
      (*(void (**)(uint32_t *, void *, uint32_t, uint32_t))(((unsigned int)(uintptr_t)(v154) & 0xFFFFFFFE) + 4))(&v124, &v155, (uint32_t)(uintptr_t)v5, v7);
      v7 = v124;
      v27 = v125;
      v5 = (uint32_t *)g4_m128_lane<int32_t>(v156, 2);
      v26 = v154;
      if ( v124 !=g4_m128_lane<int32_t>(v156, 3) )
      {
LABEL_37:
g4_m128_lane<int64_t>(v156, 0) = __PAIR64__(v7, (unsigned int)(uintptr_t)(v5));
g4_m128_lane<int32_t>(v156, 2) = v27;
        goto LABEL_38;
      }
    }
    else
    {
      v27 = v7;
      v26 = nullptr;
    }
    if ( v7 == v27 )
    {
      if ( v7 ==g4_m128_lane<int32_t>(v156, 1) )
        v157 = 1;
      v27 = v7;
    }
    goto LABEL_37;
  }
LABEL_38:
  v164 = nullptr;
  if ( v26 != nullptr )
  {
    v164 = v26;
    if ( ((uint8_t)(uintptr_t)(v26) & 1) != 0 )
    {
      v165 = v155[0];
      v166 = v155[1];
      v167 = v155[2];
      v168 = v156;
      v169 = v157;
      goto LABEL_41;
    }
    (*(void (**)(uint32_t *, int *, uint32_t))((unsigned int)(uintptr_t)(v26) & 0xFFFFFFFE))(v155, &v165, 0);
    v26 = v154;
    v168 = v156;
    v169 = v157;
    if ( v154 != nullptr )
    {
LABEL_41:
      if ( ((uint8_t)(uintptr_t)(v26) & 1) == 0 )
      {
        v69 = *(void (**)(uint32_t *, uint32_t *, int))((unsigned int)(uintptr_t)(v26) & 0xFFFFFFFE);
        if ( v69 != nullptr )
          v69(v155, v155, 2);
      }
      v154 = nullptr;
    }
  }
  else
  {
    v168 = v156;
    v169 = v157;
  }
  if ( n > 8 && dest[0] != nullptr )
    opDeleteArray(dest[0]);
  v159 = 0;
  v176 = v163;
  v188 = v163;
  v160 = 0;
  v158 = 0;
  v161 = 0;
  v162 = 0;
  v170 = 0;
  v172 = 0;
  v173 = 0;
  v174 = 0;
  v175 = 0;
  v183 = 0;
  v185 = nullptr;
  v186 = 0;
  v187 = 0;
  v177 = 0;
  if ( v164 != nullptr )
  {
    v177 = (int)(uintptr_t)(v164);
    if ( ((uint8_t)(uintptr_t)(v164) & 1) != 0 )
    {
      v178 = v165;
      v179 = v166;
      v180 = v167;
    }
    else
    {
      (*(void (**)(int *, int *, uint32_t))((unsigned int)(uintptr_t)(v164) & 0xFFFFFFFE))(&v165, &v178, 0);
    }
  }
  v181 = v168;
  v182 = v169;
  v149 = 0;
  v150 = nullptr;
  v153 = 0;
  v151 = &v149;
  v152 = &v149;
  v189 = 0;
  if ( v183 != 0 )
  {
    v189 = v183;
    if ( (v183 & 1) != 0 )
    {
      v190[0] = v184[0];
      v190[1] = v184[1];
      v190[2] = v184[2];
    }
    else
    {
      (*(void (**)(uint32_t *, uint32_t *, uint32_t))(v183 & 0xFFFFFFFE))(v184, v190, 0);
    }
  }
  v28 = v177;
  v191 = v185;
  v193 = v187;
  v192 = v186;
  v195 = 0;
  v194 = v188;
  if ( v177 != 0 )
  {
    v195 = v177;
    if ( (v177 & 1) != 0 )
    {
      v196[0] = v178;
      v196[1] = v179;
      v196[2] = v180;
    }
    else
    {
      (*(void (**)(int *, uint32_t *, uint32_t))(v177 & 0xFFFFFFFE))(&v178, v196, 0);
      v28 = v195;
    }
  }
  v197 = v181;
  v29 = v28;
  v198 = v182;
  while ( 1 )
  {
    v30 = 1;
    v31 = v198;
    v32 = v189;
    if ( v29 == 0 )
      v31 = 1;
    if ( v189 != 0 )
      v30 = v194;
    if ( v31 != 0 )
    {
      if ( v30 == 1 )
        break;
      v33 =g4_m128_lane<int64_t>(v197, 0);
      goto LABEL_63;
    }
    if ( v30 != 0 )
    {
      v33 =g4_m128_lane<int64_t>(v197, 0);
      goto LABEL_63;
    }
    v33 =g4_m128_lane<int64_t>(v197, 0);
    if (g4_m128_lane<int32_t>(v197, 1) -g4_m128_lane<int32_t>(v197, 0) == v192 - (uint32_t)(uintptr_t)(v191) )
    {
      v103 = v29;
      v52 = memcmp((const void *)g4_m128_lane<int32_t>(v197, 0), v191,g4_m128_lane<int32_t>(v197, 1) -g4_m128_lane<int32_t>(v197, 0));
      v29 = v103;
      if ( v52 == 0 &&g4_m128_lane<int64_t>(v197, 1) == v193 )
        break;
    }
LABEL_63:
    v34 = (size_t *)(&dword_213B814);
    if ( (uint32_t)v33 != HIDWORD(v33) )
    {
      v49 = sub_1938930(HIDWORD(v33) - v33, 0);
      v50 = HIDWORD(v33) - v33;
      v51 = (uint32_t *)v49;
      v34 = (size_t *)(v49 + 12);
      if ( HIDWORD(v33) - (uint32_t)v33 == 1 )
      {
        *(uint8_t *)(v49 + 12) = *(uint8_t *)v33;
      }
      else
      {
        v102 = (uint32_t *)v49;
        memcpy((void *)(v49 + 12), (const void *)v33, HIDWORD(v33) - v33);
        v50 = HIDWORD(v33) - v33;
        v51 = v102;
      }
      if ( v51 != dword_213B808 )
      {
        v51[2] = 0;
        *v51 = v50;
        *((uint8_t *)v51 + v50 + 12) = 0;
      }
    }
    v126[0] = v34;
    if ( v153 != 0 )
    {
      v115 = v152;
      s1 = (uint32_t *)v152[4];
      v35 = *(s1 - 3);
      v100 = *(v34 - 3);
      v109 = v35;
      if ( v100 <= v35 )
        v35 = *(v34 - 3);
      s2 = (void *)v35;
      v36 = memcmp(s1, v34, v35);
      if ( v36 == 0 )
        v36 = v109 - v100;
      if ( v36 < 0 )
      {
        LOBYTE(v83) = 1;
        if ( v115 != &v149 )
        {
          v84 = memcmp(v34, s1, (size_t)s2);
          if ( v84 == 0 )
            v84 = v100 - v109;
          v83 = v84 >> 31;
        }
        v85 = opNew(0x14u);
        if ( v85 != -16 )
          g4_std::string::construct_copy((size_t **)(v85 + 16), v126);
        sub_1904970(v83, (uint32_t *)v85, v115, &v149);
        ++v153;
        v34 = v126[0];
        goto LABEL_123;
      }
    }
    if ( v150 == nullptr )
    {
      v46 = &v149;
      goto LABEL_117;
    }
    s2a = v34;
    s1a = (void *)*(v34 - 3);
    for ( i = (int *)v150; ; i = v38 )
    {
      v40 = (uint32_t *)i[4];
      v41 = (size_t)s1a;
      v42 = *(v40 - 3);
      if ( v42 <= (unsigned int)(uintptr_t)(s1a) )
        v41 = *(v40 - 3);
      v116 = v41;
      v101 = i;
      v43 = memcmp(s2a, v40, v41);
      if ( v43 == 0 )
        v43 = (int)(uintptr_t)(s1a) - v42;
      if ( v43 >= 0 )
        break;
      v38 = (int *)v101[2];
      v39 = 1;
      if ( v38 == nullptr )
        goto LABEL_80;
LABEL_73:
      ;
    }
    v38 = (int *)v101[3];
    v39 = 0;
    if ( v38 != nullptr )
      goto LABEL_73;
LABEL_80:
    v44 = v39;
    v45 = v40;
    v46 = v101;
    v47 = v42;
    v34 = s2a;
    if ( v44 == 0 )
    {
      v48 = v116;
      goto LABEL_120;
    }
LABEL_117:
    if ( v151 == v46 )
    {
      LOBYTE(v88) = 1;
      if ( v46 != &v149 )
      {
        v89 = *(uint32_t *)(v46[4] - 12);
        s1d = (void *)v89;
        v110 = *(v34 - 3);
        if ( v89 > v110 )
          v89 = *(v34 - 3);
        v90 = memcmp(v34, (const void *)v46[4], v89);
        v91 = v110 - (uint32_t)(uintptr_t)(s1d);
        if ( v90 != 0 )
          v91 = v90;
        v88 = v91 >> 31;
      }
      v107 = v88;
      v92 = opNew(0x14u);
      v93 = v107;
      if ( v92 != -16 )
      {
        g4_std::string::construct_copy((size_t **)(v92 + 16), v126);
        v93 = v107;
      }
      sub_1904970(v93, (uint32_t *)v92, v46, &v149);
      ++v153;
      v34 = v126[0];
    }
    else
    {
      v45 = *(uint32_t **)(sub_19048F0(v46) + 16);
      s1a = (void *)*(v34 - 3);
      v48 = (size_t)s1a;
      v47 = *(v45 - 3);
      if ( (unsigned int)(uintptr_t)(s1a) > v47 )
        v48 = *(v45 - 3);
LABEL_120:
      v104 = v47;
      v65 = memcmp(v45, v34, v48);
      if ( v65 == 0 )
        v65 = v104 - (uint32_t)(uintptr_t)(s1a);
      if ( v65 < 0 )
      {
        LOBYTE(v117) = 1;
        if ( v46 != &v149 )
        {
          v94 = v46[4];
          v95 = (size_t)s1a;
          if ( (unsigned int)(uintptr_t)(s1a) > *(uint32_t *)(v94 - 12) )
            v95 = *(uint32_t *)(v94 - 12);
          v111 = *(uint32_t *)(v94 - 12);
          v96 = memcmp(v34, (const void *)v46[4], v95);
          if ( v96 == 0 )
            v96 = (unsigned int)(uintptr_t)(s1a) - v111;
          v117 = v96 >> 31;
        }
        v97 = opNew(0x14u);
        if ( v97 != -16 )
          g4_std::string::construct_copy((size_t **)(v97 + 16), v126);
        sub_1904970(v117, (uint32_t *)v97, v46, &v149);
        ++v153;
        v34 = v126[0];
      }
    }
LABEL_123:
    if ( v34 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v34 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v34 - 3);
    v66 =g4_m128_lane<int32_t>(v197, 3);
    v67 =g4_m128_lane<int32_t>(v197, 2);
    if ( v195 != 0 )
    {
      (*(void (**)(uint32_t *, void *, int, int))((v195 & 0xFFFFFFFE) + 4))(&v124, &v196, v67, v66);
      s1b = (void *)g4_m128_lane<int32_t>(v197, 3);
      v68 = v124;
      v66 = v125;
      v67 =g4_m128_lane<int32_t>(v197, 2);
      v29 = v195;
      if (g4_m128_lane<int32_t>(v197, 3) != v124 )
        goto LABEL_126;
      v68 =g4_m128_lane<int32_t>(v197, 3);
    }
    else
    {
      v68 =g4_m128_lane<int32_t>(v197, 3);
      s1b = (void *)g4_m128_lane<int32_t>(v197, 3);
      v29 = 0;
    }
    if ( s1b == (void *)v66 && v66 ==g4_m128_lane<int32_t>(v197, 1) )
      v198 = 1;
LABEL_126:
g4_m128_lane<int64_t>(v197, 0) = __PAIR64__(v68, v67);
g4_m128_lane<int32_t>(v197, 2) = v66;
  }
  v53 = v32;
  v54 = v29;
  v55 = v29 == 0;
  v56 = v53;
  if ( !v55 )
  {
    if ( (v54 & 1) == 0 )
    {
      v74 = *(void (**)(uint32_t *, uint32_t *, int))(v54 & 0xFFFFFFFE);
      if ( v74 != nullptr )
      {
        v74(v196, v196, 2);
        v56 = v189;
      }
    }
    v195 = 0;
  }
  if ( v56 != 0 )
  {
    if ( (v56 & 1) == 0 )
    {
      v73 = *(void (**)(uint32_t *, uint32_t *, int))(v56 & 0xFFFFFFFE);
      if ( v73 != nullptr )
        v73(v190, v190, 2);
    }
    v189 = 0;
  }
  if ( v177 != 0 )
  {
    if ( (v177 & 1) == 0 )
    {
      v72 = *(void (**)(int *, int *, int))(v177 & 0xFFFFFFFE);
      if ( v72 != nullptr )
        v72(&v178, &v178, 2);
    }
    v177 = 0;
  }
  if ( v183 != 0 )
  {
    if ( (v183 & 1) == 0 )
    {
      v71 = *(void (**)(uint32_t *, uint32_t *, int))(v183 & 0xFFFFFFFE);
      if ( v71 != nullptr )
        v71(v184, v184, 2);
    }
    v183 = 0;
  }
  v57 = *(uint32_t *)(v112 + 8);
  if ( v57 != 0 )
  {
    v58 = (uint32_t *)(v150);
    if ( v150 != nullptr )
    {
      v150 = *(void **)(v112 + 8);
      v59 = *(int **)(v112 + 12);
      *(uint32_t *)(v112 + 12) = (uint32_t)(uintptr_t)(v151);
      v151 = v59;
      v60 = v152;
      v152 = *(int **)(v112 + 16);
      *(uint32_t *)(v112 + 8) = (uint32_t)(uintptr_t)(v58);
      *(uint32_t *)(v112 + 16) = (uint32_t)(uintptr_t)(v60);
      v58[1] = v112 + 4;
      *((uint32_t *)v150 + 1) = (uint32_t)(uintptr_t)(&v149);
    }
    else
    {
      v150 = *(void **)(v112 + 8);
      v151 = *(int **)(v112 + 12);
      v152 = *(int **)(v112 + 16);
      *(uint32_t *)(v57 + 4) = (uint32_t)(uintptr_t)(&v149);
      *(uint32_t *)(v112 + 12) = v112 + 4;
      *(uint32_t *)(v112 + 16) = v112 + 4;
      *(uint32_t *)(v112 + 8) = 0;
    }
    v61 = (uint32_t *)(v150);
  }
  else
  {
    v87 = (uint32_t *)(v150);
    v61 = nullptr;
    if ( v150 != nullptr )
    {
      *(uint32_t *)(v112 + 8) = (uint32_t)(uintptr_t)(v150);
      *(uint32_t *)(v112 + 12) = (uint32_t)(uintptr_t)(v151);
      *(uint32_t *)(v112 + 16) = (uint32_t)(uintptr_t)(v152);
      v87[1] = v112 + 4;
      v150 = nullptr;
      v151 = &v149;
      v152 = &v149;
    }
  }
  v62 = *(uint32_t *)(v112 + 20);
  *(uint32_t *)(v112 + 20) = v153;
  v153 = v62;
  g4_std::Rb_tree_string_string_Identity_s_127648::M_erase(
    (int)(uintptr_t)(&v148),
    v61);
  if ( v170 != 0 )
  {
    if ( (v170 & 1) == 0 )
    {
      v70 = *(void (**)(uint8_t *, uint8_t *, int))(v170 & 0xFFFFFFFE);
      if ( v70 != nullptr )
        v70(v171, v171, 2);
    }
    v170 = 0;
  }
  if ( v164 != nullptr && ((uint8_t)(uintptr_t)(v164) & 1) == 0 )
  {
    v63 = *(void (**)(int *, int *, int))((unsigned int)(uintptr_t)(v164) & 0xFFFFFFFE);
    if ( v63 != nullptr )
      v63(&v165, &v165, 2);
  }
  return v112;
}


// ============================================================================
// Address:   0x197da00 (size: 2091 bytes)
// Symbol:    _ZNSt8_Rb_treeISsSsSt9_IdentityISsESt4lessISsESaISsEE7_M_copyEPKSt13_Rb_tree_nodeISsEPS7_
// Demangled: std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_copy(std::_Rb_tree_node<std::string> const*,std::_Rb_tree_node<std::string>*)
// ============================================================================
template <>
int std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_copy(
        int a1,
        int a2,
        int a3)
{
  int v3;
  size_t **v4;
  int v5;
  size_t *v6;
  size_t *v7;
  size_t **v8;
  int v9;
  size_t *v10;
  size_t *v11;
  int v12;
  size_t *v13;
  size_t **v14;
  size_t *v15;
  size_t v16;
  size_t **v17;
  int v18;
  int v19;
  size_t *v20;
  size_t *v21;
  int v22;
  size_t *v23;
  size_t *v24;
  size_t v25;
  int v26;
  size_t **v27;
  int v28;
  int v29;
  size_t *v30;
  size_t *v31;
  int v32;
  size_t *v33;
  size_t *v34;
  size_t v35;
  int v36;
  size_t **v37;
  int v38;
  int v39;
  size_t *v40;
  size_t *v41;
  int v42;
  size_t *v43;
  size_t **v44;
  size_t *v45;
  size_t v46;
  size_t **v47;
  int v48;
  int v49;
  size_t *v50;
  size_t *v51;
  int v53;
  int v54;
  int v55;
  int v56;
  int v57;
  int v58;
  size_t *v59;
  size_t *v60;
  int v61;
  int v62;
  int v63;
  size_t **v64;
  size_t **v65;
  int v66;
  int v67;
  size_t **v68;
  int v69;
  size_t **v70;
  int v71;
  int v72;

  v71 = opNew(0x14u);
  if ( v71 != -16 )
    g4_std::string::construct_copy((size_t **)(v71 + 16), (size_t **)(a2 + 16));
  *(uint32_t *)v71 = *(uint32_t *)a2;
  *(uint32_t *)(v71 + 12) = 0;
  *(uint32_t *)(v71 + 8) = 0;
  *(uint32_t *)(v71 + 4) = a3;
  v57 = *(uint32_t *)(a2 + 12);
  if ( v57 != 0 )
  {
    v53 = opNew(0x14u);
    if ( v53 != -16 )
      g4_std::string::construct_copy((size_t **)(v53 + 16), (size_t **)(v57 + 16));
    *(uint32_t *)v53 = *(uint32_t *)v57;
    *(uint32_t *)(v53 + 12) = 0;
    *(uint32_t *)(v53 + 8) = 0;
    *(uint32_t *)(v53 + 4) = v71;
    v3 = v57;
    v4 = *(size_t ***)(v57 + 12);
    if ( v4 != nullptr )
    {
      v5 = opNew(0x14u);
      if ( v5 != -16 )
        g4_std::string::construct_copy((size_t **)(v5 + 16), v4 + 4);
      v6 = *v4;
      *(uint32_t *)(v5 + 8) = 0;
      *(uint32_t *)v5 = (uint32_t)(uintptr_t)(v6);
      *(uint32_t *)(v5 + 12) = 0;
      *(uint32_t *)(v5 + 4) = v53;
      v7 = v4[3];
      if ( v7 != nullptr )
        *(uint32_t *)(v5 + 12) = std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_copy(
                                 a1,
                                 (int)(uintptr_t)(v7),
                                 v5);
      v8 = (size_t **)v4[2];
      if ( v8 != nullptr )
      {
        v62 = v5;
        while ( 1 )
        {
          v9 = opNew(0x14u);
          if ( v9 != -16 )
            g4_std::string::construct_copy((size_t **)(v9 + 16), v8 + 4);
          v10 = *v8;
          *(uint32_t *)(v9 + 8) = 0;
          *(uint32_t *)v9 = (uint32_t)(uintptr_t)(v10);
          *(uint32_t *)(v9 + 12) = 0;
          *(uint32_t *)(v5 + 8) = v9;
          *(uint32_t *)(v9 + 4) = v5;
          v11 = v8[3];
          if ( v11 != nullptr )
            *(uint32_t *)(v9 + 12) = std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_copy(
                                     a1,
                                     (int)(uintptr_t)(v11),
                                     v9);
          v8 = (size_t **)v8[2];
          if ( v8 == nullptr )
            break;
          v5 = v9;
        }
        v5 = v62;
      }
      v3 = v57;
      *(uint32_t *)(v53 + 12) = v5;
    }
    v12 = v53;
    v65 = *(size_t ***)(v3 + 8);
    if ( v65 != nullptr )
    {
      while ( 1 )
      {
        v58 = opNew(0x14u);
        if ( v58 != -16 )
          g4_std::string::construct_copy((size_t **)(v58 + 16), v65 + 4);
        v13 = *v65;
        *(uint32_t *)(v58 + 12) = 0;
        *(uint32_t *)v58 = (uint32_t)(uintptr_t)(v13);
        *(uint32_t *)(v58 + 8) = 0;
        *(uint32_t *)(v12 + 8) = v58;
        *(uint32_t *)(v58 + 4) = v12;
        v14 = v65;
        v15 = v65[3];
        if ( v15 != nullptr )
        {
          v63 = opNew(0x14u);
          if ( v63 != -16 )
            g4_std::string::construct_copy((size_t **)(v63 + 16), (size_t **)v15 + 4);
          *(uint32_t *)v63 = *v15;
          *(uint32_t *)(v63 + 8) = 0;
          *(uint32_t *)(v63 + 12) = 0;
          *(uint32_t *)(v63 + 4) = v58;
          v16 = v15[3];
          if ( v16 != 0 )
            *(uint32_t *)(v63 + 12) = std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_copy(
                                      a1,
                                      v16,
                                      v63);
          v17 = (size_t **)v15[2];
          v18 = v63;
          if ( v17 != nullptr )
          {
            while ( 1 )
            {
              v19 = opNew(0x14u);
              if ( v19 != -16 )
                g4_std::string::construct_copy((size_t **)(v19 + 16), v17 + 4);
              v20 = *v17;
              *(uint32_t *)(v19 + 8) = 0;
              *(uint32_t *)v19 = (uint32_t)(uintptr_t)(v20);
              *(uint32_t *)(v19 + 12) = 0;
              *(uint32_t *)(v18 + 8) = v19;
              *(uint32_t *)(v19 + 4) = v18;
              v21 = v17[3];
              if ( v21 != nullptr )
                *(uint32_t *)(v19 + 12) = std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_copy(
                                          a1,
                                          (int)(uintptr_t)(v21),
                                          v19);
              v17 = (size_t **)v17[2];
              if ( v17 == nullptr )
                break;
              v18 = v19;
            }
          }
          *(uint32_t *)(v58 + 12) = v63;
          v14 = v65;
        }
        v65 = (size_t **)v14[2];
        if ( v65 == nullptr )
          break;
        v12 = v58;
      }
    }
    *(uint32_t *)(v71 + 12) = v53;
  }
  v22 = v71;
  v70 = *(size_t ***)(a2 + 8);
  if ( v70 != nullptr )
  {
    while ( 1 )
    {
      v69 = opNew(0x14u);
      if ( v69 != -16 )
        g4_std::string::construct_copy((size_t **)(v69 + 16), v70 + 4);
      v23 = *v70;
      *(uint32_t *)(v69 + 12) = 0;
      *(uint32_t *)v69 = (uint32_t)(uintptr_t)(v23);
      *(uint32_t *)(v69 + 8) = 0;
      *(uint32_t *)(v22 + 8) = v69;
      *(uint32_t *)(v69 + 4) = v22;
      v59 = v70[3];
      if ( v59 != nullptr )
      {
        v72 = opNew(0x14u);
        if ( v72 != -16 )
          g4_std::string::construct_copy((size_t **)(v72 + 16), (size_t **)v59 + 4);
        *(uint32_t *)v72 = *v59;
        *(uint32_t *)(v72 + 12) = 0;
        *(uint32_t *)(v72 + 8) = 0;
        *(uint32_t *)(v72 + 4) = v69;
        v24 = v59;
        v25 = v59[3];
        if ( v25 != 0 )
        {
          v54 = opNew(0x14u);
          if ( v54 != -16 )
            g4_std::string::construct_copy((size_t **)(v54 + 16), (size_t **)(v25 + 16));
          *(uint32_t *)v54 = *(uint32_t *)v25;
          *(uint32_t *)(v54 + 8) = 0;
          *(uint32_t *)(v54 + 12) = 0;
          *(uint32_t *)(v54 + 4) = v72;
          v26 = *(uint32_t *)(v25 + 12);
          if ( v26 != 0 )
            *(uint32_t *)(v54 + 12) = std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_copy(
                                      a1,
                                      v26,
                                      v54);
          v27 = *(size_t ***)(v25 + 8);
          v28 = v54;
          if ( v27 != nullptr )
          {
            while ( 1 )
            {
              v29 = opNew(0x14u);
              if ( v29 != -16 )
                g4_std::string::construct_copy((size_t **)(v29 + 16), v27 + 4);
              v30 = *v27;
              *(uint32_t *)(v29 + 8) = 0;
              *(uint32_t *)v29 = (uint32_t)(uintptr_t)(v30);
              *(uint32_t *)(v29 + 12) = 0;
              *(uint32_t *)(v28 + 8) = v29;
              *(uint32_t *)(v29 + 4) = v28;
              v31 = v27[3];
              if ( v31 != nullptr )
                *(uint32_t *)(v29 + 12) = std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_copy(
                                          a1,
                                          (int)(uintptr_t)(v31),
                                          v29);
              v27 = (size_t **)v27[2];
              if ( v27 == nullptr )
                break;
              v28 = v29;
            }
          }
          *(uint32_t *)(v72 + 12) = v54;
          v24 = v59;
        }
        v32 = v72;
        v68 = (size_t **)v24[2];
        if ( v68 != nullptr )
        {
          while ( 1 )
          {
            v66 = opNew(0x14u);
            if ( v66 != -16 )
              g4_std::string::construct_copy((size_t **)(v66 + 16), v68 + 4);
            v33 = *v68;
            *(uint32_t *)(v66 + 12) = 0;
            *(uint32_t *)v66 = (uint32_t)(uintptr_t)(v33);
            *(uint32_t *)(v66 + 8) = 0;
            *(uint32_t *)(v32 + 8) = v66;
            *(uint32_t *)(v66 + 4) = v32;
            v60 = v68[3];
            if ( v60 != nullptr )
            {
              v67 = opNew(0x14u);
              if ( v67 != -16 )
                g4_std::string::construct_copy((size_t **)(v67 + 16), (size_t **)v60 + 4);
              *(uint32_t *)v67 = *v60;
              *(uint32_t *)(v67 + 12) = 0;
              *(uint32_t *)(v67 + 8) = 0;
              *(uint32_t *)(v67 + 4) = v66;
              v34 = v60;
              v35 = v60[3];
              if ( v35 != 0 )
              {
                v55 = opNew(0x14u);
                if ( v55 != -16 )
                  g4_std::string::construct_copy((size_t **)(v55 + 16), (size_t **)(v35 + 16));
                *(uint32_t *)v55 = *(uint32_t *)v35;
                *(uint32_t *)(v55 + 8) = 0;
                *(uint32_t *)(v55 + 12) = 0;
                *(uint32_t *)(v55 + 4) = v67;
                v36 = *(uint32_t *)(v35 + 12);
                if ( v36 != 0 )
                  *(uint32_t *)(v55 + 12) = std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_copy(
                                            a1,
                                            v36,
                                            v55);
                v37 = *(size_t ***)(v35 + 8);
                v38 = v55;
                if ( v37 != nullptr )
                {
                  while ( 1 )
                  {
                    v39 = opNew(0x14u);
                    if ( v39 != -16 )
                      g4_std::string::construct_copy((size_t **)(v39 + 16), v37 + 4);
                    v40 = *v37;
                    *(uint32_t *)(v39 + 8) = 0;
                    *(uint32_t *)v39 = (uint32_t)(uintptr_t)(v40);
                    *(uint32_t *)(v39 + 12) = 0;
                    *(uint32_t *)(v38 + 8) = v39;
                    *(uint32_t *)(v39 + 4) = v38;
                    v41 = v37[3];
                    if ( v41 != nullptr )
                      *(uint32_t *)(v39 + 12) = std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_copy(
                                                a1,
                                                (int)(uintptr_t)(v41),
                                                v39);
                    v37 = (size_t **)v37[2];
                    if ( v37 == nullptr )
                      break;
                    v38 = v39;
                  }
                }
                *(uint32_t *)(v67 + 12) = v55;
                v34 = v60;
              }
              v42 = v67;
              v64 = (size_t **)v34[2];
              if ( v64 != nullptr )
              {
                while ( 1 )
                {
                  v56 = opNew(0x14u);
                  if ( v56 != -16 )
                    g4_std::string::construct_copy((size_t **)(v56 + 16), v64 + 4);
                  v43 = *v64;
                  *(uint32_t *)(v56 + 12) = 0;
                  *(uint32_t *)v56 = (uint32_t)(uintptr_t)(v43);
                  *(uint32_t *)(v56 + 8) = 0;
                  *(uint32_t *)(v42 + 8) = v56;
                  *(uint32_t *)(v56 + 4) = v42;
                  v44 = v64;
                  v45 = v64[3];
                  if ( v45 != nullptr )
                  {
                    v61 = opNew(0x14u);
                    if ( v61 != -16 )
                      g4_std::string::construct_copy((size_t **)(v61 + 16), (size_t **)v45 + 4);
                    *(uint32_t *)v61 = *v45;
                    *(uint32_t *)(v61 + 8) = 0;
                    *(uint32_t *)(v61 + 12) = 0;
                    *(uint32_t *)(v61 + 4) = v56;
                    v46 = v45[3];
                    if ( v46 != 0 )
                      *(uint32_t *)(v61 + 12) = std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_copy(
                                                a1,
                                                v46,
                                                v61);
                    v47 = (size_t **)v45[2];
                    v48 = v61;
                    if ( v47 != nullptr )
                    {
                      while ( 1 )
                      {
                        v49 = opNew(0x14u);
                        if ( v49 != -16 )
                          g4_std::string::construct_copy((size_t **)(v49 + 16), v47 + 4);
                        v50 = *v47;
                        *(uint32_t *)(v49 + 8) = 0;
                        *(uint32_t *)v49 = (uint32_t)(uintptr_t)(v50);
                        *(uint32_t *)(v49 + 12) = 0;
                        *(uint32_t *)(v48 + 8) = v49;
                        *(uint32_t *)(v49 + 4) = v48;
                        v51 = v47[3];
                        if ( v51 != nullptr )
                          *(uint32_t *)(v49 + 12) = std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_copy(
                                                    a1,
                                                    (int)(uintptr_t)(v51),
                                                    v49);
                        v47 = (size_t **)v47[2];
                        if ( v47 == nullptr )
                          break;
                        v48 = v49;
                      }
                    }
                    *(uint32_t *)(v56 + 12) = v61;
                    v44 = v64;
                  }
                  v64 = (size_t **)v44[2];
                  if ( v64 == nullptr )
                    break;
                  v42 = v56;
                }
              }
              *(uint32_t *)(v66 + 12) = v67;
            }
            v68 = (size_t **)v68[2];
            if ( v68 == nullptr )
              break;
            v32 = v66;
          }
        }
        *(uint32_t *)(v69 + 12) = v72;
      }
      v70 = (size_t **)v70[2];
      if ( v70 == nullptr )
        break;
      v22 = v69;
    }
  }
  return v71;
}


// ============================================================================
// Address:   0x197e230 (size: 228 bytes)
// Symbol:    sub_197E230
// Demangled: sub_197E230
// ============================================================================
const char *sub_197E230()
{
  const char *result;

  sub_1900D70();
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_21404CC, &unk_20D1280);
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  g4_std::string::construct_from_cstr(&dword_21404C8, "xpromo_installed");
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_21404C8, &unk_20D1280);
  g4_std::string::construct_from_cstr(&dword_21404C4, "xpromo_msg_");
  result = (const char *)__cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_21404C4, &unk_20D1280);
  if ( byte_20D42A0 == 0 )
  {
    byte_20D42A0 = 1;
    dword_20D4210 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::algorithm::detail::tok"
                         "en_finderF<boost::algorithm::detail::is_any_ofF<char> >]");
    return "static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::algorithm::detail::token_finderF<boo"
           "st::algorithm::detail::is_any_ofF<char> >]";
  }
  return result;
}


// ============================================================================
// Address:   0x197e320 (size: 249 bytes)
// Symbol:    sub_197E320
// Demangled: sub_197E320
// ============================================================================
int sub_197E320(int a1, int a2, int a3, int a4)
{
  int result;
  float v5; // xmm3_4
  float v6; // xmm2_4
  float v7; // xmm0_4
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm1_4
  float v11; // xmm1_4
  float v12; // xmm0_4

  result = a2;
  _mm_storel_ps((double *)a1, g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 8), g4_m128_from<__m128>(0LL));
  if ( *(uint8_t *)(a2 + 36) == 0 && *(uint8_t *)(a2 + 37) == 0 || *(float *)(a2 + 32) > 0.0 )
  {
    v5 = (float)(*(float *)a2 * (float)a3) + *(float *)(a2 + 4);
    v6 = (float)(*(float *)(a2 + 16) * (float)a4) + *(float *)(a2 + 20);
    v7 = (float)((float)a3 * *(float *)(a2 + 8)) + *(float *)(a2 + 12);
    v8 = (float)((float)a4 * *(float *)(a2 + 24)) + *(float *)(a2 + 28);
    *(float *)a1 = v5;
    *(float *)(a1 + 4) = v6;
    v9 = v7 - v5;
    v10 = v8 - v6;
    *(float *)(a1 + 8) = v9;
    *(float *)(a1 + 12) = v10;
    if ( *(uint8_t *)(a2 + 36) != 0 )
    {
      v12 = v9 / *(float *)(a2 + 32);
      *(float *)(a1 + 12) = v12;
      *(float *)(a1 + 4) = (float)((float)(v10 * 0.5) + v6) - (float)(v12 * 0.5);
    }
    else if ( *(uint8_t *)(a2 + 37) != 0 )
    {
      v11 = v10 * *(float *)(a2 + 32);
      *(float *)(a1 + 8) = v11;
      *(float *)a1 = (float)((float)(v9 * 0.5) + v5) - (float)(v11 * 0.5);
    }
  }
  return result;
}


// ============================================================================
// Address:   0x197e4a0 (size: 89 bytes)
// Symbol:    sub_197E4A0
// Demangled: sub_197E4A0
// ============================================================================
bool sub_197E4A0(float *a1, int a2, int a3)
{
  bool result;
  float v4; // xmm1_4
  float v5; // xmm2_4

  result = false;
  v4 = a1[3];
  if ( v4 != 0.0 )
  {
    v5 = a1[2];
    if ( v5 != 0.0 && v4 >= 0.0 && v5 >= 0.0 && (float)(v5 + *a1) <= (float)a2 )
      return (float)(v4 + a1[1]) <= (float)a3;
  }
  return result;
}


// ============================================================================
// Address:   0x197e500 (size: 105 bytes)
// Symbol:    sub_197E500
// Demangled: sub_197E500
// ============================================================================
int sub_197E500(Json::Value::Self *a1, const char **a2)
{
  const char **v2;
  typedef uint8_t _g4_t_v4;
  typedef uint8_t _g4_t_v5[20];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v4)) > _g4_s0 ? (12u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v5)) > _g4_s1 ? (16u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 16u);

  Json::Value::Construct((int)(uintptr_t)(v5), nullptr);
  v2 = (const char **)Json::Value::opIndex(a1, a2);
  v4 = Json::Value::opEq(v2, (const Json::Value::Self *)v5);
  Json::Value::Destroy((Json::Value::Self *)v5);
  return v4;
}


// ============================================================================
// Address:   0x197e570 (size: 97 bytes)
// Symbol:    sub_197E570
// Demangled: sub_197E570
// ============================================================================
void sub_197E570()
{
  char *v0;
  uint32_t *v1;

  v0 = (char *)&unk_2140508;
  do
  {
    v1 = (uint32_t *)(*(uint32_t *)v0 - 12);
    if ( v1 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v0 - 4), 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v1);
    v0 -= 4;
  }
  while ( v0 != (char *)&unk_2140508 - 44 );
}


// ============================================================================
// Address:   0x197e5e0 (size: 1471 bytes)
// Symbol:    sub_197E5E0
// Demangled: sub_197E5E0
// ============================================================================
Json::Value::Self *sub_197E5E0(Json::Value::Self *a1, char **a2)
{
  char *v3;
  char *v4;
  int v5;
  int v6;
  int v7;
  const char *v8;
  int v9;
  const char *v10;
  int v11;
  char *v12;
  void **v13;
  const char *v14;
  void *v15;
  char *v16;
  void **v17;
  const char *v18;
  void *v19;
  const char *j;
  int v21;
  typedef int64_t _g4_t_v22;
  typedef int64_t _g4_t_v23;
  typedef char *_g4_t_v24;
  typedef const char *_g4_t_v25;
  typedef const char *_g4_t_v26;
  typedef const char *_g4_t_v27;
  typedef const char *_g4_t_v28;
  typedef const char *_g4_t_v29;
  typedef const char *_g4_t_v30;
  typedef const char *_g4_t_i;
  typedef uint8_t _g4_t_v32[16];
  typedef const char *_g4_t_v33[28];
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36[7];
  typedef volatile int32_t *_g4_t_v37;
  typedef int _g4_t_v38;
  typedef uint32_t _g4_t_v39[5];
  typedef char _g4_t_v40;
  typedef int _g4_t_v41;
  typedef char _g4_t_v42;
  typedef char _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef int _g4_t_v47;
  enum : size_t {
    _g4_s0 = 528u,
    _g4_s1 = (0u + sizeof(_g4_t_v22)) > _g4_s0 ? (0u + sizeof(_g4_t_v22)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v23)) > _g4_s1 ? (0u + sizeof(_g4_t_v23)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v24)) > _g4_s2 ? (16u + sizeof(_g4_t_v24)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v25)) > _g4_s3 ? (20u + sizeof(_g4_t_v25)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v26)) > _g4_s4 ? (24u + sizeof(_g4_t_v26)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v27)) > _g4_s5 ? (28u + sizeof(_g4_t_v27)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v28)) > _g4_s6 ? (32u + sizeof(_g4_t_v28)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v29)) > _g4_s7 ? (36u + sizeof(_g4_t_v29)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v30)) > _g4_s8 ? (40u + sizeof(_g4_t_v30)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_i)) > _g4_s9 ? (44u + sizeof(_g4_t_i)) : _g4_s9,
    _g4_s11 = (64u + sizeof(_g4_t_v32)) > _g4_s10 ? (64u + sizeof(_g4_t_v32)) : _g4_s10,
    _g4_s12 = (80u + sizeof(_g4_t_v33)) > _g4_s11 ? (80u + sizeof(_g4_t_v33)) : _g4_s11,
    _g4_s13 = (192u + sizeof(_g4_t_v34)) > _g4_s12 ? (192u + sizeof(_g4_t_v34)) : _g4_s12,
    _g4_s14 = (196u + sizeof(_g4_t_v35)) > _g4_s13 ? (196u + sizeof(_g4_t_v35)) : _g4_s13,
    _g4_s15 = (200u + sizeof(_g4_t_v36)) > _g4_s14 ? (200u + sizeof(_g4_t_v36)) : _g4_s14,
    _g4_s16 = (228u + sizeof(_g4_t_v37)) > _g4_s15 ? (228u + sizeof(_g4_t_v37)) : _g4_s15,
    _g4_s17 = (236u + sizeof(_g4_t_v38)) > _g4_s16 ? (236u + sizeof(_g4_t_v38)) : _g4_s16,
    _g4_s18 = (304u + sizeof(_g4_t_v39)) > _g4_s17 ? (304u + sizeof(_g4_t_v39)) : _g4_s17,
    _g4_s19 = (324u + sizeof(_g4_t_v40)) > _g4_s18 ? (324u + sizeof(_g4_t_v40)) : _g4_s18,
    _g4_s20 = (416u + sizeof(_g4_t_v41)) > _g4_s19 ? (416u + sizeof(_g4_t_v41)) : _g4_s19,
    _g4_s21 = (420u + sizeof(_g4_t_v42)) > _g4_s20 ? (420u + sizeof(_g4_t_v42)) : _g4_s20,
    _g4_s22 = (421u + sizeof(_g4_t_v43)) > _g4_s21 ? (421u + sizeof(_g4_t_v43)) : _g4_s21,
    _g4_s23 = (424u + sizeof(_g4_t_v44)) > _g4_s22 ? (424u + sizeof(_g4_t_v44)) : _g4_s22,
    _g4_s24 = (428u + sizeof(_g4_t_v45)) > _g4_s23 ? (428u + sizeof(_g4_t_v45)) : _g4_s23,
    _g4_s25 = (432u + sizeof(_g4_t_v46)) > _g4_s24 ? (432u + sizeof(_g4_t_v46)) : _g4_s24,
    _g4_s26 = (436u + sizeof(_g4_t_v47)) > _g4_s25 ? (436u + sizeof(_g4_t_v47)) : _g4_s25
  };
  alignas(16) uint8_t _g4_sf[_g4_s26];
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 0u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 0u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 16u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 20u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 24u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 28u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 32u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 36u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 40u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 44u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 64u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 80u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 192u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 196u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 200u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 228u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 236u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 304u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 324u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 416u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 420u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 421u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 424u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 428u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 432u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 436u);

  v24 = *a2;
  sub_1900810(v39);
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v39[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v34 = (int)(uintptr_t)(&off_20A9DEC);
  *(int *)((char *)&v34 + (uint32_t)*(&off_20A9DEC - 3)) = (int)(uintptr_t)(&off_20A9E00);
  v35 = 0;
  sub_19119D0((int)(uintptr_t)(&v34) + *(uint32_t *)(v34 - 12), 0);
  v34 = (int)(uintptr_t)(&off_20A9E2C);
  v39[0] = (uint32_t)(uintptr_t)(&off_20A9E40);
  sub_190A6D0((int)(uintptr_t)(v36));
  sub_19119D0((int)(uintptr_t)(v39), (int)(uintptr_t)(v36));
  if ( sub_190AE40((int)(uintptr_t)(v36), v24, 8) != 0 )
  {
    sub_1911530((unsigned int)(uintptr_t)(&v34) + *(uint32_t *)(v34 - 12));
  }
  else
  {
    LODWORD(v23) = (uint32_t)(uintptr_t)((char *)&v34 + *(uint32_t *)(v34 - 12));
    HIDWORD(v23) = *(uint32_t *)(v23 + 20) | 4;
    sub_1911530(v23);
  }
  if ( (v40 & 5) != 0 )
  {
    Json::Value::Construct((int)(uintptr_t)(a1), nullptr);
  }
  else
  {
    Json::Value::Construct((int)(uintptr_t)(v32), nullptr);
    Json::Reader::Construct((Json::Reader::Self *)v33);
    Json::Reader::parse_ea119f4b0(v33, (int)(uintptr_t)(&v34), (Json::Value::Self *)v32, 1);
    if ( sub_190AC60((int)(uintptr_t)(v36)) == 0 )
    {
      LODWORD(v22) = (uint32_t)(uintptr_t)((char *)&v34 + *(uint32_t *)(v34 - 12));
      HIDWORD(v22) = *(uint32_t *)(v22 + 20) | 4;
      sub_1911530(v22);
    }
    Json::Value::Construct(a1, (const Json::Value::Self *)v32);
    v3 = (char *)(v33[26] - 12);
    if ( (uint32_t *)v33[26] - 3 != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)v33[26] - 1, 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v3);
    }
    v4 = (char *)(v33[20] - 12);
    if ( (uint32_t *)v33[20] - 3 != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)v33[20] - 1, 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v4);
    }
    v29 = v33[19];
    v28 = v33[16];
    v27 = v33[17];
    v25 = v33[15];
    v30 = v33[12];
    v26 = v33[14];
    for ( i = v33[15] + 4; v29 > i; i += 4 )
    {
      v5 = 0;
      v6 = *(uint32_t *)i + 12;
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
    }
    if ( v29 == v25 )
    {
      for ( j = v30; v28 != j; j += 20 )
      {
        v21 = *((uint32_t *)j + 3);
        if ( (uint32_t *)(v21 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v21 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy((void *)(v21 - 12));
        }
      }
    }
    else
    {
      if ( v30 != v26 )
      {
        v8 = v30;
        do
        {
          v9 = *((uint32_t *)v8 + 3);
          if ( (uint32_t *)(v9 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy((void *)(v9 - 12));
          }
          v8 += 20;
        }
        while ( v26 != v8 );
      }
      if ( v28 != v27 )
      {
        v10 = v27;
        do
        {
          v11 = *((uint32_t *)v10 + 3);
          if ( (uint32_t *)(v11 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v11 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy((void *)(v11 - 12));
          }
          v10 += 20;
        }
        while ( v28 != v10 );
      }
    }
    v12 = (char *)v33[10];
    if ( v33[10] != nullptr )
    {
      v13 = (void **)v33[15];
      v14 = v33[19] + 4;
      if ( v33[19] + 4 > v33[15] )
      {
        do
        {
          v15 = *v13++;
          opDelete(v15);
        }
        while ( v14 > (const char *)v13 );
        v12 = (char *)v33[10];
      }
      opDelete(v12);
    }
    v16 = (char *)v33[0];
    if ( v33[0] != nullptr )
    {
      v17 = (void **)v33[5];
      v18 = v33[9] + 4;
      if ( v33[9] + 4 > v33[5] )
      {
        do
        {
          v19 = *v17++;
          opDelete(v19);
        }
        while ( v18 > (const char *)v17 );
        v16 = (char *)v33[0];
      }
      opDelete(v16);
    }
    Json::Value::Destroy((Json::Value::Self *)v32);
  }
  v34 = (int)(uintptr_t)(&off_20A9E2C);
  v39[0] = (uint32_t)(uintptr_t)(&off_20A9E40);
  v36[0] = (int)(uintptr_t)(&off_20A9DA8);
  sub_190AC60((int)(uintptr_t)(v36));
  sub_1908070(&v38);
  v36[0] = (int)(uintptr_t)(&off_20AB2C8);
  sub_1902180(&v37);
  v34 = (int)(uintptr_t)(&off_20A9DEC);
  *(int *)((char *)&v34 + (uint32_t)*(&off_20A9DEC - 3)) = (int)(uintptr_t)(&off_20A9E00);
  v35 = 0;
  v39[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v39);
  return a1;
}


// ============================================================================
// Address:   0x197eba0 (size: 1667 bytes)
// Symbol:    sub_197EBA0
// Demangled: sub_197EBA0
// ============================================================================
int sub_197EBA0(int a1, const char **a2)
{
  uint8_t v3;
  const char **v4;
  uint8_t v5;
  uint8_t v6;
  uint8_t v7;
  const char **v8;
  uint8_t v9;
  uint8_t v10;
  const char **v11;
  Json::Value::Self *v12;
  float v13; // xmm0_4
  Json::Value::Self *v14;
  float v15; // xmm0_4
  Json::Value::Self *v16;
  float v17; // xmm0_4
  Json::Value::Self *v18;
  float v19; // xmm0_4
  Json::Value::Self *v20;
  float v21; // xmm0_4
  Json::Value::Self *v22;
  float v23; // xmm0_4
  Json::Value::Self *v24;
  float v25; // xmm0_4
  Json::Value::Self *v26;
  float v27; // xmm0_4
  Json::Value::Self *v28;
  float v29; // xmm0_4
  Json::Value::Self *v30;
  Json::Value::Self *v31;
  char v32;
  bool v33;
  float v34;
  typedef const char **_g4_t_v35;
  typedef uint8_t _g4_t_v36[16];
  typedef uint8_t _g4_t_v37[16];
  typedef uint8_t _g4_t_v38[16];
  typedef uint8_t _g4_t_v39[16];
  typedef uint8_t _g4_t_v40[16];
  typedef uint8_t _g4_t_v41[16];
  typedef int (*_g4_t_v42)(Json::Value::Self *, const char **);
  typedef uint8_t _g4_t_v43[16];
  typedef int (*_g4_t_v44)(Json::Value::Self *, const char **);
  typedef uint8_t _g4_t_v45[16];
  typedef float _g4_t_v46;
  typedef float _g4_t_v47;
  typedef float _g4_t_v48;
  typedef float _g4_t_v49;
  typedef float _g4_t_v50;
  typedef float _g4_t_v51;
  typedef float _g4_t_v52;
  typedef float _g4_t_v53;
  typedef float _g4_t_v54;
  typedef int _g4_t_v55;
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (12u + sizeof(_g4_t_v35)) > _g4_s0 ? (12u + sizeof(_g4_t_v35)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v36)) > _g4_s1 ? (16u + sizeof(_g4_t_v36)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v37)) > _g4_s2 ? (32u + sizeof(_g4_t_v37)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v38)) > _g4_s3 ? (48u + sizeof(_g4_t_v38)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v39)) > _g4_s4 ? (64u + sizeof(_g4_t_v39)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v40)) > _g4_s5 ? (80u + sizeof(_g4_t_v40)) : _g4_s5,
    _g4_s7 = (96u + sizeof(_g4_t_v41)) > _g4_s6 ? (96u + sizeof(_g4_t_v41)) : _g4_s6,
    _g4_s8 = (112u + sizeof(_g4_t_v42)) > _g4_s7 ? (112u + sizeof(_g4_t_v42)) : _g4_s7,
    _g4_s9 = (116u + sizeof(_g4_t_v43)) > _g4_s8 ? (116u + sizeof(_g4_t_v43)) : _g4_s8,
    _g4_s10 = (132u + sizeof(_g4_t_v44)) > _g4_s9 ? (132u + sizeof(_g4_t_v44)) : _g4_s9,
    _g4_s11 = (136u + sizeof(_g4_t_v45)) > _g4_s10 ? (136u + sizeof(_g4_t_v45)) : _g4_s10,
    _g4_s12 = (152u + sizeof(_g4_t_v46)) > _g4_s11 ? (152u + sizeof(_g4_t_v46)) : _g4_s11,
    _g4_s13 = (156u + sizeof(_g4_t_v47)) > _g4_s12 ? (156u + sizeof(_g4_t_v47)) : _g4_s12,
    _g4_s14 = (160u + sizeof(_g4_t_v48)) > _g4_s13 ? (160u + sizeof(_g4_t_v48)) : _g4_s13,
    _g4_s15 = (164u + sizeof(_g4_t_v49)) > _g4_s14 ? (164u + sizeof(_g4_t_v49)) : _g4_s14,
    _g4_s16 = (168u + sizeof(_g4_t_v50)) > _g4_s15 ? (168u + sizeof(_g4_t_v50)) : _g4_s15,
    _g4_s17 = (172u + sizeof(_g4_t_v51)) > _g4_s16 ? (172u + sizeof(_g4_t_v51)) : _g4_s16,
    _g4_s18 = (176u + sizeof(_g4_t_v52)) > _g4_s17 ? (176u + sizeof(_g4_t_v52)) : _g4_s17,
    _g4_s19 = (180u + sizeof(_g4_t_v53)) > _g4_s18 ? (180u + sizeof(_g4_t_v53)) : _g4_s18,
    _g4_s20 = (184u + sizeof(_g4_t_v54)) > _g4_s19 ? (184u + sizeof(_g4_t_v54)) : _g4_s19,
    _g4_s21 = (188u + sizeof(_g4_t_v55)) > _g4_s20 ? (188u + sizeof(_g4_t_v55)) : _g4_s20
  };
  alignas(16) uint8_t _g4_sf[_g4_s21];
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 12u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 16u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 32u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 48u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 64u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 80u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 96u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 112u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 116u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 132u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 136u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 152u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 156u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 160u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 164u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 168u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 172u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 176u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 180u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 184u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 188u);

  *(uint8_t *)a1 = 0;
  Json::Value::Construct((int)(uintptr_t)(v36), nullptr);
  if ( (uint8_t)Json::Value::opNe(a2, (const Json::Value::Self *)v36) == 0 )
    goto LABEL_2;
  Json::Value::Construct((Json::Value::Self *)v41, (const Json::Value::Self *)a2);
  Json::Value::Construct((Json::Value::Self *)v39, (const Json::Value::Self *)v41);
  Json::Value::Construct((Json::Value::Self *)v38, (const Json::Value::Self *)v39);
  Json::Value::Construct((Json::Value::Self *)v37, (const Json::Value::Self *)v38);
  Json::Value::Construct((Json::Value::Self *)v40, (const Json::Value::Self *)v37);
  Json::Value::Destroy((Json::Value::Self *)v37);
  Json::Value::Destroy((Json::Value::Self *)v38);
  v42 = sub_197E500;
  Json::Value::Construct((Json::Value::Self *)v43, (const Json::Value::Self *)v40);
  Json::Value::Destroy((Json::Value::Self *)v40);
  Json::Value::Destroy((Json::Value::Self *)v39);
  v44 = v42;
  Json::Value::Construct((Json::Value::Self *)v45, (const Json::Value::Self *)v43);
  if ( (uint8_t)v44((Json::Value::Self *)v45, (const char **)&unk_21404E0) != 0 )
  {
    v35 = (const char **)&unk_21404E0;
    goto LABEL_17;
  }
  v3 = v44((Json::Value::Self *)v45, (const char **)&unk_21404E4);
  v4 = (const char **)&unk_21404E4;
  if ( v3 != 0
    || (v5 = v44((Json::Value::Self *)v45, (const char **)&unk_21404E8), v4 = (const char **)&unk_21404E8, v5 != 0)
    || (v6 = v44((Json::Value::Self *)v45, (const char **)&unk_21404EC), v4 = (const char **)&unk_21404EC, v6 != 0) )
  {
    v35 = v4;
    goto LABEL_17;
  }
  v7 = v44((Json::Value::Self *)v45, (const char **)&dword_21404F0);
  v8 = (const char **)&dword_21404F0;
  if ( v7 != 0 )
    goto LABEL_22;
  v35 = (const char **)(&dword_21404F4);
  if ( (uint8_t)v44((Json::Value::Self *)v45, (const char **)(&dword_21404F4)) != 0 )
    goto LABEL_17;
  v9 = v44((Json::Value::Self *)v45, (const char **)(&dword_21404F8));
  v8 = (const char **)(&dword_21404F8);
  if ( v9 != 0 )
  {
LABEL_22:
    v35 = v8;
  }
  else if ( (uint8_t)v44((Json::Value::Self *)v45, (const char **)(&dword_21404FC)) != 0 )
  {
    v35 = (const char **)(&dword_21404FC);
  }
  else
  {
    v35 = (const char **)(&dword_2140500);
    if ( (uint8_t)v44((Json::Value::Self *)v45, (const char **)(&dword_2140500)) == 0 )
    {
      v35 = (const char **)(&dword_2140504);
      if ( (uint8_t)v44((Json::Value::Self *)v45, (const char **)(&dword_2140504)) == 0 )
      {
        v10 = v44((Json::Value::Self *)v45, (const char **)(&dword_2140508));
        v11 = (const char **)&unk_214050C;
        if ( v10 != 0 )
          v11 = (const char **)(&dword_2140508);
        v35 = v11;
      }
    }
  }
LABEL_17:
  Json::Value::Destroy((Json::Value::Self *)v45);
  Json::Value::Destroy((Json::Value::Self *)v43);
  Json::Value::Destroy((Json::Value::Self *)v41);
  if ( v35 != (const char **)&unk_214050C )
  {
LABEL_2:
    Json::Value::Destroy((Json::Value::Self *)v36);
    return a1;
  }
  Json::Value::Destroy((Json::Value::Self *)v36);
  v12 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)a2, "left");
  v13 = Json::Value::asDouble(v12);
  v46 = v13;
  v14 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)a2, "leftOffset");
  v15 = Json::Value::asDouble(v14);
  v47 = v15;
  v16 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)a2, "right");
  v17 = Json::Value::asDouble(v16);
  v48 = v17;
  v18 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)a2, "rightOffset");
  v19 = Json::Value::asDouble(v18);
  v49 = v19;
  v20 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)a2, (const char *)&off_1B29E4F);
  v21 = Json::Value::asDouble(v20);
  v50 = v21;
  v22 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)a2, "topOffset");
  v23 = Json::Value::asDouble(v22);
  v51 = v23;
  v24 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)a2, "bottom");
  v25 = Json::Value::asDouble(v24);
  v52 = v25;
  v26 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)a2, "bottomOffset");
  v27 = Json::Value::asDouble(v26);
  v53 = v27;
  v28 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)a2, "aspectRatio");
  v29 = Json::Value::asDouble(v28);
  v54 = v29;
  v30 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)a2, "keepAspectRatioUsingWidth");
  LOBYTE(v55) = Json::Value::asBool(v30);
  v31 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)a2, "keepAspectRatioUsingHeight");
  v32 = Json::Value::asBool(v31);
  v33 = *(uint8_t *)a1 == 0;
  BYTE1(v55) = v32;
  if ( !v33 )
  {
    *(float *)(a1 + 4) = v46;
    *(float *)(a1 + 8) = v47;
    *(float *)(a1 + 12) = v48;
    *(float *)(a1 + 16) = v49;
    *(float *)(a1 + 20) = v50;
    *(float *)(a1 + 24) = v51;
    *(float *)(a1 + 28) = v52;
    *(float *)(a1 + 32) = v53;
    *(float *)(a1 + 36) = v54;
    *(uint16_t *)(a1 + 40) = v55;
    return a1;
  }
  v34 = v46;
  *(uint8_t *)a1 = 1;
  *(float *)(a1 + 4) = v34;
  *(float *)(a1 + 8) = v47;
  *(float *)(a1 + 12) = v48;
  *(float *)(a1 + 16) = v49;
  *(float *)(a1 + 20) = v50;
  *(float *)(a1 + 24) = v51;
  *(float *)(a1 + 28) = v52;
  *(float *)(a1 + 32) = v53;
  *(float *)(a1 + 36) = v54;
  *(uint32_t *)(a1 + 40) = v55;
  return a1;
}


// ============================================================================
// Address:   0x197f230 (size: 4438 bytes)
// Symbol:    sub_197F230
// Demangled: sub_197F230
// ============================================================================
uint8_t *sub_197F230(uint8_t *a1, const char **a2)
{
  char v2; // di
  void *v4;
  void *v5;
  size_t v6;
  size_t v7;
  size_t v8;
  int v9;
  int v10;
  size_t v11;
  size_t v12;
  int v13;
  size_t **v14;
  size_t *v15;
  uint32_t *v16;
  bool v17;
  uint32_t *v18;
  uint32_t *v19;
  const char **v20;
  const char **v21;
  char *v22;
  size_t *v23;
  size_t v24;
  int v25;
  int v26;
  int v27;
  size_t *v28;
  char *v29;
  size_t *v30;
  int *v31;
  uint32_t *v32;
  int *v33;
  size_t v34;
  unsigned int v35;
  int v36;
  int *v37;
  int v38;
  size_t **v39;
  size_t *v40;
  size_t v41;
  unsigned int v42;
  int v43;
  size_t v44;
  size_t v45;
  int v46;
  size_t **v47;
  size_t i;
  size_t *v49;
  size_t *v50;
  size_t v51;
  int v52;
  size_t *v53;
  size_t v54;
  size_t v55;
  size_t **v56;
  int v57;
  int v58;
  unsigned int v59;
  size_t v60;
  size_t v61;
  int v62;
  unsigned int v63;
  unsigned int v64;
  uint32_t *v65;
  char v66;
  uint32_t *v67;
  size_t v68;
  unsigned int v69;
  int v70;
  size_t v71;
  int v72;
  int v73;
  unsigned int v74;
  int v75;
  size_t v76;
  unsigned int v77;
  int v78;
  unsigned int v79;
  uint32_t *v80;
  uint32_t *v81;
  uint32_t *v82;
  uint32_t *v83;
  size_t v84;
  unsigned int v85;
  int v86;
  size_t v87;
  int v88;
  int v89;
  int v90;
  size_t v91;
  unsigned int v92;
  int v93;
  unsigned int v94;
  int *v95;
  int v96;
  int v97;
  size_t **v98;
  int v99;
  unsigned int v100;
  unsigned int v101;
  int v102;
  unsigned int v103;
  int *v104;
  uint32_t *v105;
  uint32_t *j;
  unsigned int v107;
  int v108;
  unsigned int v109;
  size_t *v110;
  size_t v111;
  unsigned int v112;
  int v113;
  int v114;
  size_t *v115;
  size_t v116;
  unsigned int v117;
  uint32_t *v118;
  size_t v119;
  unsigned int v120;
  int v121;
  unsigned int v122;
  int v123;
  unsigned int v124;
  size_t v125;
  size_t v126;
  size_t v127;
  unsigned int v128;
  int v129;
  int v130;
  typedef char _g4_t_v131;
  typedef uint32_t *_g4_t_v132;
  typedef size_t _g4_t_v133;
  typedef size_t _g4_t_n;
  typedef size_t _g4_t_na;
  typedef const void *_g4_t_nb;
  typedef size_t _g4_t_nc;
  typedef size_t *_g4_t_nd;
  typedef size_t _g4_t_ne;
  typedef size_t _g4_t_nf;
  typedef size_t _g4_t_ng;
  typedef size_t _g4_t_nh;
  typedef size_t _g4_t_ni;
  typedef size_t _g4_t_nk;
  typedef size_t _g4_t_nj;
  typedef char *_g4_t_v146;
  typedef int *_g4_t_v147;
  typedef size_t *_g4_t_v148;
  typedef size_t **_g4_t_v149;
  typedef int *_g4_t_v150;
  typedef const char **_g4_t_v151;
  typedef const char **_g4_t_v152;
  typedef size_t **_g4_t_v153;
  typedef size_t _g4_t_v154;
  typedef size_t _g4_t_v155;
  typedef uint8_t *_g4_t_v156;
  typedef const char **_g4_t_v157;
  typedef size_t _g4_t_v158;
  typedef char _g4_t_v159;
  typedef size_t _g4_t_v160;
  typedef char _g4_t_v161;
  typedef const void *_g4_t_s1;
  typedef void *_g4_t_s1a;
  typedef const void *_g4_t_s1b;
  typedef size_t **_g4_t_v165;
  typedef size_t **_g4_t_v166;
  typedef const void *_g4_t_v167;
  typedef size_t **_g4_t_v168;
  typedef size_t **_g4_t_v169;
  typedef char *_g4_t_v170;
  typedef int *_g4_t_v171;
  typedef size_t **_g4_t_v172;
  typedef size_t **_g4_t_v173;
  typedef size_t **_g4_t_v174;
  typedef const char *_g4_t_s2;
  typedef char *_g4_t_s2a;
  typedef size_t **_g4_t_s2b;
  typedef void *_g4_t_s2c;
  typedef size_t *_g4_t_v179;
  typedef size_t *_g4_t_v180;
  typedef void *_g4_t_v181;
  typedef size_t *_g4_t_v182[3];
  typedef void *_g4_t_v183;
  typedef const char **_g4_t_v184;
  typedef uint8_t _g4_t_v185[16];
  typedef int _g4_t_v186;
  typedef int _g4_t_v187;
  typedef void *_g4_t_v188;
  typedef size_t **_g4_t_v189;
  typedef size_t **_g4_t_v190;
  typedef int _g4_t_v191;
  typedef uint8_t **_g4_t_v192;
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (0u + sizeof(_g4_t_v131)) > _g4_s0 ? (0u + sizeof(_g4_t_v131)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v132)) > _g4_s1 ? (4u + sizeof(_g4_t_v132)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v133)) > _g4_s2 ? (16u + sizeof(_g4_t_v133)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_n)) > _g4_s3 ? (20u + sizeof(_g4_t_n)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_na)) > _g4_s4 ? (20u + sizeof(_g4_t_na)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_nb)) > _g4_s5 ? (20u + sizeof(_g4_t_nb)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_nc)) > _g4_s6 ? (20u + sizeof(_g4_t_nc)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_nd)) > _g4_s7 ? (20u + sizeof(_g4_t_nd)) : _g4_s7,
    _g4_s9 = (20u + sizeof(_g4_t_ne)) > _g4_s8 ? (20u + sizeof(_g4_t_ne)) : _g4_s8,
    _g4_s10 = (20u + sizeof(_g4_t_nf)) > _g4_s9 ? (20u + sizeof(_g4_t_nf)) : _g4_s9,
    _g4_s11 = (20u + sizeof(_g4_t_ng)) > _g4_s10 ? (20u + sizeof(_g4_t_ng)) : _g4_s10,
    _g4_s12 = (20u + sizeof(_g4_t_nh)) > _g4_s11 ? (20u + sizeof(_g4_t_nh)) : _g4_s11,
    _g4_s13 = (20u + sizeof(_g4_t_ni)) > _g4_s12 ? (20u + sizeof(_g4_t_ni)) : _g4_s12,
    _g4_s14 = (20u + sizeof(_g4_t_nk)) > _g4_s13 ? (20u + sizeof(_g4_t_nk)) : _g4_s13,
    _g4_s15 = (20u + sizeof(_g4_t_nj)) > _g4_s14 ? (20u + sizeof(_g4_t_nj)) : _g4_s14,
    _g4_s16 = (24u + sizeof(_g4_t_v146)) > _g4_s15 ? (24u + sizeof(_g4_t_v146)) : _g4_s15,
    _g4_s17 = (24u + sizeof(_g4_t_v147)) > _g4_s16 ? (24u + sizeof(_g4_t_v147)) : _g4_s16,
    _g4_s18 = (24u + sizeof(_g4_t_v148)) > _g4_s17 ? (24u + sizeof(_g4_t_v148)) : _g4_s17,
    _g4_s19 = (24u + sizeof(_g4_t_v149)) > _g4_s18 ? (24u + sizeof(_g4_t_v149)) : _g4_s18,
    _g4_s20 = (24u + sizeof(_g4_t_v150)) > _g4_s19 ? (24u + sizeof(_g4_t_v150)) : _g4_s19,
    _g4_s21 = (28u + sizeof(_g4_t_v151)) > _g4_s20 ? (28u + sizeof(_g4_t_v151)) : _g4_s20,
    _g4_s22 = (36u + sizeof(_g4_t_v152)) > _g4_s21 ? (36u + sizeof(_g4_t_v152)) : _g4_s21,
    _g4_s23 = (40u + sizeof(_g4_t_v153)) > _g4_s22 ? (40u + sizeof(_g4_t_v153)) : _g4_s22,
    _g4_s24 = (40u + sizeof(_g4_t_v154)) > _g4_s23 ? (40u + sizeof(_g4_t_v154)) : _g4_s23,
    _g4_s25 = (40u + sizeof(_g4_t_v155)) > _g4_s24 ? (40u + sizeof(_g4_t_v155)) : _g4_s24,
    _g4_s26 = (44u + sizeof(_g4_t_v156)) > _g4_s25 ? (44u + sizeof(_g4_t_v156)) : _g4_s25,
    _g4_s27 = (48u + sizeof(_g4_t_v157)) > _g4_s26 ? (48u + sizeof(_g4_t_v157)) : _g4_s26,
    _g4_s28 = (52u + sizeof(_g4_t_v158)) > _g4_s27 ? (52u + sizeof(_g4_t_v158)) : _g4_s27,
    _g4_s29 = (52u + sizeof(_g4_t_v159)) > _g4_s28 ? (52u + sizeof(_g4_t_v159)) : _g4_s28,
    _g4_s30 = (52u + sizeof(_g4_t_v160)) > _g4_s29 ? (52u + sizeof(_g4_t_v160)) : _g4_s29,
    _g4_s31 = (52u + sizeof(_g4_t_v161)) > _g4_s30 ? (52u + sizeof(_g4_t_v161)) : _g4_s30,
    _g4_s32 = (60u + sizeof(_g4_t_s1)) > _g4_s31 ? (60u + sizeof(_g4_t_s1)) : _g4_s31,
    _g4_s33 = (60u + sizeof(_g4_t_s1a)) > _g4_s32 ? (60u + sizeof(_g4_t_s1a)) : _g4_s32,
    _g4_s34 = (60u + sizeof(_g4_t_s1b)) > _g4_s33 ? (60u + sizeof(_g4_t_s1b)) : _g4_s33,
    _g4_s35 = (64u + sizeof(_g4_t_v165)) > _g4_s34 ? (64u + sizeof(_g4_t_v165)) : _g4_s34,
    _g4_s36 = (64u + sizeof(_g4_t_v166)) > _g4_s35 ? (64u + sizeof(_g4_t_v166)) : _g4_s35,
    _g4_s37 = (64u + sizeof(_g4_t_v167)) > _g4_s36 ? (64u + sizeof(_g4_t_v167)) : _g4_s36,
    _g4_s38 = (64u + sizeof(_g4_t_v168)) > _g4_s37 ? (64u + sizeof(_g4_t_v168)) : _g4_s37,
    _g4_s39 = (64u + sizeof(_g4_t_v169)) > _g4_s38 ? (64u + sizeof(_g4_t_v169)) : _g4_s38,
    _g4_s40 = (64u + sizeof(_g4_t_v170)) > _g4_s39 ? (64u + sizeof(_g4_t_v170)) : _g4_s39,
    _g4_s41 = (64u + sizeof(_g4_t_v171)) > _g4_s40 ? (64u + sizeof(_g4_t_v171)) : _g4_s40,
    _g4_s42 = (64u + sizeof(_g4_t_v172)) > _g4_s41 ? (64u + sizeof(_g4_t_v172)) : _g4_s41,
    _g4_s43 = (64u + sizeof(_g4_t_v173)) > _g4_s42 ? (64u + sizeof(_g4_t_v173)) : _g4_s42,
    _g4_s44 = (64u + sizeof(_g4_t_v174)) > _g4_s43 ? (64u + sizeof(_g4_t_v174)) : _g4_s43,
    _g4_s45 = (68u + sizeof(_g4_t_s2)) > _g4_s44 ? (68u + sizeof(_g4_t_s2)) : _g4_s44,
    _g4_s46 = (68u + sizeof(_g4_t_s2a)) > _g4_s45 ? (68u + sizeof(_g4_t_s2a)) : _g4_s45,
    _g4_s47 = (68u + sizeof(_g4_t_s2b)) > _g4_s46 ? (68u + sizeof(_g4_t_s2b)) : _g4_s46,
    _g4_s48 = (68u + sizeof(_g4_t_s2c)) > _g4_s47 ? (68u + sizeof(_g4_t_s2c)) : _g4_s47,
    _g4_s49 = (96u + sizeof(_g4_t_v179)) > _g4_s48 ? (96u + sizeof(_g4_t_v179)) : _g4_s48,
    _g4_s50 = (108u + sizeof(_g4_t_v180)) > _g4_s49 ? (108u + sizeof(_g4_t_v180)) : _g4_s49,
    _g4_s51 = (112u + sizeof(_g4_t_v181)) > _g4_s50 ? (112u + sizeof(_g4_t_v181)) : _g4_s50,
    _g4_s52 = (116u + sizeof(_g4_t_v182)) > _g4_s51 ? (116u + sizeof(_g4_t_v182)) : _g4_s51,
    _g4_s53 = (128u + sizeof(_g4_t_v183)) > _g4_s52 ? (128u + sizeof(_g4_t_v183)) : _g4_s52,
    _g4_s54 = (132u + sizeof(_g4_t_v184)) > _g4_s53 ? (132u + sizeof(_g4_t_v184)) : _g4_s53,
    _g4_s55 = (144u + sizeof(_g4_t_v185)) > _g4_s54 ? (144u + sizeof(_g4_t_v185)) : _g4_s54,
    _g4_s56 = (160u + sizeof(_g4_t_v186)) > _g4_s55 ? (160u + sizeof(_g4_t_v186)) : _g4_s55,
    _g4_s57 = (164u + sizeof(_g4_t_v187)) > _g4_s56 ? (164u + sizeof(_g4_t_v187)) : _g4_s56,
    _g4_s58 = (168u + sizeof(_g4_t_v188)) > _g4_s57 ? (168u + sizeof(_g4_t_v188)) : _g4_s57,
    _g4_s59 = (172u + sizeof(_g4_t_v189)) > _g4_s58 ? (172u + sizeof(_g4_t_v189)) : _g4_s58,
    _g4_s60 = (176u + sizeof(_g4_t_v190)) > _g4_s59 ? (176u + sizeof(_g4_t_v190)) : _g4_s59,
    _g4_s61 = (180u + sizeof(_g4_t_v191)) > _g4_s60 ? (180u + sizeof(_g4_t_v191)) : _g4_s60,
    _g4_s62 = (200u + sizeof(_g4_t_v192)) > _g4_s61 ? (200u + sizeof(_g4_t_v192)) : _g4_s61
  };
  alignas(16) uint8_t _g4_sf[_g4_s62];
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 0u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 4u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 16u);
  _g4_t_n &n = *reinterpret_cast<_g4_t_n *>(_g4_sf + 20u);
  _g4_t_na &na = *reinterpret_cast<_g4_t_na *>(_g4_sf + 20u);
  _g4_t_nb &nb = *reinterpret_cast<_g4_t_nb *>(_g4_sf + 20u);
  _g4_t_nc &nc = *reinterpret_cast<_g4_t_nc *>(_g4_sf + 20u);
  _g4_t_nd &nd = *reinterpret_cast<_g4_t_nd *>(_g4_sf + 20u);
  _g4_t_ne &ne = *reinterpret_cast<_g4_t_ne *>(_g4_sf + 20u);
  _g4_t_nf &nf = *reinterpret_cast<_g4_t_nf *>(_g4_sf + 20u);
  _g4_t_ng &ng = *reinterpret_cast<_g4_t_ng *>(_g4_sf + 20u);
  _g4_t_nh &nh = *reinterpret_cast<_g4_t_nh *>(_g4_sf + 20u);
  _g4_t_ni &ni = *reinterpret_cast<_g4_t_ni *>(_g4_sf + 20u);
  _g4_t_nk &nk = *reinterpret_cast<_g4_t_nk *>(_g4_sf + 20u);
  _g4_t_nj &nj = *reinterpret_cast<_g4_t_nj *>(_g4_sf + 20u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 24u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 24u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 24u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 24u);
  _g4_t_v150 &v150 = *reinterpret_cast<_g4_t_v150 *>(_g4_sf + 24u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 28u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 36u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 40u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 40u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 40u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 44u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 48u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 52u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 52u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 52u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 52u);
  _g4_t_s1 &s1 = *reinterpret_cast<_g4_t_s1 *>(_g4_sf + 60u);
  _g4_t_s1a &s1a = *reinterpret_cast<_g4_t_s1a *>(_g4_sf + 60u);
  _g4_t_s1b &s1b = *reinterpret_cast<_g4_t_s1b *>(_g4_sf + 60u);
  _g4_t_v165 &v165 = *reinterpret_cast<_g4_t_v165 *>(_g4_sf + 64u);
  _g4_t_v166 &v166 = *reinterpret_cast<_g4_t_v166 *>(_g4_sf + 64u);
  _g4_t_v167 &v167 = *reinterpret_cast<_g4_t_v167 *>(_g4_sf + 64u);
  _g4_t_v168 &v168 = *reinterpret_cast<_g4_t_v168 *>(_g4_sf + 64u);
  _g4_t_v169 &v169 = *reinterpret_cast<_g4_t_v169 *>(_g4_sf + 64u);
  _g4_t_v170 &v170 = *reinterpret_cast<_g4_t_v170 *>(_g4_sf + 64u);
  _g4_t_v171 &v171 = *reinterpret_cast<_g4_t_v171 *>(_g4_sf + 64u);
  _g4_t_v172 &v172 = *reinterpret_cast<_g4_t_v172 *>(_g4_sf + 64u);
  _g4_t_v173 &v173 = *reinterpret_cast<_g4_t_v173 *>(_g4_sf + 64u);
  _g4_t_v174 &v174 = *reinterpret_cast<_g4_t_v174 *>(_g4_sf + 64u);
  _g4_t_s2 &s2 = *reinterpret_cast<_g4_t_s2 *>(_g4_sf + 68u);
  _g4_t_s2a &s2a = *reinterpret_cast<_g4_t_s2a *>(_g4_sf + 68u);
  _g4_t_s2b &s2b = *reinterpret_cast<_g4_t_s2b *>(_g4_sf + 68u);
  _g4_t_s2c &s2c = *reinterpret_cast<_g4_t_s2c *>(_g4_sf + 68u);
  _g4_t_v179 &v179 = *reinterpret_cast<_g4_t_v179 *>(_g4_sf + 96u);
  _g4_t_v180 &v180 = *reinterpret_cast<_g4_t_v180 *>(_g4_sf + 108u);
  _g4_t_v181 &v181 = *reinterpret_cast<_g4_t_v181 *>(_g4_sf + 112u);
  _g4_t_v182 &v182 = *reinterpret_cast<_g4_t_v182 *>(_g4_sf + 116u);
  _g4_t_v183 &v183 = *reinterpret_cast<_g4_t_v183 *>(_g4_sf + 128u);
  _g4_t_v184 &v184 = *reinterpret_cast<_g4_t_v184 *>(_g4_sf + 132u);
  _g4_t_v185 &v185 = *reinterpret_cast<_g4_t_v185 *>(_g4_sf + 144u);
  _g4_t_v186 &v186 = *reinterpret_cast<_g4_t_v186 *>(_g4_sf + 160u);
  _g4_t_v187 &v187 = *reinterpret_cast<_g4_t_v187 *>(_g4_sf + 164u);
  _g4_t_v188 &v188 = *reinterpret_cast<_g4_t_v188 *>(_g4_sf + 168u);
  _g4_t_v189 &v189 = *reinterpret_cast<_g4_t_v189 *>(_g4_sf + 172u);
  _g4_t_v190 &v190 = *reinterpret_cast<_g4_t_v190 *>(_g4_sf + 176u);
  _g4_t_v191 &v191 = *reinterpret_cast<_g4_t_v191 *>(_g4_sf + 180u);
  _g4_t_v192 &v192 = *reinterpret_cast<_g4_t_v192 *>(_g4_sf + 200u);

  v192 = &a1;
  v156 = a1;
  v152 = a2;
  *a1 = 0;
  Json::Value::Construct((int)(uintptr_t)(v185), nullptr);
  v2 = Json::Value::opNe(v152, (const Json::Value::Self *)v185);
  Json::Value::Destroy((Json::Value::Self *)v185);
  if ( v2 == 0 )
    return v156;
  v189 = (size_t **)&v187;
  v190 = (size_t **)&v187;
  v187 = 0;
  v188 = nullptr;
  v191 = 0;
  Json::Value::getMemberNames((int)(uintptr_t)(v152), (Json::Value::Self *)&v183, v152);
  v151 = v184;
  if ( v183 == v184 )
    goto LABEL_22;
  v157 = (const char **)v183;
  do
  {
    v4 = Json::Value::opIndex((Json::Value::Self *)v152, v157);
    Json::Value::asString((Json::Value::Self *)&v180, (int)(uintptr_t)(v4));
    v5 = v188;
    if ( v188 != nullptr )
    {
      v165 = (size_t **)&v187;
      s2 = *v157;
      v6 = *((uint32_t *)*v157 - 3);
      do
      {
        while ( 1 )
        {
          v7 = *(uint32_t *)(*((uint32_t *)v5 + 4) - 12);
          v8 = v7;
          n = v6;
          if ( v6 <= v7 )
            v8 = v6;
          v9 = memcmp(*((const void **)v5 + 4), s2, v8);
          v6 = n;
          v10 = v7 - n;
          if ( v9 == 0 )
            v9 = v10;
          if ( v9 < 0 )
            break;
          v165 = (size_t **)v5;
          v5 = *((void **)v5 + 2);
          if ( v5 == nullptr )
            goto LABEL_14;
        }
        v5 = *((void **)v5 + 3);
      }
      while ( v5 != nullptr );
LABEL_14:
      if ( v165 != (size_t **)&v187 )
      {
        v11 = *(v165[4] - 3);
        v12 = v11;
        if ( n <= v11 )
          v12 = n;
        v13 = memcmp(s2, v165[4], v12);
        if ( v13 == 0 )
          v13 = n - v11;
        v14 = v165 + 5;
        if ( v13 >= 0 )
          goto LABEL_20;
      }
    }
    else
    {
      v165 = (size_t **)&v187;
    }
    v179 = (size_t *)(&dword_213B814);
    g4_std::string::construct_copy((size_t **)&v181, (size_t **)v157);
    g4_std::string::construct_copy(v182, &v179);
    if ( v165 == (size_t **)&v187 )
    {
      if ( v191 == 0 )
        goto LABEL_80;
      v167 = v181;
      s2b = v190;
      v44 = *(v190[4] - 3);
      v45 = v44;
      nc = *((uint32_t *)v181 - 3);
      v148 = v190[4];
      if ( nc <= v44 )
        v45 = *((uint32_t *)v181 - 3);
      s1a = (void *)v45;
      v46 = memcmp(v190[4], v181, v45);
      if ( v46 == 0 )
        v46 = v44 - nc;
      if ( v46 < 0 )
      {
        LOBYTE(v59) = 1;
        if ( s2b != (size_t **)&v187 )
        {
          v100 = memcmp(v167, v148, (size_t)s1a);
          if ( v100 == 0 )
            v100 = nc - v44;
          v59 = v100 >> 31;
        }
      }
      else
      {
LABEL_80:
        if ( v188 != nullptr )
        {
          v47 = (size_t **)v188;
          s1b = v181;
          v154 = *((uint32_t *)v181 - 3);
          for ( i = v154; ; i = v154 )
          {
            v50 = v47[4];
            v51 = *(v50 - 3);
            if ( v154 > v51 )
              i = *(v50 - 3);
            s2c = (void *)i;
            nd = v47[4];
            v149 = v47;
            v52 = memcmp(s1b, nd, i);
            if ( v52 == 0 )
              v52 = v154 - v51;
            if ( v52 < 0 )
            {
              v49 = v149[2];
              v159 = 1;
              if ( v49 == nullptr )
                goto LABEL_90;
            }
            else
            {
              v49 = v149[3];
              v159 = 0;
              if ( v49 == nullptr )
              {
LABEL_90:
                v168 = v149;
                v53 = nd;
                v54 = v154;
                v55 = (size_t)s2c;
                s2b = v149;
                v56 = v149;
                if ( v159 == 0 )
                  goto LABEL_91;
                goto LABEL_152;
              }
            }
            v47 = (size_t **)v49;
          }
        }
        v56 = (size_t **)&v187;
        v168 = (size_t **)&v187;
LABEL_152:
        if ( v189 == v56 )
        {
          LOBYTE(v124) = 1;
          if ( v56 != (size_t **)&v187 )
          {
            v125 = *((uint32_t *)v181 - 3);
            v126 = v125;
            v127 = *(v168[4] - 3);
            if ( v127 <= v125 )
              v126 = *(v168[4] - 3);
            v128 = v125 - v127;
            v129 = memcmp(v181, v168[4], v126);
            if ( v129 != 0 )
              v128 = v129;
            v124 = v128 >> 31;
          }
          v130 = opNew(0x18u);
          if ( v130 != -16 )
          {
            g4_std::string::construct_copy((size_t **)(v130 + 16), (size_t **)&v181);
            g4_std::string::construct_copy((size_t **)(v130 + 20), v182);
          }
          v132 = (uint32_t *)v130;
          v14 = (size_t **)(v130 + 20);
          sub_1904970(v124, v132, v168, &v187);
          ++v191;
          goto LABEL_49;
        }
        v97 = sub_19048F0(v56);
        v53 = *(size_t **)(v97 + 16);
        s1b = v181;
        s2b = v168;
        v51 = *(v53 - 3);
        v54 = *((uint32_t *)v181 - 3);
        v55 = v51;
        v168 = (size_t **)v97;
        if ( v54 <= v51 )
          v55 = *((uint32_t *)v181 - 3);
LABEL_91:
        ne = v54;
        v57 = memcmp(v53, s1b, v55);
        v58 = v51 - ne;
        if ( v57 == 0 )
          v57 = v58;
        v14 = v168 + 5;
        if ( v57 >= 0 )
          goto LABEL_49;
        LOBYTE(v59) = 1;
        if ( s2b != (size_t **)&v187 )
        {
          v60 = *(s2b[4] - 3);
          v61 = v60;
          if ( ne <= v60 )
            v61 = ne;
          v62 = memcmp(s1b, s2b[4], v61);
          v63 = ne - v60;
          v64 = v62;
          if ( v62 == 0 )
            v64 = v63;
          v59 = v64 >> 31;
        }
      }
      v172 = (size_t **)opNew(0x18u);
      v14 = v172 + 5;
      if ( v172 != (size_t **)-16 )
      {
        g4_std::string::construct_copy(v172 + 4, (size_t **)&v181);
        g4_std::string::construct_copy(v14, v182);
      }
      sub_1904970(v59, v172, s2b, &v187);
LABEL_167:
      ++v191;
      goto LABEL_49;
    }
    s1 = v181;
    v23 = v165[4];
    v24 = *((uint32_t *)v181 - 3);
    s2a = (char *)v24;
    na = *(v23 - 3);
    if ( na <= v24 )
      v24 = *(v23 - 3);
    v25 = memcmp(v181, v165[4], v24);
    v26 = (int)(uintptr_t)(&s2a[-na]);
    if ( v25 != 0 )
      v26 = v25;
    if ( v26 < 0 )
    {
      v153 = v189;
      if ( v189 == v165 )
      {
        v166 = (size_t **)opNew(0x18u);
        v14 = v166 + 5;
        if ( v166 != (size_t **)-16 )
        {
          g4_std::string::construct_copy(v166 + 4, (size_t **)&v181);
          g4_std::string::construct_copy(v14, v182);
        }
        goto LABEL_73;
      }
      v31 = (int *)sub_1904940(v165);
      v32 = (uint32_t *)v31[4];
      v33 = v31;
      v34 = (size_t)s2a;
      v35 = *(v32 - 3);
      if ( v35 <= (unsigned int)(uintptr_t)(s2a) )
        v34 = *(v32 - 3);
      v158 = v34;
      nb = v32;
      v147 = v33;
      v36 = memcmp(v32, s1, v34);
      v37 = v147;
      if ( v36 == 0 )
        v36 = v35 - (uint32_t)(uintptr_t)(s2a);
      if ( v36 < 0 )
      {
        if ( v147[3] != 0 )
        {
          v38 = opNew(0x18u);
          if ( v38 != -16 )
          {
            g4_std::string::construct_copy((size_t **)(v38 + 16), (size_t **)&v181);
            g4_std::string::construct_copy((size_t **)(v38 + 20), v182);
          }
          v14 = (size_t **)(v38 + 20);
          sub_1904970(1, (uint32_t *)v38, v165, &v187);
          ++v191;
          goto LABEL_49;
        }
        LOBYTE(v101) = 1;
        if ( v147 != &v187 )
        {
          v102 = memcmp(s1, nb, v158);
          v37 = v147;
          v103 = (unsigned int)(uintptr_t)(&s2a[-v35]);
          if ( v102 != 0 )
            v103 = v102;
          v101 = v103 >> 31;
        }
        v150 = v37;
        v173 = (size_t **)opNew(0x18u);
        v14 = v173 + 5;
        v104 = v150;
        if ( v173 != (size_t **)-16 )
        {
          g4_std::string::construct_copy(v173 + 4, (size_t **)&v181);
          g4_std::string::construct_copy(v14, v182);
          v104 = v150;
        }
        sub_1904970(v101, v173, v104, &v187);
        goto LABEL_167;
      }
      v65 = (uint32_t *)(v188);
      if ( v188 != nullptr )
      {
        do
        {
          while ( 1 )
          {
            v67 = (uint32_t *)v65[4];
            v68 = (size_t)s2a;
            v69 = *(v67 - 3);
            if ( v69 <= (unsigned int)(uintptr_t)(s2a) )
              v68 = *(v67 - 3);
            v133 = v68;
            nf = (size_t)v65;
            v70 = memcmp(s1, v67, v68);
            if ( v70 == 0 )
              v70 = (int)(uintptr_t)(&s2a[-v69]);
            if ( v70 >= 0 )
              break;
            v65 = *(uint32_t **)(nf + 8);
            v66 = 1;
            if ( v65 == nullptr )
              goto LABEL_109;
          }
          v65 = *(uint32_t **)(nf + 12);
          v66 = 0;
        }
        while ( v65 != nullptr );
LABEL_109:
        v171 = (int *)nf;
        v71 = v133;
        v160 = nf;
        v95 = (int *)nf;
        if ( v66 == 0 )
          goto LABEL_110;
      }
      else
      {
        v95 = &v187;
        v171 = &v187;
      }
      if ( v153 == (size_t **)v95 )
      {
        LOBYTE(v117) = 1;
        if ( v95 != &v187 )
        {
          v118 = (uint32_t *)v95[4];
          v119 = (size_t)s2a;
          v120 = *(v118 - 3);
          if ( v120 <= (unsigned int)(uintptr_t)(s2a) )
            v119 = *(v118 - 3);
          v121 = memcmp(s1, v118, v119);
          v122 = (unsigned int)(uintptr_t)(&s2a[-v120]);
          if ( v121 != 0 )
            v122 = v121;
          v117 = v122 >> 31;
        }
        v123 = opNew(0x18u);
        if ( v123 != -16 )
        {
          g4_std::string::construct_copy((size_t **)(v123 + 16), (size_t **)&v181);
          g4_std::string::construct_copy((size_t **)(v123 + 20), v182);
        }
        v131 = v117;
        v14 = (size_t **)(v123 + 20);
        sub_1904970(v131, (uint32_t *)v123, v171, &v187);
        ++v191;
        goto LABEL_49;
      }
      v96 = sub_19048F0(v95);
      v67 = *(uint32_t **)(v96 + 16);
      v71 = (size_t)s2a;
      v160 = (size_t)v171;
      v171 = (int *)v96;
      v69 = *(v67 - 3);
      if ( (unsigned int)(uintptr_t)(s2a) > v69 )
        v71 = *(v67 - 3);
LABEL_110:
      v72 = memcmp(v67, s1, v71);
      v73 = v69 - (uint32_t)(uintptr_t)(s2a);
      if ( v72 == 0 )
        v72 = v73;
      v14 = (size_t **)(v171 + 5);
      if ( v72 >= 0 )
        goto LABEL_49;
      LOBYTE(v74) = 1;
      if ( (int *)v160 != &v187 )
      {
        v75 = *(uint32_t *)(v160 + 16);
        v76 = (size_t)s2a;
        v77 = *(uint32_t *)(v75 - 12);
        if ( v77 <= (unsigned int)(uintptr_t)(s2a) )
          v76 = *(uint32_t *)(v75 - 12);
        v78 = memcmp(s1, *(const void **)(v160 + 16), v76);
        v79 = (unsigned int)(uintptr_t)(&s2a[-v77]);
        if ( v78 != 0 )
          v79 = v78;
        v74 = v79 >> 31;
      }
      v169 = (size_t **)opNew(0x18u);
      v14 = v169 + 5;
      if ( v169 != (size_t **)-16 )
      {
        g4_std::string::construct_copy(v169 + 4, (size_t **)&v181);
        g4_std::string::construct_copy(v14, v182);
      }
      v80 = (uint32_t *)v160;
      goto LABEL_122;
    }
    v146 = (char *)v25;
    v27 = memcmp(v23, s1, v24);
    if ( v27 == 0 )
      v27 = na - (uint32_t)(uintptr_t)(s2a);
    v14 = v165 + 5;
    if ( v27 >= 0 )
      goto LABEL_49;
    v39 = v190;
    if ( v190 == v165 )
    {
      v110 = v165[4];
      v111 = (size_t)s2a;
      v112 = *(v110 - 3);
      if ( v112 <= (unsigned int)(uintptr_t)(s2a) )
        v111 = *(v110 - 3);
      v113 = memcmp(s1, v110, v111);
      if ( v113 == 0 )
        v113 = (int)(uintptr_t)(&s2a[-v112]);
      nj = v113;
      v174 = (size_t **)opNew(0x18u);
      v14 = v174 + 5;
      v114 = nj;
      if ( v174 != (size_t **)-16 )
      {
        g4_std::string::construct_copy(v174 + 4, (size_t **)&v181);
        g4_std::string::construct_copy(v14, v182);
        v114 = nj;
      }
      sub_1904970(v114 < 0, v174, v39, &v187);
      ++v191;
      goto LABEL_49;
    }
    v153 = (size_t **)sub_19048E0(v165);
    v40 = v153[4];
    v41 = (size_t)s2a;
    v42 = *(v40 - 3);
    if ( v42 <= (unsigned int)(uintptr_t)(s2a) )
      v41 = *(v40 - 3);
    v43 = memcmp(s1, v40, v41);
    if ( v43 == 0 )
      v43 = (int)(uintptr_t)(&s2a[-v42]);
    if ( v43 < 0 )
    {
      if ( v165[3] == nullptr )
      {
        v107 = (unsigned int)(uintptr_t)(&s2a[-na]);
        if ( v146 != nullptr )
          v107 = (unsigned int)(uintptr_t)(v146);
        v108 = opNew(0x18u);
        if ( v108 != -16 )
        {
          g4_std::string::construct_copy((size_t **)(v108 + 16), (size_t **)&v181);
          g4_std::string::construct_copy((size_t **)(v108 + 20), v182);
        }
        v109 = v107 >> 31;
        v14 = (size_t **)(v108 + 20);
        sub_1904970(v109, (uint32_t *)v108, v165, &v187);
        ++v191;
        goto LABEL_49;
      }
      v166 = (size_t **)opNew(0x18u);
      v14 = v166 + 5;
      if ( v166 != (size_t **)-16 )
      {
        g4_std::string::construct_copy(v166 + 4, (size_t **)&v181);
        g4_std::string::construct_copy(v14, v182);
      }
LABEL_73:
      sub_1904970(1, v166, v153, &v187);
      ++v191;
      goto LABEL_49;
    }
    v81 = (uint32_t *)(v188);
    if ( v188 == nullptr )
    {
      v98 = (size_t **)&v187;
      goto LABEL_156;
    }
    while ( 1 )
    {
      v83 = (uint32_t *)v81[4];
      v84 = (size_t)s2a;
      v85 = *(v83 - 3);
      if ( v85 <= (unsigned int)(uintptr_t)(s2a) )
        v84 = *(v83 - 3);
      v155 = v84;
      ng = (size_t)v81;
      v86 = memcmp(s1, v83, v84);
      v98 = (size_t **)ng;
      if ( v86 == 0 )
        v86 = (int)(uintptr_t)(&s2a[-v85]);
      if ( v86 >= 0 )
        break;
      v82 = *(uint32_t **)(ng + 8);
      v161 = 1;
      if ( v82 == nullptr )
        goto LABEL_133;
LABEL_126:
      v81 = v82;
    }
    v82 = *(uint32_t **)(ng + 12);
    v161 = 0;
    if ( v82 != nullptr )
      goto LABEL_126;
LABEL_133:
    v87 = v155;
    v170 = (char *)ng;
    if ( v161 == 0 )
      goto LABEL_134;
LABEL_156:
    if ( v189 == v98 )
    {
      LOBYTE(v74) = 1;
      if ( v98 != (size_t **)&v187 )
      {
        v115 = v98[4];
        v116 = (size_t)s2a;
        v92 = *(v115 - 3);
        if ( v92 <= (unsigned int)(uintptr_t)(s2a) )
          v116 = *(v115 - 3);
        nh = (size_t)v98;
        v93 = memcmp(s1, v98[4], v116);
LABEL_141:
        v98 = (size_t **)nh;
        v94 = (unsigned int)(uintptr_t)(&s2a[-v92]);
        if ( v93 != 0 )
          v94 = v93;
        v74 = v94 >> 31;
      }
LABEL_144:
      ni = (size_t)v98;
      v169 = (size_t **)opNew(0x18u);
      v14 = v169 + 5;
      v80 = (uint32_t *)ni;
      if ( v169 != (size_t **)-16 )
      {
        g4_std::string::construct_copy(v169 + 4, (size_t **)&v181);
        g4_std::string::construct_copy(v14, v182);
        v80 = (uint32_t *)ni;
      }
LABEL_122:
      sub_1904970(v74, v169, v80, &v187);
      goto LABEL_167;
    }
    nk = (size_t)v98;
    v99 = sub_19048F0(v98);
    v83 = *(uint32_t **)(v99 + 16);
    v170 = (char *)v99;
    v87 = (size_t)s2a;
    v98 = (size_t **)nk;
    v85 = *(v83 - 3);
    if ( v85 <= (unsigned int)(uintptr_t)(s2a) )
      v87 = *(v83 - 3);
LABEL_134:
    nh = (size_t)v98;
    v88 = memcmp(v83, s1, v87);
    v89 = v85 - (uint32_t)(uintptr_t)(s2a);
    v98 = (size_t **)nh;
    if ( v88 == 0 )
      v88 = v89;
    v14 = (size_t **)(v170 + 20);
    if ( v88 < 0 )
    {
      LOBYTE(v74) = 1;
      if ( (int *)nh != &v187 )
      {
        v90 = *(uint32_t *)(nh + 16);
        v91 = (size_t)s2a;
        v92 = *(uint32_t *)(v90 - 12);
        if ( v92 <= (unsigned int)(uintptr_t)(s2a) )
          v91 = *(uint32_t *)(v90 - 12);
        v93 = memcmp(s1, *(const void **)(nh + 16), v91);
        goto LABEL_141;
      }
      goto LABEL_144;
    }
LABEL_49:
    v28 = v182[0] - 3;
    if ( v182[0] - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v182[0] - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v28);
    v29 = (char *)v181 - 12;
    if ( (char *)v181 - 12 != (char *)dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)v181 - 1, 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v29);
    }
    v30 = v179 - 3;
    if ( v179 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v179 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v30);
LABEL_20:
    g4_std::string::assign_str(v14, &v180);
    v15 = v180 - 3;
    if ( v180 - 3 != (size_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add((volatile int32_t *)v180 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v15);
    ++v157;
  }
  while ( v151 != v157 );
LABEL_22:
  if ( *v156 != 0 )
  {
    if ( v156 + 4 != (uint8_t *)&v186 )
    {
      std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
        (int)(uintptr_t)(v156 + 4),
        *((void **)v156 + 3));
      v16 = (uint32_t *)(v188);
      v17 = v188 == nullptr;
      *((uint32_t *)v156 + 4) = (uint32_t)(uintptr_t)(v156 + 8);
      *((uint32_t *)v156 + 3) = 0;
      *((uint32_t *)v156 + 5) = (uint32_t)(uintptr_t)(v156 + 8);
      *((uint32_t *)v156 + 6) = 0;
      if ( !v17 )
      {
        v18 = g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_copy(
                (int)(uintptr_t)(v156 + 4),
                v16,
                (int)(uintptr_t)(v156 + 8));
        v19 = v18;
        *((uint32_t *)v156 + 3) = (uint32_t)(uintptr_t)(v18);
        while ( v19[2] != 0 )
          v19 = (uint32_t *)v19[2];
        *((uint32_t *)v156 + 4) = (uint32_t)(uintptr_t)(v19);
        while ( v18[3] != 0 )
          v18 = (uint32_t *)v18[3];
        *((uint32_t *)v156 + 5) = (uint32_t)(uintptr_t)(v18);
        *((uint32_t *)v156 + 6) = v191;
      }
    }
  }
  else
  {
    *((uint32_t *)v156 + 2) = 0;
    *((uint32_t *)v156 + 3) = 0;
    *((uint32_t *)v156 + 6) = 0;
    *((uint32_t *)v156 + 4) = (uint32_t)(uintptr_t)(v156 + 8);
    *((uint32_t *)v156 + 5) = (uint32_t)(uintptr_t)(v156 + 8);
    if ( v188 != nullptr )
    {
      v105 = g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_copy(
               (int)(uintptr_t)(v156 + 4),
               v188,
               (int)(uintptr_t)(v156 + 8));
      *((uint32_t *)v156 + 3) = (uint32_t)(uintptr_t)(v105);
      for ( j = v105; j[2] != 0; j = (uint32_t *)j[2] )
        ;
      *((uint32_t *)v156 + 4) = (uint32_t)(uintptr_t)(j);
      while ( v105[3] != 0 )
        v105 = (uint32_t *)v105[3];
      *((uint32_t *)v156 + 5) = (uint32_t)(uintptr_t)(v105);
      *((uint32_t *)v156 + 6) = v191;
    }
    *v156 = 1;
  }
  v20 = v184;
  v21 = (const char **)v183;
  if ( v184 != v183 )
  {
    do
    {
      v22 = (char *)(*v21 - 12);
      if ( v22 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)*v21 - 1, 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v22);
      ++v21;
    }
    while ( v20 != v21 );
    v21 = (const char **)v183;
  }
  if ( v21 != nullptr )
    opDelete(v21);
  std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
    (int)(uintptr_t)(&v186),
    v188);
  return v156;
}


// ============================================================================
// Address:   0x1980390 (size: 4624 bytes)
// Symbol:    sub_1980390
// Demangled: sub_1980390
// ============================================================================
uint8_t *sub_1980390(uint8_t *a1, int a2)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1980390)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}


// ============================================================================
// Address:   0x19815a0 (size: 470 bytes)
// Symbol:    sub_19815A0
// Demangled: sub_19815A0
// ============================================================================
int sub_19815A0()
{
  sub_1900D70();
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2140510, &unk_20D1280);
  g4_std::string::construct_from_cstr(&dword_214050C, "config.json");
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_214050C, &unk_20D1280);
  g4_std::string::construct_from_cstr(&dword_21404E0, "left");
  g4_std::string::construct_from_cstr(&dword_21404E4, "leftOffset");
  g4_std::string::construct_from_cstr(&dword_21404E8, "right");
  g4_std::string::construct_from_cstr(&dword_21404EC, "rightOffset");
  g4_std::string::construct_from_cstr(&dword_21404F0, (char *)&off_1B29E4F);
  g4_std::string::construct_from_cstr(&dword_21404F4, "topOffset");
  g4_std::string::construct_from_cstr(&dword_21404F8, "bottom");
  g4_std::string::construct_from_cstr(&dword_21404FC, "bottomOffset");
  g4_std::string::construct_from_cstr(&dword_2140500, "aspectRatio");
  g4_std::string::construct_from_cstr(&dword_2140504, "keepAspectRatioUsingWidth");
  g4_std::string::construct_from_cstr(&dword_2140508, "keepAspectRatioUsingHeight");
  return __cxa_atexit((void (*)(void *))((void (*)(void))sub_197E570), nullptr, &unk_20D1280);
}


// ============================================================================
// Address:   0x1981780 (size: 15 bytes)
// Symbol:    sub_1981780
// Demangled: sub_1981780
// ============================================================================
bool sub_1981780(int a1, int a2)
{
  return (*(uint8_t *)(a2 + 12) & 0x40) != 0;
}


// ============================================================================
// Address:   0x1981790 (size: 34 bytes)
// Symbol:    sub_1981790
// Demangled: sub_1981790
// ============================================================================
int sub_1981790(int a1, FILE *stream)
{
  return fclose(stream);
}


// ============================================================================
// Address:   0x19817c0 (size: 111 bytes)
// Symbol:    sub_19817C0
// Demangled: sub_19817C0
// ============================================================================
int sub_19817C0(int a1, FILE *stream, int off, int a4)
{
  int whence;

  if ( a4 == 1 )
  {
    whence = 1;
    return -(fseek(stream, off, whence) != 0);
  }
  if ( a4 == 2 )
  {
    whence = 2;
    return -(fseek(stream, off, whence) != 0);
  }
  whence = 0;
  if ( a4 == 0 )
    return -(fseek(stream, off, whence) != 0);
  return -1;
}


// ============================================================================
// Address:   0x1981830 (size: 34 bytes)
// Symbol:    sub_1981830
// Demangled: sub_1981830
// ============================================================================
int sub_1981830(int a1, FILE *stream)
{
  return ftell(stream);
}


// ============================================================================
// Address:   0x1981860 (size: 58 bytes)
// Symbol:    sub_1981860
// Demangled: sub_1981860
// ============================================================================
size_t sub_1981860(int a1, FILE *s, void *ptr, size_t n)
{
  return fwrite(ptr, 1u, n, s);
}


// ============================================================================
// Address:   0x19818a0 (size: 58 bytes)
// Symbol:    sub_19818A0
// Demangled: sub_19818A0
// ============================================================================
size_t sub_19818A0(int a1, FILE *stream, void *ptr, size_t n)
{
  return fread(ptr, 1u, n, stream);
}


// ============================================================================
// Address:   0x19818e0 (size: 112 bytes)
// Symbol:    sub_19818E0
// Demangled: sub_19818E0
// ============================================================================
FILE *sub_19818E0(int a1, const char *filename, char a3)
{
  const char *modes;
  FILE *result;

  if ( (a3 & 3) == 1 )
  {
    modes = "rb";
  }
  else
  {
    modes = (const char *)&off_1B152A5;
    if ( (a3 & 4) == 0 )
    {
      result = nullptr;
      if ( (a3 & 8) == 0 )
        return result;
      modes = "wb";
    }
  }
  result = nullptr;
  if ( filename != nullptr )
    return fopen(filename, modes);
  return result;
}


// ============================================================================
// Address:   0x1981950 (size: 85 bytes)
// Symbol:    sub_1981950
// Demangled: sub_1981950
// ============================================================================
FILE *(**sub_1981950(
        FILE *(**a1)(int a1, const char *filename, char a3)))(int a1, const char *filename, char a3)
{
  a1[7] = nullptr;
  *a1 = sub_19818E0;
  a1[1] = (FILE *(*)(int, const char *, char))((size_t (*)(int, FILE *, void *, size_t))sub_19818A0);
  a1[2] = (FILE *(*)(int, const char *, char))((size_t (*)(int, FILE *, void *, size_t))sub_1981860);
  a1[3] = (FILE *(*)(int, const char *, char))((int (*)(int, FILE *))sub_1981830);
  a1[4] = (FILE *(*)(int, const char *, char))((int (*)(int, FILE *, int, int))sub_19817C0);
  a1[5] = (FILE *(*)(int, const char *, char))((int (*)(int, FILE *))sub_1981790);
  a1[6] = (FILE *(*)(int, const char *, char))((bool (*)(int, int))sub_1981780);
  return a1;
}


// ============================================================================
// Address:   0x1981e40 (size: 22 bytes)
// Symbol:    OPENSSL_ia32cap_loc
// Demangled: OPENSSL_ia32cap_loc
// ============================================================================
void *OPENSSL_ia32cap_loc()
{
  return &OPENSSL_ia32cap_P;
}


// ============================================================================
// Address:   0x1981e60 (size: 9 bytes)
// Symbol:    OPENSSL_cpuid_setup
// Demangled: OPENSSL_cpuid_setup
// ============================================================================
void OPENSSL_cpuid_setup()
{
  ;
}


// ============================================================================
// Address:   0x1981e70 (size: 57 bytes)
// Symbol:    OPENSSL_showfatal
// Demangled: OPENSSL_showfatal
// ============================================================================
int OPENSSL_showfatal(char *format, ...)
{
  va_list __varargs;

  va_start(__varargs, format);
  return vfprintf(stderr, format, __varargs);
}


// ============================================================================
// Address:   0x1981eb0 (size: 9 bytes)
// Symbol:    OPENSSL_isservice
// Demangled: OPENSSL_isservice
// ============================================================================
int OPENSSL_isservice()
{
  return 0;
}


// ============================================================================
// Address:   0x1981ec0 (size: 59 bytes)
// Symbol:    OpenSSLDie
// Demangled: OpenSSLDie
// ============================================================================
void  OpenSSLDie(const char *a1, int a2, const char *a3)
{
  OPENSSL_showfatal("%s(%d): OpenSSL internal error, assertion failed: %s\n", a1, a2, a3);
  abort();
}

