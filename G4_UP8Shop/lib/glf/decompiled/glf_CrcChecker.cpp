#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "glf_CrcChecker.h"

// ----------------------------------------------------------------------------
// Function: glf::CrcChecker::CRC32  (binary VA: 0xccb6d0)
// Original: glf::CrcChecker::CRC32
// ----------------------------------------------------------------------------
int glf::CrcChecker::CRC32(glf::CrcChecker::Self *self, const void *a2, int a3)
{
  return crc32(a3, self, a2);
}

// ----------------------------------------------------------------------------
// Function: glf::CrcChecker::HasFileEntry  (binary VA: 0xccb710)
// Original: glf::CrcChecker::HasFileEntry
// ----------------------------------------------------------------------------
int glf::CrcChecker::HasFileEntry(glf::CrcChecker::Self *self)
{
  int v1;
  size_t v2;
  size_t v3;
  size_t v4;
  int v5;
  int v6;
  size_t v7;
  size_t v8;
  int v9;
  int result;
  union { size_t v11; uint8_t v12; };
  void *v13;
  char *v14;
  uint16_t v15[15];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15[1]), (char *)self, (int)(uintptr_t)(v15));
  v1 = (int)(uintptr_t)((*(uint8_t **)unk_20DF738));
  if ( (*(uint8_t **)unk_20DF738) == 0 )
  {
    v14 = *(char **)&v15[1];
LABEL_19:
    result = 0;
    goto LABEL_16;
  }
  v14 = *(char **)&v15[1];
  v2 = *(uint32_t *)(*(uint32_t *)&v15[1] - 12);
  v13 = &unk_20DF734;
  do
  {
    while ( 1 )
    {
      v3 = *(uint32_t *)(*(uint32_t *)(v1 + 16) - 12);
      v4 = v3;
      v11 = v2;
      if ( v2 <= v3 )
        v4 = v2;
      v5 = memcmp(*(const void **)(v1 + 16), v14, v4);
      v2 = v11;
      v6 = v3 - v11;
      if ( v5 == 0 )
        v5 = v6;
      if ( v5 < 0 )
        break;
      v13 = (void *)v1;
      v1 = *(uint32_t *)(v1 + 8);
      if ( v1 == 0 )
        goto LABEL_10;
    }
    v1 = *(uint32_t *)(v1 + 12);
  }
  while ( v1 != 0 );
LABEL_10:
  if ( v13 == &unk_20DF734 )
    goto LABEL_19;
  v7 = *(uint32_t *)(*((uint32_t *)v13 + 4) - 12);
  v8 = v7;
  if ( v11 <= v7 )
    v8 = v11;
  v9 = memcmp(v14, *((const void **)v13 + 4), v8);
  result = 1;
  if ( v9 == 0 )
    v9 = v11 - v7;
  if ( v9 < 0 )
    goto LABEL_19;
LABEL_16:
  if ( v14 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v14 - 1, 0xFFFFFFFF) <= 0 )
  {
    v12 = result;
    g4_std::string::Rep::M_destroy(v14 - 12);
    return v12;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::CrcChecker::DoCrcCheck  (binary VA: 0xccb860)
// Original: glf::CrcChecker::DoCrcCheck
// ----------------------------------------------------------------------------
bool glf::CrcChecker::DoCrcCheck(glf::CrcChecker::Self *self, glf::CrcChecker::Self *a2, void *a3)
{
  int v3;
  size_t v4;
  size_t v5;
  size_t v6;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  bool result;
  int v13;
  size_t v14;
  void *v15;
  char *v16;
  uint16_t v17[15];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17[1]), (char *)self, (int)(uintptr_t)(v17));
  v3 = (int)(uintptr_t)((*(uint8_t **)unk_20DF738));
  v16 = *(char **)&v17[1];
  if ( (*(uint8_t **)unk_20DF738) == 0 )
    goto LABEL_20;
  v4 = *(uint32_t *)(*(uint32_t *)&v17[1] - 12);
  v15 = &unk_20DF734;
  do
  {
    while ( 1 )
    {
      v5 = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
      v6 = v5;
      v14 = v4;
      if ( v4 <= v5 )
        v6 = v4;
      v7 = memcmp(*(const void **)(v3 + 16), v16, v6);
      v4 = v14;
      v8 = v5 - v14;
      if ( v7 == 0 )
        v7 = v8;
      if ( v7 < 0 )
        break;
      v15 = (void *)v3;
      v3 = *(uint32_t *)(v3 + 8);
      if ( v3 == 0 )
        goto LABEL_10;
    }
    v3 = *(uint32_t *)(v3 + 12);
  }
  while ( v3 != 0 );
LABEL_10:
  if ( v15 == &unk_20DF734 )
    goto LABEL_20;
  v9 = *(uint32_t *)(*((uint32_t *)v15 + 4) - 12);
  v10 = v9;
  if ( v14 <= v9 )
    v10 = v14;
  v11 = memcmp(v16, *((const void **)v15 + 4), v10);
  if ( v11 == 0 )
    v11 = v14 - v9;
  if ( v11 < 0 )
