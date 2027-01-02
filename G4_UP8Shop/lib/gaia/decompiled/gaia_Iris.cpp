#include "Core/Utils/DecompTypes.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gaia_Iris.h"

// ----------------------------------------------------------------------------
// Function: gaia::Iris::Destroy  (binary VA: 0x14aa8c0)
// Original: gaia::Iris::~Iris
// ----------------------------------------------------------------------------
void gaia::Iris::Destroy(gaia::Iris::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2095CA8);
  gaia::BaseServiceManager::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: gaia::Iris::Destroy_ea14aa8f0  (binary VA: 0x14aa8f0)
// Original: gaia::Iris::~Iris
// ----------------------------------------------------------------------------
void gaia::Iris::Destroy_ea14aa8f0(gaia::Iris::Self *self)
{
  gaia::Iris::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gaia::Iris::UploadAsset  (binary VA: 0x14b1190)
// Original: gaia::Iris::UploadAsset
// ----------------------------------------------------------------------------
int gaia::Iris::UploadAsset(char **a1, char **a2, char **a3, char **a4, char a5, char a6, gaia::GaiaRequest::Self *a7)
{
  gaia::ServiceRequest::Self *v7;
  int v8;
  uint8_t v10_alloc;
  uint8_t v11_alloc[4];
  uint8_t v12_alloc[4];
  alignas(4) uint32_t v12_str;
  alignas(4) int v13;
  alignas(4) int v14;
  alignas(4) int v15;
  alignas(4) int v16;
  alignas(4) int v17;
  alignas(4) int v18;
  alignas(4) int v19;
  alignas(4) int v20;
  alignas(4) int v21[8];

  v7 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v7, a7);
  *((uint32_t *)v7 + 8) = 4503;
  *((uint32_t *)v7 + 4) = 1;
  g4_std_compat::string_assign((int)(uintptr_t)(v7) + 40, "https://", 8u);
  v12_str = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), "/assets/", (int)(uintptr_t)(&v10_alloc));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v12_str), &v13, a1 + 33);
  g4_std::string::Destroy(&v13);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), "/", (int)(uintptr_t)(&v11_alloc[0]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v12_str), &v14, a3);
  g4_std::string::Destroy(&v14);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), (char *)&unk_1B15112, (int)(uintptr_t)(&v11_alloc[1]));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), "access_token=", (int)(uintptr_t)(&v11_alloc[2]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v15), &v16, a2);
  g4_std::string::Destroy(&v16);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17), "&data=", (int)(uintptr_t)(&v11_alloc[3]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v15), &v17, a4);
  g4_std::string::Destroy(&v17);
  if ( a5 != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), "true", (int)(uintptr_t)(&v12_alloc[1]));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), "&override=", (int)(uintptr_t)(&v12_alloc[0]));
    gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v15), &v18, (char **)&v19);
    g4_std::string::Destroy(&v18);
    g4_std::string::Destroy(&v19);
  }
  if ( a6 != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v21), "true", (int)(uintptr_t)(&v12_alloc[3]));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v20), "&only_this_client=", (int)(uintptr_t)(&v12_alloc[2]));
    gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v15), &v20, (char **)v21);
    g4_std::string::Destroy(&v20);
    g4_std::string::Destroy(v21);
  }
  g4_std::string::assign_str((char *)v7 + 44, &v12_str);
  g4_std::string::assign_str((char *)v7 + 48, &v15);
  v8 = gaia::BaseServiceManager::SendCompleteRequest((gaia::BaseServiceManager::Self *)a1, v7);
  g4_std::string::Destroy(&v15);
  g4_std::string::Destroy(&v12_str);
  return v8;
}

// ----------------------------------------------------------------------------
// Function: gaia::Iris::GetAssetURL  (binary VA: 0x14b5dd0)
// Original: gaia::Iris::GetAssetURL
// ----------------------------------------------------------------------------
int gaia::Iris::GetAssetURL(int a1, char **a2, int a3, gaia::GaiaRequest::Self *a4)
{
  gaia::ServiceRequest::Self *v4;
  int v5;
  int v7;
  int v8;
  alignas(8) int v9;
  int v10[8];

  v4 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v4, a4);
  *((uint32_t *)v4 + 8) = 4508;
  g4_std_compat::string_assign((int)(uintptr_t)(v4) + 40, "https://", 8u);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8), (char *)&unk_1B15112, (int)(uintptr_t)(&v7));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), "/assets/", (int)(uintptr_t)(&v7) + 1);
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v8), &v9, (char **)(a1 + 132));
  g4_std::string::Destroy(&v9);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v10), "/", (int)(uintptr_t)(&v7) + 2);
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v8), v10, a2);
  g4_std::string::Destroy(v10);
  g4_std::string::append((int)(uintptr_t)(&v8), "/url", 4u);
  g4_std::string::assign_str((char *)v4 + 44, &v8);
  v5 = gaia::BaseServiceManager::SendCompleteRequest(a1, v4, a3);
  g4_std::string::Destroy(&v8);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: gaia::Iris::RedeemCoupon  (binary VA: 0x14b9460)