LABEL_20:
    v15 = &unk_20DF734;
  if ( v16 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v16 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v16 - 12);
  result = true;
  if ( v15 != &unk_20DF734 )
  {
    v13 = *((uint32_t *)v15 + 5);
    return glf::CrcChecker::CRC32(a2, a3, 0) == v13;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::CrcChecker::SetFileEntry  (binary VA: 0xccb9e0)
// Original: glf::CrcChecker::SetFileEntry
// ----------------------------------------------------------------------------
const char * glf::CrcChecker::SetFileEntry(glf::CrcChecker::Self *self, const char *a2, char a3)
{
  int v3;
  size_t v4;
  size_t v5;
  size_t v6;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  const char *result;
  size_t v13;
  void *v14;
  char *v15;
  uint16_t v16[15];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16[1]), (char *)self, (int)(uintptr_t)(v16));
  v3 = (int)(uintptr_t)((*(uint8_t **)unk_20DF738));
  if ( (*(uint8_t **)unk_20DF738) == 0 )
  {
    v15 = *(char **)&v16[1];
LABEL_21:
    v14 = &unk_20DF734;
    goto LABEL_16;
  }
  v15 = *(char **)&v16[1];
  v4 = *(uint32_t *)(*(uint32_t *)&v16[1] - 12);
  v14 = &unk_20DF734;
  do
  {
    while ( 1 )
    {
      v5 = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
      v6 = v5;
      v13 = v4;
      if ( v4 <= v5 )
        v6 = v4;
      v7 = memcmp(*(const void **)(v3 + 16), v15, v6);
      v4 = v13;
      v8 = v5 - v13;
      if ( v7 == 0 )
        v7 = v8;
      if ( v7 < 0 )
        break;
      v14 = (void *)v3;
      v3 = *(uint32_t *)(v3 + 8);
      if ( v3 == 0 )
        goto LABEL_10;
    }
    v3 = *(uint32_t *)(v3 + 12);
  }
  while ( v3 != 0 );
LABEL_10:
  if ( v14 == &unk_20DF734 )
    goto LABEL_21;
  v9 = *(uint32_t *)(*((uint32_t *)v14 + 4) - 12);
  v10 = v9;
  if ( v13 <= v9 )
    v10 = v13;
  v11 = memcmp(v15, *((const void **)v14 + 4), v10);
  if ( v11 == 0 )
    v11 = v13 - v9;
  if ( v11 < 0 )
    goto LABEL_21;