// Original: gaia::Iris::RedeemCoupon
// ----------------------------------------------------------------------------
int gaia::Iris::RedeemCoupon(char **a1, char **a2, void **a3, int *a4, gaia::GaiaRequest::Self *a5)
{
  gaia::ServiceRequest::Self *v5;
  int v6;
  uint16_t v8[3];
  alignas(8) int v9;
  int v10[8];

  v5 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v5, a5);
  *((uint32_t *)v5 + 8) = 4507;
  g4_std_compat::string_assign((int)(uintptr_t)(v5) + 40, "https://", 8u);
  *(uint32_t *)&v8[1] = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), "/coupons/", (int)(uintptr_t)(v8));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v8[1]), &v9, a1 + 33);
  g4_std::string::Destroy(&v9);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v10), "/", (int)(uintptr_t)(v8) + 1);
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v8[1]), v10, a2);
  g4_std::string::Destroy(v10);
  g4_std::string::assign_str((char *)v5 + 44, &v8[1]);
  v6 = gaia::BaseServiceManager::SendCompleteRequest((gaia::BaseServiceManager::Self *)a1, v5, a3, a4);
  g4_std::string::Destroy(&v8[1]);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: gaia::Iris::GetAssetMetadata  (binary VA: 0x14b95a0)
// Original: gaia::Iris::GetAssetMetadata
// ----------------------------------------------------------------------------
int gaia::Iris::GetAssetMetadata(char **a1, char **a2, char **a3, void **a4, int *a5, gaia::GaiaRequest::Self *a6)
{
  gaia::ServiceRequest::Self *v6;
  int v7;
  uint8_t v9[7];
  int v10;
  alignas(8) int v11;
  int v12[8];

  v6 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v6, a6);
  if ( g4_std::string::compare((int)(uintptr_t)(a3), "hash") == 0 )
    *((uint32_t *)v6 + 8) = 4504;
  if ( g4_std::string::compare((int)(uintptr_t)(a3), "size") == 0 )
    *((uint32_t *)v6 + 8) = 4505;
  g4_std_compat::string_assign((int)(uintptr_t)(v6) + 40, "https://", 8u);
  *(uint32_t *)&v9[3] = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10), "/assets/", (int)(uintptr_t)(v9));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v9[3]), &v10, a1 + 33);
  g4_std::string::Destroy(&v10);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11), "/", (int)(uintptr_t)(&v9[1]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v9[3]), &v11, a2);
  g4_std::string::Destroy(&v11);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v12), "/metadata/", (int)(uintptr_t)(&v9[2]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v9[3]), v12, a3);
  g4_std::string::Destroy(v12);
  g4_std::string::assign_str((char *)v6 + 44, &v9[3]);
  v7 = gaia::BaseServiceManager::SendCompleteRequest((gaia::BaseServiceManager::Self *)a1, v6, a4, a5);
  g4_std::string::Destroy(&v9[3]);
  return v7;
}

// ----------------------------------------------------------------------------
// Function: gaia::Iris::CreateCoupons  (binary VA: 0x14baf80)
// Original: gaia::Iris::CreateCoupons
// ----------------------------------------------------------------------------
int gaia::Iris::CreateCoupons(int a1, char **a2, char **a3, int a4, int a5, int a6, int a7, gaia::GaiaRequest::Self *a8)
{
  gaia::ServiceRequest::Self *v8;
  int v9;
  alignas(8) int v11;
  int v12;
  alignas(16) int v13;
  int v14;
  alignas(8) int v15;
  int v16;
  alignas(16) int v17;
  int v18;
  alignas(8) int v19;
  int v20[8];

  v8 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v8, a8);
  *((uint32_t *)v8 + 8) = 4506;
  *((uint32_t *)v8 + 4) = 1;
  g4_std_compat::string_assign((int)(uintptr_t)(v8) + 40, "https://", 8u);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), (char *)&unk_1B15112, (int)(uintptr_t)(&v11));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), "/coupons/", (int)(uintptr_t)(&v11) + 1);
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v13), &v14, (char **)(a1 + 132));
  g4_std::string::Destroy(&v14);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), (char *)&unk_1B15112, (int)(uintptr_t)(&v11) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), "access_token=", (int)(uintptr_t)(&v11) + 3);
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v15), &v16, a2);
  g4_std::string::Destroy(&v16);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17), "&data=", (int)(uintptr_t)(&v12));
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v15), &v17, a3);
  g4_std::string::Destroy(&v17);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), "&num=", (int)(uintptr_t)(&v12) + 1);
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v15), &v18, &a5, 0);
  g4_std::string::Destroy(&v18);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), "&length=", (int)(uintptr_t)(&v12) + 2);
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v15), &v19, &a4, 0);
  g4_std::string::Destroy(&v19);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v20), "&uses=", (int)(uintptr_t)(&v12) + 3);
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v15), v20, &a6, 0);
  g4_std::string::Destroy(v20);
  g4_std::string::assign_str((char *)v8 + 44, &v13);
  g4_std::string::assign_str((char *)v8 + 48, &v15);
  v9 = gaia::BaseServiceManager::SendCompleteRequest(a1, v8, a7);
  g4_std::string::Destroy(&v15);
  g4_std::string::Destroy(&v13);
  return v9;
}

// ----------------------------------------------------------------------------
// Function: gaia::Iris::Construct  (binary VA: 0x14c0b10)
// Original: gaia::Iris::Iris
// ----------------------------------------------------------------------------
int gaia::Iris::Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3)
{
  int MaxParalelRequests;
  int v5[4];

  MaxParalelRequests = gaia::utils::GetMaxParalelRequests(6);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v5) + 1, "iris", (int)(uintptr_t)(v5));
  gaia::BaseServiceManager::Construct(a1, (int)(uintptr_t)(v5) + 1, a3, MaxParalelRequests);
  g4_std::string::Destroy((char *)v5 + 1);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2095CA8);
  return (int)(uintptr_t)(g4_std::string::assign_str((char *)a1 + 52, a2));
}

// ----------------------------------------------------------------------------
// Function: gaia::Iris::GetAssetETag  (binary VA: 0x14c3f80)
// Original: gaia::Iris::GetAssetETag
// ----------------------------------------------------------------------------
int gaia::Iris::GetAssetETag(char **a1, char **a2, uint32_t *a3, gaia::GaiaRequest::Self *a4)
{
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
  int v14;
  size_t v15;
  size_t v16;
  size_t v17;
  int v18;
  int v19;
  size_t v20;
  size_t v21;
  int v22;
  int v23;
  int v24;
  size_t v25;
  size_t v26;
  size_t v27;
  int v28;
  int v29;
  size_t v30;
  size_t v31;
  int v32;
  int v33;
  int v35;
  size_t v36;
  size_t v37;
  size_t v38;
  int v39;
  int v40;
  size_t v41;
  size_t v42;
  int v43;
  int v44;
  union { void *s1; void *s2; void *v47; void *v48; };
  union { int v49; int v50; int v51; int v52; };
  gaia::ServiceRequest::Self *v53;
  char *v54;
  int v55;
  int v56[4];
  int v57;
  alignas(16) int64_t v58;
  alignas(8) int v59;
  int v60;
  alignas(16) int v61;
  int v62;
  alignas(8) int v63;
  int v64;
  alignas(16) uint32_t *v65;
  uint32_t *v66;
  alignas(8) uint32_t *v67;
  uint32_t *v68;
  union {
    alignas(16) uint8_t _g4_raw[8];
    const void *_m0;
    struct { uint8_t _p[4]; char _m[4]; } _s1;
  } _g4_u0;
  const void *&v69 = _g4_u0._m0;
  char (&v70)[4] = _g4_u0._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[8];
    const void *_m0;
    struct { uint8_t _p[4]; char _m[4]; } _s1;
  } _g4_u1;
  const void *&v71 = _g4_u1._m0;
  char (&v72)[4] = _g4_u1._s1._m;
  union {
    alignas(16) uint8_t _g4_raw[8];
    const void *_m0;
    struct { uint8_t _p[4]; char _m[4]; } _s1;
  } _g4_u2;
  const void *&v73 = _g4_u2._m0;
  char (&v74)[4] = _g4_u2._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[36];
    const void *_m0;
    struct { uint8_t _p[4]; uint8_t _m[32]; } _s1;
  } _g4_u3;
  const void *&v75 = _g4_u3._m0;
  uint8_t (&v76)[32] = _g4_u3._s1._m;

  v53 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v53, a4);
  gaia::ServiceRequest::Grab(v53);
  *((uint32_t *)v53 + 8) = 4509;
  *((uint32_t *)v53 + 4) = 3;
  *((uint8_t *)v53 + 108) = 0;
  g4_std_compat::string_assign((int)(uintptr_t)(v53) + 40, "https://", 8u);
  HIDWORD(v58) = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v59), "/assets/", (int)(uintptr_t)(&v57));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v58) + 4, &v59, a1 + 33);
  g4_std::string::Destroy(&v59);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v60), "/", (int)(uintptr_t)(&v57) + 1);
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v58) + 4, &v60, a2);
  g4_std::string::Destroy(&v60);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v61), "ETag", (int)(uintptr_t)(&v58));
  v54 = (char *)v53 + 88;
  v4 = *((uint32_t *)v53 + 23);
  if ( v4 == 0 )
  {
    v49 = (int)(uintptr_t)(v53) + 88;
LABEL_68:
    v65 = &dword_213B814;
    g4_std::string::construct_copy(&v69, &v61);
    g4_std::string::construct_copy(v70, &v65);
    g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_insert_unique(
      v56,
      (uint32_t *)v53 + 21,
      v49,
      &v69);
    v49 = v56[0];
    g4_std::string::Destroy(v70);
    g4_std::string::Destroy(&v69);
    g4_std::string::Destroy(&v65);
    goto LABEL_16;
  }
  s2 = (void *)v61;
  v5 = *(uint32_t *)(v61 - 12);
  v49 = (int)(uintptr_t)(v53) + 88;
  do
  {
    while ( 1 )
    {
      v6 = *(uint32_t *)(*(uint32_t *)(v4 + 16) - 12);
      n = v6;
      if ( v5 <= v6 )
        n = v5;
      v8 = v6 - v5;
      v9 = memcmp(*(const void **)(v4 + 16), s2, n);
      if ( v9 == 0 )
        v9 = v8;
      if ( v9 < 0 )
        break;
      v49 = v4;
      v4 = *(uint32_t *)(v4 + 8);
      if ( v4 == 0 )
        goto LABEL_10;
    }
    v4 = *(uint32_t *)(v4 + 12);
  }
  while ( v4 != 0 );