LABEL_16:
  if ( v15 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v15 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v15 - 12);
  result = (const char *)&unk_20DF734;
  if ( v14 != &unk_20DF734 )
  {
    result = a2;
    *((uint32_t *)v14 + 5) = (uint32_t)(uintptr_t)(a2);
    *((uint8_t *)v14 + 24) = a3;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::CrcChecker::AddFileEntry  (binary VA: 0xccbb50)
// Original: glf::CrcChecker::AddFileEntry
// ----------------------------------------------------------------------------
char * glf::CrcChecker::AddFileEntry(glf::CrcChecker::Self *self, const char *a2, char a3)
{
  char *v3;
  size_t v4;
  size_t v5;
  size_t v6;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  char *result;
  char *v13;
  size_t v14;
  size_t v15;
  size_t v16;
  int v17;
  int v18;
  size_t v19;
  size_t v20;
  int v21;
  uint32_t *v22;
  size_t v23;
  int v24;
  uint32_t *v25;
  unsigned int v26;
  unsigned int v27;
  int v28;
  uint32_t *v29;
  size_t v30;
  int v31;
  int v32;
  int v33;
  uint32_t *v34;
  size_t v35;
  size_t v36;
  int v37;
  int v38;
  int v39;
  int v40;
  uint32_t *v41;
  size_t v42;
  int v43;
  int v44;
  unsigned int v45;
  int v46;
  unsigned int v47;
  int v48;
  int v49;
  int v50;
  int v51;
  uint32_t *v52;
  size_t v53;
  size_t v54;
  int v55;
  int v56;
  int v57;
  union { size_t v58; size_t v59; uint32_t *v60; uint32_t *v61; };
  union { int v62; int v63; int v64; };
  union { int v65; int v66; };
  char *v67;
  union { void *v68; int v69; };
  union { char *v70; size_t v71; size_t v72; };
  union { char *v73; char *v74; size_t v75; size_t v76; };
  union { alignas(4) char *v77; uint8_t _g4_pad_v77[5]; };
  int v78;
  int v79[4];
  int v80[2];
  const char *v81;
  char v82;
  union {
    alignas(4) uint8_t _g4_raw[12];
    uint32_t *_m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u0;
  uint32_t *&v83 = _g4_u0._m0;
  int &v84 = _g4_u0._s1._m;
  int &v85 = _g4_u0._s2._m;

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v79), (char *)self, (int)(uintptr_t)(&v78));
  v3 = (char *)(*(uint8_t **)unk_20DF738);
  if ( (*(uint8_t **)unk_20DF738) == 0 )
  {
    v73 = (char *)v79[0];
LABEL_20:
    v70 = (char *)&unk_20DF734;
    goto LABEL_16;
  }
  v73 = (char *)v79[0];
  v70 = (char *)&unk_20DF734;
  v4 = *(uint32_t *)(v79[0] - 12);
  do
  {
    while ( 1 )
    {
      v5 = *(uint32_t *)(*((uint32_t *)v3 + 4) - 12);
      v6 = v5;
      v58 = v4;
      if ( v4 <= v5 )
        v6 = v4;
      v7 = memcmp(*((const void **)v3 + 4), v73, v6);
      v4 = v58;
      v8 = v5 - v58;
      if ( v7 == 0 )
        v7 = v8;
      if ( v7 < 0 )
        break;
      v70 = v3;
      v3 = *((char **)v3 + 2);
      if ( v3 == nullptr )
        goto LABEL_10;
    }
    v3 = *((char **)v3 + 3);
  }
  while ( v3 != nullptr );
LABEL_10:
  if ( v70 == (char *)&unk_20DF734 )
    goto LABEL_20;
  v9 = *(uint32_t *)(*((uint32_t *)v70 + 4) - 12);
  v10 = v9;
  if ( v58 <= v9 )
    v10 = v58;
  v11 = memcmp(v73, *((const void **)v70 + 4), v10);
  if ( v11 == 0 )
    v11 = v58 - v9;
  if ( v11 < 0 )
    goto LABEL_20;
LABEL_16:
  if ( v73 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v73 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v73 - 12);
  result = (char *)&unk_20DF734;
  if ( v70 == (char *)&unk_20DF734 )
  {
    v81 = a2;
    v82 = a3;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v80), (char *)self, (int)(uintptr_t)(&v78) + 1);
    v13 = (char *)(*(uint8_t **)unk_20DF738);
    if ( (*(uint8_t **)unk_20DF738) == 0 )
      goto LABEL_40;
    v74 = (char *)v80[0];
    v14 = *(uint32_t *)(v80[0] - 12);
    do
    {
      v15 = *(uint32_t *)(*((uint32_t *)v13 + 4) - 12);
      v16 = v15;
      v59 = v14;
      if ( v14 <= v15 )
        v16 = v14;
      v17 = memcmp(*((const void **)v13 + 4), v74, v16);
      v14 = v59;
      v18 = v15 - v59;
      if ( v17 == 0 )
        v17 = v18;
      if ( v17 >= 0 )
      {
        v70 = v13;
        v13 = *((char **)v13 + 2);
      }
      else
      {
        v13 = *((char **)v13 + 3);
      }
    }
    while ( v13 != nullptr );
    v67 = v70;
    if ( v70 == (char *)&unk_20DF734 )
    {
LABEL_40:
      g4_std::string::construct_copy(&v83, v80);
      v84 = 0;
      LOBYTE(v85) = 0;
      if ( unk_20DF744 == 0 )
        goto LABEL_46;
      v68 = (void *)(*(uint8_t **)unk_20DF740);
      v22 = *(uint32_t **)((*(uint8_t **)unk_20DF740) + 16);
      v75 = *(v22 - 3);
      v23 = v75;
      if ( *(v83 - 3) <= v75 )
        v23 = *(v83 - 3);
      v71 = v23;
      v60 = v83;
      v62 = *(v83 - 3);
      v24 = memcmp(v22, v83, v23);
      if ( v24 == 0 )
        v24 = v75 - v62;
      if ( v24 >= 0 )
        goto LABEL_46;
      LOBYTE(v26) = 1;
      if ( v68 != &unk_20DF734 )
      {
        v27 = memcmp(v60, v22, v71);
        if ( v27 == 0 )
          v27 = v62 - v75;
        v26 = v27 >> 31;
      }
      v70 = (char *)opNew(0x1Cu);
      if ( v70 != (char *)-16 )
      {
        g4_std::string::construct_copy(v70 + 16, &v83);
        v28 = v85;
        *((uint32_t *)v70 + 5) = v84;
        *((uint32_t *)v70 + 6) = v28;
      }
      sub_1904970(v26, v70, v68, &unk_20DF734);
      ++unk_20DF744;
      v25 = v83;
    }
    else
    {
      v19 = *(uint32_t *)(*((uint32_t *)v70 + 4) - 12);
      v20 = v19;
      if ( v59 <= v19 )
        v20 = v59;
      v21 = memcmp(v74, *((const void **)v70 + 4), v20);
      if ( v21 == 0 )
        v21 = v59 - v19;
      if ( v21 >= 0 )
        goto LABEL_37;
      g4_std::string::construct_copy(&v83, v80);
      v84 = 0;
      LOBYTE(v85) = 0;
      v29 = *((uint32_t **)v70 + 4);
      v76 = *(v83 - 3);
      v30 = v76;
      if ( *(v29 - 3) <= v76 )
        v30 = *(v29 - 3);
      v61 = v83;
      v63 = *(v29 - 3);
      v31 = memcmp(v83, v29, v30);
      v65 = v31;
      if ( v31 == 0 )
        v31 = v76 - v63;
      if ( v31 < 0 )
      {
        v39 = (int)(uintptr_t)((*(uint8_t **)unk_20DF73C));
        if ( (char *)(*(uint8_t **)unk_20DF73C) == v70 )
        {
          v70 = (char *)opNew(0x1Cu);
          if ( v70 != (char *)-16 )
          {
            g4_std::string::construct_copy(v70 + 16, &v83);
            v49 = v85;
            *((uint32_t *)v70 + 5) = v84;
            *((uint32_t *)v70 + 6) = v49;
          }
          sub_1904970(1, v70, v39, &unk_20DF734);
        }
        else
        {
          v40 = sub_1904940(v70);
          v41 = *(uint32_t **)(v40 + 16);
          v66 = v40;
          v42 = v76;
          if ( *(v41 - 3) <= v76 )
            v42 = *(v41 - 3);
          v64 = *(v41 - 3);
          v72 = v42;
          v43 = memcmp(v41, v61, v42);
          if ( v43 == 0 )
            v43 = v64 - v76;
          if ( v43 >= 0 )
            goto LABEL_46;
          if ( *(uint32_t *)(v66 + 12) == 0 )
          {
            LOBYTE(v45) = 1;
            if ( (void *)v66 != &unk_20DF734 )
            {
              v46 = memcmp(v61, v41, v72);
              v47 = v76 - v64;
              if ( v46 != 0 )
                v47 = v46;
              v45 = v47 >> 31;
            }
            v70 = (char *)opNew(0x1Cu);
            if ( v70 != (char *)-16 )
            {
              g4_std::string::construct_copy(v70 + 16, &v83);
              v48 = v85;
              *((uint32_t *)v70 + 5) = v84;
              *((uint32_t *)v70 + 6) = v48;
            }
            sub_1904970(v45, v70, v66, &unk_20DF734);
            ++unk_20DF744;
            v25 = v83;
            goto LABEL_47;
          }
          v70 = (char *)opNew(0x1Cu);
          if ( v70 != (char *)-16 )
          {
            g4_std::string::construct_copy(v70 + 16, &v83);
            v44 = v85;
            *((uint32_t *)v70 + 5) = v84;
            *((uint32_t *)v70 + 6) = v44;
          }
          sub_1904970(1, v70, v67, &unk_20DF734);
        }
        ++unk_20DF744;
        v25 = v83;
        goto LABEL_47;
      }
      v32 = memcmp(v29, v61, v30);
      v25 = v61;
      if ( v32 == 0 )
        v32 = v63 - v76;
      if ( v32 < 0 )
      {
        v69 = (int)(uintptr_t)((*(uint8_t **)unk_20DF740));
        if ( (char *)(*(uint8_t **)unk_20DF740) == v70 )
        {
          v52 = *((uint32_t **)v70 + 4);
          v53 = v76;
          v54 = *(v52 - 3);
          if ( v54 <= v76 )
            v53 = *(v52 - 3);
          v55 = memcmp(v61, v52, v53);
          if ( v55 == 0 )
            v55 = v76 - v54;
          v70 = (char *)opNew(0x1Cu);
          if ( v70 != (char *)-16 )
          {
            g4_std::string::construct_copy(v70 + 16, &v83);
            v56 = v85;
            *((uint32_t *)v70 + 5) = v84;
            *((uint32_t *)v70 + 6) = v56;
          }
          sub_1904970(v55 < 0, v70, v69, &unk_20DF734);
          goto LABEL_100;
        }
        v33 = sub_19048E0(v70);
        v34 = *(uint32_t **)(v33 + 16);
        v35 = v76;
        v36 = *(v34 - 3);
        if ( v36 <= v76 )
          v35 = *(v34 - 3);
        v37 = memcmp(v61, v34, v35);
        if ( v37 == 0 )
          v37 = v76 - v36;
        if ( v37 < 0 )
        {
          if ( *((uint32_t *)v70 + 3) != 0 )
          {
            v70 = (char *)opNew(0x1Cu);
            if ( v70 != (char *)-16 )
            {
              g4_std::string::construct_copy(v70 + 16, &v83);
              v38 = v85;
              *((uint32_t *)v70 + 5) = v84;
              *((uint32_t *)v70 + 6) = v38;
            }
            sub_1904970(1, v70, v33, &unk_20DF734);
            ++unk_20DF744;
            v25 = v83;
            goto LABEL_47;
          }
          v50 = v65;
          if ( v65 == 0 )
            v50 = v76 - v63;
          v70 = (char *)opNew(0x1Cu);
          if ( v70 != (char *)-16 )
          {
            g4_std::string::construct_copy(v70 + 16, &v83);
            v51 = v85;
            *((uint32_t *)v70 + 5) = v84;
            *((uint32_t *)v70 + 6) = v51;
          }
          sub_1904970(v50 < 0, v70, v67, &unk_20DF734);
LABEL_100:
          ++unk_20DF744;
          v25 = v83;
          goto LABEL_47;
        }
LABEL_46:
        sub_CCB450((int)(uintptr_t)(&v77), (int)(uintptr_t)(&v83));
        v25 = v83;
        v70 = v77;
      }
    }
LABEL_47:
    if ( v25 - 3 != dword_213B808 )
    {
      v57 = __sync_fetch_and_add(v25 - 1, 0xFFFFFFFF);
      v74 = (char *)v80[0];
      if ( v57 > 0 )
      {
LABEL_37:
        *((uint32_t *)v70 + 5) = (uint32_t)(uintptr_t)(v81);
        v70[24] = v82;
        result = v74 - 12;
        if ( v74 - 12 != (char *)dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)v74 - 1, 0xFFFFFFFF) <= 0 )
        {
          return (g4_std::string::Rep::M_destroy(result), (char *)0);
        }
        return result;
      }
      g4_std::string::Rep::M_destroy(v25 - 3);
    }
    v74 = (char *)v80[0];
    goto LABEL_37;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::CrcChecker::AddCrcMap  (binary VA: 0xccc3e0)
// Original: glf::CrcChecker::AddCrcMap
// ----------------------------------------------------------------------------
void glf::CrcChecker::AddCrcMap(glf::CrcChecker::Self *self, const char *a2)
{
  unsigned int Size;
  void *v3;
  void *v4;
  char *v5;
  int v6;
  char *fileBuf;
  uint8_t allocTmp = 0;
  glf::CrcChecker::Self *entryName;
  const char *entryCrc;
  uint32_t tmpStr;
  uint32_t fileStream[13];
  struct LibstdcxxStringStream {
    int (**istream_vptr)(int);
    int gcount;
    int (**ostream_vptr)(int);
    uint32_t sb_vptr;
    uint32_t streambuf_ptrs[6];
    uint32_t sb_locale;
    uint32_t sb_mode;
    uint32_t sb_str;
    uint32_t ios_base_data[29];
    uint8_t ios_fill;
    uint8_t ios_fill_init;
    int ios_rdbuf;
    int ios_ctype;
    int ios_num_put;
    int ios_num_get;
  };
  static_assert(sizeof(LibstdcxxStringStream) == 188, "stringstream layout mismatch");
  LibstdcxxStringStream ss;

  glf::FileStreamImpl::Construct((glf::IOStream::Self *)fileStream, (char *)self, (uint8_t *)&dword_0 + 1);
  fileStream[0] = ((uint32_t)(uintptr_t)&off_2048D28);
  if ( (uint8_t)glf::Stream::IsOpened((glf::Stream::Self *)fileStream) != 0
    && (uint8_t)glf::FileStreamImpl::CanRead((glf::FileStreamImpl::Self *)fileStream) != 0 )
  {
    Size = glf::FileStreamImpl::GetSize((glf::FileStreamImpl::Self *)fileStream);
    fileBuf = (char *)opNewArray(Size + 1);
    glf::FileStreamImpl::Read((glf::FileStreamImpl::Self *)fileStream, (int)(uintptr_t)(fileBuf), Size);
    fileBuf[Size] = 0;
    entryName = (glf::CrcChecker::Self *)&dword_213B814;
    entryCrc = nullptr;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&tmpStr), fileBuf, (int)(uintptr_t)(&allocTmp));
    sub_1900810(ss.ios_base_data);
    ss.ios_base_data[28] = 0;
    ss.ios_fill = 0;
    ss.ios_fill_init = 0;
    ss.ios_rdbuf = 0;
    ss.ios_ctype = 0;
    ss.ios_num_put = 0;
    ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    ss.ios_num_get = 0;
    ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAF2C);
    *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
    ss.gcount = 0;
    sub_19119D0((char *)&ss.istream_vptr + (uint32_t)(uintptr_t)(*(ss.istream_vptr - 3)), 0);
    ss.ostream_vptr = (int (**)(int))(uintptr_t)(&off_20AAEEC);
    *(uint32_t *)((char *)&ss.ostream_vptr + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
    sub_19119D0((char *)&ss.ostream_vptr + (uint32_t)(uintptr_t)(*(ss.ostream_vptr - 3)), 0);
    ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAF6C);
    *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
    memset(ss.streambuf_ptrs, 0, sizeof(ss.streambuf_ptrs));
    ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAFEC);
    ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AB014);
    ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
    ss.sb_vptr = (uint32_t)(uintptr_t)(&off_20AB2C8);
    sub_1903A70(&ss.sb_locale);
    ss.sb_mode = 0;
    ss.sb_vptr = (uint32_t)(uintptr_t)(&off_20AADA8);
    sub_193A970((int)(uintptr_t)(&ss.sb_str), (void *)tmpStr, *(uint32_t *)(tmpStr - 12), (int)(uintptr_t)(&allocTmp));
    ss.sb_mode = 24;
    sub_1931CD0(&ss.sb_vptr, ss.sb_str, 0, 0);
    sub_19119D0(ss.ios_base_data, &ss.sb_vptr);
    v3 = (void *)(tmpStr - 12);
    if ( (uint32_t *)(tmpStr - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(tmpStr - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v3);
    }
    if ( (ss.ios_base_data[5] & 2) == 0 )
    {
      if ( (uint8_t)(uintptr_t)(a2) != 0 )
      {
        do
        {
          v6 = sub_19056D0(&ss.istream_vptr, &entryName);
          sub_1914710(v6, &entryCrc);
          glf::CrcChecker::AddFileEntry(entryName, entryCrc, (char)(uintptr_t)(a2));
        }
        while ( (ss.ios_base_data[5] & 2) == 0 );
      }
      else
      {
        do
        {
          sub_19056D0(&ss.istream_vptr, &entryName);
          glf::CrcChecker::AddFileEntry(entryName, entryCrc, 0);
        }
        while ( (ss.ios_base_data[5] & 2) == 0 );
      }
    }
    if ( fileBuf != nullptr )
      opDeleteArray(fileBuf);
    ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAFEC);
    ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AB014);
    ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
    ss.sb_vptr = (uint32_t)(uintptr_t)(&off_20AADA8);
    v4 = (void *)(ss.sb_str - 12);
    if ( (uint32_t *)(ss.sb_str - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(ss.sb_str - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v4);
    }
    ss.sb_vptr = (uint32_t)(uintptr_t)(&off_20AB2C8);
    sub_1902180(&ss.sb_locale);
    ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAF6C);
    *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
    ss.ostream_vptr = (int (**)(int))(uintptr_t)(&off_20AAEEC);
    *(uint32_t *)((char *)&ss.ostream_vptr + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
    ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAF2C);
    *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
    ss.gcount = 0;
    ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    sub_1900B90(ss.ios_base_data);
    v5 = (char *)entryName - 12;
    if ( (uint32_t *)((char *)entryName - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)entryName - 1, 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v5);
    }
  }
  fileStream[0] = ((uint32_t)(uintptr_t)&off_2048D28);
  glf::FileStreamImpl::Destroy((glf::FileStreamImpl::Self *)fileStream);
}