LABEL_10:
  if ( v54 == (char *)v49 )
    goto LABEL_68;
  v10 = *(uint32_t *)(*(uint32_t *)(v49 + 16) - 12);
  v11 = v10;
  if ( v5 <= v10 )
    v11 = v5;
  v12 = v5 - v10;
  v13 = memcmp(s2, *(const void **)(v49 + 16), v11);
  if ( v13 == 0 )
    v13 = v12;
  if ( v13 < 0 )
    goto LABEL_68;
LABEL_16:
  g4_std_compat::string_assign(v49 + 20, &unk_1B15112, 0);
  g4_std::string::Destroy(&v61);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v62), "Etag", (int)(uintptr_t)(&v58) + 1);
  v14 = *((uint32_t *)v53 + 23);
  if ( v14 == 0 )
  {
    v50 = (int)(uintptr_t)(v53) + 88;
LABEL_70:
    v66 = &dword_213B814;
    g4_std::string::construct_copy(&v71, &v62);
    g4_std::string::construct_copy(v72, &v66);
    g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_insert_unique(
      v56,
      (uint32_t *)v53 + 21,
      v50,
      &v71);
    v50 = v56[0];
    g4_std::string::Destroy(v72);
    g4_std::string::Destroy(&v71);
    g4_std::string::Destroy(&v66);
    goto LABEL_31;
  }
  s1 = (void *)v62;
  v15 = *(uint32_t *)(v62 - 12);
  v50 = (int)(uintptr_t)(v53) + 88;
  do
  {
    while ( 1 )
    {
      v16 = v15;
      v17 = *(uint32_t *)(*(uint32_t *)(v14 + 16) - 12);
      if ( v17 <= v15 )
        v16 = *(uint32_t *)(*(uint32_t *)(v14 + 16) - 12);
      v18 = v17 - v15;
      v19 = memcmp(*(const void **)(v14 + 16), s1, v16);
      if ( v19 == 0 )
        v19 = v18;
      if ( v19 < 0 )
        break;
      v50 = v14;
      v14 = *(uint32_t *)(v14 + 8);
      if ( v14 == 0 )
        goto LABEL_25;
    }
    v14 = *(uint32_t *)(v14 + 12);
  }
  while ( v14 != 0 );
LABEL_25:
  if ( v54 == (char *)v50 )
    goto LABEL_70;
  v20 = v15;
  v21 = *(uint32_t *)(*(uint32_t *)(v50 + 16) - 12);
  if ( v21 <= v15 )
    v20 = *(uint32_t *)(*(uint32_t *)(v50 + 16) - 12);
  v22 = v15 - v21;
  v23 = memcmp(s1, *(const void **)(v50 + 16), v20);
  if ( v23 == 0 )
    v23 = v22;
  if ( v23 < 0 )
    goto LABEL_70;
LABEL_31:
  g4_std_compat::string_assign(v50 + 20, &unk_1B15112, 0);
  g4_std::string::Destroy(&v62);
  g4_std::string::assign_str((char *)v53 + 44, (char *)&v58 + 4);
  v55 = gaia::BaseServiceManager::SendCompleteRequest((gaia::BaseServiceManager::Self *)a1, v53);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v63), "ETag", (int)(uintptr_t)(&v58) + 2);
  v24 = *((uint32_t *)v53 + 23);
  if ( v24 == 0 )
  {
    v51 = (int)(uintptr_t)(v53) + 88;
LABEL_66:
    v67 = &dword_213B814;
    g4_std::string::construct_copy(&v73, &v63);
    g4_std::string::construct_copy(v74, &v67);
    g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_insert_unique(
      v56,
      (uint32_t *)v53 + 21,
      v51,
      &v73);
    v51 = v56[0];
    g4_std::string::Destroy(v74);
    g4_std::string::Destroy(&v73);
    g4_std::string::Destroy(&v67);
    goto LABEL_46;
  }
  v47 = (void *)v63;
  v25 = *(uint32_t *)(v63 - 12);
  v51 = (int)(uintptr_t)(v53) + 88;
  do
  {
    while ( 1 )
    {
      v26 = *(uint32_t *)(*(uint32_t *)(v24 + 16) - 12);
      v27 = v26;
      if ( v25 <= v26 )
        v27 = v25;
      v28 = v26 - v25;
      v29 = memcmp(*(const void **)(v24 + 16), v47, v27);
      if ( v29 == 0 )
        v29 = v28;
      if ( v29 < 0 )
        break;
      v51 = v24;
      v24 = *(uint32_t *)(v24 + 8);
      if ( v24 == 0 )
        goto LABEL_40;
    }
    v24 = *(uint32_t *)(v24 + 12);
  }
  while ( v24 != 0 );
LABEL_40:
  if ( v54 == (char *)v51 )
    goto LABEL_66;
  v30 = *(uint32_t *)(*(uint32_t *)(v51 + 16) - 12);
  v31 = v30;
  if ( v25 <= v30 )
    v31 = v25;
  v32 = v25 - v30;
  v33 = memcmp(v47, *(const void **)(v51 + 16), v31);
  if ( v33 == 0 )
    v33 = v32;
  if ( v33 < 0 )
    goto LABEL_66;