// ----------------------------------------------------------------------------
// Function: glf::CrcChecker::SetDynamicMapFileName  (binary VA: 0xccc8d0)
// Original: glf::CrcChecker::SetDynamicMapFileName
// ----------------------------------------------------------------------------
int glf::CrcChecker::SetDynamicMapFileName(glf::CrcChecker::Self *self)
{
  size_t v1;

  v1 = strlen((const char *)self);
  return (int)(uintptr_t)(g4_std_compat::string_assign((int)(uintptr_t)(&glf::CrcChecker::mDynMapFileName), self, v1));
}

// ----------------------------------------------------------------------------
// Function: glf::CrcChecker::WriteDynamicCrcMap  (binary VA: 0xccc920)
// Original: glf::CrcChecker::_WriteDynamicCrcMap
// ----------------------------------------------------------------------------
void glf::CrcChecker::WriteDynamicCrcMap()
{
  int i;
  int v1;
  uint32_t *v2;
  uint8_t *v3;
  size_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint8_t *v7;
  size_t *v8;
  uint32_t *v9;
  char *v10;
  uint32_t *v11;
  uint32_t *v12;
  size_t *v13;
  size_t *v14;
  const void *writeStr;
  uint32_t *lenStr;
  uint32_t *tmpStr1;
  uint32_t *tmpStr2;
  uint32_t *tmpStr3;
  uint32_t *tmpStr4;
  uint32_t fileStream[13];
  struct LibstdcxxStringStream {
    int (**istream_vptr)(int);
    int gcount;
    int (**ostream_vptr)(int);
    uint32_t sb_vptr;
    uint32_t in_beg;
    uint32_t in_cur;
    uint8_t *in_end;
    uint8_t *out_beg;
    uint8_t *out_cur;
    int out_end;
    uint32_t sb_locale;
    uint32_t sb_mode;
    uint32_t *sb_str;
    uint32_t ios_base_data[29];
    int16_t ios_fill_init;
    int ios_rdbuf;
    int ios_ctype;
    int ios_num_put;
    int ios_num_get;
  };
  static_assert(sizeof(LibstdcxxStringStream) == 188, "stringstream layout mismatch");
  LibstdcxxStringStream ss;

  if ( glf::CrcChecker::mDynMapFileName[0] != 0 && *(uint32_t *)(glf::CrcChecker::mDynMapFileName[0] - 12) != 0 )
  {
    glf::FileStreamImpl::Construct((glf::IOStream::Self *)fileStream, (const char *)glf::CrcChecker::mDynMapFileName[0], &byte_9[1]);
    fileStream[0] = ((uint32_t)(uintptr_t)&off_2048D28);
    if ( (uint8_t)glf::Stream::IsOpened((glf::Stream::Self *)fileStream) == 0
      || !glf::FileStreamImpl::CanWrite((glf::FileStreamImpl::Self *)fileStream) )
    {
LABEL_3:
      fileStream[0] = ((uint32_t)(uintptr_t)&off_2048D28);
      glf::FileStreamImpl::Destroy((glf::FileStreamImpl::Self *)fileStream);
      return;
    }
    sub_1900810(ss.ios_base_data);
    ss.ios_base_data[28] = 0;
    ss.ios_fill_init = 0;
    ss.ios_rdbuf = 0;
    ss.ios_ctype = 0;
    ss.ios_num_put = 0;
    ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    ss.ios_num_get = 0;
    ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAF2C);
    *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
    ss.gcount = 0;
    sub_19119D0((char *)&ss.istream_vptr + (uint32_t)(uintptr_t)(*(ss.istream_vptr - 3)), 0);
    ss.ostream_vptr = (int (**)(int))(uintptr_t)(&off_20AAEEC);
    *(uint32_t *)((char *)&ss.ostream_vptr + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
    sub_19119D0((char *)&ss.ostream_vptr + (uint32_t)(uintptr_t)(*(ss.ostream_vptr - 3)), 0);
    ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAF6C);
    *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
    ss.in_beg = 0;
    ss.in_cur = 0;
    ss.in_end = nullptr;
    ss.out_beg = nullptr;
    ss.out_cur = nullptr;
    ss.out_end = 0;
    ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAFEC);
    ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AB014);
    ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
    ss.sb_vptr = (uint32_t)(uintptr_t)(&off_20AB2C8);
    sub_1903A70(&ss.sb_locale);
    ss.sb_mode = 24;
    ss.sb_vptr = (uint32_t)(uintptr_t)(&off_20AADA8);
    ss.sb_str = &dword_213B814;
    sub_19119D0(ss.ios_base_data, &ss.sb_vptr);
    for ( i = (int)(uintptr_t)((*(uint8_t **)unk_20DF73C)); (void *)i != &unk_20DF734; i = sub_19048E0(i) )
    {
      if ( *(uint8_t *)(i + 24) != 0 )
      {
        int crcVal = *(uint32_t *)(i + 20);
        int os = (int)(uintptr_t)(g4_std_compat::ostream_write(&ss.ostream_vptr, *(uint32_t *)(i + 16), *(uint32_t *)(*(uint32_t *)(i + 16) - 12)));
        g4_std_compat::ostream_write(os, " ", 1);
        v1 = (int)(uintptr_t)(sub_192D8B0(os, crcVal));
        g4_std_compat::ostream_write(v1, &a0[1], 1);
      }
    }
    v2 = &dword_213B814;
    lenStr = &dword_213B814;
    if ( ss.out_cur == nullptr )
    {
      g4_std::string::assign_str(&lenStr, &ss.sb_str);
      goto LABEL_19;
    }
    v3 = ss.out_beg;
    if ( ss.out_cur > ss.in_end )
    {
      if ( ss.out_cur != ss.out_beg )
      {
        if ( ss.out_beg == nullptr )
          goto LABEL_50;
        size_t len = ss.out_cur - ss.out_beg;
        v4 = (size_t *)sub_1938930(len, 0);
        v2 = (uint32_t *)(v4 + 3);
        if ( len == 1 )
          *((uint8_t *)v4 + 12) = *v3;
        else
          memcpy(v2, v3, len);
        if ( v4 != (size_t *)(uintptr_t)(dword_213B808) )
        {
          v4[2] = 0;
          *v4 = len;
          *((uint8_t *)v4 + len + 12) = 0;
        }
      }
      tmpStr2 = v2;
      g4_std::string::assign_str(&lenStr, &tmpStr2);
      v5 = tmpStr2 - 3;
      if ( tmpStr2 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(tmpStr2 - 1, 0xFFFFFFFF) <= 0 )
        goto LABEL_49;
      goto LABEL_19;
    }
    unsigned int writeLen;
    size_t len;
    if ( ss.in_end == ss.out_beg )
    {
LABEL_47:
      tmpStr1 = v2;
      g4_std::string::assign_str(&lenStr, &tmpStr1);
      v5 = tmpStr1 - 3;
      if ( tmpStr1 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(tmpStr1 - 1, 0xFFFFFFFF) <= 0 )
LABEL_49:
        g4_std::string::Rep::M_destroy(v5);
LABEL_19:
      v6 = &dword_213B814;
      writeLen = *(lenStr - 3);
      writeStr = &dword_213B814;
      if ( ss.out_cur == nullptr )
      {
        g4_std::string::assign_str(&writeStr, &ss.sb_str);
LABEL_28:
        glf::FileStreamImpl::Write((glf::FileStreamImpl::Self *)fileStream, writeStr, writeLen);
        v10 = (char *)writeStr - 12;
        if ( (char *)writeStr - 12 != (char *)dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)writeStr - 1, 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v10);
        }
        v11 = lenStr - 3;
        if ( v11 != dword_213B808
          && (int32_t)__sync_fetch_and_add(lenStr - 1, 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v11);
        }
        ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAFEC);
        ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AB014);
        ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
        ss.sb_vptr = (uint32_t)(uintptr_t)(&off_20AADA8);
        v12 = ss.sb_str - 3;
        if ( v12 != dword_213B808 && (int32_t)__sync_fetch_and_add(ss.sb_str - 1, 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy(v12);
        ss.sb_vptr = (uint32_t)(uintptr_t)(&off_20AB2C8);
        sub_1902180(&ss.sb_locale);
        ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAF6C);
        *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
        ss.ostream_vptr = (int (**)(int))(uintptr_t)(&off_20AAEEC);
        *(uint32_t *)((char *)&ss.ostream_vptr + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
        ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAF2C);
        *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
        ss.gcount = 0;
        ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
        sub_1900B90(ss.ios_base_data);
        goto LABEL_3;
      }
      v7 = ss.out_beg;
      if ( ss.out_cur > ss.in_end )
      {
        if ( ss.out_cur == ss.out_beg )
          goto LABEL_27;
        if ( ss.out_beg != nullptr )
        {
          len = ss.out_cur - ss.out_beg;
          v8 = (size_t *)sub_1938930(len, 0);
          v6 = (uint32_t *)(v8 + 3);
          if ( len == 1 )
            *((uint8_t *)v8 + 12) = *v7;
          else
            memcpy(v6, v7, len);
          if ( v8 != (size_t *)(uintptr_t)(dword_213B808) )
          {
            v8[2] = 0;
            *v8 = len;
            *((uint8_t *)v8 + len + 12) = 0;
          }
LABEL_27:
          tmpStr4 = v6;
          g4_std::string::assign_str(&writeStr, &tmpStr4);
          v9 = tmpStr4 - 3;
          if ( tmpStr4 - 3 == dword_213B808 || (int32_t)__sync_fetch_and_add(tmpStr4 - 1, 0xFFFFFFFF) > 0 )
            goto LABEL_28;
          goto LABEL_40;
        }
LABEL_50:
        sub_18FFFD0("basic_string::_S_construct null not valid");
      }
      if ( ss.in_end == ss.out_beg )
      {
LABEL_38:
        tmpStr3 = v6;
        g4_std::string::assign_str(&writeStr, &tmpStr3);
        v9 = tmpStr3 - 3;
        if ( tmpStr3 - 3 == dword_213B808 || (int32_t)__sync_fetch_and_add(tmpStr3 - 1, 0xFFFFFFFF) > 0 )
          goto LABEL_28;
LABEL_40:
        g4_std::string::Rep::M_destroy(v9);
        goto LABEL_28;
      }
      size_t len2;
      if ( ss.out_beg != nullptr )
      {
        len2 = ss.in_end - ss.out_beg;
        v13 = (size_t *)sub_1938930(len2, 0);
        v6 = (uint32_t *)(v13 + 3);
        if ( len2 == 1 )
        {
          *((uint8_t *)v13 + 12) = *v7;
LABEL_36:
          if ( v13 != (size_t *)(uintptr_t)(dword_213B808) )
          {
            v13[2] = 0;
            *v13 = len2;
            *((uint8_t *)v6 + len2) = 0;
          }
          goto LABEL_38;
        }
      }
      else
      {
        if ( ss.in_end != nullptr )
          goto LABEL_50;
        v13 = (size_t *)sub_1938930(0, 0);
        v6 = (uint32_t *)(v13 + 3);
        len2 = 0;
      }
      memcpy(v6, v7, len2);
      goto LABEL_36;
    }
    size_t len1;
    if ( ss.out_beg != nullptr )
    {
      len1 = ss.in_end - ss.out_beg;
      v14 = (size_t *)sub_1938930(len1, 0);
      v2 = (uint32_t *)(v14 + 3);
      if ( len1 == 1 )
      {
        *((uint8_t *)v14 + 12) = *v3;
LABEL_45:
        if ( v14 != (size_t *)(uintptr_t)(dword_213B808) )
        {
          v14[2] = 0;
          *v14 = len1;
          *((uint8_t *)v2 + len1) = 0;
        }
        goto LABEL_47;
      }
    }
    else
    {
      if ( ss.in_end != nullptr )
        goto LABEL_50;
      v14 = (size_t *)sub_1938930(0, 0);
      v2 = (uint32_t *)(v14 + 3);
      len1 = 0;
    }
    memcpy(v2, v3, len1);
    goto LABEL_45;
  }
}

// ----------------------------------------------------------------------------
// Function: glf::CrcChecker::UpdateFileEntry  (binary VA: 0xccd260)
// Original: glf::CrcChecker::UpdateFileEntry
// ----------------------------------------------------------------------------
void glf::CrcChecker::UpdateFileEntry(glf::CrcChecker::Self *self, glf::CrcChecker::Self *a2, void *a3)
{
  int v3;
  size_t v4;
  size_t v5;
  size_t v6;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  size_t v12;
  void *v13;
  char *v14;
  uint16_t v15[15];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15[1]), (char *)self, (int)(uintptr_t)(v15));
  v3 = (int)(uintptr_t)((*(uint8_t **)unk_20DF738));
  if ( (*(uint8_t **)unk_20DF738) == 0 )
  {
    v14 = *(char **)&v15[1];
LABEL_22:
    v13 = &unk_20DF734;
    goto LABEL_16;
  }
  v14 = *(char **)&v15[1];
  v13 = &unk_20DF734;
  v4 = *(uint32_t *)(*(uint32_t *)&v15[1] - 12);
  do
  {
    while ( 1 )
    {
      v5 = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
      v6 = v5;
      v12 = v4;
      if ( v4 <= v5 )
        v6 = v4;
      v7 = memcmp(*(const void **)(v3 + 16), v14, v6);
      v4 = v12;
      v8 = v5 - v12;
      if ( v7 == 0 )
        v7 = v8;
      if ( v7 < 0 )
        break;
      v13 = (void *)v3;
      v3 = *(uint32_t *)(v3 + 8);
      if ( v3 == 0 )
        goto LABEL_10;
    }
    v3 = *(uint32_t *)(v3 + 12);
  }
  while ( v3 != 0 );