LABEL_46:
  g4_std::string::assign_str(a3, v51 + 20);
  g4_std::string::Destroy(&v63);
  if ( *(uint32_t *)(*a3 - 12) == 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v64), "Etag", (int)(uintptr_t)(&v58) + 3);
    v35 = *((uint32_t *)v53 + 23);
    if ( v35 != 0 )
    {
      v48 = (void *)v64;
      v36 = *(uint32_t *)(v64 - 12);
      v52 = (int)(uintptr_t)(v53) + 88;
      do
      {
        while ( 1 )
        {
          v37 = v36;
          v38 = *(uint32_t *)(*(uint32_t *)(v35 + 16) - 12);
          if ( v38 <= v36 )
            v37 = *(uint32_t *)(*(uint32_t *)(v35 + 16) - 12);
          v39 = v38 - v36;
          v40 = memcmp(*(const void **)(v35 + 16), v48, v37);
          if ( v40 == 0 )
            v40 = v39;
          if ( v40 < 0 )
            break;
          v52 = v35;
          v35 = *(uint32_t *)(v35 + 8);
          if ( v35 == 0 )
            goto LABEL_57;
        }
        v35 = *(uint32_t *)(v35 + 12);
      }
      while ( v35 != 0 );
LABEL_57:
      if ( v54 != (char *)v52 )
      {
        v41 = v36;
        v42 = *(uint32_t *)(*(uint32_t *)(v52 + 16) - 12);
        if ( v42 <= v36 )
          v41 = *(uint32_t *)(*(uint32_t *)(v52 + 16) - 12);
        v43 = v36 - v42;
        v44 = memcmp(v48, *(const void **)(v52 + 16), v41);
        if ( v44 == 0 )
          v44 = v43;
        if ( v44 >= 0 )
          goto LABEL_64;
      }
    }
    else
    {
      v52 = (int)(uintptr_t)(v53) + 88;
    }
    v68 = &dword_213B814;
    g4_std::string::construct_copy(&v75, &v64);
    g4_std::string::construct_copy(v76, &v68);
    g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_insert_unique(
      v56,
      (uint32_t *)v53 + 21,
      v52,
      &v75);
    v52 = v56[0];
    g4_std::string::Destroy(v76);
    g4_std::string::Destroy(&v75);
    g4_std::string::Destroy(&v68);
LABEL_64:
    g4_std::string::assign_str(a3, v52 + 20);
    g4_std::string::Destroy(&v64);
  }
  gaia::ServiceRequest::Drop(v53);
  g4_std::string::Destroy((char *)&v58 + 4);
  return v55;
}

// ----------------------------------------------------------------------------
// Function: gaia::Iris::getAsset  (binary VA: 0x14c6190)
// Original: gaia::Iris::getAsset
// ----------------------------------------------------------------------------
int gaia::Iris::getAsset(char **a1, char **a2, void **a3, int *a4, int a5, int a6, int a7, gaia::GaiaRequest::Self *a8)
{
  char *v8;
  size_t v9;
  size_t v10;
  size_t v11;
  int v12;
  int v13;
  size_t v14;
  size_t v15;
  int v16;
  int v17;
  int v18;
  int *v19;
  char *v20;
  size_t v21;
  size_t v22;
  size_t v23;
  int v24;
  int v25;
  size_t v26;
  size_t v27;
  int v28;
  int v29;
  int v30;
  int v32;
  int *v33;
  int v34;
  size_t v35;
  size_t v36;
  size_t v37;
  int v38;
  int v39;
  size_t v40;
  size_t v41;
  int v42;
  int v43;
  struct alignas(4) StdPairStrBuf {
    const void *first;
    char second[4];
  };
  struct alignas(4) StdStringStream {
    int (**v84)(int);
    int v85;
    int (**v86)(int);
    int (**v87)(int);
    int v88;
    int v89;
    unsigned int v90;
    uint8_t *v91;
    int v92;
    int v93;
    char v94[4];
    int v95;
    int v96;
    uint32_t v97[28];
    int v98;
    char v99;
    char v100;
    uint8_t pad_170[2];
    int v101;
    int v102;
    int v103;
    int v104;
  };
  static_assert(sizeof(StdPairStrBuf) == 8, "StdPairStrBuf layout");
  static_assert(sizeof(StdStringStream) == 188, "StdStringStream layout");
  uint8_t *n;
  uint8_t *na;
  int *v46;
  int *v47;
  char *s2;
  char *s1;
  char *v50;
  char *v51;
  void *v52;
  gaia::ServiceRequest::Self *v53;
  char *v54;
  int v55;
  alignas(4) int v56[2];
  alignas(4) int v57;
  alignas(4) int v58;
  alignas(4) uint32_t v59_str;
  alignas(4) int v60;
  alignas(4) int v61;
  alignas(4) int v62;
  alignas(4) int v63;
  alignas(4) int v64;
  alignas(4) void *v65;
  alignas(4) uint32_t *v66;
  alignas(4) void *v67;
  alignas(4) uint32_t *v68;
  alignas(4) int v69;
  alignas(4) int v70;
  alignas(4) uint32_t *v71;
  alignas(4) uint32_t *v72;
  alignas(4) int v73;
  alignas(4) int v74;
  alignas(4) int v75;
  alignas(4) int v76;
  alignas(4) uint32_t *v77;
  StdPairStrBuf pair1;
  StdPairStrBuf pair2;
  StdPairStrBuf pair3;
  const void *&v78 = pair1.first;
  char (&v79)[4] = pair1.second;
  const void *&v80 = pair2.first;
  char (&v81)[4] = pair2.second;
  const void *&v82 = pair3.first;
  char (&v83)[4] = pair3.second;
  alignas(8) StdStringStream ss;
  int (**&v84)(int) = ss.v84;
  int &v85 = ss.v85;
  int (**&v86)(int) = ss.v86;
  int (**&v87)(int) = ss.v87;
  int &v88 = ss.v88;
  int &v89 = ss.v89;
  unsigned int &v90 = ss.v90;
  uint8_t *&v91 = ss.v91;
  int &v92 = ss.v92;
  int &v93 = ss.v93;
  char (&v94)[4] = ss.v94;
  int &v95 = ss.v95;
  int &v96 = ss.v96;
  uint32_t (&v97)[28] = ss.v97;
  int &v98 = ss.v98;
  char &v99 = ss.v99;
  char &v100 = ss.v100;
  int &v101 = ss.v101;
  int &v102 = ss.v102;
  int &v103 = ss.v103;
  int &v104 = ss.v104;

  v53 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v53, a8);
  *((uint32_t *)v53 + 8) = 4501;
  g4_std_compat::string_assign((int)(uintptr_t)(v53) + 40, "https://", 8u);
  v59_str = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v60), "/assets/", (int)(uintptr_t)(&v57));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v59_str), &v60, a1 + 33);
  g4_std::string::Destroy(&v60);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v61), "/", (int)(uintptr_t)(&v57) + 1);
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v59_str), &v61, a2);
  g4_std::string::Destroy(&v61);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v62), "Accept-Ranges", (int)(uintptr_t)(&v57) + 2);
  v8 = *((char **)v53 + 23);
  if ( v8 == nullptr )
  {
    v50 = (char *)v53 + 88;
LABEL_72:
    v71 = &dword_213B814;
    g4_std::string::construct_copy(&v78, &v62);
    g4_std::string::construct_copy(v79, &v71);
    g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_insert_unique(
      v56,
      (uint32_t *)v53 + 21,
      (int)(uintptr_t)(v50),
      &v78);
    v50 = (char *)v56[0];
    g4_std::string::Destroy(v79);
    g4_std::string::Destroy(&v78);
    g4_std::string::Destroy(&v71);
    goto LABEL_16;
  }
  s2 = (char *)v62;
  v9 = *(uint32_t *)(v62 - 12);
  v50 = (char *)v53 + 88;
  do
  {
    while ( 1 )
    {
      v10 = *(uint32_t *)(*((uint32_t *)v8 + 4) - 12);
      v11 = v10;
      if ( v9 <= v10 )
        v11 = v9;
      v12 = v10 - v9;
      v13 = memcmp(*((const void **)v8 + 4), s2, v11);
      if ( v13 == 0 )
        v13 = v12;
      if ( v13 < 0 )
        break;
      v50 = v8;
      v8 = *((char **)v8 + 2);
      if ( v8 == nullptr )
        goto LABEL_10;
    }
    v8 = *((char **)v8 + 3);
  }
  while ( v8 != nullptr );
LABEL_10:
  if ( (char *)v53 + 88 == v50 )
    goto LABEL_72;
  v14 = *(uint32_t *)(*((uint32_t *)v50 + 4) - 12);
  v15 = v14;
  if ( v9 <= v14 )
    v15 = v9;
  v16 = v9 - v14;
  v17 = memcmp(s2, *((const void **)v50 + 4), v15);
  if ( v17 == 0 )
    v17 = v16;
  if ( v17 < 0 )
    goto LABEL_72;
LABEL_16:
  g4_std_compat::string_assign((int)(uintptr_t)(v50 + 20), &unk_1B15112, 0);
  g4_std::string::Destroy(&v62);
  v54 = (char *)v53 + 64;
  if ( g4_std::string::compare(a7, (char *)&unk_1B15112) == 0 )
    goto LABEL_17;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v63), "If-None-Match", (int)(uintptr_t)(&v57) + 3);
  v34 = *((uint32_t *)v53 + 17);
  if ( v34 != 0 )
  {
    v52 = (void *)v63;
    v35 = *(uint32_t *)(v63 - 12);
    v55 = (int)(uintptr_t)(v53) + 64;
    do
    {
      while ( 1 )
      {
        v36 = v35;
        v37 = *(uint32_t *)(*(uint32_t *)(v34 + 16) - 12);
        if ( v37 <= v35 )
          v36 = *(uint32_t *)(*(uint32_t *)(v34 + 16) - 12);
        v38 = v37 - v35;
        v39 = memcmp(*(const void **)(v34 + 16), v52, v36);
        if ( v39 == 0 )
          v39 = v38;
        if ( v39 < 0 )
          break;
        v55 = v34;
        v34 = *(uint32_t *)(v34 + 8);
        if ( v34 == 0 )
          goto LABEL_61;
      }
      v34 = *(uint32_t *)(v34 + 12);
    }
    while ( v34 != 0 );
LABEL_61:
    if ( v54 != (char *)v55 )
    {
      v40 = v35;
      v41 = *(uint32_t *)(*(uint32_t *)(v55 + 16) - 12);
      if ( v41 <= v35 )
        v40 = *(uint32_t *)(*(uint32_t *)(v55 + 16) - 12);
      v42 = v35 - v41;
      v43 = memcmp(v52, *(const void **)(v55 + 16), v40);
      if ( v43 == 0 )
        v43 = v42;
      if ( v43 >= 0 )
        goto LABEL_68;
    }
  }
  else
  {
    v55 = (int)(uintptr_t)(v53) + 64;
  }
  v72 = &dword_213B814;
  g4_std::string::construct_copy(&v80, &v63);
  g4_std::string::construct_copy(v81, &v72);
  g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_insert_unique(
    v56,
    (uint32_t *)v53 + 15,
    v55,
    &v80);
  v55 = v56[0];
  g4_std::string::Destroy(v81);
  g4_std::string::Destroy(&v80);
  g4_std::string::Destroy(&v72);