LABEL_10:
  if ( v13 == &unk_20DF734 )
    goto LABEL_22;
  v9 = *(uint32_t *)(*((uint32_t *)v13 + 4) - 12);
  v10 = v9;
  if ( v12 <= v9 )
    v10 = v12;
  v11 = memcmp(v14, *((const void **)v13 + 4), v10);
  if ( v11 == 0 )
    v11 = v12 - v9;
  if ( v11 < 0 )
    goto LABEL_22;
LABEL_16:
  if ( v14 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v14 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v14 - 12);
  if ( v13 != &unk_20DF734 && *((uint8_t *)v13 + 24) != 0 )
  {
    *((uint32_t *)v13 + 5) = glf::CrcChecker::CRC32(a2, a3, *((uint32_t *)v13 + 5));
    glf::CrcChecker::WriteDynamicCrcMap();
  }
}

// ----------------------------------------------------------------------------
// Function: glf::CrcChecker::CypherBuffer  (binary VA: 0xccd3f0)
// Original: glf::CrcChecker::_CypherBuffer
// ----------------------------------------------------------------------------
void glf::CrcChecker::CypherBuffer()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glf::CrcChecker::DecypherBuffer  (binary VA: 0xccd400)
// Original: glf::CrcChecker::_DecypherBuffer
// ----------------------------------------------------------------------------
void glf::CrcChecker::DecypherBuffer()
{
  ;
}