LABEL_68:
  g4_std::string::assign_str(v55 + 20, a7);
  g4_std::string::Destroy(&v63);
LABEL_17:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v64), (char *)&unk_1B15112, (int)(uintptr_t)(&v58));
  if ( a5 >= 0 )
  {
    sub_1900810(v97);
    v98 = 0;
    v99 = 0;
    v100 = 0;
    v101 = 0;
    v102 = 0;
    v103 = 0;
    v104 = 0;
    v84 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
    v97[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    *(int (***)(int))((char *)&v84 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
    v85 = 0;
    sub_19119D0((char *)&v84 + (uint32_t)(uintptr_t)(*(v84 - 3)), 0);
    v86 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
    *(int (***)(int))((char *)&v86 + (uint32_t)*(&off_20AAEEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF00);
    sub_19119D0((char *)&v86 + (uint32_t)(uintptr_t)(*(v86 - 3)), 0);
    v84 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
    *(int (***)(int))((char *)&v84 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
    v88 = 0;
    v89 = 0;
    v90 = 0;
    v91 = nullptr;
    v92 = 0;
    v93 = 0;
    v84 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
    v97[0] = (uint32_t)(uintptr_t)(&off_20AB014);
    v86 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
    v87 = (int (**)(int))(uintptr_t)(&off_20AB2C8);
    sub_1903A70(v94);
    v95 = 24;
    v87 = (int (**)(int))(uintptr_t)(&off_20AADA8);
    v96 = (int)(uintptr_t)(&dword_213B814);
    sub_19119D0(v97, &v87);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v65), (char *)&unk_1B15112, (int)(uintptr_t)(&v58) + 1);
    g4_std_compat::string_assign((int)(uintptr_t)(&v96), v65, *((uint32_t *)v65 - 3));
    v18 = 0;
    if ( (v95 & 3) != 0 )
      v18 = *(uint32_t *)(v96 - 12);
    sub_1931CD0(&v87, v96, 0, v18);
    g4_std::string::Destroy(&v65);
    g4_std::ostream::op_shl_int(&v86, a5);
    v66 = &dword_213B814;
    if ( v92 != 0 )
    {
      if ( v92 <= v90 )
      {
        n = (uint8_t *)v90;
        v19 = (int *)&v73;
      }
      else
      {
        n = (uint8_t *)v92;
        v19 = &v74;
      }
      v46 = v19;
      sub_11A9950(v19, v91, n);
      g4_std::string::assign_str(&v66, v46);
      g4_std::string::Destroy(v46);
    }
    else
    {
      g4_std::string::assign_str(&v66, &v96);
    }
    g4_std::string::append_str(&v64, &v66);
    g4_std::string::Destroy(&v66);
    v84 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
    v97[0] = (uint32_t)(uintptr_t)(&off_20AB014);
    v86 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
    v87 = (int (**)(int))(uintptr_t)(&off_20AADA8);
    g4_std::string::Destroy(&v96);
    v87 = (int (**)(int))(uintptr_t)(&off_20AB2C8);
    sub_1902180(v94);
    v84 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
    *(int (***)(int))((char *)&v84 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
    v86 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
    *(int (***)(int))((char *)&v86 + (uint32_t)*(&off_20AAEEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF00);
    v84 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
    *(int (***)(int))((char *)&v84 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
    v85 = 0;
    v97[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    sub_1900B90(v97);
  }
  if ( a6 >= a5 && a6 >= 0 )
  {
    g4_std::string::append((int)(uintptr_t)(&v64), (void *)"-", 1u);
    sub_1900810(v97);
    v98 = 0;
    v99 = 0;
    v100 = 0;
    v101 = 0;
    v102 = 0;
    v103 = 0;
    v104 = 0;
    v84 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
    v97[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    *(int (***)(int))((char *)&v84 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
    v85 = 0;
    sub_19119D0((char *)&v84 + (uint32_t)(uintptr_t)(*(v84 - 3)), 0);
    v86 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
    *(int (***)(int))((char *)&v86 + (uint32_t)*(&off_20AAEEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF00);
    sub_19119D0((char *)&v86 + (uint32_t)(uintptr_t)(*(v86 - 3)), 0);
    v84 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
    *(int (***)(int))((char *)&v84 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
    v88 = 0;
    v89 = 0;
    v90 = 0;
    v91 = nullptr;
    v92 = 0;
    v93 = 0;
    v84 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
    v97[0] = (uint32_t)(uintptr_t)(&off_20AB014);
    v86 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
    v87 = (int (**)(int))(uintptr_t)(&off_20AB2C8);
    sub_1903A70(v94);
    v95 = 24;
    v87 = (int (**)(int))(uintptr_t)(&off_20AADA8);
    v96 = (int)(uintptr_t)(&dword_213B814);
    sub_19119D0(v97, &v87);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v67), (char *)&unk_1B15112, (int)(uintptr_t)(&v58) + 2);
    g4_std_compat::string_assign((int)(uintptr_t)(&v96), v67, *((uint32_t *)v67 - 3));
    v32 = 0;
    if ( (v95 & 3) != 0 )
      v32 = *(uint32_t *)(v96 - 12);
    sub_1931CD0(&v87, v96, 0, v32);
    g4_std::string::Destroy(&v67);
    g4_std::ostream::op_shl_int(&v86, a6);
    v68 = &dword_213B814;
    if ( v92 != 0 )
    {
      if ( v92 <= v90 )
      {
        na = (uint8_t *)v90;
        v33 = (int *)&v75;
      }
      else
      {
        na = (uint8_t *)v92;
        v33 = &v76;
      }
      v47 = v33;
      sub_11A9950(v33, v91, na);
      g4_std::string::assign_str(&v68, v47);
      g4_std::string::Destroy(v47);
    }
    else
    {
      g4_std::string::assign_str(&v68, &v96);
    }
    g4_std::string::append_str(&v64, &v68);
    g4_std::string::Destroy(&v68);
    v84 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
    v97[0] = (uint32_t)(uintptr_t)(&off_20AB014);
    v86 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
    v87 = (int (**)(int))(uintptr_t)(&off_20AADA8);
    g4_std::string::Destroy(&v96);
    v87 = (int (**)(int))(uintptr_t)(&off_20AB2C8);
    sub_1902180(v94);
    v84 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
    *(int (***)(int))((char *)&v84 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
    v86 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
    *(int (***)(int))((char *)&v86 + (uint32_t)*(&off_20AAEEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF00);
    v84 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
    *(int (***)(int))((char *)&v84 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
    v85 = 0;
    v97[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    sub_1900B90(v97);
  }
  else
  {
    g4_std::string::append((int)(uintptr_t)(&v64), (void *)"-", 1u);
  }
  sub_59E340(&v70, "bytes=", &v64);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v69), "Range", (int)(uintptr_t)(&v58) + 3);
  v20 = *((char **)v53 + 17);
  if ( v20 == nullptr )
  {
    v51 = (char *)v53 + 64;
LABEL_43:
    v77 = &dword_213B814;
    g4_std::string::construct_copy(&v82, &v69);
    g4_std::string::construct_copy(v83, &v77);
    g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_insert_unique(
      v56,
      (uint32_t *)v53 + 15,
      (int)(uintptr_t)(v51),
      &v82);
    v51 = (char *)v56[0];
    g4_std::string::Destroy(v83);
    g4_std::string::Destroy(&v82);
    g4_std::string::Destroy(&v77);
    goto LABEL_44;
  }
  s1 = (char *)v69;
  v21 = *(uint32_t *)(v69 - 12);
  v51 = (char *)v53 + 64;
  do
  {
    while ( 1 )
    {
      v22 = v21;
      v23 = *(uint32_t *)(*((uint32_t *)v20 + 4) - 12);
      if ( v23 <= v21 )
        v22 = *(uint32_t *)(*((uint32_t *)v20 + 4) - 12);
      v24 = v23 - v21;
      v25 = memcmp(*((const void **)v20 + 4), s1, v22);
      if ( v25 == 0 )
        v25 = v24;
      if ( v25 < 0 )
        break;
      v51 = v20;
      v20 = *((char **)v20 + 2);
      if ( v20 == nullptr )
        goto LABEL_37;
    }
    v20 = *((char **)v20 + 3);
  }
  while ( v20 != nullptr );
LABEL_37:
  if ( v54 == v51 )
    goto LABEL_43;
  v26 = v21;
  v27 = *(uint32_t *)(*((uint32_t *)v51 + 4) - 12);
  if ( v27 <= v21 )
    v26 = *(uint32_t *)(*((uint32_t *)v51 + 4) - 12);
  v28 = v21 - v27;
  v29 = memcmp(s1, *((const void **)v51 + 4), v26);
  if ( v29 == 0 )
    v29 = v28;
  if ( v29 < 0 )
    goto LABEL_43;
LABEL_44:
  g4_std::string::assign_str(v51 + 20, &v70);
  g4_std::string::Destroy(&v69);
  g4_std::string::Destroy(&v70);
  g4_std::string::Destroy(&v64);
  g4_std::string::assign_str((char *)v53 + 44, &v59_str);
  v30 = gaia::BaseServiceManager::SendCompleteRequest((gaia::BaseServiceManager::Self *)a1, v53, a3, a4);
  g4_std::string::Destroy(&v59_str);
  return v30;
}


