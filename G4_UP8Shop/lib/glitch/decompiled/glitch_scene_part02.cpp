#include "Core/Utils/DecompTypes.h"
#include "glitch_scene_part02.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_f41280(void);
extern "C" void g4r_f41450(void);
extern "C" void g4r_f41620(void);
extern "C" void g4r_f417f0(void);
extern "C" void g4r_f419a0(void);
extern "C" void g4r_f43600(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_f2f070(void);
extern "C" void g4r_f3ee70(void);
extern "C" void g4r_f44db0(void);
extern "C" void g4r_f46fe0(void);
extern "C" void g4r_f4ab50(void);
extern "C" void g4r_f4d5a0(void);
extern "C" void g4r_f4d9f0(void);
extern "C" void g4r_f5e920(void);
extern "C" void g4r_f595b0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_f215f0(void);
extern "C" void g4r_f232d0(void);
extern "C" void g4r_f2e490(void);
extern "C" void g4r_f30d50(void);
extern "C" void g4r_f39880(void);
extern "C" void g4r_f39cf0(void);
extern "C" void g4r_f3a190(void);
extern "C" void g4r_f435c0(void);
extern "C" void g4r_f43860(void);
extern "C" void g4r_f49d50(void);
extern "C" void g4r_f4a260(void);
extern "C" void g4r_f56a60(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_f215f0(void);
extern "C" void g4r_f232d0(void);
extern "C" void g4r_f2e490(void);
extern "C" void g4r_f30d50(void);
extern "C" void g4r_f39880(void);
extern "C" void g4r_f39cf0(void);
extern "C" void g4r_f3a190(void);
extern "C" void g4r_f435c0(void);
extern "C" void g4r_f43860(void);
extern "C" void g4r_f49d50(void);
extern "C" void g4r_f4a260(void);
extern "C" void g4r_f56a60(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_f3aa60(void);
extern "C" void g4r_f4e2f0(void);

// ----------------------------------------------------------------------------
// Function: glitch::scene::CTextureAtlasCompilePass::Destroy (deleting dtor D0) (binary VA: 0xf0b530)
// Original: glitch::scene::CTextureAtlasCompilePass::~CTextureAtlasCompilePass
// ----------------------------------------------------------------------------
extern "C" void g4_CTextureAtlasCompilePass_Destroy_d0(glitch::scene::CTextureAtlasCompilePass::Self *self)
{
  glitch::scene::CTextureAtlasCompilePass::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::getStringsInternal  (binary VA: 0xeb08d0)
// Original: glitch::scene::getStringsInternal(glitch::scene::E_CULLING_TYPE *)
// ----------------------------------------------------------------------------
char ** glitch::scene::getStringsInternal()
{
  return (char **)(uintptr_t)&off_2033BC4;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Construct  (binary VA: 0xf0c4b0)
// Original: glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::SArrayChoiceTreeItem
// ----------------------------------------------------------------------------
glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self * glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Construct(glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *self, const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *a2)
{
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v2;
  int v3;
  int v4;
  int v5;
  size_t v6;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *result;
  int v8;
  size_t v9;
  int v10;
  int v11;
  size_t v12;
  int v13;
  int v14;
  size_t v15;
  int v16;
  uint32_t *v17;
  uint32_t *v18;
  int *v19;
  int v20;
  int v21;
  const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v22;
  const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v23;
  const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v24;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v25;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v26;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v27;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v28;
  int v29;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v30;
  uint32_t *v31;
  uint32_t *v32;
  int *v33;
  int v34;
  uint32_t *v35;
  int v36;
  uint32_t *v37;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v38;
  int *v39;
  uint32_t *v40;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v41;
  uint32_t *v42;
  int v43;
  uint32_t *v44;
  uint32_t *v45;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v46;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v47;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v48;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v49;
  int *v50;
  uint32_t *v51;
  int *v52;
  uint32_t *v53;
  int v54;
  char *v55;
  uint32_t *v56;
  uint32_t *v57;

  v3 = (int)(uintptr_t)(self);
  *(uint32_t *)self = *(uint32_t *)a2;
  *((uint32_t *)self + 1) = *((uint32_t *)a2 + 1);
  v4 = *((uint32_t *)a2 + 3) - *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 2) = 0;
  v5 = v4 >> 2;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  if ( -858993459 * v5 != 0 )
  {
    if ( (unsigned int)(-858993459 * v5) > 0xCCCCCCC )
LABEL_53:
      sub_18FFEE0(v2, v3);
    v6 = 4 * v5;
    result = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)opNew(v6);
    v47 = result;
  }
  else
  {
    v47 = nullptr;
    v6 = 0;
    result = nullptr;
  }
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(result);
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(result);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)((char *)result + v6);
  v56 = *((uint32_t **)a2 + 3);
  v44 = *((uint32_t **)a2 + 2);
  if ( v56 == v44 )
  {
    v28 = result;
  }
  else
  {
    v55 = (char *)result + 8;
    v52 = (int *)((char *)result + 8);
    v53 = (uint32_t *)((char *)result + 8);
    v46 = v47;
    do
    {
      result = v46;
      if ( v46 != nullptr )
      {
        v2 = v46;
        *(uint32_t *)v46 = *v44;
        *((uint32_t *)v46 + 1) = v44[1];
        v3 = (int)(uintptr_t)(v53);
        v8 = ((int32_t)(v44[3] - v44[2])) >> 2;
        *v53 = 0;
        v53[1] = 0;
        v53[2] = 0;
        if ( -858993459 * v8 != 0 )
        {
          if ( (unsigned int)(-858993459 * v8) > 0xCCCCCCC )
            goto LABEL_53;
          v9 = 4 * v8;
          v10 = opNew(v9);
          v49 = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)v10;
        }
        else
        {
          v49 = nullptr;
          v9 = 0;
          v10 = 0;
        }
        v52[2] = v10 + v9;
        *v52 = v10;
        v52[1] = v10;
        v57 = (uint32_t *)v44[3];
        v45 = (uint32_t *)v44[2];
        if ( v57 == v45 )
        {
          v27 = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)v10;
        }
        else
        {
          v54 = v10 + 8;
          v50 = (int *)(v10 + 8);
          v51 = (uint32_t *)(v10 + 8);
          v48 = v49;
          do
          {
            if ( v48 != nullptr )
            {
              v2 = v48;
              *(uint32_t *)v48 = *v45;
              *((uint32_t *)v48 + 1) = v45[1];
              v3 = (int)(uintptr_t)(v51);
              v11 = ((int32_t)(v45[3] - v45[2])) >> 2;
              *v51 = 0;
              v51[1] = 0;
              v51[2] = 0;
              if ( -858993459 * v11 != 0 )
              {
                if ( (unsigned int)(-858993459 * v11) > 0xCCCCCCC )
                  goto LABEL_53;
                v12 = 4 * v11;
                v13 = opNew(v12);
                v41 = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)v13;
              }
              else
              {
                v41 = nullptr;
                v12 = 0;
                v13 = 0;
              }
              v50[2] = v13 + v12;
              *v50 = v13;
              v50[1] = v13;
              v42 = (uint32_t *)v45[3];
              v37 = (uint32_t *)v45[2];
              if ( v42 == v37 )
              {
                v26 = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)v13;
              }
              else
              {
                v43 = v13 + 8;
                v39 = (int *)(v13 + 8);
                v40 = (uint32_t *)(v13 + 8);
                v38 = v41;
                do
                {
                  if ( v38 != nullptr )
                  {
                    v2 = v38;
                    *(uint32_t *)v38 = *v37;
                    *((uint32_t *)v38 + 1) = v37[1];
                    v3 = (int)(uintptr_t)(v40);
                    v14 = ((int32_t)(v37[3] - v37[2])) >> 2;
                    *v40 = 0;
                    v40[1] = 0;
                    v40[2] = 0;
                    if ( -858993459 * v14 != 0 )
                    {
                      if ( (unsigned int)(-858993459 * v14) > 0xCCCCCCC )
                        goto LABEL_53;
                      v15 = 4 * v14;
                      v16 = opNew(v15);
                      v34 = v16;
                    }
                    else
                    {
                      v34 = 0;
                      v15 = 0;
                      v16 = 0;
                    }
                    v17 = (uint32_t *)v16;
                    v39[2] = v16 + v15;
                    *v39 = v16;
                    v39[1] = v16;
                    v35 = (uint32_t *)v37[3];
                    v18 = (uint32_t *)v37[2];
                    if ( v35 != v18 )
                    {
                      v36 = v16 + 8;
                      v19 = (int *)(v16 + 8);
                      v30 = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)(v16 + 8);
                      do
                      {
                        if ( v17 != nullptr )
                        {
                          v2 = v30;
                          *v17 = *v18;
                          v17[1] = v18[1];
                          v3 = ((int32_t)(v18[3] - v18[2])) >> 2;
                          *(uint32_t *)v30 = 0;
                          *((uint32_t *)v30 + 1) = 0;
                          *((uint32_t *)v30 + 2) = 0;
                          if ( -858993459 * v3 != 0 )
                          {
                            if ( (unsigned int)(-858993459 * v3) > 0xCCCCCCC )
                              goto LABEL_53;
                            v29 = 4 * v3;
                            v20 = opNew(4 * v3);
                            v21 = v29;
                          }
                          else
                          {
                            v21 = 0;
                            v20 = 0;
                          }
                          *v19 = v20;
                          v19[1] = v20;
                          v19[2] = v20 + v21;
                          v22 = (const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)v18[3];
                          if ( v22 != (const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)v18[2] )
                          {
                            v31 = v18;
                            v32 = v17;
                            v33 = v19;
                            v23 = (const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)v18[2];
                            v24 = v22;
                            v25 = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)v20;
                            do
                            {
                              if ( v25 != nullptr )
                                glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Construct(
                                  v25,
                                  v23);
                              v23 = (const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)((char *)v23 + 20);
                              v25 = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)((char *)v25 + 20);
                            }
                            while ( v24 != v23 );
                            v20 = (int)(uintptr_t)(v25);
                            v18 = v31;
                            v19 = v33;
                            v17 = v32;
                          }
                          *(uint32_t *)((char *)v17 + v36 - v34 + 4) = v20;
                        }
                        v18 += 5;
                        v17 += 5;
                        v19 += 5;
                        v30 = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)((char *)v30 + 20);
                      }
                      while ( v35 != v18 );
                    }
                    *(uint32_t *)(v43 + ((char *)v38 - (char *)v41) + 4) = (uint32_t)(uintptr_t)(v17);
                  }
                  v37 += 5;
                  v38 = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)((char *)v38 + 20);
                  v39 += 5;
                  v40 += 5;
                }
                while ( v42 != v37 );
                v26 = v38;
              }
              *(uint32_t *)(v54 + ((char *)v48 - (char *)v49) + 4) = (uint32_t)(uintptr_t)(v26);
            }
            v45 += 5;
            v48 = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)((char *)v48 + 20);
            v50 += 5;
            v51 += 5;
          }
          while ( v57 != v45 );
          v27 = v48;
        }
        result = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)(((char *)v46 - (char *)v47));
        *(uint32_t *)&v55[((char *)v46 - (char *)v47) + 4] = (uint32_t)(uintptr_t)(v27);
      }
      v44 += 5;
      v46 = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)((char *)v46 + 20);
      v52 += 5;
      v53 += 5;
    }
    while ( v56 != v44 );
    v28 = v46;
  }
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v28);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::opAssign  (binary VA: 0xf0c980)
// Original: glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::operator=
// ----------------------------------------------------------------------------
glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self * glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::opAssign(glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *self, const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *a2)
{
  const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v2;
  int v3;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v4;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v5;
  int v6;
  int v7;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v8;
  int v9;
  unsigned int v11;
  int v12;
  int i;
  const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v14;
  int v15;
  int v16;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v17;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v18;
  int v19;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v20;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v21;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v22;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v23;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v24;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v25;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v26;
  int v27;
  int v28;
  int v29;
  const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v30;
  glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *v31;
  int v32;
  int v33;

  *(uint32_t *)self = *(uint32_t *)a2;
  *((uint32_t *)self + 1) = *((uint32_t *)a2 + 1);
  if ( a2 != self )
  {
    v2 = *((const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self **)a2 + 2);
    v30 = *((const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self **)a2 + 3);
    v3 = (((char *)v30 - (char *)v2)) >> 2;
    v4 = *((glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self **)self + 2);
    v27 = -858993459 * v3;
    v32 = -858993459 * v3;
    if ( -858993459 * v3 > (unsigned int)(-858993459 * (((int32_t)(*((uint32_t *)self + 4) - (int)(uintptr_t)(v4))) >> 2)) )
    {
      if ( v27 != 0 )
      {
        if ( (unsigned int)v27 > 0xCCCCCCC )
          sub_18FFEE0(a2, v3);
        v15 = 4 * v3;
        v16 = opNew(4 * v3);
      }
      else
      {
        v15 = 0;
        v16 = 0;
      }
      if ( v2 != v30 )
      {
        v28 = v15;
        v17 = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)v16;
        do
        {
          if ( v17 != nullptr )
            glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Construct(v17, v2);
          v2 = (const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)((char *)v2 + 20);
          v17 = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)((char *)v17 + 20);
        }
        while ( v30 != v2 );
        v15 = v28;
      }
      v18 = *((glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self **)self + 2);
      if ( *((glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self **)self + 3) != v18 )
      {
        v29 = v16;
        v19 = v15;
        v20 = *((glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self **)self + 3);
        do
        {
          v24 = v18;
          v18 = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)((char *)v18 + 20);
          glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Destroy(v24);
        }
        while ( v20 != v18 );
        v15 = v19;
        v16 = v29;
        v18 = *((glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self **)self + 2);
      }
      if ( v18 != nullptr )
        opDelete(v18);
      v8 = self;
      v9 = v16 + v15;
      *((uint32_t *)self + 2) = v16;
      *((uint32_t *)self + 4) = v9;
      goto LABEL_11;
    }
    v5 = *((glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self **)self + 3);
    v6 = (((char *)v5 - (char *)v4)) >> 2;
    if ( v27 > (unsigned int)(-858993459 * v6) )
    {
      v11 = (unsigned int)(uintptr_t)(v2) + 4 * v6;
      v12 = -858993459 * v6;
      if ( v12 > 0 )
      {
        for ( i = v12; i != 0; --i )
        {
          v26 = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)(v2);
          v23 = v4;
          v2 = (const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)((char *)v2 + 20);
          v4 = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)((char *)v4 + 20);
          glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::opAssign(v23, v26);
        }
        v5 = *((glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self **)self + 3);
        v4 = *((glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self **)self + 2);
        v30 = *((const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self **)a2 + 3);
        v11 = *((uint32_t *)a2 + 2) + ((((char *)v5 - (char *)v4)) & 0xFFFFFFFC);
      }
      if ( v30 == (const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)v11 )
      {
        v9 = (int)(uintptr_t)(v4) + 20 * v27;
        v8 = self;
        goto LABEL_11;
      }
      v14 = (const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)v11;
      do
      {
        if ( v5 != nullptr )
          glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Construct(v5, v14);
        v14 = (const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)((char *)v14 + 20);
        v5 = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)((char *)v5 + 20);
      }
      while ( v14 != v30 );
    }
    else
    {
      if ( v27 > 0 )
      {
        v31 = *((glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self **)self + 3);
        v7 = v32;
        v33 = *((uint32_t *)self + 2);
        do
        {
          v25 = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)(v2);
          v21 = v4;
          v2 = (const glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)((char *)v2 + 20);
          v4 = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)((char *)v4 + 20);
          glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::opAssign(v21, v25);
          --v7;
        }
        while ( v7 != 0 );
        v5 = v31;
        v4 = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)(v33 + 20 * v27);
      }
      if ( v5 == v4 )
      {
        v8 = self;
        v9 = *((uint32_t *)self + 2) + 20 * v27;
        goto LABEL_11;
      }
      do
      {
        v22 = v4;
        v4 = (glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Self *)((char *)v4 + 20);
        glitch::scene::CTextureAtlasCompilePass::SArrayChoiceTreeItem::Destroy(v22);
      }
      while ( v5 != v4 );
    }
    v8 = self;
    v9 = *((uint32_t *)self + 2) + 20 * v27;
LABEL_11:
    *((uint32_t *)v8 + 3) = v9;
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Construct  (binary VA: 0xf0cbf0)
// Original: glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::SFactorChoiceTreeItem
// ----------------------------------------------------------------------------
glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self * glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Construct(glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *self, const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *a2)
{
  int v2;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v3;
  int v4;
  int v5;
  size_t v6;
  int v7;
  int v8;
  size_t v9;
  int v10;
  int v11;
  size_t v12;
  int v13;
  int v14;
  size_t v15;
  int v16;
  int v17;
  int v18;
  int *v19;
  int v20;
  int v21;
  int v22;
  const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v23;
  const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v24;
  const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v25;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v26;
  int v27;
  int v28;
  int v29;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *result;
  int v31;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v32;
  int v33;
  int v34;
  int *v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int *v41;
  uint32_t *v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  int v50;
  int v51;
  int *v52;
  uint32_t *v53;
  int *v54;
  uint32_t *v55;
  int v56;
  int v57;
  int v58;
  int v59;

  v2 = (int)(uintptr_t)(a2);
  v3 = self;
  *(uint32_t *)self = *(uint32_t *)a2;
  *((uint32_t *)self + 1) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 2) = *((uint32_t *)a2 + 2);
  v4 = *(uint32_t *)(v2 + 16) - *(uint32_t *)(v2 + 12);
  *((uint32_t *)self + 3) = 0;
  v5 = v4 >> 2;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  if ( -1227133513 * v5 != 0 )
  {
    if ( (unsigned int)(-1227133513 * v5) > 0x9249249 )
LABEL_53:
      sub_18FFEE0(v3, v2);
    v6 = 4 * v5;
    v7 = opNew(v6);
    v50 = v7;
  }
  else
  {
    v50 = 0;
    v6 = 0;
    v7 = 0;
  }
  *((uint32_t *)self + 4) = v7;
  *((uint32_t *)self + 3) = v7;
  *((uint32_t *)self + 5) = v7 + v6;
  v45 = *((uint32_t *)a2 + 3);
  v58 = *((uint32_t *)a2 + 4);
  if ( v58 == v45 )
  {
    v29 = v7;
  }
  else
  {
    v56 = v7 + 12;
    v54 = (int *)(v7 + 12);
    v55 = (uint32_t *)(v7 + 12);
    v48 = v50;
    do
    {
      if ( v48 != 0 )
      {
        v3 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)v48;
        *(uint32_t *)v48 = *(uint32_t *)v45;
        *(uint32_t *)(v48 + 4) = *(uint32_t *)(v45 + 4);
        *(uint32_t *)(v48 + 8) = *(uint32_t *)(v45 + 8);
        v2 = (int)(uintptr_t)(v55);
        v8 = ((int32_t)(*(uint32_t *)(v45 + 16) - *(uint32_t *)(v45 + 12))) >> 2;
        *v55 = 0;
        v55[1] = 0;
        v55[2] = 0;
        if ( -1227133513 * v8 != 0 )
        {
          if ( (unsigned int)(-1227133513 * v8) > 0x9249249 )
            goto LABEL_53;
          v9 = 4 * v8;
          v10 = opNew(v9);
          v51 = v10;
        }
        else
        {
          v51 = 0;
          v9 = 0;
          v10 = 0;
        }
        *v54 = v10;
        v54[1] = v10;
        v54[2] = v10 + v9;
        v59 = *(uint32_t *)(v45 + 16);
        v46 = *(uint32_t *)(v45 + 12);
        if ( v59 == v46 )
        {
          v28 = v10;
        }
        else
        {
          v57 = v10 + 12;
          v52 = (int *)(v10 + 12);
          v53 = (uint32_t *)(v10 + 12);
          v49 = v51;
          do
          {
            if ( v49 != 0 )
            {
              v3 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)v49;
              *(uint32_t *)v49 = *(uint32_t *)v46;
              *(uint32_t *)(v49 + 4) = *(uint32_t *)(v46 + 4);
              *(uint32_t *)(v49 + 8) = *(uint32_t *)(v46 + 8);
              v2 = (int)(uintptr_t)(v53);
              v11 = ((int32_t)(*(uint32_t *)(v46 + 16) - *(uint32_t *)(v46 + 12))) >> 2;
              *v53 = 0;
              v53[1] = 0;
              v53[2] = 0;
              if ( -1227133513 * v11 != 0 )
              {
                if ( (unsigned int)(-1227133513 * v11) > 0x9249249 )
                  goto LABEL_53;
                v12 = 4 * v11;
                v13 = opNew(v12);
                v43 = v13;
              }
              else
              {
                v43 = 0;
                v12 = 0;
                v13 = 0;
              }
              *v52 = v13;
              v52[1] = v13;
              v52[2] = v13 + v12;
              v44 = *(uint32_t *)(v46 + 16);
              v37 = *(uint32_t *)(v46 + 12);
              if ( v44 == v37 )
              {
                v27 = v13;
              }
              else
              {
                v47 = v13 + 12;
                v41 = (int *)(v13 + 12);
                v42 = (uint32_t *)(v13 + 12);
                v40 = v43;
                do
                {
                  if ( v40 != 0 )
                  {
                    v3 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)v40;
                    *(uint32_t *)v40 = *(uint32_t *)v37;
                    *(uint32_t *)(v40 + 4) = *(uint32_t *)(v37 + 4);
                    *(uint32_t *)(v40 + 8) = *(uint32_t *)(v37 + 8);
                    v2 = (int)(uintptr_t)(v42);
                    v14 = ((int32_t)(*(uint32_t *)(v37 + 16) - *(uint32_t *)(v37 + 12))) >> 2;
                    *v42 = 0;
                    v42[1] = 0;
                    v42[2] = 0;
                    if ( -1227133513 * v14 != 0 )
                    {
                      if ( (unsigned int)(-1227133513 * v14) > 0x9249249 )
                        goto LABEL_53;
                      v15 = 4 * v14;
                      v16 = opNew(v15);
                      v36 = v16;
                    }
                    else
                    {
                      v36 = 0;
                      v15 = 0;
                      v16 = 0;
                    }
                    v17 = v16;
                    v41[2] = v16 + v15;
                    *v41 = v16;
                    v41[1] = v16;
                    v38 = *(uint32_t *)(v37 + 16);
                    v18 = *(uint32_t *)(v37 + 12);
                    if ( v38 != v18 )
                    {
                      v39 = v16 + 12;
                      v19 = (int *)(v16 + 12);
                      v32 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(v16 + 12);
                      do
                      {
                        if ( v17 != 0 )
                        {
                          v3 = v32;
                          *(uint32_t *)v17 = *(uint32_t *)v18;
                          *(uint32_t *)(v17 + 4) = *(uint32_t *)(v18 + 4);
                          *(uint32_t *)(v17 + 8) = *(uint32_t *)(v18 + 8);
                          v20 = *(uint32_t *)(v18 + 16) - *(uint32_t *)(v18 + 12);
                          *(uint32_t *)v32 = 0;
                          v2 = v20 >> 2;
                          *((uint32_t *)v32 + 1) = 0;
                          *((uint32_t *)v32 + 2) = 0;
                          if ( -1227133513 * v2 != 0 )
                          {
                            if ( (unsigned int)(-1227133513 * v2) > 0x9249249 )
                              goto LABEL_53;
                            v31 = 4 * v2;
                            v21 = opNew(4 * v2);
                            v22 = v31;
                          }
                          else
                          {
                            v22 = 0;
                            v21 = 0;
                          }
                          *v19 = v21;
                          v19[1] = v21;
                          v19[2] = v21 + v22;
                          v23 = *(const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)(v18 + 16);
                          if ( v23 != *(const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)(v18 + 12) )
                          {
                            v33 = v18;
                            v34 = v17;
                            v35 = v19;
                            v24 = *(const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)(v18 + 12);
                            v25 = v23;
                            v26 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)v21;
                            do
                            {
                              if ( v26 != nullptr )
                                glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Construct(
                                  v26,
                                  v24);
                              v24 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v24 + 28);
                              v26 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v26 + 28);
                            }
                            while ( v25 != v24 );
                            v21 = (int)(uintptr_t)(v26);
                            v18 = v33;
                            v19 = v35;
                            v17 = v34;
                          }
                          *(uint32_t *)(v39 + v17 - v36 + 4) = v21;
                          *(uint16_t *)(v17 + 24) = *(uint16_t *)(v18 + 24);
                          *(uint16_t *)(v17 + 26) = *(uint16_t *)(v18 + 26);
                        }
                        v18 += 28;
                        v17 += 28;
                        v19 += 7;
                        v32 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v32 + 28);
                      }
                      while ( v38 != v18 );
                    }
                    *(uint32_t *)(v47 + v40 - v43 + 4) = v17;
                    *(uint16_t *)(v40 + 24) = *(uint16_t *)(v37 + 24);
                    *(uint16_t *)(v40 + 26) = *(uint16_t *)(v37 + 26);
                  }
                  v37 += 28;
                  v40 += 28;
                  v41 += 7;
                  v42 += 7;
                }
                while ( v44 != v37 );
                v27 = v40;
              }
              *(uint32_t *)(v57 + v49 - v51 + 4) = v27;
              *(uint16_t *)(v49 + 24) = *(uint16_t *)(v46 + 24);
              *(uint16_t *)(v49 + 26) = *(uint16_t *)(v46 + 26);
            }
            v46 += 28;
            v49 += 28;
            v52 += 7;
            v53 += 7;
          }
          while ( v59 != v46 );
          v28 = v49;
        }
        *(uint32_t *)(v56 + v48 - v50 + 4) = v28;
        *(uint16_t *)(v48 + 24) = *(uint16_t *)(v45 + 24);
        *(uint16_t *)(v48 + 26) = *(uint16_t *)(v45 + 26);
      }
      v45 += 28;
      v48 += 28;
      v54 += 7;
      v55 += 7;
    }
    while ( v58 != v45 );
    v29 = v48;
  }
  *((uint32_t *)self + 4) = v29;
  *((uint16_t *)self + 12) = *((uint16_t *)a2 + 12);
  result = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)*((uint16_t *)a2 + 13);
  *((uint16_t *)self + 13) = (uint16_t)(uintptr_t)result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::opAssign  (binary VA: 0xf0d170)
// Original: glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::operator=
// ----------------------------------------------------------------------------
glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self * glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::opAssign(glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *self, const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *a2)
{
  const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v2;
  const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v3;
  unsigned int v4;
  int v5;
  int v6;
  const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v7;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v8;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v9;
  int v10;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v11;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v12;
  int v13;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v14;
  bool v15;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v16;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v17;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v18;
  int v19;
  const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v21;
  const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v22;
  const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v23;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v24;
  int v25;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v26;
  int v27;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v28;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v29;
  int v30;
  int v31;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v32;
  unsigned int v33;
  int v34;
  const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v35;
  const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v36;
  unsigned int v37;
  const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v38;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v39;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v40;
  int v41;
  int v42;
  int v43;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v44;
  char *v45;
  const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v46;
  const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v47;
  unsigned int v48;
  int v49;
  const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v50;
  const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v51;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v52;
  const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v53;
  int v54;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v55;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v56;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v57;
  const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v58;
  char *v59;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v60;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v61;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v62;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v63;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v64;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v65;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v66;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v67;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v68;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v69;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v70;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v71;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v72;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v73;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v74;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v75;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v76;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v77;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v78;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v79;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v80;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v81;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v82;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v83;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v84;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v85;
  unsigned int v86;
  unsigned int v87;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v88;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v89;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v90;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v91;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v92;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v93;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v94;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v95;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v96;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v97;
  int v98;
  int v99;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v100;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v101;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v102;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v103;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v104;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v105;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v106;
  int v107;
  int v108;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v109;
  int v110;
  char *v111;
  char *v112;
  int v113;
  int v114;
  int v115;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v116;
  int v117;
  unsigned int v118;
  int v119;
  int v120;
  int v121;
  int v122;
  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *v123;
  int v124;

  *(uint32_t *)self = *(uint32_t *)a2;
  *((uint32_t *)self + 1) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 2) = *((uint32_t *)a2 + 2);
  if ( a2 == self )
    goto LABEL_24;
  v2 = *((const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)a2 + 4);
  v3 = *((const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)a2 + 3);
  v4 = *((uint32_t *)self + 3);
  v118 = v4;
  v5 = (((char *)v2 - (char *)v3)) >> 2;
  v124 = -1227133513 * v5;
  v107 = -1227133513 * v5;
  if ( -1227133513 * v5 > (unsigned int)(-1227133513 * ((int)(*((uint32_t *)self + 5) - v4) >> 2)) )
  {
    if ( v124 != 0 )
    {
      if ( (unsigned int)v124 > 0x9249249 )
LABEL_155:
        sub_18FFEE0(v4, v5);
      v97 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(4 * v5);
      v93 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)opNew(4 * v5);
    }
    else
    {
      v97 = nullptr;
      v93 = nullptr;
    }
    if ( v3 != v2 )
    {
      v65 = v93;
      do
      {
        if ( v65 != nullptr )
          glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Construct(v65, v3);
        v3 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v3 + 28);
        v65 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v65 + 28);
      }
      while ( v2 != v3 );
    }
    v66 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)self + 4);
    v67 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)self + 3);
    if ( v66 != v67 )
    {
      do
      {
        v80 = v67;
        v67 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v67 + 28);
        glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Destroy(v80);
      }
      while ( v66 != v67 );
      v67 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)self + 3);
    }
    if ( v67 != nullptr )
      opDelete(v67);
    v18 = self;
    *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v93);
    v19 = (int)(uintptr_t)(v97) + (uint32_t)(uintptr_t)(v93);
    *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)((char *)v97 + (uint32_t)(uintptr_t)(v93));
    goto LABEL_23;
  }
  v109 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)self + 4);
  v6 = (int)((int)(uintptr_t)(v109) - v4) >> 2;
  if ( v124 > (unsigned int)(-1227133513 * v6) )
  {
    v21 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v3 + 4 * v6);
    v122 = -1227133513 * v6;
    if ( -1227133513 * v6 > 0 )
    {
      v114 = *((uint32_t *)a2 + 3);
      v108 = *((uint32_t *)self + 3);
      do
      {
        *(uint32_t *)v108 = *(uint32_t *)v114;
        *(uint32_t *)(v108 + 4) = *(uint32_t *)(v114 + 4);
        *(uint32_t *)(v108 + 8) = *(uint32_t *)(v114 + 8);
        if ( v108 != v114 )
        {
          v22 = *(const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)(v114 + 16);
          v23 = *(const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)(v114 + 12);
          v5 = (((char *)v22 - (char *)v23)) >> 2;
          v4 = -1227133513 * v5;
          v119 = -1227133513 * v5;
          v104 = *(glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)(v108 + 12);
          if ( -1227133513 * v5 > (unsigned int)(-1227133513 * (((int32_t)(*(uint32_t *)(v108 + 20) - (int)(uintptr_t)(v104))) >> 2)) )
          {
            if ( v4 != 0 )
            {
              if ( v4 > 0x9249249 )
                goto LABEL_155;
              v102 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(4 * v5);
              v96 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)opNew(4 * v5);
            }
            else
            {
              v102 = nullptr;
              v96 = nullptr;
            }
            if ( v23 != v22 )
            {
              v62 = v96;
              do
              {
                if ( v62 != nullptr )
                  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Construct(v62, v23);
                v23 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v23 + 28);
                v62 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v62 + 28);
              }
              while ( v22 != v23 );
            }
            v92 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(v108 - v118);
            v29 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(v118 + 12);
            v63 = *(glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)(v108 + 16);
            v64 = *(glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)(v108 + 12);
            if ( v63 != v64 )
            {
              do
              {
                v79 = v64;
                v64 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v64 + 28);
                glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Destroy(v79);
              }
              while ( v63 != v64 );
              v64 = *(glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)((char *)v29 + (uint32_t)(uintptr_t)(v92));
            }
            if ( v64 != nullptr )
              opDelete(v64);
            v30 = (int)(uintptr_t)(v102) + (uint32_t)(uintptr_t)(v96);
            *(uint32_t *)((char *)v29 + (uint32_t)(uintptr_t)(v92)) = (uint32_t)(uintptr_t)(v96);
            *(uint32_t *)((char *)v29 + (uint32_t)(uintptr_t)(v92) + 8) = (uint32_t)(uintptr_t)((char *)v102 + (uint32_t)(uintptr_t)(v96));
            v31 = v108;
          }
          else
          {
            v24 = *(glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)(v108 + 16);
            v25 = (((char *)v24 - (char *)v104)) >> 2;
            if ( v119 > (unsigned int)(-1227133513 * v25) )
            {
              v37 = (unsigned int)(uintptr_t)(v23) + 4 * v25;
              v117 = -1227133513 * v25;
              if ( -1227133513 * v25 <= 0 )
              {
                v29 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(v118 + 12);
              }
              else
              {
                v95 = *(glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)(v114 + 12);
                v90 = *(glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)(v108 + 12);
                do
                {
                  *(uint32_t *)v90 = *(uint32_t *)v95;
                  *((uint32_t *)v90 + 1) = *((uint32_t *)v95 + 1);
                  *((uint32_t *)v90 + 2) = *((uint32_t *)v95 + 2);
                  if ( v90 != v95 )
                  {
                    v4 = *((uint32_t *)v95 + 4);
                    v38 = *((const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)v95 + 3);
                    v5 = (int)(v4 - (uint32_t)(uintptr_t)(v38)) >> 2;
                    v99 = -1227133513 * v5;
                    v110 = -1227133513 * v5;
                    v39 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)v90 + 3);
                    if ( -1227133513 * v5 > (unsigned int)(-1227133513 * ((*((uint32_t *)v90 + 5) - (int)(uintptr_t)(v39)) >> 2)) )
                    {
                      if ( v99 != 0 )
                      {
                        if ( (unsigned int)v99 > 0x9249249 )
                          goto LABEL_155;
                        v86 = *((uint32_t *)v95 + 4);
                        v121 = 4 * v5;
                        v100 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)opNew(4 * v5);
                        v4 = v86;
                      }
                      else
                      {
                        v121 = 0;
                        v100 = nullptr;
                      }
                      if ( v38 != (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)v4 )
                      {
                        v52 = v100;
                        v53 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)v4;
                        do
                        {
                          if ( v52 != nullptr )
                            glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Construct(
                              v52,
                              v38);
                          v38 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v38 + 28);
                          v52 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v52 + 28);
                        }
                        while ( v53 != v38 );
                      }
                      v54 = ((char *)v90 - (char *)v104);
                      v112 = (char *)v104 + 12;
                      v55 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)v90 + 4);
                      v56 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)v90 + 3);
                      if ( v55 != v56 )
                      {
                        do
                        {
                          v77 = v56;
                          v56 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v56 + 28);
                          glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Destroy(v77);
                        }
                        while ( v55 != v56 );
                        v56 = *(glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)&v112[v54];
                      }
                      if ( v56 != nullptr )
                        opDelete(v56);
                      v43 = (int)(uintptr_t)(v100) + v121;
                      *(uint32_t *)&v112[v54] = (uint32_t)(uintptr_t)(v100);
                      *(uint32_t *)&v112[v54 + 8] = (uint32_t)(uintptr_t)((char *)v100 + v121);
                      v44 = v90;
                      v45 = (char *)v104 + 12;
                    }
                    else
                    {
                      v40 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)v90 + 4);
                      v41 = (((char *)v40 - (char *)v39)) >> 2;
                      if ( v99 > (unsigned int)(-1227133513 * v41) )
                      {
                        v48 = (unsigned int)(uintptr_t)(v38) + 4 * v41;
                        v111 = (char *)v104 + 12;
                        if ( -1227133513 * v41 > 0 )
                        {
                          v49 = -1227133513 * v41;
                          do
                          {
                            v85 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(v38);
                            v76 = v39;
                            v38 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v38 + 28);
                            v39 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v39 + 28);
                            glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::opAssign(v76, v85);
                            --v49;
                          }
                          while ( v49 != 0 );
                          v111 = (char *)v104 + 12;
                          v4 = *((uint32_t *)v95 + 4);
                          v40 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)v90 + 4);
                          v39 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)v90 + 3);
                          v48 = *((uint32_t *)v95 + 3) + ((((char *)v40 - (char *)v39)) & 0xFFFFFFFC);
                        }
                        if ( v4 == v48 )
                        {
                          v45 = v111;
                          v43 = (int)(uintptr_t)(v39) + 28 * v99;
                          v44 = v90;
                        }
                        else
                        {
                          v50 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)v48;
                          v51 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)v4;
                          do
                          {
                            if ( v40 != nullptr )
                              glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Construct(
                                v40,
                                v50);
                            v50 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v50 + 28);
                            v40 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v40 + 28);
                          }
                          while ( v50 != v51 );
                          v45 = v111;
                          v43 = *(uint32_t *)&v111[((char *)v90 - (char *)v104)] + 28 * v99;
                          v44 = v90;
                        }
                      }
                      else
                      {
                        if ( v99 > 0 )
                        {
                          v123 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)v90 + 4);
                          v120 = *((uint32_t *)v90 + 3);
                          v42 = v110;
                          do
                          {
                            v84 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(v38);
                            v74 = v39;
                            v38 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v38 + 28);
                            v39 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v39 + 28);
                            glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::opAssign(v74, v84);
                            --v42;
                          }
                          while ( v42 != 0 );
                          v40 = v123;
                          v39 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(28 * v99 + v120);
                        }
                        if ( v40 == v39 )
                        {
                          v43 = *((uint32_t *)v90 + 3) + 28 * v99;
                          v44 = v90;
                          v45 = (char *)v104 + 12;
                        }
                        else
                        {
                          do
                          {
                            v75 = v39;
                            v39 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v39 + 28);
                            glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Destroy(v75);
                          }
                          while ( v40 != v39 );
                          v43 = *((uint32_t *)v90 + 3) + 28 * v99;
                          v44 = v90;
                          v45 = (char *)v104 + 12;
                        }
                      }
                    }
                    *(uint32_t *)&v45[((char *)v44 - (char *)v104) + 4] = v43;
                  }
                  *((uint16_t *)v90 + 12) = *((uint16_t *)v95 + 12);
                  *((uint16_t *)v90 + 13) = *((uint16_t *)v95 + 13);
                  v15 = v117-- == 1;
                  v95 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v95 + 28);
                  v90 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v90 + 28);
                }
                while ( !v15 );
                v29 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(v118 + 12);
                v24 = *(glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)(v108 + 16);
                v22 = *(const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)(v114 + 16);
                v104 = *(glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)(v108 + 12);
                v37 = *(uint32_t *)(v114 + 12) + ((((char *)v24 - (char *)v104)) & 0xFFFFFFFC);
              }
              if ( v22 == (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)v37 )
              {
                v31 = v108;
                v30 = (int)(uintptr_t)(v104) + 28 * v119;
              }
              else
              {
                v91 = v29;
                v46 = v22;
                v47 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)v37;
                do
                {
                  if ( v24 != nullptr )
                    glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Construct(v24, v47);
                  v47 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v47 + 28);
                  v24 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v24 + 28);
                }
                while ( v47 != v46 );
                v29 = v91;
                v30 = *(uint32_t *)((char *)v91 + v108 - v118) + 28 * v119;
                v31 = v108;
              }
            }
            else
            {
              if ( v119 > 0 )
              {
                v89 = *(glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)(v108 + 16);
                v26 = *(glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)(v108 + 12);
                v27 = -1227133513 * v5;
                do
                {
                  v82 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(v23);
                  v71 = v26;
                  v23 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v23 + 28);
                  v26 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v26 + 28);
                  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::opAssign(v71, v82);
                  --v27;
                }
                while ( v27 != 0 );
                v24 = v89;
                v104 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v104 + 28 * v119);
              }
              v28 = v104;
              if ( v24 == v104 )
              {
                v29 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(v118 + 12);
                v30 = *(uint32_t *)(v108 + 12) + 28 * v119;
                v31 = v108;
              }
              else
              {
                do
                {
                  v72 = v28;
                  v28 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v28 + 28);
                  glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Destroy(v72);
                }
                while ( v24 != v28 );
                v29 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(v118 + 12);
                v30 = *(uint32_t *)(v108 + 12) + 28 * v119;
                v31 = v108;
              }
            }
          }
          *(uint32_t *)((char *)v29 + v31 - v118 + 4) = v30;
        }
        *(uint16_t *)(v108 + 24) = *(uint16_t *)(v114 + 24);
        *(uint16_t *)(v108 + 26) = *(uint16_t *)(v114 + 26);
        v15 = v122-- == 1;
        v114 += 28;
        v108 += 28;
      }
      while ( !v15 );
      v2 = *((const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)a2 + 4);
      v109 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)self + 4);
      v118 = *((uint32_t *)self + 3);
      v21 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(*((uint32_t *)a2 + 3)
                                                                                   + (((unsigned int)(uintptr_t)(v109) - v118)
                                                                                    & 0xFFFFFFFC));
    }
    v32 = v109;
    if ( v2 == v21 )
    {
      v18 = self;
      v19 = v118 + 28 * v124;
    }
    else
    {
      do
      {
        if ( v32 != nullptr )
          glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Construct(v32, v21);
        v21 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v21 + 28);
        v32 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v32 + 28);
      }
      while ( v21 != v2 );
      v18 = self;
      v19 = *((uint32_t *)self + 3) + 28 * v124;
    }
    goto LABEL_23;
  }
  if ( v124 <= 0 )
  {
    v16 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)self + 3);
    goto LABEL_19;
  }
  v94 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)a2 + 3);
  v88 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)self + 3);
  do
  {
    *(uint32_t *)v88 = *(uint32_t *)v94;
    *((uint32_t *)v88 + 1) = *((uint32_t *)v94 + 1);
    *((uint32_t *)v88 + 2) = *((uint32_t *)v94 + 2);
    if ( v88 == v94 )
      goto LABEL_17;
    v7 = *((const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)v94 + 3);
    v4 = *((uint32_t *)v94 + 4);
    v5 = (int)(v4 - (uint32_t)(uintptr_t)(v7)) >> 2;
    v98 = -1227133513 * v5;
    v103 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(-1227133513 * v5);
    v8 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)v88 + 3);
    if ( -1227133513 * v5 > (unsigned int)(-1227133513 * (((int32_t)(*((uint32_t *)v88 + 5) - (int)(uintptr_t)(v8))) >> 2)) )
    {
      if ( v98 != 0 )
      {
        if ( (unsigned int)v98 > 0x9249249 )
          goto LABEL_155;
        v87 = *((uint32_t *)v94 + 4);
        v115 = 4 * v5;
        v101 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)opNew(4 * v5);
        v4 = v87;
      }
      else
      {
        v115 = 0;
        v101 = nullptr;
      }
      if ( v7 != (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)v4 )
      {
        v57 = v101;
        v58 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)v4;
        do
        {
          if ( v57 != nullptr )
            glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Construct(v57, v7);
          v7 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v7 + 28);
          v57 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v57 + 28);
        }
        while ( v58 != v7 );
      }
      v59 = (char *)v88 - v118;
      v106 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(v118 + 12);
      v60 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)v88 + 4);
      v61 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)v88 + 3);
      if ( v60 != v61 )
      {
        do
        {
          v78 = v61;
          v61 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v61 + 28);
          glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Destroy(v78);
        }
        while ( v60 != v61 );
        v61 = *(glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)((char *)v106 + (uint32_t)(uintptr_t)(v59));
      }
      if ( v61 != nullptr )
        opDelete(v61);
      v13 = (int)(uintptr_t)(v101) + v115;
      *(uint32_t *)((char *)v106 + (uint32_t)(uintptr_t)(v59)) = (uint32_t)(uintptr_t)(v101);
      *(uint32_t *)((char *)v106 + (uint32_t)(uintptr_t)(v59) + 8) = (uint32_t)(uintptr_t)((char *)v101 + v115);
      v12 = v88;
      v14 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(v118 + 12);
      goto LABEL_16;
    }
    v9 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)v88 + 4);
    v10 = (((char *)v9 - (char *)v8)) >> 2;
    if ( v98 > (unsigned int)(-1227133513 * v10) )
    {
      v33 = (unsigned int)(uintptr_t)(v7) + 4 * v10;
      v105 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(v118 + 12);
      if ( -1227133513 * v10 > 0 )
      {
        v34 = -1227133513 * v10;
        do
        {
          v83 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(v7);
          v73 = v8;
          v7 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v7 + 28);
          v8 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v8 + 28);
          glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::opAssign(v73, v83);
          --v34;
        }
        while ( v34 != 0 );
        v105 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(v118 + 12);
        v4 = *((uint32_t *)v94 + 4);
        v9 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)v88 + 4);
        v8 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)v88 + 3);
        v33 = *((uint32_t *)v94 + 3) + ((((char *)v9 - (char *)v8)) & 0xFFFFFFFC);
      }
      if ( v4 == v33 )
      {
        v14 = v105;
        v13 = (int)(uintptr_t)(v8) + 28 * v98;
        v12 = v88;
      }
      else
      {
        v35 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)v4;
        v36 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)v33;
        do
        {
          if ( v9 != nullptr )
            glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Construct(v9, v36);
          v36 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v36 + 28);
          v9 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v9 + 28);
        }
        while ( v35 != v36 );
        v14 = v105;
        v13 = *(uint32_t *)((char *)v88 + (uint32_t)(uintptr_t)(v105) - v118) + 28 * v98;
        v12 = v88;
      }
      goto LABEL_16;
    }
    if ( v98 > 0 )
    {
      v116 = *((glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self **)v88 + 4);
      v113 = *((uint32_t *)v88 + 3);
      v11 = v103;
      do
      {
        v81 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(v7);
        v68 = v8;
        v7 = (const glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v7 + 28);
        v8 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v8 + 28);
        glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::opAssign(v68, v81);
        v11 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v11 - 1);
      }
      while ( v11 != nullptr );
      v9 = v116;
      v8 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(28 * v98 + v113);
      if ( v116 == v8 )
        goto LABEL_15;
      goto LABEL_13;
    }
    while ( v9 != v8 )
    {
LABEL_13:
      v69 = v8;
      v8 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v8 + 28);
      glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Destroy(v69);
    }
LABEL_15:
    v12 = v88;
    v13 = *((uint32_t *)v88 + 3) + 28 * v98;
    v14 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)(v118 + 12);
LABEL_16:
    *(uint32_t *)((char *)v12 + (uint32_t)(uintptr_t)(v14) - v118 + 4) = v13;
LABEL_17:
    *((uint16_t *)v88 + 12) = *((uint16_t *)v94 + 12);
    *((uint16_t *)v88 + 13) = *((uint16_t *)v94 + 13);
    v15 = v107-- == 1;
    v94 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v94 + 28);
    v88 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v88 + 28);
  }
  while ( !v15 );
  v16 = v88;
LABEL_19:
  if ( v109 == v16 )
  {
    v18 = self;
    v19 = *((uint32_t *)self + 3) + 28 * v124;
  }
  else
  {
    v17 = v16;
    do
    {
      v70 = v17;
      v17 = (glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Self *)((char *)v17 + 28);
      glitch::scene::CTextureAtlasCompilePass::SFactorChoiceTreeItem::Destroy(v70);
    }
    while ( v109 != v17 );
    v18 = self;
    v19 = *((uint32_t *)self + 3) + 28 * v124;
  }
LABEL_23:
  *((uint32_t *)v18 + 4) = v19;
LABEL_24:
  *((uint16_t *)self + 12) = *((uint16_t *)a2 + 12);
  *((uint16_t *)self + 13) = *((uint16_t *)a2 + 13);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::SAtlasArray::Construct  (binary VA: 0xf0e810)
// Original: glitch::scene::SAtlasArray::SAtlasArray
// ----------------------------------------------------------------------------
int glitch::scene::SAtlasArray::Construct(glitch::scene::SAtlasArray::Self *self, const glitch::scene::SAtlasArray::Self *a2)
{
  int v2;
  int v3;
  size_t v4;
  int *v5;
  int *v6;
  int *i;
  int v8;
  bool v9;
  int v10;
  int result;

  v3 = ((int32_t)(*((uint32_t *)a2 + 1) - *(uint32_t *)a2)) >> 2;
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  if ( -1431655765 * v3 != 0 )
  {
    if ( (unsigned int)(-1431655765 * v3) > 0x15555555 )
      sub_18FFEE0(v2, self);
    v4 = v3;
    v5 = (int *)opNew(v4 * 4);
  }
  else
  {
    v4 = 0;
    v5 = nullptr;
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v5);
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(v5);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(&v5[v4]);
  v6 = *((int **)a2 + 1);
  for ( i = *(int **)a2; v6 != i; v5 += 3 )
  {
    if ( v5 != nullptr )
    {
      v8 = *i;
      v9 = *i == 0;
      *v5 = *i;
      if ( !v9 )
        sub_8B1B00((volatile int32_t *)(v8 + 4));
      v10 = i[1];
      v5[2] = i[2];
      v5[1] = v10;
    }
    i += 3;
  }
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(v5);
  *((uint32_t *)self + 3) = *((uint32_t *)a2 + 3);
  result = *((uint32_t *)a2 + 4);
  *((uint32_t *)self + 4) = result;
  if ( result != 0 )
    ++*(uint32_t *)(result + 4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::SDrawInfo::Construct  (binary VA: 0xf0e900)
// Original: glitch::scene::SDrawInfo::SDrawInfo
// ----------------------------------------------------------------------------
int glitch::scene::SDrawInfo::Construct(glitch::scene::SDrawInfo::Self *self, const glitch::scene::SDrawInfo::Self *a2)
{
  volatile int32_t *v2;
  int v3;
  volatile int32_t *v4;
  int v5;
  int result;

  *(uint32_t *)self = *(uint32_t *)a2;
  *((uint32_t *)self + 1) = *((uint32_t *)a2 + 1);
  v2 = *((volatile int32_t **)a2 + 2);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v2);
  if ( v2 != nullptr )
    sub_8B1B00(v2);
  *((uint32_t *)self + 3) = *((uint32_t *)a2 + 3);
  *((uint32_t *)self + 4) = *((uint32_t *)a2 + 4);
  *((uint32_t *)self + 5) = *((uint32_t *)a2 + 5);
  *((uint32_t *)self + 6) = *((uint32_t *)a2 + 6);
  *((uint32_t *)self + 7) = *((uint32_t *)a2 + 7);
  *((uint32_t *)self + 8) = *((uint32_t *)a2 + 8);
  *((uint32_t *)self + 9) = *((uint32_t *)a2 + 9);
  *((uint32_t *)self + 10) = *((uint32_t *)a2 + 10);
  *((uint32_t *)self + 11) = *((uint32_t *)a2 + 11);
  v3 = *((uint32_t *)a2 + 12);
  *((uint32_t *)self + 12) = v3;
  if ( v3 != 0 )
    sub_8B1B00((volatile int32_t *)(v3 + 4));
  v4 = *((volatile int32_t **)a2 + 13);
  *((uint32_t *)self + 13) = (uint32_t)(uintptr_t)(v4);
  if ( v4 != nullptr )
    sub_8B1B00(v4);
  v5 = *((uint32_t *)a2 + 14);
  *((uint32_t *)self + 14) = v5;
  if ( v5 != 0 )
    sub_8B1B00((volatile int32_t *)(v5 + 4));
  *((uint32_t *)self + 15) = *((uint32_t *)a2 + 15);
  *((uint32_t *)self + 16) = *((uint32_t *)a2 + 16);
  *((uint32_t *)self + 17) = *((uint32_t *)a2 + 17);
  *((uint32_t *)self + 18) = *((uint32_t *)a2 + 18);
  *((uint16_t *)self + 38) = *((uint16_t *)a2 + 38);
  *((uint16_t *)self + 39) = *((uint16_t *)a2 + 39);
  *((uint32_t *)self + 20) = *((uint32_t *)a2 + 20);
  sub_EC1A70((uint32_t *)self + 21, (uint32_t *)a2 + 21);
  *((uint8_t *)self + 148) = *((uint8_t *)a2 + 148);
  result = *((uint8_t *)a2 + 149);
  *((uint8_t *)self + 149) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::SDrawInfo::opAssign  (binary VA: 0xf0ea10)
// Original: glitch::scene::SDrawInfo::operator=
// ----------------------------------------------------------------------------
glitch::scene::SDrawInfo::Self * glitch::scene::SDrawInfo::opAssign(glitch::scene::SDrawInfo::Self *self, const glitch::scene::SDrawInfo::Self *a2)
{
  glitch::video::CMaterial::Self *v2;
  glitch::video::CMaterial::Self *v3;
  int v4;
  volatile int32_t *v5;
  volatile int32_t *v6;
  glitch::video::CVertexStreams::Self *v7;
  int v8;
  volatile int32_t *v9;
  typedef volatile int32_t *_g4_t_v11;
  typedef glitch::video::CMaterial::Self *_g4_t_v12;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v11)) > _g4_s0 ? (12u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v12)) > _g4_s1 ? (28u + sizeof(_g4_t_v12)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);

  v2 = nullptr;
  *(uint32_t *)self = *(uint32_t *)a2;
  *((uint32_t *)self + 1) = *((uint32_t *)a2 + 1);
  v12 = *((glitch::video::CMaterial::Self **)a2 + 2);
  if ( v12 != nullptr )
  {
    sub_8B1B00((volatile int32_t *)v12);
    v2 = v12;
  }
  v3 = *((glitch::video::CMaterial::Self **)self + 2);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v2);
  v12 = v3;
  sub_5ED4F0(&v12);
  *((uint32_t *)self + 3) = *((uint32_t *)a2 + 3);
  *((uint32_t *)self + 4) = *((uint32_t *)a2 + 4);
  *((uint32_t *)self + 5) = *((uint32_t *)a2 + 5);
  *((uint32_t *)self + 6) = *((uint32_t *)a2 + 6);
  *((uint32_t *)self + 7) = *((uint32_t *)a2 + 7);
  *((uint32_t *)self + 8) = *((uint32_t *)a2 + 8);
  *((uint32_t *)self + 9) = *((uint32_t *)a2 + 9);
  *((uint32_t *)self + 10) = *((uint32_t *)a2 + 10);
  *((uint32_t *)self + 11) = *((uint32_t *)a2 + 11);
  v4 = *((uint32_t *)a2 + 12);
  if ( v4 != 0 )
    sub_8B1B00((volatile int32_t *)(v4 + 4));
  v5 = *((volatile int32_t **)self + 12);
  *((uint32_t *)self + 12) = v4;
  if ( v5 != nullptr )
    sub_5459C0(v5);
  v6 = *((volatile int32_t **)a2 + 13);
  if ( v6 != nullptr )
  {
    v11 = *((volatile int32_t **)a2 + 13);
    sub_8B1B00(v11);
    v6 = v11;
  }
  v7 = *((glitch::video::CVertexStreams::Self **)self + 13);
  *((uint32_t *)self + 13) = (uint32_t)(uintptr_t)(v6);
  if ( v7 != nullptr && __sync_fetch_and_add((volatile int32_t *)v7, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v7);
    gll_operator_delete_arr((int)(uintptr_t)(v7));
  }
  v8 = *((uint32_t *)a2 + 14);
  if ( v8 != 0 )
    sub_8B1B00((volatile int32_t *)(v8 + 4));
  v9 = *((volatile int32_t **)self + 14);
  *((uint32_t *)self + 14) = v8;
  if ( v9 != nullptr )
    sub_5459C0(v9);
  *((uint32_t *)self + 15) = *((uint32_t *)a2 + 15);
  *((uint32_t *)self + 16) = *((uint32_t *)a2 + 16);
  *((uint32_t *)self + 17) = *((uint32_t *)a2 + 17);
  *((uint32_t *)self + 18) = *((uint32_t *)a2 + 18);
  *((uint16_t *)self + 38) = *((uint16_t *)a2 + 38);
  *((uint16_t *)self + 39) = *((uint16_t *)a2 + 39);
  *((uint32_t *)self + 20) = *((uint32_t *)a2 + 20);
  *((uint32_t *)self + 21) = *((uint32_t *)a2 + 21);
  *((uint32_t *)self + 22) = *((uint32_t *)a2 + 22);
  *((uint32_t *)self + 23) = *((uint32_t *)a2 + 23);
  *((uint32_t *)self + 24) = *((uint32_t *)a2 + 24);
  *((uint32_t *)self + 25) = *((uint32_t *)a2 + 25);
  *((uint32_t *)self + 26) = *((uint32_t *)a2 + 26);
  *((uint32_t *)self + 27) = *((uint32_t *)a2 + 27);
  *((uint32_t *)self + 28) = *((uint32_t *)a2 + 28);
  *((uint32_t *)self + 29) = *((uint32_t *)a2 + 29);
  *((uint32_t *)self + 30) = *((uint32_t *)a2 + 30);
  *((uint32_t *)self + 31) = *((uint32_t *)a2 + 31);
  *((uint32_t *)self + 32) = *((uint32_t *)a2 + 32);
  *((uint32_t *)self + 33) = *((uint32_t *)a2 + 33);
  *((uint32_t *)self + 34) = *((uint32_t *)a2 + 34);
  *((uint32_t *)self + 35) = *((uint32_t *)a2 + 35);
  *((uint32_t *)self + 36) = *((uint32_t *)a2 + 36);
  *((uint8_t *)self + 148) = *((uint8_t *)a2 + 148);
  *((uint8_t *)self + 149) = *((uint8_t *)a2 + 149);
  return self;
}

// ----------------------------------------------------------------------------
// Function: g4_std::copy_backward_scene_SMaterialInfo_scen_38caee  (binary VA: 0xf11a70)
// Original: std::copy_backward<glitch::scene::SMaterialInfo *,glitch::scene::SMaterialInfo *>
// ----------------------------------------------------------------------------
int g4_std::copy_backward_scene_SMaterialInfo_scen_38caee(int a1, int a2, int a3)
{
  uint8_t *v3;
  uint8_t *v4;
  glitch::video::CMaterial::Self *v5;
  glitch::video::CMaterial::Self *v6;
  char v7;
  typedef int _g4_t_v9;
  typedef glitch::video::CMaterial::Self *_g4_t_v10;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v9)) > _g4_s0 ? (12u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v10)) > _g4_s1 ? (16u + sizeof(_g4_t_v10)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 16u);

  if ( (a2 - a1) >> 3 > 0 )
  {
    v3 = (uint8_t *)(a2 - 4);
    v4 = (uint8_t *)(a3 - 4);
    v9 = (a2 - a1) >> 3;
    do
    {
      v5 = nullptr;
      v10 = *((glitch::video::CMaterial::Self **)v3 - 1);
      if ( v10 != nullptr )
      {
        sub_8B1B00((volatile int32_t *)v10);
        v5 = v10;
      }
      v6 = *((glitch::video::CMaterial::Self **)v4 - 1);
      *((uint32_t *)v4 - 1) = (uint32_t)(uintptr_t)(v5);
      v10 = v6;
      sub_5ED4F0(&v10);
      *v4 = *v3;
      v7 = v3[1];
      v3 -= 8;
      v4[1] = v7;
      v4 -= 8;
      --v9;
    }
    while ( v9 != 0 );
    a3 -= 8 * ((a2 - a1) >> 3);
  }
  return a3;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CRangedBasedLODSelector::computeSQ  (binary VA: 0xec5ca0)
// ----------------------------------------------------------------------------
namespace glitch { namespace scene { namespace CRangedBasedLODSelector {
void computeSQ(glitch::scene::CRangedBasedLODSelector::Self *self)
{
  uint8_t *base = reinterpret_cast<uint8_t *>(self);
  using FloatVec = std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>>;
  *(uint32_t *)(base + 0x1c) = *(uint32_t *)(base + 0x18);
  *(uint32_t *)(base + 0x34) = *(uint32_t *)(base + 0x30);
  uint32_t b0 = *(uint32_t *)(base + 0x0c);
  uint32_t e0 = *(uint32_t *)(base + 0x10);
  uint32_t n0 = (e0 - b0) >> 2;
  for ( uint32_t i = 0; i < n0; ++i )
  {
    float v = ((const float *)(uintptr_t)b0)[i];
    float sq = v * v;
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back((FloatVec *)(base + 0x18), &sq);
    b0 = *(uint32_t *)(base + 0x0c);
    e0 = *(uint32_t *)(base + 0x10);
    n0 = (uint32_t)((int32_t)(e0 - b0) >> 2);
  }
  uint32_t b1 = *(uint32_t *)(base + 0x24);
  uint32_t e1 = *(uint32_t *)(base + 0x28);
  uint32_t n1 = (e1 - b1) >> 2;
  for ( uint32_t i = 0; i < n1; ++i )
  {
    float v = ((const float *)(uintptr_t)b1)[i];
    float sq = v * v;
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back((FloatVec *)(base + 0x30), &sq);
    b1 = *(uint32_t *)(base + 0x24);
    e1 = *(uint32_t *)(base + 0x28);
    n1 = (uint32_t)((int32_t)(e1 - b1) >> 2);
  }
  uint32_t maxBits = 0x7f7fffffu;
  float maxF;
  memcpy(&maxF, &maxBits, sizeof(maxF));
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back((FloatVec *)(base + 0x18), &maxF);
  float zeroF = 0.0f;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back((FloatVec *)(base + 0x30), &zeroF);
  *(uint32_t *)(base + 0x3c) = *(uint32_t *)(base + 0x18);
  *(uint32_t *)(base + 0x40) = *(uint32_t *)(base + 0x30);
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CRangedBasedLODSelector::Construct (4-arg, binary VA: 0xec5db0)
// ----------------------------------------------------------------------------
void Construct(glitch::scene::CRangedBasedLODSelector::Self *self, const float *a2, const float *a3, unsigned int a4)
{
  uint8_t *base = reinterpret_cast<uint8_t *>(self);
  using FloatVec = std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>>;
  *(uint32_t *)(base + 0x00) = (uint32_t)(uintptr_t)(&off_2081FE8);
  *(uint32_t *)(base + 0x04) = 0;
  *(uint32_t *)(base + 0x08) = (uint32_t)(uintptr_t)((uint8_t *)&unk_20D3E6C + 12);
  memset(base + 0x0c, 0, 0x30);
  for ( unsigned int i = 0; i < a4; ++i )
  {
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back((FloatVec *)(base + 0x0c), &a2[i]);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back((FloatVec *)(base + 0x24), &a3[i]);
  }
  if ( byte_20BAD40 != 0 )
    computeSQ(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CRangedBasedLODSelector::Construct (3-arg, binary VA: 0xec6070)
// ----------------------------------------------------------------------------
void Construct(
  glitch::scene::CRangedBasedLODSelector::Self *self,
  const std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *a2,
  const std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *a3)
{
  uint8_t *base = reinterpret_cast<uint8_t *>(self);
  using FloatVec = std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>>;
  *(uint32_t *)(base + 0x00) = (uint32_t)(uintptr_t)(&off_2081FE8);
  *(uint32_t *)(base + 0x04) = 0;
  *(uint32_t *)(base + 0x08) = (uint32_t)(uintptr_t)((uint8_t *)&unk_20D3E6C + 12);
  memset(base + 0x0c, 0, 0x30);
  const float *b2 = *(const float *const *)((const uint8_t *)a2 + 0);
  const float *e2 = *(const float *const *)((const uint8_t *)a2 + 4);
  const float *b3 = *(const float *const *)((const uint8_t *)a3 + 0);
  const float *e3 = *(const float *const *)((const uint8_t *)a3 + 4);
  if ( (e2 - b2) != (e3 - b3) )
    return;
  for ( const float *p = b2; p != e2; ++p )
  {
    if ( !(0.0f < *p) )
      return;
  }
  for ( ptrdiff_t i = 0, n = e3 - b3; i < n; ++i )
  {
    if ( !(b3[i] < b2[i]) )
      return;
  }
  g4_std::vector_float_SAllocator_float_m_63bc30::opAssign((FloatVec *)(base + 0x0c), a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::opAssign((FloatVec *)(base + 0x24), a3);
  if ( byte_20BAD40 != 0 )
    computeSQ(self);
}
} } }

namespace glitch { namespace scene { namespace CProjectionBasedLODSelector {
// ----------------------------------------------------------------------------
// Function: glitch::scene::CProjectionBasedLODSelector::Construct (4-arg, binary VA: 0xec5ec0)
// ----------------------------------------------------------------------------
void Construct(glitch::scene::CProjectionBasedLODSelector::Self *self, const float *a2, const float *a3, unsigned int a4)
{
  uint8_t *base = reinterpret_cast<uint8_t *>(self);
  using FloatVec = std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>>;
  *(uint32_t *)(base + 0x00) = (uint32_t)(uintptr_t)(&off_2081FA8);
  *(uint32_t *)(base + 0x04) = 0;
  *(uint32_t *)(base + 0x08) = (uint32_t)(uintptr_t)((uint8_t *)&unk_20D3E6C + 12);
  memset(base + 0x0c, 0, 0x18);
  for ( unsigned int i = 0; i < a4; ++i )
  {
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back((FloatVec *)(base + 0x0c), &a2[i]);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back((FloatVec *)(base + 0x18), &a3[i]);
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CProjectionBasedLODSelector::Construct (3-arg, binary VA: 0xec5f80)
// ----------------------------------------------------------------------------
void Construct(
  glitch::scene::CProjectionBasedLODSelector::Self *self,
  const std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *a2,
  const std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *a3)
{
  uint8_t *base = reinterpret_cast<uint8_t *>(self);
  using FloatVec = std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>>;
  *(uint32_t *)(base + 0x00) = (uint32_t)(uintptr_t)(&off_2081FA8);
  *(uint32_t *)(base + 0x04) = 0;
  *(uint32_t *)(base + 0x08) = (uint32_t)(uintptr_t)((uint8_t *)&unk_20D3E6C + 12);
  memset(base + 0x0c, 0, 0x18);
  const float *b2 = *(const float *const *)((const uint8_t *)a2 + 0);
  const float *e2 = *(const float *const *)((const uint8_t *)a2 + 4);
  const float *b3 = *(const float *const *)((const uint8_t *)a3 + 0);
  const float *e3 = *(const float *const *)((const uint8_t *)a3 + 4);
  if ( (e2 - b2) != (e3 - b3) )
    return;
  for ( const float *p = b2; p != e2; ++p )
  {
    if ( !(*p < 4294967296.0f) )
      return;
  }
  g4_std::vector_float_SAllocator_float_m_63bc30::opAssign((FloatVec *)(base + 0x0c), a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::opAssign((FloatVec *)(base + 0x18), a3);
}
} } }

// ----------------------------------------------------------------------------
// Function: glitch::scene::CRangedBasedLODSelector::setName  (binary VA: 0xf143a0)
// Original: glitch::scene::CRangedBasedLODSelector::setName
// ----------------------------------------------------------------------------
const void ** glitch::scene::CRangedBasedLODSelector::setName(const void **self, char *a2)
{
  return g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
           self + 2,
           a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CProjectionBasedLODSelector::setName  (binary VA: 0xf143d0)
// Original: glitch::scene::CProjectionBasedLODSelector::setName
// ----------------------------------------------------------------------------
const void ** glitch::scene::CProjectionBasedLODSelector::setName(const void **self, char *a2)
{
  return g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
           self + 2,
           a2);
}

// ----------------------------------------------------------------------------
// Function: g4_std::copy_move_a_false_scene_SMaterialInf_c13d58  (binary VA: 0xf158f0)
// Original: std::__copy_move_a<false,glitch::scene::SMaterialInfo *,glitch::scene::SMaterialInfo *>
// ----------------------------------------------------------------------------
int g4_std::copy_move_a_false_scene_SMaterialInf_c13d58(int a1, int a2, int a3)
{
  int v3;
  int v4;
  glitch::video::CMaterial::Self *v5;
  glitch::video::CMaterial::Self *v6;
  glitch::video::CMaterial::Self *v7;
  char v8;
  int v12;
  typedef int _g4_t_i;
  typedef glitch::video::CMaterial::Self *_g4_t_v11;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_i)) > _g4_s0 ? (12u + sizeof(_g4_t_i)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v11)) > _g4_s1 ? (16u + sizeof(_g4_t_v11)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 16u);

  v3 = a1;
  v12 = (a2 - a1) >> 3;
  if ( v12 > 0 )
  {
    v4 = a3;
    for ( i = v12; i != 0; --i )
    {
      v5 = *(glitch::video::CMaterial::Self **)v3;
      v6 = nullptr;
      v11 = *(glitch::video::CMaterial::Self **)v3;
      if ( v11 != nullptr )
      {
        sub_8B1B00((volatile int32_t *)v5);
        v6 = v11;
      }
      v7 = *(glitch::video::CMaterial::Self **)v4;
      *(uint32_t *)v4 = (uint32_t)(uintptr_t)(v6);
      v11 = v7;
      sub_5ED4F0(&v11);
      *(uint8_t *)(v4 + 4) = *(uint8_t *)(v3 + 4);
      v8 = *(uint8_t *)(v3 + 5);
      v3 += 8;
      *(uint8_t *)(v4 + 5) = v8;
      v4 += 8;
    }
    a3 += 8 * v12;
  }
  return a3;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::STextureAtlasArray::opAssign  (binary VA: 0xf15990)
// Original: glitch::scene::STextureAtlasArray::operator=
// ----------------------------------------------------------------------------
glitch::scene::STextureAtlasArray::Self * glitch::scene::STextureAtlasArray::opAssign(glitch::scene::STextureAtlasArray::Self *self, const glitch::scene::STextureAtlasArray::Self *a2)
{
  glitch::scene::STextureAtlasArray::Self *v2;
  int *v3;
  int v4;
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
  unsigned int v15;
  int v16;
  volatile int32_t *v17;
  glitch::video::CMaterial::Self *v18;
  char v19;
  glitch::video::CMaterial::Self **v20;
  int v21;
  int v23;
  int v24;
  int v25;
  int v26;
  char v27;
  int *v28;
  unsigned int v29;
  int v30;
  int v31;
  int v32;
  char v33;
  unsigned int v34;
  int *v35;
  int v36;
  int v37;
  glitch::video::CMaterial::Self *v38;
  int v39;
  int v40;
  int v41;
  unsigned int v42;
  int v43;
  volatile int32_t *v44;
  typedef int *_g4_t_v45;
  typedef glitch::video::CMaterial::Self **_g4_t_v46;
  typedef int *_g4_t_v47;
  typedef glitch::video::CMaterial::Self **_g4_t_v48;
  typedef int _g4_t_v49;
  typedef glitch::scene::STextureAtlasArray::Self *_g4_t_v50;
  typedef int _g4_t_v51;
  typedef glitch::video::CMaterial::Self **_g4_t_v52;
  typedef int *_g4_t_v53;
  typedef int _g4_t_v54;
  typedef int _g4_t_v55;
  typedef int _g4_t_v56;
  typedef int _g4_t_v57;
  typedef glitch::scene::STextureAtlasArray::Self *_g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef int _g4_t_v61;
  typedef int _g4_t_v62;
  typedef glitch::scene::STextureAtlasArray::Self *_g4_t_v63;
  typedef glitch::scene::STextureAtlasArray::Self *_g4_t_v64;
  typedef int _g4_t_v65;
  typedef int *_g4_t_v66;
  typedef int _g4_t_v67;
  typedef int _g4_t_v68;
  typedef int _g4_t_v69;
  typedef int *_g4_t_v70;
  typedef int _g4_t_v71;
  typedef int _g4_t_v72;
  typedef int _g4_t_v73;
  typedef glitch::video::CMaterial::Self *_g4_t_v74;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v45)) > _g4_s0 ? (0u + sizeof(_g4_t_v45)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v46)) > _g4_s1 ? (0u + sizeof(_g4_t_v46)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v47)) > _g4_s2 ? (0u + sizeof(_g4_t_v47)) : _g4_s2,
    _g4_s4 = (0u + sizeof(_g4_t_v48)) > _g4_s3 ? (0u + sizeof(_g4_t_v48)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v49)) > _g4_s4 ? (24u + sizeof(_g4_t_v49)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v50)) > _g4_s5 ? (28u + sizeof(_g4_t_v50)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v51)) > _g4_s6 ? (32u + sizeof(_g4_t_v51)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v52)) > _g4_s7 ? (32u + sizeof(_g4_t_v52)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v53)) > _g4_s8 ? (32u + sizeof(_g4_t_v53)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v54)) > _g4_s9 ? (32u + sizeof(_g4_t_v54)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v55)) > _g4_s10 ? (36u + sizeof(_g4_t_v55)) : _g4_s10,
    _g4_s12 = (36u + sizeof(_g4_t_v56)) > _g4_s11 ? (36u + sizeof(_g4_t_v56)) : _g4_s11,
    _g4_s13 = (36u + sizeof(_g4_t_v57)) > _g4_s12 ? (36u + sizeof(_g4_t_v57)) : _g4_s12,
    _g4_s14 = (36u + sizeof(_g4_t_v58)) > _g4_s13 ? (36u + sizeof(_g4_t_v58)) : _g4_s13,
    _g4_s15 = (40u + sizeof(_g4_t_v59)) > _g4_s14 ? (40u + sizeof(_g4_t_v59)) : _g4_s14,
    _g4_s16 = (40u + sizeof(_g4_t_v60)) > _g4_s15 ? (40u + sizeof(_g4_t_v60)) : _g4_s15,
    _g4_s17 = (40u + sizeof(_g4_t_v61)) > _g4_s16 ? (40u + sizeof(_g4_t_v61)) : _g4_s16,
    _g4_s18 = (40u + sizeof(_g4_t_v62)) > _g4_s17 ? (40u + sizeof(_g4_t_v62)) : _g4_s17,
    _g4_s19 = (40u + sizeof(_g4_t_v63)) > _g4_s18 ? (40u + sizeof(_g4_t_v63)) : _g4_s18,
    _g4_s20 = (40u + sizeof(_g4_t_v64)) > _g4_s19 ? (40u + sizeof(_g4_t_v64)) : _g4_s19,
    _g4_s21 = (44u + sizeof(_g4_t_v65)) > _g4_s20 ? (44u + sizeof(_g4_t_v65)) : _g4_s20,
    _g4_s22 = (44u + sizeof(_g4_t_v66)) > _g4_s21 ? (44u + sizeof(_g4_t_v66)) : _g4_s21,
    _g4_s23 = (44u + sizeof(_g4_t_v67)) > _g4_s22 ? (44u + sizeof(_g4_t_v67)) : _g4_s22,
    _g4_s24 = (44u + sizeof(_g4_t_v68)) > _g4_s23 ? (44u + sizeof(_g4_t_v68)) : _g4_s23,
    _g4_s25 = (44u + sizeof(_g4_t_v69)) > _g4_s24 ? (44u + sizeof(_g4_t_v69)) : _g4_s24,
    _g4_s26 = (44u + sizeof(_g4_t_v70)) > _g4_s25 ? (44u + sizeof(_g4_t_v70)) : _g4_s25,
    _g4_s27 = (44u + sizeof(_g4_t_v71)) > _g4_s26 ? (44u + sizeof(_g4_t_v71)) : _g4_s26,
    _g4_s28 = (48u + sizeof(_g4_t_v72)) > _g4_s27 ? (48u + sizeof(_g4_t_v72)) : _g4_s27,
    _g4_s29 = (64u + sizeof(_g4_t_v73)) > _g4_s28 ? (64u + sizeof(_g4_t_v73)) : _g4_s28,
    _g4_s30 = (80u + sizeof(_g4_t_v74)) > _g4_s29 ? (80u + sizeof(_g4_t_v74)) : _g4_s29
  };
  alignas(16) uint8_t _g4_sf[_g4_s30];
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 0u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 0u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 0u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 0u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 24u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 28u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 32u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 32u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 32u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 32u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 36u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 36u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 36u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 36u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 40u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 40u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 40u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 40u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 40u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 40u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 44u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 44u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 44u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 44u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 44u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 44u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 44u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 48u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 64u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 80u);

  v2 = self;
  if ( a2 != self )
  {
    v3 = *(int **)self;
    v4 = *(uint32_t *)a2;
    v65 = *((uint32_t *)a2 + 1);
    v5 = ((int32_t)(v65 - *(uint32_t *)a2)) >> 3;
    v55 = v5;
    v59 = v5;
    if ( v5 > (unsigned int)(((int32_t)(*((uint32_t *)self + 2) - *(uint32_t *)self)) >> 3) )
    {
      v51 = 0;
      v60 = 0;
      if ( v5 != 0 )
      {
        v51 = 8 * v5;
        v60 = sub_4EBDC0(8 * v5);
      }
      if ( v4 != v65 )
      {
        v6 = v60;
        do
        {
          if ( v6 != 0 )
          {
            v7 = *(uint32_t *)v4;
            v8 = *(uint32_t *)v4 == 0;
            *(uint32_t *)v6 = *(uint32_t *)v4;
            if ( !v8 )
              sub_8B1B00((volatile int32_t *)(v7 + 4));
            *(uint8_t *)(v6 + 4) = *(uint8_t *)(v4 + 4);
          }
          v4 += 8;
          v6 += 8;
        }
        while ( v65 != v4 );
        v2 = self;
      }
      v9 = *(uint32_t *)v2;
      if ( *((uint32_t *)v2 + 1) != *(uint32_t *)v2 )
      {
        v66 = (int *)v2;
        v10 = *((uint32_t *)v2 + 1);
        do
        {
          v45 = (int *)v9;
          v9 += 8;
          sub_5ED480(v45);
        }
        while ( v10 != v9 );
        v2 = (glitch::scene::STextureAtlasArray::Self *)v66;
        v9 = *v66;
      }
      if ( v9 != 0 )
        gll_operator_delete_arr(v9);
      *(uint32_t *)v2 = v60;
      v11 = v51 + v60;
      *((uint32_t *)v2 + 2) = v51 + v60;
LABEL_20:
      *((uint32_t *)v2 + 1) = v11;
      v56 = *((uint32_t *)v2 + 3);
      v12 = *((uint32_t *)a2 + 4);
      v13 = *((uint32_t *)a2 + 3);
      v14 = (v12 - v13) >> 3;
      v61 = v14;
      v67 = v14;
      if ( v14 > (unsigned int)(((int32_t)(*((uint32_t *)v2 + 5) - v56)) >> 3) )
      {
        v54 = 0;
        v57 = 0;
        if ( v14 != 0 )
        {
          v49 = *((uint32_t *)a2 + 4);
          v54 = 8 * v14;
          v57 = sub_4EBDC0(8 * v14);
          v12 = v49;
        }
        if ( v13 != v12 )
        {
          v64 = v2;
          v69 = v12;
          v37 = v57;
          do
          {
            if ( v37 != 0 )
            {
              v38 = *(glitch::video::CMaterial::Self **)v13;
              v8 = *(uint32_t *)v13 == 0;
              *(uint32_t *)v37 = *(uint32_t *)v13;
              if ( !v8 )
                sub_8B1B00((volatile int32_t *)v38);
              *(uint8_t *)(v37 + 4) = *(uint8_t *)(v13 + 4);
              *(uint8_t *)(v37 + 5) = *(uint8_t *)(v13 + 5);
            }
            v13 += 8;
            v37 += 8;
          }
          while ( v69 != v13 );
          v2 = v64;
        }
        v39 = *((uint32_t *)v2 + 3);
        if ( *((uint32_t *)v2 + 4) != v39 )
        {
          v70 = (int *)v2;
          v40 = *((uint32_t *)v2 + 4);
          do
          {
            v48 = (glitch::video::CMaterial::Self **)v39;
            v39 += 8;
            sub_5ED4F0(v48);
          }
          while ( v40 != v39 );
          v2 = (glitch::scene::STextureAtlasArray::Self *)v70;
          v39 = v70[3];
        }
        if ( v39 != 0 )
          gll_operator_delete_arr(v39);
        *((uint32_t *)v2 + 3) = v57;
        v21 = v54 + v57;
        *((uint32_t *)v2 + 5) = v54 + v57;
        goto LABEL_31;
      }
      v15 = ((int32_t)(*((uint32_t *)v2 + 4) - v56)) >> 3;
      v52 = *((glitch::video::CMaterial::Self ***)v2 + 4);
      if ( v14 > v15 )
      {
        g4_std::copy_move_a_false_scene_SMaterialInf_c13d58(v13, v13 + 8 * v15, v56);
        v41 = *((uint32_t *)v2 + 3);
        v71 = *((uint32_t *)a2 + 4);
        v42 = *((uint32_t *)a2 + 3) + ((*((uint32_t *)v2 + 4) - v41) & 0xFFFFFFF8);
        if ( v71 == v42 )
        {
          v21 = v41 + 8 * v61;
          goto LABEL_31;
        }
        v58 = v2;
        v43 = *((uint32_t *)v2 + 4);
        do
        {
          if ( v43 != 0 )
          {
            v44 = *(volatile int32_t **)v42;
            v8 = *(uint32_t *)v42 == 0;
            *(uint32_t *)v43 = *(uint32_t *)v42;
            if ( !v8 )
              sub_8B1B00(v44);
            *(uint8_t *)(v43 + 4) = *(uint8_t *)(v42 + 4);
            *(uint8_t *)(v43 + 5) = *(uint8_t *)(v42 + 5);
          }
          v42 += 8;
          v43 += 8;
        }
        while ( v71 != v42 );
        v2 = v58;
      }
      else
      {
        if ( v14 > 0 )
        {
          v50 = v2;
          v16 = *((uint32_t *)v2 + 3);
          do
          {
            v17 = *(volatile int32_t **)v13;
            v18 = nullptr;
            v74 = *(glitch::video::CMaterial::Self **)v13;
            if ( v74 != nullptr )
            {
              sub_8B1B00(v17);
              v18 = v74;
            }
            v74 = *(glitch::video::CMaterial::Self **)v16;
            *(uint32_t *)v16 = (uint32_t)(uintptr_t)(v18);
            sub_5ED4F0(&v74);
            *(uint8_t *)(v16 + 4) = *(uint8_t *)(v13 + 4);
            v19 = *(uint8_t *)(v13 + 5);
            v13 += 8;
            *(uint8_t *)(v16 + 5) = v19;
            v16 += 8;
            --v67;
          }
          while ( v67 != 0 );
          v2 = v50;
          v56 += 8 * v61;
        }
        v20 = (glitch::video::CMaterial::Self **)v56;
        if ( (glitch::video::CMaterial::Self **)v56 != v52 )
        {
          do
          {
            v46 = v20;
            v20 += 2;
            sub_5ED4F0(v46);
          }
          while ( v52 != v20 );
          v21 = *((uint32_t *)v2 + 3) + 8 * v61;
          goto LABEL_31;
        }
      }
      v21 = *((uint32_t *)v2 + 3) + 8 * v61;
LABEL_31:
      *((uint32_t *)v2 + 4) = v21;
      goto LABEL_32;
    }
    v53 = *((int **)self + 1);
    v23 = ((char *)v53 - (char *)v3) >> 3;
    if ( v5 > (unsigned int)v23 )
    {
      v29 = v4 + 8 * v23;
      v62 = ((char *)v53 - (char *)v3) >> 3;
      if ( v23 > 0 )
      {
        v30 = *(uint32_t *)self;
        do
        {
          v31 = *(uint32_t *)v4;
          v32 = 0;
          v73 = *(uint32_t *)v4;
          if ( v73 != 0 )
          {
            sub_8B1B00((volatile int32_t *)(v31 + 4));
            v32 = v73;
          }
          v73 = *(uint32_t *)v30;
          *(uint32_t *)v30 = v32;
          sub_5ED480(&v73);
          v33 = *(uint8_t *)(v4 + 4);
          v4 += 8;
          *(uint8_t *)(v30 + 4) = v33;
          v30 += 8;
          --v62;
        }
        while ( v62 != 0 );
        v2 = self;
        v65 = *((uint32_t *)a2 + 1);
        v53 = *((int **)self + 1);
        v3 = *(int **)self;
        v29 = *(uint32_t *)a2 + (((unsigned int)(uintptr_t)(v53) - *(uint32_t *)self) & 0xFFFFFFF8);
      }
      if ( v65 == v29 )
      {
        v11 = (int)(uintptr_t)(&v3[2 * v55]);
        goto LABEL_20;
      }
      v63 = v2;
      v34 = v29;
      v35 = v53;
      do
      {
        if ( v35 != nullptr )
        {
          v36 = *(uint32_t *)v34;
          v8 = *(uint32_t *)v34 == 0;
          *v35 = *(uint32_t *)v34;
          if ( !v8 )
            sub_8B1B00((volatile int32_t *)(v36 + 4));
          *((uint8_t *)v35 + 4) = *(uint8_t *)(v34 + 4);
        }
        v34 += 8;
        v35 += 2;
      }
      while ( v34 != v65 );
      v2 = v63;
    }
    else
    {
      if ( v5 > 0 )
      {
        v68 = *(uint32_t *)self;
        v24 = *(uint32_t *)self;
        do
        {
          v25 = *(uint32_t *)v4;
          v26 = 0;
          v72 = *(uint32_t *)v4;
          if ( v72 != 0 )
          {
            sub_8B1B00((volatile int32_t *)(v25 + 4));
            v26 = v72;
          }
          v72 = *(uint32_t *)v24;
          *(uint32_t *)v24 = v26;
          sub_5ED480(&v72);
          v27 = *(uint8_t *)(v4 + 4);
          v4 += 8;
          *(uint8_t *)(v24 + 4) = v27;
          v24 += 8;
          --v59;
        }
        while ( v59 != 0 );
        v2 = self;
        v3 = (int *)(v68 + 8 * v55);
      }
      if ( v53 != v3 )
      {
        v28 = v3;
        do
        {
          v47 = v28;
          v28 += 2;
          sub_5ED480(v47);
        }
        while ( v53 != v28 );
        v11 = *(uint32_t *)v2 + 8 * v55;
        goto LABEL_20;
      }
    }
    v11 = *(uint32_t *)v2 + 8 * v55;
    goto LABEL_20;
  }
LABEL_32:
  *((uint16_t *)v2 + 12) = *((uint16_t *)a2 + 12);
  *((uint16_t *)v2 + 13) = *((uint16_t *)a2 + 13);
  *((uint32_t *)v2 + 7) = *((uint32_t *)a2 + 7);
  *((uint32_t *)v2 + 8) = *((uint32_t *)a2 + 8);
  *((uint32_t *)v2 + 9) = *((uint32_t *)a2 + 9);
  *((uint32_t *)v2 + 10) = *((uint32_t *)a2 + 10);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CDefaultSceneNodeFactory::getCreatableSceneNodeTypeCount  (binary VA: 0xf1a960)
// Original: glitch::scene::CDefaultSceneNodeFactory::getCreatableSceneNodeTypeCount
// ----------------------------------------------------------------------------
int glitch::scene::CDefaultSceneNodeFactory::getCreatableSceneNodeTypeCount(glitch::scene::CDefaultSceneNodeFactory::Self *self)
{
  return ((int32_t)(*((uint32_t *)self + 3) - *((uint32_t *)self + 2))) >> 3;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CDefaultSceneNodeFactory::getCreateableSceneNodeType  (binary VA: 0xf1a970)
// Original: glitch::scene::CDefaultSceneNodeFactory::getCreateableSceneNodeType
// ----------------------------------------------------------------------------
int glitch::scene::CDefaultSceneNodeFactory::getCreateableSceneNodeType(glitch::scene::CDefaultSceneNodeFactory::Self *self, unsigned int a2)
{
  int v2;
  int result;

  v2 = *((uint32_t *)self + 2);
  result = 1852534389;
  if ( a2 < ((int32_t)(*((uint32_t *)self + 3) - v2)) >> 3 )
    return *(uint32_t *)(v2 + 8 * a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CDefaultSceneNodeFactory::getCreateableSceneNodeTypeName  (binary VA: 0xf1a9a0)
// Original: glitch::scene::CDefaultSceneNodeFactory::getCreateableSceneNodeTypeName
// ----------------------------------------------------------------------------
int glitch::scene::CDefaultSceneNodeFactory::getCreateableSceneNodeTypeName(glitch::scene::CDefaultSceneNodeFactory::Self *self, unsigned int a2)
{
  int v2;
  int result;

  v2 = *((uint32_t *)self + 2);
  result = 0;
  if ( a2 < ((int32_t)(*((uint32_t *)self + 3) - v2)) >> 3 )
    return *(uint32_t *)(v2 + 8 * a2 + 4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CDefaultSceneNodeFactory::getCreateableSceneNodeTypeName  (binary VA: 0xf1a9c0)
// Original: glitch::scene::CDefaultSceneNodeFactory::getCreateableSceneNodeTypeName
// ----------------------------------------------------------------------------
int glitch::scene::CDefaultSceneNodeFactory::getCreateableSceneNodeTypeName(int a1, int a2)
{
  uint32_t *v2;
  int result;
  int v4;
  uint32_t *v5;

  v2 = *(uint32_t **)(a1 + 8);
  result = 0;
  v4 = ((int32_t)(*(uint32_t *)(a1 + 12) - (int)(uintptr_t)(v2))) >> 3;
  if ( v4 != 0 )
  {
    if ( *v2 == a2 )
    {
      v5 = *(uint32_t **)(a1 + 8);
      return v5[1];
    }
    else
    {
      while ( ++result != v4 )
      {
        v5 = &v2[2 * result];
        if ( *v5 == a2 )
          return v5[1];
      }
      return 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CNodeRegistrationCounter::registerNode  (binary VA: 0xf1aa00)
// Original: glitch::scene::CNodeRegistrationCounter::registerNode
// ----------------------------------------------------------------------------
int glitch::scene::CNodeRegistrationCounter::registerNode(int a1, int a2, int a3, int a4, int a5, unsigned int a6)
{
  int result;

  if ( a6 <= 9 && (result = 1, ((1 << a6) & 0x2F8) != 0) )
  {
    ++*(uint32_t *)(a1 + 4);
  }
  else
  {
    *(uint32_t *)(a1 + 4) = *(uint32_t *)(a1 + 4);
    return 0;
  }
  return result;
}



// ============================================================================
// Address:   0xf1aa40 (size: 15 bytes)
// Symbol:    _ZTv0_n16_NK6glitch5scene13CSceneManager19serializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: g4_thunk_0xf1aa40_1(glitch::io::IAttributes *,glitch::io::SAttributeReadWriteOptions *)const
// ============================================================================
int g4_thunk_0xf1aa40_2(uint32_t *a1, int a2)
{
  return glitch::scene::CSceneManager::serializeAttributes((char *)a1 + *(uint32_t *)(*a1 - 16), a2);
}


// ============================================================================
// Address:   0xf1aa50 (size: 185 bytes)
// Symbol:    _ZNK6glitch5scene13CSceneManager19serializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: glitch::scene::CSceneManager::serializeAttributes(glitch::io::IAttributes *,glitch::io::SAttributeReadWriteOptions *)const
// ============================================================================
int glitch::scene::CSceneManager::serializeAttributes(int a1, int a2)
{
  void (*v2)(int, const char *, int, uint32_t);
  int v3;
  void (*v4)(int, const char *, int, uint32_t);
  int v5;

  v2 = *(void (**)(int, const char *, int, uint32_t))(*(uint32_t *)a2 + 124);
  v3 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 48))(*(uint32_t *)(a1 + 4));
  v2(a2, "Name", v3, 0);
  v4 = *(void (**)(int, const char *, int, uint32_t))(*(uint32_t *)a2 + 76);
  v5 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 88))(*(uint32_t *)(a1 + 4));
  v4(a2, "Id", v5, 0);
  return (*(int (**)(int, const char *, int, uint32_t))(*(uint32_t *)a2 + 304))(a2, "AmbientLight", a1 + 260, 0);
}


// ============================================================================
// Address:   0xf1ab10 (size: 155 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager18registerSceneNodesERKN5boost13intrusive_ptrINS0_10ISceneNodeEEE
// Demangled: glitch::scene::CSceneManager::registerSceneNodes(boost::intrusive_ptr<glitch::scene::ISceneNode> const&)
// ============================================================================
int glitch::scene::CSceneManager::registerSceneNodes(uint32_t *a1, int a2)
{
  int result;
  int *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  bool v9;
  int v10;
  int v11;

  result = a1[57];
  if ( result != 0 )
  {
    v3 = (int *)a1[8];
    if ( v3 != (int *)a1[9] )
    {
      do
      {
        v4 = *v3++;
        (*(void (**)(int, uint32_t *, int))(*(uint32_t *)v4 + 16))(v4, a1, a2);
        v10 = a1[80];
        v5 = (*(int (**)(int))(*(uint32_t *)v4 + 40))(v4);
        v6 = a1[76];
        a1[80] = v10 + v5;
        v11 = v6;
        v7 = (*(int (**)(int))(*(uint32_t *)v4 + 44))(v4);
        v8 = a1[77];
        a1[76] = v11 + v7;
        result = v8 + (*(int (**)(int))(*(uint32_t *)v4 + 48))(v4);
        v9 = v3 == (int *)a1[9];
        a1[77] = result;
      }
      while ( !v9 );
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf1abb0 (size: 155 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager18registerSceneNodesERKSt6vectorIN5boost13intrusive_ptrINS0_10ISceneNodeEEENS_4core10SAllocatorIS6_LNS_6memory13E_MEMORY_HINTE0EEEE
// Demangled: glitch::scene::CSceneManager::registerSceneNodes(std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode>,glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode>,(glitch::memory::E_MEMORY_HINT)0>> const&)
// ============================================================================
void glitch::scene::CSceneManager::registerSceneNodes(
        glitch::scene::CSceneManager::Self *self,
        const std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, (glitch::memory::E_MEMORY_HINT)0>> *a2)
{
  int *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  bool v9;
  int v10;
  int v11;
  int v12;

  if ( *((uint32_t *)self + 57) != 0 )
  {
    v2 = *((int **)self + 8);
    if ( v2 != *((int **)self + 9) )
    {
      do
      {
        v3 = *v2++;
        (*(void (**)(int, glitch::scene::CSceneManager::Self *, const std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, (glitch::memory::E_MEMORY_HINT)0>> *))(*(uint32_t *)v3 + 20))(
          v3,
          self,
          a2);
        v10 = *((uint32_t *)self + 80);
        v4 = (*(int (**)(int))(*(uint32_t *)v3 + 40))(v3);
        v5 = *((uint32_t *)self + 76);
        *((uint32_t *)self + 80) = v10 + v4;
        v11 = v5;
        v6 = (*(int (**)(int))(*(uint32_t *)v3 + 44))(v3);
        v7 = *((uint32_t *)self + 77);
        *((uint32_t *)self + 76) = v11 + v6;
        v12 = v7;
        v8 = (*(int (**)(int))(*(uint32_t *)v3 + 48))(v3);
        v9 = v2 == *((int **)self + 9);
        *((uint32_t *)self + 77) = v12 + v8;
      }
      while ( !v9 );
    }
  }
}


// ============================================================================
// Address:   0xf1ac50 (size: 243 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager25registerSceneNodesCompileERKN5boost13intrusive_ptrINS0_10ISceneNodeEEE
// Demangled: glitch::scene::CSceneManager::registerSceneNodesCompile(boost::intrusive_ptr<glitch::scene::ISceneNode> const&)
// ============================================================================
int glitch::scene::CSceneManager::registerSceneNodesCompile(int a1, int *a2)
{
  int result;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  int v7;
  uint32_t *v8;

  v7 = *a2;
  if ( *a2 == 0 )
    v7 = *(uint32_t *)(a1 + 4);
  result = *(uint32_t *)(v7 + 244) & 0x18;
  if ( result == 24 )
  {
    result = (*(int (**)(uint32_t, uint32_t))(**(uint32_t **)(v7 + 236) + 20))(*(uint32_t *)(v7 + 236), 0);
    if ( (uint8_t)result != 0 )
    {
      v3 = *(uint32_t **)(v7 + 212);
      v8 = (uint32_t *)(v7 + 212);
      if ( v3 != (uint32_t *)(v7 + 212) )
      {
        v4 = (uint32_t *)v7;
        do
        {
LABEL_8:
          v5 = nullptr;
          if ( v3 != nullptr )
            v5 = v3 - 1;
          result = v5[61] & 0x18;
          if ( result == 24
            && (v6 = v4,
                result = (*(int (**)(uint32_t, uint32_t))(*(uint32_t *)v5[59] + 20))(v5[59], 0),
                v4 = v6,
                (uint8_t)result != 0) )
          {
            v4 = nullptr;
            if ( v3 != nullptr )
              v4 = v3 - 1;
            result = (int)(uintptr_t)(v4 + 53);
            v3 = (uint32_t *)v4[53];
            v8 = v4 + 53;
          }
          else
          {
            v3 = (uint32_t *)*v3;
          }
        }
        while ( v3 != v8 );
        while ( (uint32_t *)v7 != v4 )
        {
          v3 = (uint32_t *)v4[1];
          v4 = (uint32_t *)v4[52];
          result = (int)(uintptr_t)(v4 + 53);
          if ( v3 != v4 + 53 )
          {
            v8 = v4 + 53;
            goto LABEL_8;
          }
        }
      }
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf1ad50 (size: 52 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager25registerSceneNodesCompileERKSt6vectorIN5boost13intrusive_ptrINS0_10ISceneNodeEEENS_4core10SAllocatorIS6_LNS_6memory13E_MEMORY_HINTE0EEEE
// Demangled: glitch::scene::CSceneManager::registerSceneNodesCompile(std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode>,glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode>,(glitch::memory::E_MEMORY_HINT)0>> const&)
// ============================================================================
int glitch::scene::CSceneManager::registerSceneNodesCompile(
        glitch::scene::CSceneManager::Self *self,
        const std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, (glitch::memory::E_MEMORY_HINT)0>> *a2)
{
  int i;
  int result;
  int v4;

  for ( i = *(uint32_t *)a2;
        *((uint32_t *)a2 + 1) != i;
        result = (*(int (**)(glitch::scene::CSceneManager::Self *, int))(*(uint32_t *)self + 52))(self, v4) )
  {
    v4 = i;
    i += 4;
  }
  return result;
}


// ============================================================================
// Address:   0xf1ad90 (size: 62 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager8drawInitEPNS_5video12IVideoDriverE
// Demangled: glitch::scene::CSceneManager::drawInit(glitch::video::IVideoDriver *)
// ============================================================================
glitch::scene::CSceneManager::Self *glitch::scene::CSceneManager::drawInit(
        glitch::scene::CSceneManager::Self *self,
        glitch::video::IVideoDriver::Self *a2)
{
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(a2);
  *((uint32_t *)self + 80) = 0;
  *((uint32_t *)self + 79) = 0;
  *((uint32_t *)self + 78) = 0;
  *((uint32_t *)self + 77) = 0;
  *((uint32_t *)self + 76) = 0;
  return self;
}


// ============================================================================
// Address:   0xf1add0 (size: 138 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager7drawAllERKSt6vectorIN5boost13intrusive_ptrINS0_10ISceneNodeEEENS_4core10SAllocatorIS6_LNS_6memory13E_MEMORY_HINTE0EEEEbb
// Demangled: glitch::scene::CSceneManager::drawAll(std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode>,glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode>,(glitch::memory::E_MEMORY_HINT)0>> const&,bool,bool)
// ============================================================================
int glitch::scene::CSceneManager::drawAll(
        glitch::scene::CSceneManager::Self *self,
        const std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, (glitch::memory::E_MEMORY_HINT)0>> *a2,
        bool a3,
        bool a4)
{
  int result;

  (*(void (**)(glitch::scene::CSceneManager::Self *, uint32_t))(*(uint32_t *)self + 68))(self, *((uint32_t *)self + 4));
  if ( !a3 )
  {
    (*(void (**)(glitch::scene::CSceneManager::Self *))(*(uint32_t *)a3 + 72))((glitch::scene::CSceneManager::Self *)(uintptr_t)(a3));
    (*(void (**)(glitch::scene::CSceneManager::Self *, const std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, (glitch::memory::E_MEMORY_HINT)0>> *))(*(uint32_t *)a3 + 48))(
      (glitch::scene::CSceneManager::Self *)(uintptr_t)(a3),
      a2);
  }
  (*(void (**)(glitch::scene::CSceneManager::Self *))(*(uint32_t *)a3 + 84))((glitch::scene::CSceneManager::Self *)(uintptr_t)(a3));
  result = (*(int (**)(glitch::scene::CSceneManager::Self *, uint32_t, bool))(*(uint32_t *)a3 + 76))(
             (glitch::scene::CSceneManager::Self *)(uintptr_t)(a3),
             *((uint32_t *)a3 + 4),
             a4);
  *((uint32_t *)a3 + 69) = 10;
  return result;
}


// ============================================================================
// Address:   0xf1ae60 (size: 138 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager7drawAllERKN5boost13intrusive_ptrINS0_10ISceneNodeEEEbb
// Demangled: glitch::scene::CSceneManager::drawAll(boost::intrusive_ptr<glitch::scene::ISceneNode> const&,bool,bool)
// ============================================================================
int glitch::scene::CSceneManager::drawAll(uint32_t *a1, int a2, char a3, uint8_t a4)
{
  int result;

  (*(void (**)(uint32_t *, uint32_t))(*a1 + 68))(a1, a1[5]);
  if ( a3 == 0 )
  {
    (*(void (**)(uint32_t *))(*a1 + 72))(a1);
    (*(void (**)(uint32_t *, int))(*a1 + 44))(a1, a2);
  }
  (*(void (**)(uint32_t *))(*a1 + 84))(a1);
  result = (*(int (**)(uint32_t *, uint32_t, uint32_t))(*a1 + 76))(a1, a1[5], a4);
  a1[69] = 10;
  return result;
}


// ============================================================================
// Address:   0xf1b1c0 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene15CTriangle3DTree19preCompileBuildStepEPNS0_13CSceneManagerERKN5boost13intrusive_ptrINS0_10ISceneNodeEEEj
// Demangled: glitch::scene::CTriangle3DTree::preCompileBuildStep(glitch::scene::CSceneManager *,boost::intrusive_ptr<glitch::scene::ISceneNode> const&,unsigned int)
// ============================================================================
int glitch::scene::CTriangle3DTree::preCompileBuildStep()
{
  return 0;
}


// ============================================================================
// Address:   0xf1b1d0 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene15CTriangle3DTree26preGatherTriangleBuildStepEPvPNS0_13CSceneManagerERSt6vectorINS0_9SDrawInfoENS_4core10SAllocatorIS6_LNS_6memory13E_MEMORY_HINTE0EEEEPNS0_11SRenderTreeE
// Demangled: glitch::scene::CTriangle3DTree::preGatherTriangleBuildStep(void *,glitch::scene::CSceneManager *,std::vector<glitch::scene::SDrawInfo,glitch::core::SAllocator<glitch::scene::SDrawInfo,(glitch::memory::E_MEMORY_HINT)0>> &,glitch::scene::SRenderTree *)
// ============================================================================
void glitch::scene::CTriangle3DTree::preGatherTriangleBuildStep()
{
  ;
}


// ============================================================================
// Address:   0xf1b1e0 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene15CTriangle3DTree20postCompileBuildStepEPvPNS0_13CSceneManagerERKN5boost13intrusive_ptrINS0_10ISceneNodeEEE
// Demangled: glitch::scene::CTriangle3DTree::postCompileBuildStep(void *,glitch::scene::CSceneManager *,boost::intrusive_ptr<glitch::scene::ISceneNode> const&)
// ============================================================================
void glitch::scene::CTriangle3DTree::postCompileBuildStep()
{
  ;
}


// ============================================================================
// Address:   0xf1b1f0 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene15CTriangle3DTree16cleanupBuildStepEPv
// Demangled: glitch::scene::CTriangle3DTree::cleanupBuildStep(void *)
// ============================================================================
void glitch::scene::CTriangle3DTree::cleanupBuildStep()
{
  ;
}


// ============================================================================
// Address:   0xf1b200 (size: 73 bytes)
// Symbol:    _ZNK6glitch5scene21CMetaTriangleSelector16getTriangleCountEv
// Demangled: glitch::scene::CMetaTriangleSelector::getTriangleCount(void)const
// ============================================================================
int glitch::scene::CMetaTriangleSelector::getTriangleCount(glitch::scene::CMetaTriangleSelector::Self *self)
{
  int v1;
  int v2;
  unsigned int v3;
  int v4;

  v1 = 0;
  v2 = *((uint32_t *)self + 2);
  if ( (unsigned int)(*((uint32_t *)self + 3) - v2) >> 2 != 0 )
  {
    v3 = 0;
    do
    {
      v4 = *(uint32_t *)(v2 + 4 * v3++);
      v1 += (*(int (**)(int))(*(uint32_t *)v4 + 12))(v4);
      v2 = *((uint32_t *)self + 2);
    }
    while ( v3 < (*((uint32_t *)self + 3) - v2) >> 2 );
  }
  return v1;
}


// ============================================================================
// Address:   0xf1b250 (size: 135 bytes)
// Symbol:    _ZNK6glitch5scene21CMetaTriangleSelector12getTrianglesEPNS_4core10triangle3dIfEEiRiPKNS2_8CMatrix4IfEE
// Demangled: glitch::scene::CMetaTriangleSelector::getTriangles(glitch::core::triangle3d<float> *,int,int &,glitch::core::CMatrix4<float> const*)const
// ============================================================================
int *glitch::scene::CMetaTriangleSelector::getTriangles(
        glitch::scene::CMetaTriangleSelector::Self *self,
        glitch::core::triangle3d<float> *a2,
        int a3,
        int *a4,
        const glitch::core::CMatrix4<float> *a5)
{
  int v5;
  int v6;
  unsigned int v7;
  int v8;
  uint32_t v10[4];

  v5 = 0;
  v6 = *((uint32_t *)self + 2);
  if ( (unsigned int)(*((uint32_t *)self + 3) - v6) >> 2 != 0 )
  {
    v7 = 0;
    do
    {
      v10[0] = 0;
      v8 = *(uint32_t *)(v6 + 4 * v7++);
      (*(void (**)(int, char *, int, uint32_t *, const glitch::core::CMatrix4<float> *))(*(uint32_t *)v8 + 16))(
        v8,
        (char *)a2 + 36 * v5,
        a3 - v5,
        v10,
        a5);
      v6 = *((uint32_t *)self + 2);
      v5 += v10[0];
    }
    while ( v7 < (*((uint32_t *)self + 3) - v6) >> 2 );
  }
  *a4 = v5;
  return a4;
}


// ============================================================================
// Address:   0xf1b2e0 (size: 143 bytes)
// Symbol:    _ZNK6glitch5scene21CMetaTriangleSelector12getTrianglesEPNS_4core10triangle3dIfEEiRiRKNS2_8aabbox3dIfEEPKNS2_8CMatrix4IfEE
// Demangled: glitch::scene::CMetaTriangleSelector::getTriangles(glitch::core::triangle3d<float> *,int,int &,glitch::core::aabbox3d<float> const&,glitch::core::CMatrix4<float> const*)const
// ============================================================================
uint32_t *glitch::scene::CMetaTriangleSelector::getTriangles(int a1, int a2, int a3, uint32_t *a4, int a5, int a6)
{
  int v6;
  int v7;
  unsigned int v8;
  int v9;
  uint32_t v11[4];

  v6 = 0;
  v7 = *(uint32_t *)(a1 + 8);
  if ( (unsigned int)(*(uint32_t *)(a1 + 12) - v7) >> 2 != 0 )
  {
    v8 = 0;
    do
    {
      v11[0] = 0;
      v9 = *(uint32_t *)(v7 + 4 * v8++);
      (*(void (**)(int, int, int, uint32_t *, int, int))(*(uint32_t *)v9 + 20))(
        v9,
        a2 + 36 * v6,
        a3 - v6,
        v11,
        a5,
        a6);
      v7 = *(uint32_t *)(a1 + 8);
      v6 += v11[0];
    }
    while ( v8 < (*(uint32_t *)(a1 + 12) - v7) >> 2 );
  }
  *a4 = v6;
  return a4;
}


// ============================================================================
// Address:   0xf1b370 (size: 143 bytes)
// Symbol:    _ZNK6glitch5scene21CMetaTriangleSelector12getTrianglesEPNS_4core10triangle3dIfEEiRiRKNS2_6line3dIfEEPKNS2_8CMatrix4IfEE
// Demangled: glitch::scene::CMetaTriangleSelector::getTriangles(glitch::core::triangle3d<float> *,int,int &,glitch::core::line3d<float> const&,glitch::core::CMatrix4<float> const*)const
// ============================================================================
uint32_t *glitch::scene::CMetaTriangleSelector::getTriangles(int a1, int a2, int a3, uint32_t *a4, long a5, int a6)
{
  int v6;
  int v7;
  unsigned int v8;
  int v9;
  uint32_t v11[4];

  v6 = 0;
  v7 = *(uint32_t *)(a1 + 8);
  if ( (unsigned int)(*(uint32_t *)(a1 + 12) - v7) >> 2 != 0 )
  {
    v8 = 0;
    do
    {
      v11[0] = 0;
      v9 = *(uint32_t *)(v7 + 4 * v8++);
      (*(void (**)(int, int, int, uint32_t *, long, int))(*(uint32_t *)v9 + 24))(
        v9,
        a2 + 36 * v6,
        a3 - v6,
        v11,
        a5,
        a6);
      v7 = *(uint32_t *)(a1 + 8);
      v6 += v11[0];
    }
    while ( v8 < (*(uint32_t *)(a1 + 12) - v7) >> 2 );
  }
  *a4 = v6;
  return a4;
}


// ============================================================================
// Address:   0xf1b400 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene24CTerrainTriangleSelector16getTriangleCountEv
// Demangled: glitch::scene::CTerrainTriangleSelector::getTriangleCount(void)const
// ============================================================================
int glitch::scene::CTerrainTriangleSelector::getTriangleCount(glitch::scene::CTerrainTriangleSelector::Self *self)
{
  return *((uint32_t *)self + 7);
}


// ============================================================================
// Address:   0xf1b410 (size: 20 bytes)
// Symbol:    _ZNK6glitch5scene17CTriangleSelector16getTriangleCountEv
// Demangled: glitch::scene::CTriangleSelector::getTriangleCount(void)const
// ============================================================================
int glitch::scene::CTriangleSelector::getTriangleCount(glitch::scene::CTriangleSelector::Self *self)
{
  return 954437177 * ((*((uint32_t *)self + 4) - *((uint32_t *)self + 3)) >> 2);
}


// ============================================================================
// Address:   0xf1b430 (size: 7 bytes)
// Symbol:    _ZThn4_N6glitch5scene19CBillboardSceneNode27onRegisterSceneNodeInternalEPKv
// Demangled: g4_thunk_0xf1b430_3(void const*)
// ============================================================================
int g4_thunk_0xf1b430_4(
        glitch::scene::CBillboardSceneNode::Self *self,
        const void *a2)
{
  return glitch::scene::CBillboardSceneNode::onRegisterSceneNodeInternal(
           (glitch::scene::CBillboardSceneNode::Self *)((char *)self - 4),
           a2);
}


// ============================================================================
// Address:   0xf1b440 (size: 94 bytes)
// Symbol:    _ZN6glitch5scene19CBillboardSceneNode27onRegisterSceneNodeInternalEPKv
// Demangled: glitch::scene::CBillboardSceneNode::onRegisterSceneNodeInternal(void const*)
// ============================================================================
int glitch::scene::CBillboardSceneNode::onRegisterSceneNodeInternal(
        glitch::scene::CBillboardSceneNode::Self *self,
        const void *a2)
{
  (*(void (**)(uint32_t, char *, const void *, char *, int, int, uint32_t, int))(**(uint32_t **)(*((uint32_t *)self + 59)
                                                                                                 + 44)
                                                                                   + 8))(
    *(uint32_t *)(*((uint32_t *)self + 59) + 44),
    (char *)self + 4,
    a2,
    (char *)self + 296,
    1,
    3,
    0,
    0x7FFFFFFF);
  return 1;
}


// ============================================================================
// Address:   0xf1b4a0 (size: 7 bytes)
// Symbol:    _ZThn4_NK6glitch5scene19CBillboardSceneNode14getBoundingBoxEv
// Demangled: g4_thunk_0xf1b4a0_5(void)const
// ============================================================================
int g4_thunk_0xf1b4a0_6(
        glitch::scene::CBillboardSceneNode::Self *self)
{
  return (int)(uintptr_t)(glitch::scene::CBillboardSceneNode::getBoundingBox((glitch::scene::CBillboardSceneNode::Self *)((char *)self - 4)));
}


// ============================================================================
// Address:   0xf1b4b0 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene19CBillboardSceneNode14getBoundingBoxEv
// Demangled: glitch::scene::CBillboardSceneNode::getBoundingBox(void)const
// ============================================================================
char *glitch::scene::CBillboardSceneNode::getBoundingBox(glitch::scene::CBillboardSceneNode::Self *self)
{
  return (char *)self + 272;
}


// ============================================================================
// Address:   0xf1b4c0 (size: 160 bytes)
// Symbol:    _ZN6glitch5scene19CBillboardSceneNode7setSizeERKNS_4core11dimension2dIfEE
// Demangled: glitch::scene::CBillboardSceneNode::setSize(glitch::core::dimension2d<float> const&)
// ============================================================================
int glitch::scene::CBillboardSceneNode::setSize(int a1, float *a2)
{
  int result;
  int v3;
  float v4; // xmm0_4

  result = a1;
  v3 = *((uint32_t *)a2 + 1);
  *(float *)(a1 + 264) = *a2;
  *(uint32_t *)(a1 + 268) = v3;
  if ( *(float *)(a1 + 264) == 0.0 )
    *(uint32_t *)(a1 + 264) = 1065353216;
  if ( *(float *)(a1 + 268) == 0.0 )
    *(uint32_t *)(a1 + 268) = 1065353216;
  v4 = (float)(a2[1] + *a2) * 0.16666667f;
  *(float *)(a1 + 272) = -v4;
  *(float *)(a1 + 276) = -v4;
  *(float *)(a1 + 280) = -v4;
  *(float *)(a1 + 284) = v4;
  *(float *)(a1 + 288) = v4;
  *(float *)(a1 + 292) = v4;
  return result;
}


// ============================================================================
// Address:   0xf1b560 (size: 7 bytes)
// Symbol:    _ZThn4_NK6glitch5scene19CBillboardSceneNode16getMaterialCountEv
// Demangled: g4_thunk_0xf1b560_7(void)const
// ============================================================================
int g4_thunk_0xf1b560_8(
        glitch::scene::CBillboardSceneNode::Self *self)
{
  return glitch::scene::CBillboardSceneNode::getMaterialCount((glitch::scene::CBillboardSceneNode::Self *)((char *)self - 4));
}


// ============================================================================
// Address:   0xf1b570 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene19CBillboardSceneNode16getMaterialCountEv
// Demangled: glitch::scene::CBillboardSceneNode::getMaterialCount(void)const
// ============================================================================
int glitch::scene::CBillboardSceneNode::getMaterialCount()
{
  return 1;
}


// ============================================================================
// Address:   0xf1b580 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene19CBillboardSceneNode7getSizeEv
// Demangled: glitch::scene::CBillboardSceneNode::getSize(void)const
// ============================================================================
char *glitch::scene::CBillboardSceneNode::getSize(glitch::scene::CBillboardSceneNode::Self *self)
{
  return (char *)self + 264;
}


// ============================================================================
// Address:   0xf1b590 (size: 41 bytes)
// Symbol:    _ZN6glitch5scene19CBillboardSceneNode8setColorERKNS_5video6SColorE
// Demangled: glitch::scene::CBillboardSceneNode::setColor(glitch::video::SColor const&)
// ============================================================================
uint32_t *glitch::scene::CBillboardSceneNode::setColor(uint32_t *a1, uint32_t *a2)
{
  a1[84] = *a2;
  a1[93] = *a2;
  a1[102] = *a2;
  a1[111] = *a2;
  return a1;
}


// ============================================================================
// Address:   0xf1b5c0 (size: 47 bytes)
// Symbol:    _ZN6glitch5scene19CBillboardSceneNode8setColorERKNS_5video6SColorES5_
// Demangled: glitch::scene::CBillboardSceneNode::setColor(glitch::video::SColor const&,glitch::video::SColor const&)
// ============================================================================
uint32_t *glitch::scene::CBillboardSceneNode::setColor(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  a1[84] = *a3;
  a1[93] = *a2;
  a1[102] = *a2;
  a1[111] = *a3;
  return a1;
}


// ============================================================================
// Address:   0xf1b5f0 (size: 29 bytes)
// Symbol:    _ZNK6glitch5scene19CBillboardSceneNode8getColorERNS_5video6SColorES4_
// Demangled: glitch::scene::CBillboardSceneNode::getColor(glitch::video::SColor &,glitch::video::SColor &)const
// ============================================================================
uint32_t *glitch::scene::CBillboardSceneNode::getColor(int a1, uint32_t *a2, uint32_t *a3)
{
  *a3 = *(uint32_t *)(a1 + 336);
  *a2 = *(uint32_t *)(a1 + 372);
  return a2;
}


// ============================================================================
// Address:   0xf1b610 (size: 7 bytes)
// Symbol:    _ZThn4_NK6glitch5scene19CBillboardSceneNode7getTypeEv
// Demangled: g4_thunk_0xf1b610_9(void)const
// ============================================================================
int g4_thunk_0xf1b610_10(glitch::scene::CBillboardSceneNode::Self *self)
{
  return glitch::scene::CBillboardSceneNode::getType((glitch::scene::CBillboardSceneNode::Self *)((char *)self - 4));
}


// ============================================================================
// Address:   0xf1b620 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene19CBillboardSceneNode7getTypeEv
// Demangled: glitch::scene::CBillboardSceneNode::getType(void)const
// ============================================================================
int glitch::scene::CBillboardSceneNode::getType()
{
  return 1819044194;
}


// ============================================================================
// Address:   0xf1b630 (size: 7 bytes)
// Symbol:    _ZThn4_N6glitch5scene19CBillboardSceneNode19setAutomaticCullingEPKvNS0_14E_CULLING_TYPEE
// Demangled: g4_thunk_0xf1b630_11(void const*,glitch::scene::E_CULLING_TYPE)
// ============================================================================
int g4_thunk_0xf1b630_12(int a1, int a2, int a3)
{
  return glitch::scene::CBillboardSceneNode::setAutomaticCulling(a1 - 4, a2, a3);
}


// ============================================================================
// Address:   0xf1b640 (size: 17 bytes)
// Symbol:    _ZN6glitch5scene19CBillboardSceneNode19setAutomaticCullingEPKvNS0_14E_CULLING_TYPEE
// Demangled: glitch::scene::CBillboardSceneNode::setAutomaticCulling(void const*,glitch::scene::E_CULLING_TYPE)
// ============================================================================
int glitch::scene::CBillboardSceneNode::setAutomaticCulling(int a1, int a2, int a3)
{
  *(uint32_t *)(a1 + 300) = a3;
  return a1;
}


// ============================================================================
// Address:   0xf1b660 (size: 7 bytes)
// Symbol:    _ZThn4_NK6glitch5scene19CBillboardSceneNode19getAutomaticCullingEPKv
// Demangled: g4_thunk_0xf1b660_13(void const*)const
// ============================================================================
int g4_thunk_0xf1b660_14(
        glitch::scene::CBillboardSceneNode::Self *self,
        const void *a2)
{
  return glitch::scene::CBillboardSceneNode::getAutomaticCulling(
           (glitch::scene::CBillboardSceneNode::Self *)((char *)self - 4),
           a2);
}


// ============================================================================
// Address:   0xf1b670 (size: 15 bytes)
// Symbol:    _ZNK6glitch5scene19CBillboardSceneNode19getAutomaticCullingEPKv
// Demangled: glitch::scene::CBillboardSceneNode::getAutomaticCulling(void const*)const
// ============================================================================
int glitch::scene::CBillboardSceneNode::getAutomaticCulling(glitch::scene::CBillboardSceneNode::Self *self)
{
  return *((uint32_t *)self + 75);
}


// ============================================================================
// Address:   0xf1b680 (size: 7 bytes)
// Symbol:    _ZThn4_N6glitch5scene19CBillboardSceneNode14getCullingDataERNS0_20ICullingDataConsumerE
// Demangled: g4_thunk_0xf1b680_15(glitch::scene::ICullingDataConsumer &)
// ============================================================================
int g4_thunk_0xf1b680_16(
        glitch::scene::CBillboardSceneNode::Self *self,
        glitch::scene::ICullingDataConsumer *a2)
{
  return glitch::scene::CBillboardSceneNode::getCullingData(
           (glitch::scene::CBillboardSceneNode::Self *)((char *)self - 4),
           a2);
}


// ============================================================================
// Address:   0xf1b690 (size: 40 bytes)
// Symbol:    _ZN6glitch5scene19CBillboardSceneNode14getCullingDataERNS0_20ICullingDataConsumerE
// Demangled: glitch::scene::CBillboardSceneNode::getCullingData(glitch::scene::ICullingDataConsumer &)
// ============================================================================
int glitch::scene::CBillboardSceneNode::getCullingData(
        glitch::scene::CBillboardSceneNode::Self *self,
        glitch::scene::ICullingDataConsumer *a2)
{
  return (*(int (**)(glitch::scene::ICullingDataConsumer *, char *, uint32_t))(*(uint32_t *)a2 + 8))(
           a2,
           (char *)self + 4,
           0);
}


// ============================================================================
// Address:   0xf1b6c0 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene16CCameraSceneNode7getTypeEv
// Demangled: glitch::scene::CCameraSceneNode::getType(void)const
// ============================================================================
int glitch::scene::CCameraSceneNode::getType()
{
  return 1601003875;
}


// ============================================================================
// Address:   0xf1b6d0 (size: 83 bytes)
// Symbol:    _ZN6glitch5scene16CCameraSceneNode21onChangedSceneManagerEv
// Demangled: glitch::scene::CCameraSceneNode::onChangedSceneManager(void)
// ============================================================================
glitch::scene::CCameraSceneNode::Self *glitch::scene::CCameraSceneNode::onChangedSceneManager(
        glitch::scene::CCameraSceneNode::Self *self)
{
  glitch::scene::CCameraSceneNode::Self *result;
  int v2;
  int v3;
  float v4; // xmm0_4

  result = self;
  v2 = *((uint32_t *)self + 58);
  if ( v2 != 0 && (v3 = *(uint32_t *)(v2 + 16)) != 0 )
  {
    v4 = (float)*(int *)(**(uint32_t **)(v3 + 300) + 12) / (float)*(int *)(**(uint32_t **)(v3 + 300) + 16);
    *((uint16_t *)self + 416) |= 2u;
    *((float *)self + 75) = v4;
  }
  else
  {
    *((uint32_t *)self + 75) = 1068149419;
    *((uint16_t *)self + 416) |= 2u;
  }
  return (glitch::scene::CCameraSceneNode::Self *)((::ICameraSceneNode *)(result));
}


// ============================================================================
// Address:   0xf1b730 (size: 17 bytes)
// Symbol:    _ZN6glitch5scene16CCameraSceneNode23setInputReceiverEnabledEb
// Demangled: glitch::scene::CCameraSceneNode::setInputReceiverEnabled(bool)
// ============================================================================
glitch::scene::CCameraSceneNode::Self *glitch::scene::CCameraSceneNode::setInputReceiverEnabled(
        glitch::scene::CCameraSceneNode::Self *self,
        bool a2)
{
  *((uint8_t *)self + 313) = a2;
  return (glitch::scene::CCameraSceneNode::Self *)((::ICameraSceneNode *)(self));
}


// ============================================================================
// Address:   0xf1b750 (size: 16 bytes)
// Symbol:    _ZNK6glitch5scene16CCameraSceneNode22isInputReceiverEnabledEv
// Demangled: glitch::scene::CCameraSceneNode::isInputReceiverEnabled(void)const
// ============================================================================
int glitch::scene::CCameraSceneNode::isInputReceiverEnabled(glitch::scene::CCameraSceneNode::Self *self)
{
  return *((uint8_t *)self + 313);
}


// ============================================================================
// Address:   0xf1b760 (size: 41 bytes)
// Symbol:    _ZNK6glitch5scene16CCameraSceneNode19getProjectionMatrixEv
// Demangled: glitch::scene::CCameraSceneNode::getProjectionMatrix(void)const
// ============================================================================
char *glitch::scene::CCameraSceneNode::getProjectionMatrix(glitch::scene::CCameraSceneNode::Self *self)
{
  if ( (*((uint8_t *)self + 832) & 2) != 0 )
    (*(void (**)(glitch::scene::CCameraSceneNode::Self *))(*(uint32_t *)self + 388))(self);
  return (char *)self + 448;
}


// ============================================================================
// Address:   0xf1b790 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene16CCameraSceneNode13getViewMatrixEv
// Demangled: glitch::scene::CCameraSceneNode::getViewMatrix(void)const
// ============================================================================
char *glitch::scene::CCameraSceneNode::getViewMatrix(glitch::scene::CCameraSceneNode::Self *self)
{
  return (char *)self + 512;
}


// ============================================================================
// Address:   0xf1b7a0 (size: 35 bytes)
// Symbol:    _ZN6glitch5scene16CCameraSceneNode9setTargetERKNS_4core8vector3dIfEE
// Demangled: glitch::scene::CCameraSceneNode::setTarget(glitch::core::vector3d<float> const&)
// ============================================================================
uint32_t *glitch::scene::CCameraSceneNode::setTarget(uint32_t *a1, uint32_t *a2)
{
  a1[67] = *a2;
  a1[68] = a2[1];
  a1[69] = a2[2];
  return a1;
}


// ============================================================================
// Address:   0xf1b7d0 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene16CCameraSceneNode9getTargetEv
// Demangled: glitch::scene::CCameraSceneNode::getTarget(void)const
// ============================================================================
char *glitch::scene::CCameraSceneNode::getTarget(glitch::scene::CCameraSceneNode::Self *self)
{
  return (char *)self + 268;
}


// ============================================================================
// Address:   0xf1b7e0 (size: 35 bytes)
// Symbol:    _ZN6glitch5scene16CCameraSceneNode11setUpVectorERKNS_4core8vector3dIfEE
// Demangled: glitch::scene::CCameraSceneNode::setUpVector(glitch::core::vector3d<float> const&)
// ============================================================================
uint32_t *glitch::scene::CCameraSceneNode::setUpVector(uint32_t *a1, uint32_t *a2)
{
  a1[70] = *a2;
  a1[71] = a2[1];
  a1[72] = a2[2];
  return a1;
}


// ============================================================================
// Address:   0xf1b810 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene16CCameraSceneNode11getUpVectorEv
// Demangled: glitch::scene::CCameraSceneNode::getUpVector(void)const
// ============================================================================
char *glitch::scene::CCameraSceneNode::getUpVector(glitch::scene::CCameraSceneNode::Self *self)
{
  return (char *)self + 280;
}


// ============================================================================
// Address:   0xf1b820 (size: 15 bytes)
// Symbol:    _ZNK6glitch5scene16CCameraSceneNode12getNearValueEv
// Demangled: glitch::scene::CCameraSceneNode::getNearValue(void)const
// ============================================================================
long double glitch::scene::CCameraSceneNode::getNearValue(glitch::scene::CCameraSceneNode::Self *self)
{
  return *((float *)self + 76);
}


// ============================================================================
// Address:   0xf1b830 (size: 15 bytes)
// Symbol:    _ZNK6glitch5scene16CCameraSceneNode11getFarValueEv
// Demangled: glitch::scene::CCameraSceneNode::getFarValue(void)const
// ============================================================================
long double glitch::scene::CCameraSceneNode::getFarValue(glitch::scene::CCameraSceneNode::Self *self)
{
  return *((float *)self + 77);
}


// ============================================================================
// Address:   0xf1b840 (size: 15 bytes)
// Symbol:    _ZNK6glitch5scene16CCameraSceneNode14getAspectRatioEv
// Demangled: glitch::scene::CCameraSceneNode::getAspectRatio(void)const
// ============================================================================
long double glitch::scene::CCameraSceneNode::getAspectRatio(glitch::scene::CCameraSceneNode::Self *self)
{
  return *((float *)self + 75);
}


// ============================================================================
// Address:   0xf1b850 (size: 15 bytes)
// Symbol:    _ZNK6glitch5scene16CCameraSceneNode6getFOVEv
// Demangled: glitch::scene::CCameraSceneNode::getFOV(void)const
// ============================================================================
long double glitch::scene::CCameraSceneNode::getFOV(glitch::scene::CCameraSceneNode::Self *self)
{
  return *((float *)self + 74);
}


// ============================================================================
// Address:   0xf1b860 (size: 15 bytes)
// Symbol:    _ZNK6glitch5scene16CCameraSceneNode6getMAGEv
// Demangled: glitch::scene::CCameraSceneNode::getMAG(void)const
// ============================================================================
long double glitch::scene::CCameraSceneNode::getMAG(glitch::scene::CCameraSceneNode::Self *self)
{
  return *((float *)self + 73);
}


// ============================================================================
// Address:   0xf1b870 (size: 16 bytes)
// Symbol:    _ZN6glitch5scene16CCameraSceneNode17getFarToInifinityEv
// Demangled: glitch::scene::CCameraSceneNode::getFarToInifinity(void)
// ============================================================================
int glitch::scene::CCameraSceneNode::getFarToInifinity(glitch::scene::CCameraSceneNode::Self *self)
{
  return *((uint8_t *)self + 312);
}


// ============================================================================
// Address:   0xf1b880 (size: 23 bytes)
// Symbol:    _ZN6glitch5scene16CCameraSceneNode12setNearValueEf
// Demangled: glitch::scene::CCameraSceneNode::setNearValue(float)
// ============================================================================
glitch::scene::CCameraSceneNode::Self *glitch::scene::CCameraSceneNode::setNearValue(
        glitch::scene::CCameraSceneNode::Self *self,
        float a2)
{
  *((float *)self + 76) = a2;
  *((uint16_t *)self + 416) |= 2u;
  return self;
}


// ============================================================================
// Address:   0xf1b8a0 (size: 23 bytes)
// Symbol:    _ZN6glitch5scene16CCameraSceneNode11setFarValueEf
// Demangled: glitch::scene::CCameraSceneNode::setFarValue(float)
// ============================================================================
glitch::scene::CCameraSceneNode::Self *glitch::scene::CCameraSceneNode::setFarValue(
        glitch::scene::CCameraSceneNode::Self *self,
        float a2)
{
  *((float *)self + 77) = a2;
  *((uint16_t *)self + 416) |= 2u;
  return self;
}


// ============================================================================
// Address:   0xf1b8c0 (size: 23 bytes)
// Symbol:    _ZN6glitch5scene16CCameraSceneNode14setAspectRatioEf
// Demangled: glitch::scene::CCameraSceneNode::setAspectRatio(float)
// ============================================================================
glitch::scene::CCameraSceneNode::Self *glitch::scene::CCameraSceneNode::setAspectRatio(
        glitch::scene::CCameraSceneNode::Self *self,
        float a2)
{
  *((float *)self + 75) = a2;
  *((uint16_t *)self + 416) |= 2u;
  return self;
}


// ============================================================================
// Address:   0xf1b8e0 (size: 23 bytes)
// Symbol:    _ZN6glitch5scene16CCameraSceneNode6setFOVEf
// Demangled: glitch::scene::CCameraSceneNode::setFOV(float)
// ============================================================================
glitch::scene::CCameraSceneNode::Self *glitch::scene::CCameraSceneNode::setFOV(
        glitch::scene::CCameraSceneNode::Self *self,
        float a2)
{
  *((float *)self + 74) = a2;
  *((uint16_t *)self + 416) |= 2u;
  return self;
}


// ============================================================================
// Address:   0xf1b900 (size: 23 bytes)
// Symbol:    _ZN6glitch5scene16CCameraSceneNode6setMAGEf
// Demangled: glitch::scene::CCameraSceneNode::setMAG(float)
// ============================================================================
glitch::scene::CCameraSceneNode::Self *glitch::scene::CCameraSceneNode::setMAG(
        glitch::scene::CCameraSceneNode::Self *self,
        float a2)
{
  *((float *)self + 73) = a2;
  *((uint16_t *)self + 416) |= 2u;
  return self;
}


// ============================================================================
// Address:   0xf1b920 (size: 23 bytes)
// Symbol:    _ZN6glitch5scene16CCameraSceneNode17setFarToInifinityEb
// Demangled: glitch::scene::CCameraSceneNode::setFarToInifinity(bool)
// ============================================================================
glitch::scene::CCameraSceneNode::Self *glitch::scene::CCameraSceneNode::setFarToInifinity(
        glitch::scene::CCameraSceneNode::Self *self,
        bool a2)
{
  *((uint8_t *)self + 312) = a2;
  *((uint16_t *)self + 416) |= 2u;
  return self;
}


// ============================================================================
// Address:   0xf1b940 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene16CCameraSceneNode14getBoundingBoxEv
// Demangled: glitch::scene::CCameraSceneNode::getBoundingBox(void)const
// ============================================================================
char *glitch::scene::CCameraSceneNode::getBoundingBox(glitch::scene::CCameraSceneNode::Self *self)
{
  return (char *)self + 424;
}


// ============================================================================
// Address:   0xf1b950 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene16CCameraSceneNode14getViewFrustumEv
// Demangled: glitch::scene::CCameraSceneNode::getViewFrustum(void)const
// ============================================================================
char *glitch::scene::CCameraSceneNode::getViewFrustum(glitch::scene::CCameraSceneNode::Self *self)
{
  return (char *)self + 316;
}


// ============================================================================
// Address:   0xf1b960 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene29CCameraTargetTrackerSceneNode7getTypeEv
// Demangled: glitch::scene::CCameraTargetTrackerSceneNode::getType(void)const
// ============================================================================
int glitch::scene::CCameraTargetTrackerSceneNode::getType()
{
  return 1416454499;
}


// ============================================================================
// Address:   0xf1b970 (size: 42 bytes)
// Symbol:    _ZN6glitch5scene29CCameraTargetTrackerSceneNode9setTargetERKNS_4core8vector3dIfEE
// Demangled: glitch::scene::CCameraTargetTrackerSceneNode::setTarget(glitch::core::vector3d<float> const&)
// ============================================================================
uint32_t *glitch::scene::CCameraTargetTrackerSceneNode::setTarget(uint32_t *a1, uint32_t *a2)
{
  return glitch::scene::CCameraSceneNode::setTarget(a1, a2);
}


// ============================================================================
// Address:   0xf1b9a0 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene15CEmptySceneNode7getTypeEv
// Demangled: glitch::scene::CEmptySceneNode::getType(void)const
// ============================================================================
int glitch::scene::CEmptySceneNode::getType()
{
  return 2037673317;
}


// ============================================================================
// Address:   0xf1b9b0 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene15CEmptySceneNode14renderInternalEPv
// Demangled: glitch::scene::CEmptySceneNode::renderInternal(void *)
// ============================================================================
void glitch::scene::CEmptySceneNode::renderInternal()
{
  ;
}


// ============================================================================
// Address:   0xf1b9c0 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene15CEmptySceneNode14getBoundingBoxEv
// Demangled: glitch::scene::CEmptySceneNode::getBoundingBox(void)const
// ============================================================================
char *glitch::scene::CEmptySceneNode::getBoundingBox(glitch::scene::CEmptySceneNode::Self *self)
{
  return (char *)self + 260;
}


// ============================================================================
// Address:   0xf1b9d0 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene15CLightSceneNode7getTypeEv
// Demangled: glitch::scene::CLightSceneNode::getType(void)const
// ============================================================================
int glitch::scene::CLightSceneNode::getType()
{
  return 1952999276;
}


// ============================================================================
// Address:   0xf1b9e0 (size: 15 bytes)
// Symbol:    _ZNK6glitch5scene15CLightSceneNode19getAutomaticCullingEPKv
// Demangled: glitch::scene::CLightSceneNode::getAutomaticCulling(void const*)const
// ============================================================================
int glitch::scene::CLightSceneNode::getAutomaticCulling(glitch::scene::CLightSceneNode::Self *self)
{
  return *((uint32_t *)self + 74);
}


// ============================================================================
// Address:   0xf1b9f0 (size: 17 bytes)
// Symbol:    _ZN6glitch5scene15CLightSceneNode19setAutomaticCullingEPKvNS0_14E_CULLING_TYPEE
// Demangled: glitch::scene::CLightSceneNode::setAutomaticCulling(void const*,glitch::scene::E_CULLING_TYPE)
// ============================================================================
int glitch::scene::CLightSceneNode::setAutomaticCulling(int a1, int a2, int a3)
{
  *(uint32_t *)(a1 + 296) = a3;
  return a1;
}


// ============================================================================
// Address:   0xf1ba10 (size: 37 bytes)
// Symbol:    _ZN6glitch5scene15CLightSceneNode14getCullingDataERNS0_20ICullingDataConsumerE
// Demangled: glitch::scene::CLightSceneNode::getCullingData(glitch::scene::ICullingDataConsumer &)
// ============================================================================
int glitch::scene::CLightSceneNode::getCullingData(
        glitch::scene::CLightSceneNode::Self *self,
        glitch::scene::ICullingDataConsumer *a2)
{
  return (*(int (**)(glitch::scene::ICullingDataConsumer *, glitch::scene::CLightSceneNode::Self *, uint32_t))(*(uint32_t *)a2 + 8))(
           a2,
           self,
           0);
}


// ============================================================================
// Address:   0xf1ba40 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene13CLODSceneNode7getTypeEv
// Demangled: glitch::scene::CLODSceneNode::getType(void)const
// ============================================================================
int glitch::scene::CLODSceneNode::getType()
{
  return 1600417644;
}


// ============================================================================
// Address:   0xf1ba50 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene13CLODSceneNode14renderInternalEPv
// Demangled: glitch::scene::CLODSceneNode::renderInternal(void *)
// ============================================================================
void glitch::scene::CLODSceneNode::renderInternal()
{
  ;
}


// ============================================================================
// Address:   0xf1ba60 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene13CLODSceneNode14getBoundingBoxEv
// Demangled: glitch::scene::CLODSceneNode::getBoundingBox(void)const
// ============================================================================
char *glitch::scene::CLODSceneNode::getBoundingBox(glitch::scene::CLODSceneNode::Self *self)
{
  return (char *)self + 296;
}


// ============================================================================
// Address:   0xf1ba70 (size: 75 bytes)
// Symbol:    _ZN6glitch5scene13CLODSceneNode34onRegisterSceneNodeCompileInternalEPKv
// Demangled: glitch::scene::CLODSceneNode::onRegisterSceneNodeCompileInternal(void const*)
// ============================================================================
int glitch::scene::CLODSceneNode::onRegisterSceneNodeCompileInternal(glitch::scene::CLODSceneNode::Self *self)
{
  glitch::scene::CLODSceneNode::Self *i;
  char *v2;

  for ( i = *((glitch::scene::CLODSceneNode::Self **)self + 53);
        i != (glitch::scene::CLODSceneNode::Self *)((char *)self + 212);
        i = *(glitch::scene::CLODSceneNode::Self **)i )
  {
    v2 = (char *)i - 4;
    if ( i == nullptr )
      v2 = nullptr;
    (*(void (**)(char *, int))(*(uint32_t *)v2 + 76))(v2, 1);
  }
  return 1;
}


// ============================================================================
// Address:   0xf1bac0 (size: 27 bytes)
// Symbol:    _ZNK6glitch5scene14CMeshSceneNode14getBoundingBoxEv
// Demangled: glitch::scene::CMeshSceneNode::getBoundingBox(void)const
// ============================================================================
int glitch::scene::CMeshSceneNode::getBoundingBox(glitch::scene::CMeshSceneNode::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 65) + 36))(*((uint32_t *)self + 65));
}


// ============================================================================
// Address:   0xf1bae0 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene14CMeshSceneNode7getTypeEv
// Demangled: glitch::scene::CMeshSceneNode::getType(void)const
// ============================================================================
int glitch::scene::CMeshSceneNode::getType()
{
  return 1752393069;
}


// ============================================================================
// Address:   0xf1baf0 (size: 15 bytes)
// Symbol:    _ZNK6glitch5scene14CMeshSceneNode19getAutomaticCullingEPKv
// Demangled: glitch::scene::CMeshSceneNode::getAutomaticCulling(void const*)const
// ============================================================================
int glitch::scene::CMeshSceneNode::getAutomaticCulling(glitch::scene::CMeshSceneNode::Self *self)
{
  return *((uint32_t *)self + 66);
}


// ============================================================================
// Address:   0xf1bb00 (size: 17 bytes)
// Symbol:    _ZN6glitch5scene14CMeshSceneNode19setAutomaticCullingEPKvNS0_14E_CULLING_TYPEE
// Demangled: glitch::scene::CMeshSceneNode::setAutomaticCulling(void const*,glitch::scene::E_CULLING_TYPE)
// ============================================================================
int glitch::scene::CMeshSceneNode::setAutomaticCulling(int a1, int a2, int a3)
{
  *(uint32_t *)(a1 + 264) = a3;
  return a1;
}


// ============================================================================
// Address:   0xf1bb20 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene23CRegisterProxySceneNode14renderInternalEPv
// Demangled: glitch::scene::CRegisterProxySceneNode::renderInternal(void *)
// ============================================================================
void glitch::scene::CRegisterProxySceneNode::renderInternal()
{
  ;
}


// ============================================================================
// Address:   0xf1bb30 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene23CRegisterProxySceneNode21renderCompileInternalEPv
// Demangled: glitch::scene::CRegisterProxySceneNode::renderCompileInternal(void *)
// ============================================================================
void glitch::scene::CRegisterProxySceneNode::renderCompileInternal()
{
  ;
}


// ============================================================================
// Address:   0xf1bb40 (size: 67 bytes)
// Symbol:    _ZN6glitch5scene23CRegisterProxySceneNode27onRegisterSceneNodeInternalEPKv
// Demangled: glitch::scene::CRegisterProxySceneNode::onRegisterSceneNodeInternal(void const*)
// ============================================================================
int glitch::scene::CRegisterProxySceneNode::onRegisterSceneNodeInternal(
        glitch::scene::CRegisterProxySceneNode::Self *self)
{
  int v1;
  int *i;
  int v3;

  v1 = 1;
  for ( i = *((int **)self + 2);
        i != *((int **)self + 3);
        v1 &= (*(int (**)(uint32_t, int))(**(uint32_t **)(*((uint32_t *)self + 1) + 236) + 16))(
                *(uint32_t *)(*((uint32_t *)self + 1) + 236),
                v3) )
  {
    v3 = *i++;
  }
  return v1;
}


// ============================================================================
// Address:   0xf1bb90 (size: 29 bytes)
// Symbol:    _ZN6glitch5scene23CRegisterProxySceneNode34onRegisterSceneNodeCompileInternalEPKv
// Demangled: glitch::scene::CRegisterProxySceneNode::onRegisterSceneNodeCompileInternal(void const*)
// ============================================================================
int glitch::scene::CRegisterProxySceneNode::onRegisterSceneNodeCompileInternal(
        glitch::scene::CRegisterProxySceneNode::Self *self,
        const void *a2)
{
  return (*(int (**)(glitch::scene::CRegisterProxySceneNode::Self *, const void *))(*(uint32_t *)self + 16))(self, a2);
}


// ============================================================================
// Address:   0xf1bbb0 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene26CShadowProjectionSceneNode7getTypeEv
// Demangled: glitch::scene::CShadowProjectionSceneNode::getType(void)const
// ============================================================================
int glitch::scene::CShadowProjectionSceneNode::getType()
{
  return 1885628531;
}


// ============================================================================
// Address:   0xf1bbc0 (size: 27 bytes)
// Symbol:    _ZNK6glitch5scene26CShadowProjectionSceneNode14getBoundingBoxEv
// Demangled: glitch::scene::CShadowProjectionSceneNode::getBoundingBox(void)const
// ============================================================================
int glitch::scene::CShadowProjectionSceneNode::getBoundingBox(glitch::scene::CShadowProjectionSceneNode::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 68) + 60))(*((uint32_t *)self + 68));
}


// ============================================================================
// Address:   0xf1bbe0 (size: 27 bytes)
// Symbol:    _ZNK6glitch5scene26CShadowProjectionSceneNode25getTransformedBoundingBoxEv
// Demangled: glitch::scene::CShadowProjectionSceneNode::getTransformedBoundingBox(void)const
// ============================================================================
int glitch::scene::CShadowProjectionSceneNode::getTransformedBoundingBox(
        glitch::scene::CShadowProjectionSceneNode::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 68) + 64))(*((uint32_t *)self + 68));
}


// ============================================================================
// Address:   0xf1bc00 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene22CShadowVolumeSceneNode4loadERKN5boost13intrusive_ptrINS_2io9IReadFileEEE
// Demangled: glitch::scene::CShadowVolumeSceneNode::load(boost::intrusive_ptr<glitch::io::IReadFile> const&)
// ============================================================================
int glitch::scene::CShadowVolumeSceneNode::load()
{
  return 0;
}


// ============================================================================
// Address:   0xf1bc10 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene22CShadowVolumeSceneNode14getBoundingBoxEv
// Demangled: glitch::scene::CShadowVolumeSceneNode::getBoundingBox(void)const
// ============================================================================
char *glitch::scene::CShadowVolumeSceneNode::getBoundingBox(glitch::scene::CShadowVolumeSceneNode::Self *self)
{
  return (char *)self + 312;
}


// ============================================================================
// Address:   0xf1bc20 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene22CShadowVolumeSceneNode7getTypeEv
// Demangled: glitch::scene::CShadowVolumeSceneNode::getType(void)const
// ============================================================================
int glitch::scene::CShadowVolumeSceneNode::getType()
{
  return 2003069043;
}


// ============================================================================
// Address:   0xf1bc30 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene28CShadowVolumeStaticSceneNode13setShadowMeshERKN5boost13intrusive_ptrIKNS0_5IMeshEEE
// Demangled: glitch::scene::CShadowVolumeStaticSceneNode::setShadowMesh(boost::intrusive_ptr<glitch::scene::IMesh const> const&)
// ============================================================================
void glitch::scene::CShadowVolumeStaticSceneNode::setShadowMesh()
{
  ;
}


// ============================================================================
// Address:   0xf1bc40 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene28CShadowVolumeStaticSceneNode19updateShadowVolumesEv
// Demangled: glitch::scene::CShadowVolumeStaticSceneNode::updateShadowVolumes(void)
// ============================================================================
void glitch::scene::CShadowVolumeStaticSceneNode::updateShadowVolumes()
{
  ;
}


// ============================================================================
// Address:   0xf1bc50 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene28CShadowVolumeStaticSceneNode14getBoundingBoxEv
// Demangled: glitch::scene::CShadowVolumeStaticSceneNode::getBoundingBox(void)const
// ============================================================================
char *glitch::scene::CShadowVolumeStaticSceneNode::getBoundingBox(
        glitch::scene::CShadowVolumeStaticSceneNode::Self *self)
{
  return (char *)self + 324;
}


// ============================================================================
// Address:   0xf1bc60 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene28CShadowVolumeStaticSceneNode7getTypeEv
// Demangled: glitch::scene::CShadowVolumeStaticSceneNode::getType(void)const
// ============================================================================
int glitch::scene::CShadowVolumeStaticSceneNode::getType()
{
  return 2003069043;
}


// ============================================================================
// Address:   0xf1bc70 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene16CSkyBoxSceneNode7getTypeEv
// Demangled: glitch::scene::CSkyBoxSceneNode::getType(void)const
// ============================================================================
int glitch::scene::CSkyBoxSceneNode::getType()
{
  return 1601792883;
}


// ============================================================================
// Address:   0xf1bc80 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene16CSkyBoxSceneNode14getBoundingBoxEv
// Demangled: glitch::scene::CSkyBoxSceneNode::getBoundingBox(void)const
// ============================================================================
char *glitch::scene::CSkyBoxSceneNode::getBoundingBox(glitch::scene::CSkyBoxSceneNode::Self *self)
{
  return (char *)self + 260;
}


// ============================================================================
// Address:   0xf1bc90 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene16CSkyBoxSceneNode16getMaterialCountEv
// Demangled: glitch::scene::CSkyBoxSceneNode::getMaterialCount(void)const
// ============================================================================
int glitch::scene::CSkyBoxSceneNode::getMaterialCount()
{
  return 6;
}


// ============================================================================
// Address:   0xf1bca0 (size: 37 bytes)
// Symbol:    _ZN6glitch5scene16CSkyBoxSceneNode14getCullingDataERNS0_20ICullingDataConsumerE
// Demangled: glitch::scene::CSkyBoxSceneNode::getCullingData(glitch::scene::ICullingDataConsumer &)
// ============================================================================
int glitch::scene::CSkyBoxSceneNode::getCullingData(
        glitch::scene::CSkyBoxSceneNode::Self *self,
        glitch::scene::ICullingDataConsumer *a2)
{
  return (*(int (**)(glitch::scene::ICullingDataConsumer *, glitch::scene::CSkyBoxSceneNode::Self *, uint32_t))(*(uint32_t *)a2 + 8))(
           a2,
           (glitch::scene::CSkyBoxSceneNode::Self *)(self),
           0);
}


// ============================================================================
// Address:   0xf1bcd0 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene17CSkyCubeSceneNode7getTypeEv
// Demangled: glitch::scene::CSkyCubeSceneNode::getType(void)const
// ============================================================================
int glitch::scene::CSkyCubeSceneNode::getType()
{
  return 1601792883;
}


// ============================================================================
// Address:   0xf1bce0 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene17CSkyCubeSceneNode14getBoundingBoxEv
// Demangled: glitch::scene::CSkyCubeSceneNode::getBoundingBox(void)const
// ============================================================================
char *glitch::scene::CSkyCubeSceneNode::getBoundingBox(glitch::scene::CSkyCubeSceneNode::Self *self)
{
  return (char *)self + 260;
}


// ============================================================================
// Address:   0xf1bcf0 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene17CSkyCubeSceneNode16getMaterialCountEv
// Demangled: glitch::scene::CSkyCubeSceneNode::getMaterialCount(void)const
// ============================================================================
int glitch::scene::CSkyCubeSceneNode::getMaterialCount()
{
  return 1;
}


// ============================================================================
// Address:   0xf1bd00 (size: 37 bytes)
// Symbol:    _ZN6glitch5scene17CSkyCubeSceneNode14getCullingDataERNS0_20ICullingDataConsumerE
// Demangled: glitch::scene::CSkyCubeSceneNode::getCullingData(glitch::scene::ICullingDataConsumer &)
// ============================================================================
int glitch::scene::CSkyCubeSceneNode::getCullingData(
        glitch::scene::CSkyCubeSceneNode::Self *self,
        glitch::scene::ICullingDataConsumer *a2)
{
  return (*(int (**)(glitch::scene::ICullingDataConsumer *, glitch::scene::CSkyCubeSceneNode::Self *, uint32_t))(*(uint32_t *)a2 + 8))(
           a2,
           (glitch::scene::CSkyCubeSceneNode::Self *)(self),
           0);
}


// ============================================================================
// Address:   0xf1bd30 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene17CSkyDomeSceneNode14getBoundingBoxEv
// Demangled: glitch::scene::CSkyDomeSceneNode::getBoundingBox(void)const
// ============================================================================
char *glitch::scene::CSkyDomeSceneNode::getBoundingBox(glitch::scene::CSkyDomeSceneNode::Self *self)
{
  return (char *)self + 260;
}


// ============================================================================
// Address:   0xf1bd40 (size: 91 bytes)
// Symbol:    _ZN6glitch5scene17CSkyDomeSceneNode27onRegisterSceneNodeInternalEPKv
// Demangled: glitch::scene::CSkyDomeSceneNode::onRegisterSceneNodeInternal(void const*)
// ============================================================================
int glitch::scene::CSkyDomeSceneNode::onRegisterSceneNodeInternal(
        glitch::scene::CSkyDomeSceneNode::Self *self,
        const void *a2)
{
  (*(void (**)(uint32_t, glitch::scene::CSkyDomeSceneNode::Self *, const void *, char *, uint32_t, int, uint32_t, int))(**(uint32_t **)(*((uint32_t *)self + 58) + 44) + 8))(
    *(uint32_t *)(*((uint32_t *)self + 58) + 44),
    self,
    a2,
    (char *)self + 288,
    0,
    2,
    0,
    0x7FFFFFFF);
  return 1;
}


// ============================================================================
// Address:   0xf1bda0 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene17CSkyDomeSceneNode16getMaterialCountEv
// Demangled: glitch::scene::CSkyDomeSceneNode::getMaterialCount(void)const
// ============================================================================
int glitch::scene::CSkyDomeSceneNode::getMaterialCount()
{
  return 1;
}


// ============================================================================
// Address:   0xf1bdb0 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene17CSkyDomeSceneNode7getTypeEv
// Demangled: glitch::scene::CSkyDomeSceneNode::getType(void)const
// ============================================================================
int glitch::scene::CSkyDomeSceneNode::getType()
{
  return 1601792883;
}


// ============================================================================
// Address:   0xf1bdc0 (size: 37 bytes)
// Symbol:    _ZN6glitch5scene17CSkyDomeSceneNode14getCullingDataERNS0_20ICullingDataConsumerE
// Demangled: glitch::scene::CSkyDomeSceneNode::getCullingData(glitch::scene::ICullingDataConsumer &)
// ============================================================================
int glitch::scene::CSkyDomeSceneNode::getCullingData(
        glitch::scene::CSkyDomeSceneNode::Self *self,
        glitch::scene::ICullingDataConsumer *a2)
{
  return (*(int (**)(glitch::scene::ICullingDataConsumer *, glitch::scene::CSkyDomeSceneNode::Self *, uint32_t))(*(uint32_t *)a2 + 8))(
           a2,
           self,
           0);
}


// ============================================================================
// Address:   0xf1bdf0 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene22CStereoCameraSceneNode7getTypeEv
// Demangled: glitch::scene::CStereoCameraSceneNode::getType(void)const
// ============================================================================
int glitch::scene::CStereoCameraSceneNode::getType()
{
  return 1399677283;
}


// ============================================================================
// Address:   0xf1be00 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene19CStreamingSceneNode7getTypeEv
// Demangled: glitch::scene::CStreamingSceneNode::getType(void)const
// ============================================================================
int glitch::scene::CStreamingSceneNode::getType()
{
  return 2037673317;
}


// ============================================================================
// Address:   0xf1be10 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene19CStreamingSceneNode14getBoundingBoxEv
// Demangled: glitch::scene::CStreamingSceneNode::getBoundingBox(void)const
// ============================================================================
char *glitch::scene::CStreamingSceneNode::getBoundingBox(glitch::scene::CStreamingSceneNode::Self *self)
{
  return (char *)self + 260;
}


// ============================================================================
// Address:   0xf1be20 (size: 52 bytes)
// Symbol:    _ZNK6glitch5scene17CTerrainSceneNode11getMaterialEj
// Demangled: glitch::scene::CTerrainSceneNode::getMaterial(unsigned int)const
// ============================================================================
glitch::scene::CTerrainSceneNode::Self *glitch::scene::CTerrainSceneNode::getMaterial(
        glitch::scene::CTerrainSceneNode::Self *self,
        unsigned int a2)
{
  (*(void (**)(glitch::scene::CTerrainSceneNode::Self *, int, int))(**(uint32_t **)(a2 + 384) + 24))(self, (int)(uintptr_t)(*(uint32_t **)(a2 + 384)), (int)(uintptr_t)(a3));
  return self;
}


// ============================================================================
// Address:   0xf1be60 (size: 27 bytes)
// Symbol:    _ZNK6glitch5scene17CTerrainSceneNode16getMaterialCountEv
// Demangled: glitch::scene::CTerrainSceneNode::getMaterialCount(void)const
// ============================================================================
int glitch::scene::CTerrainSceneNode::getMaterialCount(glitch::scene::CTerrainSceneNode::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 96) + 16))(*((uint32_t *)self + 96));
}


// ============================================================================
// Address:   0xf1be80 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene17CTerrainSceneNode8getScaleEv
// Demangled: glitch::scene::CTerrainSceneNode::getScale(void)const
// ============================================================================
char *glitch::scene::CTerrainSceneNode::getScale(glitch::scene::CTerrainSceneNode::Self *self)
{
  return (char *)self + 304;
}


// ============================================================================
// Address:   0xf1be90 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene17CTerrainSceneNode11getRotationEv
// Demangled: glitch::scene::CTerrainSceneNode::getRotation(void)const
// ============================================================================
char *glitch::scene::CTerrainSceneNode::getRotation(glitch::scene::CTerrainSceneNode::Self *self)
{
  return (char *)self + 276;
}


// ============================================================================
// Address:   0xf1bea0 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene17CTerrainSceneNode11getPositionEv
// Demangled: glitch::scene::CTerrainSceneNode::getPosition(void)const
// ============================================================================
char *glitch::scene::CTerrainSceneNode::getPosition(glitch::scene::CTerrainSceneNode::Self *self)
{
  return (char *)self + 264;
}


// ============================================================================
// Address:   0xf1beb0 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene17CTerrainSceneNode14getBoundingBoxEv
// Demangled: glitch::scene::CTerrainSceneNode::getBoundingBox(void)const
// ============================================================================
char *glitch::scene::CTerrainSceneNode::getBoundingBox(glitch::scene::CTerrainSceneNode::Self *self)
{
  return (char *)self + 344;
}


// ============================================================================
// Address:   0xf1bec0 (size: 37 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNode14getCullingDataERNS0_20ICullingDataConsumerE
// Demangled: glitch::scene::CTerrainSceneNode::getCullingData(glitch::scene::ICullingDataConsumer &)
// ============================================================================
int glitch::scene::CTerrainSceneNode::getCullingData(
        glitch::scene::CTerrainSceneNode::Self *self,
        glitch::scene::ICullingDataConsumer *a2)
{
  return (*(int (**)(glitch::scene::ICullingDataConsumer *, glitch::scene::CTerrainSceneNode::Self *, uint32_t))(*(uint32_t *)a2 + 8))(
           a2,
           self,
           0);
}


// ============================================================================
// Address:   0xf1bef0 (size: 7 bytes)
// Symbol:    _ZThn4_N6glitch5scene19IBillboardSceneNode14getCullingDataERNS0_20ICullingDataConsumerE
// Demangled: g4_thunk_0xf1bef0_17(glitch::scene::ICullingDataConsumer &)
// ============================================================================
int g4_thunk_0xf1bef0_18(
        glitch::scene::IBillboardSceneNode::Self *self,
        glitch::scene::ICullingDataConsumer *a2)
{
  return glitch::scene::IBillboardSceneNode::getCullingData(
           (glitch::scene::IBillboardSceneNode::Self *)((char *)self - 4),
           a2);
}


// ============================================================================
// Address:   0xf1bf00 (size: 40 bytes)
// Symbol:    _ZN6glitch5scene19IBillboardSceneNode14getCullingDataERNS0_20ICullingDataConsumerE
// Demangled: glitch::scene::IBillboardSceneNode::getCullingData(glitch::scene::ICullingDataConsumer &)
// ============================================================================
int glitch::scene::IBillboardSceneNode::getCullingData(
        glitch::scene::IBillboardSceneNode::Self *self,
        glitch::scene::ICullingDataConsumer *a2)
{
  return (*(int (**)(glitch::scene::ICullingDataConsumer *, char *, uint32_t))(*(uint32_t *)a2 + 8))(
           a2,
           (char *)self + 4,
           0);
}


// ============================================================================
// Address:   0xf1bf30 (size: 9 bytes)
// Symbol:    _ZNK6glitch5scene16ICameraSceneNode19getAutomaticCullingEPKv
// Demangled: glitch::scene::ICameraSceneNode::getAutomaticCulling(void const*)const
// ============================================================================
int glitch::scene::ICameraSceneNode::getAutomaticCulling()
{
  return 0;
}


// ============================================================================
// Address:   0xf1bf40 (size: 37 bytes)
// Symbol:    _ZN6glitch5scene16ICameraSceneNode14getCullingDataERNS0_20ICullingDataConsumerE
// Demangled: glitch::scene::ICameraSceneNode::getCullingData(glitch::scene::ICullingDataConsumer &)
// ============================================================================
int glitch::scene::ICameraSceneNode::getCullingData(
        glitch::scene::ICameraSceneNode::Self *self,
        glitch::scene::ICullingDataConsumer *a2)
{
  return (*(int (**)(glitch::scene::ICullingDataConsumer *, glitch::scene::ICameraSceneNode::Self *, uint32_t))(*(uint32_t *)a2 + 8))(
           a2,
           self,
           0);
}


// ============================================================================
// Address:   0xf1bf70 (size: 35 bytes)
// Symbol:    _ZN6glitch5scene14IMeshSceneNode17setAsShadowCasterEb
// Demangled: glitch::scene::IMeshSceneNode::setAsShadowCaster(bool)
// ============================================================================
glitch::scene::IMeshSceneNode::Self *glitch::scene::IMeshSceneNode::setAsShadowCaster(
        glitch::scene::IMeshSceneNode::Self *self,
        bool a2)
{
  glitch::scene::IMeshSceneNode::Self *result;

  result = self;
  if ( a2 )
    *((uint32_t *)self + 61) |= 0x4000u;
  else
    *((uint32_t *)self + 61) &= ~0x4000u;
  return result;
}


// ============================================================================
// Address:   0xf1bfa0 (size: 17 bytes)
// Symbol:    _ZN6glitch5scene14IMeshSceneNode14isShadowCasterEv
// Demangled: glitch::scene::IMeshSceneNode::isShadowCaster(void)
// ============================================================================
bool glitch::scene::IMeshSceneNode::isShadowCaster(glitch::scene::IMeshSceneNode::Self *self)
{
  return (*((uint8_t *)self + 245) & 0x40) != 0;
}


// ============================================================================
// Address:   0xf1bfc0 (size: 37 bytes)
// Symbol:    _ZN6glitch5scene14IMeshSceneNode14getCullingDataERNS0_20ICullingDataConsumerE
// Demangled: glitch::scene::IMeshSceneNode::getCullingData(glitch::scene::ICullingDataConsumer &)
// ============================================================================
int glitch::scene::IMeshSceneNode::getCullingData(
        glitch::scene::IMeshSceneNode::Self *self,
        glitch::scene::ICullingDataConsumer *a2)
{
  return (*(int (**)(glitch::scene::ICullingDataConsumer *, glitch::scene::IMeshSceneNode::Self *, uint32_t))(*(uint32_t *)a2 + 8))(
           a2,
           self,
           0);
}


// ============================================================================
// Address:   0xf1bff0 (size: 27 bytes)
// Symbol:    _ZN6glitch5scene11IRenderableD2Ev
// Demangled: glitch::scene::IRenderable::~IRenderable()
// ============================================================================
// Alternative name is '_ZN6glitch5scene11IRenderableD1Ev'
void glitch::scene::IRenderable::Destroy(glitch::scene::IRenderable::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208B5A8);
}


// ============================================================================
// Address:   0xf1c010 (size: 15 bytes)
// Symbol:    _ZTv0_n16_N6glitch5scene10ISceneNode8onDeleteEv
// Demangled: g4_thunk_0xf1c010_19(void)
// ============================================================================
int g4_thunk_0xf1c010_20(glitch::scene::ISceneNode::Self *self)
{
  return glitch::scene::ISceneNode::onDelete((glitch::scene::ISceneNode::Self *)((char *)self
                                                                         + *(uint32_t *)(*(uint32_t *)self - 16)));
}


// ============================================================================
// Address:   0xf1c020 (size: 24 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode8onDeleteEv
// Demangled: glitch::scene::ISceneNode::onDelete(void)
// ============================================================================
int glitch::scene::ISceneNode::onDelete(glitch::scene::ISceneNode::Self *self)
{
  return (*(int (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)self + 152))(self);
}


// ============================================================================
// Address:   0xf1c040 (size: 12 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode27onRegisterSceneNodeInternalEPKv
// Demangled: glitch::scene::ISceneNode::onRegisterSceneNodeInternal(void const*)
// ============================================================================
int glitch::scene::ISceneNode::onRegisterSceneNodeInternal()
{
  return 1;
}


// ============================================================================
// Address:   0xf1c050 (size: 35 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode34onRegisterSceneNodeCompileInternalEPKv
// Demangled: glitch::scene::ISceneNode::onRegisterSceneNodeCompileInternal(void const*)
// ============================================================================
int glitch::scene::ISceneNode::onRegisterSceneNodeCompileInternal(
        glitch::scene::ISceneNode::Self *self,
        const void *a2)
{
  return (*(int (**)(uint32_t, const void *))(**((uint32_t **)self + 59) + 16))(*((uint32_t *)self + 59), a2);
}


// ============================================================================
// Address:   0xf1c080 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode14renderInternalEPv
// Demangled: glitch::scene::ISceneNode::renderInternal(void *)
// ============================================================================
void glitch::scene::ISceneNode::renderInternal()
{
  ;
}


// ============================================================================
// Address:   0xf1c090 (size: 35 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode21renderCompileInternalEPv
// Demangled: glitch::scene::ISceneNode::renderCompileInternal(void *)
// ============================================================================
int glitch::scene::ISceneNode::renderCompileInternal(glitch::scene::ISceneNode::Self *self, void *a2)
{
  return (*(int (**)(uint32_t, void *))(**((uint32_t **)self + 59) + 8))(*((uint32_t *)self + 59), a2);
}


// ============================================================================
// Address:   0xf1c0c0 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode20getRenderVertexCountEPv
// Demangled: glitch::scene::ISceneNode::getRenderVertexCount(void *)const
// ============================================================================
int glitch::scene::ISceneNode::getRenderVertexCount()
{
  return -1;
}


// ============================================================================
// Address:   0xf1c0d0 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode7getNameEv
// Demangled: glitch::scene::ISceneNode::getName(void)const
// ============================================================================
int glitch::scene::ISceneNode::getName(glitch::scene::ISceneNode::Self *self)
{
  return *((uint32_t *)self + 3);
}


// ============================================================================
// Address:   0xf1c0e0 (size: 917 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode25getTransformedBoundingBoxEv
// Demangled: glitch::scene::ISceneNode::getTransformedBoundingBox(void)const
// ============================================================================
char *glitch::scene::ISceneNode::getTransformedBoundingBox(glitch::scene::ISceneNode::Self *self)
{
  float *v2;
  float v3; // xmm5_4
  float v4; // xmm3_4
  float v5; // xmm1_4
  float v6; // xmm4_4
  float v7; // xmm6_4
  float v8; // xmm7_4
  float v9; // xmm2_4
  float v10; // xmm0_4
  float v11;
  float v12; // xmm7_4
  float v13; // xmm6_4
  float v14; // xmm6_4
  float v15; // xmm7_4
  float v16; // xmm6_4
  float v17; // xmm7_4
  float v18; // xmm7_4
  float v19; // xmm6_4
  float v20; // xmm6_4
  float v21; // xmm7_4
  float v22; // xmm6_4
  float v23; // xmm5_4
  float v24; // xmm6_4
  float v25; // xmm4_4
  float v26; // xmm5_4
  float v27; // xmm7_4
  float v28; // xmm3_4
  float v29; // xmm2_4
  float v30; // xmm4_4
  float v31; // xmm5_4
  float v32; // xmm6_4
  float v33; // xmm1_4
  float v34; // xmm0_4
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;
  float v43;
  float v44;
  float v45;
  float v46;
  float v47;
  float v48;
  float v49;
  float v50;

  if ( (*((uint8_t *)self + 245) & 4) == 0 )
    return (char *)self + 184;
  v2 = (float *)(*(int (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)self + 60))(self);
  v3 = *v2;
  *((float *)self + 46) = *v2;
  v4 = v2[1];
  *((float *)self + 47) = v4;
  v5 = v2[2];
  *((float *)self + 48) = v5;
  v6 = v2[3];
  v7 = *((float *)self + 4) * v3;
  v8 = *((float *)self + 4) * v6;
  *((float *)self + 49) = v6;
  v9 = v2[4];
  *((float *)self + 50) = v9;
  v10 = v2[5];
  v46 = *((float *)self + 16);
  v48 = *((float *)self + 17);
  v11 = *((float *)self + 18);
  *((float *)self + 51) = v10;
  if ( v8 > v7 )
  {
    v39 = v7 + v46;
    v35 = v8 + v46;
  }
  else
  {
    v39 = v8 + v46;
    v35 = v7 + v46;
  }
  v12 = *((float *)self + 8) * v4;
  v13 = *((float *)self + 8) * v9;
  if ( v13 <= v12 )
  {
    v40 = v13 + v39;
    v36 = v12 + v35;
  }
  else
  {
    v40 = v12 + v39;
    v36 = v13 + v35;
  }
  v14 = *((float *)self + 12) * v5;
  v15 = *((float *)self + 12) * v10;
  if ( v15 <= v14 )
  {
    v43 = v15 + v40;
    v47 = v14 + v36;
  }
  else
  {
    v43 = v14 + v40;
    v47 = v15 + v36;
  }
  v16 = *((float *)self + 5) * v3;
  v17 = *((float *)self + 5) * v6;
  if ( v17 <= v16 )
  {
    v41 = v17 + v48;
    v37 = v16 + v48;
  }
  else
  {
    v41 = v16 + v48;
    v37 = v17 + v48;
  }
  v18 = *((float *)self + 9) * v4;
  v19 = *((float *)self + 9) * v9;
  if ( v19 <= v18 )
  {
    v42 = v19 + v41;
    v38 = v18 + v37;
  }
  else
  {
    v42 = v18 + v41;
    v38 = v19 + v37;
  }
  v20 = *((float *)self + 13) * v5;
  v21 = *((float *)self + 13) * v10;
  if ( v21 <= v20 )
  {
    v44 = v21 + v42;
    v49 = v20 + v38;
  }
  else
  {
    v44 = v20 + v42;
    v49 = v21 + v38;
  }
  v22 = *((float *)self + 6);
  v23 = v3 * v22;
  v24 = v22 * v6;
  if ( v24 > v23 )
  {
    v25 = v11 + v23;
    v26 = v11 + v24;
  }
  else
  {
    v25 = v11 + v24;
    v26 = v23 + v11;
  }
  v27 = *((float *)self + 10);
  v28 = v4 * v27;
  v29 = v9 * v27;
  if ( v29 > v28 )
  {
    v30 = v25 + v28;
    v31 = v26 + v29;
  }
  else
  {
    v30 = v25 + v29;
    v31 = v26 + v28;
  }
  v32 = *((float *)self + 14);
  v33 = v5 * v32;
  v34 = v10 * v32;
  if ( v34 > v33 )
  {
    v45 = v33 + v30;
    v50 = v34 + v31;
  }
  else
  {
    v45 = v34 + v30;
    v50 = v33 + v31;
  }
  *((uint32_t *)self + 61) &= ~0x400u;
  *((float *)self + 46) = v43;
  *((float *)self + 47) = v44;
  *((float *)self + 48) = v45;
  *((float *)self + 49) = v47;
  *((float *)self + 50) = v49;
  *((float *)self + 51) = v50;
  return (char *)self + 184;
}


// ============================================================================
// Address:   0xf1c480 (size: 61 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode25getTransformedBoundingBoxEPKvRNS_4core8aabbox3dIfEE
// Demangled: glitch::scene::ISceneNode::getTransformedBoundingBox(void const*,glitch::core::aabbox3d<float> &)const
// ============================================================================
int glitch::scene::ISceneNode::getTransformedBoundingBox(int a1, int a2, uint32_t *a3)
{
  uint32_t *v3;
  int result;

  v3 = (uint32_t *)(*(int (**)(int))(*(uint32_t *)a1 + 64))(a1);
  *a3 = *v3;
  a3[1] = v3[1];
  a3[2] = v3[2];
  a3[3] = v3[3];
  a3[4] = v3[4];
  result = v3[5];
  a3[5] = result;
  return result;
}


// ============================================================================
// Address:   0xf1c4c0 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode21onChangedSceneManagerEv
// Demangled: glitch::scene::ISceneNode::onChangedSceneManager(void)
// ============================================================================
void glitch::scene::ISceneNode::onChangedSceneManager()
{
  ;
}


// ============================================================================
// Address:   0xf1c4d0 (size: 20 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode9isVisibleEPKv
// Demangled: glitch::scene::ISceneNode::isVisible(void const*)const
// ============================================================================
bool glitch::scene::ISceneNode::isVisible(glitch::scene::ISceneNode::Self *self)
{
  return (*((uint32_t *)self + 61) & 0x18) == 24;
}


// ============================================================================
// Address:   0xf1c4f0 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode14getCullingDataERNS0_20ICullingDataConsumerE
// Demangled: glitch::scene::ISceneNode::getCullingData(glitch::scene::ICullingDataConsumer &)
// ============================================================================
void glitch::scene::ISceneNode::getCullingData()
{
  ;
}


// ============================================================================
// Address:   0xf1c500 (size: 15 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode5getIDEv
// Demangled: glitch::scene::ISceneNode::getID(void)const
// ============================================================================
int glitch::scene::ISceneNode::getID(glitch::scene::ISceneNode::Self *self)
{
  return *((uint32_t *)self + 57);
}


// ============================================================================
// Address:   0xf1c510 (size: 17 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode5setIDEi
// Demangled: glitch::scene::ISceneNode::setID(int)
// ============================================================================
glitch::scene::ISceneNode::Self *glitch::scene::ISceneNode::setID(glitch::scene::ISceneNode::Self *self, int a2)
{
  *((uint32_t *)self + 57) = a2;
  return self;
}


// ============================================================================
// Address:   0xf1c530 (size: 22 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode6getUIDEv
// Demangled: glitch::scene::ISceneNode::getUID(void)const
// ============================================================================
void *glitch::scene::ISceneNode::getUID()
{
  return &unk_1B15112;
}


// ============================================================================
// Address:   0xf1c550 (size: 22 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode10getScopeIDEv
// Demangled: glitch::scene::ISceneNode::getScopeID(void)const
// ============================================================================
void *glitch::scene::ISceneNode::getScopeID()
{
  return &unk_1B15112;
}


// ============================================================================
// Address:   0xf1c570 (size: 40 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode8addChildERKN5boost13intrusive_ptrIS1_EE
// Demangled: glitch::scene::ISceneNode::addChild(boost::intrusive_ptr<glitch::scene::ISceneNode> const&)
// ============================================================================
int glitch::scene::ISceneNode::addChild(int a1, int a2)
{
  return (*(int (**)(int, int, uint32_t))(*(uint32_t *)a1 + 260))(a1, a2, 0);
}


// ============================================================================
// Address:   0xf1c5a0 (size: 40 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode16addChildBlockingERKN5boost13intrusive_ptrIS1_EE
// Demangled: glitch::scene::ISceneNode::addChildBlocking(boost::intrusive_ptr<glitch::scene::ISceneNode> const&)
// ============================================================================
int glitch::scene::ISceneNode::addChildBlocking(int a1, int a2)
{
  return (*(int (**)(int, int, int))(*(uint32_t *)a1 + 260))(a1, a2, 1);
}


// ============================================================================
// Address:   0xf1c5d0 (size: 40 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode11removeChildERKN5boost13intrusive_ptrIS1_EE
// Demangled: glitch::scene::ISceneNode::removeChild(boost::intrusive_ptr<glitch::scene::ISceneNode> const&)
// ============================================================================
int glitch::scene::ISceneNode::removeChild(int a1, int a2)
{
  return (*(int (**)(int, int, uint32_t))(*(uint32_t *)a1 + 264))(a1, a2, 0);
}


// ============================================================================
// Address:   0xf1c600 (size: 65 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode17removeAllDeferredEv
// Demangled: glitch::scene::ISceneNode::removeAllDeferred(void)
// ============================================================================
void glitch::scene::ISceneNode::removeAllDeferred(glitch::scene::ISceneNode::Self *self)
{
  glitch::scene::ISceneNode::Self *v1;
  bool v2;
  char *v3;

  v1 = *((glitch::scene::ISceneNode::Self **)self + 53);
  while ( (glitch::scene::ISceneNode::Self *)((char *)self + 212) != v1 )
  {
    v2 = v1 == nullptr;
    v3 = (char *)v1 - 4;
    v1 = *(glitch::scene::ISceneNode::Self **)v1;
    if ( v2 )
      v3 = nullptr;
    (*(void (**)(char *))(*(uint32_t *)v3 + 136))(v3);
  }
}


// ============================================================================
// Address:   0xf1c650 (size: 13 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode11getMaterialEj
// Demangled: glitch::scene::ISceneNode::getMaterial(unsigned int)const
// ============================================================================
glitch::scene::ISceneNode::Self *glitch::scene::ISceneNode::getMaterial(
        glitch::scene::ISceneNode::Self *self,
        unsigned int a2)
{
  *(uint32_t *)self = 0;
  return self;
}


// ============================================================================
// Address:   0xf1c660 (size: 9 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode16getMaterialCountEv
// Demangled: glitch::scene::ISceneNode::getMaterialCount(void)const
// ============================================================================
int glitch::scene::ISceneNode::getMaterialCount()
{
  return 0;
}


// ============================================================================
// Address:   0xf1c670 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode8getScaleEv
// Demangled: glitch::scene::ISceneNode::getScale(void)const
// ============================================================================
char *glitch::scene::ISceneNode::getScale(glitch::scene::ISceneNode::Self *self)
{
  return (char *)self + 172;
}


// ============================================================================
// Address:   0xf1c680 (size: 150 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode8setScaleERKNS_4core8vector3dIfEE
// Demangled: glitch::scene::ISceneNode::setScale(glitch::core::vector3d<float> const&)
// ============================================================================
uint32_t *glitch::scene::ISceneNode::setScale(uint32_t *a1, float *a2)
{
  uint32_t *result;
  int v3;
  unsigned int v4;

  result = a1;
  v3 = a1[61];
  a1[43] = *(uint32_t *)a2;
  a1[44] = *((uint32_t *)a2 + 1);
  a1[45] = *((uint32_t *)a2 + 2);
  a1[61] = v3 | 0x120;
  if ( *a2 == 1.0 && a2[1] == 1.0 && a2[2] == 1.0 )
  {
    v4 = v3 | 0x80120;
    a1[61] = v3 | 0x80120;
  }
  else
  {
    v4 = v3 & 0xFFF7FEDF | 0x120;
    a1[61] = v4;
  }
  if ( (v4 & 0x80000) == 0 )
    a1[61] = v4 & 0xFFFEFFFF;
  return result;
}


// ============================================================================
// Address:   0xf1c720 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode11getRotationEv
// Demangled: glitch::scene::ISceneNode::getRotation(void)const
// ============================================================================
char *glitch::scene::ISceneNode::getRotation(glitch::scene::ISceneNode::Self *self)
{
  return (char *)self + 156;
}


// ============================================================================
// Address:   0xf1c730 (size: 164 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode11setRotationERKNS_4core10quaternionE
// Demangled: glitch::scene::ISceneNode::setRotation(glitch::core::quaternion const&)
// ============================================================================
glitch::scene::ISceneNode::Self *glitch::scene::ISceneNode::setRotation(
        glitch::scene::ISceneNode::Self *self,
        const glitch::core::quaternion::Self *a2)
{
  glitch::scene::ISceneNode::Self *result;
  int v3;
  unsigned int v4;

  result = self;
  v3 = *((uint32_t *)self + 61);
  *((uint32_t *)self + 39) = *(uint32_t *)a2;
  *((uint32_t *)self + 40) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 41) = *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 42) = *((uint32_t *)a2 + 3);
  *((uint32_t *)self + 61) = v3 | 0x140;
  if ( *(float *)a2 == 0.0 && *((float *)a2 + 1) == 0.0 && *((float *)a2 + 2) == 0.0 && *((float *)a2 + 3) == 1.0 )
  {
    v4 = v3 | 0x40140;
    *((uint32_t *)self + 61) = v3 | 0x40140;
  }
  else
  {
    v4 = v3 & 0xFFFBFEBF | 0x140;
    *((uint32_t *)self + 61) = v4;
  }
  if ( (v4 & 0x40000) == 0 )
    *((uint32_t *)self + 61) = v4 & 0xFFFEFFFF;
  return result;
}


// ============================================================================
// Address:   0xf1c7e0 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode11getPositionEv
// Demangled: glitch::scene::ISceneNode::getPosition(void)const
// ============================================================================
char *glitch::scene::ISceneNode::getPosition(glitch::scene::ISceneNode::Self *self)
{
  return (char *)self + 144;
}


// ============================================================================
// Address:   0xf1c7f0 (size: 134 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode11setPositionERKNS_4core8vector3dIfEE
// Demangled: glitch::scene::ISceneNode::setPosition(glitch::core::vector3d<float> const&)
// ============================================================================
uint32_t *glitch::scene::ISceneNode::setPosition(uint32_t *a1, float *a2)
{
  uint32_t *result;
  int v3;
  unsigned int v4;

  result = a1;
  v3 = a1[61];
  a1[36] = *(uint32_t *)a2;
  a1[37] = *((uint32_t *)a2 + 1);
  a1[38] = *((uint32_t *)a2 + 2);
  a1[61] = v3 | 0x180;
  if ( *a2 == 0.0 && a2[1] == 0.0 && a2[2] == 0.0 )
  {
    v4 = v3 | 0x20180;
    a1[61] = v3 | 0x20180;
  }
  else
  {
    v4 = v3 & 0xFFFDFE7F | 0x180;
    a1[61] = v4;
  }
  if ( (v4 & 0x20000) == 0 )
    a1[61] = v4 & 0xFFFEFFFF;
  return result;
}


// ============================================================================
// Address:   0xf1c880 (size: 16 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode19getAutomaticCullingEPKv
// Demangled: glitch::scene::ISceneNode::getAutomaticCulling(void const*)const
// ============================================================================
int glitch::scene::ISceneNode::getAutomaticCulling(glitch::scene::ISceneNode::Self *self)
{
  return *((uint32_t *)self + 61) & 7;
}


// ============================================================================
// Address:   0xf1c890 (size: 9 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode15getUserPropertyEv
// Demangled: glitch::scene::ISceneNode::getUserProperty(void)const
// ============================================================================
int glitch::scene::ISceneNode::getUserProperty()
{
  return 0;
}


// ============================================================================
// Address:   0xf1c8a0 (size: 9 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode18getUserPropertyStrEv
// Demangled: glitch::scene::ISceneNode::getUserPropertyStr(void)const
// ============================================================================
int glitch::scene::ISceneNode::getUserPropertyStr()
{
  return 0;
}


// ============================================================================
// Address:   0xf1c8b0 (size: 218 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode15setSceneManagerEPNS0_13CSceneManagerE
// Demangled: glitch::scene::ISceneNode::setSceneManager(glitch::scene::CSceneManager *)
// ============================================================================
// write access to const memory has been detected, the output may be wrong!
int glitch::scene::ISceneNode::setSceneManager(
        glitch::scene::ISceneNode::Self *self,
        glitch::scene::CSceneManager::Self *a2)
{
  int v2;
  int result;
  glitch::scene::ISceneNode::Self *v4;
  int *i;
  int v6;

  v2 = *(uint32_t *)self;
  *((uint32_t *)self + 58) = (uint32_t)(uintptr_t)(a2);
  (*(void (**)(glitch::scene::ISceneNode::Self *))(v2 + 280))(self);
  result = *((uint32_t *)self + 53);
  if ( (glitch::scene::ISceneNode::Self *)result != (glitch::scene::ISceneNode::Self *)((char *)self + 212) )
  {
    while ( 1 )
    {
      do
      {
        while ( result == 0 )
        {
          dword_E8 = (int)(uintptr_t)(a2);
          std::abort();
          result = 1685382481;
        }
        v4 = (glitch::scene::ISceneNode::Self *)(result - 4);
        *(uint32_t *)(result + 228) = (uint32_t)(uintptr_t)(a2);
        (*(void (**)(int))(*(uint32_t *)(result - 4) + 280))(result - 4);
        result = *((uint32_t *)v4 + 53);
      }
      while ( (glitch::scene::ISceneNode::Self *)result != (glitch::scene::ISceneNode::Self *)((char *)v4 + 212) );
      if ( self == v4 )
        break;
      while ( 1 )
      {
        result = *((uint32_t *)v4 + 1);
        v4 = *((glitch::scene::ISceneNode::Self **)v4 + 52);
        if ( (glitch::scene::ISceneNode::Self *)result != (glitch::scene::ISceneNode::Self *)((char *)v4 + 212) )
          break;
        if ( self == v4 )
          goto LABEL_9;
      }
    }
  }
LABEL_9:
  if ( a2 != nullptr )
  {
    for ( i = *((int **)a2 + 8);
          i != *((int **)a2 + 9);
          result = (*(int (**)(int, glitch::scene::CSceneManager::Self *, glitch::scene::ISceneNode::Self *))(*(uint32_t *)v6 + 36))(
                     v6,
                     a2,
                     self) )
    {
      v6 = *i++;
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf1c990 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode25getAbsoluteTransformationEv
// Demangled: glitch::scene::ISceneNode::getAbsoluteTransformation(void)const
// ============================================================================
char *glitch::scene::ISceneNode::getAbsoluteTransformation(glitch::scene::ISceneNode::Self *self)
{
  return (char *)self + 16;
}


// ============================================================================
// Address:   0xf1c9a0 (size: 12 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode7getTypeEv
// Demangled: glitch::scene::ISceneNode::getType(void)const
// ============================================================================
int glitch::scene::ISceneNode::getType()
{
  return 1852534389;
}


// ============================================================================
// Address:   0xf1c9b0 (size: 17 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode15setCameraOffsetEf
// Demangled: glitch::scene::ISceneNode::setCameraOffset(float)
// ============================================================================
glitch::scene::ISceneNode::Self *glitch::scene::ISceneNode::setCameraOffset(
        glitch::scene::ISceneNode::Self *self,
        float a2)
{
  *((float *)self + 63) = a2;
  return self;
}


// ============================================================================
// Address:   0xf1c9d0 (size: 15 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode15getCameraOffsetEv
// Demangled: glitch::scene::ISceneNode::getCameraOffset(void)const
// ============================================================================
long double glitch::scene::ISceneNode::getCameraOffset(glitch::scene::ISceneNode::Self *self)
{
  return *((float *)self + 63);
}


// ============================================================================
// Address:   0xf1c9e0 (size: 17 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode17setRenderingLayerEi
// Demangled: glitch::scene::ISceneNode::setRenderingLayer(int)
// ============================================================================
glitch::scene::ISceneNode::Self *glitch::scene::ISceneNode::setRenderingLayer(
        glitch::scene::ISceneNode::Self *self,
        int a2)
{
  *((uint32_t *)self + 64) = a2;
  return self;
}


// ============================================================================
// Address:   0xf1ca00 (size: 15 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode17getRenderingLayerEv
// Demangled: glitch::scene::ISceneNode::getRenderingLayer(void)const
// ============================================================================
int glitch::scene::ISceneNode::getRenderingLayer(glitch::scene::ISceneNode::Self *self)
{
  return *((uint32_t *)self + 64);
}


// ============================================================================
// Address:   0xf1ca10 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode17setAsShadowCasterEb
// Demangled: glitch::scene::ISceneNode::setAsShadowCaster(bool)
// ============================================================================
void glitch::scene::ISceneNode::setAsShadowCaster()
{
  ;
}


// ============================================================================
// Address:   0xf1ca20 (size: 43 bytes)
// Symbol:    _ZN6glitch5scene26CShadowProjectionSceneNode17setAsShadowCasterEb
// Demangled: glitch::scene::CShadowProjectionSceneNode::setAsShadowCaster(bool)
// ============================================================================
void glitch::scene::CShadowProjectionSceneNode::setAsShadowCaster()
{
  glitch::scene::ISceneNode::setAsShadowCaster();
}


// ============================================================================
// Address:   0xf1ca50 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode14isShadowCasterEv
// Demangled: glitch::scene::ISceneNode::isShadowCaster(void)
// ============================================================================
int glitch::scene::ISceneNode::isShadowCaster()
{
  return 0;
}


// ============================================================================
// Address:   0xf1ca60 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode9preRenderEb
// Demangled: glitch::scene::ISceneNode::preRender(bool)
// ============================================================================
void glitch::scene::ISceneNode::preRender()
{
  ;
}


// ============================================================================
// Address:   0xf1ca70 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode14resetTransformEb
// Demangled: glitch::scene::ISceneNode::resetTransform(bool)
// ============================================================================
void glitch::scene::ISceneNode::resetTransform()
{
  ;
}


// ============================================================================
// Address:   0xf1ca80 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode13getRenderTreeEPNS0_11SRenderTreeE
// Demangled: glitch::scene::ISceneNode::getRenderTree(glitch::scene::SRenderTree *)
// ============================================================================
void glitch::scene::ISceneNode::getRenderTree()
{
  ;
}


// ============================================================================
// Address:   0xf1ca90 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode18onVisibilityChangeEb
// Demangled: glitch::scene::ISceneNode::onVisibilityChange(bool)
// ============================================================================
void glitch::scene::ISceneNode::onVisibilityChange()
{
  ;
}


// ============================================================================
// Address:   0xf1caa0 (size: 37 bytes)
// Symbol:    _ZN6glitch5scene22IShadowVolumeSceneNode14getCullingDataERNS0_20ICullingDataConsumerE
// Demangled: glitch::scene::IShadowVolumeSceneNode::getCullingData(glitch::scene::ICullingDataConsumer &)
// ============================================================================
int glitch::scene::IShadowVolumeSceneNode::getCullingData(
        glitch::scene::IShadowVolumeSceneNode::Self *self,
        glitch::scene::ICullingDataConsumer *a2)
{
  return (*(int (**)(glitch::scene::ICullingDataConsumer *, glitch::scene::IShadowVolumeSceneNode::Self *, uint32_t))(*(uint32_t *)a2 + 8))(
           a2,
           self,
           0);
}


// ============================================================================
// Address:   0xf20d60 (size: 56 bytes)
// Symbol:    _ZN6glitch5scene11IRenderableD0Ev
// Demangled: glitch::scene::IRenderable::~IRenderable()
// ============================================================================
void glitch::scene::IRenderable::Destroy_eaf20d60(glitch::scene::IRenderable::Self *self)
{
  glitch::scene::IRenderable::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xf20da0 (size: 105 bytes)
// Symbol:    _ZN6glitch5scene24CTerrainTriangleSelectorD2Ev
// Demangled: glitch::scene::CTerrainTriangleSelector::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch5scene24CTerrainTriangleSelectorD1Ev'
void glitch::scene::CTerrainTriangleSelector::Destroy(
        glitch::scene::CTerrainTriangleSelector::Self *self)
{
  int *v1;
  int *v2;

  v1 = *((int **)self + 4);
  v2 = *((int **)self + 3);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2085D28);
  if ( v1 != v2 )
  {
    do
    {
      if ( *v2 != 0 )
        gll_operator_delete_arr(*v2);
      v2 += 10;
    }
    while ( v1 != v2 );
    v2 = *((int **)self + 3);
  }
  if ( v2 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v2));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xf20e10 (size: 56 bytes)
// Symbol:    _ZN6glitch5scene24CTerrainTriangleSelectorD0Ev
// Demangled: glitch::scene::CTerrainTriangleSelector::Destroy()
// ============================================================================
void glitch::scene::CTerrainTriangleSelector::DestroyDeleting(glitch::scene::CTerrainTriangleSelector::Self *self)
{
  glitch::scene::CTerrainTriangleSelector::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xf20ee0 (size: 58 bytes)
// Symbol:    _ZN6glitch5scene15CTriangle3DTree17allocDataInternalEjRj
// Demangled: glitch::scene::CTriangle3DTree::allocDataInternal(unsigned int,unsigned int &)
// ============================================================================
int glitch::scene::CTriangle3DTree::allocDataInternal(
        glitch::scene::CTriangle3DTree::Self *self,
        unsigned int a2,
        unsigned int *a3)
{
  *a3 = 20;
  return (int)(uintptr_t)(operator new[](20 * a2));
}


// ============================================================================
// Address:   0xf20f20 (size: 125 bytes)
// Symbol:    _ZN6glitch5scene15CTriangle3DTree14allocTrianglesEj
// Demangled: glitch::scene::CTriangle3DTree::allocTriangles(unsigned int)
// ============================================================================
int glitch::scene::CTriangle3DTree::allocTriangles(glitch::scene::CTriangle3DTree::Self *self, unsigned int a2)
{
  int result;
  int v3;
  int v4;
  void *v5;

  result = (int)(uintptr_t)(operator new[](12 * a2));
  if ( a2 != 0 )
  {
    v3 = result;
    v4 = 0;
    do
    {
      ++v4;
      *(uint32_t *)v3 = 0;
      *(uint16_t *)(v3 + 8) = -1;
      *(uint16_t *)(v3 + 6) = -1;
      *(uint16_t *)(v3 + 4) = -1;
      *(uint16_t *)(v3 + 10) = 0;
      v3 += 12;
    }
    while ( v4 != a2 );
  }
  v5 = *((void **)self + 19);
  *((uint32_t *)self + 19) = result;
  if ( v5 != nullptr )
  {
    operator delete[](v5);
    return *((uint32_t *)self + 19);
  }
  return result;
}


// ============================================================================
// Address:   0xf20fa0 (size: 157 bytes)
// Symbol:    _ZN6glitch5scene16CCameraSceneNode14renderInternalEPv
// Demangled: glitch::scene::CCameraSceneNode::renderInternal(void *)
// ============================================================================
uint32_t *glitch::scene::CCameraSceneNode::renderInternal(glitch::scene::CCameraSceneNode::Self *self)
{
  uint32_t *result;
  uint8_t *v2;

  result = *((uint32_t **)self + 58);
  v2 = (uint8_t *)result[4];
  if ( v2 != nullptr )
  {
    if ( (*((uint8_t *)self + 832) & 2) != 0 )
      (*(void (**)(glitch::scene::CCameraSceneNode::Self *))(*(uint32_t *)self + 388))(self);
    glitch::video::IVideoDriver::setTransform(v2, 0, (uint32_t *)self + 112, 0);
    return glitch::video::IVideoDriver::setTransform(v2, 1, (uint32_t *)self + 128, 0);
  }
  return result;
}


// ============================================================================
// Address:   0xf21040 (size: 57 bytes)
// Symbol:    _ZN6glitch5scene15CLightSceneNode14renderInternalEPv
// Demangled: glitch::scene::CLightSceneNode::renderInternal(void *)
// ============================================================================
int glitch::scene::CLightSceneNode::renderInternal(glitch::scene::CLightSceneNode::Self *self)
{
  int result;

  result = *(uint32_t *)(*((uint32_t *)self + 58) + 16);
  if ( result != 0 )
    return glitch::video::IVideoDriver::addDynamicLight(
             *(glitch::video::CGlobalMaterialParameterManager::Self ***)(*((uint32_t *)self + 58) + 16),
             (glitch::scene::CLightSceneNode::Self *)((char *)self + 264));
  return result;
}


// ============================================================================
// Address:   0xf21080 (size: 951 bytes)
// Symbol:    _ZNK6glitch5scene15CTriangle3DTree17intersectWithLeafEjjRKNS_4core8vector3dIfEES6_ffRNS2_17SIntersectionInfoE
// Demangled: glitch::scene::CTriangle3DTree::intersectWithLeaf(unsigned int,unsigned int,glitch::core::vector3d<float> const&,glitch::core::vector3d<float> const&,float,float,glitch::core::SIntersectionInfo &)const
// ============================================================================
bool glitch::scene::CTriangle3DTree::intersectWithLeaf(
        int a1,
        int a2,
        int a3,
        float *a4,
        float *a5,
        float a6,
        float a7,
        int a8)
{
  int *v8;
  bool result;
  int v10;
  float v11; // xmm4_4
  float v12; // xmm6_4
  float v13; // xmm5_4
  float v14; // xmm0_4
  float v15; // xmm7_4
  float v16; // xmm6_4
  float v17; // xmm0_4
  float v18; // xmm4_4
  float v19; // xmm3_4
  typedef int _g4_t_v20;
  typedef float _g4_t_v21;
  typedef float _g4_t_v22;
  typedef float _g4_t_v23;
  typedef int *_g4_t_v24;
  typedef float _g4_t_v25;
  typedef float _g4_t_v26;
  typedef float _g4_t_v27;
  typedef float _g4_t_v28;
  typedef float _g4_t_v29;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31;
  typedef float _g4_t_v32;
  typedef float _g4_t_v33;
  typedef float _g4_t_v34[12];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (0u + sizeof(_g4_t_v20)) > _g4_s0 ? (0u + sizeof(_g4_t_v20)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v21)) > _g4_s1 ? (4u + sizeof(_g4_t_v21)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v22)) > _g4_s2 ? (8u + sizeof(_g4_t_v22)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v23)) > _g4_s3 ? (12u + sizeof(_g4_t_v23)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v24)) > _g4_s4 ? (16u + sizeof(_g4_t_v24)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v25)) > _g4_s5 ? (20u + sizeof(_g4_t_v25)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v26)) > _g4_s6 ? (24u + sizeof(_g4_t_v26)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v27)) > _g4_s7 ? (28u + sizeof(_g4_t_v27)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v28)) > _g4_s8 ? (32u + sizeof(_g4_t_v28)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v29)) > _g4_s9 ? (40u + sizeof(_g4_t_v29)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v30)) > _g4_s10 ? (44u + sizeof(_g4_t_v30)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v31)) > _g4_s11 ? (56u + sizeof(_g4_t_v31)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v32)) > _g4_s12 ? (56u + sizeof(_g4_t_v32)) : _g4_s12,
    _g4_s14 = (60u + sizeof(_g4_t_v33)) > _g4_s13 ? (60u + sizeof(_g4_t_v33)) : _g4_s13,
    _g4_s15 = (76u + sizeof(_g4_t_v34)) > _g4_s14 ? (76u + sizeof(_g4_t_v34)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 0u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 4u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 8u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 12u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 16u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 20u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 24u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 28u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 32u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 40u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 44u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 56u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 56u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 60u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 76u);

  v8 = (int *)(*(uint32_t *)(a1 + 60) + 4 * a2);
  v24 = &v8[a3];
  result = false;
  if ( v24 != v8 )
  {
    v20 = -1;
    v21 = fminf(*(float *)(a8 + 4), a7);
    v23 = *(float *)(a1 + 28) * *(float *)(a1 + 28);
    do
    {
      v10 = *(uint32_t *)(a1 + 72) + 12 * *v8;
      (*(void (**)(uint32_t, uint32_t, uint32_t, int, float *))(*(uint32_t *)v10 + 12))(
        *(uint32_t *)(*(uint32_t *)v10 + 4),
        *(uint32_t *)(*(uint32_t *)v10 + 8),
        *(uint16_t *)(*(uint32_t *)v10 + 16),
        v10 + 4,
        v34);
      if ( LOBYTE(dword_20D3F10[0]) == 0 && _cxa_guard_acquire(dword_20D3F10) != 0 )
      {
        dword_20D3F18 = 899678208;
        _cxa_guard_release(dword_20D3F10);
      }
      v31 = v34[3] - v34[0];
      v30 = v34[4] - v34[1];
      v29 = v34[5] - v34[2];
      v28 = a5[1];
      v11 = (float)(*a5 * (float)(v34[7] - v34[1])) - (float)(v28 * (float)(v34[6] - v34[0]));
      v27 = a5[2];
      v12 = (float)(v27 * (float)(v34[6] - v34[0])) - (float)(*a5 * (float)(v34[8] - v34[2]));
      v13 = (float)(v28 * (float)(v34[8] - v34[2])) - (float)(v27 * (float)(v34[7] - v34[1]));
      v14 = (float)((float)((float)(v34[4] - v34[1]) * v12) + (float)((float)(v34[3] - v34[0]) * v13))
          + (float)((float)(v34[5] - v34[2]) * v11);
      if ( v23 < fabs(v14) )
      {
        v26 = *a4 - v34[0];
        v25 = 1.0 / v14;
        v33 = a4[1] - v34[1];
        v15 = a4[2] - v34[2];
        v16 = (float)((float)((float)(v12 * v33) + (float)(v13 * v26)) + (float)(v11 * v15)) * (float)(1.0 / v14);
        if ( (float)-*(float *)&dword_20D3F18 <= v16 )
        {
          v22 = (float)(v26 * v30) - (float)(v33 * v31);
          v17 = (float)(v33 * v29) - (float)(v15 * v30);
          v32 = (float)(v31 * v15) - (float)(v26 * v29);
          v18 = (float)((float)((float)(v32 * v28) + (float)(*a5 * v17)) + (float)(v22 * v27)) * v25;
          if ( (float)-*(float *)&dword_20D3F18 <= v18 && (float)(v18 + v16) <= (float)(*(float *)&dword_20D3F18 + 1.0) )
          {
            v19 = (float)((float)((float)((float)(v34[7] - v34[1]) * v32) + (float)((float)(v34[6] - v34[0]) * v17))
                        + (float)((float)(v34[8] - v34[2]) * v22))
                * v25;
            if ( v19 >= a6 && v21 > v19 )
            {
              *(float *)(a8 + 4) = v19;
              *(float *)(a8 + 8) = v16;
              *(float *)(a8 + 12) = v18;
              v20 = *v8;
              *(uint32_t *)a8 = *v8;
              v21 = v19;
            }
          }
        }
      }
      ++v8;
    }
    while ( v24 != v8 );
    return v20 != -1;
  }
  return result;
}


// ============================================================================
// Address:   0xf215a0 (size: 70 bytes)
// Symbol:    _ZN6glitch5scene32CRenderDataToCullingDataGatherer12registerNodeEPNS0_10ISceneNodeEPKvRKN5boost13intrusive_ptrINS_5video9CMaterialEEEPvNS0_24E_SCENE_NODE_RENDER_PASSEPKNS_4core8vector3dIfEEi
// Demangled: glitch::scene::CRenderDataToCullingDataGatherer::registerNode(glitch::scene::ISceneNode *,void const*,boost::intrusive_ptr<glitch::video::CMaterial> const&,void *,glitch::scene::E_SCENE_NODE_RENDER_PASS,glitch::core::vector3d<float> const*,int)
// ============================================================================
int glitch::scene::CRenderDataToCullingDataGatherer::registerNode(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6)
{
  if ( a6 > 9 || ((1 << a6) & 0x2F8) == 0 )
    return 0;
  **(uint32_t **)(a1 + 4) = a2;
  *(uint32_t *)(*(uint32_t *)(a1 + 4) + 4) = a5;
  *(uint32_t *)(*(uint32_t *)(a1 + 4) + 8) = a3;
  *(uint32_t *)(a1 + 4) += 12;
  return 1;
}


// ============================================================================
// Address:   0xf215f0 (size: 183 bytes)
// Symbol:    _ZN6glitch5scene26CShadowProjectionSceneNode27onRegisterSceneNodeInternalEPKv
// Demangled: glitch::scene::CShadowProjectionSceneNode::onRegisterSceneNodeInternal(void const*)
// ============================================================================
int glitch::scene::CShadowProjectionSceneNode::onRegisterSceneNodeInternal(
        glitch::scene::CShadowProjectionSceneNode::Self *self,
        const void *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_f215f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


// ============================================================================
// Address:   0xf216b0 (size: 33 bytes)
// Symbol:    _ZNK6glitch5scene14CMeshSceneNode16getMaterialCountEv
// Demangled: glitch::scene::CMeshSceneNode::getMaterialCount(void)const
// ============================================================================
int glitch::scene::CMeshSceneNode::getMaterialCount(glitch::scene::CMeshSceneNode::Self *self)
{
  int v1;
  int result;

  v1 = *((uint32_t *)self + 65);
  result = 0;
  if ( v1 != 0 )
    return (*(int (**)(uint32_t))(*(uint32_t *)v1 + 16))(*((uint32_t *)self + 65));
  return result;
}


// ============================================================================
// Address:   0xf217b0 (size: 81 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode9onAnimateEf
// Demangled: glitch::scene::ISceneNode::onAnimate(float)
// ============================================================================
int glitch::scene::ISceneNode::onAnimate(glitch::scene::ISceneNode::Self *self, float a2)
{
  uint32_t **i;
  int result;

  if ( (*((uint8_t *)self + 245) & 0x10) != 0 )
  {
    for ( i = *((uint32_t ***)self + 55); (uint32_t **)((char *)self + 220) != i; i = (uint32_t **)*i )
      result = (*(int (**)(uint32_t *, glitch::scene::ISceneNode::Self *, uint32_t))(*i[2] + 16))(i[2], self, LODWORD(a2));
  }
  return result;
}


// ============================================================================
// Address:   0xf21810 (size: 69 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode12onUpdateTimeEf
// Demangled: glitch::scene::ISceneNode::onUpdateTime(float)
// ============================================================================
int glitch::scene::ISceneNode::onUpdateTime(glitch::scene::ISceneNode::Self *self, float a2)
{
  uint32_t **i;
  int result;

  if ( (*((uint8_t *)self + 245) & 0x10) != 0 )
  {
    for ( i = *((uint32_t ***)self + 55); i != (uint32_t **)((char *)self + 220); i = (uint32_t **)*i )
      result = (*(int (**)(uint32_t *, uint32_t))(*i[2] + 24))(i[2], LODWORD(a2));
  }
  return result;
}


// ============================================================================
// Address:   0xf21860 (size: 10 bytes)
// Symbol:    _ZThn260_N6glitch5scene16CCameraSceneNode7OnEventERKN3glf9CoreEventE
// Demangled: g4_thunk_0xf21860_21(glf::CoreEvent const&)
// ============================================================================
int g4_thunk_0xf21860_22(int a1, int a2)
{
  return glitch::scene::CCameraSceneNode::OnEvent(a1 - 260, a2);
}


// ============================================================================
// Address:   0xf21870 (size: 112 bytes)
// Symbol:    _ZN6glitch5scene16CCameraSceneNode7OnEventERKN3glf9CoreEventE
// Demangled: glitch::scene::CCameraSceneNode::OnEvent(glf::CoreEvent const&)
// ============================================================================
int glitch::scene::CCameraSceneNode::OnEvent(int a1, int a2)
{
  int result;
  int *v3;

  result = 0;
  if ( *(uint8_t *)(a1 + 313) != 0 )
  {
    v3 = *(int **)(a1 + 220);
    if ( v3 != (int *)(a1 + 220) )
    {
      while ( (*(uint8_t (**)(int))(*(uint32_t *)v3[2] + 36))(v3[2]) == 0
           || (*(uint8_t (**)(int, int))(*(uint32_t *)v3[2] + 40))(v3[2], a2) == 0 )
      {
        v3 = (int *)*v3;
        if ( (int *)(a1 + 220) == v3 )
          return 0;
      }
      return 1;
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf232d0 (size: 262 bytes)
// Symbol:    _ZN6glitch5scene14CMeshSceneNode27onRegisterSceneNodeInternalEPKv
// Demangled: glitch::scene::CMeshSceneNode::onRegisterSceneNodeInternal(void const*)
// ============================================================================
int glitch::scene::CMeshSceneNode::onRegisterSceneNodeInternal(
        glitch::scene::CMeshSceneNode::Self *self,
        const void *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_f232d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


// ============================================================================
// Address:   0xf24360 (size: 654 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode10setVisibleEb
// Demangled: glitch::scene::ISceneNode::setVisible(bool)
// ============================================================================
char glitch::scene::ISceneNode::setVisible(glitch::scene::ISceneNode::Self *self, bool a2)
{
  int v2;
  bool v3;
  unsigned int v4;
  int v5;
  uint32_t *v6;
  int v7;
  unsigned int v8;
  int v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  int v13;
  uint32_t *v14;
  int v15;
  unsigned int v16;
  bool v17;
  int *i;
  int v19;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  bool v24;
  char v25;
  bool v26;
  glitch::scene::ISceneNode::Self *v27;

  v2 = *((uint32_t *)self + 61);
  if ( a2 != ((v2 & 8) != 0) )
  {
    v3 = (*((uint32_t *)self + 61) & 0x18) == 24;
    v4 = a2 ? v2 | 8 : v2 & 0xFFFFFFF7;
    *((uint32_t *)self + 61) = v4;
    v2 = v4 & 0x18;
    v26 = v2 == 24;
    if ( v3 != (v2 == 24) )
    {
      v5 = *((uint32_t *)self + 58);
      if ( v5 != 0 )
      {
        v2 = *((uint32_t *)self + 53);
        v27 = (glitch::scene::ISceneNode::Self *)v2;
        if ( (glitch::scene::ISceneNode::Self *)v2 != (glitch::scene::ISceneNode::Self *)((char *)self + 212) )
        {
          while ( 1 )
          {
            v6 = (uint32_t *)((char *)v27 - 4);
            if ( v27 == nullptr )
              v6 = nullptr;
            v7 = v6[61];
            v24 = (v7 & 0x18) == 24;
            v8 = v26 ? v7 | 0x10 : v7 & 0xFFFFFFEF;
            v6[61] = v8;
            v9 = v8 & 0x18;
            LOBYTE(v2) = v9 == 24;
            if ( v24 != (v9 == 24) )
            {
              v22 = v6;
              LOBYTE(v2) = (*(int (**)(uint32_t *, bool))(*v6 + 276))(v6, v9 == 24);
              if ( v24 != ((v22[61] & 0x18) == 24) )
              {
                v10 = (uint32_t *)v22[53];
                v11 = v22 + 53;
                if ( v10 != v22 + 53 )
                  break;
              }
            }
LABEL_28:
            v17 = (glitch::scene::ISceneNode::Self *)((char *)self + 212) == *(glitch::scene::ISceneNode::Self **)v27;
            v27 = *(glitch::scene::ISceneNode::Self **)v27;
            if ( v17 )
            {
              v5 = *((uint32_t *)self + 58);
              goto LABEL_30;
            }
          }
          v12 = v22;
          v21 = v22;
          while ( 1 )
          {
            v14 = v10 - 1;
            if ( v10 == nullptr )
              v14 = nullptr;
            v15 = v14[61];
            v25 = (v15 & 0x18) == 24;
            if ( v26 )
            {
              v13 = v15 | 0x10;
              v14[61] = v13;
              v2 = v13 & 0x18;
              if ( v25 != (v2 == 24) )
                goto LABEL_16;
LABEL_24:
              v10 = (uint32_t *)*v10;
              if ( v11 == v10 )
                goto LABEL_25;
            }
            else
            {
              v16 = v15 & 0xFFFFFFEF;
              v14[61] = v16;
              v2 = v16 & 0x18;
              if ( v25 == (v2 == 24) )
                goto LABEL_24;
LABEL_16:
              v23 = v11;
              (*(void (**)(uint32_t *, bool))(*v14 + 276))(v14, v2 == 24);
              v11 = v23;
              LOBYTE(v2) = (v14[61] & 0x18) == 24;
              if ( v25 == (uint8_t)v2 )
                goto LABEL_24;
              LOBYTE(v2) = 0;
              v12 = v10 - 1;
              if ( v10 == nullptr )
                v12 = nullptr;
              v10 = (uint32_t *)v12[53];
              v11 = v12 + 53;
              if ( v12 + 53 == v10 )
              {
LABEL_25:
                if ( v21 == v12 )
                  goto LABEL_28;
                while ( 1 )
                {
                  v10 = (uint32_t *)v12[1];
                  v12 = (uint32_t *)v12[52];
                  v11 = v12 + 53;
                  if ( v10 != v12 + 53 )
                    break;
                  if ( v21 == v12 )
                    goto LABEL_28;
                }
              }
            }
          }
        }
LABEL_30:
        for ( i = *(int **)(v5 + 32);
              i != *(int **)(v5 + 36);
              LOBYTE(v2) = (*(int (**)(int, glitch::scene::ISceneNode::Self *))(*(uint32_t *)v19 + 28))(v19, self) )
        {
          v19 = *i++;
        }
      }
    }
  }
  return v2;
}


// ============================================================================
// Address:   0xf24860 (size: 160 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode7setNameERKSbIcSt11char_traitsIcENS_4core10SAllocatorIcLNS_6memory13E_MEMORY_HINTE0EEEE
// Demangled: glitch::scene::ISceneNode::setName(std::basic_string<char,std::char_traits<char>,glitch::core::SAllocator<char,(glitch::memory::E_MEMORY_HINT)0>> const&)
// ============================================================================
int *glitch::scene::ISceneNode::setName(glitch::scene::ISceneNode::Self *self, int **a2)
{
  int v2;
  int *v3;
  int *v4;
  int *result;

  v2 = *((uint32_t *)self + 3);
  v3 = *a2;
  v4 = (int *)(v2 - 12);
  result = *a2 - 3;
  if ( result != (int *)(v2 - 12) )
  {
    if ( *(v3 - 1) < 0 )
    {
      result = (int *)sub_F24750((int)(uintptr_t)(result));
      v2 = *((uint32_t *)self + 3);
      v3 = result;
      v4 = (int *)(v2 - 12);
    }
    else if ( result != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      __sync_add_and_fetch(v3 - 1, 1u);
      v2 = *((uint32_t *)self + 3);
      v4 = (int *)(v2 - 12);
    }
    if ( v4 != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      result = (int *)__sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF);
      if ( (int)(uintptr_t)(result) <= 0 )
        result = (int *)gll_operator_delete_arr((int)(uintptr_t)(v4));
    }
    *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v3);
  }
  return result;
}


// ============================================================================
// Address:   0xf25c80 (size: 304 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode7setNameEPKc
// Demangled: glitch::scene::ISceneNode::setName(char const*)
// ============================================================================
unsigned int glitch::scene::ISceneNode::setName(glitch::scene::ISceneNode::Self *self, char *s)
{
  unsigned int n;
  unsigned int result;
  int v4;

  n = strlen(s);
  result = *((uint32_t *)self + 3);
  v4 = *(uint32_t *)(result - 12);
  if ( n > 0x3FFFFFFC )
    sub_1900180("basic_string::assign");
  if ( (unsigned int)(uintptr_t)(s) >= result && (unsigned int)(uintptr_t)(s) <= result + v4 && *(int *)(result - 4) <= 0 )
  {
    if ( n <= (unsigned int)(uintptr_t)(&s[-result]) )
    {
      if ( n != 1 )
      {
        memcpy((void *)result, s, n);
        result = *((uint32_t *)self + 3);
        goto LABEL_11;
      }
    }
    else
    {
      if ( s == (char *)result )
        goto LABEL_11;
      if ( n != 1 )
      {
        memmove((void *)result, s, n);
        result = *((uint32_t *)self + 3);
        goto LABEL_11;
      }
    }
    *(uint8_t *)result = *s;
    result = *((uint32_t *)self + 3);
LABEL_11:
    if ( (int *)(result - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      *(uint32_t *)(result - 4) = 0;
      *(uint32_t *)(result - 12) = n;
      *(uint8_t *)(result + n) = 0;
    }
    return result;
  }
  result = sub_F23930((int *)self + 3, v4, n);
  if ( n != 0 )
  {
    result = *((uint32_t *)self + 3);
    if ( n == 1 )
      *(uint8_t *)result = *s;
    else
      return (unsigned int)(uintptr_t)(memcpy((void *)result, s, n));
  }
  return result;
}


// ============================================================================
// Address:   0xf26be0 (size: 206 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager11setupCameraEv
// Demangled: glitch::scene::CSceneManager::setupCamera(void)
// ============================================================================
int glitch::scene::CSceneManager::setupCamera(glitch::scene::CSceneManager::Self *self)
{
  int result;
  int *v2;
  int v3;
  float v4; // xmm0_4
  float v5; // xmm1_4
  float v6; // xmm2_4

  result = *((uint32_t *)self + 57);
  *((uint32_t *)self + 58) = 0;
  *((uint32_t *)self + 59) = 0;
  *((uint32_t *)self + 60) = 0;
  if ( result != 0 )
  {
    (*(void (**)(uint32_t, uint32_t))(**(uint32_t **)(result + 236) + 16))(*(uint32_t *)(result + 236), 0);
    v2 = *((int **)self + 57);
    v3 = *v2;
    if ( (*((uint8_t *)v2 + 245) & 8) != 0 )
    {
      result = (*(int (**)(int *))(v3 + 64))(v2);
      v6 = (float)(*(float *)(result + 12) + *(float *)result) * 0.5;
      v5 = (float)(*(float *)(result + 16) + *(float *)(result + 4)) * 0.5;
      v4 = (float)(*(float *)(result + 20) + *(float *)(result + 8)) * 0.5;
    }
    else
    {
      result = (*(int (**)(int *))(v3 + 72))(v2);
      v4 = *(float *)(result + 56);
      v5 = *(float *)(result + 52);
      v6 = *(float *)(result + 48);
    }
    *((float *)self + 58) = v6;
    *((float *)self + 59) = v5;
    *((float *)self + 60) = v4;
  }
  return result;
}


// ============================================================================
// Address:   0xf27150 (size: 1931 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager12registerNodeEPNS0_10ISceneNodeEPKvRKN5boost13intrusive_ptrINS_5video9CMaterialEEEPvNS0_24E_SCENE_NODE_RENDER_PASSEPKNS_4core8vector3dIfEEi
// Demangled: glitch::scene::CSceneManager::registerNode(glitch::scene::ISceneNode *,void const*,boost::intrusive_ptr<glitch::video::CMaterial> const&,void *,glitch::scene::E_SCENE_NODE_RENDER_PASS,glitch::core::vector3d<float> const*,int)
// ============================================================================
int glitch::scene::CSceneManager::registerNode(
        int a1,
        uint8_t *a2,
        int a3,
        glitch::video::CMaterial::Self **a4,
        int a5,
        int a6,
        float *a7,
        int a8)
{
  int *v8;
  int *v9;
  bool v10;
  int v11;
  float *v12;
  float v13; // xmm1_4
  float v14; // xmm0_4
  float v15; // xmm2_4
  float *v16;
  int v17;
  int v18;
  int *v19;
  int v20;
  int v21;
  int *v22;
  void *v23;
  int v24;
  char *v25;
  int v26;
  uint8_t *v27;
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
  int *v38;
  int v39;
  int v40;
  int *v41;
  int v42;
  int v43;
  int *v44;
  int v45;
  int v46;
  uint8_t Technique;
  glitch::video::CMaterial::Self *v48;
  float *v49;
  void *v50;
  int result;
  typedef glitch::video::CMaterial::Self *_g4_t_v52;
  typedef glitch::video::CMaterial::Self *_g4_t_v53;
  typedef int *_g4_t_v54;
  typedef uint8_t *_g4_t_v55;
  typedef int _g4_t_v56;
  typedef uint8_t *_g4_t_v57;
  typedef int _g4_t_v58;
  typedef uint8_t *_g4_t_v59;
  typedef int _g4_t_v60;
  typedef uint8_t *_g4_t_v61;
  typedef int _g4_t_v62;
  typedef uint8_t *_g4_t_v63;
  typedef int _g4_t_v64;
  typedef uint8_t *_g4_t_v65;
  typedef int _g4_t_v66;
  typedef double _g4_t_v67;
  typedef uint8_t *_g4_t_v68;
  typedef int _g4_t_v69;
  typedef glitch::video::CMaterial::Self *_g4_t_v70;
  typedef int _g4_t_v71;
  typedef uint8_t *_g4_t_v72;
  typedef int _g4_t_v73;
  typedef glitch::video::CMaterial::Self *_g4_t_v74;
  typedef int _g4_t_v75;
  typedef uint32_t _g4_t_v76[5];
  typedef uint32_t _g4_t_v77[8];
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (0u + sizeof(_g4_t_v52)) > _g4_s0 ? (0u + sizeof(_g4_t_v52)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v53)) > _g4_s1 ? (0u + sizeof(_g4_t_v53)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v54)) > _g4_s2 ? (28u + sizeof(_g4_t_v54)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v55)) > _g4_s3 ? (32u + sizeof(_g4_t_v55)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v56)) > _g4_s4 ? (36u + sizeof(_g4_t_v56)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v57)) > _g4_s5 ? (48u + sizeof(_g4_t_v57)) : _g4_s5,
    _g4_s7 = (52u + sizeof(_g4_t_v58)) > _g4_s6 ? (52u + sizeof(_g4_t_v58)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v59)) > _g4_s7 ? (64u + sizeof(_g4_t_v59)) : _g4_s7,
    _g4_s9 = (68u + sizeof(_g4_t_v60)) > _g4_s8 ? (68u + sizeof(_g4_t_v60)) : _g4_s8,
    _g4_s10 = (80u + sizeof(_g4_t_v61)) > _g4_s9 ? (80u + sizeof(_g4_t_v61)) : _g4_s9,
    _g4_s11 = (84u + sizeof(_g4_t_v62)) > _g4_s10 ? (84u + sizeof(_g4_t_v62)) : _g4_s10,
    _g4_s12 = (96u + sizeof(_g4_t_v63)) > _g4_s11 ? (96u + sizeof(_g4_t_v63)) : _g4_s11,
    _g4_s13 = (100u + sizeof(_g4_t_v64)) > _g4_s12 ? (100u + sizeof(_g4_t_v64)) : _g4_s12,
    _g4_s14 = (112u + sizeof(_g4_t_v65)) > _g4_s13 ? (112u + sizeof(_g4_t_v65)) : _g4_s13,
    _g4_s15 = (116u + sizeof(_g4_t_v66)) > _g4_s14 ? (116u + sizeof(_g4_t_v66)) : _g4_s14,
    _g4_s16 = (120u + sizeof(_g4_t_v67)) > _g4_s15 ? (120u + sizeof(_g4_t_v67)) : _g4_s15,
    _g4_s17 = (136u + sizeof(_g4_t_v68)) > _g4_s16 ? (136u + sizeof(_g4_t_v68)) : _g4_s16,
    _g4_s18 = (140u + sizeof(_g4_t_v69)) > _g4_s17 ? (140u + sizeof(_g4_t_v69)) : _g4_s17,
    _g4_s19 = (144u + sizeof(_g4_t_v70)) > _g4_s18 ? (144u + sizeof(_g4_t_v70)) : _g4_s18,
    _g4_s20 = (148u + sizeof(_g4_t_v71)) > _g4_s19 ? (148u + sizeof(_g4_t_v71)) : _g4_s19,
    _g4_s21 = (152u + sizeof(_g4_t_v72)) > _g4_s20 ? (152u + sizeof(_g4_t_v72)) : _g4_s20,
    _g4_s22 = (156u + sizeof(_g4_t_v73)) > _g4_s21 ? (156u + sizeof(_g4_t_v73)) : _g4_s21,
    _g4_s23 = (160u + sizeof(_g4_t_v74)) > _g4_s22 ? (160u + sizeof(_g4_t_v74)) : _g4_s22,
    _g4_s24 = (164u + sizeof(_g4_t_v75)) > _g4_s23 ? (164u + sizeof(_g4_t_v75)) : _g4_s23,
    _g4_s25 = (168u + sizeof(_g4_t_v76)) > _g4_s24 ? (168u + sizeof(_g4_t_v76)) : _g4_s24,
    _g4_s26 = (188u + sizeof(_g4_t_v77)) > _g4_s25 ? (188u + sizeof(_g4_t_v77)) : _g4_s25
  };
  alignas(16) uint8_t _g4_sf[_g4_s26];
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 0u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 0u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 28u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 32u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 36u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 48u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 52u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 64u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 68u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 80u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 84u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 96u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 100u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 112u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 116u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 120u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 136u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 140u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 144u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 148u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 152u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 156u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 160u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 164u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 168u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 188u);

  v8 = (int *)a1;
  v9 = (int *)a4;
  switch ( a6 )
  {
    case 0:
      v25 = *(char **)(a1 + 60);
      v54 = *(int **)(a1 + 64);
      if ( ((char *)v54 - v25) >> 3 != 0 )
      {
        result = 0;
        if ( *(uint8_t **)v25 != a2 )
        {
          v26 = 1;
          do
          {
            if ( v26 == ((char *)v54 - v25) >> 3 )
            {
              v8 = (int *)a1;
              goto LABEL_25;
            }
            v27 = *(uint8_t **)&v25[8 * v26++];
          }
          while ( v27 != a2 );
          return 0;
        }
      }
      else
      {
LABEL_25:
        v10 = v54 == (int *)v8[17];
        v55 = a2;
        v56 = a5;
        if ( v10 )
        {
          sub_F22BC0(v8 + 15, (int *)&v55);
          return 1;
        }
        else
        {
          v28 = 0;
          if ( v54 != nullptr )
          {
            v29 = (int)(uintptr_t)(v55);
            v54[1] = v56;
            *v54 = v29;
            v28 = v8[16];
          }
          v8[16] = v28 + 8;
          return 1;
        }
      }
      return result;
    case 1:
      v10 = (a2[245] & 8) == 0;
      v11 = *(uint32_t *)a2;
      v65 = a2;
      v66 = a5;
      if ( v10 )
      {
        v12 = (float *)(*(int (**)(uint8_t *))(v11 + 72))(a2);
        v13 = v12[14];
        v14 = v12[13];
        v15 = v12[12];
      }
      else
      {
        v49 = (float *)(*(int (**)(uint8_t *))(v11 + 64))(a2);
        v15 = (float)(v49[3] + *v49) * 0.5;
        v14 = (float)(v49[4] + v49[1]) * 0.5;
        v13 = (float)(v49[5] + v49[2]) * 0.5;
      }
      v67 = (float)((float)((float)((float)(v14 - *(float *)(a1 + 236)) * (float)(v14 - *(float *)(a1 + 236)))
                          + (float)((float)(v15 - *(float *)(a1 + 232)) * (float)(v15 - *(float *)(a1 + 232))))
                  + (float)((float)(v13 - *(float *)(a1 + 240)) * (float)(v13 - *(float *)(a1 + 240))));
      v16 = (float *)(*(int (**)(uint8_t *))(*(uint32_t *)v65 + 60))(v65);
      v17 = *(uint32_t *)(a1 + 76);
      v10 = v17 == *(uint32_t *)(a1 + 80);
      v67 = v67
          - (float)((float)((float)((float)((float)(v16[4] - v16[1]) * (float)(v16[4] - v16[1]))
                                  + (float)((float)(v16[3] - *v16) * (float)(v16[3] - *v16)))
                          + (float)((float)(v16[5] - v16[2]) * (float)(v16[5] - v16[2])))
                  * 0.5);
      if ( v10 )
      {
        sub_F22480((int *)(a1 + 72), v17, (int *)&v65);
        return 1;
      }
      else
      {
        v18 = 0;
        if ( v17 != 0 )
        {
          *(uint32_t *)v17 = (uint32_t)(uintptr_t)(v65);
          *(uint32_t *)(v17 + 4) = v66;
          *(double *)(v17 + 8) = v67;
          v18 = *(uint32_t *)(a1 + 76);
        }
        *(uint32_t *)(a1 + 76) = v18 + 16;
        return 1;
      }
    case 2:
      v44 = *(int **)(a1 + 112);
      v10 = v44 == *(int **)(a1 + 116);
      v57 = a2;
      v58 = a5;
      if ( v10 )
      {
        sub_F22BC0((int *)(a1 + 108), (int *)&v57);
        return 1;
      }
      else
      {
        v45 = 0;
        if ( v44 != nullptr )
        {
          v46 = (int)(uintptr_t)(v57);
          v44[1] = v58;
          *v44 = v46;
          v45 = *(uint32_t *)(a1 + 112);
        }
        *(uint32_t *)(a1 + 112) = v45 + 8;
        return 1;
      }
    case 3:
      if ( *a4 == nullptr )
      {
        v48 = nullptr;
LABEL_53:
        sub_F228B0((int *)(a1 + 120), (int)(uintptr_t)(a2), (int)(uintptr_t)(v48), a5);
        return 1;
      }
      v52 = *a4;
      if ( **(int **)(*(uint32_t *)(*((uint32_t *)v52 + 1) + 24)
                    + 12 * (uint8_t)glitch::video::CMaterial::getTechnique(*a4)
                    + 4) >= 0
        || *(uint8_t *)(a1 + 324) != 0 )
      {
        v53 = *a4;
        Technique = glitch::video::CMaterial::getTechnique(*a4);
        v9 = (int *)a4;
        if ( (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)v53 + 1) + 24) + 12 * Technique + 4) + 32) + 48)
            & 2) != 0 )
        {
          v22 = (int *)(a1 + 132);
          goto LABEL_55;
        }
        v48 = *a4;
        goto LABEL_53;
      }
      sub_F26CB0((int)(uintptr_t)(v77), a2, (float *)(a1 + 232), (int)(uintptr_t)(*a4), a5, a7, a8);
      v50 = *(void **)(a1 + 148);
      if ( v50 != *(void **)(a1 + 152) )
      {
        v24 = 0;
        if ( v50 != nullptr )
        {
          std::memcpy(v50, v77, 20);
          v24 = *(uint32_t *)(a1 + 148);
        }
        goto LABEL_18;
      }
      sub_F22D90(a1 + 144, v77);
      return 1;
    case 4:
      v70 = *a4;
      v30 = *(uint32_t *)a2;
      v69 = a5;
      v68 = a2;
      v31 = (*(int (**)(uint8_t *))(v30 + 240))(a2);
      v32 = *(uint32_t *)(a1 + 124);
      v10 = v32 == *(uint32_t *)(a1 + 128);
      v71 = v31;
      if ( v10 )
      {
        sub_F22690((int *)(a1 + 120), (char *)v32, (int *)&v68);
        return 1;
      }
      else
      {
        v33 = 0;
        if ( v32 != 0 )
        {
          *(uint32_t *)v32 = (uint32_t)(uintptr_t)(v68);
          *(uint32_t *)(v32 + 4) = v69;
          *(uint32_t *)(v32 + 8) = (uint32_t)(uintptr_t)(v70);
          *(uint32_t *)(v32 + 12) = v71;
          v33 = *(uint32_t *)(a1 + 124);
        }
        *(uint32_t *)(a1 + 124) = v33 + 16;
        return 1;
      }
    case 5:
      v74 = *a4;
      v34 = *(uint32_t *)a2;
      v72 = a2;
      v73 = a5;
      v35 = (*(int (**)(uint8_t *))(v34 + 240))(a2);
      v36 = *(uint32_t *)(a1 + 136);
      v10 = v36 == *(uint32_t *)(a1 + 140);
      v75 = v35;
      if ( v10 )
      {
        sub_F22690((int *)(a1 + 132), (char *)v36, (int *)&v72);
        return 1;
      }
      else
      {
        v37 = 0;
        if ( v36 != 0 )
        {
          *(uint32_t *)v36 = (uint32_t)(uintptr_t)(v72);
          *(uint32_t *)(v36 + 4) = v73;
          *(uint32_t *)(v36 + 8) = (uint32_t)(uintptr_t)(v74);
          *(uint32_t *)(v36 + 12) = v75;
          v37 = *(uint32_t *)(a1 + 136);
        }
        *(uint32_t *)(a1 + 136) = v37 + 16;
        return 1;
      }
    case 6:
      v38 = *(int **)(a1 + 88);
      v10 = v38 == *(int **)(a1 + 92);
      v59 = a2;
      v60 = a5;
      if ( v10 )
      {
        sub_F229F0((int *)(a1 + 84), (int *)&v59);
        return 1;
      }
      else
      {
        v39 = 0;
        if ( v38 != nullptr )
        {
          v40 = (int)(uintptr_t)(v59);
          v38[1] = v60;
          *v38 = v40;
          v39 = *(uint32_t *)(a1 + 88);
        }
        *(uint32_t *)(a1 + 88) = v39 + 8;
        return 1;
      }
    case 7:
      v41 = *(int **)(a1 + 100);
      v10 = v41 == *(int **)(a1 + 104);
      v61 = a2;
      v62 = a5;
      if ( v10 )
      {
        sub_F229F0((int *)(a1 + 96), (int *)&v61);
        return 1;
      }
      else
      {
        v42 = 0;
        if ( v41 != nullptr )
        {
          v43 = (int)(uintptr_t)(v61);
          v41[1] = v62;
          *v41 = v43;
          v42 = *(uint32_t *)(a1 + 100);
        }
        *(uint32_t *)(a1 + 100) = v42 + 8;
        return 1;
      }
    case 8:
      v19 = *(int **)(a1 + 52);
      v10 = v19 == *(int **)(a1 + 56);
      v63 = a2;
      v64 = a5;
      if ( v10 )
      {
        sub_F22BC0((int *)(a1 + 48), (int *)&v63);
        return 1;
      }
      else
      {
        v20 = 0;
        if ( v19 != nullptr )
        {
          v21 = (int)(uintptr_t)(v63);
          v19[1] = v64;
          *v19 = v21;
          v20 = *(uint32_t *)(a1 + 52);
        }
        *(uint32_t *)(a1 + 52) = v20 + 8;
        return 1;
      }
    case 9:
      v22 = (int *)(a1 + 120);
      if ( *(uint8_t *)(a1 + 324) != 0 )
      {
LABEL_55:
        sub_F228B0(v22, (int)(uintptr_t)(a2), *v9, a5);
        return 1;
      }
      else
      {
        sub_F26CB0((int)(uintptr_t)(v76), a2, (float *)(a1 + 232), (int)(uintptr_t)(*a4), a5, a7, a8);
        v23 = *(void **)(a1 + 148);
        if ( v23 == *(void **)(a1 + 152) )
        {
          sub_F22D90(a1 + 144, v76);
          return 1;
        }
        else
        {
          v24 = 0;
          if ( v23 != nullptr )
          {
            std::memcpy(v23, v76, 20);
            v24 = *(uint32_t *)(a1 + 148);
          }
LABEL_18:
          *(uint32_t *)(a1 + 148) = v24 + 20;
          return 1;
        }
      }
    default:
      return 0;
  }
}


// ============================================================================
// Address:   0xf27d10 (size: 1143 bytes)
// Symbol:    _ZNK6glitch5scene24CTerrainTriangleSelector12getTrianglesEPNS_4core10triangle3dIfEEiRiPKNS2_8CMatrix4IfEE
// Demangled: glitch::scene::CTerrainTriangleSelector::getTriangles(glitch::core::triangle3d<float> *,int,int &,glitch::core::CMatrix4<float> const*)const
// ============================================================================
int *glitch::scene::CTerrainTriangleSelector::getTriangles(
        glitch::scene::CTerrainTriangleSelector::Self *self,
        glitch::core::triangle3d<float> *a2,
        int a3,
        int *a4,
        const glitch::core::CMatrix4<float> *a5)
{
  int v5;
  int v6;
  uint32_t *v7;
  int v8;
  float *v9;
  float *v10;
  char *v11;
  float *v12;
  float v13; // xmm6_4
  float v14; // xmm5_4
  float v15; // xmm4_4
  float v16; // xmm3_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  float v19; // xmm0_4
  float v20; // xmm0_4
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef float _g4_t_v27;
  typedef float _g4_t_v28;
  typedef float _g4_t_v29;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31;
  typedef float _g4_t_v32;
  typedef float _g4_t_v33;
  typedef float _g4_t_v34;
  typedef float _g4_t_v35;
  typedef float _g4_t_v36;
  typedef float _g4_t_v37;
  typedef float _g4_t_v38;
  typedef int _g4_t_v39;
  typedef float _g4_t_v40;
  typedef int _g4_t_v41;
  typedef float _g4_t_v42;
  typedef uint32_t _g4_t_v43[16];
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (12u + sizeof(_g4_t_v22)) > _g4_s0 ? (12u + sizeof(_g4_t_v22)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v23)) > _g4_s1 ? (16u + sizeof(_g4_t_v23)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v24)) > _g4_s2 ? (20u + sizeof(_g4_t_v24)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v25)) > _g4_s3 ? (24u + sizeof(_g4_t_v25)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v26)) > _g4_s4 ? (28u + sizeof(_g4_t_v26)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v27)) > _g4_s5 ? (32u + sizeof(_g4_t_v27)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v28)) > _g4_s6 ? (36u + sizeof(_g4_t_v28)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v29)) > _g4_s7 ? (40u + sizeof(_g4_t_v29)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v30)) > _g4_s8 ? (44u + sizeof(_g4_t_v30)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v31)) > _g4_s9 ? (48u + sizeof(_g4_t_v31)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v32)) > _g4_s10 ? (52u + sizeof(_g4_t_v32)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v33)) > _g4_s11 ? (56u + sizeof(_g4_t_v33)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v34)) > _g4_s12 ? (60u + sizeof(_g4_t_v34)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v35)) > _g4_s13 ? (64u + sizeof(_g4_t_v35)) : _g4_s13,
    _g4_s15 = (68u + sizeof(_g4_t_v36)) > _g4_s14 ? (68u + sizeof(_g4_t_v36)) : _g4_s14,
    _g4_s16 = (72u + sizeof(_g4_t_v37)) > _g4_s15 ? (72u + sizeof(_g4_t_v37)) : _g4_s15,
    _g4_s17 = (76u + sizeof(_g4_t_v38)) > _g4_s16 ? (76u + sizeof(_g4_t_v38)) : _g4_s16,
    _g4_s18 = (80u + sizeof(_g4_t_v39)) > _g4_s17 ? (80u + sizeof(_g4_t_v39)) : _g4_s17,
    _g4_s19 = (84u + sizeof(_g4_t_v40)) > _g4_s18 ? (84u + sizeof(_g4_t_v40)) : _g4_s18,
    _g4_s20 = (92u + sizeof(_g4_t_v41)) > _g4_s19 ? (92u + sizeof(_g4_t_v41)) : _g4_s19,
    _g4_s21 = (92u + sizeof(_g4_t_v42)) > _g4_s20 ? (92u + sizeof(_g4_t_v42)) : _g4_s20,
    _g4_s22 = (96u + sizeof(_g4_t_v43)) > _g4_s21 ? (96u + sizeof(_g4_t_v43)) : _g4_s21
  };
  alignas(16) uint8_t _g4_sf[_g4_s22];
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 12u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 16u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 20u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 24u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 28u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 32u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 36u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 40u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 44u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 48u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 52u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 56u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 60u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 64u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 68u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 72u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 76u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 80u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 84u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 92u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 92u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 96u);

  v5 = *((uint32_t *)self + 7);
  if ( a3 <= v5 )
    v5 = a3;
  v23 = v5;
  memset(v43, 0, sizeof(v43));
  v43[0] = 1065353216;
  v43[5] = 1065353216;
  v43[10] = 1065353216;
  v43[15] = 1065353216;
  if ( a5 != nullptr )
  {
    v43[0] = *(uint32_t *)a5;
    v43[1] = *((uint32_t *)a5 + 1);
    v43[2] = *((uint32_t *)a5 + 2);
    v43[3] = *((uint32_t *)a5 + 3);
    v43[4] = *((uint32_t *)a5 + 4);
    v43[5] = *((uint32_t *)a5 + 5);
    v43[6] = *((uint32_t *)a5 + 6);
    v43[7] = *((uint32_t *)a5 + 7);
    v43[8] = *((uint32_t *)a5 + 8);
    v43[9] = *((uint32_t *)a5 + 9);
    v43[10] = *((uint32_t *)a5 + 10);
    v43[11] = *((uint32_t *)a5 + 11);
    v43[12] = *((uint32_t *)a5 + 12);
    v43[13] = *((uint32_t *)a5 + 13);
    v43[14] = *((uint32_t *)a5 + 14);
    v43[15] = *((uint32_t *)a5 + 15);
  }
  v26 = 0;
  v6 = *((uint32_t *)self + 6);
  if ( v6 > 0 )
  {
    v38 = *(float *)v43;
    v41 = *((uint32_t *)self + 3);
    v25 = 0;
    v37 = *(float *)&v43[4];
    v24 = 0;
    v35 = *(float *)&v43[8];
    v34 = *(float *)&v43[12];
    v33 = *(float *)&v43[1];
    v32 = *(float *)&v43[5];
    v31 = *(float *)&v43[9];
    v30 = *(float *)&v43[13];
    v29 = *(float *)&v43[2];
    v28 = *(float *)&v43[6];
    v27 = *(float *)&v43[10];
    v36 = *(float *)&v43[14];
    do
    {
      v7 = (uint32_t *)(v25 + v41);
      v8 = *(uint32_t *)(v25 + v41 + 12);
      if ( v8 + v26 <= v23 && v8 > 0 )
      {
        v39 = 0;
        v9 = (float *)((char *)a2 + 36 * v26);
        v10 = v9 + 4;
        v11 = (char *)(v9 + 6);
        v22 = 0;
        do
        {
          v12 = (float *)(v22 + *v7);
          v13 = *v12;
          *v9 = *v12;
          v14 = v12[1];
          v9[1] = v14;
          v15 = v12[2];
          v9[2] = v15;
          v16 = v12[3];
          *(v10 - 1) = v16;
          v17 = v12[4];
          *v10 = v17;
          v18 = v12[5];
          v10[1] = v18;
          v19 = v12[6];
          *(float *)v11 = v19;
          v42 = v19;
          v20 = v12[7];
          *((float *)v11 + 1) = v20;
          v40 = v12[8];
          *v9 = (float)((float)((float)(v38 * v13) + (float)(v37 * v14)) + v34) + (float)(v35 * v15);
          v9[1] = (float)((float)((float)(v33 * v13) + (float)(v32 * v14)) + v30) + (float)(v31 * v15);
          v9[2] = (float)((float)((float)(v13 * v29) + (float)(v14 * v28)) + v36) + (float)(v15 * v27);
          v9 += 9;
          *(v10 - 1) = (float)((float)((float)(v38 * v16) + (float)(v37 * v17)) + v34) + (float)(v35 * v18);
          *v10 = (float)((float)((float)(v33 * v16) + (float)(v32 * v17)) + v30) + (float)(v31 * v18);
          v10[1] = (float)((float)((float)(v16 * v29) + (float)(v17 * v28)) + v36) + (float)(v18 * v27);
          v10 += 9;
          *(float *)v11 = (float)((float)((float)(v42 * v38) + (float)(v20 * v37)) + v34) + (float)(v35 * v40);
          *((float *)v11 + 1) = (float)((float)((float)(v33 * v42) + (float)(v32 * v20)) + v30) + (float)(v31 * v40);
          *((float *)v11 + 2) = (float)((float)((float)(v29 * v42) + (float)(v28 * v20)) + v36) + (float)(v27 * v40);
          ++v39;
          ++v26;
          v22 += 36;
          v11 += 36;
          v41 = *((uint32_t *)self + 3);
          v7 = (uint32_t *)(v25 + v41);
        }
        while ( (int32_t)*(uint32_t *)(v25 + v41 + 12) > v39 );
        v6 = *((uint32_t *)self + 6);
      }
      ++v24;
      v25 += 40;
    }
    while ( v24 < v6 );
  }
  *a4 = v26;
  return a4;
}


// ============================================================================
// Address:   0xf28190 (size: 1231 bytes)
// Symbol:    _ZNK6glitch5scene24CTerrainTriangleSelector12getTrianglesEPNS_4core10triangle3dIfEEiRiRKNS2_8aabbox3dIfEEPKNS2_8CMatrix4IfEE
// Demangled: glitch::scene::CTerrainTriangleSelector::getTriangles(glitch::core::triangle3d<float> *,int,int &,glitch::core::aabbox3d<float> const&,glitch::core::CMatrix4<float> const*)const
// ============================================================================
uint32_t *glitch::scene::CTerrainTriangleSelector::getTriangles(
        uint32_t *a1,
        int a2,
        int a3,
        uint32_t *a4,
        float *a5,
        uint32_t *a6)
{
  int v6;
  int v7;
  int v8;
  int v9;
  float *v10;
  float *v11;
  float *v12;
  float *v13;
  float v14; // xmm6_4
  float v15; // xmm5_4
  float v16; // xmm4_4
  float v17; // xmm3_4
  float v18; // xmm2_4
  float v19; // xmm1_4
  float v20; // xmm0_4
  float v21; // xmm0_4
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef float _g4_t_v28;
  typedef float _g4_t_v29;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31;
  typedef float _g4_t_v32;
  typedef float _g4_t_v33;
  typedef float _g4_t_v34;
  typedef float _g4_t_v35;
  typedef float _g4_t_v36;
  typedef float _g4_t_v37;
  typedef float _g4_t_v38;
  typedef float _g4_t_v39;
  typedef int _g4_t_v40;
  typedef float _g4_t_v41;
  typedef int _g4_t_v42;
  typedef float _g4_t_v43;
  typedef uint32_t _g4_t_v44[16];
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (12u + sizeof(_g4_t_v23)) > _g4_s0 ? (12u + sizeof(_g4_t_v23)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v24)) > _g4_s1 ? (16u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v25)) > _g4_s2 ? (20u + sizeof(_g4_t_v25)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v26)) > _g4_s3 ? (24u + sizeof(_g4_t_v26)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v27)) > _g4_s4 ? (28u + sizeof(_g4_t_v27)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v28)) > _g4_s5 ? (32u + sizeof(_g4_t_v28)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v29)) > _g4_s6 ? (36u + sizeof(_g4_t_v29)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v30)) > _g4_s7 ? (40u + sizeof(_g4_t_v30)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v31)) > _g4_s8 ? (44u + sizeof(_g4_t_v31)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v32)) > _g4_s9 ? (48u + sizeof(_g4_t_v32)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v33)) > _g4_s10 ? (52u + sizeof(_g4_t_v33)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v34)) > _g4_s11 ? (56u + sizeof(_g4_t_v34)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v35)) > _g4_s12 ? (60u + sizeof(_g4_t_v35)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v36)) > _g4_s13 ? (64u + sizeof(_g4_t_v36)) : _g4_s13,
    _g4_s15 = (68u + sizeof(_g4_t_v37)) > _g4_s14 ? (68u + sizeof(_g4_t_v37)) : _g4_s14,
    _g4_s16 = (72u + sizeof(_g4_t_v38)) > _g4_s15 ? (72u + sizeof(_g4_t_v38)) : _g4_s15,
    _g4_s17 = (76u + sizeof(_g4_t_v39)) > _g4_s16 ? (76u + sizeof(_g4_t_v39)) : _g4_s16,
    _g4_s18 = (80u + sizeof(_g4_t_v40)) > _g4_s17 ? (80u + sizeof(_g4_t_v40)) : _g4_s17,
    _g4_s19 = (84u + sizeof(_g4_t_v41)) > _g4_s18 ? (84u + sizeof(_g4_t_v41)) : _g4_s18,
    _g4_s20 = (92u + sizeof(_g4_t_v42)) > _g4_s19 ? (92u + sizeof(_g4_t_v42)) : _g4_s19,
    _g4_s21 = (92u + sizeof(_g4_t_v43)) > _g4_s20 ? (92u + sizeof(_g4_t_v43)) : _g4_s20,
    _g4_s22 = (96u + sizeof(_g4_t_v44)) > _g4_s21 ? (96u + sizeof(_g4_t_v44)) : _g4_s21
  };
  alignas(16) uint8_t _g4_sf[_g4_s22];
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 12u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 16u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 20u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 24u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 28u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 32u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 36u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 40u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 44u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 48u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 52u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 56u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 60u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 64u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 68u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 72u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 76u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 80u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 84u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 92u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 92u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 96u);

  v6 = a1[7];
  if ( a3 <= v6 )
    v6 = a3;
  v24 = v6;
  memset(v44, 0, sizeof(v44));
  v44[0] = 1065353216;
  v44[5] = 1065353216;
  v44[10] = 1065353216;
  v44[15] = 1065353216;
  if ( a6 != nullptr )
  {
    v44[0] = *a6;
    v44[1] = a6[1];
    v44[2] = a6[2];
    v44[3] = a6[3];
    v44[4] = a6[4];
    v44[5] = a6[5];
    v44[6] = a6[6];
    v44[7] = a6[7];
    v44[8] = a6[8];
    v44[9] = a6[9];
    v44[10] = a6[10];
    v44[11] = a6[11];
    v44[12] = a6[12];
    v44[13] = a6[13];
    v44[14] = a6[14];
    v44[15] = a6[15];
  }
  v27 = 0;
  v7 = a1[6];
  if ( v7 > 0 )
  {
    v34 = *(float *)v44;
    v42 = a1[3];
    v26 = 0;
    v33 = *(float *)&v44[4];
    v25 = 0;
    v32 = *(float *)&v44[8];
    v31 = *(float *)&v44[12];
    v30 = *(float *)&v44[1];
    v29 = *(float *)&v44[5];
    v28 = *(float *)&v44[9];
    v36 = *(float *)&v44[13];
    v37 = *(float *)&v44[2];
    v39 = *(float *)&v44[6];
    v35 = *(float *)&v44[10];
    v38 = *(float *)&v44[14];
    do
    {
      v8 = v26 + v42;
      v9 = *(uint32_t *)(v26 + v42 + 12);
      if ( v9 + v27 <= v24
        && a5[3] >= *(float *)(v8 + 16)
        && a5[4] >= *(float *)(v8 + 20)
        && a5[5] >= *(float *)(v8 + 24)
        && *(float *)(v8 + 28) >= *a5
        && *(float *)(v8 + 32) >= a5[1]
        && *(float *)(v8 + 36) >= a5[2]
        && v9 > 0 )
      {
        v40 = 0;
        v10 = (float *)(a2 + 36 * v27);
        v11 = v10 + 4;
        v12 = v10 + 6;
        v23 = 0;
        do
        {
          v13 = (float *)(v23 + *(uint32_t *)v8);
          v14 = *v13;
          *v10 = *v13;
          v15 = v13[1];
          v10[1] = v15;
          v16 = v13[2];
          v10[2] = v16;
          v17 = v13[3];
          *(v11 - 1) = v17;
          v18 = v13[4];
          *v11 = v18;
          v19 = v13[5];
          v11[1] = v19;
          v20 = v13[6];
          *v12 = v20;
          v43 = v20;
          v21 = v13[7];
          v12[1] = v21;
          v41 = v13[8];
          *v10 = (float)((float)((float)(v34 * v14) + (float)(v33 * v15)) + v31) + (float)(v32 * v16);
          v10[1] = (float)((float)((float)(v30 * v14) + (float)(v29 * v15)) + v36) + (float)(v28 * v16);
          v10[2] = (float)((float)((float)(v14 * v37) + (float)(v15 * v39)) + v38) + (float)(v16 * v35);
          v10 += 9;
          *(v11 - 1) = (float)((float)((float)(v34 * v17) + (float)(v33 * v18)) + v31) + (float)(v32 * v19);
          *v11 = (float)((float)((float)(v30 * v17) + (float)(v29 * v18)) + v36) + (float)(v28 * v19);
          v11[1] = (float)((float)((float)(v17 * v37) + (float)(v18 * v39)) + v38) + (float)(v19 * v35);
          v11 += 9;
          *v12 = (float)((float)((float)(v34 * v43) + (float)(v33 * v21)) + v31) + (float)(v32 * v41);
          v12[1] = (float)((float)((float)(v30 * v43) + (float)(v29 * v21)) + v36) + (float)(v28 * v41);
          v12[2] = (float)((float)((float)(v43 * v37) + (float)(v21 * v39)) + v38) + (float)(v35 * v41);
          ++v40;
          ++v27;
          v23 += 36;
          v12 += 9;
          v42 = a1[3];
          v8 = v26 + v42;
        }
        while ( (int32_t)*(uint32_t *)(v26 + v42 + 12) > v40 );
        v7 = a1[6];
      }
      ++v25;
      v26 += 40;
    }
    while ( v7 > v25 );
  }
  *a4 = v27;
  return a4;
}


// ============================================================================
// Address:   0xf28660 (size: 1811 bytes)
// Symbol:    _ZNK6glitch5scene24CTerrainTriangleSelector12getTrianglesEPNS_4core10triangle3dIfEEiRiRKNS2_6line3dIfEEPKNS2_8CMatrix4IfEE
// Demangled: glitch::scene::CTerrainTriangleSelector::getTriangles(glitch::core::triangle3d<float> *,int,int &,glitch::core::line3d<float> const&,glitch::core::CMatrix4<float> const*)const
// ============================================================================
uint32_t *glitch::scene::CTerrainTriangleSelector::getTriangles(
        uint32_t *a1,
        int a2,
        int a3,
        uint32_t *a4,
        float *a5,
        const uint32_t *a6)
{
  int v6;
  int v7;
  int v8;
  int v9;
  float v10; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm2_4
  float v13; // xmm5_4
  float v14; // xmm3_4
  float v15; // xmm7_4
  float v16; // xmm4_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  float v19; // xmm0_4
  float v20; // xmm3_4
  float v21; // xmm3_4
  float v22; // xmm4_4
  float v23; // xmm3_4
  float v24; // xmm1_4
  float v25; // xmm0_4
  float v26; // xmm2_4
  float v27; // xmm0_4
  float *v28;
  float *v29;
  float *v30;
  float *v31;
  float v32; // xmm6_4
  float v33; // xmm5_4
  float v34; // xmm4_4
  float v35; // xmm3_4
  float v36; // xmm2_4
  float v37; // xmm1_4
  float v38; // xmm0_4
  float v39; // xmm0_4
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef float _g4_t_v46;
  typedef float _g4_t_v47;
  typedef float _g4_t_v48;
  typedef float _g4_t_v49;
  typedef float _g4_t_v50;
  typedef float _g4_t_v51;
  typedef float _g4_t_v52;
  typedef float _g4_t_v53;
  typedef float _g4_t_v54;
  typedef float _g4_t_v55;
  typedef float _g4_t_v56;
  typedef float _g4_t_v57;
  typedef float _g4_t_v58;
  typedef int _g4_t_v59;
  typedef float _g4_t_v60;
  typedef float _g4_t_v61;
  typedef float _g4_t_v62;
  typedef float _g4_t_v63;
  typedef float _g4_t_v64;
  typedef int _g4_t_v65;
  typedef float _g4_t_v66;
  typedef uint32_t _g4_t_v67[16];
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (12u + sizeof(_g4_t_v41)) > _g4_s0 ? (12u + sizeof(_g4_t_v41)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v42)) > _g4_s1 ? (16u + sizeof(_g4_t_v42)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v43)) > _g4_s2 ? (20u + sizeof(_g4_t_v43)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v44)) > _g4_s3 ? (24u + sizeof(_g4_t_v44)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v45)) > _g4_s4 ? (28u + sizeof(_g4_t_v45)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v46)) > _g4_s5 ? (32u + sizeof(_g4_t_v46)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v47)) > _g4_s6 ? (36u + sizeof(_g4_t_v47)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v48)) > _g4_s7 ? (40u + sizeof(_g4_t_v48)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v49)) > _g4_s8 ? (44u + sizeof(_g4_t_v49)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v50)) > _g4_s9 ? (48u + sizeof(_g4_t_v50)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v51)) > _g4_s10 ? (52u + sizeof(_g4_t_v51)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v52)) > _g4_s11 ? (56u + sizeof(_g4_t_v52)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v53)) > _g4_s12 ? (60u + sizeof(_g4_t_v53)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v54)) > _g4_s13 ? (64u + sizeof(_g4_t_v54)) : _g4_s13,
    _g4_s15 = (68u + sizeof(_g4_t_v55)) > _g4_s14 ? (68u + sizeof(_g4_t_v55)) : _g4_s14,
    _g4_s16 = (72u + sizeof(_g4_t_v56)) > _g4_s15 ? (72u + sizeof(_g4_t_v56)) : _g4_s15,
    _g4_s17 = (76u + sizeof(_g4_t_v57)) > _g4_s16 ? (76u + sizeof(_g4_t_v57)) : _g4_s16,
    _g4_s18 = (80u + sizeof(_g4_t_v58)) > _g4_s17 ? (80u + sizeof(_g4_t_v58)) : _g4_s17,
    _g4_s19 = (80u + sizeof(_g4_t_v59)) > _g4_s18 ? (80u + sizeof(_g4_t_v59)) : _g4_s18,
    _g4_s20 = (84u + sizeof(_g4_t_v60)) > _g4_s19 ? (84u + sizeof(_g4_t_v60)) : _g4_s19,
    _g4_s21 = (84u + sizeof(_g4_t_v61)) > _g4_s20 ? (84u + sizeof(_g4_t_v61)) : _g4_s20,
    _g4_s22 = (84u + sizeof(_g4_t_v62)) > _g4_s21 ? (84u + sizeof(_g4_t_v62)) : _g4_s21,
    _g4_s23 = (88u + sizeof(_g4_t_v63)) > _g4_s22 ? (88u + sizeof(_g4_t_v63)) : _g4_s22,
    _g4_s24 = (88u + sizeof(_g4_t_v64)) > _g4_s23 ? (88u + sizeof(_g4_t_v64)) : _g4_s23,
    _g4_s25 = (92u + sizeof(_g4_t_v65)) > _g4_s24 ? (92u + sizeof(_g4_t_v65)) : _g4_s24,
    _g4_s26 = (92u + sizeof(_g4_t_v66)) > _g4_s25 ? (92u + sizeof(_g4_t_v66)) : _g4_s25,
    _g4_s27 = (96u + sizeof(_g4_t_v67)) > _g4_s26 ? (96u + sizeof(_g4_t_v67)) : _g4_s26
  };
  alignas(16) uint8_t _g4_sf[_g4_s27];
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 12u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 16u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 20u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 24u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 28u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 32u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 36u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 40u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 44u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 48u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 52u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 56u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 60u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 64u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 68u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 72u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 76u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 80u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 80u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 84u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 84u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 84u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 88u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 88u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 92u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 92u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 96u);

  v6 = a1[7];
  if ( a3 <= v6 )
    v6 = a3;
  v42 = v6;
  memset(v67, 0, sizeof(v67));
  v67[0] = 1065353216;
  v67[5] = 1065353216;
  v67[10] = 1065353216;
  v67[15] = 1065353216;
  if ( a6 != nullptr )
  {
    v67[0] = *a6;
    v67[1] = a6[1];
    v67[2] = a6[2];
    v67[3] = a6[3];
    v67[4] = a6[4];
    v67[5] = a6[5];
    v67[6] = a6[6];
    v67[7] = a6[7];
    v67[8] = a6[8];
    v67[9] = a6[9];
    v67[10] = a6[10];
    v67[11] = a6[11];
    v67[12] = a6[12];
    v67[13] = a6[13];
    v67[14] = a6[14];
    v67[15] = a6[15];
  }
  v45 = 0;
  v7 = a1[6];
  if ( v7 > 0 )
  {
    v65 = a1[3];
    v44 = 0;
    v43 = 0;
    v51 = *(float *)v67;
    v50 = *(float *)&v67[4];
    v46 = *(float *)&v67[8];
    v47 = *(float *)&v67[12];
    v52 = *(float *)&v67[1];
    v53 = *(float *)&v67[5];
    v48 = *(float *)&v67[9];
    v54 = *(float *)&v67[13];
    v55 = *(float *)&v67[2];
    v49 = *(float *)&v67[6];
    v56 = *(float *)&v67[10];
    v57 = *(float *)&v67[14];
    do
    {
      while ( 1 )
      {
        v8 = v44 + v65;
        v9 = *(uint32_t *)(v44 + v65 + 12);
        if ( v9 + v45 <= v42 )
          break;
LABEL_7:
        ++v43;
        v44 += 40;
        if ( v43 >= v7 )
          goto LABEL_37;
      }
      v10 = a5[3];
      v11 = *a5;
      v12 = *(float *)(v8 + 28);
      v13 = v10 - *a5;
      v14 = *(float *)(v8 + 16);
      if ( v10 <= *a5 )
      {
        if ( v10 > v12 || v14 > v11 )
          goto LABEL_7;
        v15 = 0.0;
        v16 = 0.0;
        if ( v11 > v12 )
        {
          v15 = 0.0;
          v16 = fmaxf((float)(v12 - v11) / v13, 0.0);
        }
        if ( v14 <= v10 )
          goto LABEL_15;
        v12 = *(float *)(v8 + 16);
      }
      else
      {
        if ( v11 > v12 || v14 > v10 )
          goto LABEL_7;
        v15 = 0.0;
        v16 = 0.0;
        if ( v14 > v11 )
        {
          v15 = 0.0;
          v16 = fmaxf((float)(v14 - v11) / v13, 0.0);
        }
        if ( v10 <= v12 )
        {
LABEL_15:
          v17 = 1.0;
          goto LABEL_16;
        }
      }
      v17 = fminf((float)(v12 - v11) / v13, 1.0);
LABEL_16:
      if ( v16 > v17 )
        goto LABEL_7;
      v18 = a5[4];
      v19 = a5[1];
      v58 = *(float *)(v8 + 20);
      v20 = *(float *)(v8 + 32);
      v63 = v18 - v19;
      if ( v18 <= v19 )
      {
        if ( v18 > v20 || v58 > v19 )
          goto LABEL_7;
        if ( v19 <= v20 )
          v60 = 0.0;
        else
          v60 = (float)(v20 - v19) / v63;
        v20 = *(float *)(v8 + 20);
        if ( v58 > v18 )
          goto LABEL_23;
      }
      else
      {
        if ( v19 > v20 || v58 > v18 )
          goto LABEL_7;
        if ( v58 <= v19 )
          v60 = 0.0;
        else
          v60 = (float)(v58 - v19) / v63;
        if ( v18 > v20 )
        {
LABEL_23:
          v21 = (float)(v20 - v19) / v63;
          goto LABEL_24;
        }
      }
      v21 = 1.0;
LABEL_24:
      v22 = fmaxf(v16, v60);
      v23 = fminf(v21, v17);
      if ( v22 > v23 )
        goto LABEL_7;
      v24 = a5[5];
      v25 = a5[2];
      v61 = *(float *)(v8 + 24);
      v26 = *(float *)(v8 + 36);
      v64 = v24 - v25;
      if ( v24 <= v25 )
      {
        if ( v24 > v26 || v61 > v25 )
          goto LABEL_7;
        if ( v25 > v26 )
          v15 = (float)(v26 - v25) / v64;
        if ( v61 > v24 )
        {
          v27 = (float)(v61 - v25) / v64;
          goto LABEL_32;
        }
      }
      else
      {
        if ( v25 > v26 || v61 > v24 )
          goto LABEL_7;
        if ( v61 > v25 )
          v15 = (float)(v61 - v25) / v64;
        if ( v24 > v26 )
        {
          v27 = (float)(v26 - v25) / v64;
          goto LABEL_32;
        }
      }
      v27 = 1.0;
LABEL_32:
      if ( fmaxf(v15, v22) > fminf(v23, v27) || v9 <= 0 )
        goto LABEL_7;
      v59 = 0;
      v28 = (float *)(a2 + 36 * v45);
      v29 = v28 + 4;
      v30 = v28 + 6;
      v41 = 0;
      do
      {
        v31 = (float *)(v41 + *(uint32_t *)v8);
        v32 = *v31;
        *v28 = *v31;
        v33 = v31[1];
        v28[1] = v33;
        v34 = v31[2];
        v28[2] = v34;
        v35 = v31[3];
        *(v29 - 1) = v35;
        v36 = v31[4];
        *v29 = v36;
        v37 = v31[5];
        v29[1] = v37;
        v38 = v31[6];
        *v30 = v38;
        v66 = v38;
        v39 = v31[7];
        v30[1] = v39;
        v62 = v31[8];
        *v28 = (float)((float)((float)(v51 * v32) + (float)(v50 * v33)) + v47) + (float)(v46 * v34);
        v28[1] = (float)((float)((float)(v52 * v32) + (float)(v53 * v33)) + v54) + (float)(v48 * v34);
        v28[2] = (float)((float)((float)(v32 * v55) + (float)(v33 * v49)) + v57) + (float)(v34 * v56);
        v28 += 9;
        *(v29 - 1) = (float)((float)((float)(v51 * v35) + (float)(v50 * v36)) + v47) + (float)(v46 * v37);
        *v29 = (float)((float)((float)(v52 * v35) + (float)(v53 * v36)) + v54) + (float)(v48 * v37);
        v29[1] = (float)((float)((float)(v35 * v55) + (float)(v36 * v49)) + v57) + (float)(v37 * v56);
        v29 += 9;
        *v30 = (float)((float)((float)(v51 * v66) + (float)(v50 * v39)) + v47) + (float)(v46 * v62);
        v30[1] = (float)((float)((float)(v52 * v66) + (float)(v53 * v39)) + v54) + (float)(v48 * v62);
        v30[2] = (float)((float)((float)(v55 * v66) + (float)(v49 * v39)) + v57) + (float)(v56 * v62);
        ++v59;
        ++v45;
        v41 += 36;
        v30 += 9;
        v65 = a1[3];
        v8 = v44 + v65;
      }
      while ( (int32_t)*(uint32_t *)(v44 + v65 + 12) > v59 );
      ++v43;
      v44 += 40;
      v7 = a1[6];
    }
    while ( v43 < v7 );
  }
LABEL_37:
  *a4 = v45;
  return a4;
}


// ============================================================================
// Address:   0xf2dab0 (size: 34 bytes)
// Symbol:    _ZNK6glitch5scene29CCameraTargetTrackerSceneNode13getTargetNodeEv
// Demangled: glitch::scene::CCameraTargetTrackerSceneNode::getTargetNode(void)const
// ============================================================================
glitch::scene::CCameraTargetTrackerSceneNode::Self *glitch::scene::CCameraTargetTrackerSceneNode::getTargetNode(
        glitch::scene::CCameraTargetTrackerSceneNode::Self *self,
        int a2)
{
  glitch::scene::CCameraTargetTrackerSceneNode::Self *result;
  uint32_t *v3;

  result = self;
  v3 = *(uint32_t **)(a2 + 836);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v3);
  if ( v3 != nullptr )
    __sync_add_and_fetch((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 16) + 4), 1u);
  return result;
}


// ============================================================================
// Address:   0xf2dae0 (size: 13 bytes)
// Symbol:    _ZNK6glitch5scene16CCameraSceneNode13getTargetNodeEv
// Demangled: glitch::scene::CCameraSceneNode::getTargetNode(void)const
// ============================================================================
glitch::scene::CCameraSceneNode::Self *glitch::scene::CCameraSceneNode::getTargetNode(
        glitch::scene::CCameraSceneNode::Self *self)
{
  *(uint32_t *)self = 0;
  return self;
}


// ============================================================================
// Address:   0xf2daf0 (size: 28 bytes)
// Symbol:    _ZNK6glitch5scene14CMeshSceneNode7getMeshEv
// Demangled: glitch::scene::CMeshSceneNode::getMesh(void)const
// ============================================================================
glitch::scene::CMeshSceneNode::Self *glitch::scene::CMeshSceneNode::getMesh(
        glitch::scene::CMeshSceneNode::Self *self,
        int a2)
{
  glitch::scene::CMeshSceneNode::Self *result;
  int v3;

  result = self;
  v3 = *(uint32_t *)(a2 + 260);
  *(uint32_t *)self = v3;
  if ( v3 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v3 + 4), 1u);
  return result;
}


// ============================================================================
// Address:   0xf2db10 (size: 27 bytes)
// Symbol:    _ZNK6glitch5scene17CSkyDomeSceneNode11getMaterialEj
// Demangled: glitch::scene::CSkyDomeSceneNode::getMaterial(unsigned int)const
// ============================================================================
glitch::scene::CSkyDomeSceneNode::Self *glitch::scene::CSkyDomeSceneNode::getMaterial(
        glitch::scene::CSkyDomeSceneNode::Self *self,
        unsigned int a2)
{
  glitch::scene::CSkyDomeSceneNode::Self *result;
  volatile int32_t *v3;

  result = self;
  v3 = *(volatile int32_t **)(a2 + 288);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v3);
  if ( v3 != nullptr )
    __sync_add_and_fetch(v3, 1u);
  return result;
}


// ============================================================================
// Address:   0xf2db30 (size: 32 bytes)
// Symbol:    _ZNK6glitch5scene16CSkyBoxSceneNode11getMaterialEj
// Demangled: glitch::scene::CSkyBoxSceneNode::getMaterial(unsigned int)const
// ============================================================================
glitch::scene::CSkyBoxSceneNode::Self *glitch::scene::CSkyBoxSceneNode::getMaterial(
        glitch::scene::CSkyBoxSceneNode::Self *self,
        unsigned int a2,
        int a3)
{
  glitch::scene::CSkyBoxSceneNode::Self *result;
  volatile int32_t *v4;

  result = self;
  v4 = *(volatile int32_t **)(a2 + 4 * a3 + 288);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v4);
  if ( v4 != nullptr )
    __sync_add_and_fetch(v4, 1u);
  return result;
}


// ============================================================================
// Address:   0xf2db50 (size: 7 bytes)
// Symbol:    _ZThn4_NK6glitch5scene19CBillboardSceneNode11getMaterialEj
// Demangled: g4_thunk_0xf2db50_23(unsigned int)const
// ============================================================================
int g4_thunk_0xf2db50_24(
        glitch::scene::CBillboardSceneNode::Self *self,
        unsigned int a2)
{
  return (int)(uintptr_t)(glitch::scene::CBillboardSceneNode::getMaterial(self, a2 - 4));
}


// ============================================================================
// Address:   0xf2db60 (size: 27 bytes)
// Symbol:    _ZNK6glitch5scene19CBillboardSceneNode11getMaterialEj
// Demangled: glitch::scene::CBillboardSceneNode::getMaterial(unsigned int)const
// ============================================================================
glitch::scene::CBillboardSceneNode::Self *glitch::scene::CBillboardSceneNode::getMaterial(
        glitch::scene::CBillboardSceneNode::Self *self,
        unsigned int a2)
{
  glitch::scene::CBillboardSceneNode::Self *result;
  volatile int32_t *v3;

  result = self;
  v3 = *(volatile int32_t **)(a2 + 296);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v3);
  if ( v3 != nullptr )
    __sync_add_and_fetch(v3, 1u);
  return result;
}


// ============================================================================
// Address:   0xf2dd50 (size: 167 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode11addAnimatorERKN5boost13intrusive_ptrINS0_18ISceneNodeAnimatorEEE
// Demangled: glitch::scene::ISceneNode::addAnimator(boost::intrusive_ptr<glitch::scene::ISceneNodeAnimator> const&)
// ============================================================================
int glitch::scene::ISceneNode::addAnimator(int a1, int *a2)
{
  int result;
  int v3;
  uint32_t *v4;
  bool v5;
  int v6;
  int *i;
  int v8;

  result = *a2;
  if ( *a2 != 0 )
  {
    (*(void (**)(int, int))(*(uint32_t *)result + 44))(*a2, a1);
    v3 = sub_4EBDC0(0xCu);
    if ( v3 != -8 )
    {
      v4 = (uint32_t *)*a2;
      v5 = *a2 == 0;
      *(uint32_t *)(v3 + 8) = *a2;
      if ( !v5 )
        __sync_add_and_fetch((uint32_t *)((char *)v4 + *(uint32_t *)(*v4 - 12) + 4), 1u);
    }
    result = sub_1901920(v3, a1 + 220);
    v6 = *(uint32_t *)(a1 + 232);
    if ( v6 != 0 )
    {
      for ( i = *(int **)(v6 + 32);
            i != *(int **)(v6 + 36);
            result = (*(int (**)(int, uint32_t, int))(*(uint32_t *)v8 + 24))(v8, 0, a1) )
      {
        v8 = *i++;
      }
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf2de00 (size: 138 bytes)
// Symbol:    _ZN6glitch5scene15CLightSceneNode27onRegisterSceneNodeInternalEPKv
// Demangled: glitch::scene::CLightSceneNode::onRegisterSceneNodeInternal(void const*)
// ============================================================================
int glitch::scene::CLightSceneNode::onRegisterSceneNodeInternal(
        glitch::scene::CLightSceneNode::Self *self,
        const void *a2)
{
  int v2;
  typedef glitch::video::CMaterial::Self *_g4_t_v4;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v4)) > _g4_s0 ? (12u + sizeof(_g4_t_v4)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);

  v2 = *((uint32_t *)self + 58);
  v4 = nullptr;
  (*(void (**)(uint32_t, glitch::scene::CLightSceneNode::Self *, const void *, glitch::video::CMaterial::Self **, uint32_t, int, uint32_t, int))(**(uint32_t **)(v2 + 44) + 8))(
    *(uint32_t *)(v2 + 44),
    self,
    a2,
    &v4,
    0,
    1,
    0,
    0x7FFFFFFF);
  sub_5ED4F0(&v4);
  return 1;
}


// ============================================================================
// Address:   0xf2de90 (size: 138 bytes)
// Symbol:    _ZN6glitch5scene17CSkyCubeSceneNode27onRegisterSceneNodeInternalEPKv
// Demangled: glitch::scene::CSkyCubeSceneNode::onRegisterSceneNodeInternal(void const*)
// ============================================================================
int glitch::scene::CSkyCubeSceneNode::onRegisterSceneNodeInternal(
        glitch::scene::CSkyCubeSceneNode::Self *self,
        const void *a2)
{
  int v2;
  typedef glitch::video::CMaterial::Self *_g4_t_v4;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v4)) > _g4_s0 ? (12u + sizeof(_g4_t_v4)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);

  v2 = *((uint32_t *)self + 58);
  v4 = nullptr;
  (*(void (**)(uint32_t, glitch::scene::CSkyCubeSceneNode::Self *, const void *, glitch::video::CMaterial::Self **, uint32_t, int, uint32_t, int))(**(uint32_t **)(v2 + 44) + 8))(
    *(uint32_t *)(v2 + 44),
    self,
    a2,
    &v4,
    0,
    2,
    0,
    0x7FFFFFFF);
  sub_5ED4F0(&v4);
  return 1;
}


// ============================================================================
// Address:   0xf2df20 (size: 138 bytes)
// Symbol:    _ZN6glitch5scene16CSkyBoxSceneNode27onRegisterSceneNodeInternalEPKv
// Demangled: glitch::scene::CSkyBoxSceneNode::onRegisterSceneNodeInternal(void const*)
// ============================================================================
int glitch::scene::CSkyBoxSceneNode::onRegisterSceneNodeInternal(
        glitch::scene::CSkyBoxSceneNode::Self *self,
        const void *a2)
{
  int v2;
  typedef glitch::video::CMaterial::Self *_g4_t_v4;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v4)) > _g4_s0 ? (12u + sizeof(_g4_t_v4)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);

  v2 = *((uint32_t *)self + 58);
  v4 = nullptr;
  (*(void (**)(uint32_t, glitch::scene::CSkyBoxSceneNode::Self *, const void *, glitch::video::CMaterial::Self **, uint32_t, int, uint32_t, int))(**(uint32_t **)(v2 + 44) + 8))(
    *(uint32_t *)(v2 + 44),
    self,
    a2,
    &v4,
    0,
    2,
    0,
    0x7FFFFFFF);
  sub_5ED4F0(&v4);
  return 1;
}


// ============================================================================
// Address:   0xf2dfb0 (size: 13 bytes)
// Symbol:    _ZNK6glitch5scene13CLODSceneNode5cloneEv
// Demangled: glitch::scene::CLODSceneNode::clone(void)const
// ============================================================================
glitch::scene::CLODSceneNode::Self *glitch::scene::CLODSceneNode::clone(glitch::scene::CLODSceneNode::Self *self)
{
  *(uint32_t *)self = 0;
  return self;
}


// ============================================================================
// Address:   0xf2dfc0 (size: 13 bytes)
// Symbol:    _ZNK6glitch5scene16CCameraSceneNode5cloneEv
// Demangled: glitch::scene::CCameraSceneNode::clone(void)const
// ============================================================================
glitch::scene::CCameraSceneNode::Self *glitch::scene::CCameraSceneNode::clone(
        glitch::scene::CCameraSceneNode::Self *self)
{
  *(uint32_t *)self = 0;
  return self;
}


// ============================================================================
// Address:   0xf2dfd0 (size: 13 bytes)
// Symbol:    _ZNK6glitch5scene22CShadowVolumeSceneNode5cloneEv
// Demangled: glitch::scene::CShadowVolumeSceneNode::clone(void)const
// ============================================================================
glitch::scene::CShadowVolumeSceneNode::Self *glitch::scene::CShadowVolumeSceneNode::clone(
        glitch::scene::CShadowVolumeSceneNode::Self *self)
{
  *(uint32_t *)self = 0;
  return self;
}


// ============================================================================
// Address:   0xf2dfe0 (size: 13 bytes)
// Symbol:    _ZNK6glitch5scene28CShadowVolumeStaticSceneNode5cloneEv
// Demangled: glitch::scene::CShadowVolumeStaticSceneNode::clone(void)const
// ============================================================================
glitch::scene::CShadowVolumeStaticSceneNode::Self *glitch::scene::CShadowVolumeStaticSceneNode::clone(
        glitch::scene::CShadowVolumeStaticSceneNode::Self *self)
{
  *(uint32_t *)self = 0;
  return self;
}


// ============================================================================
// Address:   0xf2dff0 (size: 13 bytes)
// Symbol:    _ZNK6glitch5scene19CStreamingSceneNode5cloneEv
// Demangled: glitch::scene::CStreamingSceneNode::clone(void)const
// ============================================================================
glitch::scene::CStreamingSceneNode::Self *glitch::scene::CStreamingSceneNode::clone(
        glitch::scene::CStreamingSceneNode::Self *self)
{
  *(uint32_t *)self = 0;
  return self;
}


// ============================================================================
// Address:   0xf2e000 (size: 13 bytes)
// Symbol:    _ZNK6glitch5scene17CSkyDomeSceneNode5cloneEv
// Demangled: glitch::scene::CSkyDomeSceneNode::clone(void)const
// ============================================================================
glitch::scene::CSkyDomeSceneNode::Self *glitch::scene::CSkyDomeSceneNode::clone(
        glitch::scene::CSkyDomeSceneNode::Self *self)
{
  *(uint32_t *)self = 0;
  return self;
}


// ============================================================================
// Address:   0xf2e010 (size: 107 bytes)
// Symbol:    _ZNK6glitch5scene14CMeshSceneNode11getMaterialEj
// Demangled: glitch::scene::CMeshSceneNode::getMaterial(unsigned int)const
// ============================================================================
glitch::scene::CMeshSceneNode::Self *glitch::scene::CMeshSceneNode::getMaterial(
        glitch::scene::CMeshSceneNode::Self *self,
        unsigned int a2,
        unsigned int a3)
{
  int v3;

  v3 = *(uint32_t *)(a2 + 260);
  if ( v3 != 0 && (*(int (**)(uint32_t))(*(uint32_t *)v3 + 16))(*(uint32_t *)(a2 + 260)) > a3 )
    (*(void (**)(glitch::scene::CMeshSceneNode::Self *, int, int))(**(uint32_t **)(a2 + 260) + 24))(self, (int)(uintptr_t)(*(uint32_t **)(a2 + 260)), (int)(uintptr_t)(a3));
  else
    *(uint32_t *)self = 0;
  return self;
}


// ============================================================================
// Address:   0xf2e080 (size: 49 bytes)
// Symbol:    _ZNK6glitch5scene17CSkyCubeSceneNode11getMaterialEj
// Demangled: glitch::scene::CSkyCubeSceneNode::getMaterial(unsigned int)const
// ============================================================================
glitch::scene::CSkyCubeSceneNode::Self *glitch::scene::CSkyCubeSceneNode::getMaterial(
        glitch::scene::CSkyCubeSceneNode::Self *self,
        unsigned int a2,
        int a3)
{
  glitch::scene::CSkyCubeSceneNode::Self *result;
  volatile int32_t *v4;

  result = self;
  if ( a3 != 0 )
  {
    *(uint32_t *)self = 0;
  }
  else
  {
    v4 = *(volatile int32_t **)(a2 + 288);
    *(uint32_t *)self = (uint32_t)(uintptr_t)(v4);
    if ( v4 != nullptr )
      __sync_add_and_fetch(v4, 1u);
  }
  return result;
}


// ============================================================================
// Address:   0xf2e0c0 (size: 236 bytes)
// Symbol:    _ZN6glitch5scene22CShadowVolumeSceneNode27onRegisterSceneNodeInternalEPKv
// Demangled: glitch::scene::CShadowVolumeSceneNode::onRegisterSceneNodeInternal(void const*)
// ============================================================================
int glitch::scene::CShadowVolumeSceneNode::onRegisterSceneNodeInternal(
        glitch::scene::CShadowVolumeSceneNode::Self *self,
        const void *a2)
{
  int v2;
  typedef glitch::video::CMaterial::Self *_g4_t_v4;
  typedef glitch::video::CMaterial::Self *_g4_t_v5[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v4)) > _g4_s0 ? (8u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 8u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v4 = nullptr;
  (*(void (**)(uint32_t, glitch::scene::CShadowVolumeSceneNode::Self *, const void *, glitch::video::CMaterial::Self **, int, int, uint32_t, int))(**(uint32_t **)(*((uint32_t *)self + 58) + 44) + 8))(
    *(uint32_t *)(*((uint32_t *)self + 58) + 44),
    self,
    a2,
    &v4,
    1,
    6,
    0,
    0x7FFFFFFF);
  sub_5ED4F0(&v4);
  if ( *((uint8_t *)self + 260) == 0 )
  {
    v2 = *((uint32_t *)self + 58);
    v5[0] = nullptr;
    (*(void (**)(uint32_t, glitch::scene::CShadowVolumeSceneNode::Self *, const void *, glitch::video::CMaterial::Self **, int, int, uint32_t, int))(**(uint32_t **)(v2 + 44) + 8))(
      *(uint32_t *)(v2 + 44),
      self,
      a2,
      v5,
      2,
      6,
      0,
      0x7FFFFFFF);
    sub_5ED4F0(v5);
  }
  return 1;
}


// ============================================================================
// Address:   0xf2e1b0 (size: 269 bytes)
// Symbol:    _ZN6glitch5scene28CShadowVolumeStaticSceneNode27onRegisterSceneNodeInternalEPKv
// Demangled: glitch::scene::CShadowVolumeStaticSceneNode::onRegisterSceneNodeInternal(void const*)
// ============================================================================
int glitch::scene::CShadowVolumeStaticSceneNode::onRegisterSceneNodeInternal(
        glitch::scene::CShadowVolumeStaticSceneNode::Self *self,
        const void *a2)
{
  int v2;
  int v4;
  int v5;
  typedef glitch::video::CMaterial::Self *_g4_t_v6;
  typedef glitch::video::CMaterial::Self *_g4_t_v7[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v7)) > _g4_s1 ? (12u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);

  v2 = 0;
  if ( *((uint32_t *)self + 79) != 0 )
  {
    v4 = *((uint32_t *)self + 58);
    v6 = nullptr;
    (*(void (**)(uint32_t, glitch::scene::CShadowVolumeStaticSceneNode::Self *, const void *, glitch::video::CMaterial::Self **, int, int, uint32_t, int))(**(uint32_t **)(v4 + 44) + 8))(
      *(uint32_t *)(v4 + 44),
      self,
      a2,
      &v6,
      1,
      6,
      0,
      0x7FFFFFFF);
    v2 = 1;
    sub_5ED4F0(&v6);
    if ( *((uint8_t *)self + 349) == 0 )
    {
      v5 = *((uint32_t *)self + 58);
      v7[0] = nullptr;
      (*(void (**)(uint32_t, glitch::scene::CShadowVolumeStaticSceneNode::Self *, const void *, glitch::video::CMaterial::Self **, int, int, uint32_t, int))(**(uint32_t **)(v5 + 44) + 8))(
        *(uint32_t *)(v5 + 44),
        self,
        a2,
        v7,
        2,
        6,
        0,
        0x7FFFFFFF);
      sub_5ED4F0(v7);
    }
  }
  return v2;
}


// ============================================================================
// Address:   0xf2e2c0 (size: 161 bytes)
// Symbol:    _ZN6glitch5scene16CCameraSceneNode27onRegisterSceneNodeInternalEPKv
// Demangled: glitch::scene::CCameraSceneNode::onRegisterSceneNodeInternal(void const*)
// ============================================================================
int glitch::scene::CCameraSceneNode::onRegisterSceneNodeInternal(
        glitch::scene::CCameraSceneNode::Self *self,
        const void *a2)
{
  int v2;
  int v4;
  typedef glitch::video::CMaterial::Self *_g4_t_v5;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v5)) > _g4_s0 ? (12u + sizeof(_g4_t_v5)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  (*(void (**)(glitch::scene::CCameraSceneNode::Self *))(*(uint32_t *)self + 384))(self);
  v2 = *((uint32_t *)self + 58);
  if ( self == *(glitch::scene::CCameraSceneNode::Self **)(v2 + 228) )
  {
    v4 = *(uint32_t *)(v2 + 44);
    v5 = nullptr;
    (*(void (**)(int, glitch::scene::CCameraSceneNode::Self *, const void *, glitch::video::CMaterial::Self **, uint32_t, uint32_t, uint32_t, int))(*(uint32_t *)v4 + 8))(
      v4,
      self,
      a2,
      &v5,
      0,
      0,
      0,
      0x7FFFFFFF);
    sub_5ED4F0(&v5);
  }
  return 1;
}


// ============================================================================
// Address:   0xf2e3e0 (size: 161 bytes)
// Symbol:    _ZN6glitch5scene22CShadowVolumeSceneNode4saveEPKcbRKNS_4core8CMatrix4IfEE
// Demangled: glitch::scene::CShadowVolumeSceneNode::save(char const*,bool,glitch::core::CMatrix4<float> const&)
// ============================================================================
int glitch::scene::CShadowVolumeSceneNode::save(
        glitch::scene::CShadowVolumeSceneNode::Self *self,
        glf::CrcChecker::Self *a2,
        bool a3,
        const glitch::core::CMatrix4<float> *a4)
{
  int v4;
  volatile int32_t *v6[4];

  glitch::io::createWriteFile((glitch::io::Self *)v6, a2, false, false);
  v4 = (*(int (**)(glitch::scene::CShadowVolumeSceneNode::Self *, volatile int32_t **, bool, const glitch::core::CMatrix4<float> *, uint32_t))(*(uint32_t *)self + 300))(
         self,
         v6,
         a3,
         a4,
         0);
  if ( v6[0] != nullptr )
    sub_5459C0(v6[0]);
  return v4;
}


// ============================================================================
// Address:   0xf2e490 (size: 150 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager9saveSceneEPKcPNS0_24ISceneUserDataSerializerE
// Demangled: glitch::scene::CSceneManager::saveScene(char const*,glitch::scene::ISceneUserDataSerializer *)
// ============================================================================
int glitch::scene::CSceneManager::saveScene(uint32_t **a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_f2e490)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}


// ============================================================================
// Address:   0xf2e530 (size: 399 bytes)
// Symbol:    _ZN6glitch5scene28CShadowVolumeStaticSceneNode4saveEPKcbRKNS_4core8CMatrix4IfEE
// Demangled: glitch::scene::CShadowVolumeStaticSceneNode::save(char const*,bool,glitch::core::CMatrix4<float> const&)
// ============================================================================
int glitch::scene::CShadowVolumeStaticSceneNode::save(
        glitch::scene::CShadowVolumeStaticSceneNode::Self *self,
        char *a2)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  typedef volatile int32_t *_g4_t_v13;
  typedef char _g4_t_v14[17];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (4u + sizeof(_g4_t_v13)) > _g4_s0 ? (4u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (11u + sizeof(_g4_t_v14)) > _g4_s1 ? (11u + sizeof(_g4_t_v14)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 4u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 11u);

  glitch::io::createWriteFile((glitch::io::Self *)&v13, (glf::CrcChecker::Self *)a2, false, false);
  strcpy(v14, "STSV");
  v3 = (*(int (**)(volatile int32_t *, char *, int))(*v13 + 12))(v13, v14, 4);
  v4 = (*(int (**)(volatile int32_t *, char *, int))(*v13 + 12))(v13, (char *)self + 348, 1) + v3;
  v5 = (*(int (**)(volatile int32_t *, char *, int))(*v13 + 12))(v13, (char *)self + 324, 24) + v4;
  v6 = (*(int (**)(volatile int32_t *, char *, int))(*v13 + 12))(v13, (char *)self + 316, 4) + v5;
  v7 = (*(int (**)(volatile int32_t *, uint32_t, int))(*v13 + 12))(
         v13,
         *((uint32_t *)self + 67),
         12 * *((uint32_t *)self + 79))
     + v6;
  v8 = (*(int (**)(volatile int32_t *, char *, int))(*v13 + 12))(v13, (char *)self + 312, 4) + v7;
  v9 = (*(int (**)(volatile int32_t *, uint32_t, int))(*v13 + 12))(
         v13,
         *((uint32_t *)self + 68),
         2 * *((uint32_t *)self + 78))
     + v8;
  v10 = (*(int (**)(volatile int32_t *, char *, int))(*v13 + 12))(v13, (char *)self + 320, 2) + v9;
  v11 = (*(int (**)(volatile int32_t *, char *, int))(*v13 + 12))(v13, (char *)self + 322, 2) + v10;
  if ( v13 != nullptr )
    sub_5459C0(v13);
  return v11;
}


// ============================================================================
// Address:   0xf2e6c0 (size: 200 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode19removeChildInternalERKN5boost13intrusive_ptrIS1_EEb
// Demangled: glitch::scene::ISceneNode::removeChildInternal(boost::intrusive_ptr<glitch::scene::ISceneNode> const&,bool)
// ============================================================================
int glitch::scene::ISceneNode::removeChildInternal(int a1, int **a2)
{
  int result;
  int *v3;
  int v4;
  uint32_t *v5;
  int v6;
  int v7;
  int *v8;
  int v9;
  int *v10;

  result = 0;
  v3 = *a2;
  if ( (*a2)[52] == a1 )
  {
    v4 = v3[1];
    if ( v4 != 0 )
    {
      v5 = (uint32_t *)v3[2];
      *v5 = v4;
      *(uint32_t *)(v4 + 4) = (uint32_t)(uintptr_t)(v5);
    }
    v6 = *v3;
    v3[1] = 0;
    v3[2] = 0;
    v3[52] = 0;
    sub_5459C0((int *)((char *)v3 + *(uint32_t *)(v6 - 16)));
    v7 = *(uint32_t *)(a1 + 232);
    result = 1;
    if ( v7 != 0 )
    {
      v10 = *a2;
      v8 = *(int **)(v7 + 32);
      if ( *(int **)(v7 + 36) != v8 )
      {
        do
        {
          v9 = *v8++;
          (*(void (**)(int, int, int *))(*(uint32_t *)v9 + 24))(v9, a1, v10);
        }
        while ( v8 != *(int **)(v7 + 36) );
        return 1;
      }
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf2e790 (size: 191 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode14removeAnimatorERKN5boost13intrusive_ptrINS0_18ISceneNodeAnimatorEEE
// Demangled: glitch::scene::ISceneNode::removeAnimator(boost::intrusive_ptr<glitch::scene::ISceneNodeAnimator> const&)
// ============================================================================
void glitch::scene::ISceneNode::removeAnimator(int a1, uint32_t *a2)
{
  uint32_t *v2;
  int v3;
  uint32_t *v4;
  int v5;
  int *i;
  int v7;

  v2 = *(uint32_t **)(a1 + 220);
  if ( v2 != (uint32_t *)(a1 + 220) )
  {
    v3 = v2[2];
    if ( v3 == *a2 )
    {
LABEL_7:
      (*(void (**)(int, int))(*(uint32_t *)v3 + 48))(v3, a1);
      sub_1901940(v2);
      v4 = (uint32_t *)v2[2];
      if ( v4 != nullptr )
        sub_5459C0((uint32_t *)((char *)v4 + *(uint32_t *)(*v4 - 12)));
      gll_operator_delete_arr((int)(uintptr_t)(v2));
      v5 = *(uint32_t *)(a1 + 232);
      if ( v5 != 0 )
      {
        for ( i = *(int **)(v5 + 32); i != *(int **)(v5 + 36); ++i )
        {
          v7 = *i;
          (*(void (**)(int, uint32_t, int))(*(uint32_t *)v7 + 24))(v7, 0, a1);
        }
      }
    }
    else
    {
      while ( 1 )
      {
        v2 = (uint32_t *)*v2;
        if ( v2 == (uint32_t *)(a1 + 220) )
          break;
        v3 = v2[2];
        if ( v3 == *a2 )
          goto LABEL_7;
      }
    }
  }
}


// ============================================================================
// Address:   0xf2e850 (size: 182 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager9loadSceneEPKcPNS0_24ISceneUserDataSerializerE
// Demangled: glitch::scene::CSceneManager::loadScene(char const*,glitch::scene::ISceneUserDataSerializer *)
// ============================================================================
int glitch::scene::CSceneManager::loadScene(int a1, int a2, int a3)
{
  int v3;
  int result;
  typedef int _g4_t_v5;
  typedef uint8_t _g4_t_v6;
  typedef int _g4_t_v7;
  typedef volatile int32_t *_g4_t_v8[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v5)) > _g4_s0 ? (8u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v6)) > _g4_s1 ? (8u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v7)) > _g4_s2 ? (12u + sizeof(_g4_t_v7)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v8)) > _g4_s3 ? (16u + sizeof(_g4_t_v8)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 8u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);

  v8[6] = &a1;
  v3 = a1;
  v7 = a3;
  v5 = a2;
  (*(void (**)(volatile int32_t **, int, int))(**(uint32_t **)(a1 + 24) + 12))(v8, (int)(uintptr_t)(*(uint32_t **)(a1 + 24)), (int)(uintptr_t)(a2));
  if ( v8[0] != nullptr )
  {
    result = (*(int (**)(int, volatile int32_t **, int))(*(uint32_t *)v3 + 112))(v3, v8, v7);
  }
  else
  {
    glitch::os::Printer::log((int)(uintptr_t)("Unable to open scene file"), v5, 3);
    result = 0;
  }
  if ( v8[0] != nullptr )
  {
    v6 = result;
    sub_5459C0(v8[0]);
    return v6;
  }
  return result;
}


// ============================================================================
// Address:   0xf2e910 (size: 86 bytes)
// Symbol:    _ZN6glitch5scene22CShadowVolumeSceneNode13setShadowMeshERKN5boost13intrusive_ptrIKNS0_5IMeshEEE
// Demangled: glitch::scene::CShadowVolumeSceneNode::setShadowMesh(boost::intrusive_ptr<glitch::scene::IMesh const> const&)
// ============================================================================
int glitch::scene::CShadowVolumeSceneNode::setShadowMesh(int a1, int *a2)
{
  int result;
  volatile int32_t *v3;

  result = *a2;
  if ( *a2 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(result + 4), 1u);
  v3 = *(volatile int32_t **)(a1 + 300);
  *(uint32_t *)(a1 + 300) = result;
  if ( v3 != nullptr )
    result = sub_5459C0(v3);
  *(uint8_t *)(a1 + 341) = 1;
  return result;
}


// ============================================================================
// Address:   0xf2e970 (size: 65 bytes)
// Symbol:    _ZN6glitch5scene14CMeshSceneNode7setMeshERKN5boost13intrusive_ptrINS0_5IMeshEEE
// Demangled: glitch::scene::CMeshSceneNode::setMesh(boost::intrusive_ptr<glitch::scene::IMesh> const&)
// ============================================================================
int glitch::scene::CMeshSceneNode::setMesh(int a1, int *a2)
{
  int result;
  volatile int32_t *v3;

  result = *a2;
  if ( *a2 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(result + 4), 1u);
  v3 = *(volatile int32_t **)(a1 + 260);
  *(uint32_t *)(a1 + 260) = result;
  if ( v3 != nullptr )
    return sub_5459C0(v3);
  return result;
}


// ============================================================================
// Address:   0xf2e9c0 (size: 105 bytes)
// Symbol:    _ZN6glitch5scene21CMetaTriangleSelectorD2Ev
// Demangled: glitch::scene::CMetaTriangleSelector::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch5scene21CMetaTriangleSelectorD1Ev'
void glitch::scene::CMetaTriangleSelector::Destroy(glitch::scene::CMetaTriangleSelector::Self *self)
{
  volatile int32_t **v1;
  volatile int32_t **v2;

  v1 = *((volatile int32_t ***)self + 3);
  v2 = *((volatile int32_t ***)self + 2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2085CA8);
  if ( v1 != v2 )
  {
    do
    {
      if ( *v2 != nullptr )
        sub_5459C0(*v2);
      ++v2;
    }
    while ( v1 != v2 );
    v2 = *((volatile int32_t ***)self + 2);
  }
  if ( v2 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v2));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xf2ea30 (size: 56 bytes)
// Symbol:    _ZN6glitch5scene21CMetaTriangleSelectorD0Ev
// Demangled: glitch::scene::CMetaTriangleSelector::Destroy()
// ============================================================================
void glitch::scene::CMetaTriangleSelector::DestroyDeleting(glitch::scene::CMetaTriangleSelector::Self *self)
{
  glitch::scene::CMetaTriangleSelector::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xf2ea70 (size: 65 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode19setTriangleSelectorERKN5boost13intrusive_ptrINS0_17ITriangleSelectorEEE
// Demangled: glitch::scene::ISceneNode::setTriangleSelector(boost::intrusive_ptr<glitch::scene::ITriangleSelector> const&)
// ============================================================================
int glitch::scene::ISceneNode::setTriangleSelector(int a1, int *a2)
{
  int result;
  volatile int32_t *v3;

  result = *a2;
  if ( *a2 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(result + 4), 1u);
  v3 = *(volatile int32_t **)(a1 + 240);
  *(uint32_t *)(a1 + 240) = result;
  if ( v3 != nullptr )
    return sub_5459C0(v3);
  return result;
}


// ============================================================================
// Address:   0xf2eac0 (size: 452 bytes)
// Symbol:    _ZN6glitch5scene19CStreamingSceneNode9onAnimateEf
// Demangled: glitch::scene::CStreamingSceneNode::onAnimate(float)
// ============================================================================
int glitch::scene::CStreamingSceneNode::onAnimate(glitch::scene::CStreamingSceneNode::Self *self)
{
  int *i;
  int v2;
  int j;
  int v4;
  int result;
  uint32_t *v6;
  typedef uint32_t *_g4_t_v7;
  typedef int _g4_t_v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v8)) > _g4_s1 ? (4u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v9)) > _g4_s2 ? (8u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v10)) > _g4_s3 ? (12u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v11)) > _g4_s4 ? (16u + sizeof(_g4_t_v11)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v12)) > _g4_s5 ? (20u + sizeof(_g4_t_v12)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 16u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 20u);

  v7 = *((uint32_t **)self + 79);
  if ( v7 != nullptr )
  {
    __sync_add_and_fetch((uint32_t *)((char *)v7 + *(uint32_t *)(*v7 - 16) + 4), 1u);
    v8 = *((uint32_t *)self + 80);
    v9 = *((uint32_t *)self + 81);
    v10 = *((uint32_t *)self + 82);
    v11 = *((uint32_t *)self + 83);
    v12 = *((uint32_t *)self + 84);
    (*(void (**)(uint32_t *))(*v7 + 384))(v7);
  }
  else
  {
    v8 = *((uint32_t *)self + 80);
    v9 = *((uint32_t *)self + 81);
    v10 = *((uint32_t *)self + 82);
    v11 = *((uint32_t *)self + 83);
    v12 = *((uint32_t *)self + 84);
    v6 = *(uint32_t **)(*((uint32_t *)self + 58) + 228);
    if ( v6 != nullptr )
    {
      __sync_add_and_fetch((uint32_t *)((char *)v6 + *(uint32_t *)(*v6 - 16) + 4), 1u);
      v7 = v6;
    }
    else
    {
      v7 = nullptr;
    }
  }
  if ( glf::Mutex::TryLock((pthread_mutex_t **)(*((uint32_t *)self + 71) + 8)) )
  {
    for ( i = *((int **)self + 75); i != *((int **)self + 76); ++i )
    {
      v2 = *i;
      (*(void (**)(int, uint32_t *))(*(uint32_t *)v2 + 8))(v2, v7);
    }
    for ( j = *((uint32_t *)self + 72); j != *((uint32_t *)self + 73); j += 8 )
    {
      v4 = *(uint32_t *)(j + 4);
      (*(void (**)(int))(*(uint32_t *)v4 + 8))(v4);
    }
    (*(void (**)(uint32_t))(**(uint32_t **)(*((uint32_t *)self + 78) + 4) + 52))(*(uint32_t *)(*((uint32_t *)self + 78) + 4));
    glf::Mutex::Unlock((pthread_mutex_t **)(*((uint32_t *)self + 71) + 8));
  }
  glitch::streaming::CStreamingPackage::process(*((uint32_t *)self + 78), (int)(uintptr_t)(&v7));
  result = (int)(uintptr_t)(v7);
  if ( v7 != nullptr )
    return sub_5459C0((uint32_t *)((char *)v7 + *(uint32_t *)(*v7 - 16)));
  return result;
}


// ============================================================================
// Address:   0xf2ee00 (size: 501 bytes)
// Symbol:    _ZN6glitch5scene22CShadowVolumeSceneNode14renderInternalEPv
// Demangled: glitch::scene::CShadowVolumeSceneNode::renderInternal(void *)
// ============================================================================
glitch::scene::CShadowVolumeSceneNode::Self *glitch::scene::CShadowVolumeSceneNode::renderInternal(
        glitch::scene::CShadowVolumeSceneNode::Self *self,
        char *a2)
{
  glitch::video::IVideoDriver::Self *v2;
  glitch::scene::CShadowVolumeSceneNode::Self *result;
  uint32_t *v4;
  glitch::video::CMaterialVertexAttributeMap::Self **v5;
  uint32_t *v6;
  int v7;
  glitch::video::CVertexStreams::Self *v8;
  char v9;
  char v10;
  typedef int _g4_t_v11;
  typedef glitch::video::IVideoDriver::Self *_g4_t_v12;
  typedef volatile int32_t *_g4_t_v13;
  typedef int _g4_t_v14;
  typedef volatile int32_t *_g4_t_v15;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v11)) > _g4_s0 ? (12u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v12)) > _g4_s1 ? (20u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v13)) > _g4_s2 ? (24u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v14)) > _g4_s3 ? (32u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v15)) > _g4_s4 ? (36u + sizeof(_g4_t_v15)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 20u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 24u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 32u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 36u);

  v2 = *(glitch::video::IVideoDriver::Self **)(*((uint32_t *)self + 58) + 16);
  result = *((glitch::scene::CShadowVolumeSceneNode::Self **)self + 68);
  if ( *((glitch::scene::CShadowVolumeSceneNode::Self **)self + 66) != result && v2 != nullptr )
  {
    v4 = (uint32_t *)(*(int (**)(uint32_t))(**((uint32_t **)self + 52) + 72))(*((uint32_t *)self + 52));
    glitch::video::IVideoDriver::setTransform(v2, 2, v4, 0);
    if ( a2 == (char *)(uintptr_t)((uint8_t *)&dword_0 + 1) )
    {
      if ( *((uint8_t *)self + 342) != 0 )
        v10 = glitch::scene::IShadowVolumeSceneNode::TechniqueZFail;
      else
        v10 = glitch::scene::IShadowVolumeSceneNode::TechniqueZPass;
      *(uint8_t *)(glitch::scene::IShadowVolumeSceneNode::Material + 8) = v10;
    }
    else if ( a2 == (char *)(uintptr_t)((uint8_t *)&dword_0 + 2) )
    {
      if ( *((uint8_t *)self + 342) != 0 )
        v9 = (char)(uintptr_t)((*(uint8_t *)unk_20C2811));
      else
        v9 = (char)(uintptr_t)((*(uint8_t *)unk_20C2821));
      *(uint8_t *)(glitch::scene::IShadowVolumeSceneNode::Material + 8) = v9;
    }
    v14 = 0;
    glitch::video::IVideoDriver::setMaterial(
      v2,
      (glitch::video::CMaterial::Self **)&glitch::scene::IShadowVolumeSceneNode::Material,
      (volatile int32_t **)&v14);
    v5 = (glitch::video::CMaterialVertexAttributeMap::Self **)v14;
    if ( v14 != 0 && __sync_fetch_and_add((volatile int32_t *)v14, 0xFFFFFFFF) == 1 )
    {
      v11 = (int)(uintptr_t)(v5);
      glitch::video::CMaterialVertexAttributeMap::Destroy(v5);
      gll_operator_delete_arr(v11);
    }
    result = *((glitch::scene::CShadowVolumeSceneNode::Self **)self + 66);
    if ( result != *((glitch::scene::CShadowVolumeSceneNode::Self **)self + 68) )
    {
      v12 = v2;
      v6 = *((uint32_t **)self + 66);
      do
      {
        v13 = (volatile int32_t *)v6[9];
        if ( v13 != nullptr )
          __sync_add_and_fetch(v13, 1u);
        v7 = *(uint32_t *)v12;
        v15 = nullptr;
        (*(void (**)(glitch::video::IVideoDriver::Self *, volatile int32_t **, uint32_t *, uint32_t, volatile int32_t **))(v7 + 60))(
          v12,
          &v13,
          v6 + 12,
          0,
          &v15);
        if ( v15 != nullptr )
          sub_5459C0(v15);
        v8 = (glitch::video::CVertexStreams::Self *)v13;
        if ( v13 != nullptr && __sync_fetch_and_add(v13, 0xFFFFFFFF) == 1 )
        {
          glitch::video::CVertexStreams::Destroy(v8);
          gll_operator_delete_arr((int)(uintptr_t)(v8));
        }
        result = self;
        v6 = (uint32_t *)*v6;
      }
      while ( v6 != *((uint32_t **)self + 68) );
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf2f000 (size: 104 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager5clearEv
// Demangled: glitch::scene::CSceneManager::clear(void)
// ============================================================================
volatile int32_t **glitch::scene::CSceneManager::clear(glitch::scene::CSceneManager::Self *self)
{
  volatile int32_t **v1;
  volatile int32_t **v2;
  volatile int32_t **v4;

  (*(void (**)(uint32_t))(**((uint32_t **)self + 1) + 128))(*((uint32_t *)self + 1));
  v1 = *((volatile int32_t ***)self + 40);
  v4 = *((volatile int32_t ***)self + 39);
  if ( v4 != v1 )
  {
    v2 = *((volatile int32_t ***)self + 39);
    do
    {
      if ( *v2 != nullptr )
        sub_5459C0(*v2);
      ++v2;
    }
    while ( v1 != v2 );
  }
  *((uint32_t *)self + 40) = (uint32_t)(uintptr_t)(v4);
  return v4;
}


// ============================================================================
// Address:   0xf2f070 (size: 442 bytes)
// Symbol:    _ZN6glitch5scene28CShadowVolumeStaticSceneNode14renderInternalEPv
// Demangled: glitch::scene::CShadowVolumeStaticSceneNode::renderInternal(void *)
// ============================================================================
int32_t glitch::scene::CShadowVolumeStaticSceneNode::renderInternal(
        glitch::scene::CShadowVolumeStaticSceneNode::Self *self,
        char *a2)
{
  return (int32_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_f2f070)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


// ============================================================================
// Address:   0xf2f230 (size: 199 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode15removeAnimatorsEv
// Demangled: glitch::scene::ISceneNode::removeAnimators(void)
// ============================================================================
char *glitch::scene::ISceneNode::removeAnimators(glitch::scene::ISceneNode::Self *self)
{
  char *v1;
  uint32_t *v2;
  char *v3;
  int v4;
  char *result;
  int *i;
  int v7;
  char *v8;

  v1 = *((char **)self + 55);
  v8 = (char *)self + 220;
  if ( v1 != (char *)self + 220 )
  {
    do
    {
      (*(void (**)(uint32_t *, glitch::scene::ISceneNode::Self *))(**((uint32_t **)v1 + 2) + 48))(
        *((uint32_t **)v1 + 2),
        self);
      v1 = *(char **)v1;
    }
    while ( v1 != v8 );
    v1 = *((char **)self + 55);
  }
  if ( v8 != v1 )
  {
    while ( 1 )
    {
      v2 = *((uint32_t **)v1 + 2);
      v3 = *(char **)v1;
      if ( v2 != nullptr )
        sub_5459C0((uint32_t *)((char *)v2 + *(uint32_t *)(*v2 - 12)));
      gll_operator_delete_arr((int)(uintptr_t)(v1));
      if ( v3 == v8 )
        break;
      v1 = v3;
    }
  }
  v4 = *((uint32_t *)self + 58);
  result = (char *)self + 220;
  *((uint32_t *)self + 55) = (uint32_t)(uintptr_t)(v8);
  *((uint32_t *)self + 56) = (uint32_t)(uintptr_t)(v8);
  if ( v4 != 0 )
  {
    for ( i = *(int **)(v4 + 32);
          i != *(int **)(v4 + 36);
          result = (char *)(*(int (**)(int, uint32_t, glitch::scene::ISceneNode::Self *))(*(uint32_t *)v7 + 24))(
                             v7,
                             0,
                             self) )
    {
      v7 = *i++;
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf2f5a0 (size: 7 bytes)
// Symbol:    _ZThn4_N6glitch5scene19CBillboardSceneNode14renderInternalEPv
// Demangled: g4_thunk_0xf2f5a0_25(void *)
// ============================================================================
int g4_thunk_0xf2f5a0_26(
        glitch::scene::CBillboardSceneNode::Self *self,
        void *a2)
{
  return (int)(uintptr_t)glitch::scene::CBillboardSceneNode::renderInternal(
           (glitch::scene::CBillboardSceneNode::Self *)((char *)self - 4),
           a2);
}


// ============================================================================
// Address:   0xf2f5b0 (size: 2924 bytes)
// Symbol:    _ZN6glitch5scene19CBillboardSceneNode14renderInternalEPv
// Demangled: glitch::scene::CBillboardSceneNode::renderInternal(void *)
// ============================================================================
volatile int32_t *glitch::scene::CBillboardSceneNode::renderInternal(
        glitch::scene::CBillboardSceneNode::Self *self,
        volatile int32_t *a2)
{
  volatile int32_t *result;
  uint8_t *v3;
  int v4;
  float *v5;
  int v6;
  float *v7;
  float v8; // xmm1_4
  float v9; // xmm2_4
  float v10; // xmm3_4
  float *v11;
  float *v12;
  float v13; // xmm3_4
  float v14; // xmm2_4
  float v15; // xmm1_4
  float v16; // xmm0_4
  float v17; // xmm4_4
  float v18; // xmm0_4
  float v19; // xmm5_4
  float v20; // xmm6_4
  float v21; // xmm0_4
  float v22; // xmm7_4
  float v23; // xmm0_4
  float v24; // xmm0_4
  float v25; // xmm0_4
  float v26; // xmm4_4
  float v27; // xmm6_4
  float v28; // xmm5_4
  float v29; // xmm7_4
  float v30; // xmm5_4
  float v31; // xmm5_4
  float v32; // xmm1_4
  float v33; // xmm3_4
  float v34; // xmm2_4
  float v35; // xmm6_4
  float v36; // xmm0_4
  float v37; // xmm5_4
  float v38; // xmm1_4
  float v39; // xmm4_4
  float v40; // xmm3_4
  float v41; // xmm3_4
  float v42; // xmm1_4
  float v43; // xmm2_4
  float v44; // xmm6_4
  float v45; // xmm2_4
  float v46; // xmm4_4
  float v47; // xmm2_4
  float v48; // xmm5_4
  float v49; // xmm5_4
  float v50; // xmm4_4
  float v51; // xmm3_4
  float v52; // xmm2_4
  float v53; // xmm7_4
  float v54; // xmm6_4
  float v55; // xmm2_4
  float v56; // xmm4_4
  float v57; // xmm4_4
  float v58; // xmm3_4
  float v59; // xmm5_4
  float v60; // xmm6_4
  float v61; // xmm3_4
  float v62; // xmm4_4
  float v63; // xmm2_4
  float v64; // xmm7_4
  float v65; // xmm6_4
  float v66; // xmm2_4
  float v67; // xmm4_4
  float v68; // xmm4_4
  float v69; // xmm2_4
  float v70; // xmm5_4
  float v71; // xmm5_4
  float v72; // xmm4_4
  float v73; // xmm3_4
  float v74; // xmm6_4
  float v75; // xmm4_4
  glitch::video::CMaterialVertexAttributeMap::Self **v76;
  volatile int32_t *v77;
  int v78;
  glitch::video::CVertexStreams::Self *v79;
  float *v80;
  float *v81;
  typedef char *_g4_t_v82;
  typedef float _g4_t_v83;
  typedef float _g4_t_v84;
  typedef float _g4_t_v85;
  typedef float _g4_t_v86;
  typedef float _g4_t_v87;
  typedef float _g4_t_v88;
  typedef float _g4_t_v89;
  typedef float _g4_t_v90;
  typedef float _g4_t_v91;
  typedef float _g4_t_v92;
  typedef float _g4_t_v93;
  typedef float _g4_t_v94;
  typedef float _g4_t_v95;
  typedef glitch::video::IVideoDriver::Self *_g4_t_v96;
  typedef float _g4_t_v97;
  typedef float _g4_t_v98;
  typedef float _g4_t_v99;
  typedef float _g4_t_v100;
  typedef float _g4_t_v101;
  typedef float _g4_t_v102;
  typedef float _g4_t_v103;
  typedef glitch::video::CVertexStreams::Self *_g4_t_v104;
  typedef int _g4_t_v105;
  typedef volatile int32_t *_g4_t_v106;
  typedef volatile int32_t *_g4_t_v107;
  typedef __m128i _g4_t_v108;
  typedef int16_t _g4_t_v109;
  typedef int16_t _g4_t_v110;
  enum : size_t {
    _g4_s0 = 304u,
    _g4_s1 = (12u + sizeof(_g4_t_v82)) > _g4_s0 ? (12u + sizeof(_g4_t_v82)) : _g4_s0,
    _g4_s2 = (112u + sizeof(_g4_t_v83)) > _g4_s1 ? (112u + sizeof(_g4_t_v83)) : _g4_s1,
    _g4_s3 = (120u + sizeof(_g4_t_v84)) > _g4_s2 ? (120u + sizeof(_g4_t_v84)) : _g4_s2,
    _g4_s4 = (124u + sizeof(_g4_t_v85)) > _g4_s3 ? (124u + sizeof(_g4_t_v85)) : _g4_s3,
    _g4_s5 = (128u + sizeof(_g4_t_v86)) > _g4_s4 ? (128u + sizeof(_g4_t_v86)) : _g4_s4,
    _g4_s6 = (132u + sizeof(_g4_t_v87)) > _g4_s5 ? (132u + sizeof(_g4_t_v87)) : _g4_s5,
    _g4_s7 = (136u + sizeof(_g4_t_v88)) > _g4_s6 ? (136u + sizeof(_g4_t_v88)) : _g4_s6,
    _g4_s8 = (140u + sizeof(_g4_t_v89)) > _g4_s7 ? (140u + sizeof(_g4_t_v89)) : _g4_s7,
    _g4_s9 = (140u + sizeof(_g4_t_v90)) > _g4_s8 ? (140u + sizeof(_g4_t_v90)) : _g4_s8,
    _g4_s10 = (140u + sizeof(_g4_t_v91)) > _g4_s9 ? (140u + sizeof(_g4_t_v91)) : _g4_s9,
    _g4_s11 = (144u + sizeof(_g4_t_v92)) > _g4_s10 ? (144u + sizeof(_g4_t_v92)) : _g4_s10,
    _g4_s12 = (144u + sizeof(_g4_t_v93)) > _g4_s11 ? (144u + sizeof(_g4_t_v93)) : _g4_s11,
    _g4_s13 = (148u + sizeof(_g4_t_v94)) > _g4_s12 ? (148u + sizeof(_g4_t_v94)) : _g4_s12,
    _g4_s14 = (148u + sizeof(_g4_t_v95)) > _g4_s13 ? (148u + sizeof(_g4_t_v95)) : _g4_s13,
    _g4_s15 = (152u + sizeof(_g4_t_v96)) > _g4_s14 ? (152u + sizeof(_g4_t_v96)) : _g4_s14,
    _g4_s16 = (156u + sizeof(_g4_t_v97)) > _g4_s15 ? (156u + sizeof(_g4_t_v97)) : _g4_s15,
    _g4_s17 = (156u + sizeof(_g4_t_v98)) > _g4_s16 ? (156u + sizeof(_g4_t_v98)) : _g4_s16,
    _g4_s18 = (156u + sizeof(_g4_t_v99)) > _g4_s17 ? (156u + sizeof(_g4_t_v99)) : _g4_s17,
    _g4_s19 = (160u + sizeof(_g4_t_v100)) > _g4_s18 ? (160u + sizeof(_g4_t_v100)) : _g4_s18,
    _g4_s20 = (160u + sizeof(_g4_t_v101)) > _g4_s19 ? (160u + sizeof(_g4_t_v101)) : _g4_s19,
    _g4_s21 = (160u + sizeof(_g4_t_v102)) > _g4_s20 ? (160u + sizeof(_g4_t_v102)) : _g4_s20,
    _g4_s22 = (164u + sizeof(_g4_t_v103)) > _g4_s21 ? (164u + sizeof(_g4_t_v103)) : _g4_s21,
    _g4_s23 = (172u + sizeof(_g4_t_v104)) > _g4_s22 ? (172u + sizeof(_g4_t_v104)) : _g4_s22,
    _g4_s24 = (180u + sizeof(_g4_t_v105)) > _g4_s23 ? (180u + sizeof(_g4_t_v105)) : _g4_s23,
    _g4_s25 = (184u + sizeof(_g4_t_v106)) > _g4_s24 ? (184u + sizeof(_g4_t_v106)) : _g4_s24,
    _g4_s26 = (188u + sizeof(_g4_t_v107)) > _g4_s25 ? (188u + sizeof(_g4_t_v107)) : _g4_s25,
    _g4_s27 = (192u + sizeof(_g4_t_v108)) > _g4_s26 ? (192u + sizeof(_g4_t_v108)) : _g4_s26,
    _g4_s28 = (208u + sizeof(_g4_t_v109)) > _g4_s27 ? (208u + sizeof(_g4_t_v109)) : _g4_s27,
    _g4_s29 = (210u + sizeof(_g4_t_v110)) > _g4_s28 ? (210u + sizeof(_g4_t_v110)) : _g4_s28
  };
  alignas(16) uint8_t _g4_sf[_g4_s29];
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 12u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 112u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 120u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 124u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 128u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 132u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 136u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 140u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 140u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 140u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 144u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 144u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 148u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 148u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 152u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 156u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 156u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 156u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 160u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 160u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 160u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 164u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 172u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 180u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 184u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 188u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 192u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 208u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 210u);

  result = *((volatile int32_t **)self + 59);
  v3 = *((uint8_t **)result + 57);
  v96 = *((glitch::video::IVideoDriver::Self **)result + 4);
  if ( v96 != nullptr && v3 != nullptr )
  {
    v4 = *((uint32_t *)self + 1);
    v82 = (char *)self + 4;
    if ( (*((uint8_t *)self + 249) & 8) != 0 )
    {
      v81 = (float *)(*(int (**)(char *))(v4 + 64))(v82);
      v86 = (float)(v81[3] + *v81) * 0.5;
      v87 = (float)(v81[4] + v81[1]) * 0.5;
      v88 = (float)(v81[5] + v81[2]) * 0.5;
    }
    else
    {
      v5 = (float *)(*(int (**)(char *))(v4 + 72))(v82);
      v88 = v5[14];
      v87 = v5[13];
      v86 = v5[12];
    }
    v6 = *(uint32_t *)v3;
    if ( (v3[245] & 8) != 0 )
    {
      v80 = (float *)(*(int (**)(uint8_t *))(v6 + 64))(v3);
      v10 = (float)(v80[3] + *v80) * 0.5;
      v9 = (float)(v80[4] + v80[1]) * 0.5;
      v8 = (float)(v80[5] + v80[2]) * 0.5;
    }
    else
    {
      v7 = (float *)(*(int (**)(uint8_t *))(v6 + 72))(v3);
      v8 = v7[14];
      v9 = v7[13];
      v10 = v7[12];
    }
    v11 = (float *)(*(int (**)(uint8_t *))(*(uint32_t *)v3 + 300))(v3);
    v94 = *v11;
    v92 = v11[1];
    v89 = v11[2];
    v12 = (float *)(*(int (**)(uint8_t *))(*(uint32_t *)v3 + 312))(v3);
    v13 = v10 - v94;
    v14 = v9 - v92;
    v15 = v8 - v89;
    v103 = *v12;
    v97 = v12[2];
    v100 = v12[1];
    v16 = (float)((float)(v14 * v14) + (float)(v13 * v13)) + (float)(v15 * v15);
    if ( v16 != 0.0 )
    {
      v17 = 1.0 / fsqrt(v16);
      v18 = (float)((float)((float)(v16 * v17) * v17) + -3.0) * (float)(v17 * -0.5);
      v13 = v13 * v18;
      v14 = v14 * v18;
      v15 = v15 * v18;
    }
    v19 = (float)(v97 * v13) - (float)(v103 * v15);
    v90 = (float)(v103 * v14) - (float)(v100 * v13);
    v20 = (float)(v100 * v15) - (float)(v97 * v14);
    v21 = (float)((float)(v19 * v19) + (float)(v20 * v20)) + (float)(v90 * v90);
    if ( fsqrt(v21) == 0.0 )
    {
      v19 = *v12;
      v20 = v12[1];
      v21 = (float)((float)(v103 * v103) + (float)(v100 * v100)) + (float)(v97 * v97);
      v90 = v12[2];
    }
    if ( v21 != 0.0 )
    {
      v22 = 1.0 / fsqrt(v21);
      v23 = (float)((float)((float)(v21 * v22) * v22) + -3.0) * (float)(v22 * -0.5);
      v20 = v20 * v23;
      v19 = v19 * v23;
      v90 = v23 * v90;
    }
    v24 = 0.5 * *((float *)self + 66);
    v95 = v20 * v24;
    v91 = v24 * v90;
    v93 = v19 * v24;
    v25 = (float)((float)(v20 * v24) * v14) - (float)((float)(v19 * v24) * v13);
    v26 = (float)(v91 * v13) - (float)(v95 * v15);
    v27 = (float)(v93 * v15) - (float)(v91 * v14);
    v28 = (float)((float)(v26 * v26) + (float)(v27 * v27)) + (float)(v25 * v25);
    if ( v28 != 0.0 )
    {
      v29 = 1.0 / fsqrt(v28);
      v30 = (float)((float)((float)(v28 * v29) * v29) + -3.0) * (float)(v29 * -0.5);
      v27 = v27 * v30;
      v26 = v26 * v30;
      v25 = v25 * v30;
    }
    v31 = 0.5 * *((float *)self + 67);
    v32 = -v15;
    *((float *)self + 83) = v32;
    v33 = -v13;
    *((float *)self + 92) = v32;
    v34 = -v14;
    *((float *)self + 101) = v32;
    v35 = v27 * v31;
    *((float *)self + 110) = v32;
    v98 = v25 * v31;
    v101 = v26 * v31;
    v85 = v95 + v35;
    v36 = *((float *)self + 42);
    v84 = (float)(v26 * v31) + v93;
    v37 = (float)(*((float *)self + 40) * v84) - (float)((float)(v95 + v35) * *((float *)self + 41));
    v38 = (float)(v98 + v91) * *((float *)self + 40);
    *((float *)self + 81) = v33;
    *((float *)self + 90) = v33;
    *((float *)self + 99) = v33;
    v39 = (float)((float)(v95 + v35) * v36) - v38;
    *((float *)self + 108) = v33;
    v40 = (float)(v98 + v91) * *((float *)self + 41);
    v83 = v35;
    *((float *)self + 82) = v34;
    v41 = v40 - (float)(v84 * v36);
    v42 = *((float *)self + 43) + *((float *)self + 43);
    *((float *)self + 91) = v34;
    *((float *)self + 100) = v34;
    *((float *)self + 109) = v34;
    v43 = (float)(*((float *)self + 41) * v37) - (float)(v39 * v36);
    v44 = (float)(v43 + v43) + (float)((float)((float)(v95 + v35) + v86) + (float)(v41 * v42));
    v45 = v39 * v42;
    *((float *)self + 76) = v44;
    v46 = (float)(v39 * *((float *)self + 40)) - (float)(v41 * *((float *)self + 41));
    *((float *)self + 77) = (float)((float)((float)(v41 * v36) - (float)(*((float *)self + 40) * v37))
                                  + (float)((float)(v41 * v36) - (float)(*((float *)self + 40) * v37)))
                          + (float)((float)(v84 + v87) + v45);
    v47 = (float)((float)(v98 + v91) + v88) + (float)(v37 * v42);
    v48 = *((float *)self + 40);
    *((float *)self + 78) = (float)(v46 + v46) + v47;
    v49 = (float)(v48 * (float)(v93 - v101)) - (float)(*((float *)self + 41) * (float)(v95 - v83));
    v50 = (float)((float)(v95 - v83) * v36) - (float)((float)(v91 - v98) * *((float *)self + 40));
    v51 = (float)((float)(v91 - v98) * *((float *)self + 41)) - (float)((float)(v93 - v101) * v36);
    v52 = (float)(*((float *)self + 41) * v49) - (float)(v50 * v36);
    v53 = *((float *)self + 40) * v49;
    v54 = (float)(v52 + v52) + (float)((float)((float)(v95 - v83) + v86) + (float)(v51 * v42));
    v55 = v50 * v42;
    v56 = v50 * *((float *)self + 40);
    *((float *)self + 85) = v54;
    v57 = (float)(v56 - (float)(v51 * *((float *)self + 41))) + (float)(v56 - (float)(v51 * *((float *)self + 41)));
    *((float *)self + 86) = (float)((float)((float)(v51 * v36) - v53) + (float)((float)(v51 * v36) - v53))
                          + (float)((float)((float)(v93 - v101) + v87) + v55);
    *((float *)self + 87) = (float)((float)((float)(v91 - v98) + v88) + (float)(v49 * v42)) + v57;
    v58 = -(float)(v98 + v91);
    v59 = (float)(*((float *)self + 40) * (float)-v84) - (float)(*((float *)self + 41) * (float)-v85);
    v60 = *((float *)self + 40) * v58;
    v61 = (float)(v58 * *((float *)self + 41)) - (float)((float)-v84 * v36);
    v62 = (float)((float)-v85 * v36) - v60;
    v63 = (float)(*((float *)self + 41) * v59) - (float)(v62 * v36);
    v64 = *((float *)self + 40) * v59;
    v65 = (float)(v63 + v63) + (float)((float)(v86 - v85) + (float)(v61 * v42));
    v66 = v62 * v42;
    v67 = v62 * *((float *)self + 40);
    *((float *)self + 103) = v65;
    v68 = (float)(v67 - (float)(v61 * *((float *)self + 41))) + (float)(v67 - (float)(v61 * *((float *)self + 41)));
    *((float *)self + 104) = (float)((float)((float)(v61 * v36) - v64) + (float)((float)(v61 * v36) - v64))
                           + (float)((float)(v87 - v84) + v66);
    v69 = (float)(v88 - (float)(v98 + v91)) + (float)(v59 * v42);
    v70 = *((float *)self + 40);
    *((float *)self + 105) = v69 + v68;
    v99 = v98 - v91;
    v102 = v101 - v93;
    v71 = (float)(v70 * v102) - (float)(*((float *)self + 41) * (float)(v83 - v95));
    v72 = (float)((float)(v83 - v95) * v36) - (float)(v99 * *((float *)self + 40));
    v73 = (float)(v99 * *((float *)self + 41)) - (float)(v102 * v36);
    *((float *)self + 94) = (float)((float)((float)(*((float *)self + 41) * v71) - (float)(v72 * v36))
                                  + (float)((float)(*((float *)self + 41) * v71) - (float)(v72 * v36)))
                          + (float)((float)((float)(v83 - v95) + v86) + (float)(v73 * v42));
    result = a2;
    v74 = v72 * v42;
    v75 = (float)((float)(v72 * *((float *)self + 40)) - (float)(v73 * *((float *)self + 41)))
        + (float)((float)(v72 * *((float *)self + 40)) - (float)(v73 * *((float *)self + 41)));
    *((float *)self + 95) = (float)((float)((float)(v36 * v73) - (float)(*((float *)self + 40) * v71))
                                  + (float)((float)(v36 * v73) - (float)(*((float *)self + 40) * v71)))
                          + (float)((float)(v102 + v87) + v74);
    *((float *)self + 96) = (float)((float)(v99 + v88) + (float)(v42 * v71)) + v75;
    if ( a2 != nullptr )
    {
      glitch::video::IVideoDriver::setTransform(v96, 2, glitch::core::IdentityMatrix, 0);
      v105 = 0;
      glitch::video::IVideoDriver::setMaterial(
        v96,
        (glitch::video::CMaterial::Self **)self + 74,
        (volatile int32_t **)&v105);
      v76 = (glitch::video::CMaterialVertexAttributeMap::Self **)v105;
      if ( v105 != 0 && __sync_fetch_and_add((volatile int32_t *)v105, 0xFFFFFFFF) == 1 )
      {
        glitch::video::CMaterialVertexAttributeMap::Destroy(v76);
        gll_operator_delete_arr((int)(uintptr_t)(v76));
      }
      v77 = *((volatile int32_t **)self + 112);
      v107 = nullptr;
      v108 = g4_to_m128i(xmmword_1C7C310);
      v109 = 255;
      v110 = 4;
      v104 = (glitch::video::CVertexStreams::Self *)v77;
      if ( v77 != nullptr )
        __sync_add_and_fetch(v77, 1u);
      v78 = *(uint32_t *)v96;
      v106 = nullptr;
      (*(void (**)(glitch::video::IVideoDriver::Self *, glitch::video::CVertexStreams::Self **, volatile int32_t **, uint32_t, volatile int32_t **))(v78 + 60))(
        v96,
        &v104,
        &v107,
        0,
        &v106);
      if ( v106 != nullptr )
        sub_5459C0(v106);
      v79 = v104;
      if ( v104 != nullptr && __sync_fetch_and_add((volatile int32_t *)v104, 0xFFFFFFFF) == 1 )
      {
        glitch::video::CVertexStreams::Destroy(v79);
        gll_operator_delete_arr((int)(uintptr_t)(v79));
      }
      result = v107;
      if ( v107 != nullptr )
        return (volatile int32_t *)sub_5459C0(v107);
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf30120 (size: 173 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode17removeAllBlockingEv
// Demangled: glitch::scene::ISceneNode::removeAllBlocking(void)
// ============================================================================
char *glitch::scene::ISceneNode::removeAllBlocking(glitch::scene::ISceneNode::Self *self)
{
  char *result;
  int v2;
  int v3;
  glitch::scene::ISceneNode::Self *v4;
  void (*v5)(glitch::scene::ISceneNode::Self *, uint32_t *, int);
  int v6;
  uint32_t v7[8];

  result = (char *)self + 212;
  v2 = *((uint32_t *)self + 53);
  if ( (glitch::scene::ISceneNode::Self *)v2 != (glitch::scene::ISceneNode::Self *)((char *)self + 212) )
  {
    do
    {
      if ( v2 != 0 )
      {
        v3 = *(uint32_t *)self;
        v4 = *(glitch::scene::ISceneNode::Self **)v2;
        v7[0] = v2 - 4;
        v5 = *(void (**)(glitch::scene::ISceneNode::Self *, uint32_t *, int))(v3 + 264);
        if ( v2 != 4 )
          __sync_add_and_fetch((volatile int32_t *)(v2 + *(uint32_t *)(*(uint32_t *)(v2 - 4) - 16)), 1u);
        v2 = (int)(uintptr_t)(v4);
        v5(self, v7, 1);
      }
      else
      {
        v6 = *(uint32_t *)self;
        v2 = 1179403647;
        v7[0] = 0;
        (*(void (**)(glitch::scene::ISceneNode::Self *, uint32_t *, int))(v6 + 264))(self, v7, 1);
      }
      result = (char *)v7[0];
      if ( v7[0] != 0 )
        result = (char *)sub_5459C0((volatile int32_t *)(*(uint32_t *)(*(uint32_t *)v7[0] - 16) + v7[0]));
    }
    while ( (glitch::scene::ISceneNode::Self *)((char *)self + 212) != (glitch::scene::ISceneNode::Self *)v2 );
  }
  return result;
}


// ============================================================================
// Address:   0xf301d0 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5scene10ISceneNodeD1Ev
// Demangled: g4_thunk_0xf301d0_27()
// ============================================================================
void g4_thunk_0xf301d0_28(glitch::scene::ISceneNode::Self *self)
{
  glitch::scene::ISceneNode::Destroy((glitch::scene::ISceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xf301e0 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch5scene10ISceneNodeD1Ev
// Demangled: g4_thunk_0xf301e0_29()
// ============================================================================
void g4_thunk_0xf301e0_30(glitch::scene::ISceneNode::Self *self)
{
  glitch::scene::ISceneNode::Destroy((glitch::scene::ISceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xf301f0 (size: 310 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNodeD1Ev
// Demangled: glitch::scene::ISceneNode::Destroy()
// ============================================================================
void glitch::scene::ISceneNode::Destroy(glitch::scene::ISceneNode::Self *self)
{
  int v1;
  glitch::scene::ISceneNode::Self **v2;
  glitch::scene::ISceneNode::Self *v3;
  glitch::scene::ISceneNode::Self *v4;
  char **v5;
  char *v6;
  char *v7;
  int v8;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208B630);
  *((uint32_t *)self + 65) = (uint32_t)(uintptr_t)(&off_208B764);
  *((uint32_t *)self + 66) = ((uint32_t)(uintptr_t)&off_208B784);
  glitch::scene::ISceneNode::removeAllBlocking(self);
  v1 = *((uint32_t *)self + 62);
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 12))(*((uint32_t *)self + 62));
  if ( *((uint32_t *)self + 60) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 60));
  v2 = *((glitch::scene::ISceneNode::Self ***)self + 55);
  if ( v2 != (glitch::scene::ISceneNode::Self **)((char *)self + 220) )
  {
    while ( 1 )
    {
      v3 = v2[2];
      v4 = *v2;
      if ( v3 != nullptr )
        sub_5459C0((volatile int32_t *)((char *)v3 + *(uint32_t *)(*(uint32_t *)v3 - 12)));
      gll_operator_delete_arr((int)(uintptr_t)(v2));
      if ( v4 == (glitch::scene::ISceneNode::Self *)((char *)self + 220) )
        break;
      v2 = (glitch::scene::ISceneNode::Self **)v4;
    }
  }
  v5 = *((char ***)self + 53);
  v6 = (char *)self + 212;
  if ( v5 != (char **)((char *)self + 212) )
  {
    while ( 1 )
    {
      v7 = *v5;
      v5[1] = nullptr;
      *v5 = nullptr;
      if ( v6 == v7 )
        break;
      v5 = (char **)v7;
    }
  }
  v8 = *((uint32_t *)self + 3);
  *((uint32_t *)self + 53) = (uint32_t)(uintptr_t)(v6);
  *((uint32_t *)self + 54) = (uint32_t)(uintptr_t)(v6);
  if ( (int *)(v8 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v8 - 4), 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr(v8 - 12);
  glitch::IObject::Destroy();
  glitch::scene::IRenderable::Destroy(self);
  *((uint32_t *)self + 65) = ((uint32_t)(uintptr_t)&off_208B5CC);
  *((uint32_t *)self + 66) = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xf30330 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5scene10ISceneNodeD0Ev
// Demangled: g4_thunk_0xf30330_31()
// ============================================================================
void g4_thunk_0xf30330_32(glitch::scene::ISceneNode::Self *self)
{
  glitch::scene::ISceneNode::Destroy((glitch::scene::ISceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xf30340 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch5scene10ISceneNodeD0Ev
// Demangled: g4_thunk_0xf30340_33()
// ============================================================================
void g4_thunk_0xf30340_34(glitch::scene::ISceneNode::Self *self)
{
  glitch::scene::ISceneNode::Destroy((glitch::scene::ISceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xf30350 (size: 56 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNodeD0Ev
// Demangled: glitch::scene::ISceneNode::Destroy()
// ============================================================================
void glitch::scene::ISceneNode::DestroyDeleting(glitch::scene::ISceneNode::Self *self)
{
  glitch::scene::ISceneNode::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xf30390 (size: 173 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode9removeAllEv
// Demangled: glitch::scene::ISceneNode::removeAll(void)
// ============================================================================
char *glitch::scene::ISceneNode::removeAll(glitch::scene::ISceneNode::Self *self)
{
  char *result;
  int v2;
  int v3;
  glitch::scene::ISceneNode::Self *v4;
  void (*v5)(glitch::scene::ISceneNode::Self *, uint32_t *, uint32_t);
  int v6;
  uint32_t v7[8];

  result = (char *)self + 212;
  v2 = *((uint32_t *)self + 53);
  if ( (glitch::scene::ISceneNode::Self *)v2 != (glitch::scene::ISceneNode::Self *)((char *)self + 212) )
  {
    do
    {
      if ( v2 != 0 )
      {
        v3 = *(uint32_t *)self;
        v4 = *(glitch::scene::ISceneNode::Self **)v2;
        v7[0] = v2 - 4;
        v5 = *(void (**)(glitch::scene::ISceneNode::Self *, uint32_t *, uint32_t))(v3 + 264);
        if ( v2 != 4 )
          __sync_add_and_fetch((volatile int32_t *)(v2 + *(uint32_t *)(*(uint32_t *)(v2 - 4) - 16)), 1u);
        v2 = (int)(uintptr_t)(v4);
        v5(self, v7, 0);
      }
      else
      {
        v6 = *(uint32_t *)self;
        v2 = 1179403647;
        v7[0] = 0;
        (*(void (**)(glitch::scene::ISceneNode::Self *, uint32_t *, uint32_t))(v6 + 264))(self, v7, 0);
      }
      result = (char *)v7[0];
      if ( v7[0] != 0 )
        result = (char *)sub_5459C0((volatile int32_t *)(*(uint32_t *)(*(uint32_t *)v7[0] - 16) + v7[0]));
    }
    while ( (glitch::scene::ISceneNode::Self *)((char *)self + 212) != (glitch::scene::ISceneNode::Self *)v2 );
  }
  return result;
}


// ============================================================================
// Address:   0xf30440 (size: 267 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager12addSceneNodeEPKcPNS0_10ISceneNodeE
// Demangled: glitch::scene::CSceneManager::addSceneNode(char const*,glitch::scene::ISceneNode *)
// ============================================================================
uint32_t *g4_CSceneManager_addSceneNode_str(
        uint32_t *sret,
        uint32_t *self,
        const char *typeName,
        void *parent)
    __asm__("_ZN6glitch5scene13CSceneManager12addSceneNodeEPNS1_4SelfEPKcPNS0_10ISceneNode4SelfE");

uint32_t *g4_CSceneManager_addSceneNode_str(
        uint32_t *sret,
        uint32_t *self,
        const char *typeName,
        void *parent)
{
  *sret = 0;
  if ( parent == nullptr )
    parent = (void *)(uintptr_t)self[1];
  uint32_t v4 = self[54];
  int v5 = ((int)(self[55] - v4) >> 2) - 1;
  if ( v5 >= 0 )
  {
    int v6 = 4 * v5;
    while ( 1 )
    {
      uint32_t *factory = *(uint32_t **)(v4 + v6);
      using FactoryAddFn = void *(*)(uint32_t *, uint32_t *, const char *, void *);
      FactoryAddFn addFn = *(FactoryAddFn *)(*(uint32_t *)factory + 16);
      uint32_t tmpNode = 0;
      addFn(&tmpNode, factory, typeName, parent);
      uint32_t v7 = tmpNode;
      if ( tmpNode != 0 )
        __sync_add_and_fetch((volatile int32_t *)(tmpNode + *(uint32_t *)(*(uint32_t *)tmpNode - 16) + 4), 1u);
      uint32_t *v8 = (uint32_t *)(uintptr_t)(*sret);
      *sret = v7;
      if ( v8 != nullptr )
        sub_5459C0((volatile int32_t *)((char *)v8 + *(uint32_t *)(*v8 - 16)));
      if ( tmpNode != 0 )
        sub_5459C0((volatile int32_t *)(*(uint32_t *)(*(uint32_t *)tmpNode - 16) + tmpNode));
      if ( --v5 == -1 )
        break;
      v6 -= 4;
      if ( *sret != 0 )
        break;
      v4 = self[54];
    }
  }
  return sret;
}


// ============================================================================
// Address:   0xf30550 (size: 249 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode14removeDeferredEv
// Demangled: glitch::scene::ISceneNode::removeDeferred(void)
// ============================================================================
uint32_t *glitch::scene::ISceneNode::removeDeferred(glitch::scene::ISceneNode::Self *self)
{
  uint32_t *result;
  int *v2;
  int *EphemeralAllocation;

  if ( self != nullptr )
  {
    __sync_add_and_fetch((volatile int32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 16) + 4), 1u);
    __sync_add_and_fetch((volatile int32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 16) + 4), 1u);
    sub_5459C0((volatile int32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 16)));
  }
  if ( glf::Thread::sIsMain() )
  {
    result = (uint32_t *)(*(int (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)self + 140))(self);
  }
  else
  {
    v2 = g4_op_new((glf::Task::Self *)&dword_24);
    *v2 = (int)((uint32_t)(uintptr_t)&off_206E678);
    v2[3] = 0;
    *((uint8_t *)v2 + 16) = 0;
    v2[5] = 0;
    *((uint8_t *)v2 + 24) = 1;
    v2[7] = 0;
    v2[8] = 0;
    EphemeralAllocation = glf::allocateEphemeralAllocation((glf::Self *)byte_8);
    if ( EphemeralAllocation != nullptr )
    {
      EphemeralAllocation[1] = (int)(uintptr_t)(self);
      *EphemeralAllocation = (int)((uint32_t)(uintptr_t)&off_208C948);
      if ( self != nullptr )
        __sync_add_and_fetch((volatile int32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 16) + 4), 1u);
    }
    v2[7] = (int)(uintptr_t)(EphemeralAllocation);
    result = sub_F23EE0((int)(uintptr_t)(v2));
  }
  if ( self != nullptr )
    return (uint32_t *)sub_5459C0((volatile int32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 16)));
  return result;
}


// ============================================================================
// Address:   0xf30650 (size: 349 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode16addChildDeferredERKN5boost13intrusive_ptrIS1_EE
// Demangled: glitch::scene::ISceneNode::addChildDeferred(boost::intrusive_ptr<glitch::scene::ISceneNode> const&)
// ============================================================================
int glitch::scene::ISceneNode::addChildDeferred(uint32_t *a1, uint32_t **a2)
{
  uint32_t *v2;
  int result;
  int *v4;
  int *EphemeralAllocation;
  uint32_t *v6;
  bool v7;
  typedef uint32_t *_g4_t_v8;
  typedef uint32_t *_g4_t_v9;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v9)) > _g4_s1 ? (4u + sizeof(_g4_t_v9)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 4u);

  if ( a1 != nullptr )
  {
    __sync_add_and_fetch((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 16) + 4), 1u);
    v8 = a1;
    __sync_add_and_fetch((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 16) + 4), 1u);
  }
  else
  {
    v8 = nullptr;
  }
  v2 = *a2;
  v9 = *a2;
  if ( v9 != nullptr )
    __sync_add_and_fetch((uint32_t *)((char *)v2 + *(uint32_t *)(*v2 - 16) + 4), 1u);
  if ( a1 != nullptr )
    sub_5459C0((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 16)));
  if ( glf::Thread::sIsMain() )
  {
    (*(void (**)(uint32_t *, uint32_t **))(*v8 + 112))(v8, &v9);
  }
  else
  {
    v4 = g4_op_new((glf::Task::Self *)&dword_24);
    *v4 = (int)((uint32_t)(uintptr_t)&off_206E678);
    v4[3] = 0;
    *((uint8_t *)v4 + 16) = 0;
    v4[5] = 0;
    *((uint8_t *)v4 + 24) = 1;
    v4[7] = 0;
    v4[8] = 0;
    EphemeralAllocation = glf::allocateEphemeralAllocation((glf::Self *)&byte_9[3]);
    if ( EphemeralAllocation != nullptr )
    {
      *EphemeralAllocation = (int)((uint32_t)(uintptr_t)&off_208C928);
      EphemeralAllocation[1] = (int)(uintptr_t)(v8);
      if ( v8 != nullptr )
        __sync_add_and_fetch((uint32_t *)((char *)v8 + *(uint32_t *)(*v8 - 16) + 4), 1u);
      v6 = v9;
      v7 = v9 == nullptr;
      EphemeralAllocation[2] = (int)(uintptr_t)(v9);
      if ( !v7 )
        __sync_add_and_fetch((uint32_t *)((char *)v6 + *(uint32_t *)(*v6 - 16) + 4), 1u);
    }
    v4[7] = (int)(uintptr_t)(EphemeralAllocation);
    sub_F23EE0((int)(uintptr_t)(v4));
  }
  if ( v9 != nullptr )
    sub_5459C0((uint32_t *)((char *)v9 + *(uint32_t *)(*v9 - 16)));
  result = (int)(uintptr_t)(v8);
  if ( v8 != nullptr )
    return sub_5459C0((uint32_t *)((char *)v8 + *(uint32_t *)(*v8 - 16)));
  return result;
}


// ============================================================================
// Address:   0xf30a50 (size: 96 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode6removeEv
// Demangled: glitch::scene::ISceneNode::remove(void)
// ============================================================================
glitch::scene::ISceneNode::Self *glitch::scene::ISceneNode::remove(int **self)
{
  glitch::scene::ISceneNode::Self *result;
  int *v2;
  int v3;
  void (*v4)(uint32_t, glitch::scene::ISceneNode::Self **);
  typedef glitch::scene::ISceneNode::Self *_g4_t_v5;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v5)) > _g4_s0 ? (12u + sizeof(_g4_t_v5)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  result = (glitch::scene::ISceneNode::Self *)self;
  v2 = *(self + 52);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v5 = (glitch::scene::ISceneNode::Self *)self;
    v4 = *(void (**)(uint32_t, glitch::scene::ISceneNode::Self **))(v3 + 116);
    __sync_add_and_fetch((volatile int32_t *)((char *)self + *(*self - 4) + 4), 1u);
    v4((uint32_t)(uintptr_t)(*(self + 52)), &v5);
    result = v5;
    if ( v5 != nullptr )
      return (glitch::scene::ISceneNode::Self *)sub_5459C0((volatile int32_t *)((char *)v5
                                                                               + *(uint32_t *)(*(uint32_t *)v5 - 16)));
  }
  return result;
}


// ============================================================================
// Address:   0xf30ab0 (size: 107 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode14removeBlockingEv
// Demangled: glitch::scene::ISceneNode::removeBlocking(void)
// ============================================================================
glitch::scene::ISceneNode::Self *glitch::scene::ISceneNode::removeBlocking(int **self)
{
  glitch::scene::ISceneNode::Self *result;
  int *v2;
  int v3;
  void (*v4)(uint32_t, glitch::scene::ISceneNode::Self **, int);
  typedef glitch::scene::ISceneNode::Self *_g4_t_v5;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v5)) > _g4_s0 ? (12u + sizeof(_g4_t_v5)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  result = (glitch::scene::ISceneNode::Self *)self;
  v2 = *(self + 52);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v5 = (glitch::scene::ISceneNode::Self *)self;
    v4 = *(void (**)(uint32_t, glitch::scene::ISceneNode::Self **, int))(v3 + 264);
    __sync_add_and_fetch((volatile int32_t *)((char *)self + *(*self - 4) + 4), 1u);
    v4((uint32_t)(uintptr_t)(*(self + 52)), &v5, 1);
    result = v5;
    if ( v5 != nullptr )
      return (glitch::scene::ISceneNode::Self *)sub_5459C0((volatile int32_t *)((char *)v5
                                                                               + *(uint32_t *)(*(uint32_t *)v5 - 16)));
  }
  return result;
}


// ============================================================================
// Address:   0xf30b20 (size: 546 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNode14renderInternalEPv
// Demangled: glitch::scene::CTerrainSceneNode::renderInternal(void *)
// ============================================================================
int *glitch::scene::CTerrainSceneNode::renderInternal(glitch::scene::CTerrainSceneNode::Self *self, void *a2)
{
  glitch::scene::CTerrainSceneNode::Self *v2;
  void *v3;
  int *result;
  glitch::video::CMaterialVertexAttributeMap::Self **v5;
  glitch::video::CMaterialVertexAttributeMap::Self **v6;
  int v7;
  void (*v8)(glitch::video::IVideoDriver::Self *, glitch::video::CVertexStreams::Self **, int, int **, volatile int32_t **);
  int v9;
  int v10;
  glitch::video::CVertexStreams::Self *v11;
  glitch::video::CVertexStreams::Self *v12;
  int v13;
  int *v14;
  typedef glitch::video::IVideoDriver::Self *_g4_t_v15;
  typedef glitch::video::CMaterialVertexAttributeMap::Self *_g4_t_v16;
  typedef int *_g4_t_v17;
  typedef volatile int32_t *_g4_t_v18;
  typedef glitch::video::CMaterialVertexAttributeMap::Self *_g4_t_v19;
  typedef int _g4_t_v20;
  typedef glitch::video::CVertexStreams::Self *_g4_t_v21[4];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v15)) > _g4_s0 ? (12u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v16)) > _g4_s1 ? (16u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v17)) > _g4_s2 ? (32u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v18)) > _g4_s3 ? (48u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (52u + sizeof(_g4_t_v19)) > _g4_s4 ? (52u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v20)) > _g4_s5 ? (56u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v21)) > _g4_s6 ? (60u + sizeof(_g4_t_v21)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 16u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 32u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 48u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 52u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 56u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 60u);

  v21[3] = (glitch::video::CVertexStreams::Self *)&self;
  v2 = self;
  v3 = a2;
  result = (int *)(*((uint32_t *)self + 61) & 0x18);
  if ( result == (int *)(uintptr_t)(&dword_18) )
  {
    result = *(int **)(*((uint32_t *)self + 58) + 228);
    if ( result != nullptr )
    {
      result = (int *)(*(int (**)(uint32_t))(**((uint32_t **)self + 96) + 16))(*((uint32_t *)self + 96));
      if ( result != nullptr )
      {
        v15 = *(glitch::video::IVideoDriver::Self **)(*((uint32_t *)v2 + 58) + 16);
        result = (int *)(glitch::video::IVideoDriver::setTransform(v15, 2, glitch::core::IdentityMatrix, 0));
        if ( v3 != nullptr )
        {
          (*(void (**)(glitch::video::CMaterialVertexAttributeMap::Self **, int, int))(**((uint32_t **)v2 + 96) + 28))(&v16, (int)(uintptr_t)(*((uint32_t **)v2 + 96)), 0);
          v19 = v16;
          if ( v16 != nullptr )
            __sync_add_and_fetch((volatile int32_t *)v16, 1u);
          (*(void (**)(int *, int, int))(**((uint32_t **)v2 + 96) + 24))(&v20, (int)(uintptr_t)(*((uint32_t **)v2 + 96)), 0);
          glitch::video::IVideoDriver::setMaterial(
            v15,
            (glitch::video::CMaterial::Self **)&v20,
            (volatile int32_t **)&v19);
          sub_5ED4F0((glitch::video::CMaterial::Self **)&v20);
          v5 = (glitch::video::CMaterialVertexAttributeMap::Self **)v19;
          if ( v19 != nullptr && __sync_fetch_and_add((volatile int32_t *)v19, 0xFFFFFFFF) == 1 )
          {
            glitch::video::CMaterialVertexAttributeMap::Destroy(v5);
            gll_operator_delete_arr((int)(uintptr_t)(v5));
          }
          v6 = (glitch::video::CMaterialVertexAttributeMap::Self **)v16;
          if ( v16 != nullptr && __sync_fetch_and_add((volatile int32_t *)v16, 0xFFFFFFFF) == 1 )
          {
            glitch::video::CMaterialVertexAttributeMap::Destroy(v6);
            gll_operator_delete_arr((int)(uintptr_t)(v6));
          }
          result = *((int **)v2 + 97);
          if ( result != nullptr )
          {
            v17 = (int *)result[9];
            v7 = *(uint32_t *)v15;
            v18 = result;
            v8 = *(void (**)(glitch::video::IVideoDriver::Self *, glitch::video::CVertexStreams::Self **, int, int **, volatile int32_t **))(v7 + 60);
            __sync_add_and_fetch(result + 1, 1u);
            v9 = *((uint32_t *)v2 + 97);
            v10 = v9 + 12;
            v11 = *(glitch::video::CVertexStreams::Self **)(v9 + 8);
            v21[0] = v11;
            if ( v11 != nullptr )
              __sync_add_and_fetch((volatile int32_t *)v11, 1u);
            v8(v15, v21, v10, &v17, &v18);
            v12 = v21[0];
            if ( v21[0] != nullptr && __sync_fetch_and_add((volatile int32_t *)v21[0], 0xFFFFFFFF) == 1 )
            {
              glitch::video::CVertexStreams::Destroy(v12);
              gll_operator_delete_arr((int)(uintptr_t)(v12));
            }
            if ( v18 != nullptr )
              sub_5459C0(v18);
            v13 = *((uint32_t *)v2 + 97);
            v14 = v17;
            result = *(int **)(v13 + 36);
            if ( v17 != result )
            {
              if ( result != nullptr && *(uint8_t *)(v13 + 40) != 0 )
                result = (int *)(*(int (**)(uint32_t))(*result + 4))(*(uint32_t *)(v13 + 36));
              *(uint32_t *)(v13 + 36) = (uint32_t)(uintptr_t)(v14);
              *(uint8_t *)(v13 + 40) = 1;
            }
          }
        }
      }
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf30d50 (size: 514 bytes)
// Symbol:    _ZN6glitch5scene14CMeshSceneNode14renderInternalEPv
// Demangled: glitch::scene::CMeshSceneNode::renderInternal(void *)
// ============================================================================
int glitch::scene::CMeshSceneNode::renderInternal(glitch::scene::CMeshSceneNode::Self *self, void *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_f30d50)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


// ============================================================================
// Address:   0xf30f60 (size: 122 bytes)
// Symbol:    _ZN6glitch5scene24COctTreeTriangleSelectorD2Ev
// Demangled: glitch::scene::COctTreeTriangleSelector::~COctTreeTriangleSelector()
// ============================================================================
// Alternative name is '_ZN6glitch5scene24COctTreeTriangleSelectorD1Ev'
void glitch::scene::COctTreeTriangleSelector::Destroy(
        glitch::scene::COctTreeTriangleSelector::Self *self)
{
  glitch::scene::COctTreeTriangleSelector::SOctTreeNode::Self *v1;

  v1 = *((glitch::scene::COctTreeTriangleSelector::SOctTreeNode::Self **)self + 42);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2085CE8);
  if ( v1 != nullptr )
  {
    glitch::scene::COctTreeTriangleSelector::SOctTreeNode::Destroy(v1);
    operator delete(v1);
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2085D68);
  if ( *((uint32_t *)self + 3) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 3));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xf30fe0 (size: 56 bytes)
// Symbol:    _ZN6glitch5scene24COctTreeTriangleSelectorD0Ev
// Demangled: glitch::scene::COctTreeTriangleSelector::~COctTreeTriangleSelector()
// ============================================================================
void glitch::scene::COctTreeTriangleSelector::Destroy_eaf30fe0(
        glitch::scene::COctTreeTriangleSelector::Self *self)
{
  glitch::scene::COctTreeTriangleSelector::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xf361f0 (size: 400 bytes)
// Symbol:    _ZN6glitch5scene15CTriangle3DTree16getClippedBoundsERNS_4core8aabbox3dIfEERKS4_j
// Demangled: glitch::scene::CTriangle3DTree::getClippedBounds(glitch::core::aabbox3d<float> &,glitch::core::aabbox3d<float> const&,unsigned int)
// ============================================================================
int glitch::scene::CTriangle3DTree::getClippedBounds(int a1, float *a2, float *a3, int a4)
{
  int v4;
  float *v5;
  int v6;
  int v7;
  int v9;
  int v10;
  int v11;
  int v12;
  uint8_t v13;
  float v14[16];

  v4 = *(uint32_t *)(a1 + 72) + 12 * a4;
  (*(void (**)(uint32_t, uint32_t, uint32_t, int, float *))(*(uint32_t *)v4 + 12))(
    *(uint32_t *)(*(uint32_t *)v4 + 4),
    *(uint32_t *)(*(uint32_t *)v4 + 8),
    *(uint16_t *)(*(uint32_t *)v4 + 16),
    v4 + 4,
    v14);
  v5 = (float *)glitch::core::allocProcessBuffer(0x168u);
  v6 = sub_F23CF0(v14, 3, *a3, 0, v5);
  v13 = 0;
  if ( v6 != 0 )
  {
    v7 = sub_F23CF0(v5, v6, a3[1], 1, v5 + 45);
    if ( v7 != 0 )
    {
      v9 = sub_F23CF0(v5 + 45, v7, a3[2], 2, v5);
      if ( v9 != 0 )
      {
        v10 = sub_F23B00(v5, v9, a3[3], 0, v5 + 45);
        if ( v10 != 0 )
        {
          v11 = sub_F23B00(v5 + 45, v10, a3[4], 1, v5);
          if ( v11 != 0 )
          {
            v12 = sub_F23B00(v5, v11, a3[5], 2, v5 + 45);
            if ( v12 != 0 )
            {
              sub_F216E0((int)(uintptr_t)(v5 + 45), 3u, 12, v12, a2);
              v13 = 1;
            }
          }
        }
      }
    }
  }
  if ( v5 != nullptr )
    glitch::core::releaseProcessBuffer((glitch::core::Self *)v5);
  return v13;
}


// ============================================================================
// Address:   0xf363e0 (size: 2552 bytes)
// Symbol:    _ZN6glitch5scene22CShadowVolumeSceneNode4saveERKN5boost13intrusive_ptrINS_2io10IWriteFileEEEbRKNS_4core8CMatrix4IfEENS_2os8E_ENDIANE
// Demangled: glitch::scene::CShadowVolumeSceneNode::save(boost::intrusive_ptr<glitch::io::IWriteFile> const&,bool,glitch::core::CMatrix4<float> const&,glitch::os::E_ENDIAN)
// ============================================================================
int glitch::scene::CShadowVolumeSceneNode::save(uint32_t *a1, uint32_t *a2, char a3, int a4, int a5)
{
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  uint32_t v13;
  uint32_t *v14;
  uint32_t *v15;
  int v16;
  unsigned int v17;
  uint32_t *v18;
  int v19;
  uint32_t *v20;
  uint32_t *v21;
  int v22;
  int i;
  int v24;
  int v25;
  uint16_t *v26;
  float *v27;
  float v28; // xmm4_4
  float v29; // xmm3_4
  __m128i v30; // xmm2
  __m128i v31; // xmm1
  __m128i v32; // xmm0
  int v33;
  int v34;
  int v35;
  int v36;
  unsigned int v37;
  int v38;
  uint32_t v39;
  int v40;
  int v41;
  uint32_t v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  unsigned int v48;
  uint32_t *v49;
  uint32_t *v50;
  uint32_t *v51;
  int v52;
  unsigned int v53;
  typedef uint32_t *_g4_t_v54;
  typedef unsigned int _g4_t_v55;
  typedef int _g4_t_v57;
  typedef int _g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef glitch::core::Self *_g4_t_s;
  typedef glitch::core::Self *_g4_t_v62;
  typedef uint32_t *_g4_t_v63;
  typedef unsigned int _g4_t_v64;
  typedef int _g4_t_v65;
  typedef uint32_t *_g4_t_v66;
  typedef unsigned int _g4_t_v67;
  typedef int _g4_t_v68;
  typedef int _g4_t_v69;
  typedef uint8_t _g4_t_isProcessBufferHeapExcessEnabled;
  typedef int _g4_t_v71;
  typedef int _g4_t_v72;
  typedef int _g4_t_v73;
  typedef int16_t _g4_t_v74;
  typedef int16_t _g4_t_v75;
  typedef int16_t _g4_t_v76;
  typedef bool _g4_t_v77[4];
  typedef uint32_t _g4_t_v78;
  typedef uint32_t _g4_t_v79;
  typedef char _g4_t_v80[33];
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (8u + sizeof(_g4_t_v54)) > _g4_s0 ? (8u + sizeof(_g4_t_v54)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v55)) > _g4_s1 ? (12u + sizeof(_g4_t_v55)) : _g4_s1,
    _g4_s3 = (76u + sizeof(_g4_t_v57)) > _g4_s2 ? (76u + sizeof(_g4_t_v57)) : _g4_s2,
    _g4_s4 = (80u + sizeof(_g4_t_v58)) > _g4_s3 ? (80u + sizeof(_g4_t_v58)) : _g4_s3,
    _g4_s5 = (80u + sizeof(_g4_t_v59)) > _g4_s4 ? (80u + sizeof(_g4_t_v59)) : _g4_s4,
    _g4_s6 = (84u + sizeof(_g4_t_v60)) > _g4_s5 ? (84u + sizeof(_g4_t_v60)) : _g4_s5,
    _g4_s7 = (88u + sizeof(_g4_t_s)) > _g4_s6 ? (88u + sizeof(_g4_t_s)) : _g4_s6,
    _g4_s8 = (92u + sizeof(_g4_t_v62)) > _g4_s7 ? (92u + sizeof(_g4_t_v62)) : _g4_s7,
    _g4_s9 = (96u + sizeof(_g4_t_v63)) > _g4_s8 ? (96u + sizeof(_g4_t_v63)) : _g4_s8,
    _g4_s10 = (100u + sizeof(_g4_t_v64)) > _g4_s9 ? (100u + sizeof(_g4_t_v64)) : _g4_s9,
    _g4_s11 = (104u + sizeof(_g4_t_v65)) > _g4_s10 ? (104u + sizeof(_g4_t_v65)) : _g4_s10,
    _g4_s12 = (108u + sizeof(_g4_t_v66)) > _g4_s11 ? (108u + sizeof(_g4_t_v66)) : _g4_s11,
    _g4_s13 = (112u + sizeof(_g4_t_v67)) > _g4_s12 ? (112u + sizeof(_g4_t_v67)) : _g4_s12,
    _g4_s14 = (116u + sizeof(_g4_t_v68)) > _g4_s13 ? (116u + sizeof(_g4_t_v68)) : _g4_s13,
    _g4_s15 = (120u + sizeof(_g4_t_v69)) > _g4_s14 ? (120u + sizeof(_g4_t_v69)) : _g4_s14,
    _g4_s16 = (127u + sizeof(_g4_t_isProcessBufferHeapExcessEnabled)) > _g4_s15 ? (127u + sizeof(_g4_t_isProcessBufferHeapExcessEnabled)) : _g4_s15,
    _g4_s17 = (128u + sizeof(_g4_t_v71)) > _g4_s16 ? (128u + sizeof(_g4_t_v71)) : _g4_s16,
    _g4_s18 = (132u + sizeof(_g4_t_v72)) > _g4_s17 ? (132u + sizeof(_g4_t_v72)) : _g4_s17,
    _g4_s19 = (136u + sizeof(_g4_t_v73)) > _g4_s18 ? (136u + sizeof(_g4_t_v73)) : _g4_s18,
    _g4_s20 = (150u + sizeof(_g4_t_v74)) > _g4_s19 ? (150u + sizeof(_g4_t_v74)) : _g4_s19,
    _g4_s21 = (152u + sizeof(_g4_t_v75)) > _g4_s20 ? (152u + sizeof(_g4_t_v75)) : _g4_s20,
    _g4_s22 = (154u + sizeof(_g4_t_v76)) > _g4_s21 ? (154u + sizeof(_g4_t_v76)) : _g4_s21,
    _g4_s23 = (156u + sizeof(_g4_t_v77)) > _g4_s22 ? (156u + sizeof(_g4_t_v77)) : _g4_s22,
    _g4_s24 = (160u + sizeof(_g4_t_v78)) > _g4_s23 ? (160u + sizeof(_g4_t_v78)) : _g4_s23,
    _g4_s25 = (164u + sizeof(_g4_t_v79)) > _g4_s24 ? (164u + sizeof(_g4_t_v79)) : _g4_s24,
    _g4_s26 = (171u + sizeof(_g4_t_v80)) > _g4_s25 ? (171u + sizeof(_g4_t_v80)) : _g4_s25
  };
  alignas(16) uint8_t _g4_sf[_g4_s26];
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 8u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 12u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 76u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 80u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 80u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 84u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 88u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 92u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 96u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 100u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 104u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 108u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 112u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 116u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 120u);
  _g4_t_isProcessBufferHeapExcessEnabled &isProcessBufferHeapExcessEnabled = *reinterpret_cast<_g4_t_isProcessBufferHeapExcessEnabled *>(_g4_sf + 127u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 128u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 132u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 136u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 150u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 152u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 154u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 156u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 160u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 164u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 171u);

  if ( a3 == 0 )
    return 0;
  (*(void (**)(uint32_t *))(*a1 + 288))(a1);
  strcpy(v80, "STSV");
  v6 = (*(int (**)(uint32_t, char *, int))(*(uint32_t *)*a2 + 12))(*a2, v80, 4);
  v74 = a5 != 1 ? 4660 : 13330;
  v7 = (*(int (**)(uint32_t, int16_t *, int))(*(uint32_t *)*a2 + 12))(*a2, &v74, 2);
  v8 = (*(int (**)(uint32_t, int, int))(*(uint32_t *)*a2 + 12))(*a2, (int)(uintptr_t)(a1) + 342, 1) + v7 + v6;
  if ( a5 == 1 )
  {
    *(uint32_t *)v77 = __builtin_bswap32(a1[78]);
    v9 = (*(int (**)(uint32_t, bool *, int))(*(uint32_t *)*a2 + 12))(*a2, v77, 4);
    *(uint32_t *)v77 = __builtin_bswap32(a1[79]);
    v10 = v8 + (*(int (**)(uint32_t, bool *, int))(*(uint32_t *)*a2 + 12))(*a2, v77, 4) + v9;
    *(uint32_t *)v77 = __builtin_bswap32(a1[80]);
    v11 = (*(int (**)(uint32_t, bool *, int))(*(uint32_t *)*a2 + 12))(*a2, v77, 4) + v10;
    *(uint32_t *)v77 = __builtin_bswap32(a1[81]);
    v12 = (*(int (**)(uint32_t, bool *, int))(*(uint32_t *)*a2 + 12))(*a2, v77, 4) + v11;
    *(uint32_t *)v77 = __builtin_bswap32(a1[82]);
    v71 = v12 + (*(int (**)(uint32_t, bool *, int))(*(uint32_t *)*a2 + 12))(*a2, v77, 4);
    v13 = __builtin_bswap32(a1[83]);
  }
  else
  {
    *(uint32_t *)v77 = a1[78];
    v57 = (*(int (**)(uint32_t, bool *, int))(*(uint32_t *)*a2 + 12))(*a2, v77, 4);
    *(uint32_t *)v77 = a1[79];
    v59 = (*(int (**)(uint32_t, bool *, int))(*(uint32_t *)*a2 + 12))(*a2, v77, 4);
    *(uint32_t *)v77 = a1[80];
    v60 = (*(int (**)(uint32_t, bool *, int))(*(uint32_t *)*a2 + 12))(*a2, v77, 4);
    *(uint32_t *)v77 = a1[81];
    v52 = (*(int (**)(uint32_t, bool *, int))(*(uint32_t *)*a2 + 12))(*a2, v77, 4);
    *(uint32_t *)v77 = a1[82];
    v71 = v60 + v57 + v59 + v8 + v52 + (*(int (**)(uint32_t, bool *, int))(*(uint32_t *)*a2 + 12))(*a2, v77, 4);
    v13 = a1[83];
  }
  *(uint32_t *)v77 = v13;
  v72 = (*(int (**)(uint32_t, bool *, int))(*(uint32_t *)*a2 + 12))(*a2, v77, 4);
  v14 = (uint32_t *)a1[66];
  v15 = (uint32_t *)a1[68];
  if ( v14 == v15 )
  {
    isProcessBufferHeapExcessEnabled = glitch::core::isProcessBufferHeapExcessEnabled();
    glitch::core::setProcessBufferHeapExcessEnabled((glitch::core::Self *)((char *)&dword_0 + 1));
    v67 = 0;
    s = nullptr;
    v62 = nullptr;
  }
  else
  {
    v16 = 0;
    v17 = 0;
    do
    {
      v17 += v14[7];
      v16 += v14[8];
      v14 = (uint32_t *)*v14;
    }
    while ( v14 != v15 );
    v67 = v17;
    isProcessBufferHeapExcessEnabled = glitch::core::isProcessBufferHeapExcessEnabled();
    glitch::core::setProcessBufferHeapExcessEnabled((glitch::core::Self *)((char *)&dword_0 + 1));
    s = nullptr;
    if ( v16 != 0 )
    {
      s = (glitch::core::Self *)glitch::core::allocProcessBuffer(2 * v16);
      memset(s, 0xFFFF, 2 * v16);
    }
    else
    {
      memset(nullptr, 0xFFFF, 0);
    }
    v62 = nullptr;
    if ( v67 != 0 )
      v62 = (glitch::core::Self *)glitch::core::allocProcessBuffer(2 * v67);
  }
  v18 = a1;
  v19 = a1[52];
  if ( v19 != 0 )
  {
    a4 = (*(int (**)(uint32_t))(*(uint32_t *)v19 + 72))(a1[52]);
    v18 = a1;
  }
  v20 = (uint32_t *)v18[66];
  v21 = (uint32_t *)v18[68];
  if ( v20 == v21 )
  {
    v64 = 0;
    LOWORD(v36) = 0;
    v38 = 0;
    v68 = 0;
    v37 = 0;
  }
  else
  {
    v66 = nullptr;
    v63 = nullptr;
    v68 = 0;
    v64 = 0;
    v65 = 0;
    v22 = 0;
    do
    {
      v58 = v20[7];
      if ( v58 != 0 )
      {
        for ( i = 0; i != v58; ++i )
        {
          while ( 1 )
          {
            v25 = (uint16_t)(*(uint16_t *)(v20[6] + 2 * i) + v65);
            v26 = (uint16_t *)((char *)s + 2 * v25);
            if ( *v26 == 0xFFFF )
              break;
            ++i;
            v24 = (uint16_t)v22++;
            *((uint16_t *)v62 + v24) = *v26;
            if ( i == v58 )
              goto LABEL_29;
          }
          v27 = (float *)(v20[5] + 12 * (v25 - v65));
g4_m128_raw(v32) = *(unsigned int *)v27;
          v28 = v27[1];
          v30 = v32;
          v29 = v27[2];
          *(float *)g4_m128_ptr<int32_t>(v30) = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v32) * *(float *)a4)
                                                  + (float)(*(float *)(a4 + 16) * v28))
                                          + *(float *)(a4 + 48))
                                  + (float)(*(float *)(a4 + 32) * v29);
g4_m128_raw(v31) = *(unsigned int *)(a4 + 4);
          *(float *)g4_m128_ptr<int32_t>(v31) = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v31) * *(float *)g4_m128_ptr<int32_t>(v32))
                                                  + (float)(*(float *)(a4 + 20) * v28))
                                          + *(float *)(a4 + 52))
                                  + (float)(*(float *)(a4 + 36) * v29);
          *(float *)g4_m128_ptr<int32_t>(v32) = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v32) * *(float *)(a4 + 8))
                                                  + (float)(v28 * *(float *)(a4 + 24)))
                                          + *(float *)(a4 + 56))
                                  + (float)(v29 * *(float *)(a4 + 40));
          if ( a5 == 1 )
          {
g4_m128_lane<int32_t>(v30, 0) = __builtin_bswap32(_mm_cvtsi128_si32(v30));
g4_m128_lane<int32_t>(v31, 0) = __builtin_bswap32(_mm_cvtsi128_si32(v31));
g4_m128_lane<int32_t>(v32, 0) = __builtin_bswap32(_mm_cvtsi128_si32(v32));
          }
          if ( v66 == v63 )
          {
            v47 = ((int)(uintptr_t)(v66) - v68) >> 2;
            v69 = 12;
            v48 = -1431655765 * v47;
            if ( -1431655765 * v47 != 0 )
            {
              v53 = 1431655766 * v47;
              if ( v48 > 2 * v48 || v53 > 0x15555555 )
                v69 = -4;
              else
                v69 = 24 * v48;
            }
            v54 = v20;
            v55 = v48;
            v73 = sub_4EBDC0(v69);
            v20 = v54;
            v63 = (uint32_t *)(v73 + 12);
            v49 = (uint32_t *)(v73 + 12 * v55);
            if ( v49 != nullptr )
            {
              *v49 =g4_m128_lane<int32_t>(v30, 0);
              v49[1] =g4_m128_lane<int32_t>(v31, 0);
              v49[2] =g4_m128_lane<int32_t>(v32, 0);
            }
            if ( v66 != (uint32_t *)v68 )
            {
              v50 = (uint32_t *)v68;
              v51 = (uint32_t *)v73;
              do
              {
                if ( v51 != nullptr )
                {
                  *v51 = *v50;
                  v51[1] = v50[1];
                  v51[2] = v50[2];
                }
                v50 += 3;
                v51 += 3;
              }
              while ( v50 != v66 );
              v22 = (uint16_t)v22;
              v63 = (uint32_t *)(v73 + 4 * (((unsigned int)(uintptr_t)(v50) - v68 - 12) >> 2) + 24);
            }
            if ( v68 != 0 )
            {
              gll_operator_delete_arr(v68);
              v20 = v54;
            }
            v66 = (uint32_t *)(v69 + v73);
            v68 = v73;
          }
          else
          {
            if ( v63 != nullptr )
            {
              *v63 =g4_m128_lane<int32_t>(v30, 0);
              v63[1] =g4_m128_lane<int32_t>(v31, 0);
              v63[2] =g4_m128_lane<int32_t>(v32, 0);
            }
            v63 += 3;
          }
          LOWORD(v33) = v64;
          if ( a5 == 1 )
            v33 = ((uint16_t)v64 << 8) | ((int)(uint16_t)v64 >> 8);
          *v26 = v33;
          v34 = (uint16_t)v22;
          ++v64;
          ++v22;
          *((uint16_t *)v62 + v34) = v33;
        }
LABEL_29:
        v21 = (uint32_t *)a1[68];
      }
      v35 = v20[8];
      v20 = (uint32_t *)*v20;
      v65 += v35;
    }
    while ( v20 != v21 );
    LOWORD(v36) = v64;
    v37 = v64;
    v38 = 12 * v64;
  }
  v39 = __builtin_bswap32(v37);
  if ( a5 != 1 )
    v39 = v64;
  v78 = v39;
  v40 = (*(int (**)(uint32_t, uint32_t *, int))(*(uint32_t *)*a2 + 12))(*a2, &v78, 4) + v71 + v72;
  v41 = (*(int (**)(uint32_t, int, int))(*(uint32_t *)*a2 + 12))(*a2, v68, v38) + v40;
  v42 = __builtin_bswap32(v67);
  if ( a5 != 1 )
    v42 = v67;
  v79 = v42;
  v43 = (*(int (**)(uint32_t, uint32_t *, int))(*(uint32_t *)*a2 + 12))(*a2, &v79, 4) + v41;
  v44 = (*(int (**)(uint32_t, glitch::core::Self *, unsigned int))(*(uint32_t *)*a2 + 12))(*a2, v62, 2 * v67) + v43;
  v75 = 0;
  if ( a5 == 1 )
    v36 = ((int)(uint16_t)v36 >> 8) | ((uint16_t)v36 << 8);
  v76 = v36;
  v45 = (*(int (**)(uint32_t, int16_t *, int))(*(uint32_t *)*a2 + 12))(*a2, &v75, 2) + v44;
  v46 = (*(int (**)(uint32_t, int16_t *, int))(*(uint32_t *)*a2 + 12))(*a2, &v76, 2) + v45;
  if ( v68 != 0 )
    gll_operator_delete_arr(v68);
  if ( v62 != nullptr )
    glitch::core::releaseProcessBuffer(v62);
  if ( s != nullptr )
    glitch::core::releaseProcessBuffer(s);
  glitch::core::setProcessBufferHeapExcessEnabled((glitch::core::Self *)isProcessBufferHeapExcessEnabled);
  return v46;
}


// ============================================================================
// Address:   0xf38150 (size: 2277 bytes)
// Symbol:    _ZN6glitch5scene24CDefaultSceneNodeFactoryC2EPNS0_13CSceneManagerERKN5boost13intrusive_ptrINS_2io11IFileSystemEEE
// Demangled: glitch::scene::CDefaultSceneNodeFactory::CDefaultSceneNodeFactory(glitch::scene::CSceneManager *,boost::intrusive_ptr<glitch::io::IFileSystem> const&)
// ============================================================================
// Alternative name is '_ZN6glitch5scene24CDefaultSceneNodeFactoryC1EPNS0_13CSceneManagerERKN5boost13intrusive_ptrINS_2io11IFileSystemEEE'
char *glitch::scene::CDefaultSceneNodeFactory::Construct(uint32_t *a1, int a2, int *a3)
{
  int v3;
  int v4;
  char *v5;
  int *v6;
  int v7;
  char *v8;
  int v9;
  int v10;
  char *v11;
  int *v12;
  char *v13;
  int v14;
  int v15;
  char *v16;
  int *v17;
  char *v18;
  int v19;
  int v20;
  char *v21;
  int *v22;
  char *v23;
  int v24;
  int v25;
  char *v26;
  int *v27;
  char *v28;
  int v29;
  int v30;
  char *v31;
  int *v32;
  char *v33;
  int v34;
  int v35;
  char *v36;
  int *v37;
  char *v38;
  int v39;
  int v40;
  char *v41;
  int *v42;
  char *v43;
  int v44;
  int v45;
  char *v46;
  int *v47;
  char *v48;
  int v49;
  int v50;
  char *v51;
  int *v52;
  char *v53;
  int v54;
  int v55;
  char *v56;
  int *v57;
  char *result;
  char *v59;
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
  typedef int *_g4_t_v71;
  typedef int _g4_t_v72;
  typedef char *_g4_t_v73;
  typedef int _g4_t_v74;
  typedef char *_g4_t_v75;
  typedef int _g4_t_v76;
  typedef char *_g4_t_v77;
  typedef int _g4_t_v78;
  typedef char *_g4_t_v79;
  typedef int _g4_t_v80;
  typedef char *_g4_t_v81;
  typedef int _g4_t_v82;
  typedef char *_g4_t_v83;
  typedef int _g4_t_v84;
  typedef char *_g4_t_v85;
  typedef int _g4_t_v86;
  typedef char *_g4_t_v87;
  typedef int _g4_t_v88;
  typedef char *_g4_t_v89;
  typedef int _g4_t_v90;
  typedef char *_g4_t_v91;
  typedef int _g4_t_v92;
  typedef char *_g4_t_v93;
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (8u + sizeof(_g4_t_v60)) > _g4_s0 ? (8u + sizeof(_g4_t_v60)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v61)) > _g4_s1 ? (8u + sizeof(_g4_t_v61)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v62)) > _g4_s2 ? (8u + sizeof(_g4_t_v62)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v63)) > _g4_s3 ? (8u + sizeof(_g4_t_v63)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v64)) > _g4_s4 ? (8u + sizeof(_g4_t_v64)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v65)) > _g4_s5 ? (8u + sizeof(_g4_t_v65)) : _g4_s5,
    _g4_s7 = (8u + sizeof(_g4_t_v66)) > _g4_s6 ? (8u + sizeof(_g4_t_v66)) : _g4_s6,
    _g4_s8 = (8u + sizeof(_g4_t_v67)) > _g4_s7 ? (8u + sizeof(_g4_t_v67)) : _g4_s7,
    _g4_s9 = (8u + sizeof(_g4_t_v68)) > _g4_s8 ? (8u + sizeof(_g4_t_v68)) : _g4_s8,
    _g4_s10 = (8u + sizeof(_g4_t_v69)) > _g4_s9 ? (8u + sizeof(_g4_t_v69)) : _g4_s9,
    _g4_s11 = (8u + sizeof(_g4_t_v70)) > _g4_s10 ? (8u + sizeof(_g4_t_v70)) : _g4_s10,
    _g4_s12 = (12u + sizeof(_g4_t_v71)) > _g4_s11 ? (12u + sizeof(_g4_t_v71)) : _g4_s11,
    _g4_s13 = (16u + sizeof(_g4_t_v72)) > _g4_s12 ? (16u + sizeof(_g4_t_v72)) : _g4_s12,
    _g4_s14 = (20u + sizeof(_g4_t_v73)) > _g4_s13 ? (20u + sizeof(_g4_t_v73)) : _g4_s13,
    _g4_s15 = (32u + sizeof(_g4_t_v74)) > _g4_s14 ? (32u + sizeof(_g4_t_v74)) : _g4_s14,
    _g4_s16 = (36u + sizeof(_g4_t_v75)) > _g4_s15 ? (36u + sizeof(_g4_t_v75)) : _g4_s15,
    _g4_s17 = (48u + sizeof(_g4_t_v76)) > _g4_s16 ? (48u + sizeof(_g4_t_v76)) : _g4_s16,
    _g4_s18 = (52u + sizeof(_g4_t_v77)) > _g4_s17 ? (52u + sizeof(_g4_t_v77)) : _g4_s17,
    _g4_s19 = (64u + sizeof(_g4_t_v78)) > _g4_s18 ? (64u + sizeof(_g4_t_v78)) : _g4_s18,
    _g4_s20 = (68u + sizeof(_g4_t_v79)) > _g4_s19 ? (68u + sizeof(_g4_t_v79)) : _g4_s19,
    _g4_s21 = (80u + sizeof(_g4_t_v80)) > _g4_s20 ? (80u + sizeof(_g4_t_v80)) : _g4_s20,
    _g4_s22 = (84u + sizeof(_g4_t_v81)) > _g4_s21 ? (84u + sizeof(_g4_t_v81)) : _g4_s21,
    _g4_s23 = (96u + sizeof(_g4_t_v82)) > _g4_s22 ? (96u + sizeof(_g4_t_v82)) : _g4_s22,
    _g4_s24 = (100u + sizeof(_g4_t_v83)) > _g4_s23 ? (100u + sizeof(_g4_t_v83)) : _g4_s23,
    _g4_s25 = (112u + sizeof(_g4_t_v84)) > _g4_s24 ? (112u + sizeof(_g4_t_v84)) : _g4_s24,
    _g4_s26 = (116u + sizeof(_g4_t_v85)) > _g4_s25 ? (116u + sizeof(_g4_t_v85)) : _g4_s25,
    _g4_s27 = (128u + sizeof(_g4_t_v86)) > _g4_s26 ? (128u + sizeof(_g4_t_v86)) : _g4_s26,
    _g4_s28 = (132u + sizeof(_g4_t_v87)) > _g4_s27 ? (132u + sizeof(_g4_t_v87)) : _g4_s27,
    _g4_s29 = (144u + sizeof(_g4_t_v88)) > _g4_s28 ? (144u + sizeof(_g4_t_v88)) : _g4_s28,
    _g4_s30 = (148u + sizeof(_g4_t_v89)) > _g4_s29 ? (148u + sizeof(_g4_t_v89)) : _g4_s29,
    _g4_s31 = (160u + sizeof(_g4_t_v90)) > _g4_s30 ? (160u + sizeof(_g4_t_v90)) : _g4_s30,
    _g4_s32 = (164u + sizeof(_g4_t_v91)) > _g4_s31 ? (164u + sizeof(_g4_t_v91)) : _g4_s31,
    _g4_s33 = (176u + sizeof(_g4_t_v92)) > _g4_s32 ? (176u + sizeof(_g4_t_v92)) : _g4_s32,
    _g4_s34 = (180u + sizeof(_g4_t_v93)) > _g4_s33 ? (180u + sizeof(_g4_t_v93)) : _g4_s33
  };
  alignas(16) uint8_t _g4_sf[_g4_s34];
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 8u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 8u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 8u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 8u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 8u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 8u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 8u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 8u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 8u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 8u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 8u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 12u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 16u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 20u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 32u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 36u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 48u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 52u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 64u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 68u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 80u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 84u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 96u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 100u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 112u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 116u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 128u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 132u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 144u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 148u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 160u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 164u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 176u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 180u);

  *a1 = ((uint32_t)(uintptr_t)&off_2085AA8);
  a1[5] = a2;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  v3 = *a3;
  a1[6] = *a3;
  if ( v3 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v3 + 4), 1u);
  v72 = 1700951395;
  sub_F24900(&v73, "cube");
  v4 = a1[3];
  v71 = (int *)(a1 + 2);
  if ( v4 == a1[4] )
  {
    sub_F266D0(v71, (char *)v4, &v72);
  }
  else
  {
    if ( v4 != 0 )
    {
      *(uint32_t *)v4 = v72;
      v5 = v73;
      v6 = (int *)(v73 - 12);
      if ( *((int *)v73 - 1) < 0 )
      {
        v61 = v4;
        v5 = (char *)sub_F24750((int)(uintptr_t)(v6));
        v4 = v61;
      }
      else if ( v6 != (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        __sync_add_and_fetch((volatile int32_t *)v73 - 1, 1u);
      }
      *(uint32_t *)(v4 + 4) = (uint32_t)(uintptr_t)(v5);
      v7 = a1[3];
    }
    else
    {
      v7 = 0;
    }
    a1[3] = v7 + 8;
  }
  v8 = v73 - 12;
  if ( v73 - 12 != (char *)&dword_20D3E6C && __sync_fetch_and_add((volatile int32_t *)v73 - 1, 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr((int)(uintptr_t)(v8));
  v74 = 1919447155;
  sub_F24900(&v75, "sphere");
  v9 = a1[3];
  if ( v9 == a1[4] )
  {
    sub_F266D0(v71, (char *)v9, &v74);
  }
  else
  {
    v10 = 0;
    if ( v9 != 0 )
    {
      *(uint32_t *)v9 = v74;
      v11 = v75;
      v12 = (int *)(v75 - 12);
      if ( *((int *)v75 - 1) < 0 )
      {
        v62 = v9;
        v11 = (char *)sub_F24750((int)(uintptr_t)(v12));
        v9 = v62;
      }
      else if ( v12 != (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        __sync_add_and_fetch((volatile int32_t *)v75 - 1, 1u);
      }
      *(uint32_t *)(v9 + 4) = (uint32_t)(uintptr_t)(v11);
      v10 = a1[3];
    }
    a1[3] = v10 + 8;
  }
  v13 = v75 - 12;
  if ( v75 - 12 != (char *)&dword_20D3E6C && __sync_fetch_and_add((volatile int32_t *)v75 - 1, 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr((int)(uintptr_t)(v13));
  v76 = 1954047348;
  sub_F24900(&v77, "text");
  v14 = a1[3];
  if ( v14 == a1[4] )
  {
    sub_F266D0(v71, (char *)v14, &v76);
  }
  else
  {
    v15 = 0;
    if ( v14 != 0 )
    {
      *(uint32_t *)v14 = v76;
      v16 = v77;
      v17 = (int *)(v77 - 12);
      if ( *((int *)v77 - 1) < 0 )
      {
        v63 = v14;
        v16 = (char *)sub_F24750((int)(uintptr_t)(v17));
        v14 = v63;
      }
      else if ( v17 != (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        __sync_add_and_fetch((volatile int32_t *)v77 - 1, 1u);
      }
      *(uint32_t *)(v14 + 4) = (uint32_t)(uintptr_t)(v16);
      v15 = a1[3];
    }
    a1[3] = v15 + 8;
  }
  v18 = v77 - 12;
  if ( v77 - 12 != (char *)&dword_20D3E6C && __sync_fetch_and_add((volatile int32_t *)v77 - 1, 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr((int)(uintptr_t)(v18));
  v78 = 1920099700;
  sub_F24900(&v79, "terrain");
  v19 = a1[3];
  if ( v19 == a1[4] )
  {
    sub_F266D0(v71, (char *)v19, &v78);
  }
  else
  {
    v20 = 0;
    if ( v19 != 0 )
    {
      *(uint32_t *)v19 = v78;
      v21 = v79;
      v22 = (int *)(v79 - 12);
      if ( *((int *)v79 - 1) < 0 )
      {
        v64 = v19;
        v21 = (char *)sub_F24750((int)(uintptr_t)(v22));
        v19 = v64;
      }
      else if ( v22 != (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        __sync_add_and_fetch((volatile int32_t *)v79 - 1, 1u);
      }
      *(uint32_t *)(v19 + 4) = (uint32_t)(uintptr_t)(v21);
      v20 = a1[3];
    }
    a1[3] = v20 + 8;
  }
  v23 = v79 - 12;
  if ( v79 - 12 != (char *)&dword_20D3E6C && __sync_fetch_and_add((volatile int32_t *)v79 - 1, 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr((int)(uintptr_t)(v23));
  v80 = 1601792883;
  sub_F24900(&v81, "skyBox");
  v24 = a1[3];
  if ( v24 == a1[4] )
  {
    sub_F266D0(v71, (char *)v24, &v80);
  }
  else
  {
    v25 = 0;
    if ( v24 != 0 )
    {
      *(uint32_t *)v24 = v80;
      v26 = v81;
      v27 = (int *)(v81 - 12);
      if ( *((int *)v81 - 1) < 0 )
      {
        v65 = v24;
        v26 = (char *)sub_F24750((int)(uintptr_t)(v27));
        v24 = v65;
      }
      else if ( v27 != (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        __sync_add_and_fetch((volatile int32_t *)v81 - 1, 1u);
      }
      *(uint32_t *)(v24 + 4) = (uint32_t)(uintptr_t)(v26);
      v25 = a1[3];
    }
    a1[3] = v25 + 8;
  }
  v28 = v81 - 12;
  if ( v81 - 12 != (char *)&dword_20D3E6C && __sync_fetch_and_add((volatile int32_t *)v81 - 1, 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr((int)(uintptr_t)(v28));
  v82 = 2003069043;
  sub_F24900(&v83, "shadowVolume");
  v29 = a1[3];
  if ( v29 == a1[4] )
  {
    sub_F266D0(v71, (char *)v29, &v82);
  }
  else
  {
    v30 = 0;
    if ( v29 != 0 )
    {
      *(uint32_t *)v29 = v82;
      v31 = v83;
      v32 = (int *)(v83 - 12);
      if ( *((int *)v83 - 1) < 0 )
      {
        v66 = v29;
        v31 = (char *)sub_F24750((int)(uintptr_t)(v32));
        v29 = v66;
      }
      else if ( v32 != (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        __sync_add_and_fetch((volatile int32_t *)v83 - 1, 1u);
      }
      *(uint32_t *)(v29 + 4) = (uint32_t)(uintptr_t)(v31);
      v30 = a1[3];
    }
    a1[3] = v30 + 8;
  }
  v33 = v83 - 12;
  if ( v83 - 12 != (char *)&dword_20D3E6C && __sync_fetch_and_add((volatile int32_t *)v83 - 1, 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr((int)(uintptr_t)(v33));
  v84 = 1752393069;
  sub_F24900(&v85, "mesh");
  v34 = a1[3];
  if ( v34 == a1[4] )
  {
    sub_F266D0(v71, (char *)v34, &v84);
  }
  else
  {
    v35 = 0;
    if ( v34 != 0 )
    {
      *(uint32_t *)v34 = v84;
      v36 = v85;
      v37 = (int *)(v85 - 12);
      if ( *((int *)v85 - 1) < 0 )
      {
        v67 = v34;
        v36 = (char *)sub_F24750((int)(uintptr_t)(v37));
        v34 = v67;
      }
      else if ( v37 != (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        __sync_add_and_fetch((volatile int32_t *)v85 - 1, 1u);
      }
      *(uint32_t *)(v34 + 4) = (uint32_t)(uintptr_t)(v36);
      v35 = a1[3];
    }
    a1[3] = v35 + 8;
  }
  v38 = v85 - 12;
  if ( v85 - 12 != (char *)&dword_20D3E6C && __sync_fetch_and_add((volatile int32_t *)v85 - 1, 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr((int)(uintptr_t)(v38));
  v86 = 1952999276;
  sub_F24900(&v87, "light");
  v39 = a1[3];
  if ( v39 == a1[4] )
  {
    sub_F266D0(v71, (char *)v39, &v86);
  }
  else
  {
    v40 = 0;
    if ( v39 != 0 )
    {
      *(uint32_t *)v39 = v86;
      v41 = v87;
      v42 = (int *)(v87 - 12);
      if ( *((int *)v87 - 1) < 0 )
      {
        v68 = v39;
        v41 = (char *)sub_F24750((int)(uintptr_t)(v42));
        v39 = v68;
      }
      else if ( v42 != (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        __sync_add_and_fetch((volatile int32_t *)v87 - 1, 1u);
      }
      *(uint32_t *)(v39 + 4) = (uint32_t)(uintptr_t)(v41);
      v40 = a1[3];
    }
    a1[3] = v40 + 8;
  }
  v43 = v87 - 12;
  if ( v87 - 12 != (char *)&dword_20D3E6C && __sync_fetch_and_add((volatile int32_t *)v87 - 1, 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr((int)(uintptr_t)(v43));
  v88 = 2037673317;
  sub_F24900(&v89, "empty");
  v44 = a1[3];
  if ( v44 == a1[4] )
  {
    sub_F266D0(v71, (char *)v44, &v88);
  }
  else
  {
    v45 = 0;
    if ( v44 != 0 )
    {
      *(uint32_t *)v44 = v88;
      v46 = v89;
      v47 = (int *)(v89 - 12);
      if ( *((int *)v89 - 1) < 0 )
      {
        v69 = v44;
        v46 = (char *)sub_F24750((int)(uintptr_t)(v47));
        v44 = v69;
      }
      else if ( v47 != (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        __sync_add_and_fetch((volatile int32_t *)v89 - 1, 1u);
      }
      *(uint32_t *)(v44 + 4) = (uint32_t)(uintptr_t)(v46);
      v45 = a1[3];
    }
    a1[3] = v45 + 8;
  }
  v48 = v89 - 12;
  if ( v89 - 12 != (char *)&dword_20D3E6C && __sync_fetch_and_add((volatile int32_t *)v89 - 1, 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr((int)(uintptr_t)(v48));
  v90 = 1601003875;
  sub_F24900(&v91, "camera");
  v49 = a1[3];
  if ( v49 == a1[4] )
  {
    sub_F266D0(v71, (char *)v49, &v90);
  }
  else
  {
    v50 = 0;
    if ( v49 != 0 )
    {
      *(uint32_t *)v49 = v90;
      v51 = v91;
      v52 = (int *)(v91 - 12);
      if ( *((int *)v91 - 1) < 0 )
      {
        v70 = v49;
        v51 = (char *)sub_F24750((int)(uintptr_t)(v52));
        v49 = v70;
      }
      else if ( v52 != (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        __sync_add_and_fetch((volatile int32_t *)v91 - 1, 1u);
      }
      *(uint32_t *)(v49 + 4) = (uint32_t)(uintptr_t)(v51);
      v50 = a1[3];
    }
    a1[3] = v50 + 8;
  }
  v53 = v91 - 12;
  if ( v91 - 12 != (char *)&dword_20D3E6C && __sync_fetch_and_add((volatile int32_t *)v91 - 1, 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr((int)(uintptr_t)(v53));
  v92 = 1819044194;
  sub_F24900(&v93, "billBoard");
  v54 = a1[3];
  if ( v54 == a1[4] )
  {
    sub_F266D0(v71, (char *)v54, &v92);
  }
  else
  {
    v55 = 0;
    if ( v54 != 0 )
    {
      *(uint32_t *)v54 = v92;
      v56 = v93;
      v57 = (int *)(v93 - 12);
      if ( *((int *)v93 - 1) < 0 )
      {
        v60 = v54;
        v56 = (char *)sub_F24750((int)(uintptr_t)(v57));
        v54 = v60;
      }
      else if ( v57 != (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        __sync_add_and_fetch((volatile int32_t *)v93 - 1, 1u);
      }
      *(uint32_t *)(v54 + 4) = (uint32_t)(uintptr_t)(v56);
      v55 = a1[3];
    }
    a1[3] = v55 + 8;
  }
  result = v93;
  v59 = v93 - 12;
  if ( v93 - 12 != (char *)&dword_20D3E6C && __sync_fetch_and_add((volatile int32_t *)v93 - 1, 0xFFFFFFFF) <= 0 )
    return (char *)gll_operator_delete_arr((int)(uintptr_t)(v59));
  return result;
}


// ============================================================================
// Address:   0xf38a40 (size: 166 bytes)
// Symbol:    _ZNK6glitch5scene24CDefaultSceneNodeFactory15getTypeFromNameEPKc
// Demangled: glitch::scene::CDefaultSceneNodeFactory::getTypeFromName(char const*)const
// ============================================================================
int glitch::scene::CDefaultSceneNodeFactory::getTypeFromName(
        glitch::scene::CDefaultSceneNodeFactory::Self *self,
        char *s)
{
  int result;
  int v3;
  size_t v4;
  size_t v5;
  size_t n;
  int v7;
  int v8;

  v7 = *((uint32_t *)self + 2);
  result = 1852534389;
  v8 = (*((uint32_t *)self + 3) - v7) >> 3;
  if ( v8 != 0 )
  {
    v3 = 0;
    v4 = strlen(s);
    do
    {
      v5 = *(uint32_t *)(*(uint32_t *)(v7 + 8 * v3 + 4) - 12);
      n = v5;
      if ( v4 <= v5 )
        n = v4;
      if ( memcmp(*(const void **)(v7 + 8 * v3 + 4), s, n) == 0 && v5 == v4 )
        return *(uint32_t *)(v7 + 8 * v3);
      ++v3;
    }
    while ( v3 != v8 );
    return 1852534389;
  }
  return result;
}


// ============================================================================
// Address:   0xf38af0 (size: 110 bytes)
// Symbol:    _ZN6glitch5scene24CDefaultSceneNodeFactory12addSceneNodeEPKcPNS0_10ISceneNodeE
// Demangled: glitch::scene::CDefaultSceneNodeFactory::addSceneNode(char const*,glitch::scene::ISceneNode *)
// ============================================================================
void *g4_CDefaultSceneNodeFactory_addSceneNode_str(
        void *sret,
        glitch::scene::CDefaultSceneNodeFactory::Self *self,
        const char *typeName,
        void *parent)
    __asm__("_ZN6glitch5scene24CDefaultSceneNodeFactory12addSceneNodeEPNS1_4SelfES3_PNS0_10ISceneNode4SelfE");

void *g4_CDefaultSceneNodeFactory_addSceneNode_str(
        void *sret,
        glitch::scene::CDefaultSceneNodeFactory::Self *self,
        const char *typeName,
        void *parent)
{
  using AddByTypeFn = void *(*)(void *, void *, int, void *);
  AddByTypeFn fn = *(AddByTypeFn *)(*(uint32_t *)self + 12);
  int nodeType = glitch::scene::CDefaultSceneNodeFactory::getTypeFromName(self, (char *)typeName);
  fn(sret, self, nodeType, parent);
  return sret;
}


// ============================================================================
// Address:   0xf38b60 (size: 126 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager15setActiveCameraERKN5boost13intrusive_ptrINS0_16ICameraSceneNodeEEE
// Demangled: glitch::scene::CSceneManager::setActiveCamera(boost::intrusive_ptr<glitch::scene::ICameraSceneNode> const&)
// ============================================================================
uint32_t *glitch::scene::CSceneManager::setActiveCamera(uint32_t *a1, uint32_t **a2)
{
  uint32_t *v2;
  uint32_t *result;
  int *i;
  int v5;

  v2 = (uint32_t *)a1[57];
  result = *a2;
  if ( v2 != *a2 )
  {
    if ( result != nullptr )
    {
      __sync_add_and_fetch((uint32_t *)((char *)result + *(uint32_t *)(*result - 16) + 4), 1u);
      v2 = (uint32_t *)a1[57];
    }
    a1[57] = (uint32_t)(uintptr_t)(result);
    if ( v2 != nullptr )
      result = (uint32_t *)sub_5459C0((uint32_t *)((char *)v2 + *(uint32_t *)(*v2 - 16)));
    for ( i = (int *)a1[8];
          i != (int *)a1[9];
          result = (uint32_t *)(*(int (**)(int, uint32_t *))(*(uint32_t *)v5 + 32))(v5, a1) )
    {
      v5 = *i++;
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf38be0 (size: 119 bytes)
// Symbol:    _ZN6glitch5scene16CCameraSceneNode6removeEv
// Demangled: glitch::scene::CCameraSceneNode::remove(void)
// ============================================================================
glitch::scene::ISceneNode::Self *glitch::scene::CCameraSceneNode::remove(glitch::scene::CCameraSceneNode::Self *self)
{
  int v1;
  typedef glitch::scene::ISceneNode::Self *_g4_t_v3;
  typedef uint32_t *_g4_t_v4;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v3)) > _g4_s0 ? (0u + sizeof(_g4_t_v3)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v4)) > _g4_s1 ? (28u + sizeof(_g4_t_v4)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 0u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 28u);

  v1 = *((uint32_t *)self + 58);
  if ( v1 != 0 && self == *(glitch::scene::CCameraSceneNode::Self **)(v1 + 228) )
  {
    v3 = *((glitch::scene::ISceneNode::Self **)self + 58);
    v4 = nullptr;
    glitch::scene::CSceneManager::setActiveCamera(v3, &v4);
    if ( v4 != nullptr )
      sub_5459C0((uint32_t *)((char *)v4 + *(uint32_t *)(*v4 - 16)));
  }
  return glitch::scene::ISceneNode::remove((int **)self);
}


// ============================================================================
// Address:   0xf38c60 (size: 17 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager17setMultithreadingEb
// Demangled: glitch::scene::CSceneManager::setMultithreading(bool)
// ============================================================================
glitch::scene::CSceneManager::Self *glitch::scene::CSceneManager::setMultithreading(
        glitch::scene::CSceneManager::Self *self,
        bool a2)
{
  *((uint8_t *)self + 325) = a2;
  return self;
}


// ============================================================================
// Address:   0xf38c80 (size: 232 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager24preRenderTransparentListERSt6vectorINS1_21STransparentNodeEntryENS_4core10SAllocatorIS3_LNS_6memory13E_MEMORY_HINTE0EEEE
// Demangled: glitch::scene::CSceneManager::preRenderTransparentList(std::vector<glitch::scene::CSceneManager::STransparentNodeEntry,glitch::core::SAllocator<glitch::scene::CSceneManager::STransparentNodeEntry,(glitch::memory::E_MEMORY_HINT)0>> &)
// ============================================================================
int glitch::scene::CSceneManager::preRenderTransparentList(int a1, int *a2)
{
  int result;
  int v3;
  unsigned int v4;
  int v5;
  unsigned int v6;
  int v7;
  int v8;
  bool v9;
  int v10;
  unsigned int v11;
  unsigned int v12;

  result = *a2;
  v3 = -858993459 * ((a2[1] - *a2) >> 2);
  v11 = v3;
  if ( v3 != 0 )
  {
    v4 = 1;
    v5 = 0;
    v12 = v3 - 1;
    while ( 1 )
    {
      v7 = v5 + 20;
      result = (*(int (**)(uint32_t))(**(uint32_t **)(result + v5) + 212))(*(uint32_t *)(result + v5));
      if ( result == 1734697316 )
      {
        if ( v12 <= v4 - 1 )
        {
          v9 = true;
        }
        else
        {
          v8 = (*(int (**)(uint32_t))(**(uint32_t **)(*a2 + v7) + 212))(*(uint32_t *)(*a2 + v7));
          v9 = true;
          if ( v8 == 1734697316 )
            v9 = *(uint8_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)(*a2 + v7) + 284) + 12))(
                             *(uint32_t *)(*(uint32_t *)(*a2 + v7) + 284),
                             86) == 0;
        }
        v10 = *(uint32_t *)(*a2 + v5);
        v5 += 20;
        result = (*(int (**)(int, bool))(*(uint32_t *)v10 + 256))(v10, v9);
        v6 = v4 + 1;
        if ( v4 >= v11 )
          return result;
      }
      else
      {
        v5 += 20;
        v6 = v4 + 1;
        if ( v4 >= v11 )
          return result;
      }
      v4 = v6;
      result = *a2;
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf38d70 (size: 33 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager14setShadowColorENS_5video6SColorE
// Demangled: glitch::scene::CSceneManager::setShadowColor(glitch::video::SColor)
// ============================================================================
uint32_t *glitch::scene::CSceneManager::setShadowColor(uint32_t *a1, int a2)
{
  a1[61] = a2;
  a1[62] = a2;
  a1[63] = a2;
  a1[64] = a2;
  return a1;
}


// ============================================================================
// Address:   0xf38da0 (size: 155 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager18addToDeletionQueueEPNS0_10ISceneNodeE
// Demangled: glitch::scene::CSceneManager::addToDeletionQueue(glitch::scene::ISceneNode *)
// ============================================================================
glitch::scene::CSceneManager::Self *glitch::scene::CSceneManager::addToDeletionQueue(
        glitch::scene::CSceneManager::Self *self,
        glitch::scene::ISceneNode::Self *a2)
{
  glitch::scene::CSceneManager::Self *result;
  int v3;
  uint32_t **v4;
  int v5;
  uint32_t *v6;
  bool v7;
  typedef uint32_t *_g4_t_v8;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);

  result = self;
  if ( a2 != nullptr )
  {
    v3 = *(uint32_t *)a2;
    v8 = (uint32_t *)(a2);
    __sync_add_and_fetch((volatile int32_t *)((char *)a2 + *(uint32_t *)(v3 - 16) + 4), 1u);
    v4 = *((uint32_t ***)self + 52);
    if ( v4 == *((uint32_t ***)self + 53) )
    {
      sub_F307B0((uint32_t *)self + 51, v4, &v8);
    }
    else
    {
      v5 = 0;
      if ( v4 != nullptr )
      {
        v6 = v8;
        v7 = v8 == nullptr;
        *v4 = v8;
        if ( !v7 )
          __sync_add_and_fetch((uint32_t *)((char *)v6 + *(uint32_t *)(*v6 - 16) + 4), 1u);
        v5 = *((uint32_t *)self + 52);
      }
      *((uint32_t *)self + 52) = v5 + 4;
    }
    result = (glitch::scene::CSceneManager::Self *)v8;
    if ( v8 != nullptr )
      return (glitch::scene::CSceneManager::Self *)sub_5459C0((uint32_t *)((char *)v8 + *(uint32_t *)(*v8 - 16)));
  }
  return result;
}


// ============================================================================
// Address:   0xf38e40 (size: 157 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager17clearDeletionListEv
// Demangled: glitch::scene::CSceneManager::clearDeletionList(void)
// ============================================================================
glitch::scene::CSceneManager::Self *glitch::scene::CSceneManager::clearDeletionList(char **self)
{
  glitch::scene::CSceneManager::Self *result;
  char *v2;
  char *v3;
  unsigned int v4;
  uint32_t *v5;
  char *v6;

  result = (glitch::scene::CSceneManager::Self *)self;
  v2 = *(self + 52);
  v3 = *(self + 51);
  if ( v2 != v3 )
  {
    v4 = 0;
    if ( (unsigned int)(v2 - v3) >> 2 == 0 )
      goto LABEL_5;
    do
    {
      v5 = *(uint32_t **)&v3[4 * v4++];
      (*(void (**)(uint32_t *))(*v5 + 132))(v5);
      v2 = *(self + 52);
      v3 = *(self + 51);
    }
    while ( v4 < (v2 - v3) >> 2 );
    if ( v2 != v3 )
    {
LABEL_5:
      v6 = v3;
      do
      {
        if ( *(uint32_t *)v6 != 0 )
          sub_5459C0((volatile int32_t *)(*(uint32_t *)(**(uint32_t **)v6 - 16) + *(uint32_t *)v6));
        v6 += 4;
      }
      while ( v2 != v6 );
    }
    *(self + 52) = v3;
    return (glitch::scene::CSceneManager::Self *)self;
  }
  return result;
}


// ============================================================================
// Address:   0xf38ee0 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5scene13CSceneManagerD1Ev
// Demangled: g4_thunk_0xf38ee0_35()
// ============================================================================
void g4_thunk_0xf38ee0_36(glitch::scene::CSceneManager::Self *self)
{
  glitch::scene::CSceneManager::Destroy((glitch::scene::CSceneManager::Self *)((char *)self
                                                                              + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xf38ef0 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch5scene13CSceneManagerD1Ev
// Demangled: g4_thunk_0xf38ef0_37()
// ============================================================================
void g4_thunk_0xf38ef0_38(glitch::scene::CSceneManager::Self *self)
{
  glitch::scene::CSceneManager::Destroy((glitch::scene::CSceneManager::Self *)((char *)self
                                                                              + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xf38f00 (size: 1086 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManagerD1Ev
// Demangled: glitch::scene::CSceneManager::Destroy()
// ============================================================================
void glitch::scene::CSceneManager::Destroy(glitch::scene::CSceneManager::Self *self)
{
  volatile int32_t *v1;
  uint32_t *v2;
  volatile int32_t **v3;
  volatile int32_t **v4;
  char *v5;
  char **v6;
  char *v7;
  uint32_t *v8;
  uint32_t *v9;
  int v10;
  int v11;
  int v12;
  uint32_t *v13;
  volatile int32_t **v14;
  uint32_t **v15;
  uint32_t **v16;
  volatile int32_t **v17;
  volatile int32_t **v18;
  uint32_t *v19;
  char **v20;
  char *v21;
  uint32_t *v22;
  volatile int32_t **v23;
  volatile int32_t **v24;
  uint32_t **v25;
  uint32_t **v26;
  volatile int32_t **v27;
  volatile int32_t **v28;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2085B70);
  *((uint32_t *)self + 83) = ((uint32_t)(uintptr_t)&off_2085BFC);
  *((uint32_t *)self + 84) = ((uint32_t)(uintptr_t)&off_2085C1C);
  glitch::scene::CSceneManager::clearDeletionList((char **)self);
  v1 = *((volatile int32_t **)self + 7);
  *((uint32_t *)self + 7) = 0;
  if ( v1 != nullptr )
    sub_5459C0(v1);
  v2 = *((uint32_t **)self + 57);
  *((uint32_t *)self + 57) = 0;
  if ( v2 != nullptr )
    sub_5459C0((uint32_t *)((char *)v2 + *(uint32_t *)(*v2 - 16)));
  v3 = *((volatile int32_t ***)self + 55);
  v23 = *((volatile int32_t ***)self + 54);
  if ( v23 != v3 )
  {
    v4 = *((volatile int32_t ***)self + 54);
    do
    {
      if ( *v4 != nullptr )
        sub_5459C0(*v4);
      ++v4;
    }
    while ( v3 != v4 );
  }
  v5 = (char *)self + 8;
  *((uint32_t *)self + 55) = (uint32_t)(uintptr_t)(v23);
  v6 = *((char ***)self + 2);
  if ( v6 != (char **)((char *)self + 8) )
  {
    while ( 1 )
    {
      v7 = *v6;
      v6[1] = nullptr;
      *v6 = nullptr;
      if ( v5 == v7 )
        break;
      v6 = (char **)v7;
    }
  }
  v8 = *((uint32_t **)self + 1);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v5);
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v5);
  *((uint32_t *)self + 1) = 0;
  if ( v8 != nullptr )
    sub_5459C0((uint32_t *)((char *)v8 + *(uint32_t *)(*v8 - 16)));
  v9 = *((uint32_t **)self + 5);
  *((uint32_t *)self + 5) = 0;
  if ( v9 != nullptr )
    sub_5459C0((uint32_t *)((char *)v9 + *(uint32_t *)(*v9 - 12)));
  v10 = *((uint32_t *)self + 72);
  if ( (wchar_t *)(v10 - 12) != (wchar_t *)(uintptr_t)(g4_empty_rep_glw
)    && __sync_fetch_and_add((volatile int32_t *)(v10 - 4), 0xFFFFFFFF) <= 0 )
  {
    gll_operator_delete_arr(v10 - 12);
  }
  v11 = *((uint32_t *)self + 71);
  if ( (wchar_t *)(v11 - 12) != (wchar_t *)(uintptr_t)(g4_empty_rep_glw
)    && __sync_fetch_and_add((volatile int32_t *)(v11 - 4), 0xFFFFFFFF) <= 0 )
  {
    gll_operator_delete_arr(v11 - 12);
  }
  v12 = *((uint32_t *)self + 70);
  if ( (wchar_t *)(v12 - 12) != (wchar_t *)(uintptr_t)(g4_empty_rep_glw
)    && __sync_fetch_and_add((volatile int32_t *)(v12 - 4), 0xFFFFFFFF) <= 0 )
  {
    gll_operator_delete_arr(v12 - 12);
  }
  v13 = *((uint32_t **)self + 57);
  if ( v13 != nullptr )
    sub_5459C0((uint32_t *)((char *)v13 + *(uint32_t *)(*v13 - 16)));
  v14 = *((volatile int32_t ***)self + 54);
  v24 = *((volatile int32_t ***)self + 55);
  if ( v24 != v14 )
  {
    do
    {
      if ( *v14 != nullptr )
        sub_5459C0(*v14);
      ++v14;
    }
    while ( v24 != v14 );
    v14 = *((volatile int32_t ***)self + 54);
  }
  if ( v14 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v14));
  v15 = *((uint32_t ***)self + 51);
  v25 = *((uint32_t ***)self + 52);
  if ( v25 != v15 )
  {
    do
    {
      if ( *v15 != nullptr )
        sub_5459C0((uint32_t *)((char *)*v15 + *(uint32_t *)(**v15 - 16)));
      ++v15;
    }
    while ( v25 != v15 );
    v15 = *((uint32_t ***)self + 51);
  }
  if ( v15 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v15));
  v16 = *((uint32_t ***)self + 42);
  v26 = *((uint32_t ***)self + 43);
  if ( v26 != v16 )
  {
    do
    {
      if ( *v16 != nullptr )
        sub_5459C0((uint32_t *)((char *)*v16 + *(uint32_t *)(**v16 - 12)));
      ++v16;
    }
    while ( v26 != v16 );
    v16 = *((uint32_t ***)self + 42);
  }
  if ( v16 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v16));
  v17 = *((volatile int32_t ***)self + 39);
  v27 = *((volatile int32_t ***)self + 40);
  if ( v27 != v17 )
  {
    do
    {
      if ( *v17 != nullptr )
        sub_5459C0(*v17);
      ++v17;
    }
    while ( v27 != v17 );
    v17 = *((volatile int32_t ***)self + 39);
  }
  if ( v17 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v17));
  if ( *((uint32_t *)self + 36) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 36));
  if ( *((uint32_t *)self + 33) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 33));
  if ( *((uint32_t *)self + 30) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 30));
  if ( *((uint32_t *)self + 27) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 27));
  if ( *((uint32_t *)self + 24) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 24));
  if ( *((uint32_t *)self + 21) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 21));
  if ( *((uint32_t *)self + 18) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 18));
  if ( *((uint32_t *)self + 15) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 15));
  if ( *((uint32_t *)self + 12) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 12));
  v18 = *((volatile int32_t ***)self + 8);
  v28 = *((volatile int32_t ***)self + 9);
  if ( v28 != v18 )
  {
    do
    {
      if ( *v18 != nullptr )
        sub_5459C0(*v18);
      ++v18;
    }
    while ( v28 != v18 );
    v18 = *((volatile int32_t ***)self + 8);
  }
  if ( v18 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v18));
  if ( *((uint32_t *)self + 7) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 7));
  if ( *((uint32_t *)self + 6) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 6));
  v19 = *((uint32_t **)self + 5);
  if ( v19 != nullptr )
    sub_5459C0((uint32_t *)((char *)v19 + *(uint32_t *)(*v19 - 12)));
  v20 = *((char ***)self + 2);
  if ( v5 != (char *)v20 )
  {
    while ( 1 )
    {
      v21 = *v20;
      v20[1] = nullptr;
      *v20 = nullptr;
      if ( v5 == v21 )
        break;
      v20 = (char **)v21;
    }
  }
  v22 = *((uint32_t **)self + 1);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v5);
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v5);
  if ( v22 != nullptr )
    sub_5459C0((uint32_t *)((char *)v22 + *(uint32_t *)(*v22 - 16)));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208BB58);
  glitch::IObject::Destroy();
  *((uint32_t *)self + 83) = ((uint32_t)(uintptr_t)&off_2085B0C);
  *((uint32_t *)self + 84) = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xf39340 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5scene13CSceneManagerD0Ev
// Demangled: g4_thunk_0xf39340_39()
// ============================================================================
void g4_thunk_0xf39340_40(glitch::scene::CSceneManager::Self *self)
{
  glitch::scene::CSceneManager::Destroy((glitch::scene::CSceneManager::Self *)((char *)self
                                                                              + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xf39350 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch5scene13CSceneManagerD0Ev
// Demangled: g4_thunk_0xf39350_41()
// ============================================================================
void g4_thunk_0xf39350_42(glitch::scene::CSceneManager::Self *self)
{
  glitch::scene::CSceneManager::Destroy((glitch::scene::CSceneManager::Self *)((char *)self
                                                                              + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xf39360 (size: 56 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManagerD0Ev
// Demangled: glitch::scene::CSceneManager::Destroy()
// ============================================================================
void glitch::scene::CSceneManager::DestroyDeleting(glitch::scene::CSceneManager::Self *self)
{
  glitch::scene::CSceneManager::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xf393a0 (size: 1048 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManagerD2Ev
// Demangled: glitch::scene::CSceneManager::Destroy()
// ============================================================================
void glitch::scene::CSceneManager::Destroy(glitch::scene::CSceneManager::Self *self, int *a2)
{
  int v2;
  volatile int32_t *v3;
  uint32_t *v4;
  volatile int32_t **v5;
  volatile int32_t **v6;
  char *v7;
  char **v8;
  char *v9;
  uint32_t *v10;
  uint32_t *v11;
  int v12;
  int v13;
  int v14;
  uint32_t *v15;
  volatile int32_t **v16;
  uint32_t **v17;
  uint32_t **v18;
  volatile int32_t **v19;
  volatile int32_t **v20;
  uint32_t *v21;
  char **v22;
  char *v23;
  uint32_t *v24;
  volatile int32_t **v25;
  volatile int32_t **v26;
  uint32_t **v27;
  uint32_t **v28;
  volatile int32_t **v29;
  volatile int32_t **v30;

  v2 = *a2;
  *(uint32_t *)self = *a2;
  *(uint32_t *)((char *)self + *(uint32_t *)(v2 - 12)) = a2[1];
  *(uint32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 16)) = a2[2];
  glitch::scene::CSceneManager::clearDeletionList((char **)self);
  v3 = *((volatile int32_t **)self + 7);
  *((uint32_t *)self + 7) = 0;
  if ( v3 != nullptr )
    sub_5459C0(v3);
  v4 = *((uint32_t **)self + 57);
  *((uint32_t *)self + 57) = 0;
  if ( v4 != nullptr )
    sub_5459C0((uint32_t *)((char *)v4 + *(uint32_t *)(*v4 - 16)));
  v5 = *((volatile int32_t ***)self + 55);
  v25 = *((volatile int32_t ***)self + 54);
  if ( v25 != v5 )
  {
    v6 = *((volatile int32_t ***)self + 54);
    do
    {
      if ( *v6 != nullptr )
        sub_5459C0(*v6);
      ++v6;
    }
    while ( v5 != v6 );
  }
  v7 = (char *)self + 8;
  *((uint32_t *)self + 55) = (uint32_t)(uintptr_t)(v25);
  v8 = *((char ***)self + 2);
  if ( v8 != (char **)((char *)self + 8) )
  {
    while ( 1 )
    {
      v9 = *v8;
      v8[1] = nullptr;
      *v8 = nullptr;
      if ( v7 == v9 )
        break;
      v8 = (char **)v9;
    }
  }
  v10 = *((uint32_t **)self + 1);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v7);
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v7);
  *((uint32_t *)self + 1) = 0;
  if ( v10 != nullptr )
    sub_5459C0((uint32_t *)((char *)v10 + *(uint32_t *)(*v10 - 16)));
  v11 = *((uint32_t **)self + 5);
  *((uint32_t *)self + 5) = 0;
  if ( v11 != nullptr )
    sub_5459C0((uint32_t *)((char *)v11 + *(uint32_t *)(*v11 - 12)));
  v12 = *((uint32_t *)self + 72);
  if ( (wchar_t *)(v12 - 12) != (wchar_t *)(uintptr_t)(g4_empty_rep_glw
)    && __sync_fetch_and_add((volatile int32_t *)(v12 - 4), 0xFFFFFFFF) <= 0 )
  {
    gll_operator_delete_arr(v12 - 12);
  }
  v13 = *((uint32_t *)self + 71);
  if ( (wchar_t *)(v13 - 12) != (wchar_t *)(uintptr_t)(g4_empty_rep_glw
)    && __sync_fetch_and_add((volatile int32_t *)(v13 - 4), 0xFFFFFFFF) <= 0 )
  {
    gll_operator_delete_arr(v13 - 12);
  }
  v14 = *((uint32_t *)self + 70);
  if ( (wchar_t *)(v14 - 12) != (wchar_t *)(uintptr_t)(g4_empty_rep_glw
)    && __sync_fetch_and_add((volatile int32_t *)(v14 - 4), 0xFFFFFFFF) <= 0 )
  {
    gll_operator_delete_arr(v14 - 12);
  }
  v15 = *((uint32_t **)self + 57);
  if ( v15 != nullptr )
    sub_5459C0((uint32_t *)((char *)v15 + *(uint32_t *)(*v15 - 16)));
  v16 = *((volatile int32_t ***)self + 54);
  v26 = *((volatile int32_t ***)self + 55);
  if ( v26 != v16 )
  {
    do
    {
      if ( *v16 != nullptr )
        sub_5459C0(*v16);
      ++v16;
    }
    while ( v26 != v16 );
    v16 = *((volatile int32_t ***)self + 54);
  }
  if ( v16 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v16));
  v17 = *((uint32_t ***)self + 51);
  v27 = *((uint32_t ***)self + 52);
  if ( v27 != v17 )
  {
    do
    {
      if ( *v17 != nullptr )
        sub_5459C0((uint32_t *)((char *)*v17 + *(uint32_t *)(**v17 - 16)));
      ++v17;
    }
    while ( v27 != v17 );
    v17 = *((uint32_t ***)self + 51);
  }
  if ( v17 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v17));
  v18 = *((uint32_t ***)self + 42);
  v28 = *((uint32_t ***)self + 43);
  if ( v28 != v18 )
  {
    do
    {
      if ( *v18 != nullptr )
        sub_5459C0((uint32_t *)((char *)*v18 + *(uint32_t *)(**v18 - 12)));
      ++v18;
    }
    while ( v28 != v18 );
    v18 = *((uint32_t ***)self + 42);
  }
  if ( v18 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v18));
  v19 = *((volatile int32_t ***)self + 39);
  v29 = *((volatile int32_t ***)self + 40);
  if ( v29 != v19 )
  {
    do
    {
      if ( *v19 != nullptr )
        sub_5459C0(*v19);
      ++v19;
    }
    while ( v29 != v19 );
    v19 = *((volatile int32_t ***)self + 39);
  }
  if ( v19 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v19));
  if ( *((uint32_t *)self + 36) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 36));
  if ( *((uint32_t *)self + 33) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 33));
  if ( *((uint32_t *)self + 30) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 30));
  if ( *((uint32_t *)self + 27) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 27));
  if ( *((uint32_t *)self + 24) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 24));
  if ( *((uint32_t *)self + 21) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 21));
  if ( *((uint32_t *)self + 18) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 18));
  if ( *((uint32_t *)self + 15) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 15));
  if ( *((uint32_t *)self + 12) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 12));
  v20 = *((volatile int32_t ***)self + 8);
  v30 = *((volatile int32_t ***)self + 9);
  if ( v30 != v20 )
  {
    do
    {
      if ( *v20 != nullptr )
        sub_5459C0(*v20);
      ++v20;
    }
    while ( v30 != v20 );
    v20 = *((volatile int32_t ***)self + 8);
  }
  if ( v20 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v20));
  if ( *((uint32_t *)self + 7) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 7));
  if ( *((uint32_t *)self + 6) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 6));
  v21 = *((uint32_t **)self + 5);
  if ( v21 != nullptr )
    sub_5459C0((uint32_t *)((char *)v21 + *(uint32_t *)(*v21 - 12)));
  v22 = *((char ***)self + 2);
  if ( v7 != (char *)v22 )
  {
    while ( 1 )
    {
      v23 = *v22;
      v22[1] = nullptr;
      *v22 = nullptr;
      if ( v7 == v23 )
        break;
      v22 = (char **)v23;
    }
  }
  v24 = *((uint32_t **)self + 1);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v7);
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v7);
  if ( v24 != nullptr )
    sub_5459C0((uint32_t *)((char *)v24 + *(uint32_t *)(*v24 - 16)));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208BB58);
  glitch::IObject::Destroy();
}


// ============================================================================
// Address:   0xf397c0 (size: 21 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager22setSceneNodeRenderPassENS0_24E_SCENE_NODE_RENDER_PASSE
// Demangled: glitch::scene::CSceneManager::setSceneNodeRenderPass(glitch::scene::E_SCENE_NODE_RENDER_PASS)
// ============================================================================
int glitch::scene::CSceneManager::setSceneNodeRenderPass(int a1, int a2)
{
  int result;

  result = *(uint32_t *)(a1 + 276);
  *(uint32_t *)(a1 + 276) = a2;
  return result;
}


// ============================================================================
// Address:   0xf397e0 (size: 66 bytes)
// Symbol:    _ZNK6glitch5scene13CSceneManager19getSceneNodeFactoryEj
// Demangled: glitch::scene::CSceneManager::getSceneNodeFactory(unsigned int)const
// ============================================================================
glitch::scene::CSceneManager::Self *glitch::scene::CSceneManager::getSceneNodeFactory(
        glitch::scene::CSceneManager::Self *self,
        unsigned int a2,
        unsigned int a3)
{
  glitch::scene::CSceneManager::Self *result;
  int v4;
  int v5;

  result = self;
  v4 = *(uint32_t *)(a2 + 216);
  if ( a3 < (*(uint32_t *)(a2 + 220) - v4) >> 2 )
  {
    v5 = *(uint32_t *)(v4 + 4 * a3);
    *(uint32_t *)self = v5;
    if ( v5 != 0 )
      __sync_add_and_fetch((volatile int32_t *)(v5 + 4), 1u);
  }
  else
  {
    *(uint32_t *)self = 0;
  }
  return result;
}


// ============================================================================
// Address:   0xf39830 (size: 72 bytes)
// Symbol:    _ZNK6glitch5scene13CSceneManager26getDefaultSceneNodeFactoryEv
// Demangled: glitch::scene::CSceneManager::getDefaultSceneNodeFactory(void)const
// ============================================================================
glitch::scene::CSceneManager::Self *glitch::scene::CSceneManager::getDefaultSceneNodeFactory(
        glitch::scene::CSceneManager::Self *self,
        unsigned int a2)
{
  glitch::scene::CSceneManager::getSceneNodeFactory(self, a2, 0);
  return self;
}


// ============================================================================
// Address:   0xf39880 (size: 1129 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager13readMaterialsERKN5boost13intrusive_ptrINS_2io13IIrrXMLReaderIwNS_17IReferenceCountedEEEEEPNS0_10ISceneNodeE
// Demangled: glitch::scene::CSceneManager::readMaterials(boost::intrusive_ptr<glitch::io::IIrrXMLReader<wchar_t,glitch::IReferenceCounted>> const&,glitch::scene::ISceneNode *)
// ============================================================================
int glitch::scene::CSceneManager::readMaterials(int a1, int *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_f39880)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}


// ============================================================================
// Address:   0xf39cf0 (size: 1177 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager12readUserDataERKN5boost13intrusive_ptrINS_2io13IIrrXMLReaderIwNS_17IReferenceCountedEEEEEPNS0_10ISceneNodeEPNS0_24ISceneUserDataSerializerE
// Demangled: glitch::scene::CSceneManager::readUserData(boost::intrusive_ptr<glitch::io::IIrrXMLReader<wchar_t,glitch::IReferenceCounted>> const&,glitch::scene::ISceneNode *,glitch::scene::ISceneUserDataSerializer *)
// ============================================================================
int glitch::scene::CSceneManager::readUserData(int a1, int *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_f39cf0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}


// ============================================================================
// Address:   0xf3a190 (size: 2245 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager13readSceneNodeERKN5boost13intrusive_ptrINS_2io13IIrrXMLReaderIwNS_17IReferenceCountedEEEEEPNS0_10ISceneNodeEPNS0_24ISceneUserDataSerializerE
// Demangled: glitch::scene::CSceneManager::readSceneNode(boost::intrusive_ptr<glitch::io::IIrrXMLReader<wchar_t,glitch::IReferenceCounted>> const&,glitch::scene::ISceneNode *,glitch::scene::ISceneUserDataSerializer *)
// ============================================================================
int *glitch::scene::CSceneManager::readSceneNode(int a1, int *a2, int a3, const wchar_t *a4)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_f3a190)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}


// ============================================================================
// Address:   0xf3aa60 (size: 249 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager9loadSceneERKN5boost13intrusive_ptrINS_2io9IReadFileEEEPNS0_24ISceneUserDataSerializerE
// Demangled: glitch::scene::CSceneManager::loadScene(boost::intrusive_ptr<glitch::io::IReadFile> const&,glitch::scene::ISceneUserDataSerializer *)
// ============================================================================
// bad sp value at call has been detected, the output may be wrong!
int glitch::scene::CSceneManager::loadScene(int a1, uint32_t *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_f3aa60)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}


// ============================================================================
// Address:   0xf3ab60 (size: 93 bytes)
// Symbol:    _ZNK6glitch5scene13CSceneManager20getSceneNodeTypeNameENS0_17E_SCENE_NODE_TYPEE
// Demangled: glitch::scene::CSceneManager::getSceneNodeTypeName(glitch::scene::E_SCENE_NODE_TYPE)const
// ============================================================================
int glitch::scene::CSceneManager::getSceneNodeTypeName(int a1, int a2)
{
  int result;
  int v3;
  int v4;
  int v5;
  int v6;

  result = 0;
  v3 = *(uint32_t *)(a1 + 216);
  v4 = ((*(uint32_t *)(a1 + 220) - v3) >> 2) - 1;
  if ( v4 >= 0 )
  {
    v5 = 4 * v4;
    while ( 1 )
    {
      v6 = *(uint32_t *)(v3 + v5);
      v5 -= 4;
      result = (*(int (**)(int, int))(*(uint32_t *)v6 + 32))(v6, a2);
      if ( --v4 < 0 || result != 0 )
        break;
      v3 = *(uint32_t *)(a1 + 216);
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf3abc0 (size: 44 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager15setAmbientLightERKNS_5video7SColorfE
// Demangled: glitch::scene::CSceneManager::setAmbientLight(glitch::video::SColorf const&)
// ============================================================================
uint32_t *glitch::scene::CSceneManager::setAmbientLight(uint32_t *a1, uint32_t *a2)
{
  a1[65] = *a2;
  a1[66] = a2[1];
  a1[67] = a2[2];
  a1[68] = a2[3];
  return a1;
}


// ============================================================================
// Address:   0xf3abf0 (size: 17 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager33setRegisterTransparentPassAsSolidEb
// Demangled: glitch::scene::CSceneManager::setRegisterTransparentPassAsSolid(bool)
// ============================================================================
glitch::scene::CSceneManager::Self *glitch::scene::CSceneManager::setRegisterTransparentPassAsSolid(
        glitch::scene::CSceneManager::Self *self,
        bool a2)
{
  *((uint8_t *)self + 324) = a2;
  return self;
}


// ============================================================================
// Address:   0xf3ac10 (size: 45 bytes)
// Symbol:    _ZNK6glitch5scene13CSceneManager22getCurrentRenderedNodeEPPvPi
// Demangled: glitch::scene::CSceneManager::getCurrentRenderedNode(void **,int *)const
// ============================================================================
int glitch::scene::CSceneManager::getCurrentRenderedNode(
        glitch::scene::CSceneManager::Self *self,
        void **a2,
        int *a3)
{
  if ( a2 != nullptr )
    *a2 = *((void **)self + 46);
  if ( a3 != nullptr )
    *a3 = *((uint32_t *)self + 47);
  return *((uint32_t *)self + 45);
}


// ============================================================================
// Address:   0xf3ac40 (size: 45 bytes)
// Symbol:    _ZNK6glitch5scene13CSceneManager19getNextRenderedNodeEPPvPi
// Demangled: glitch::scene::CSceneManager::getNextRenderedNode(void **,int *)const
// ============================================================================
int glitch::scene::CSceneManager::getNextRenderedNode(glitch::scene::CSceneManager::Self *self, void **a2, int *a3)
{
  if ( a2 != nullptr )
    *a2 = *((void **)self + 49);
  if ( a3 != nullptr )
    *a3 = *((uint32_t *)self + 50);
  return *((uint32_t *)self + 48);
}


// ============================================================================
// Address:   0xf3ac70 (size: 434 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager26removeShadowReceiverTargetERKN5boost13intrusive_ptrINS0_21IShadowReceiverTargetEEE
// Demangled: glitch::scene::CSceneManager::removeShadowReceiverTarget(boost::intrusive_ptr<glitch::scene::IShadowReceiverTarget> const&)
// ============================================================================
volatile int32_t **glitch::scene::CSceneManager::removeShadowReceiverTarget(
        int a1,
        volatile int32_t **a2)
{
  uint32_t *v2;
  int v3;
  int v4;
  volatile int32_t *v5;
  volatile int32_t **result;
  volatile int32_t **v7;
  volatile int32_t *v8;
  volatile int32_t **v9;
  int v10;
  volatile int32_t *v11;
  volatile int32_t *v12;
  char *v13;

  v2 = *(uint32_t **)(a1 + 156);
  v13 = *(char **)(a1 + 160);
  v3 = (v13 - (char *)v2) >> 4;
  v4 = (v13 - (char *)v2) >> 2;
  if ( v3 <= 0 )
  {
    result = *(volatile int32_t ***)(a1 + 156);
  }
  else
  {
    v5 = *a2;
    if ( (volatile int32_t *)*v2 == *a2 )
    {
      result = *(volatile int32_t ***)(a1 + 156);
      goto LABEL_18;
    }
    if ( v5 == (volatile int32_t *)v2[1] )
    {
      result = (volatile int32_t **)(v2 + 1);
      goto LABEL_18;
    }
    if ( v5 == (volatile int32_t *)v2[2] )
    {
      result = (volatile int32_t **)(v2 + 2);
      goto LABEL_18;
    }
    if ( v5 == (volatile int32_t *)v2[3] )
    {
      v7 = (volatile int32_t **)(v2 + 3);
LABEL_33:
      result = v7;
      goto LABEL_18;
    }
    result = *(volatile int32_t ***)(a1 + 156);
    while ( 1 )
    {
      result += 4;
      if ( --v3 == 0 )
        break;
      if ( *result == v5 )
        goto LABEL_18;
      v7 = result + 1;
      if ( result[1] != v5 )
      {
        v7 = result + 2;
        if ( result[2] != v5 )
        {
          v7 = result + 3;
          if ( result[3] != v5 )
            continue;
        }
      }
      goto LABEL_33;
    }
    v4 = (v13 - (char *)result) >> 2;
  }
  switch ( v4 )
  {
    case 1:
      v8 = *a2;
LABEL_17:
      if ( *result != v8 )
        return result;
      goto LABEL_18;
    case 2:
      v8 = *a2;
LABEL_37:
      if ( *result != v8 )
      {
        ++result;
        goto LABEL_17;
      }
      goto LABEL_18;
    case 3:
      v8 = *a2;
      if ( *result != *a2 )
      {
        ++result;
        goto LABEL_37;
      }
LABEL_18:
      if ( v13 != (char *)result )
      {
        v9 = result + 1;
        if ( v13 != (char *)(result + 1) )
        {
          v10 = (v13 - (char *)v9) >> 2;
          if ( v10 > 0 )
          {
            while ( 1 )
            {
              v11 = result[1];
              if ( v11 != nullptr )
                __sync_add_and_fetch(v11 + 1, 1u);
              v12 = *result;
              *result = v11;
              if ( v12 != nullptr )
                sub_5459C0(v12);
              --v10;
              result = v9;
              if ( v10 == 0 )
                break;
              ++v9;
            }
            v13 = *(char **)(a1 + 160);
          }
        }
        *(uint32_t *)(a1 + 160) = (uint32_t)(uintptr_t)(v13 - 4);
        result = *((volatile int32_t ***)v13 - 1);
        if ( result != nullptr )
          return (volatile int32_t **)sub_5459C0(*((volatile int32_t **)v13 - 1));
      }
      return result;
    default:
      return result;
  }
}


// ============================================================================
// Address:   0xf3ae30 (size: 245 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager7compileERKSt6vectorIN5boost13intrusive_ptrINS0_10ISceneNodeEEENS_4core10SAllocatorIS6_LNS_6memory13E_MEMORY_HINTE0EEEEPNS0_14IBatchCompilerEPNS0_27ISplitSegmentChoiceCallbackE
// Demangled: glitch::scene::CSceneManager::compile(std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode>,glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode>,(glitch::memory::E_MEMORY_HINT)0>> const&,glitch::scene::IBatchCompiler *,glitch::scene::ISplitSegmentChoiceCallback *)
// ============================================================================
int glitch::scene::CSceneManager::compile(glitch::scene::CSceneManager::Self *a1, int a2, int a3)
{
  uint8_t *v3;
  int result;

  v3 = (uint8_t *)(*(int (**)(int))(*(uint32_t *)a3 + 16))(a3);
  (*(void (**)(uint8_t *, uint32_t))(*(uint32_t *)v3 + 16))(v3, 0);
  (*(void (**)(glitch::scene::CSceneManager::Self *, uint8_t *))(*(uint32_t *)a1 + 68))(a1, v3);
  if ( *((uint8_t *)a1 + 324) != 0 )
  {
    (*(void (**)(glitch::scene::CSceneManager::Self *, int))(*(uint32_t *)a1 + 56))(a1, a2);
  }
  else
  {
    glitch::scene::CSceneManager::setRegisterTransparentPassAsSolid(a1, true);
    (*(void (**)(glitch::scene::CSceneManager::Self *, int))(*(uint32_t *)a1 + 56))(a1, a2);
    glitch::scene::CSceneManager::setRegisterTransparentPassAsSolid(a1, false);
  }
  (*(void (**)(glitch::scene::CSceneManager::Self *, uint8_t *))(*(uint32_t *)a1 + 80))(a1, v3);
  if ( (v3[840] & 4) != 0 )
    (*(void (**)(uint8_t *, int))(*(uint32_t *)v3 + 200))(v3, 1);
  (*(void (**)(int))(*(uint32_t *)a3 + 12))(a3);
  (*(void (**)(uint8_t *))(*(uint32_t *)v3 + 20))(v3);
  result = *((uint32_t *)a1 + 5);
  *((uint32_t *)a1 + 4) = result;
  return result;
}


// ============================================================================
// Address:   0xf3af30 (size: 269 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager7compileERKN5boost13intrusive_ptrINS0_10ISceneNodeEEEPNS0_14IBatchCompilerEPNS0_27ISplitSegmentChoiceCallbackE
// Demangled: glitch::scene::CSceneManager::compile(boost::intrusive_ptr<glitch::scene::ISceneNode> const&,glitch::scene::IBatchCompiler *,glitch::scene::ISplitSegmentChoiceCallback *)
// ============================================================================
int glitch::scene::CSceneManager::compile(glitch::scene::CSceneManager::Self *a1, void *a2, int a3)
{
  uint8_t *v3;
  int result;

  v3 = (uint8_t *)(*(int (**)(int))(*(uint32_t *)a3 + 16))(a3);
  (*(void (**)(uint8_t *, uint32_t))(*(uint32_t *)v3 + 16))(v3, 0);
  (*(void (**)(uint8_t *, int, int))(*(uint32_t *)v3 + 156))(v3, 2, 1);
  (*(void (**)(glitch::scene::CSceneManager::Self *, uint8_t *))(*(uint32_t *)a1 + 68))(a1, v3);
  if ( *((uint8_t *)a1 + 324) != 0 )
  {
    (*(void (**)(glitch::scene::CSceneManager::Self *, void *))(*(uint32_t *)a1 + 52))(a1, a2);
  }
  else
  {
    glitch::scene::CSceneManager::setRegisterTransparentPassAsSolid(a1, true);
    (*(void (**)(glitch::scene::CSceneManager::Self *, void *))(*(uint32_t *)a1 + 52))(a1, a2);
    glitch::scene::CSceneManager::setRegisterTransparentPassAsSolid(a1, false);
  }
  (*(void (**)(glitch::scene::CSceneManager::Self *, uint8_t *))(*(uint32_t *)a1 + 80))(a1, v3);
  if ( (v3[840] & 4) != 0 )
    (*(void (**)(uint8_t *, int))(*(uint32_t *)v3 + 200))(v3, 1);
  (*(void (**)(int))(*(uint32_t *)a3 + 12))(a3);
  (*(void (**)(uint8_t *))(*(uint32_t *)v3 + 20))(v3);
  result = *((uint32_t *)a1 + 5);
  *((uint32_t *)a1 + 4) = result;
  return result;
}


// ============================================================================
// Address:   0xf3b040 (size: 169 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager17updateIKAnimatorsEf
// Demangled: glitch::scene::CSceneManager::updateIKAnimators(float)
// ============================================================================
unsigned int glitch::scene::CSceneManager::updateIKAnimators(glitch::scene::CSceneManager::Self *self, float a2)
{
  unsigned int *v2;
  unsigned int result;
  unsigned int v4;
  unsigned int v5;
  unsigned int *v6;
  unsigned int *v7;
  unsigned int *v8;

  v2 = *((unsigned int **)self + 42);
  result = (unsigned int)(*((uint32_t *)self + 43) - (uint32_t)(uintptr_t)(v2)) >> 2;
  if ( result != 0 )
  {
    v4 = 0;
    do
    {
      v5 = v2[v4++];
      (*(void (**)(unsigned int, uint32_t, uint32_t))(*(uint32_t *)v5 + 16))(v5, 0, LODWORD(a2));
      v6 = *((unsigned int **)self + 43);
      v2 = *((unsigned int **)self + 42);
      result = v6 - v2;
    }
    while ( v4 < result );
    if ( result != 0 )
    {
      if ( v2 != v6 )
      {
        v7 = *((unsigned int **)self + 42);
        do
        {
          result = *v7;
          if ( *v7 != 0 )
          {
            v8 = v6;
            result = sub_5459C0((volatile int32_t *)(*(uint32_t *)(*(uint32_t *)result - 12) + result));
            v6 = v8;
          }
          ++v7;
        }
        while ( v6 != v7 );
      }
      *((uint32_t *)self + 43) = (uint32_t)(uintptr_t)(v2);
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf3b0f0 (size: 37 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager16setThreadAsOwnerEv
// Demangled: glitch::scene::CSceneManager::setThreadAsOwner(void)
// ============================================================================
pthread_t glitch::scene::CSceneManager::setThreadAsOwner(glitch::scene::CSceneManager::Self *self)
{
  pthread_t result;

  result = pthread_self();
  *((uint32_t *)self + 82) = result;
  return result;
}


// ============================================================================
// Address:   0xf3b120 (size: 173 bytes)
// Symbol:    _ZN6glitch5scene15CTriangle3DTree5SDataC2ERKN5boost13intrusive_ptrIKNS_5video14CVertexStreamsEEE
// Demangled: glitch::scene::CTriangle3DTree::SData::SData(boost::intrusive_ptr<glitch::video::CVertexStreams const> const&)
// ============================================================================
// Alternative name is '_ZN6glitch5scene15CTriangle3DTree5SDataC1ERKN5boost13intrusive_ptrIKNS_5video14CVertexStreamsEEE'
int glitch::scene::CTriangle3DTree::SData::Construct(
        glitch::scene::CTriangle3DTree::SData *self,
        const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int result;

  v2 = *(uint32_t *)(*(uint32_t *)a2 + 20);
  *(uint32_t *)self = v2;
  if ( v2 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v2 + 4), 1u);
  v3 = *(uint32_t *)a2;
  v4 = glitch::video::IBuffer::mapInternal(
         *(glitch::video::IBuffer::Self **)(*(uint32_t *)a2 + 20),
         0,
         0,
         *(uint32_t *)(*(uint32_t *)(*(uint32_t *)a2 + 20) + 20),
         0);
  v5 = 0;
  if ( v4 != 0 )
    v5 = v4 + *(uint32_t *)(v3 + 24);
  *((uint32_t *)self + 1) = v5;
  v6 = 0;
  if ( (*(uint8_t *)(*(uint32_t *)a2 + 14) & 4) != 0 )
    v6 = *(uint32_t *)(*(uint32_t *)a2 + 16);
  *((uint32_t *)self + 2) = v6;
  *((uint32_t *)self + 3) = sub_F1AEF0(*(uint32_t *)a2 + 20, v6);
  result = *(uint16_t *)(*(uint32_t *)a2 + 34);
  *((uint16_t *)self + 8) = result;
  return result;
}


// ============================================================================
// Address:   0xf3b1d0 (size: 65 bytes)
// Symbol:    _ZN6glitch5scene15CTriangle3DTree13constructDataEPNS1_5SDataERKNS0_9SDrawInfoEPv
// Demangled: glitch::scene::CTriangle3DTree::constructData(glitch::scene::CTriangle3DTree::SData *,glitch::scene::SDrawInfo const&,void *)
// ============================================================================
glitch::scene::CTriangle3DTree::SData *glitch::scene::CTriangle3DTree::constructData(
        glitch::scene::CTriangle3DTree::Self *self,
        glitch::scene::CTriangle3DTree::SData *a2,
        const glitch::scene::SDrawInfo::Self *a3)
{
  if ( a2 != nullptr )
    glitch::scene::CTriangle3DTree::SData::Construct(a2, (const boost::intrusive_ptr<const glitch::video::CVertexStreams::Self> *)(uintptr_t)((const glitch::scene::SDrawInfo::Self *)((char *)a3 + 52)));
  return a2;
}


// ============================================================================
// Address:   0xf3b220 (size: 91 bytes)
// Symbol:    _ZN6glitch5scene15CTriangle3DTree5SDataD2Ev
// Demangled: glitch::scene::CTriangle3DTree::SData::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch5scene15CTriangle3DTree5SDataD1Ev'
void glitch::scene::CTriangle3DTree::SData::Destroy(glitch::scene::CTriangle3DTree::SData *self)
{
  glitch::video::IBuffer::Self *v1;

  if ( *(uint32_t *)self != 0 )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)self);
    v1 = *(glitch::video::IBuffer::Self **)self;
  }
  else
  {
    if ( *((uint32_t *)self + 1) == 0 )
      return;
    operator delete[](*((void **)self + 1));
    v1 = *(glitch::video::IBuffer::Self **)self;
  }
  if ( v1 != nullptr )
    sub_5459C0((volatile int32_t *)v1);
}


// ============================================================================
// Address:   0xf3b280 (size: 82 bytes)
// Symbol:    _ZN6glitch5scene15CTriangle3DTree10deleteDataEjPNS1_5SDataE
// Demangled: glitch::scene::CTriangle3DTree::deleteData(unsigned int,glitch::scene::CTriangle3DTree::SData *)
// ============================================================================
void glitch::scene::CTriangle3DTree::deleteData(
        void **self,
        unsigned int a2,
        glitch::scene::CTriangle3DTree::SData *a3)
{
  glitch::scene::CTriangle3DTree::SData *v3;
  glitch::scene::CTriangle3DTree::SData *v4;
  glitch::scene::CTriangle3DTree::SData *v5;

  v3 = a3;
  v4 = (glitch::scene::CTriangle3DTree::SData *)((char *)a3 + 20 * a2);
  if ( a3 != v4 )
  {
    do
    {
      v5 = v3;
      v3 = (glitch::scene::CTriangle3DTree::SData *)((char *)v3 + 20);
      glitch::scene::CTriangle3DTree::SData::Destroy(v5);
    }
    while ( v4 != v3 );
  }
  if ( *(self + 13) != nullptr )
    operator delete[](*(self + 13));
}


// ============================================================================
// Address:   0xf3b2e0 (size: 108 bytes)
// Symbol:    _ZN6glitch5scene15CTriangle3DTreeC2Ev
// Demangled: glitch::scene::CTriangle3DTree::CTriangle3DTree(void)
// ============================================================================
// Alternative name is '_ZN6glitch5scene15CTriangle3DTreeC1Ev'
void (**glitch::scene::CTriangle3DTree::Construct(
        glitch::scene::CTriangle3DTree::Self *self))(glitch::scene::CTriangle3DTree::Self *__hidden self)
{
  glitch::core::IStatic3DTree::Construct(self);
  *((uint32_t *)self + 13) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2085C48);
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 16) = 0;
  *((uint32_t *)self + 17) = 0;
  *((uint32_t *)self + 18) = 0;
  *((uint32_t *)self + 19) = 0;
  return (void (**)(glitch::scene::CTriangle3DTree::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2085C48));
}


// ============================================================================
// Address:   0xf3b350 (size: 195 bytes)
// Symbol:    _ZN6glitch5scene15CTriangle3DTree5clearEbb
// Demangled: glitch::scene::CTriangle3DTree::clear(bool,bool)
// ============================================================================
int glitch::scene::CTriangle3DTree::clear(glitch::scene::CTriangle3DTree::Self *self, bool a2, bool a3)
{
  int v3;
  int result;
  void *v5;

  glitch::core::IStatic3DTree::clear(self, a2);
  v3 = *((uint32_t *)self + 15);
  if ( a2 )
  {
    *((uint32_t *)self + 15) = 0;
    *((uint32_t *)self + 16) = 0;
    *((uint32_t *)self + 17) = 0;
    if ( v3 != 0 )
      gll_operator_delete_arr(v3);
  }
  else
  {
    *((uint32_t *)self + 16) = v3;
  }
  result = a3;
  if ( a3 )
  {
    v5 = *((void **)self + 19);
    *((uint32_t *)self + 19) = 0;
    if ( v5 != nullptr )
      operator delete[](v5);
    result = *((uint32_t *)self + 13);
    if ( result != 0 )
    {
      result = (*(int (**)(glitch::scene::CTriangle3DTree::Self *, uint32_t, uint32_t))(*(uint32_t *)self + 56))(
                 self,
                 *((uint32_t *)self + 14),
                 *((uint32_t *)self + 13));
      *((uint32_t *)self + 13) = 0;
      *((uint32_t *)self + 14) = 0;
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf3b420 (size: 113 bytes)
// Symbol:    _ZN6glitch5scene15CTriangle3DTreeD2Ev
// Demangled: glitch::scene::CTriangle3DTree::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch5scene15CTriangle3DTreeD1Ev'
void glitch::scene::CTriangle3DTree::Destroy(glitch::scene::CTriangle3DTree::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2085C48);
  glitch::scene::CTriangle3DTree::clear(self, false, true);
  if ( *((uint32_t *)self + 19) != 0 )
    operator delete[](*((void **)self + 19));
  if ( *((uint32_t *)self + 15) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 15));
  glitch::core::IStatic3DTree::Destroy(self);
}


// ============================================================================
// Address:   0xf3b4a0 (size: 56 bytes)
// Symbol:    _ZN6glitch5scene15CTriangle3DTreeD0Ev
// Demangled: glitch::scene::CTriangle3DTree::Destroy()
// ============================================================================
void glitch::scene::CTriangle3DTree::DestroyDeleting(glitch::scene::CTriangle3DTree::Self *self)
{
  glitch::scene::CTriangle3DTree::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xf3b4e0 (size: 87 bytes)
// Symbol:    _ZN6glitch5scene15CTriangle3DTree9allocDataEjRj
// Demangled: glitch::scene::CTriangle3DTree::allocData(unsigned int,unsigned int &)
// ============================================================================
int glitch::scene::CTriangle3DTree::allocData(
        glitch::scene::CTriangle3DTree::Self *self,
        unsigned int a2,
        unsigned int *a3)
{
  int result;

  if ( *((uint32_t *)self + 13) != 0 )
  {
    (*(void (**)(glitch::scene::CTriangle3DTree::Self *, uint32_t, uint32_t))(*(uint32_t *)self + 56))(
      self,
      *((uint32_t *)self + 14),
      *((uint32_t *)self + 13));
    *((uint32_t *)self + 13) = 0;
    *((uint32_t *)self + 14) = 0;
  }
  result = (*(int (**)(glitch::scene::CTriangle3DTree::Self *, unsigned int, unsigned int *))(*(uint32_t *)self + 40))(
             self,
             a2,
             a3);
  *((uint32_t *)self + 13) = result;
  *((uint32_t *)self + 14) = a2;
  return result;
}


// ============================================================================
// Address:   0xf3b540 (size: 2750 bytes)
// Symbol:    _ZN6glitch5scene19createHillPlaneMeshEjPNS_5video12IVideoDriverERKNS_4core11dimension2dIfEERKNS5_IjEERKN5boost13intrusive_ptrINS1_9CMaterialEEERKNSD_INS1_27CMaterialVertexAttributeMapEEEfS8_S8_
// Demangled: glitch::scene::createHillPlaneMesh(unsigned int,glitch::video::IVideoDriver *,glitch::core::dimension2d<float> const&,glitch::core::dimension2d<unsigned int> const&,boost::intrusive_ptr<glitch::video::CMaterial> const&,boost::intrusive_ptr<glitch::video::CMaterialVertexAttributeMap> const&,float,glitch::core::dimension2d<float> const&,glitch::core::dimension2d<float> const&)
// ============================================================================
volatile int32_t **glitch::scene::createHillPlaneMesh(
        volatile int32_t **a1,
        int a2,
        int *a3,
        float *a4,
        int *a5,
        glitch::video::CMaterial::Self **a6,
        glitch::video::CMaterialVertexAttributeMap::Self ***a7,
        float a8,
        unsigned int *a9,
        float *a10)
{
  __m128 v10; // xmm2
  __m128 v11; // xmm1
  __m128 v12; // xmm2
  float v13; // xmm0_4
  float v14; // xmm3_4
  int v15;
  int v16;
  int v17;
  float v18; // xmm4_4
  int v19;
  float v20; // xmm2_4
  float v21; // xmm1_4
  int v22;
  float *v23;
  float *v24;
  uint8_t *v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int16_t v30; // si
  int16_t v31; // di
  int16_t v32; // si
  volatile int32_t *v33;
  float v35; // xmm1_4
  int v36;
  float v37; // xmm0_4
  int v38;
  float *v39;
  uint8_t *v40;
  int v41;
  unsigned int v42;
  int v43;
  float *v44;
  float *v45;
  float *v46;
  float v47; // xmm6_4
  float v48; // xmm2_4
  float v49; // xmm5_4
  float v50; // xmm1_4
  float v51; // xmm0_4
  float v52; // xmm4_4
  float v53; // xmm3_4
  float v54; // xmm2_4
  float v55; // xmm0_4
  float v56; // xmm6_4
  float v57; // xmm3_4
  float v58; // xmm1_4
  float v59; // xmm2_4
  float v60; // xmm1_4
  float *v61;
  float *v62;
  float *v63;
  typedef float _g4_t_v64;
  typedef float _g4_t_v65;
  typedef int _g4_t_v66;
  typedef unsigned int _g4_t_v67;
  typedef int _g4_t_v68;
  typedef float _g4_t_v69;
  typedef float _g4_t_v70;
  typedef int _g4_t_v71;
  typedef float _g4_t_v72;
  typedef int _g4_t_v73;
  typedef float _g4_t_v74;
  typedef float _g4_t_v75;
  typedef float _g4_t_v76;
  typedef volatile int32_t *_g4_t_v77;
  typedef int _g4_t_v78;
  typedef unsigned int _g4_t_v79;
  typedef uint16_t *_g4_t_v80;
  typedef unsigned int _g4_t_v81;
  typedef int _g4_t_v82;
  typedef float _g4_t_v83;
  typedef int _g4_t_v84;
  typedef uint16_t *_g4_t_v85;
  typedef int16_t _g4_t_v86;
  typedef volatile int32_t *_g4_t_v87[4];
  typedef int _g4_t_v88;
  typedef int _g4_t_v89;
  typedef int _g4_t_v90;
  typedef int _g4_t_v91;
  typedef int _g4_t_v92;
  typedef int _g4_t_v93;
  enum : size_t {
    _g4_s0 = 304u,
    _g4_s1 = (12u + sizeof(_g4_t_v64)) > _g4_s0 ? (12u + sizeof(_g4_t_v64)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v65)) > _g4_s1 ? (16u + sizeof(_g4_t_v65)) : _g4_s1,
    _g4_s3 = (64u + sizeof(_g4_t_v66)) > _g4_s2 ? (64u + sizeof(_g4_t_v66)) : _g4_s2,
    _g4_s4 = (68u + sizeof(_g4_t_v67)) > _g4_s3 ? (68u + sizeof(_g4_t_v67)) : _g4_s3,
    _g4_s5 = (72u + sizeof(_g4_t_v68)) > _g4_s4 ? (72u + sizeof(_g4_t_v68)) : _g4_s4,
    _g4_s6 = (84u + sizeof(_g4_t_v69)) > _g4_s5 ? (84u + sizeof(_g4_t_v69)) : _g4_s5,
    _g4_s7 = (88u + sizeof(_g4_t_v70)) > _g4_s6 ? (88u + sizeof(_g4_t_v70)) : _g4_s6,
    _g4_s8 = (92u + sizeof(_g4_t_v71)) > _g4_s7 ? (92u + sizeof(_g4_t_v71)) : _g4_s7,
    _g4_s9 = (100u + sizeof(_g4_t_v72)) > _g4_s8 ? (100u + sizeof(_g4_t_v72)) : _g4_s8,
    _g4_s10 = (104u + sizeof(_g4_t_v73)) > _g4_s9 ? (104u + sizeof(_g4_t_v73)) : _g4_s9,
    _g4_s11 = (116u + sizeof(_g4_t_v74)) > _g4_s10 ? (116u + sizeof(_g4_t_v74)) : _g4_s10,
    _g4_s12 = (124u + sizeof(_g4_t_v75)) > _g4_s11 ? (124u + sizeof(_g4_t_v75)) : _g4_s11,
    _g4_s13 = (128u + sizeof(_g4_t_v76)) > _g4_s12 ? (128u + sizeof(_g4_t_v76)) : _g4_s12,
    _g4_s14 = (128u + sizeof(_g4_t_v77)) > _g4_s13 ? (128u + sizeof(_g4_t_v77)) : _g4_s13,
    _g4_s15 = (140u + sizeof(_g4_t_v78)) > _g4_s14 ? (140u + sizeof(_g4_t_v78)) : _g4_s14,
    _g4_s16 = (144u + sizeof(_g4_t_v79)) > _g4_s15 ? (144u + sizeof(_g4_t_v79)) : _g4_s15,
    _g4_s17 = (144u + sizeof(_g4_t_v80)) > _g4_s16 ? (144u + sizeof(_g4_t_v80)) : _g4_s16,
    _g4_s18 = (148u + sizeof(_g4_t_v81)) > _g4_s17 ? (148u + sizeof(_g4_t_v81)) : _g4_s17,
    _g4_s19 = (148u + sizeof(_g4_t_v82)) > _g4_s18 ? (148u + sizeof(_g4_t_v82)) : _g4_s18,
    _g4_s20 = (152u + sizeof(_g4_t_v83)) > _g4_s19 ? (152u + sizeof(_g4_t_v83)) : _g4_s19,
    _g4_s21 = (152u + sizeof(_g4_t_v84)) > _g4_s20 ? (152u + sizeof(_g4_t_v84)) : _g4_s20,
    _g4_s22 = (152u + sizeof(_g4_t_v85)) > _g4_s21 ? (152u + sizeof(_g4_t_v85)) : _g4_s21,
    _g4_s23 = (156u + sizeof(_g4_t_v86)) > _g4_s22 ? (156u + sizeof(_g4_t_v86)) : _g4_s22,
    _g4_s24 = (160u + sizeof(_g4_t_v87)) > _g4_s23 ? (160u + sizeof(_g4_t_v87)) : _g4_s23,
    _g4_s25 = (176u + sizeof(_g4_t_v88)) > _g4_s24 ? (176u + sizeof(_g4_t_v88)) : _g4_s24,
    _g4_s26 = (180u + sizeof(_g4_t_v89)) > _g4_s25 ? (180u + sizeof(_g4_t_v89)) : _g4_s25,
    _g4_s27 = (192u + sizeof(_g4_t_v90)) > _g4_s26 ? (192u + sizeof(_g4_t_v90)) : _g4_s26,
    _g4_s28 = (196u + sizeof(_g4_t_v91)) > _g4_s27 ? (196u + sizeof(_g4_t_v91)) : _g4_s27,
    _g4_s29 = (208u + sizeof(_g4_t_v92)) > _g4_s28 ? (208u + sizeof(_g4_t_v92)) : _g4_s28,
    _g4_s30 = (212u + sizeof(_g4_t_v93)) > _g4_s29 ? (212u + sizeof(_g4_t_v93)) : _g4_s29
  };
  alignas(16) uint8_t _g4_sf[_g4_s30];
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 12u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 16u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 64u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 68u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 72u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 84u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 88u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 92u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 100u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 104u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 116u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 124u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 128u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 128u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 140u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 144u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 144u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 148u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 148u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 152u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 152u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 152u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 156u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 160u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 176u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 180u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 192u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 196u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 208u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 212u);

g4_m128_lane<int32_t>(v10, 0) = 1008981770;
  v11 = _mm_cmpge_ss(g4_to_m128(*a9), v10);
  v12 = _mm_cmpge_ss(g4_to_m128(a9[1]), v10);
  v79 = a5[1];
  LODWORD(v13) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v12, g4_to_m128(0x3F800000u)), 0) | a9[1] &g4_m128_lane<int32_t>(v12, 0);
  v14 = (float)((float)HIWORD(v79) * 65536.0) + (float)(uint16_t)v79;
  v71 = *a5;
  v76 = (float)(a4[1] * 0.5) * v14;
  v81 = v79 + 1;
g4_m128_lane<float>(v12, 0) = (float)((float)HIWORD(*a5) * 65536.0) + (float)(uint16_t)*a5;
  v69 = (float)(0.5 * *a4) *g4_m128_lane<float>(v12, 0);
  v15 = *a5 + 1;
  v67 = v79 * (6 * v15 - 6);
  v75 = a10[1] / v14;
  v70 = *a10 /g4_m128_lane<float>(v12, 0);
  LODWORD(v65) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v11, g4_to_m128(0x3F800000u)), 0) | *a9 &g4_m128_lane<int32_t>(v11, 0);
  sub_F2F300((int)(uintptr_t)(v87), a2, a3, v15 * (v79 + 1), v67, 4);
  v88 = 0;
  v89 = 0;
  v16 = *((uint32_t *)v87[0] + 2);
  v90 = 0;
  v66 = v16;
  v91 = 0;
  v92 = 0;
  v93 = 0;
  sub_F23FC0((int)(uintptr_t)(v87), (int)(uintptr_t)(&v88), &v90, nullptr, (int)(uintptr_t)(&v92), 1u);
  if ( v15 != 0 )
  {
    v73 = 1;
    v17 = 0;
    v18 = 0.0;
    v72 = 0.0;
    v74 = (float)(v13 * 3.1415927f) / v76;
    do
    {
      if ( v79 != -1 )
      {
        if ( a8 == 0.0 )
        {
          v35 = 0.0;
          v36 = v17 + v81;
          v37 = 0.0;
          do
          {
            v38 = v89 + v17 * *(uint16_t *)(v88 + 14);
            *(float *)v38 = v72 - v69;
            *(float *)(v38 + 8) = v37 - v76;
            *(uint32_t *)(v38 + 4) = 0;
            if ( v91 != 0 )
            {
              v39 = (float *)(v91 + v17 * *(uint16_t *)(v90 + 14));
              *v39 = v18;
              v39[1] = 1.0 - v35;
            }
            if ( v93 != 0 )
            {
              v40 = (uint8_t *)(v93 + v17 * *(uint16_t *)(v92 + 14));
              v40[3] = -1;
              *v40 = -1;
              v40[1] = -1;
              v40[2] = -1;
            }
            ++v17;
            v35 = v35 + v75;
            v37 = v37 + a4[1];
          }
          while ( v17 != v36 );
        }
        else
        {
          v19 = v17;
          v20 = 0.0;
          v68 = v17;
          v21 = 0.0;
          v22 = 1;
          do
          {
            v83 = sinf((float)((float)(v65 * 3.1415927f) / v69) * (float)(v72 - v69));
            v64 = cosf(v74 * (float)(v21 - v76));
            v23 = (float *)(v89 + v19 * *(uint16_t *)(v88 + 14));
            *v23 = v72 - v69;
            v23[2] = v21 - v76;
            v23[1] = (float)(v64 * v83) * a8;
            if ( v91 != 0 )
            {
              v24 = (float *)(v91 + v19 * *(uint16_t *)(v90 + 14));
              *v24 = v18;
              v24[1] = 1.0 - v20;
            }
            if ( v93 != 0 )
            {
              v25 = (uint8_t *)(v93 + v19 * *(uint16_t *)(v92 + 14));
              v25[3] = -1;
              *v25 = -1;
              v25[1] = -1;
              v25[2] = -1;
            }
            ++v19;
            ++v22;
            v20 = v20 + v75;
            v21 = v21 + a4[1];
          }
          while ( v22 != v79 + 2 );
          v17 = v81 + v68;
        }
      }
      ++v73;
      v18 = v18 + v70;
      v72 = v72 + *a4;
    }
    while ( v73 != v71 + 2 );
  }
  if ( v93 != 0 )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v92);
    v92 = 0;
    v93 = 0;
  }
  if ( v91 != 0 )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v90);
    v90 = 0;
    v91 = 0;
  }
  if ( v89 != 0 )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v88);
    v88 = 0;
    v89 = 0;
  }
  v77 = v87[0];
  v26 = glitch::video::IBuffer::mapInternal(
          *((glitch::video::IBuffer::Self **)v87[0] + 3),
          1u,
          0,
          *(uint32_t *)(*((uint32_t *)v87[0] + 3) + 20),
          0);
  v27 = 0;
  if ( v26 != 0 )
    v27 = *((uint32_t *)v77 + 4) + v26;
  if ( v71 != 0 )
  {
    v86 = 0;
    v84 = 0;
    v78 = 0;
    do
    {
      if ( v79 != 0 )
      {
        v28 = 0;
        v29 = 2 * v78;
        do
        {
          v30 = v28++ + v86;
          *(uint16_t *)(v27 + v29) = v30;
          v31 = v30 + 1;
          v32 = v81 + v30;
          *(uint16_t *)(v27 + v29 + 2) = v31;
          *(uint16_t *)(v27 + v29 + 6) = v31;
          *(uint16_t *)(v27 + v29 + 4) = v32;
          *(uint16_t *)(v27 + v29 + 10) = v32;
          *(uint16_t *)(v27 + v29 + 8) = v32 + 1;
          v29 += 12;
        }
        while ( v28 != v79 );
        v78 += 6 * v79;
      }
      ++v84;
      v86 += v81;
    }
    while ( v84 != v71 );
  }
  if ( v27 != 0 )
    glitch::video::IBuffer::unmap(*((glitch::video::IBuffer::Self **)v77 + 3));
  if ( (*(uint8_t *)(v66 + 6) & 1) != 0 )
  {
    v90 = 0;
    v91 = 0;
    v92 = 0;
    v93 = 0;
    sub_F23FC0((int)(uintptr_t)(v87), (int)(uintptr_t)(&v90), nullptr, &v92, 0, 2u);
    v41 = *((uint32_t *)v87[0] + 4) + *(uint32_t *)(*((uint32_t *)v87[0] + 3) + 12);
    if ( v67 != 0 )
    {
      v42 = 0;
      do
      {
        v80 = (uint16_t *)(v41 + 2 * v42 + 4);
        v43 = *(uint16_t *)(v90 + 14);
        v85 = (uint16_t *)(v41 + 2 * v42 + 2);
        v44 = (float *)(v91 + v43 * *v80);
        v45 = (float *)(v91 + v43 * *v85);
        v46 = (float *)(v91 + *(uint16_t *)(v41 + 2 * v42) * v43);
        v82 = *(uint16_t *)(v41 + 2 * v42);
        v47 = *v44 - *v46;
        v48 = v46[1];
        v49 = *v45 - *v46;
        v50 = v44[1] - v48;
        v51 = v46[2];
        v52 = v45[1] - v48;
        v53 = v44[2] - v51;
        v54 = v45[2] - v51;
        v55 = (float)(v49 * v50) - (float)(v52 * v47);
        v56 = (float)(v47 * v54) - (float)(v49 * v53);
        v57 = (float)(v53 * v52) - (float)(v50 * v54);
        v58 = (float)((float)(v56 * v56) + (float)(v57 * v57)) + (float)(v55 * v55);
        if ( v58 != 0.0 )
        {
          v59 = 1.0 / fsqrt(v58);
          v60 = (float)((float)((float)(v58 * v59) * v59) + -3.0) * (float)(v59 * -0.5);
          v57 = v57 * v60;
          v56 = v56 * v60;
          v55 = v55 * v60;
        }
        v42 += 3;
        v61 = (float *)(v93 + v82 * *(uint16_t *)(v92 + 14));
        *v61 = v57;
        v61[1] = v56;
        v61[2] = v55;
        v62 = (float *)(v93 + *(uint16_t *)(v92 + 14) * *v85);
        *v62 = v57;
        v62[1] = v56;
        v62[2] = v55;
        v63 = (float *)(v93 + *(uint16_t *)(v92 + 14) * *v80);
        *v63 = v57;
        v63[1] = v56;
        v63[2] = v55;
      }
      while ( v67 > v42 );
    }
    if ( v93 != 0 )
    {
      glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v92);
      v92 = 0;
      v93 = 0;
    }
    if ( v91 != 0 )
    {
      glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v90);
      v90 = 0;
      v91 = 0;
    }
  }
  v33 = (volatile int32_t *)operator new(0x2Cu);
  glitch::scene::CMesh::Construct((glitch::scene::CMesh::Self *)v33);
  if ( v33 != nullptr )
  {
    __sync_add_and_fetch(v33 + 1, 1u);
    glitch::scene::CMesh::addMeshBuffer(v33, (int *)v87, a6, a7);
    glitch::scene::CMesh::recalculateBoundingBox((glitch::scene::CMesh::Self *)v33);
    *a1 = v33;
    __sync_add_and_fetch(v33 + 1, 1u);
    sub_5459C0(v33);
  }
  else
  {
    glitch::scene::CMesh::addMeshBuffer(nullptr, (int *)v87, a6, a7);
    glitch::scene::CMesh::recalculateBoundingBox(nullptr);
    *a1 = nullptr;
  }
  if ( v87[0] != nullptr )
    sub_5459C0(v87[0]);
  return a1;
}


// ============================================================================
// Address:   0xf3c000 (size: 3812 bytes)
// Symbol:    _ZN6glitch5scene16createSphereMeshEjPNS_5video12IVideoDriverEfjjNS1_14E_BUFFER_USAGEENS_4core8vector3dIfEERKNS1_6SColorE
// Demangled: glitch::scene::createSphereMesh(unsigned int,glitch::video::IVideoDriver *,float,unsigned int,unsigned int,glitch::video::E_BUFFER_USAGE,glitch::core::vector3d<float>,glitch::video::SColor const&)
// ============================================================================
volatile int32_t **glitch::scene::createSphereMesh(
        volatile int32_t **a1,
        int a2,
        int *a3,
        float a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        float *a8,
        int *a9)
{
  int v9;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  volatile int32_t *v13;
  int v14;
  uint16_t *v15;
  uint16_t *v16;
  uint16_t *v17;
  uint16_t *v18;
  int v19;
  int v20;
  int v21;
  int16_t v22; // di
  int v23;
  int v24;
  int v25;
  int v26;
  int16_t v27;
  int v28;
  float v29; // xmm3_4
  double v30; // xmm0_8
  float v31; // xmm2_4
  float v32; // xmm6_4
  float v33; // xmm7_4
  float v34; // xmm5_4
  float v35; // xmm6_4
  float v36; // xmm2_4
  float v37; // xmm1_4
  float v38; // xmm4_4
  float *v39;
  int v40;
  float *v41;
  int v42;
  float v43; // xmm1_4
  float v44; // xmm0_4
  float v45; // xmm6_4
  int v46;
  int v47;
  int v48;
  float *v49;
  int v50;
  bool v51;
  uint32_t *v52;
  uint32_t *v53;
  float *v54;
  float *v55;
  uint32_t *v56;
  uint32_t *v57;
  volatile int32_t *v58;
  glitch::video::CMaterialVertexAttributeMap::Self **v59;
  unsigned int v104;
  unsigned int v105;
  typedef double _g4_t_v61;
  typedef float _g4_t_v62;
  typedef int _g4_t_v63;
  typedef float _g4_t_v64;
  typedef volatile int32_t *_g4_t_v65;
  typedef double _g4_t_v66;
  typedef int16_t _g4_t_v67;
  typedef double _g4_t_v68;
  typedef int _g4_t_v69;
  typedef int _g4_t_v70;
  typedef int16_t _g4_t_v71;
  typedef unsigned int _g4_t_v72;
  typedef int16_t _g4_t_v73;
  typedef int _g4_t_v74;
  typedef unsigned int _g4_t_v75;
  typedef int _g4_t_v76;
  typedef uint16_t *_g4_t_v77;
  typedef int _g4_t_v78;
  typedef double _g4_t_v79;
  typedef uint16_t *_g4_t_v80;
  typedef int16_t _g4_t_v81;
  typedef double _g4_t_v82;
  typedef int16_t _g4_t_v83;
  typedef uint16_t _g4_t_i;
  typedef int _g4_t_v85;
  typedef int _g4_t_v86;
  typedef int16_t _g4_t_v87;
  typedef double _g4_t_v88;
  typedef double _g4_t_v89;
  typedef uint16_t *_g4_t_v90;
  typedef uint16_t _g4_t_v91;
  typedef double _g4_t_v92;
  typedef volatile int32_t *_g4_t_v93[2];
  typedef glitch::video::CMaterial::Self *_g4_t_v94;
  typedef glitch::video::CMaterialVertexAttributeMap::Self **_g4_t_v95;
  typedef int _g4_t_v96;
  typedef int _g4_t_v97;
  typedef int _g4_t_v98;
  typedef int _g4_t_v99;
  typedef int _g4_t_v100;
  typedef int _g4_t_v101;
  typedef int _g4_t_v102;
  typedef int _g4_t_v103;
  enum : size_t {
    _g4_s0 = 400u,
    _g4_s1 = (8u + sizeof(_g4_t_v61)) > _g4_s0 ? (8u + sizeof(_g4_t_v61)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v62)) > _g4_s1 ? (32u + sizeof(_g4_t_v62)) : _g4_s1,
    _g4_s3 = (60u + sizeof(_g4_t_v63)) > _g4_s2 ? (60u + sizeof(_g4_t_v63)) : _g4_s2,
    _g4_s4 = (112u + sizeof(_g4_t_v64)) > _g4_s3 ? (112u + sizeof(_g4_t_v64)) : _g4_s3,
    _g4_s5 = (140u + sizeof(_g4_t_v65)) > _g4_s4 ? (140u + sizeof(_g4_t_v65)) : _g4_s4,
    _g4_s6 = (144u + sizeof(_g4_t_v66)) > _g4_s5 ? (144u + sizeof(_g4_t_v66)) : _g4_s5,
    _g4_s7 = (152u + sizeof(_g4_t_v67)) > _g4_s6 ? (152u + sizeof(_g4_t_v67)) : _g4_s6,
    _g4_s8 = (160u + sizeof(_g4_t_v68)) > _g4_s7 ? (160u + sizeof(_g4_t_v68)) : _g4_s7,
    _g4_s9 = (168u + sizeof(_g4_t_v69)) > _g4_s8 ? (168u + sizeof(_g4_t_v69)) : _g4_s8,
    _g4_s10 = (172u + sizeof(_g4_t_v70)) > _g4_s9 ? (172u + sizeof(_g4_t_v70)) : _g4_s9,
    _g4_s11 = (176u + sizeof(_g4_t_v71)) > _g4_s10 ? (176u + sizeof(_g4_t_v71)) : _g4_s10,
    _g4_s12 = (184u + sizeof(_g4_t_v72)) > _g4_s11 ? (184u + sizeof(_g4_t_v72)) : _g4_s11,
    _g4_s13 = (188u + sizeof(_g4_t_v73)) > _g4_s12 ? (188u + sizeof(_g4_t_v73)) : _g4_s12,
    _g4_s14 = (188u + sizeof(_g4_t_v74)) > _g4_s13 ? (188u + sizeof(_g4_t_v74)) : _g4_s13,
    _g4_s15 = (196u + sizeof(_g4_t_v75)) > _g4_s14 ? (196u + sizeof(_g4_t_v75)) : _g4_s14,
    _g4_s16 = (196u + sizeof(_g4_t_v76)) > _g4_s15 ? (196u + sizeof(_g4_t_v76)) : _g4_s15,
    _g4_s17 = (200u + sizeof(_g4_t_v77)) > _g4_s16 ? (200u + sizeof(_g4_t_v77)) : _g4_s16,
    _g4_s18 = (200u + sizeof(_g4_t_v78)) > _g4_s17 ? (200u + sizeof(_g4_t_v78)) : _g4_s17,
    _g4_s19 = (200u + sizeof(_g4_t_v79)) > _g4_s18 ? (200u + sizeof(_g4_t_v79)) : _g4_s18,
    _g4_s20 = (208u + sizeof(_g4_t_v80)) > _g4_s19 ? (208u + sizeof(_g4_t_v80)) : _g4_s19,
    _g4_s21 = (208u + sizeof(_g4_t_v81)) > _g4_s20 ? (208u + sizeof(_g4_t_v81)) : _g4_s20,
    _g4_s22 = (208u + sizeof(_g4_t_v82)) > _g4_s21 ? (208u + sizeof(_g4_t_v82)) : _g4_s21,
    _g4_s23 = (216u + sizeof(_g4_t_v83)) > _g4_s22 ? (216u + sizeof(_g4_t_v83)) : _g4_s22,
    _g4_s24 = (216u + sizeof(_g4_t_i)) > _g4_s23 ? (216u + sizeof(_g4_t_i)) : _g4_s23,
    _g4_s25 = (220u + sizeof(_g4_t_v85)) > _g4_s24 ? (220u + sizeof(_g4_t_v85)) : _g4_s24,
    _g4_s26 = (220u + sizeof(_g4_t_v86)) > _g4_s25 ? (220u + sizeof(_g4_t_v86)) : _g4_s25,
    _g4_s27 = (224u + sizeof(_g4_t_v87)) > _g4_s26 ? (224u + sizeof(_g4_t_v87)) : _g4_s26,
    _g4_s28 = (224u + sizeof(_g4_t_v88)) > _g4_s27 ? (224u + sizeof(_g4_t_v88)) : _g4_s27,
    _g4_s29 = (224u + sizeof(_g4_t_v89)) > _g4_s28 ? (224u + sizeof(_g4_t_v89)) : _g4_s28,
    _g4_s30 = (232u + sizeof(_g4_t_v90)) > _g4_s29 ? (232u + sizeof(_g4_t_v90)) : _g4_s29,
    _g4_s31 = (232u + sizeof(_g4_t_v91)) > _g4_s30 ? (232u + sizeof(_g4_t_v91)) : _g4_s30,
    _g4_s32 = (232u + sizeof(_g4_t_v92)) > _g4_s31 ? (232u + sizeof(_g4_t_v92)) : _g4_s31,
    _g4_s33 = (240u + sizeof(_g4_t_v93)) > _g4_s32 ? (240u + sizeof(_g4_t_v93)) : _g4_s32,
    _g4_s34 = (248u + sizeof(_g4_t_v94)) > _g4_s33 ? (248u + sizeof(_g4_t_v94)) : _g4_s33,
    _g4_s35 = (252u + sizeof(_g4_t_v95)) > _g4_s34 ? (252u + sizeof(_g4_t_v95)) : _g4_s34,
    _g4_s36 = (256u + sizeof(_g4_t_v96)) > _g4_s35 ? (256u + sizeof(_g4_t_v96)) : _g4_s35,
    _g4_s37 = (260u + sizeof(_g4_t_v97)) > _g4_s36 ? (260u + sizeof(_g4_t_v97)) : _g4_s36,
    _g4_s38 = (272u + sizeof(_g4_t_v98)) > _g4_s37 ? (272u + sizeof(_g4_t_v98)) : _g4_s37,
    _g4_s39 = (276u + sizeof(_g4_t_v99)) > _g4_s38 ? (276u + sizeof(_g4_t_v99)) : _g4_s38,
    _g4_s40 = (288u + sizeof(_g4_t_v100)) > _g4_s39 ? (288u + sizeof(_g4_t_v100)) : _g4_s39,
    _g4_s41 = (292u + sizeof(_g4_t_v101)) > _g4_s40 ? (292u + sizeof(_g4_t_v101)) : _g4_s40,
    _g4_s42 = (304u + sizeof(_g4_t_v102)) > _g4_s41 ? (304u + sizeof(_g4_t_v102)) : _g4_s41,
    _g4_s43 = (308u + sizeof(_g4_t_v103)) > _g4_s42 ? (308u + sizeof(_g4_t_v103)) : _g4_s42
  };
  alignas(16) uint8_t _g4_sf[_g4_s43];
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 8u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 32u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 60u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 112u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 140u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 144u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 152u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 160u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 168u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 172u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 176u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 184u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 188u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 188u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 196u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 196u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 200u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 200u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 200u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 208u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 208u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 208u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 216u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 216u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 220u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 220u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 224u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 224u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 224u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 232u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 232u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 232u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 240u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 248u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 252u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 256u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 260u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 272u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 276u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 288u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 292u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 304u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 308u);

  v9 = 2;
  v10 = a5;
  if ( a5 <= 1 )
    v10 = 2;
  if ( a6 > 1 )
    v9 = a6;
  v104 = v10;
  v105 = v9;
  v11 = v10 * v9;
  if ( v11 > 0x7FFF )
  {
    if ( v10 <= v105 )
    {
      v72 = v10 + 1;
      v12 = v10 + 1;
      v105 = 0x7FFF / (v104 + 1);
    }
    else
    {
      v72 = 0x7FFF / v105;
      v104 = 0x7FFF / v105 - 1;
      v12 = 0x7FFF / v105;
    }
    v11 = v105 * v104;
  }
  else
  {
    v12 = v10 + 1;
    v72 = v12;
  }
  v73 = v105 * v12;
  sub_F2F300((int)(uintptr_t)(v93), a2, a3, v105 * v12 + 2, 6 * v11, a7);
  v13 = v93[0];
  v65 = v93[0];
  v70 = *a9;
  v69 = *((uint32_t *)v93[0] + 2);
  v14 = glitch::video::IBuffer::mapInternal(
          *((glitch::video::IBuffer::Self **)v93[0] + 3),
          1u,
          0,
          *(uint32_t *)(*((uint32_t *)v93[0] + 3) + 20),
          0);
  if ( v14 != 0 )
  {
    v15 = (uint16_t *)(v14 + *((uint32_t *)v13 + 4));
    v67 = v105 - 1;
    v77 = v15 + 1;
    v80 = v15 + 3;
    v90 = v15 + 4;
    v16 = v15 + 2;
    v17 = v15 + 5;
    v18 = v15;
    if ( v105 != 1 )
      goto LABEL_9;
LABEL_81:
    v85 = 0;
    v71 = v104;
    v75 = v104 - 1;
    goto LABEL_16;
  }
  v18 = nullptr;
  v15 = nullptr;
  v17 = (uint16_t *)(byte_9 + 1);
  v90 = (uint16_t *)byte_8;
  v80 = (uint16_t *)&loc_6;
  v16 = (uint16_t *)&loc_4;
  v77 = (uint16_t *)(&dword_0 + 2);
  v67 = v105 - 1;
  if ( v105 == 1 )
    goto LABEL_81;
LABEL_9:
  v75 = v104 - 1;
  v71 = v104;
  v78 = 1;
  v91 = 0;
  v85 = 0;
  v81 = v72 + v104 - 1;
  do
  {
    if ( v104 != 1 )
    {
      v19 = v85;
      v20 = v91 + (uint16_t)v72;
      v21 = 1;
      do
      {
        v15[v19 + 1] = v20 - v72;
        v22 = v21 + v91;
        v15[v19] = v20;
        v15[v19 + 3] = v20;
        ++v21;
        ++v20;
        v15[v19 + 2] = v22;
        v15[v19 + 4] = v22;
        v15[v19 + 5] = v20;
        v19 += 6;
      }
      while ( v21 != v104 );
      v85 += 6 * v104 - 6;
    }
    ++v78;
    v15[v85] = v81;
    v15[v85 + 2] = v91 + v104;
    v15[v85 + 4] = v91 + v104;
    v15[v85 + 1] = v81 - v72;
    v15[v85 + 3] = v81;
    v15[v85 + 5] = v81 + 1;
    v23 = v85 + 6;
    v91 += v72;
    v85 += 6;
    v81 += v72;
  }
  while ( v78 != v105 );
  v77 = &v15[v23 + 1];
  v24 = v23;
  v18 = &v15[v23];
  v16 = v18 + 2;
  v90 = &v15[v85 + 4];
  v80 = &v15[v24 + 3];
  v17 = &v15[v85 + 5];
LABEL_16:
  v83 = v73 + 1;
  v87 = v72 * v67;
  if ( v75 != 0 )
  {
    v25 = v85;
    v26 = 0;
    do
    {
      v27 = v26;
      v15[v25] = v73;
      v15[v25 + 2] = v26++;
      v15[v25 + 1] = v27 + 1;
      v15[v25 + 4] = v87 + 1 + v27;
      v15[v25 + 3] = v27 + v87;
      v15[v25 + 5] = v83;
      v25 += 6;
    }
    while ( v26 != v75 );
    v18 = &v15[6 * v26 + v85];
    v77 = v18 + 1;
    v16 = v18 + 2;
    v80 = v18 + 3;
    v17 = v18 + 5;
    v90 = v18 + 4;
  }
  *v18 = v73;
  *v77 = v71;
  *v16 = v71 - 1;
  *v80 = v87 + v71 - 1;
  *v90 = v87;
  *v17 = v83;
  v96 = 0;
  v97 = 0;
  v98 = 0;
  v99 = 0;
  v100 = 0;
  v101 = 0;
  v102 = 0;
  v103 = 0;
  sub_F23FC0((int)(uintptr_t)(v93), (int)(uintptr_t)(&v96), &v98, &v100, (int)(uintptr_t)(&v102), 2u);
  if ( v105 != 0 )
  {
    v76 = 0;
    v68 = 0.0;
    v86 = 0;
    for ( i = *(uint16_t *)(v96 + 14); ; i = *(uint16_t *)(v96 + 14) )
    {
      v68 = v68 + (float)(3.1415927f / (float)((float)((float)HIWORD(v105) * 65536.0) + (float)(uint16_t)v105));
      v88 = sin(v68);
      if ( v104 != 0 )
      {
        v28 = 0;
        v79 = 1.0;
        v92 = 0.0;
        v29 = cos(v68) * a4;
        v82 = a4 * v88;
        v30 = 1.0 / v88;
        v89 = 0.0;
        v66 = v30;
        *(float *)&v30 = v68 * 0.3183098861837907;
        v74 = LODWORD(v30);
        while ( 1 )
        {
          v42 = v28 + v86;
          v43 = v92 * v82;
          v44 = v79 * v82;
          v45 = (float)((float)(v44 * v44) + (float)(v43 * v43)) + (float)(v29 * v29);
          if ( v45 == 0.0 )
          {
            v35 = v92 * v82;
            v34 = v29;
            v33 = v79 * v82;
          }
          else
          {
            v31 = 1.0 / fsqrt(v45);
            v32 = (float)((float)((float)(v45 * v31) * v31) + -3.0) * (float)(v31 * -0.5);
            v33 = v44 * v32;
            v34 = v32 * v29;
            v35 = v32 * v43;
          }
          if ( v76 != 0 )
          {
            v36 = 0.5;
            if ( v99 != 0 )
              v36 = *(float *)(v99 + (v28 + v86 - v72) * *(uint16_t *)(v98 + 14));
          }
          else
          {
            if ( v34 == -1.0 || v34 == 1.0 )
            {
              v36 = 0.5;
            }
            else
            {
              v62 = v79 * v82;
              v64 = v92 * v82;
              v61 = acos(fmin(fmax(v33 * v66, -1.0), 1.0));
              v42 = v28 + v86;
              v44 = v62;
              v43 = v64;
              v36 = v61 * 0.15915494309189535;
            }
            if ( v35 < 0.0 )
              v36 = 1.0 - v36;
          }
          v37 = v43 + a8[2];
          v38 = a8[1] + v29;
          v39 = (float *)(v97 + v42 * i);
          *v39 = v44 + *a8;
          v39[1] = v38;
          v39[2] = v37;
          if ( v99 != 0 )
          {
            v40 = v99 + v42 * *(uint16_t *)(v98 + 14);
            *(float *)v40 = v36;
            *(uint32_t *)(v40 + 4) = v74;
          }
          if ( v101 != 0 )
          {
            v41 = (float *)(v101 + v42 * *(uint16_t *)(v100 + 14));
            *v41 = v33;
            v41[1] = v34;
            v41[2] = v35;
          }
          if ( v103 != 0 )
            *(uint32_t *)(v103 + *(uint16_t *)(v102 + 14) * v42) = v70;
          if ( ++v28 == v104 )
            break;
          v89 = v89
              + (float)(6.2831855f / (float)((float)((float)HIWORD(v104) * 65536.0) + (float)(uint16_t)v104));
          v92 = sin(v89);
          v79 = cos(v89);
          i = *(uint16_t *)(v96 + 14);
        }
        v86 += v104;
        i = *(uint16_t *)(v96 + 14);
      }
      memcpy((void *)(i * v86 + v97), (const void *)(v97 + (v86 - v104) * i), *(uint16_t *)(v69 + 34));
      if ( v99 != 0 )
        *(uint32_t *)(v99 + v86 * *(uint16_t *)(v98 + 14)) = 1065353216;
      ++v86;
      if ( ++v76 == v105 )
        break;
    }
    v46 = v86 + 1;
    v47 = v86 * *(uint16_t *)(v96 + 14);
  }
  else
  {
    v47 = 0;
    v46 = 1;
    v86 = 0;
  }
  v48 = v97 + v47;
  *(float *)(v48 + 4) = a4;
  *(uint32_t *)v48 = 0;
  *(uint32_t *)(v48 + 8) = 0;
  v49 = (float *)(v97 + v86 * *(uint16_t *)(v96 + 14));
  *v49 = *v49 + *a8;
  v49[1] = v49[1] + a8[1];
  v50 = v99;
  v51 = v99 == 0;
  v49[2] = v49[2] + a8[2];
  if ( !v51 )
  {
    v52 = (uint32_t *)(v50 + v86 * *(uint16_t *)(v98 + 14));
    *v52 = 1056964608;
    v52[1] = 0;
  }
  if ( v101 != 0 )
  {
    v53 = (uint32_t *)(v101 + v86 * *(uint16_t *)(v100 + 14));
    *v53 = 0;
    v53[1] = 1065353216;
    v53[2] = 0;
  }
  if ( v103 != 0 )
    *(uint32_t *)(v103 + v86 * *(uint16_t *)(v102 + 14)) = v70;
  v54 = (float *)(v97 + v46 * *(uint16_t *)(v96 + 14));
  v54[1] = -a4;
  *v54 = 0.0;
  v54[2] = 0.0;
  v55 = (float *)(v97 + v46 * *(uint16_t *)(v96 + 14));
  *v55 = *v55 + *a8;
  v55[1] = v55[1] + a8[1];
  v55[2] = v55[2] + a8[2];
  if ( v99 != 0 )
  {
    v56 = (uint32_t *)(v99 + v46 * *(uint16_t *)(v98 + 14));
    *v56 = 1056964608;
    v56[1] = 1065353216;
  }
  if ( v101 != 0 )
  {
    v57 = (uint32_t *)(v101 + v46 * *(uint16_t *)(v100 + 14));
    *v57 = 0;
    v57[1] = -1082130432;
    v57[2] = 0;
  }
  if ( v103 != 0 )
    *(uint32_t *)(v103 + v46 * *(uint16_t *)(v102 + 14)) = v70;
  v58 = (volatile int32_t *)operator new(0x2Cu);
  glitch::scene::CMesh::Construct((glitch::scene::CMesh::Self *)v58);
  if ( v58 != nullptr )
    __sync_add_and_fetch(v58 + 1, 1u);
  v95 = nullptr;
  v94 = nullptr;
  glitch::scene::CMesh::addMeshBuffer(v58, (int *)v93, &v94, &v95);
  sub_5ED4F0(&v94);
  v59 = v95;
  if ( v95 != nullptr && __sync_fetch_and_add((volatile int32_t *)v95, 0xFFFFFFFF) == 1 )
  {
    v63 = (int)(uintptr_t)(v59);
    glitch::video::CMaterialVertexAttributeMap::Destroy(v59);
    gll_operator_delete_arr(v63);
  }
  glitch::scene::CMesh::recalculateBoundingBox((glitch::scene::CMesh::Self *)v58);
  *a1 = v58;
  if ( v58 != nullptr )
  {
    __sync_add_and_fetch(v58 + 1, 1u);
    sub_5459C0(v58);
  }
  if ( v103 != 0 )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v102);
    v102 = 0;
    v103 = 0;
  }
  if ( v101 != 0 )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v100);
    v100 = 0;
    v101 = 0;
  }
  if ( v99 != 0 )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v98);
    v98 = 0;
    v99 = 0;
  }
  if ( v97 != 0 )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v96);
    v96 = 0;
    v97 = 0;
  }
  if ( v15 != nullptr )
    glitch::video::IBuffer::unmap(*((glitch::video::IBuffer::Self **)v65 + 3));
  if ( v93[0] != nullptr )
    sub_5459C0(v93[0]);
  return a1;
}


// ============================================================================
// Address:   0xf3cef0 (size: 3131 bytes)
// Symbol:    _ZN6glitch5scene14createCubeMeshEjPNS_5video12IVideoDriverEfRKNS1_6SColorENS1_14E_BUFFER_USAGEE
// Demangled: glitch::scene::createCubeMesh(unsigned int,glitch::video::IVideoDriver *,float,glitch::video::SColor const&,glitch::video::E_BUFFER_USAGE)
// ============================================================================
volatile int32_t **glitch::scene::createCubeMesh(
        volatile int32_t **a1,
        int a2,
        int *a3,
        float a4,
        int *a5,
        int a6)
{
  int v6;
  uint8_t *v7;
  char *v8;
  uint16_t *v9;
  uint16_t *v10;
  char *v11;
  uint16_t v12;
  int v13;
  int v14;
  float *v15;
  float *v16;
  float v17; // xmm1_4
  float v18; // xmm3_4
  uint32_t *v19;
  uint32_t *v20;
  volatile int32_t *v21;
  glitch::video::CMaterialVertexAttributeMap::Self **v22;
  int16_t v24;
  typedef volatile int32_t *_g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef unsigned int _g4_t_v28;
  typedef volatile int32_t *_g4_t_v29[2];
  typedef glitch::video::CMaterial::Self *_g4_t_v30;
  typedef glitch::video::CMaterialVertexAttributeMap::Self **_g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_v25)) > _g4_s0 ? (4u + sizeof(_g4_t_v25)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v26)) > _g4_s1 ? (8u + sizeof(_g4_t_v26)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v27)) > _g4_s2 ? (8u + sizeof(_g4_t_v27)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v28)) > _g4_s3 ? (12u + sizeof(_g4_t_v28)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v29)) > _g4_s4 ? (16u + sizeof(_g4_t_v29)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v30)) > _g4_s5 ? (24u + sizeof(_g4_t_v30)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v31)) > _g4_s6 ? (28u + sizeof(_g4_t_v31)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v32)) > _g4_s7 ? (32u + sizeof(_g4_t_v32)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v33)) > _g4_s8 ? (36u + sizeof(_g4_t_v33)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v34)) > _g4_s9 ? (48u + sizeof(_g4_t_v34)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v35)) > _g4_s10 ? (52u + sizeof(_g4_t_v35)) : _g4_s10,
    _g4_s12 = (64u + sizeof(_g4_t_v36)) > _g4_s11 ? (64u + sizeof(_g4_t_v36)) : _g4_s11,
    _g4_s13 = (68u + sizeof(_g4_t_v37)) > _g4_s12 ? (68u + sizeof(_g4_t_v37)) : _g4_s12,
    _g4_s14 = (80u + sizeof(_g4_t_v38)) > _g4_s13 ? (80u + sizeof(_g4_t_v38)) : _g4_s13,
    _g4_s15 = (84u + sizeof(_g4_t_v39)) > _g4_s14 ? (84u + sizeof(_g4_t_v39)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 4u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 8u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 8u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 12u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 16u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 24u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 28u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 32u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 36u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 48u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 52u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 64u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 68u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 80u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 84u);

  sub_F2F300((int)(uintptr_t)(v29), a2, a3, 24, 36, a6);
  v25 = v29[0];
  v6 = glitch::video::IBuffer::mapInternal(
         *((glitch::video::IBuffer::Self **)v29[0] + 3),
         1u,
         0,
         *(uint32_t *)(*((uint32_t *)v29[0] + 3) + 20),
         0);
  if ( v6 == 0 )
  {
    std::memcpy(&dword_0, &byte_1CBC260, 72);
    goto LABEL_10;
  }
  v7 = (uint8_t *)(*((uint32_t *)v25 + 4) + v6);
  v8 = (char *)(&byte_1CBC260);
  v9 = (uint16_t *)(v7);
  v28 = 72;
  if ( ((uint8_t)(uintptr_t)(v7) & 1) != 0 )
  {
    v9 = (uint16_t *)(v7 + 1);
    *v7 = 0;
    v8 = (char *)&algn_1CBC261;
    v28 = 71;
  }
  if ( ((uint8_t)(uintptr_t)(v9) & 2) != 0 )
  {
    v24 = *(uint16_t *)v8;
    v8 += 2;
    *v9++ = v24;
    v28 -= 2;
  }
  std::memcpy(v9, v8, 4 * (v28 >> 2));
  v11 = &v8[4 * (v28 >> 2)];
  v10 = &v9[2 * (v28 >> 2)];
  v26 = 0;
  if ( (v28 & 2) == 0 )
  {
    if ( (v28 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_38;
  }
  *v10 = *(uint16_t *)v11;
  v26 = 1;
  if ( (v28 & 1) != 0 )
LABEL_38:
    LOBYTE(v10[v26]) = v11[v26 * 2];
LABEL_8:
  if ( v7 != nullptr )
    glitch::video::IBuffer::unmap(*((glitch::video::IBuffer::Self **)v25 + 3));
LABEL_10:
  v27 = *a5;
  if ( byte_20E1AF8 == 0 && _cxa_guard_acquire((__guard *)&byte_20E1AF8) != 0 )
  {
    dword_20E1B00[0] = -1090519040;
    dword_20E1B04 = -1090519040;
    dword_20E1B08 = -1090519040;
    dword_20E1B0C = 0;
    dword_20E1B10 = 0;
    dword_20E1B14 = -1082130432;
    dword_20E1B18 = 1065353216;
    dword_20E1B1C = 1065353216;
    dword_20E1B20 = -1090519040;
    dword_20E1B24 = 1056964608;
    dword_20E1B28 = -1090519040;
    dword_20E1B2C = 0;
    dword_20E1B30 = 0;
    dword_20E1B34 = -1082130432;
    dword_20E1B38 = 1065353216;
    dword_20E1B3C = 0;
    dword_20E1B40 = 1056964608;
    dword_20E1B44 = 1056964608;
    dword_20E1B48 = -1090519040;
    dword_20E1B4C = 0;
    dword_20E1B50 = 0;
    dword_20E1B54 = -1082130432;
    dword_20E1B58 = 0;
    dword_20E1B5C = 0;
    dword_20E1B60 = 1056964608;
    dword_20E1B64 = -1090519040;
    dword_20E1B68 = -1090519040;
    dword_20E1B6C = 0;
    dword_20E1B70 = 0;
    dword_20E1B74 = -1082130432;
    dword_20E1B78 = 0;
    dword_20E1B7C = 1065353216;
    dword_20E1B80 = 1056964608;
    dword_20E1B84 = -1090519040;
    dword_20E1B88 = -1090519040;
    dword_20E1B8C = 1065353216;
    dword_20E1B90 = 0;
    dword_20E1B94 = 0;
    dword_20E1B98 = 1065353216;
    dword_20E1B9C = 1065353216;
    dword_20E1BA0 = 1056964608;
    dword_20E1BA4 = 1056964608;
    dword_20E1BA8 = -1090519040;
    dword_20E1BAC = 1065353216;
    dword_20E1BB0 = 0;
    dword_20E1BB4 = 0;
    dword_20E1BB8 = 1065353216;
    dword_20E1BBC = 0;
    dword_20E1BC0 = 1056964608;
    dword_20E1BC4 = 1056964608;
    dword_20E1BC8 = 1056964608;
    dword_20E1BCC = 1065353216;
    dword_20E1BD0 = 0;
    dword_20E1BD4 = 0;
    dword_20E1BD8 = 0;
    dword_20E1BDC = 0;
    dword_20E1BE0 = 1056964608;
    dword_20E1BE4 = -1090519040;
    dword_20E1BE8 = 1056964608;
    dword_20E1BEC = 1065353216;
    dword_20E1BF0 = 0;
    dword_20E1BF4 = 0;
    dword_20E1BF8 = 0;
    dword_20E1BFC = 1065353216;
    dword_20E1C00 = 1056964608;
    dword_20E1C04 = -1090519040;
    dword_20E1C08 = 1056964608;
    dword_20E1C0C = 0;
    dword_20E1C10 = 0;
    dword_20E1C14 = 1065353216;
    dword_20E1C18 = 1065353216;
    dword_20E1C1C = 1065353216;
    dword_20E1C20 = 1056964608;
    dword_20E1C24 = 1056964608;
    dword_20E1C28 = 1056964608;
    dword_20E1C2C = 0;
    dword_20E1C30 = 0;
    dword_20E1C34 = 1065353216;
    dword_20E1C38 = 1065353216;
    dword_20E1C3C = 0;
    dword_20E1C40 = -1090519040;
    dword_20E1C44 = 1056964608;
    dword_20E1C48 = 1056964608;
    dword_20E1C4C = 0;
    dword_20E1C50 = 0;
    dword_20E1C54 = 1065353216;
    dword_20E1C58 = 0;
    dword_20E1C5C = 0;
    dword_20E1C60 = -1090519040;
    dword_20E1C64 = -1090519040;
    dword_20E1C68 = 1056964608;
    dword_20E1C6C = 0;
    dword_20E1C70 = 0;
    dword_20E1C74 = 1065353216;
    dword_20E1C78 = 0;
    dword_20E1C7C = 1065353216;
    dword_20E1C80 = -1090519040;
    dword_20E1C84 = -1090519040;
    dword_20E1C88 = 1056964608;
    dword_20E1C8C = -1082130432;
    dword_20E1C90 = 0;
    dword_20E1C94 = 0;
    dword_20E1C98 = 1065353216;
    dword_20E1C9C = 1065353216;
    dword_20E1CA0 = -1090519040;
    dword_20E1CA4 = 1056964608;
    dword_20E1CA8 = 1056964608;
    dword_20E1CAC = -1082130432;
    dword_20E1CB0 = 0;
    dword_20E1CB4 = 0;
    dword_20E1CB8 = 1065353216;
    dword_20E1CBC = 0;
    dword_20E1CC0 = -1090519040;
    dword_20E1CC4 = 1056964608;
    dword_20E1CC8 = -1090519040;
    dword_20E1CCC = -1082130432;
    dword_20E1CD0 = 0;
    dword_20E1CD4 = 0;
    dword_20E1CD8 = 0;
    dword_20E1CDC = 0;
    dword_20E1CE0 = -1090519040;
    dword_20E1CE4 = -1090519040;
    dword_20E1CE8 = -1090519040;
    dword_20E1CEC = -1082130432;
    dword_20E1CF0 = 0;
    dword_20E1CF4 = 0;
    dword_20E1CF8 = 0;
    dword_20E1CFC = 1065353216;
    dword_20E1D00 = 1056964608;
    dword_20E1D04 = 1056964608;
    dword_20E1D08 = 1056964608;
    dword_20E1D0C = 0;
    dword_20E1D10 = 1065353216;
    dword_20E1D14 = 0;
    dword_20E1D18 = 1065353216;
    dword_20E1D1C = 1065353216;
    dword_20E1D20 = 1056964608;
    dword_20E1D24 = 1056964608;
    dword_20E1D28 = -1090519040;
    dword_20E1D2C = 0;
    dword_20E1D30 = 1065353216;
    dword_20E1D34 = 0;
    dword_20E1D38 = 1065353216;
    dword_20E1D3C = 0;
    dword_20E1D40 = -1090519040;
    dword_20E1D44 = 1056964608;
    dword_20E1D48 = -1090519040;
    dword_20E1D4C = 0;
    dword_20E1D50 = 1065353216;
    dword_20E1D54 = 0;
    dword_20E1D58 = 0;
    dword_20E1D5C = 0;
    dword_20E1D60 = -1090519040;
    dword_20E1D64 = 1056964608;
    dword_20E1D68 = 1056964608;
    dword_20E1D6C = 0;
    dword_20E1D70 = 1065353216;
    dword_20E1D74 = 0;
    dword_20E1D78 = 0;
    dword_20E1D7C = 1065353216;
    dword_20E1D80 = -1090519040;
    dword_20E1D84 = -1090519040;
    dword_20E1D88 = -1090519040;
    dword_20E1D8C = 0;
    dword_20E1D90 = -1082130432;
    dword_20E1D94 = 0;
    dword_20E1D98 = 1065353216;
    dword_20E1D9C = 1065353216;
    dword_20E1DA0 = 1056964608;
    dword_20E1DA4 = -1090519040;
    dword_20E1DA8 = -1090519040;
    dword_20E1DAC = 0;
    dword_20E1DB0 = -1082130432;
    dword_20E1DB4 = 0;
    dword_20E1DB8 = 1065353216;
    dword_20E1DBC = 0;
    dword_20E1DC0 = 1056964608;
    dword_20E1DC4 = -1090519040;
    dword_20E1DC8 = 1056964608;
    dword_20E1DCC = 0;
    dword_20E1DD0 = -1082130432;
    dword_20E1DD4 = 0;
    dword_20E1DD8 = 0;
    dword_20E1DDC = 0;
    dword_20E1DE0 = -1090519040;
    dword_20E1DE4 = -1090519040;
    dword_20E1DE8 = 1056964608;
    dword_20E1DEC = 0;
    dword_20E1DF0 = -1082130432;
    dword_20E1DF4 = 0;
    dword_20E1DF8 = 0;
    dword_20E1DFC = 1065353216;
    _cxa_guard_release((__guard *)&byte_20E1AF8);
  }
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  sub_F23FC0((int)(uintptr_t)(v29), (int)(uintptr_t)(&v32), &v34, &v36, (int)(uintptr_t)(&v38), 1u);
  v12 = *(uint16_t *)(v32 + 14);
  v13 = 0;
  while ( 1 )
  {
    v14 = 8 * v13;
    v15 = (float *)&dword_20E1B00[8 * v13];
    v16 = (float *)(v33 + v13 * v12);
    v17 = v15[2] * a4;
    v18 = *v15 * a4;
    v16[1] = v15[1] * a4;
    v16[2] = v17;
    *v16 = v18;
    if ( v35 != 0 )
    {
      v19 = (uint32_t *)(v35 + v13 * *(uint16_t *)(v34 + 14));
      *v19 = dword_20E1B00[v14 + 6];
      v19[1] = dword_20E1B00[v14 + 7];
    }
    if ( v37 != 0 )
    {
      v20 = (uint32_t *)(v37 + v13 * *(uint16_t *)(v36 + 14));
      *v20 = dword_20E1B00[8 * v13 + 3];
      v20[1] = dword_20E1B00[8 * v13 + 4];
      v20[2] = dword_20E1B00[8 * v13 + 5];
    }
    if ( v39 != 0 )
      *(uint32_t *)(v39 + v13 * *(uint16_t *)(v38 + 14)) = v27;
    if ( ++v13 == 24 )
      break;
    v12 = *(uint16_t *)(v32 + 14);
  }
  if ( v39 != 0 )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v38);
    v38 = 0;
    v39 = 0;
  }
  if ( v37 != 0 )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v36);
    v36 = 0;
    v37 = 0;
  }
  if ( v35 != 0 )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v34);
    v34 = 0;
    v35 = 0;
  }
  if ( v33 != 0 )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v32);
    v32 = 0;
    v33 = 0;
  }
  v21 = (volatile int32_t *)operator new(0x2Cu);
  glitch::scene::CMesh::Construct((glitch::scene::CMesh::Self *)v21);
  if ( v21 != nullptr )
    __sync_add_and_fetch(v21 + 1, 1u);
  v31 = nullptr;
  v30 = nullptr;
  glitch::scene::CMesh::addMeshBuffer(v21, (int *)v29, &v30, &v31);
  sub_5ED4F0(&v30);
  v22 = v31;
  if ( v31 != nullptr && __sync_fetch_and_add((volatile int32_t *)v31, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialVertexAttributeMap::Destroy(v22);
    gll_operator_delete_arr((int)(uintptr_t)(v22));
  }
  glitch::scene::CMesh::recalculateBoundingBox((glitch::scene::CMesh::Self *)v21);
  *a1 = v21;
  if ( v21 != nullptr )
  {
    __sync_add_and_fetch(v21 + 1, 1u);
    sub_5459C0(v21);
  }
  if ( v29[0] != nullptr )
    sub_5459C0(v29[0]);
  return a1;
}


// ============================================================================
// Address:   0xf3db30 (size: 3107 bytes)
// Symbol:    _ZN6glitch5scene18createCylinderMeshEjPNS_5video12IVideoDriverEffjRKNS1_6SColorEbfNS1_14E_BUFFER_USAGEE
// Demangled: glitch::scene::createCylinderMesh(unsigned int,glitch::video::IVideoDriver *,float,float,unsigned int,glitch::video::SColor const&,bool,float,glitch::video::E_BUFFER_USAGE)
// ============================================================================
volatile int32_t **glitch::scene::createCylinderMesh(
        volatile int32_t **a1,
        int a2,
        int *a3,
        float a4,
        float a5,
        unsigned int a6,
        uint32_t *a7,
        char a8,
        float a9,
        int a10)
{
  int v10;
  uint32_t *v11;
  int v12;
  float v13; // xmm2_4
  float v14; // xmm5_4
  float v15; // xmm1_4
  int v16;
  float v17; // xmm3_4
  uint32_t *v18;
  uint16_t v19;
  int v20;
  float v21; // xmm2_4
  float v22; // xmm1_4
  int v23;
  bool v24;
  float v25; // xmm0_4
  int v26;
  float v27; // xmm7_4
  float v28; // xmm4_4
  float v29; // xmm6_4
  float v30; // xmm6_4
  float v31; // xmm4_4
  int v32;
  int v33;
  float v34; // xmm2_4
  float *v35;
  int v36;
  float v37; // xmm4_4
  float v38; // xmm6_4
  float v39; // xmm6_4
  float v40; // xmm4_4
  float *v41;
  int v42;
  float v43; // xmm0_4
  int v44;
  float v45; // xmm1_4
  int v46;
  float v47; // xmm6_4
  float v48; // xmm2_4
  float v49; // xmm4_4
  float v50; // xmm4_4
  float v51; // xmm2_4
  int v52;
  int v53;
  float v54; // xmm0_4
  float *v55;
  int v56;
  float v57; // xmm2_4
  float v58; // xmm4_4
  float v59; // xmm4_4
  float v60; // xmm2_4
  float *v61;
  int v62;
  int v63;
  int v64;
  uint32_t *v65;
  uint32_t *v66;
  uint32_t *v67;
  int v68;
  uint32_t *v69;
  uint32_t *v70;
  int v71;
  int v72;
  int v73;
  int v74;
  int v75;
  int16_t v76;
  int v77;
  int16_t v78;
  int v79;
  int v80;
  volatile int32_t *v81;
  glitch::video::CMaterialVertexAttributeMap::Self **v82;
  int v84;
  int v85;
  int16_t v86;
  typedef float _g4_t_v87;
  typedef float _g4_t_v88;
  typedef float _g4_t_v89;
  typedef float _g4_t_v90;
  typedef float _g4_t_v91;
  typedef float _g4_t_v92;
  typedef uint32_t *_g4_t_v93;
  typedef int _g4_t_v94;
  typedef int16_t _g4_t_v95;
  typedef int _g4_t_v96;
  typedef float _g4_t_v97;
  typedef float _g4_t_v98;
  typedef float _g4_t_v99;
  typedef float _g4_t_v100;
  typedef float _g4_t_v101;
  typedef volatile int32_t *_g4_t_v102;
  typedef int _g4_t_v103;
  typedef int16_t _g4_t_v104;
  typedef unsigned int _g4_t_v105;
  typedef int _g4_t_v106;
  typedef int16_t _g4_t_v107;
  typedef int _g4_t_v108;
  typedef volatile int32_t *_g4_t_v109[2];
  typedef glitch::video::CMaterial::Self *_g4_t_v110;
  typedef glitch::video::CMaterialVertexAttributeMap::Self **_g4_t_v111;
  typedef int _g4_t_v112;
  typedef int _g4_t_v113;
  typedef int _g4_t_v114;
  typedef int _g4_t_v115;
  typedef int _g4_t_v116;
  typedef int _g4_t_v117;
  typedef int _g4_t_v118;
  typedef int _g4_t_v119;
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (12u + sizeof(_g4_t_v87)) > _g4_s0 ? (12u + sizeof(_g4_t_v87)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v88)) > _g4_s1 ? (12u + sizeof(_g4_t_v88)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v89)) > _g4_s2 ? (12u + sizeof(_g4_t_v89)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v90)) > _g4_s3 ? (12u + sizeof(_g4_t_v90)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v91)) > _g4_s4 ? (48u + sizeof(_g4_t_v91)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v92)) > _g4_s5 ? (48u + sizeof(_g4_t_v92)) : _g4_s5,
    _g4_s7 = (64u + sizeof(_g4_t_v93)) > _g4_s6 ? (64u + sizeof(_g4_t_v93)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v94)) > _g4_s7 ? (64u + sizeof(_g4_t_v94)) : _g4_s7,
    _g4_s9 = (72u + sizeof(_g4_t_v95)) > _g4_s8 ? (72u + sizeof(_g4_t_v95)) : _g4_s8,
    _g4_s10 = (76u + sizeof(_g4_t_v96)) > _g4_s9 ? (76u + sizeof(_g4_t_v96)) : _g4_s9,
    _g4_s11 = (80u + sizeof(_g4_t_v97)) > _g4_s10 ? (80u + sizeof(_g4_t_v97)) : _g4_s10,
    _g4_s12 = (84u + sizeof(_g4_t_v98)) > _g4_s11 ? (84u + sizeof(_g4_t_v98)) : _g4_s11,
    _g4_s13 = (88u + sizeof(_g4_t_v99)) > _g4_s12 ? (88u + sizeof(_g4_t_v99)) : _g4_s12,
    _g4_s14 = (92u + sizeof(_g4_t_v100)) > _g4_s13 ? (92u + sizeof(_g4_t_v100)) : _g4_s13,
    _g4_s15 = (96u + sizeof(_g4_t_v101)) > _g4_s14 ? (96u + sizeof(_g4_t_v101)) : _g4_s14,
    _g4_s16 = (96u + sizeof(_g4_t_v102)) > _g4_s15 ? (96u + sizeof(_g4_t_v102)) : _g4_s15,
    _g4_s17 = (100u + sizeof(_g4_t_v103)) > _g4_s16 ? (100u + sizeof(_g4_t_v103)) : _g4_s16,
    _g4_s18 = (104u + sizeof(_g4_t_v104)) > _g4_s17 ? (104u + sizeof(_g4_t_v104)) : _g4_s17,
    _g4_s19 = (108u + sizeof(_g4_t_v105)) > _g4_s18 ? (108u + sizeof(_g4_t_v105)) : _g4_s18,
    _g4_s20 = (108u + sizeof(_g4_t_v106)) > _g4_s19 ? (108u + sizeof(_g4_t_v106)) : _g4_s19,
    _g4_s21 = (108u + sizeof(_g4_t_v107)) > _g4_s20 ? (108u + sizeof(_g4_t_v107)) : _g4_s20,
    _g4_s22 = (108u + sizeof(_g4_t_v108)) > _g4_s21 ? (108u + sizeof(_g4_t_v108)) : _g4_s21,
    _g4_s23 = (112u + sizeof(_g4_t_v109)) > _g4_s22 ? (112u + sizeof(_g4_t_v109)) : _g4_s22,
    _g4_s24 = (120u + sizeof(_g4_t_v110)) > _g4_s23 ? (120u + sizeof(_g4_t_v110)) : _g4_s23,
    _g4_s25 = (124u + sizeof(_g4_t_v111)) > _g4_s24 ? (124u + sizeof(_g4_t_v111)) : _g4_s24,
    _g4_s26 = (128u + sizeof(_g4_t_v112)) > _g4_s25 ? (128u + sizeof(_g4_t_v112)) : _g4_s25,
    _g4_s27 = (132u + sizeof(_g4_t_v113)) > _g4_s26 ? (132u + sizeof(_g4_t_v113)) : _g4_s26,
    _g4_s28 = (144u + sizeof(_g4_t_v114)) > _g4_s27 ? (144u + sizeof(_g4_t_v114)) : _g4_s27,
    _g4_s29 = (148u + sizeof(_g4_t_v115)) > _g4_s28 ? (148u + sizeof(_g4_t_v115)) : _g4_s28,
    _g4_s30 = (160u + sizeof(_g4_t_v116)) > _g4_s29 ? (160u + sizeof(_g4_t_v116)) : _g4_s29,
    _g4_s31 = (164u + sizeof(_g4_t_v117)) > _g4_s30 ? (164u + sizeof(_g4_t_v117)) : _g4_s30,
    _g4_s32 = (176u + sizeof(_g4_t_v118)) > _g4_s31 ? (176u + sizeof(_g4_t_v118)) : _g4_s31,
    _g4_s33 = (180u + sizeof(_g4_t_v119)) > _g4_s32 ? (180u + sizeof(_g4_t_v119)) : _g4_s32
  };
  alignas(16) uint8_t _g4_sf[_g4_s33];
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 12u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 12u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 12u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 12u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 48u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 48u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 64u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 64u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 72u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 76u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 80u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 84u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 88u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 92u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 96u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 96u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 100u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 104u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 108u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 108u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 108u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 108u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 112u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 120u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 124u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 128u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 132u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 144u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 148u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 160u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 164u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 176u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 180u);

  v10 = 9;
  v11 = a7;
  v96 = 4 * a6;
  v12 = 4 * a6 + 1;
  v95 = 4 * a6 + 1;
  if ( a8 != 0 )
  {
    LOBYTE(v10) = 12;
    v95 = v96 + 2;
    v12 = v96 + 2;
  }
  sub_F2F300((int)(uintptr_t)(v109), a2, a3, v12, v10 * 2 * a6, a10);
  v112 = 0;
  v113 = 0;
  v114 = 0;
  v115 = 0;
  v116 = 0;
  v117 = 0;
  v118 = 0;
  v119 = 0;
  sub_F23FC0((int)(uintptr_t)(v109), (int)(uintptr_t)(&v112), &v114, &v116, (int)(uintptr_t)(&v118), 2u);
  v13 = 1.0;
  v14 = a5;
  v98 = 1.0 / (float)((float)((float)HIWORD(a6) * 65536.0) + (float)(uint16_t)a6);
  v100 = v98 * 0.5;
  v101 = v98 * 6.2831855f;
  v97 = 0.5 * (float)(v98 * 6.2831855f);
  if ( a6 != 0 )
  {
    v105 = 0;
    v15 = 0.0;
    v16 = 0;
    v17 = 0.0;
    v18 = a7;
    v19 = *(uint16_t *)(v112 + 14);
    v99 = a5 * a5;
    while ( 1 )
    {
      v20 = v113 + v16 * v19;
      v21 = v13 * a4;
      v22 = v15 * a4;
      *(uint32_t *)(v20 + 4) = 0;
      *(float *)v20 = v21;
      v23 = v115;
      v24 = v115 == 0;
      v25 = (float)((float)((float)HIWORD(v105) * 65536.0) + (float)(uint16_t)v105) * v101;
      *(float *)(v20 + 8) = v22;
      if ( !v24 )
      {
        v26 = v23 + v16 * *(uint16_t *)(v114 + 14);
        *(float *)v26 = v17;
        *(uint32_t *)(v26 + 4) = 0;
      }
      if ( v117 != 0 )
      {
        v27 = v22;
        v28 = (float)(v22 * v22) + (float)(v21 * v21);
        v29 = v21;
        if ( v28 != 0.0 )
        {
          v30 = fsqrt(v28);
          v31 = (float)((float)((float)(v28 * (float)(1.0 / v30)) * (float)(1.0 / v30)) + -3.0)
              * (float)((float)(1.0 / v30) * -0.5);
          v29 = v21 * v31;
          v27 = v22 * v31;
        }
        v32 = v117 + v16 * *(uint16_t *)(v116 + 14);
        *(float *)v32 = v29;
        *(uint32_t *)(v32 + 4) = 0;
        *(float *)(v32 + 8) = v27;
      }
      if ( v119 != 0 )
        *(uint32_t *)(v119 + v16 * *(uint16_t *)(v118 + 14)) = *v18;
      v33 = v16 + 1;
      v34 = v21 + a9;
      v35 = (float *)(v113 + (v16 + 1) * *(uint16_t *)(v112 + 14));
      *v35 = v34;
      v35[1] = a5;
      v35[2] = v22;
      if ( v115 != 0 )
      {
        v36 = v115 + v33 * *(uint16_t *)(v114 + 14);
        *(float *)v36 = v17;
        *(uint32_t *)(v36 + 4) = 1065353216;
      }
      if ( v117 != 0 )
      {
        v37 = (float)((float)(v22 * v22) + v99) + (float)(v34 * v34);
        v38 = a5;
        if ( v37 != 0.0 )
        {
          v39 = fsqrt(v37);
          v40 = (float)((float)((float)(v37 * (float)(1.0 / v39)) * (float)(1.0 / v39)) + -3.0)
              * (float)((float)(1.0 / v39) * -0.5);
          v34 = v34 * v40;
          v38 = a5 * v40;
          v22 = v22 * v40;
        }
        v41 = (float *)(v117 + v33 * *(uint16_t *)(v116 + 14));
        *v41 = v34;
        v41[1] = v38;
        v41[2] = v22;
      }
      if ( v119 != 0 )
        *(uint32_t *)(v119 + *(uint16_t *)(v118 + 14) * v33) = *v18;
      v93 = v18;
      v42 = v16 + 2;
      v89 = sinf(v25 + v97);
      v92 = v89 * a4;
      v90 = cosf(v25 + v97);
      v43 = v90 * a4;
      v44 = v113 + (v16 + 2) * *(uint16_t *)(v112 + 14);
      *(float *)v44 = v90 * a4;
      *(uint32_t *)(v44 + 4) = 0;
      v45 = v92;
      *(float *)(v44 + 8) = v92;
      if ( v115 != 0 )
      {
        v46 = v115 + v42 * *(uint16_t *)(v114 + 14);
        *(float *)v46 = v100 + v17;
        *(uint32_t *)(v46 + 4) = 0;
      }
      if ( v117 != 0 )
      {
        v47 = v92;
        v48 = (float)(v92 * v92) + (float)(v43 * v43);
        v49 = v90 * a4;
        if ( v48 != 0.0 )
        {
          v50 = fsqrt(v48);
          v51 = (float)((float)((float)(v48 * (float)(1.0 / v50)) * (float)(1.0 / v50)) + -3.0)
              * (float)((float)(1.0 / v50) * -0.5);
          v49 = v43 * v51;
          v47 = v92 * v51;
        }
        v52 = v117 + v42 * *(uint16_t *)(v116 + 14);
        *(float *)v52 = v49;
        *(uint32_t *)(v52 + 4) = 0;
        *(float *)(v52 + 8) = v47;
      }
      if ( v119 != 0 )
        *(uint32_t *)(v119 + *(uint16_t *)(v118 + 14) * v42) = *v93;
      v53 = v16 + 3;
      v54 = v43 + a9;
      v55 = (float *)(v113 + (v16 + 3) * *(uint16_t *)(v112 + 14));
      *v55 = v54;
      v55[1] = a5;
      v55[2] = v92;
      if ( v115 != 0 )
      {
        v56 = v115 + v53 * *(uint16_t *)(v114 + 14);
        *(float *)v56 = v100 + v17;
        *(uint32_t *)(v56 + 4) = 1065353216;
      }
      if ( v117 != 0 )
      {
        v57 = (float)((float)(v92 * v92) + v99) + (float)(v54 * v54);
        v58 = a5;
        if ( v57 != 0.0 )
        {
          v59 = fsqrt(v57);
          v60 = (float)((float)((float)(v57 * (float)(1.0 / v59)) * (float)(1.0 / v59)) + -3.0)
              * (float)((float)(1.0 / v59) * -0.5);
          v54 = v54 * v60;
          v58 = a5 * v60;
          v45 = v92 * v60;
        }
        v61 = (float *)(v117 + v53 * *(uint16_t *)(v116 + 14));
        *v61 = v54;
        v61[1] = v58;
        v61[2] = v45;
      }
      if ( v119 != 0 )
        *(uint32_t *)(v119 + *(uint16_t *)(v118 + 14) * v53) = *v93;
      ++v105;
      v16 += 4;
      if ( a6 == v105 )
        break;
      v87 = sinf((float)((float)((float)HIWORD(v105) * 65536.0) + (float)(uint16_t)v105) * v101);
      v91 = v87;
      v88 = cosf((float)((float)((float)HIWORD(v105) * 65536.0) + (float)(uint16_t)v105) * v101);
      v13 = v88;
      v18 = v93;
      v15 = v91;
      v17 = v17 + v98;
      v19 = *(uint16_t *)(v112 + 14);
    }
    v11 = v93;
    v14 = a5;
    v62 = v96 + 1;
    v63 = 4 * a6;
    v64 = v96 * *(uint16_t *)(v112 + 14);
  }
  else
  {
    v64 = 0;
    v62 = 1;
    v63 = 0;
  }
  v65 = (uint32_t *)(v113 + v64);
  *v65 = 0;
  v65[1] = 0;
  v65[2] = 0;
  if ( v115 != 0 )
  {
    v66 = (uint32_t *)(v115 + v63 * *(uint16_t *)(v114 + 14));
    *v66 = 1065353216;
    v66[1] = 1065353216;
  }
  if ( v117 != 0 )
  {
    v67 = (uint32_t *)(v117 + v63 * *(uint16_t *)(v116 + 14));
    *v67 = 0;
    v67[1] = -1082130432;
    v67[2] = 0;
  }
  if ( v119 != 0 )
    *(uint32_t *)(v119 + *(uint16_t *)(v118 + 14) * v63) = *v11;
  if ( a8 != 0 )
  {
    v68 = v113 + v62 * *(uint16_t *)(v112 + 14);
    *(float *)v68 = a9;
    *(float *)(v68 + 4) = v14;
    *(uint32_t *)(v68 + 8) = 0;
    if ( v115 != 0 )
    {
      v69 = (uint32_t *)(v115 + v62 * *(uint16_t *)(v114 + 14));
      *v69 = 0;
      v69[1] = 0;
    }
    if ( v117 != 0 )
    {
      v70 = (uint32_t *)(v117 + v62 * *(uint16_t *)(v116 + 14));
      *v70 = 0;
      v70[1] = 1065353216;
      v70[2] = 0;
    }
    if ( v119 != 0 )
      *(uint32_t *)(v119 + v62 * *(uint16_t *)(v118 + 14)) = *v11;
  }
  v71 = 0;
  v102 = v109[0];
  v72 = glitch::video::IBuffer::mapInternal(
          *((glitch::video::IBuffer::Self **)v109[0] + 3),
          2u,
          0,
          *(uint32_t *)(*((uint32_t *)v109[0] + 3) + 20),
          0);
  if ( v72 != 0 )
    v71 = *((uint32_t *)v102 + 4) + v72;
  v73 = 2;
  v74 = 0;
  v103 = v96 - 2;
  v106 = 0;
  do
  {
    v75 = v106;
    v106 += 6;
    *(uint16_t *)(v71 + 2 * v75) = v74 + 2;
    *(uint16_t *)(v71 + v73 + 4) = v74 + 2;
    LOWORD(v75) = v74 + 1;
    *(uint16_t *)(v71 + v73) = v74;
    v76 = v74 + 3;
    v74 += 2;
    *(uint16_t *)(v71 + v73 + 2) = v75;
    *(uint16_t *)(v71 + v73 + 6) = v75;
    *(uint16_t *)(v71 + v73 + 8) = v76;
    v73 += 12;
  }
  while ( v103 != v74 );
  *(uint16_t *)(v71 + 2 * v106 + 2) = v103;
  *(uint16_t *)(v71 + 2 * v106 + 4) = v103 + 1;
  *(uint16_t *)(v71 + 2 * v106 + 8) = v103 + 1;
  v77 = v106 + 6;
  v78 = v95 - 2;
  *(uint16_t *)(v71 + 2 * v106) = 0;
  *(uint16_t *)(v71 + 2 * v106 + 6) = 0;
  if ( a8 == 0 )
    v78 = v95 - 1;
  *(uint16_t *)(v71 + 2 * v106 + 10) = 1;
  v107 = v78;
  v79 = 2 * v77;
  v80 = 0;
  do
  {
    *(uint16_t *)(v71 + v79 + 2) = v80;
    *(uint16_t *)(v71 + v79) = v107;
    v77 += 3;
    v80 += 2;
    *(uint16_t *)(v71 + v79 + 4) = v80;
    v79 += 6;
  }
  while ( v103 != v80 );
  *(uint16_t *)(v71 + 2 * v77) = v107;
  *(uint32_t *)(v71 + 2 * v77 + 2) = (uint16_t)v103;
  if ( a8 != 0 )
  {
    v84 = 0;
    v108 = v77 + 3;
    v104 = v95 - 1;
    v85 = 2 * (v77 + 3);
    do
    {
      v86 = v84;
      v108 += 3;
      v84 += 2;
      *(uint16_t *)(v71 + v85) = v86 + 1;
      *(uint16_t *)(v71 + v85 + 4) = v86 + 3;
      *(uint16_t *)(v71 + v85 + 2) = v104;
      v85 += 6;
    }
    while ( v103 != v84 );
    *(uint16_t *)(v71 + 2 * v108) = v103 + 1;
    *(uint16_t *)(v71 + 2 * v108 + 2) = v104;
    *(uint16_t *)(v71 + 2 * v108 + 4) = 1;
  }
  v81 = (volatile int32_t *)operator new(0x2Cu);
  glitch::scene::CMesh::Construct((glitch::scene::CMesh::Self *)v81);
  if ( v81 != nullptr )
    __sync_add_and_fetch(v81 + 1, 1u);
  v111 = nullptr;
  v110 = nullptr;
  glitch::scene::CMesh::addMeshBuffer(v81, (int *)v109, &v110, &v111);
  sub_5ED4F0(&v110);
  v82 = v111;
  if ( v111 != nullptr && __sync_fetch_and_add((volatile int32_t *)v111, 0xFFFFFFFF) == 1 )
  {
    v94 = (int)(uintptr_t)(v82);
    glitch::video::CMaterialVertexAttributeMap::Destroy(v82);
    gll_operator_delete_arr(v94);
  }
  glitch::scene::CMesh::recalculateBoundingBox((glitch::scene::CMesh::Self *)v81);
  *a1 = v81;
  if ( v81 != nullptr )
  {
    __sync_add_and_fetch(v81 + 1, 1u);
    sub_5459C0(v81);
  }
  if ( v71 != 0 )
    glitch::video::IBuffer::unmap(*((glitch::video::IBuffer::Self **)v102 + 3));
  if ( v119 != 0 )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v118);
    v118 = 0;
    v119 = 0;
  }
  if ( v117 != 0 )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v116);
    v116 = 0;
    v117 = 0;
  }
  if ( v115 != 0 )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v114);
    v114 = 0;
    v115 = 0;
  }
  if ( v113 != 0 )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v112);
    v112 = 0;
    v113 = 0;
  }
  if ( v109[0] != nullptr )
    sub_5459C0(v109[0]);
  return a1;
}


// ============================================================================
// Address:   0xf3e760 (size: 1795 bytes)
// Symbol:    _ZN6glitch5scene14createConeMeshEjPNS_5video12IVideoDriverEffjRKNS1_6SColorES6_fNS1_14E_BUFFER_USAGEE
// Demangled: glitch::scene::createConeMesh(unsigned int,glitch::video::IVideoDriver *,float,float,unsigned int,glitch::video::SColor const&,glitch::video::SColor const&,float,glitch::video::E_BUFFER_USAGE)
// ============================================================================
volatile int32_t **glitch::scene::createConeMesh(
        volatile int32_t **a1,
        int a2,
        int *a3,
        float a4,
        int a5,
        unsigned int a6,
        uint32_t *a7,
        uint32_t *a8,
        int a9,
        int a10)
{
  uint32_t *v10;
  unsigned int v11;
  float v12; // xmm2_4
  float v13; // xmm1_4
  int v14;
  int v15;
  float v16; // xmm1_4
  float v17; // xmm2_4
  float v18; // xmm0_4
  float v19; // xmm3_4
  float v20; // xmm4_4
  float v21; // xmm3_4
  int v22;
  float v23; // xmm0_4
  int v24;
  float v25; // xmm1_4
  float v26; // xmm2_4
  float v27; // xmm3_4
  float v28; // xmm2_4
  int v29;
  int v30;
  int v31;
  int v32;
  uint32_t *v33;
  uint32_t *v34;
  uint32_t *v35;
  uint32_t *v36;
  int v37;
  int v38;
  int v39;
  int v40;
  unsigned int v41;
  int v42;
  int v43;
  unsigned int v44;
  volatile int32_t *v45;
  glitch::video::CMaterialVertexAttributeMap::Self **v46;
  typedef float _g4_t_v48;
  typedef float _g4_t_v49;
  typedef float _g4_t_v50;
  typedef float _g4_t_v51;
  typedef int _g4_t_v52;
  typedef int _g4_t_v53;
  typedef float _g4_t_v54;
  typedef float _g4_t_v55;
  typedef float _g4_t_v56;
  typedef volatile int32_t *_g4_t_v57;
  typedef uint16_t _g4_t_i;
  typedef int16_t _g4_t_v59;
  typedef float _g4_t_v60;
  typedef int16_t _g4_t_v61;
  typedef unsigned int _g4_t_v62;
  typedef volatile int32_t *_g4_t_v63[2];
  typedef glitch::video::CMaterial::Self *_g4_t_v64;
  typedef glitch::video::CMaterialVertexAttributeMap::Self **_g4_t_v65;
  typedef int _g4_t_v66;
  typedef int _g4_t_v67;
  typedef int _g4_t_v68;
  typedef int _g4_t_v69;
  typedef int _g4_t_v70;
  typedef int _g4_t_v71;
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (8u + sizeof(_g4_t_v48)) > _g4_s0 ? (8u + sizeof(_g4_t_v48)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v49)) > _g4_s1 ? (8u + sizeof(_g4_t_v49)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v50)) > _g4_s2 ? (8u + sizeof(_g4_t_v50)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v51)) > _g4_s3 ? (8u + sizeof(_g4_t_v51)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v52)) > _g4_s4 ? (12u + sizeof(_g4_t_v52)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v53)) > _g4_s5 ? (12u + sizeof(_g4_t_v53)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v54)) > _g4_s6 ? (16u + sizeof(_g4_t_v54)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_v55)) > _g4_s7 ? (16u + sizeof(_g4_t_v55)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v56)) > _g4_s8 ? (44u + sizeof(_g4_t_v56)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v57)) > _g4_s9 ? (48u + sizeof(_g4_t_v57)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_i)) > _g4_s10 ? (52u + sizeof(_g4_t_i)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v59)) > _g4_s11 ? (52u + sizeof(_g4_t_v59)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v60)) > _g4_s12 ? (56u + sizeof(_g4_t_v60)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v61)) > _g4_s13 ? (56u + sizeof(_g4_t_v61)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v62)) > _g4_s14 ? (60u + sizeof(_g4_t_v62)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v63)) > _g4_s15 ? (64u + sizeof(_g4_t_v63)) : _g4_s15,
    _g4_s17 = (72u + sizeof(_g4_t_v64)) > _g4_s16 ? (72u + sizeof(_g4_t_v64)) : _g4_s16,
    _g4_s18 = (76u + sizeof(_g4_t_v65)) > _g4_s17 ? (76u + sizeof(_g4_t_v65)) : _g4_s17,
    _g4_s19 = (80u + sizeof(_g4_t_v66)) > _g4_s18 ? (80u + sizeof(_g4_t_v66)) : _g4_s18,
    _g4_s20 = (84u + sizeof(_g4_t_v67)) > _g4_s19 ? (84u + sizeof(_g4_t_v67)) : _g4_s19,
    _g4_s21 = (96u + sizeof(_g4_t_v68)) > _g4_s20 ? (96u + sizeof(_g4_t_v68)) : _g4_s20,
    _g4_s22 = (100u + sizeof(_g4_t_v69)) > _g4_s21 ? (100u + sizeof(_g4_t_v69)) : _g4_s21,
    _g4_s23 = (112u + sizeof(_g4_t_v70)) > _g4_s22 ? (112u + sizeof(_g4_t_v70)) : _g4_s22,
    _g4_s24 = (116u + sizeof(_g4_t_v71)) > _g4_s23 ? (116u + sizeof(_g4_t_v71)) : _g4_s23
  };
  alignas(16) uint8_t _g4_sf[_g4_s24];
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 8u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 8u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 8u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 8u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 12u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 12u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 16u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 16u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 44u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 48u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 52u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 52u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 56u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 56u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 60u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 64u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 72u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 76u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 80u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 84u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 96u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 100u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 112u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 116u);

  v10 = a7;
  sub_F2F300((int)(uintptr_t)(v63), a2, a3, 2 * a6 + 2, 12 * a6, a10);
  v66 = 0;
  v67 = 0;
  v68 = 0;
  v69 = 0;
  v70 = 0;
  v71 = 0;
  v60 = 6.2831855f / (float)((float)((float)HIWORD(a6) * 65536.0) + (float)(uint16_t)a6);
  v56 = v60 * 0.5;
  sub_F23FC0((int)(uintptr_t)(v63), (int)(uintptr_t)(&v66), nullptr, &v68, (int)(uintptr_t)(&v70), 2u);
  if ( a6 != 0 )
  {
    v11 = 0;
    v12 = 1.0;
    v13 = 0.0;
    for ( i = *(uint16_t *)(v66 + 14); ; i = *(uint16_t *)(v66 + 14) )
    {
      v14 = 2 * v11;
      v15 = v67 + 2 * v11 * i;
      v16 = v13 * a4;
      v17 = v12 * a4;
      *(uint32_t *)(v15 + 4) = 0;
      *(float *)(v15 + 8) = v16;
      *(float *)v15 = v17;
      v18 = (float)((float)((float)HIWORD(v11) * 65536.0) + (float)(uint16_t)v11) * v60;
      if ( v69 != 0 )
      {
        v19 = (float)(v16 * v16) + (float)(v17 * v17);
        if ( v19 != 0.0 )
        {
          v20 = 1.0 / fsqrt(v19);
          v21 = (float)((float)((float)(v19 * v20) * v20) + -3.0) * (float)(v20 * -0.5);
          v17 = v17 * v21;
          v16 = v16 * v21;
        }
        v22 = v69 + v14 * *(uint16_t *)(v68 + 14);
        *(float *)v22 = v17;
        *(uint32_t *)(v22 + 4) = 0;
        *(float *)(v22 + 8) = v16;
      }
      if ( v71 != 0 )
        *(uint32_t *)(v71 + v14 * *(uint16_t *)(v70 + 14)) = *a7;
      v52 = v14 + 1;
      v50 = sinf(v18 + v56);
      v55 = v50 * a4;
      v51 = cosf(v18 + v56);
      v23 = v51 * a4;
      v24 = v67 + v52 * *(uint16_t *)(v66 + 14);
      *(float *)v24 = v51 * a4;
      *(uint32_t *)(v24 + 4) = 0;
      v25 = v55;
      *(float *)(v24 + 8) = v55;
      if ( v69 != 0 )
      {
        v26 = (float)(v55 * v55) + (float)(v23 * v23);
        if ( v26 != 0.0 )
        {
          v27 = 1.0 / fsqrt(v26);
          v28 = (float)((float)((float)(v26 * v27) * v27) + -3.0) * (float)(v27 * -0.5);
          v23 = v23 * v28;
          v25 = v55 * v28;
        }
        v29 = v69 + v52 * *(uint16_t *)(v68 + 14);
        *(float *)v29 = v23;
        *(uint32_t *)(v29 + 4) = 0;
        *(float *)(v29 + 8) = v25;
      }
      if ( v71 != 0 )
        *(uint32_t *)(v71 + *(uint16_t *)(v70 + 14) * v52) = *a7;
      if ( ++v11 == a6 )
        break;
      v48 = sinf((float)((float)((float)HIWORD(v11) * 65536.0) + (float)(uint16_t)v11) * v60);
      v54 = v48;
      v49 = cosf((float)((float)((float)HIWORD(v11) * 65536.0) + (float)(uint16_t)v11) * v60);
      v12 = v49;
      v13 = v54;
    }
    v30 = 2 * a6;
    v10 = a7;
    v31 = 2 * a6 * *(uint16_t *)(v66 + 14);
    v32 = 2 * a6 + 1;
  }
  else
  {
    v31 = 0;
    v32 = 1;
    v30 = 0;
  }
  v33 = (uint32_t *)(v67 + v31);
  v59 = 2 * a6;
  v62 = 2 * a6 - 1;
  *v33 = a9;
  v33[1] = a5;
  v33[2] = 0;
  if ( v69 != 0 )
  {
    v34 = (uint32_t *)(v69 + v30 * *(uint16_t *)(v68 + 14));
    *v34 = 0;
    v34[1] = 1065353216;
    v34[2] = 0;
  }
  if ( v71 != 0 )
    *(uint32_t *)(v71 + *(uint16_t *)(v70 + 14) * v30) = *v10;
  v35 = (uint32_t *)(v67 + v32 * *(uint16_t *)(v66 + 14));
  *v35 = 0;
  v35[1] = 0;
  v35[2] = 0;
  if ( v69 != 0 )
  {
    v36 = (uint32_t *)(v69 + v32 * *(uint16_t *)(v68 + 14));
    *v36 = 0;
    v36[1] = -1082130432;
    v36[2] = 0;
  }
  if ( v71 != 0 )
    *(uint32_t *)(v71 + *(uint16_t *)(v70 + 14) * v32) = *a8;
  v57 = v63[0];
  v37 = 0;
  v38 = glitch::video::IBuffer::mapInternal(
          *((glitch::video::IBuffer::Self **)v63[0] + 3),
          2u,
          0,
          *(uint32_t *)(*((uint32_t *)v63[0] + 3) + 20),
          0);
  if ( v38 != 0 )
    v37 = *((uint32_t *)v57 + 4) + v38;
  v39 = 2;
  v40 = 0;
  v41 = 0;
  do
  {
    *(uint16_t *)(v37 + 2 * v40) = v41;
    *(uint16_t *)(v37 + v39) = v59;
    *(uint16_t *)(v37 + v39 + 2) = ++v41;
    v40 += 3;
    v39 += 6;
  }
  while ( v62 > v41 );
  *(uint16_t *)(v37 + 2 * v40) = v41;
  v42 = v40 + 3;
  *(uint16_t *)(v37 + 2 * v40 + 2) = v59;
  v61 = v59 + 1;
  *(uint16_t *)(v37 + 2 * v40 + 4) = 0;
  v43 = 2 * (v40 + 3);
  v44 = 0;
  do
  {
    *(uint16_t *)(v37 + v43 + 2) = v44;
    *(uint16_t *)(v37 + v43) = v61;
    v42 += 3;
    *(uint16_t *)(v37 + v43 + 4) = ++v44;
    v43 += 6;
  }
  while ( v62 > v44 );
  *(uint16_t *)(v37 + 2 * v42 + 2) = v44;
  *(uint16_t *)(v37 + 2 * v42) = v61;
  *(uint16_t *)(v37 + 2 * v42 + 4) = 0;
  v45 = (volatile int32_t *)operator new(0x2Cu);
  glitch::scene::CMesh::Construct((glitch::scene::CMesh::Self *)v45);
  if ( v45 != nullptr )
    __sync_add_and_fetch(v45 + 1, 1u);
  v65 = nullptr;
  v64 = nullptr;
  glitch::scene::CMesh::addMeshBuffer(v45, (int *)v63, &v64, &v65);
  sub_5ED4F0(&v64);
  v46 = v65;
  if ( v65 != nullptr && __sync_fetch_and_add((volatile int32_t *)v65, 0xFFFFFFFF) == 1 )
  {
    v53 = (int)(uintptr_t)(v46);
    glitch::video::CMaterialVertexAttributeMap::Destroy(v46);
    gll_operator_delete_arr(v53);
  }
  glitch::scene::CMesh::recalculateBoundingBox((glitch::scene::CMesh::Self *)v45);
  *a1 = v45;
  if ( v45 != nullptr )
  {
    __sync_add_and_fetch(v45 + 1, 1u);
    sub_5459C0(v45);
  }
  if ( v37 != 0 )
    glitch::video::IBuffer::unmap(*((glitch::video::IBuffer::Self **)v57 + 3));
  if ( v71 != 0 )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v70);
    v70 = 0;
    v71 = 0;
  }
  if ( v69 != 0 )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v68);
    v68 = 0;
    v69 = 0;
  }
  if ( v67 != 0 )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v66);
    v66 = 0;
    v67 = 0;
  }
  if ( v63[0] != nullptr )
    sub_5459C0(v63[0]);
  return a1;
}


// ============================================================================
// Address:   0xf3ee70 (size: 769 bytes)
// Symbol:    _ZN6glitch5scene15createArrowMeshEjPNS_5video12IVideoDriverEjjffffNS1_6SColorES4_NS1_14E_BUFFER_USAGEE
// Demangled: glitch::scene::createArrowMesh(unsigned int,glitch::video::IVideoDriver *,unsigned int,unsigned int,float,float,float,float,glitch::video::SColor,glitch::video::SColor,glitch::video::E_BUFFER_USAGE)
// ============================================================================
// bad sp value at call has been detected, the output may be wrong!
uint32_t *glitch::scene::createArrowMesh(
        int a1,
        int a2,
        int *a3,
        unsigned int a4,
        unsigned int a5,
        float a6,
        float a7,
        float a8,
        float a9,
        int a10,
        int a11,
        int a12)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_f3ee70)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, COERCE_UNSIGNED_INT(a6), COERCE_UNSIGNED_INT(a7), COERCE_UNSIGNED_INT(a8), COERCE_UNSIGNED_INT(a9), (uint32_t)a10, (uint32_t)a11, (uint32_t)a12);
}


// ============================================================================
// Address:   0xf3f180 (size: 1850 bytes)
// Symbol:    _ZN6glitch5scene15createPlaneMeshEjPNS_5video12IVideoDriverEfRKNS1_6SColorENS1_14E_BUFFER_USAGEE
// Demangled: glitch::scene::createPlaneMesh(unsigned int,glitch::video::IVideoDriver *,float,glitch::video::SColor const&,glitch::video::E_BUFFER_USAGE)
// ============================================================================
// write access to const memory has been detected, the output may be wrong!
volatile int32_t **glitch::scene::createPlaneMesh(
        volatile int32_t **a1,
        int a2,
        int *a3,
        float a4,
        uint32_t *a5,
        int a6)
{
  int v6;
  int *v7;
  float *v8;
  float v9; // xmm1_4
  float v10; // xmm3_4
  uint32_t *v11;
  uint32_t *v12;
  float v13; // xmm1_4
  float v14; // xmm3_4
  float *v15;
  uint32_t *v16;
  uint32_t *v17;
  float v18; // xmm1_4
  float v19; // xmm3_4
  float *v20;
  uint32_t *v21;
  uint32_t *v22;
  float v23; // xmm1_4
  float v24; // xmm0_4
  float *v25;
  uint32_t *v26;
  uint32_t *v27;
  volatile int32_t *v28;
  glitch::video::CMaterialVertexAttributeMap::Self **v29;
  typedef volatile int32_t *_g4_t_v31;
  typedef volatile int32_t *_g4_t_v32[2];
  typedef glitch::video::CMaterial::Self *_g4_t_v33;
  typedef glitch::video::CMaterialVertexAttributeMap::Self **_g4_t_v34;
  typedef int _g4_t_v35;
  typedef float *_g4_t_v36;
  typedef int _g4_t_v37;
  typedef uint32_t *_g4_t_v38;
  typedef int _g4_t_v39;
  typedef uint32_t *_g4_t_v40;
  typedef int _g4_t_v41;
  typedef uint32_t *_g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (12u + sizeof(_g4_t_v31)) > _g4_s0 ? (12u + sizeof(_g4_t_v31)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v32)) > _g4_s1 ? (16u + sizeof(_g4_t_v32)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v33)) > _g4_s2 ? (24u + sizeof(_g4_t_v33)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v34)) > _g4_s3 ? (28u + sizeof(_g4_t_v34)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v35)) > _g4_s4 ? (32u + sizeof(_g4_t_v35)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v36)) > _g4_s5 ? (36u + sizeof(_g4_t_v36)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v37)) > _g4_s6 ? (48u + sizeof(_g4_t_v37)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v38)) > _g4_s7 ? (52u + sizeof(_g4_t_v38)) : _g4_s7,
    _g4_s9 = (64u + sizeof(_g4_t_v39)) > _g4_s8 ? (64u + sizeof(_g4_t_v39)) : _g4_s8,
    _g4_s10 = (68u + sizeof(_g4_t_v40)) > _g4_s9 ? (68u + sizeof(_g4_t_v40)) : _g4_s9,
    _g4_s11 = (80u + sizeof(_g4_t_v41)) > _g4_s10 ? (80u + sizeof(_g4_t_v41)) : _g4_s10,
    _g4_s12 = (84u + sizeof(_g4_t_v42)) > _g4_s11 ? (84u + sizeof(_g4_t_v42)) : _g4_s11,
    _g4_s13 = (100u + sizeof(_g4_t_v43)) > _g4_s12 ? (100u + sizeof(_g4_t_v43)) : _g4_s12,
    _g4_s14 = (104u + sizeof(_g4_t_v44)) > _g4_s13 ? (104u + sizeof(_g4_t_v44)) : _g4_s13,
    _g4_s15 = (108u + sizeof(_g4_t_v45)) > _g4_s14 ? (108u + sizeof(_g4_t_v45)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 12u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 16u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 24u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 28u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 32u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 36u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 48u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 52u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 64u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 68u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 80u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 84u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 100u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 104u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 108u);

  v43 = 0x20000;
  v44 = 1;
  v45 = 131075;
  sub_F2F300((int)(uintptr_t)(v32), a2, a3, 4, 6, a6);
  v31 = v32[0];
  v6 = glitch::video::IBuffer::mapInternal(
         *((glitch::video::IBuffer::Self **)v32[0] + 3),
         1u,
         0,
         *(uint32_t *)(*((uint32_t *)v32[0] + 3) + 20),
         0);
  if ( v6 != 0 )
  {
    v7 = (int *)(*((uint32_t *)v31 + 4) + v6);
    *v7 = v43;
    v7[1] = v44;
    v7[2] = v45;
    if ( v7 != nullptr )
      glitch::video::IBuffer::unmap(*((glitch::video::IBuffer::Self **)v31 + 3));
  }
  else
  {
    dword_0 = v43;
    *(uintptr_t *)(loc_4) = (uintptr_t)(v44);
    *(uint32_t *)byte_8 = v45;
  }
  if ( byte_20E1E00 == 0 && _cxa_guard_acquire((__guard *)&byte_20E1E00) != 0 )
  {
    dword_20E1E20 = -1090519040;
    dword_20E1E24 = 0;
    dword_20E1E28 = -1090519040;
    dword_20E1E2C = 0;
    dword_20E1E30 = 1065353216;
    dword_20E1E34 = 0;
    dword_20E1E38 = 1065353216;
    dword_20E1E3C = 1065353216;
    dword_20E1E40 = 1056964608;
    dword_20E1E44 = 0;
    dword_20E1E48 = -1090519040;
    dword_20E1E4C = 0;
    dword_20E1E50 = 1065353216;
    dword_20E1E54 = 0;
    dword_20E1E58 = 1065353216;
    dword_20E1E5C = 0;
    dword_20E1E60 = 1056964608;
    dword_20E1E64 = 0;
    dword_20E1E68 = 1056964608;
    dword_20E1E6C = 0;
    dword_20E1E70 = 1065353216;
    dword_20E1E74 = 0;
    dword_20E1E78 = 0;
    dword_20E1E7C = 0;
    dword_20E1E80 = -1090519040;
    dword_20E1E84 = 0;
    dword_20E1E88 = 1056964608;
    dword_20E1E8C = 0;
    dword_20E1E90 = 1065353216;
    dword_20E1E94 = 0;
    dword_20E1E98 = 0;
    dword_20E1E9C = 1065353216;
    _cxa_guard_release((__guard *)&byte_20E1E00);
  }
  v35 = 0;
  v36 = nullptr;
  v37 = 0;
  v38 = nullptr;
  v39 = 0;
  v40 = nullptr;
  v41 = 0;
  v42 = nullptr;
  sub_F23FC0((int)(uintptr_t)(v32), (int)(uintptr_t)(&v35), &v37, &v39, (int)(uintptr_t)(&v41), 1u);
  v8 = v36;
  v9 = *(float *)&dword_20E1E28 * a4;
  v10 = *(float *)&dword_20E1E20 * a4;
  v36[1] = *(float *)&dword_20E1E24 * a4;
  v8[2] = v9;
  *v8 = v10;
  v11 = v38;
  if ( v38 != nullptr )
  {
    *v38 = dword_20E1E38;
    v11[1] = dword_20E1E3C;
  }
  v12 = v40;
  if ( v40 != nullptr )
  {
    *v40 = dword_20E1E2C;
    v12[1] = dword_20E1E30;
    v12[2] = dword_20E1E34;
  }
  if ( v42 != nullptr )
    *v42 = *a5;
  v13 = *(float *)&dword_20E1E48 * a4;
  v14 = *(float *)&dword_20E1E40 * a4;
  v15 = (float *)((char *)v36 + *(uint16_t *)(v35 + 14));
  v15[1] = *(float *)&dword_20E1E44 * a4;
  v15[2] = v13;
  *v15 = v14;
  if ( v38 != nullptr )
  {
    v16 = (uint32_t *)((char *)v38 + *(uint16_t *)(v37 + 14));
    *v16 = dword_20E1E58;
    v16[1] = dword_20E1E5C;
  }
  if ( v40 != nullptr )
  {
    v17 = (uint32_t *)((char *)v40 + *(uint16_t *)(v39 + 14));
    *v17 = dword_20E1E4C;
    v17[1] = dword_20E1E50;
    v17[2] = dword_20E1E54;
  }
  if ( v42 != nullptr )
    *(uint32_t *)((char *)v42 + *(uint16_t *)(v41 + 14)) = *a5;
  v18 = *(float *)&dword_20E1E68 * a4;
  v19 = *(float *)&dword_20E1E60 * a4;
  v20 = (float *)((char *)v36 + 2 * *(uint16_t *)(v35 + 14));
  v20[1] = *(float *)&dword_20E1E64 * a4;
  v20[2] = v18;
  *v20 = v19;
  if ( v38 != nullptr )
  {
    v21 = (uint32_t *)((char *)v38 + 2 * *(uint16_t *)(v37 + 14));
    *v21 = dword_20E1E78;
    v21[1] = dword_20E1E7C;
  }
  if ( v40 != nullptr )
  {
    v22 = (uint32_t *)((char *)v40 + 2 * *(uint16_t *)(v39 + 14));
    *v22 = dword_20E1E6C;
    v22[1] = dword_20E1E70;
    v22[2] = dword_20E1E74;
  }
  if ( v42 != nullptr )
    *(uint32_t *)((char *)v42 + 2 * *(uint16_t *)(v41 + 14)) = *a5;
  v23 = *(float *)&dword_20E1E88 * a4;
  v24 = a4 * *(float *)&dword_20E1E80;
  v25 = (float *)((char *)v36 + 3 * *(uint16_t *)(v35 + 14));
  v25[1] = *(float *)&dword_20E1E84 * a4;
  *v25 = v24;
  v25[2] = v23;
  if ( v38 != nullptr )
  {
    v26 = (uint32_t *)((char *)v38 + 3 * *(uint16_t *)(v37 + 14));
    *v26 = dword_20E1E98;
    v26[1] = dword_20E1E9C;
  }
  if ( v40 != nullptr )
  {
    v27 = (uint32_t *)((char *)v40 + 3 * *(uint16_t *)(v39 + 14));
    *v27 = dword_20E1E8C;
    v27[1] = dword_20E1E90;
    v27[2] = dword_20E1E94;
  }
  if ( v42 != nullptr )
    *(uint32_t *)((char *)v42 + 3 * *(uint16_t *)(v41 + 14)) = *a5;
  if ( v42 != nullptr )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v41);
    v41 = 0;
    v42 = nullptr;
  }
  if ( v40 != nullptr )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v39);
    v39 = 0;
    v40 = nullptr;
  }
  if ( v38 != nullptr )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v37);
    v37 = 0;
    v38 = nullptr;
  }
  if ( v36 != nullptr )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v35);
    v35 = 0;
    v36 = nullptr;
  }
  v28 = (volatile int32_t *)operator new(0x2Cu);
  glitch::scene::CMesh::Construct((glitch::scene::CMesh::Self *)v28);
  if ( v28 != nullptr )
    __sync_add_and_fetch(v28 + 1, 1u);
  v34 = nullptr;
  v33 = nullptr;
  glitch::scene::CMesh::addMeshBuffer(v28, (int *)v32, &v33, &v34);
  sub_5ED4F0(&v33);
  v29 = v34;
  if ( v34 != nullptr && __sync_fetch_and_add((volatile int32_t *)v34, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialVertexAttributeMap::Destroy(v29);
    gll_operator_delete_arr((int)(uintptr_t)(v29));
  }
  glitch::scene::CMesh::recalculateBoundingBox((glitch::scene::CMesh::Self *)v28);
  *a1 = v28;
  if ( v28 != nullptr )
  {
    __sync_add_and_fetch(v28 + 1, 1u);
    sub_5459C0(v28);
  }
  if ( v32[0] != nullptr )
    sub_5459C0(v32[0]);
  return a1;
}


// ============================================================================
// Address:   0xf3f8c0 (size: 1590 bytes)
// Symbol:    _ZN6glitch5scene18createFrustrumMeshEjPNS_5video12IVideoDriverEffffffRKNS1_6SColorENS1_14E_BUFFER_USAGEE
// Demangled: glitch::scene::createFrustrumMesh(unsigned int,glitch::video::IVideoDriver *,float,float,float,float,float,float,glitch::video::SColor const&,glitch::video::E_BUFFER_USAGE)
// ============================================================================
volatile int32_t **glitch::scene::createFrustrumMesh(
        volatile int32_t **a1,
        int a2,
        int *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        float a8,
        float a9,
        uint32_t *a10,
        int a11)
{
  int v11;
  int16_t *v12;
  uint16_t *v13;
  int v14;
  int16_t *v15;
  int16_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  volatile int32_t *v25;
  glitch::video::CMaterialVertexAttributeMap::Self **v26;
  int16_t v28;
  typedef volatile int32_t *_g4_t_v29;
  typedef uint8_t *_g4_t_v30;
  typedef unsigned int _g4_t_v31;
  typedef volatile int32_t *_g4_t_v32[2];
  typedef glitch::video::CMaterial::Self *_g4_t_v33;
  typedef glitch::video::CMaterialVertexAttributeMap::Self **_g4_t_v34;
  typedef int _g4_t_v35;
  typedef uint32_t *_g4_t_v36;
  typedef int _g4_t_v37;
  typedef uint32_t *_g4_t_v38;
  typedef uint8_t _g4_t_v39[84];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (0u + sizeof(_g4_t_v29)) > _g4_s0 ? (0u + sizeof(_g4_t_v29)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v30)) > _g4_s1 ? (4u + sizeof(_g4_t_v30)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v31)) > _g4_s2 ? (8u + sizeof(_g4_t_v31)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v32)) > _g4_s3 ? (16u + sizeof(_g4_t_v32)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v33)) > _g4_s4 ? (24u + sizeof(_g4_t_v33)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v34)) > _g4_s5 ? (28u + sizeof(_g4_t_v34)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v35)) > _g4_s6 ? (32u + sizeof(_g4_t_v35)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v36)) > _g4_s7 ? (36u + sizeof(_g4_t_v36)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v37)) > _g4_s8 ? (48u + sizeof(_g4_t_v37)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v38)) > _g4_s9 ? (52u + sizeof(_g4_t_v38)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v39)) > _g4_s10 ? (56u + sizeof(_g4_t_v39)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 0u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 4u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 8u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 16u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 24u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 28u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 32u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 36u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 48u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 52u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 56u);

  std::memcpy(v39, unk_1CBC0E0, 72);
  sub_F2F300((int)(uintptr_t)(v32), a2, a3, 8, 36, a11);
  v29 = v32[0];
  v11 = glitch::video::IBuffer::mapInternal(
          *((glitch::video::IBuffer::Self **)v32[0] + 3),
          1u,
          0,
          *(uint32_t *)(*((uint32_t *)v32[0] + 3) + 20),
          0);
  if ( v11 == 0 )
  {
    std::memcpy(&dword_0, v39, 72);
    goto LABEL_10;
  }
  v12 = (int16_t *)v39;
  v30 = (uint8_t *)(*((uint32_t *)v29 + 4) + v11);
  v13 = (uint16_t *)(v30);
  v31 = 72;
  if ( ((uint8_t)(uintptr_t)(v30) & 1) != 0 )
  {
    v12 = (int16_t *)&v39[1];
    *v30 = v39[0];
    v13 = (uint16_t *)(v30 + 1);
    v31 = 71;
  }
  if ( ((uint8_t)(uintptr_t)(v13) & 2) != 0 )
  {
    v28 = *v12++;
    *v13++ = v28;
    v31 -= 2;
  }
  v14 = 0;
  std::memcpy(v13, v12, 4 * (v31 >> 2));
  v16 = &v12[2 * (v31 >> 2)];
  v15 = (int16_t *)(&v13[2 * (v31 >> 2)]);
  if ( (v31 & 2) == 0 )
  {
    if ( (v31 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_41;
  }
  *v15 = *v16;
  v14 = 1;
  if ( (v31 & 1) != 0 )
LABEL_41:
    LOBYTE(v15[v14]) = v16[v14];
LABEL_8:
  if ( v30 != nullptr )
    glitch::video::IBuffer::unmap(*((glitch::video::IBuffer::Self **)v29 + 3));
LABEL_10:
  if ( byte_20E1EA0 == 0 && _cxa_guard_acquire((__guard *)&byte_20E1EA0) != 0 )
  {
    dword_20E1EC0 = a4;
    dword_20E1EC4 = a6;
    dword_20E1ECC = a5;
    dword_20E1ED0 = a6;
    dword_20E1ED8 = a5;
    dword_20E1EDC = a7;
    *(float *)&dword_20E1EC8 = -a8;
    *(float *)&dword_20E1ED4 = -a8;
    *(float *)&dword_20E1EE0 = -a8;
    dword_20E1EE4 = a4;
    *(float *)&dword_20E1EEC = -a8;
    dword_20E1EE8 = a7;
    *(float *)&dword_20E1EF8 = -a9;
    *(float *)&dword_20E1EF4 = *(float *)&a6 * (float)(a9 / a8);
    *(float *)&dword_20E1EF0 = *(float *)&a4 * (float)(a9 / a8);
    *(float *)&dword_20E1EFC = *(float *)&a5 * (float)(a9 / a8);
    *(float *)&dword_20E1F00 = *(float *)&a6 * (float)(a9 / a8);
    *(float *)&dword_20E1F04 = -a9;
    *(float *)&dword_20E1F08 = *(float *)&a5 * (float)(a9 / a8);
    *(float *)&dword_20E1F10 = -a9;
    *(float *)&dword_20E1F14 = *(float *)&a4 * (float)(a9 / a8);
    *(float *)&dword_20E1F0C = (float)(a9 / a8) * *(float *)&a7;
    *(float *)&dword_20E1F18 = (float)(a9 / a8) * *(float *)&a7;
    *(float *)&dword_20E1F1C = -a9;
    _cxa_guard_release((__guard *)&byte_20E1EA0);
  }
  v35 = 0;
  v36 = nullptr;
  v37 = 0;
  v38 = nullptr;
  sub_F23FC0((int)(uintptr_t)(v32), (int)(uintptr_t)(&v35), nullptr, nullptr, (int)(uintptr_t)(&v37), 1u);
  v17 = v36;
  *v36 = dword_20E1EC0;
  v17[1] = dword_20E1EC4;
  v17[2] = dword_20E1EC8;
  if ( v38 != nullptr )
    *v38 = *a10;
  v18 = (uint32_t *)((char *)v36 + *(uint16_t *)(v35 + 14));
  *v18 = dword_20E1ECC;
  v18[1] = dword_20E1ED0;
  v18[2] = dword_20E1ED4;
  if ( v38 != nullptr )
    *(uint32_t *)((char *)v38 + *(uint16_t *)(v37 + 14)) = *a10;
  v19 = (uint32_t *)((char *)v36 + 2 * *(uint16_t *)(v35 + 14));
  *v19 = dword_20E1ED8;
  v19[1] = dword_20E1EDC;
  v19[2] = dword_20E1EE0;
  if ( v38 != nullptr )
    *(uint32_t *)((char *)v38 + 2 * *(uint16_t *)(v37 + 14)) = *a10;
  v20 = (uint32_t *)((char *)v36 + 3 * *(uint16_t *)(v35 + 14));
  *v20 = dword_20E1EE4;
  v20[1] = dword_20E1EE8;
  v20[2] = dword_20E1EEC;
  if ( v38 != nullptr )
    *(uint32_t *)((char *)v38 + 3 * *(uint16_t *)(v37 + 14)) = *a10;
  v21 = &v36[*(uint16_t *)(v35 + 14)];
  *v21 = dword_20E1EF0;
  v21[1] = dword_20E1EF4;
  v21[2] = dword_20E1EF8;
  if ( v38 != nullptr )
    v38[*(uint16_t *)(v37 + 14)] = *a10;
  v22 = (uint32_t *)((char *)v36 + 5 * *(uint16_t *)(v35 + 14));
  *v22 = dword_20E1EFC;
  v22[1] = dword_20E1F00;
  v22[2] = dword_20E1F04;
  if ( v38 != nullptr )
    *(uint32_t *)((char *)v38 + 5 * *(uint16_t *)(v37 + 14)) = *a10;
  v23 = (uint32_t *)((char *)v36 + 6 * *(uint16_t *)(v35 + 14));
  *v23 = dword_20E1F08;
  v23[1] = dword_20E1F0C;
  v23[2] = dword_20E1F10;
  if ( v38 != nullptr )
    *(uint32_t *)((char *)v38 + 6 * *(uint16_t *)(v37 + 14)) = *a10;
  v24 = (uint32_t *)((char *)v36 + 7 * *(uint16_t *)(v35 + 14));
  *v24 = dword_20E1F14;
  v24[1] = dword_20E1F18;
  v24[2] = dword_20E1F1C;
  if ( v38 != nullptr )
    *(uint32_t *)((char *)&v38[2 * *(uint16_t *)(v37 + 14)] - *(uint16_t *)(v37 + 14)) = *a10;
  if ( v38 != nullptr )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v37);
    v37 = 0;
    v38 = nullptr;
  }
  if ( v36 != nullptr )
  {
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v35);
    v35 = 0;
    v36 = nullptr;
  }
  v25 = (volatile int32_t *)operator new(0x2Cu);
  glitch::scene::CMesh::Construct((glitch::scene::CMesh::Self *)v25);
  if ( v25 != nullptr )
    __sync_add_and_fetch(v25 + 1, 1u);
  v34 = nullptr;
  v33 = nullptr;
  glitch::scene::CMesh::addMeshBuffer(v25, (int *)v32, &v33, &v34);
  sub_5ED4F0(&v33);
  v26 = v34;
  if ( v34 != nullptr && __sync_fetch_and_add((volatile int32_t *)v34, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialVertexAttributeMap::Destroy(v26);
    gll_operator_delete_arr((int)(uintptr_t)(v26));
  }
  glitch::scene::CMesh::recalculateBoundingBox((glitch::scene::CMesh::Self *)v25);
  *a1 = v25;
  if ( v25 != nullptr )
  {
    __sync_add_and_fetch(v25 + 1, 1u);
    sub_5459C0(v25);
  }
  if ( v32[0] != nullptr )
    sub_5459C0(v32[0]);
  return a1;
}


// ============================================================================
// Address:   0xf3ff00 (size: 202 bytes)
// Symbol:    _ZN6glitch5scene20SUpdateTimeTraversal8traverseEPNS0_10ISceneNodeE
// Demangled: glitch::scene::SUpdateTimeTraversal::traverse(glitch::scene::ISceneNode *)
// ============================================================================
int glitch::scene::SUpdateTimeTraversal::traverse(
        glitch::scene::SUpdateTimeTraversal::Self *self,
        glitch::scene::ISceneNode::Self *a2)
{
  glitch::scene::ISceneNode::Self *v3;
  glitch::scene::ISceneNode::Self *v4;
  glitch::scene::ISceneNode::Self *v5;
  char *v6;
  int v7;

  v7 = 1;
  if ( (*((uint32_t *)a2 + 61) & 0x18) == 0x18 )
  {
    (*(void (**)(glitch::scene::ISceneNode::Self *, uint32_t))(*(uint32_t *)a2 + 32))(a2, *(uint32_t *)self);
    v3 = (glitch::scene::ISceneNode::Self *)((char *)a2 + 212);
    v4 = *((glitch::scene::ISceneNode::Self **)a2 + 53);
    if ( v4 != (glitch::scene::ISceneNode::Self *)((char *)a2 + 212) )
    {
      v5 = a2;
      do
      {
LABEL_5:
        ++v7;
        v6 = nullptr;
        if ( v4 != nullptr )
          v6 = (char *)v4 - 4;
        if ( (*((uint32_t *)v6 + 61) & 0x18) == 0x18 )
        {
          (*(void (**)(char *, uint32_t))(*(uint32_t *)v6 + 32))(v6, *(uint32_t *)self);
          v5 = (glitch::scene::ISceneNode::Self *)v6;
          v4 = *((glitch::scene::ISceneNode::Self **)v6 + 53);
          v3 = (glitch::scene::ISceneNode::Self *)(v6 + 212);
        }
        else
        {
          v4 = *(glitch::scene::ISceneNode::Self **)v4;
        }
      }
      while ( v4 != v3 );
      while ( a2 != v5 )
      {
        v4 = *((glitch::scene::ISceneNode::Self **)v5 + 1);
        v5 = *((glitch::scene::ISceneNode::Self **)v5 + 52);
        v3 = (glitch::scene::ISceneNode::Self *)((char *)v5 + 212);
        if ( v4 != (glitch::scene::ISceneNode::Self *)((char *)v5 + 212) )
          goto LABEL_5;
      }
    }
  }
  return v7;
}


// ============================================================================
// Address:   0xf3ffd0 (size: 359 bytes)
// Symbol:    _ZN6glitch5scene32SUpdateAbsolutePositionTraversal8traverseEPNS0_10ISceneNodeE
// Demangled: glitch::scene::SUpdateAbsolutePositionTraversal::traverse(glitch::scene::ISceneNode *)
// ============================================================================
int glitch::scene::SUpdateAbsolutePositionTraversal::traverse(
        glitch::scene::SUpdateAbsolutePositionTraversal::Self *self,
        glitch::scene::ISceneNode::Self *a2)
{
  int v2;
  int v3;
  glitch::scene::ISceneNode::Self *v5;
  glitch::scene::ISceneNode::Self *v6;
  glitch::scene::ISceneNode::Self *v7;
  char *v8;
  uint32_t *v9;
  int v10;
  glitch::scene::ISceneNode::Self *v11;
  glitch::scene::ISceneNode::Self *v12;

  v2 = *((uint32_t *)a2 + 61);
  if ( (v2 & 0x2000) == 0 || (v3 = 1, (*((uint32_t *)a2 + 61) & 0x18) == 0x18) )
  {
    v3 = 1;
    if ( (v2 & 0x1000) != 0 )
    {
      if ( (*(uint8_t (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)a2 + 208))(a2) != 0 )
        *((uint32_t *)a2 + 61) |= 0x100u;
      v5 = a2;
      v3 = 1;
      v6 = *((glitch::scene::ISceneNode::Self **)a2 + 53);
      v7 = (glitch::scene::ISceneNode::Self *)((char *)a2 + 212);
      if ( v6 != (glitch::scene::ISceneNode::Self *)((char *)a2 + 212) )
      {
        while ( 1 )
        {
          v12 = v7;
          do
          {
            while ( 1 )
            {
              ++v3;
              v9 = (uint32_t *)((char *)v6 - 4);
              if ( v6 == nullptr )
                v9 = nullptr;
              v10 = v9[61];
              if ( (v10 & 0x2000) != 0 && (v9[61] & 0x18) != 0x18 )
                break;
              if ( (v10 & 0x1000) == 0 )
                break;
              if ( (*(uint8_t (**)(uint32_t *))(*v9 + 208))(v9) != 0 )
                v9[61] |= 0x100u;
              v5 = (glitch::scene::ISceneNode::Self *)((char *)v6 - 4);
              if ( v6 == nullptr )
                v5 = nullptr;
              v6 = *((glitch::scene::ISceneNode::Self **)v5 + 53);
              v12 = (glitch::scene::ISceneNode::Self *)((char *)v5 + 212);
              if ( (glitch::scene::ISceneNode::Self *)((char *)v5 + 212) == v6 )
                goto LABEL_22;
            }
            v8 = (char *)v6 - 4;
            if ( v6 == nullptr )
              v8 = nullptr;
            *((uint32_t *)v8 + 61) &= ~0x100u;
            v6 = *(glitch::scene::ISceneNode::Self **)v6;
          }
          while ( v12 != v6 );
LABEL_22:
          if ( a2 == v5 )
            break;
          while ( 1 )
          {
            v11 = nullptr;
            if ( v5 != (glitch::scene::ISceneNode::Self *)-4 )
              v11 = v5;
            *((uint32_t *)v11 + 61) &= ~0x100u;
            v6 = *((glitch::scene::ISceneNode::Self **)v5 + 1);
            v5 = *((glitch::scene::ISceneNode::Self **)v5 + 52);
            v7 = (glitch::scene::ISceneNode::Self *)((char *)v5 + 212);
            if ( v6 != (glitch::scene::ISceneNode::Self *)((char *)v5 + 212) )
              break;
            if ( a2 == v5 )
              goto LABEL_27;
          }
        }
LABEL_27:
        v5 = a2;
      }
      v2 = *((uint32_t *)v5 + 61);
    }
  }
  BYTE1(v2) &= ~1u;
  *((uint32_t *)a2 + 61) = v2;
  return v3;
}


// ============================================================================
// Address:   0xf40140 (size: 399 bytes)
// Symbol:    _ZN6glitch5scene42SAnimateAndUpdateAbsolutePositionTraversal8traverseEPNS0_10ISceneNodeE
// Demangled: glitch::scene::SAnimateAndUpdateAbsolutePositionTraversal::traverse(glitch::scene::ISceneNode *)
// ============================================================================
int glitch::scene::SAnimateAndUpdateAbsolutePositionTraversal::traverse(
        glitch::scene::SAnimateAndUpdateAbsolutePositionTraversal::Self *self,
        glitch::scene::ISceneNode::Self *a2)
{
  int v2;
  int v3;
  glitch::scene::ISceneNode::Self *v5;
  glitch::scene::ISceneNode::Self *v6;
  char *v7;
  uint32_t *v8;
  glitch::scene::ISceneNode::Self *v9;
  glitch::scene::ISceneNode::Self *v10;

  v2 = *((uint32_t *)a2 + 61);
  if ( (v2 & 0x2000) == 0 || (v3 = 1, (*((uint32_t *)a2 + 61) & 0x18) == 0x18) )
  {
    (*(void (**)(glitch::scene::ISceneNode::Self *, uint32_t))(*(uint32_t *)a2 + 24))(a2, *(uint32_t *)self);
    if ( (*(uint8_t (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)a2 + 208))(a2) != 0 )
      *((uint32_t *)a2 + 61) |= 0x100u;
    v3 = 1;
    v5 = *((glitch::scene::ISceneNode::Self **)a2 + 53);
    v10 = (glitch::scene::ISceneNode::Self *)((char *)a2 + 212);
    v6 = a2;
    if ( v5 != (glitch::scene::ISceneNode::Self *)((char *)a2 + 212) )
    {
      do
      {
        while ( 1 )
        {
LABEL_12:
          ++v3;
          v8 = nullptr;
          v7 = (char *)v5 - 4;
          if ( v5 != nullptr )
            v8 = (uint32_t *)((char *)v5 - 4);
          if ( (v8[61] & 0x2000) == 0 || (v8[61] & 0x18) == 0x18 )
            break;
          if ( v5 == nullptr )
            v7 = nullptr;
          *((uint32_t *)v7 + 61) &= ~0x100u;
          v5 = *(glitch::scene::ISceneNode::Self **)v5;
          if ( v5 == v10 )
            goto LABEL_20;
        }
        (*(void (**)(uint32_t *, uint32_t))(*v8 + 24))(v8, *(uint32_t *)self);
        if ( (*(uint8_t (**)(uint32_t *))(*v8 + 208))(v8) != 0 )
          v8[61] |= 0x100u;
        v6 = (glitch::scene::ISceneNode::Self *)((char *)v5 - 4);
        if ( v5 == nullptr )
          v6 = nullptr;
        v5 = *((glitch::scene::ISceneNode::Self **)v6 + 53);
        v10 = (glitch::scene::ISceneNode::Self *)((char *)v6 + 212);
      }
      while ( v5 != (glitch::scene::ISceneNode::Self *)((char *)v6 + 212) );
LABEL_20:
      while ( a2 != v6 )
      {
        v9 = nullptr;
        if ( v6 != (glitch::scene::ISceneNode::Self *)-4 )
          v9 = v6;
        *((uint32_t *)v9 + 61) &= ~0x100u;
        v5 = *((glitch::scene::ISceneNode::Self **)v6 + 1);
        v6 = *((glitch::scene::ISceneNode::Self **)v6 + 52);
        if ( v5 != (glitch::scene::ISceneNode::Self *)((char *)v6 + 212) )
        {
          v10 = (glitch::scene::ISceneNode::Self *)((char *)v6 + 212);
          goto LABEL_12;
        }
      }
      v6 = a2;
    }
    v2 = *((uint32_t *)v6 + 61);
  }
  BYTE1(v2) &= ~1u;
  *((uint32_t *)a2 + 61) = v2;
  return v3;
}


// ============================================================================
// Address:   0xf402d0 (size: 56 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager10updateTaskEPNS0_10ISceneNodeE
// Demangled: glitch::scene::CSceneManager::updateTask(glitch::scene::ISceneNode *)
// ============================================================================
int glitch::scene::CSceneManager::updateTask(glitch::scene::CSceneManager::Self *self, glitch::scene::ISceneNode::Self *a2)
{
  uint32_t v3[4];

  v3[0] = *((uint32_t *)self + 75);
  return glitch::scene::SAnimateAndUpdateAbsolutePositionTraversal::traverse(
           (glitch::scene::SAnimateAndUpdateAbsolutePositionTraversal::Self *)v3,
           a2);
}


// ============================================================================
// Address:   0xf40310 (size: 1345 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager6updateEfb
// Demangled: glitch::scene::CSceneManager::update(float,bool)
// ============================================================================
int glitch::scene::CSceneManager::update(glitch::scene::CSceneManager::Self *self, float a2, bool a3)
{
  float *v3;
  float v4; // xmm0_4
  uint32_t *v5;
  bool v6;
  int v7;
  char v8;
  int v10;
  int v11;
  uint32_t *v12;
  uint32_t *v13;
  int *v14;
  int *EphemeralAllocation;
  glf::TaskManager::Self *v16;
  glf::TaskManager::Self *v17;
  int v18;
  glf::TaskDirector::Self *Instance;
  unsigned int Time;
  glitch::scene::ISceneNode::Self *v21;
  int v22;
  int v23;
  glitch::scene::ISceneNode::Self *v24;
  int v25;
  int v26;
  typedef int _g4_t_v27;
  typedef char _g4_t_v28;
  typedef int _g4_t_v29;
  typedef glf::TaskManager::Self *_g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef glf::TaskManager::Self *_g4_t_v33;
  typedef float _g4_t_v34;
  typedef char _g4_t_v35;
  typedef char _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef float _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef float _g4_t_v42[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v27)) > _g4_s0 ? (8u + sizeof(_g4_t_v27)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v28)) > _g4_s1 ? (8u + sizeof(_g4_t_v28)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v29)) > _g4_s2 ? (12u + sizeof(_g4_t_v29)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v30)) > _g4_s3 ? (12u + sizeof(_g4_t_v30)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v31)) > _g4_s4 ? (12u + sizeof(_g4_t_v31)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v32)) > _g4_s5 ? (12u + sizeof(_g4_t_v32)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v33)) > _g4_s6 ? (12u + sizeof(_g4_t_v33)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_v34)) > _g4_s7 ? (16u + sizeof(_g4_t_v34)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v35)) > _g4_s8 ? (24u + sizeof(_g4_t_v35)) : _g4_s8,
    _g4_s10 = (24u + sizeof(_g4_t_v36)) > _g4_s9 ? (24u + sizeof(_g4_t_v36)) : _g4_s9,
    _g4_s11 = (24u + sizeof(_g4_t_v37)) > _g4_s10 ? (24u + sizeof(_g4_t_v37)) : _g4_s10,
    _g4_s12 = (24u + sizeof(_g4_t_v38)) > _g4_s11 ? (24u + sizeof(_g4_t_v38)) : _g4_s11,
    _g4_s13 = (28u + sizeof(_g4_t_v39)) > _g4_s12 ? (28u + sizeof(_g4_t_v39)) : _g4_s12,
    _g4_s14 = (28u + sizeof(_g4_t_v40)) > _g4_s13 ? (28u + sizeof(_g4_t_v40)) : _g4_s13,
    _g4_s15 = (28u + sizeof(_g4_t_v41)) > _g4_s14 ? (28u + sizeof(_g4_t_v41)) : _g4_s14,
    _g4_s16 = (32u + sizeof(_g4_t_v42)) > _g4_s15 ? (32u + sizeof(_g4_t_v42)) : _g4_s15
  };
  alignas(16) uint8_t _g4_sf[_g4_s16];
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 8u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 8u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 12u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 12u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 12u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 12u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 16u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 24u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 24u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 24u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 24u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 28u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 28u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 28u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 32u);

  v3 = (float *)self;
  v4 = a2;
  if ( self != nullptr )
    __sync_add_and_fetch((volatile int32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 16) + 4), 1u);
  ++*((uint32_t *)self + 74);
  if ( a2 == -123456.0 )
  {
    v39 = *((float *)self + 73);
    Time = glitch::os::Timer::getTime();
    v34 = (float)(uint16_t)Time + (float)((float)HIWORD(Time) * 65536.0);
    *((float *)self + 73) = v34;
    v4 = v34 - v39;
  }
  else
  {
    v34 = *((float *)self + 73) + a2;
    *((float *)self + 73) = v34;
  }
  v5 = *((uint32_t **)self + 8);
  v6 = v5 == *((uint32_t **)self + 9);
  *((float *)self + 75) = fmaxf(fminf(v4, 5000.0), 0.0);
  if ( !v6 )
  {
    v35 = 0;
    if ( a3 )
    {
      do
      {
        if ( (*(uint8_t (**)(uint32_t, glitch::scene::CSceneManager::Self *, bool))(*(uint32_t *)*v5 + 12))(
               *v5,
               self,
               a3) != 0 )
        {
          v38 = *((uint32_t *)self + 78);
          v10 = v38 + (*(int (**)(uint32_t))(*(uint32_t *)*v5 + 52))(*v5);
          v35 = 1;
          *((uint32_t *)self + 78) = v10;
        }
        ++v5;
      }
      while ( v5 != *((uint32_t **)self + 9) );
      if ( v35 != 0 )
        goto LABEL_12;
    }
    else
    {
      v36 = 0;
      do
      {
        if ( (*(uint8_t (**)(uint32_t, glitch::scene::CSceneManager::Self *, bool))(*(uint32_t *)*v5 + 12))(
               *v5,
               self,
               a3) != 0 )
        {
          v37 = *((uint32_t *)self + 79);
          v7 = v37 + (*(int (**)(uint32_t))(*(uint32_t *)*v5 + 52))(*v5);
          v36 = 1;
          *((uint32_t *)self + 79) = v7;
        }
        ++v5;
      }
      while ( v5 != *((uint32_t **)self + 9) );
      if ( v36 != 0 )
        goto LABEL_12;
    }
  }
  if ( a3 )
  {
    v21 = *((glitch::scene::ISceneNode::Self **)self + 1);
    v22 = *((uint32_t *)self + 78);
    v42[0] = v34;
    v40 = v22;
    if ( v21 != nullptr )
    {
      __sync_add_and_fetch((volatile int32_t *)((char *)v21 + *(uint32_t *)(*(uint32_t *)v21 - 16) + 4), 1u);
      v31 = glitch::scene::SUpdateTimeTraversal::traverse((glitch::scene::SUpdateTimeTraversal::Self *)v42, v21);
      sub_5459C0((volatile int32_t *)((char *)v21 + *(uint32_t *)(*(uint32_t *)v21 - 16)));
      v23 = v31;
    }
    else
    {
      v23 = glitch::scene::SUpdateTimeTraversal::traverse((glitch::scene::SUpdateTimeTraversal::Self *)v42, nullptr);
    }
    *((uint32_t *)self + 78) = v40 + v23;
    v8 = *((uint8_t *)self + 325);
    goto LABEL_13;
  }
  if ( *((uint8_t *)self + 325) == 0 )
  {
    v24 = *((glitch::scene::ISceneNode::Self **)self + 1);
    v25 = *((uint32_t *)self + 79);
    v42[0] = *((float *)self + 75);
    v41 = v25;
    if ( v24 != nullptr )
    {
      __sync_add_and_fetch((volatile int32_t *)((char *)v24 + *(uint32_t *)(*(uint32_t *)v24 - 16) + 4), 1u);
      v32 = glitch::scene::SAnimateAndUpdateAbsolutePositionTraversal::traverse(
              (glitch::scene::SAnimateAndUpdateAbsolutePositionTraversal::Self *)v42,
              v24);
      sub_5459C0((volatile int32_t *)((char *)v24 + *(uint32_t *)(*(uint32_t *)v24 - 16)));
      v26 = v32;
    }
    else
    {
      v26 = glitch::scene::SAnimateAndUpdateAbsolutePositionTraversal::traverse(
              (glitch::scene::SAnimateAndUpdateAbsolutePositionTraversal::Self *)v42,
              nullptr);
    }
    *((uint32_t *)self + 79) = v41 + v26;
LABEL_12:
    v8 = *((uint8_t *)self + 325);
    goto LABEL_13;
  }
  v11 = *((uint32_t *)self + 1);
  if ( *(uint32_t *)(v11 + 212) != v11 + 212 )
  {
    v12 = *(uint32_t **)(v11 + 212);
    do
    {
      v13 = nullptr;
      if ( v12 != nullptr )
        v13 = v12 - 1;
      v27 = (int)(uintptr_t)(v13);
      v14 = g4_op_new((glf::Task::Self *)&dword_24);
      v14[3] = 0;
      *((uint8_t *)v14 + 16) = 0;
      *v14 = (int)((uint32_t)(uintptr_t)&off_206E678);
      v14[5] = 0;
      *((uint8_t *)v14 + 24) = 1;
      v14[7] = 0;
      v14[8] = 0;
      EphemeralAllocation = glf::allocateEphemeralAllocation((glf::Self *)&dword_14);
      if ( EphemeralAllocation != nullptr )
      {
        EphemeralAllocation[2] = 0;
        EphemeralAllocation[4] = v27;
        *EphemeralAllocation = (int)((uint32_t)(uintptr_t)&off_208C7F8);
        EphemeralAllocation[1] = (int)(uintptr_t)(glitch::scene::CSceneManager::updateTask);
        EphemeralAllocation[3] = (int)(uintptr_t)(self);
      }
      v14[7] = (int)(uintptr_t)(EphemeralAllocation);
      v14[8] = glf::task_detail::GrabGroup();
      v16 = (glf::TaskManager::Self *)dword_20D5420;
      if ( dword_20D5420 == 0 )
      {
        while ( __sync_val_compare_and_swap(&dword_20D5430, 0, 1) != 0 )
          glf::Thread::Sleep((glf::Thread::Self *)((char *)&dword_0 + 1));
        v16 = (glf::TaskManager::Self *)dword_20D5420;
        if ( dword_20D5420 == 0 )
        {
          v33 = (glf::TaskManager::Self *)operator new(0xE8u);
          glf::TaskManager::Construct(v33);
          _mm_mfence();
          v16 = v33;
          dword_20D5420 = (int)(uintptr_t)(v33);
        }
        dword_20D5430 = 0;
      }
      if ( *((uint8_t *)v16 + 228) != 0 )
      {
        glf::Task::Start((glf::task_detail::Self **)v14);
        if ( *((uint8_t *)v14 + 24) != 0 )
          (*(void (**)(int *))(*v14 + 4))(v14);
      }
      else
      {
        glf::TaskManager::Push(v16, (glf::Task::Self *)v14, true);
      }
      v12 = (uint32_t *)*v12;
    }
    while ( v12 != (uint32_t *)(*((uint32_t *)self + 1) + 212) );
    v3 = (float *)self;
    v8 = *((uint8_t *)self + 325);
LABEL_13:
    if ( v8 == 0 )
      goto LABEL_14;
    goto LABEL_38;
  }
  do
  {
    while ( 1 )
    {
LABEL_38:
      v17 = (glf::TaskManager::Self *)dword_20D5420;
      if ( dword_20D5420 == 0 )
      {
LABEL_46:
        while ( __sync_val_compare_and_swap(&dword_20D5430, 0, 1) != 0 )
          glf::Thread::Sleep((glf::Thread::Self *)((char *)&dword_0 + 1));
        v17 = (glf::TaskManager::Self *)dword_20D5420;
        if ( dword_20D5420 == 0 )
        {
          v30 = (glf::TaskManager::Self *)operator new(0xE8u);
          glf::TaskManager::Construct(v30);
          _mm_mfence();
          v17 = v30;
          dword_20D5420 = (int)(uintptr_t)(v30);
        }
        dword_20D5430 = 0;
      }
      v18 = glf::TaskManager::Pop(v17);
      if ( v18 == 0 )
        break;
      while ( 1 )
      {
        v29 = v18;
        v28 = *(uint8_t *)(v18 + 24);
        glf::Task::Start((glf::task_detail::Self **)v18);
        if ( v28 == 0 )
          break;
        (*(void (**)(int))(*(uint32_t *)v29 + 4))(v29);
        if ( dword_20D5420 == 0 )
          goto LABEL_46;
        v18 = glf::TaskManager::Pop((glf::TaskManager::Self *)dword_20D5420);
        if ( v18 == 0 )
          goto LABEL_43;
      }
    }
LABEL_43:
    Instance = (glf::TaskDirector::Self *)glf::TaskDirector::GetInstance();
  }
  while ( (uint8_t)glf::TaskDirector::ConsumeRegisteredHandler(Instance) != 0 );
LABEL_14:
  glitch::scene::CSceneManager::updateIKAnimators((glitch::scene::CSceneManager::Self *)v3, v3[75]);
  return sub_5459C0((volatile int32_t *)((char *)v3 + *(uint32_t *)(*(uint32_t *)v3 - 16)));
}


// ============================================================================
// Address:   0xf40860 (size: 202 bytes)
// Symbol:    _ZN6glitch5scene27SSetAsShadowCasterTraversal8traverseEPNS0_10ISceneNodeE
// Demangled: glitch::scene::SSetAsShadowCasterTraversal::traverse(glitch::scene::ISceneNode *)
// ============================================================================
int glitch::scene::SSetAsShadowCasterTraversal::traverse(
        glitch::scene::SSetAsShadowCasterTraversal::Self *self,
        glitch::scene::ISceneNode::Self *a2)
{
  int v2;
  int v3;
  glitch::scene::ISceneNode::Self *v4;

  v2 = 1;
  (*(void (**)(glitch::scene::ISceneNode::Self *, uint32_t))(*(uint32_t *)a2 + 248))(a2, *(uint8_t *)self);
  v3 = *((uint32_t *)a2 + 53);
  if ( (glitch::scene::ISceneNode::Self *)v3 != (glitch::scene::ISceneNode::Self *)((char *)a2 + 212) )
  {
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          ++v2;
          if ( v3 != 0 )
            break;
          abort();
          v3 = 1685382481;
        }
        v4 = (glitch::scene::ISceneNode::Self *)(v3 - 4);
        (*(void (**)(int, uint32_t))(*(uint32_t *)(v3 - 4) + 248))(v3 - 4, *(uint8_t *)self);
        v3 = *((uint32_t *)v4 + 53);
      }
      while ( (glitch::scene::ISceneNode::Self *)v3 != (glitch::scene::ISceneNode::Self *)((char *)v4 + 212) );
      if ( a2 == v4 )
        break;
      while ( 1 )
      {
        v3 = *((uint32_t *)v4 + 1);
        v4 = *((glitch::scene::ISceneNode::Self **)v4 + 52);
        if ( (glitch::scene::ISceneNode::Self *)v3 != (glitch::scene::ISceneNode::Self *)((char *)v4 + 212) )
          break;
        if ( a2 == v4 )
          return v2;
      }
    }
  }
  return v2;
}


// ============================================================================
// Address:   0xf40930 (size: 650 bytes)
// Symbol:    _ZN6glitch5scene25SGetShadowCasterTraversal8traverseEPNS0_10ISceneNodeE
// Demangled: glitch::scene::SGetShadowCasterTraversal::traverse(glitch::scene::ISceneNode *)
// ============================================================================
int glitch::scene::SGetShadowCasterTraversal::traverse(
        glitch::scene::SGetShadowCasterTraversal::Self *self,
        glitch::scene::ISceneNode::Self *a2)
{
  glitch::scene::ISceneNode::Self *v2;
  glitch::scene::ISceneNode::Self *v3;
  char *v4;
  float *v5;
  float v6; // xmm2_4
  float v7; // xmm7_4
  float v8; // xmm0_4
  float v9; // xmm1_4
  float v10; // xmm6_4
  float v11; // xmm5_4
  float v12; // xmm4_4
  float v13; // xmm3_4
  float v14; // xmm2_4
  float v15; // xmm0_4
  float v16; // xmm1_4
  float *v18;
  float v19; // xmm2_4
  float v20; // xmm7_4
  float v21; // xmm0_4
  float v22; // xmm1_4
  float v23; // xmm6_4
  float v24; // xmm5_4
  float v25; // xmm4_4
  float v26; // xmm3_4
  float v27; // xmm2_4
  float v28; // xmm0_4
  float v29; // xmm1_4
  int v30;
  float v31;
  float v32;

  if ( (*(uint8_t (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)a2 + 252))(a2) != 0 )
  {
    v18 = (float *)(*(int (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)a2 + 64))(a2);
    v19 = v18[3];
    v20 = *((float *)self + 3);
    v21 = v18[5];
    v22 = v18[4];
    if ( v19 > v20 )
    {
      *((float *)self + 3) = v19;
      v20 = v19;
    }
    v23 = *((float *)self + 4);
    if ( v22 > v23 )
    {
      *((float *)self + 4) = v22;
      v23 = v22;
    }
    v31 = *((float *)self + 5);
    if ( v21 > v31 )
    {
      *((float *)self + 5) = v21;
      v31 = v21;
    }
    v24 = *(float *)self;
    if ( *(float *)self > v19 )
    {
      *(float *)self = v19;
      v24 = v19;
    }
    v25 = *((float *)self + 1);
    if ( v25 > v22 )
    {
      *((float *)self + 1) = v22;
      v25 = v22;
    }
    v26 = *((float *)self + 2);
    if ( v26 > v21 )
    {
      *((float *)self + 2) = v21;
      v26 = v21;
    }
    v27 = *v18;
    v28 = v18[2];
    v29 = v18[1];
    if ( *v18 > v20 )
      *((float *)self + 3) = v27;
    if ( v29 > v23 )
      *((float *)self + 4) = v29;
    if ( v28 > v31 )
      *((float *)self + 5) = v28;
    if ( v24 > v27 )
      *(float *)self = v27;
    if ( v25 > v29 )
      *((float *)self + 1) = v29;
    if ( v26 > v28 )
      *((float *)self + 2) = v28;
  }
  v30 = 1;
  v2 = *((glitch::scene::ISceneNode::Self **)a2 + 53);
  if ( v2 != (glitch::scene::ISceneNode::Self *)((char *)a2 + 212) )
  {
    while ( 1 )
    {
      do
      {
        ++v30;
        v4 = (char *)v2 - 4;
        if ( v2 == nullptr )
          v4 = nullptr;
        if ( (*(uint8_t (**)(char *))(*(uint32_t *)v4 + 252))(v4) != 0 )
        {
          v5 = (float *)(*(int (**)(char *))(*(uint32_t *)v4 + 64))(v4);
          v6 = v5[3];
          v7 = *((float *)self + 3);
          v8 = v5[5];
          v9 = v5[4];
          if ( v6 > v7 )
          {
            *((float *)self + 3) = v6;
            v7 = v6;
          }
          v10 = *((float *)self + 4);
          if ( v9 > v10 )
          {
            *((float *)self + 4) = v9;
            v10 = v9;
          }
          v32 = *((float *)self + 5);
          if ( v8 > v32 )
          {
            *((float *)self + 5) = v8;
            v32 = v8;
          }
          v11 = *(float *)self;
          if ( *(float *)self > v6 )
          {
            *(float *)self = v6;
            v11 = v6;
          }
          v12 = *((float *)self + 1);
          if ( v12 > v9 )
          {
            *((float *)self + 1) = v9;
            v12 = v9;
          }
          v13 = *((float *)self + 2);
          if ( v13 > v8 )
          {
            *((float *)self + 2) = v8;
            v13 = v8;
          }
          v14 = *v5;
          v15 = v5[2];
          v16 = v5[1];
          if ( *v5 > v7 )
            *((float *)self + 3) = v14;
          if ( v16 > v10 )
            *((float *)self + 4) = v16;
          if ( v15 > v32 )
            *((float *)self + 5) = v15;
          if ( v11 > v14 )
            *(float *)self = v14;
          if ( v12 > v16 )
            *((float *)self + 1) = v16;
          if ( v13 > v15 )
            *((float *)self + 2) = v15;
        }
        v3 = (glitch::scene::ISceneNode::Self *)((char *)v2 - 4);
        if ( v2 == nullptr )
          v3 = nullptr;
        v2 = *((glitch::scene::ISceneNode::Self **)v3 + 53);
      }
      while ( v2 != (glitch::scene::ISceneNode::Self *)((char *)v3 + 212) );
      if ( a2 == v3 )
        break;
      while ( 1 )
      {
        v2 = *((glitch::scene::ISceneNode::Self **)v3 + 1);
        v3 = *((glitch::scene::ISceneNode::Self **)v3 + 52);
        if ( v2 != (glitch::scene::ISceneNode::Self *)((char *)v3 + 212) )
          break;
        if ( a2 == v3 )
          return v30;
      }
    }
  }
  return v30;
}


// ============================================================================
// Address:   0xf40bc0 (size: 254 bytes)
// Symbol:    _ZN6glitch5scene23SSetAsAnimatedTraversal8traverseEPNS0_10ISceneNodeE
// Demangled: glitch::scene::SSetAsAnimatedTraversal::traverse(glitch::scene::ISceneNode *)
// ============================================================================
int glitch::scene::SSetAsAnimatedTraversal::traverse(
        glitch::scene::SSetAsAnimatedTraversal::Self *self,
        glitch::scene::ISceneNode::Self *a2)
{
  int v2;
  glitch::scene::ISceneNode::Self *v3;
  int result;
  int v5;
  glitch::scene::ISceneNode::Self *v6;
  char *v7;

  v2 = *((uint32_t *)a2 + 61);
  if ( *(uint8_t *)self != 0 )
    BYTE1(v2) |= 0x10u;
  else
    BYTE1(v2) &= ~0x10u;
  *((uint32_t *)a2 + 61) = v2;
  if ( *(uint8_t *)self != 0 )
    BYTE1(v2) &= ~0x20u;
  else
    BYTE1(v2) |= 0x20u;
  *((uint32_t *)a2 + 61) = v2;
  v3 = *((glitch::scene::ISceneNode::Self **)a2 + 53);
  result = 1;
  if ( v3 != (glitch::scene::ISceneNode::Self *)((char *)a2 + 212) )
  {
    while ( 1 )
    {
      ++result;
      v7 = (char *)v3 - 4;
      if ( v3 == nullptr )
        v7 = nullptr;
      v5 = *((uint32_t *)v7 + 61);
      if ( *(uint8_t *)self != 0 )
      {
        BYTE1(v5) |= 0x10u;
        *((uint32_t *)v7 + 61) = v5;
        if ( *(uint8_t *)self != 0 )
          goto LABEL_16;
      }
      else
      {
        BYTE1(v5) &= ~0x10u;
        *((uint32_t *)v7 + 61) = v5;
        if ( *(uint8_t *)self != 0 )
        {
LABEL_16:
          BYTE1(v5) &= ~0x20u;
          *((uint32_t *)v7 + 61) = v5;
          goto LABEL_9;
        }
      }
      BYTE1(v5) |= 0x20u;
      *((uint32_t *)v7 + 61) = v5;
LABEL_9:
      v6 = (glitch::scene::ISceneNode::Self *)((char *)v3 - 4);
      if ( v3 == nullptr )
        v6 = nullptr;
      v3 = *((glitch::scene::ISceneNode::Self **)v6 + 53);
      if ( v3 == (glitch::scene::ISceneNode::Self *)((char *)v6 + 212) )
      {
        if ( a2 == v6 )
          return result;
        while ( 1 )
        {
          v3 = *((glitch::scene::ISceneNode::Self **)v6 + 1);
          v6 = *((glitch::scene::ISceneNode::Self **)v6 + 52);
          if ( v3 != (glitch::scene::ISceneNode::Self *)((char *)v6 + 212) )
            break;
          if ( a2 == v6 )
            return result;
        }
      }
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf40cc0 (size: 267 bytes)
// Symbol:    _ZN6glitch5scene30SGetSceneNodeFromNameTraversal8traverseEPNS0_10ISceneNodeE
// Demangled: glitch::scene::SGetSceneNodeFromNameTraversal::traverse(glitch::scene::ISceneNode *)
// ============================================================================
int glitch::scene::SGetSceneNodeFromNameTraversal::traverse(
        glitch::scene::SGetSceneNodeFromNameTraversal::Self *self,
        glitch::scene::ISceneNode::Self *a2)
{
  const char *s2;
  const char *s1;
  glitch::scene::ISceneNode::Self *v5;
  char *v6;
  glitch::scene::ISceneNode::Self *v7;
  const char *v8;
  char *v9;
  int v10;

  s2 = *((const char **)self + 1);
  s1 = (const char *)(*(int (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)a2 + 48))(a2);
  if ( strcasecmp(s1, s2) == 0 )
  {
    v10 = 1;
    *(uint32_t *)self = (uint32_t)(uintptr_t)(a2);
  }
  else
  {
    v10 = 1;
    v5 = *((glitch::scene::ISceneNode::Self **)a2 + 53);
    if ( v5 != (glitch::scene::ISceneNode::Self *)((char *)a2 + 212) )
    {
      do
      {
LABEL_5:
        ++v10;
        v6 = nullptr;
        v7 = (glitch::scene::ISceneNode::Self *)((char *)v5 - 4);
        if ( v5 != nullptr )
          v6 = (char *)v5 - 4;
        v9 = *((char **)self + 1);
        v8 = (const char *)(*(int (**)(char *))(*(uint32_t *)v6 + 48))(v6);
        if ( strcasecmp(v8, v9) == 0 )
        {
          *(uint32_t *)self = (uint32_t)(uintptr_t)(v6);
          return v10;
        }
        if ( v5 == nullptr )
          v7 = nullptr;
        v5 = *((glitch::scene::ISceneNode::Self **)v7 + 53);
      }
      while ( v5 != (glitch::scene::ISceneNode::Self *)((char *)v7 + 212) );
      while ( a2 != v7 )
      {
        v5 = *((glitch::scene::ISceneNode::Self **)v7 + 1);
        v7 = *((glitch::scene::ISceneNode::Self **)v7 + 52);
        if ( v5 != (glitch::scene::ISceneNode::Self *)((char *)v7 + 212) )
          goto LABEL_5;
      }
    }
  }
  return v10;
}


// ============================================================================
// Address:   0xf40dd0 (size: 267 bytes)
// Symbol:    _ZN6glitch5scene33SGetSceneNodeFromScopeIDTraversal8traverseEPNS0_10ISceneNodeE
// Demangled: glitch::scene::SGetSceneNodeFromScopeIDTraversal::traverse(glitch::scene::ISceneNode *)
// ============================================================================
int glitch::scene::SGetSceneNodeFromScopeIDTraversal::traverse(
        glitch::scene::SGetSceneNodeFromScopeIDTraversal::Self *self,
        glitch::scene::ISceneNode::Self *a2)
{
  const char *s2;
  const char *s1;
  glitch::scene::ISceneNode::Self *v5;
  char *v6;
  glitch::scene::ISceneNode::Self *v7;
  const char *v8;
  char *v9;
  int v10;

  s2 = *((const char **)self + 1);
  s1 = (const char *)(*(int (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)a2 + 100))(a2);
  if ( strcasecmp(s1, s2) == 0 )
  {
    v10 = 1;
    *(uint32_t *)self = (uint32_t)(uintptr_t)(a2);
  }
  else
  {
    v10 = 1;
    v5 = *((glitch::scene::ISceneNode::Self **)a2 + 53);
    if ( v5 != (glitch::scene::ISceneNode::Self *)((char *)a2 + 212) )
    {
      do
      {
LABEL_5:
        ++v10;
        v6 = nullptr;
        v7 = (glitch::scene::ISceneNode::Self *)((char *)v5 - 4);
        if ( v5 != nullptr )
          v6 = (char *)v5 - 4;
        v9 = *((char **)self + 1);
        v8 = (const char *)(*(int (**)(char *))(*(uint32_t *)v6 + 100))(v6);
        if ( strcasecmp(v8, v9) == 0 )
        {
          *(uint32_t *)self = (uint32_t)(uintptr_t)(v6);
          return v10;
        }
        if ( v5 == nullptr )
          v7 = nullptr;
        v5 = *((glitch::scene::ISceneNode::Self **)v7 + 53);
      }
      while ( v5 != (glitch::scene::ISceneNode::Self *)((char *)v7 + 212) );
      while ( a2 != v7 )
      {
        v5 = *((glitch::scene::ISceneNode::Self **)v7 + 1);
        v7 = *((glitch::scene::ISceneNode::Self **)v7 + 52);
        if ( v5 != (glitch::scene::ISceneNode::Self *)((char *)v7 + 212) )
          goto LABEL_5;
      }
    }
  }
  return v10;
}


// ============================================================================
// Address:   0xf40ee0 (size: 267 bytes)
// Symbol:    _ZN6glitch5scene29SGetSceneNodeFromUIDTraversal8traverseEPNS0_10ISceneNodeE
// Demangled: glitch::scene::SGetSceneNodeFromUIDTraversal::traverse(glitch::scene::ISceneNode *)
// ============================================================================
int glitch::scene::SGetSceneNodeFromUIDTraversal::traverse(
        glitch::scene::SGetSceneNodeFromUIDTraversal::Self *self,
        glitch::scene::ISceneNode::Self *a2)
{
  const char *s2;
  const char *s1;
  glitch::scene::ISceneNode::Self *v5;
  char *v6;
  glitch::scene::ISceneNode::Self *v7;
  const char *v8;
  char *v9;
  int v10;

  s2 = *((const char **)self + 1);
  s1 = (const char *)(*(int (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)a2 + 96))(a2);
  if ( strcasecmp(s1, s2) == 0 )
  {
    v10 = 1;
    *(uint32_t *)self = (uint32_t)(uintptr_t)(a2);
  }
  else
  {
    v10 = 1;
    v5 = *((glitch::scene::ISceneNode::Self **)a2 + 53);
    if ( v5 != (glitch::scene::ISceneNode::Self *)((char *)a2 + 212) )
    {
      do
      {
LABEL_5:
        ++v10;
        v6 = nullptr;
        v7 = (glitch::scene::ISceneNode::Self *)((char *)v5 - 4);
        if ( v5 != nullptr )
          v6 = (char *)v5 - 4;
        v9 = *((char **)self + 1);
        v8 = (const char *)(*(int (**)(char *))(*(uint32_t *)v6 + 96))(v6);
        if ( strcasecmp(v8, v9) == 0 )
        {
          *(uint32_t *)self = (uint32_t)(uintptr_t)(v6);
          return v10;
        }
        if ( v5 == nullptr )
          v7 = nullptr;
        v5 = *((glitch::scene::ISceneNode::Self **)v7 + 53);
      }
      while ( v5 != (glitch::scene::ISceneNode::Self *)((char *)v7 + 212) );
      while ( a2 != v7 )
      {
        v5 = *((glitch::scene::ISceneNode::Self **)v7 + 1);
        v7 = *((glitch::scene::ISceneNode::Self **)v7 + 52);
        if ( v5 != (glitch::scene::ISceneNode::Self *)((char *)v7 + 212) )
          goto LABEL_5;
      }
    }
  }
  return v10;
}


// ============================================================================
// Address:   0xf40ff0 (size: 216 bytes)
// Symbol:    _ZN6glitch5scene28SGetSceneNodeFromIDTraversal8traverseEPNS0_10ISceneNodeE
// Demangled: glitch::scene::SGetSceneNodeFromIDTraversal::traverse(glitch::scene::ISceneNode *)
// ============================================================================
int glitch::scene::SGetSceneNodeFromIDTraversal::traverse(
        glitch::scene::SGetSceneNodeFromIDTraversal::Self *self,
        glitch::scene::ISceneNode::Self *a2)
{
  int v2;
  glitch::scene::ISceneNode::Self *v3;
  char *v4;
  glitch::scene::ISceneNode::Self *v5;
  int v7;
  int v8;

  v2 = *((uint32_t *)self + 1);
  if ( v2 == (*(int (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)a2 + 88))(a2) )
  {
    *(uint32_t *)self = (uint32_t)(uintptr_t)(a2);
    return 1;
  }
  else
  {
    v7 = 1;
    v3 = *((glitch::scene::ISceneNode::Self **)a2 + 53);
    if ( v3 != (glitch::scene::ISceneNode::Self *)((char *)a2 + 212) )
    {
      do
      {
LABEL_3:
        ++v7;
        v4 = nullptr;
        v5 = (glitch::scene::ISceneNode::Self *)((char *)v3 - 4);
        if ( v3 != nullptr )
          v4 = (char *)v3 - 4;
        v8 = *((uint32_t *)self + 1);
        if ( v8 == (*(int (**)(char *))(*(uint32_t *)v4 + 88))(v4) )
        {
          *(uint32_t *)self = (uint32_t)(uintptr_t)(v4);
          return v7;
        }
        if ( v3 == nullptr )
          v5 = nullptr;
        v3 = *((glitch::scene::ISceneNode::Self **)v5 + 53);
      }
      while ( v3 != (glitch::scene::ISceneNode::Self *)((char *)v5 + 212) );
      while ( a2 != v5 )
      {
        v3 = *((glitch::scene::ISceneNode::Self **)v5 + 1);
        v5 = *((glitch::scene::ISceneNode::Self **)v5 + 52);
        if ( v3 != (glitch::scene::ISceneNode::Self *)((char *)v5 + 212) )
          goto LABEL_3;
      }
    }
    return v7;
  }
}


// ============================================================================
// Address:   0xf410d0 (size: 176 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager18getSceneNodeFromIdEiRKN5boost13intrusive_ptrINS0_10ISceneNodeEEE
// Demangled: glitch::scene::CSceneManager::getSceneNodeFromId(int,boost::intrusive_ptr<glitch::scene::ISceneNode> const&)
// ============================================================================
uint32_t *glitch::scene::CSceneManager::getSceneNodeFromId(
        uint32_t *a1,
        int a2,
        int a3,
        glitch::scene::ISceneNode::Self **a4)
{
  glitch::scene::ISceneNode::Self *v4;
  uint32_t *v5;
  bool v6;
  uint32_t v8[4];

  v8[1] = a3;
  v4 = *a4;
  v8[0] = 0;
  if ( v4 != nullptr || (v4 = *(glitch::scene::ISceneNode::Self **)(a2 + 4)) != nullptr )
  {
    __sync_add_and_fetch((volatile int32_t *)((char *)v4 + *(uint32_t *)(*(uint32_t *)v4 - 16) + 4), 1u);
    glitch::scene::SGetSceneNodeFromIDTraversal::traverse((glitch::scene::SGetSceneNodeFromIDTraversal::Self *)v8, v4);
    sub_5459C0((volatile int32_t *)((char *)v4 + *(uint32_t *)(*(uint32_t *)v4 - 16)));
  }
  else
  {
    glitch::scene::SGetSceneNodeFromIDTraversal::traverse((glitch::scene::SGetSceneNodeFromIDTraversal::Self *)v8, nullptr);
  }
  v5 = (uint32_t *)v8[0];
  v6 = v8[0] == 0;
  *a1 = v8[0];
  if ( !v6 )
    __sync_add_and_fetch((uint32_t *)((char *)v5 + *(uint32_t *)(*v5 - 16) + 4), 1u);
  return a1;
}


// ============================================================================
// Address:   0xf41180 (size: 256 bytes)
// Symbol:    _ZN6glitch5scene30SGetSceneNodeFromTypeTraversal8traverseEPNS0_10ISceneNodeE
// Demangled: glitch::scene::SGetSceneNodeFromTypeTraversal::traverse(glitch::scene::ISceneNode *)
// ============================================================================
int glitch::scene::SGetSceneNodeFromTypeTraversal::traverse(
        glitch::scene::SGetSceneNodeFromTypeTraversal::Self *self,
        glitch::scene::ISceneNode::Self *a2)
{
  int v2;
  glitch::scene::ISceneNode::Self *v3;
  char *v4;
  int v5;
  int v6;
  glitch::scene::ISceneNode::Self *v7;
  int v9;

  v2 = *((uint32_t *)self + 1);
  if ( v2 == (*(int (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)a2 + 212))(a2) || v2 == 1601793633 )
  {
    *(uint32_t *)self = (uint32_t)(uintptr_t)(a2);
    return 1;
  }
  else
  {
    v9 = 1;
    v3 = *((glitch::scene::ISceneNode::Self **)a2 + 53);
    if ( v3 != (glitch::scene::ISceneNode::Self *)((char *)a2 + 212) )
    {
      do
      {
LABEL_4:
        ++v9;
        v4 = nullptr;
        if ( v3 != nullptr )
          v4 = (char *)v3 - 4;
        v5 = *((uint32_t *)self + 1);
        v6 = (*(int (**)(char *))(*(uint32_t *)v4 + 212))(v4);
        v7 = (glitch::scene::ISceneNode::Self *)((char *)v3 - 4);
        if ( v5 == v6 || v5 == 1601793633 )
        {
          *(uint32_t *)self = (uint32_t)(uintptr_t)(v4);
          return v9;
        }
        if ( v3 == nullptr )
          v7 = nullptr;
        v3 = *((glitch::scene::ISceneNode::Self **)v7 + 53);
      }
      while ( v3 != (glitch::scene::ISceneNode::Self *)((char *)v7 + 212) );
      while ( a2 != v7 )
      {
        v3 = *((glitch::scene::ISceneNode::Self **)v7 + 1);
        v7 = *((glitch::scene::ISceneNode::Self **)v7 + 52);
        if ( v3 != (glitch::scene::ISceneNode::Self *)((char *)v7 + 212) )
          goto LABEL_4;
      }
    }
    return v9;
  }
}


// ============================================================================
// Address:   0xf41280 (size: 463 bytes)
// Symbol:    _ZN6glitch5scene31SGetSceneNodesFromNameTraversal8traverseEPNS0_10ISceneNodeE
// Demangled: glitch::scene::SGetSceneNodesFromNameTraversal::traverse(glitch::scene::ISceneNode *)
// ============================================================================
int glitch::scene::SGetSceneNodesFromNameTraversal::traverse(
        glitch::scene::SGetSceneNodesFromNameTraversal::Self *self,
        glitch::scene::ISceneNode::Self *a2,
        int a3,
        uint32_t *a4,
        int a5,
        int a6,
        int a7,
        uint32_t *a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_f41280)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


// ============================================================================
// Address:   0xf41450 (size: 463 bytes)
// Symbol:    _ZN6glitch5scene34SGetSceneNodesFromScopeIDTraversal8traverseEPNS0_10ISceneNodeE
// Demangled: glitch::scene::SGetSceneNodesFromScopeIDTraversal::traverse(glitch::scene::ISceneNode *)
// ============================================================================
int glitch::scene::SGetSceneNodesFromScopeIDTraversal::traverse(
        glitch::scene::SGetSceneNodesFromScopeIDTraversal::Self *self,
        glitch::scene::ISceneNode::Self *a2,
        int a3,
        uint32_t *a4,
        int a5,
        int a6,
        int a7,
        uint32_t *a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_f41450)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


// ============================================================================
// Address:   0xf41620 (size: 463 bytes)
// Symbol:    _ZN6glitch5scene30SGetSceneNodesFromUIDTraversal8traverseEPNS0_10ISceneNodeE
// Demangled: glitch::scene::SGetSceneNodesFromUIDTraversal::traverse(glitch::scene::ISceneNode *)
// ============================================================================
int glitch::scene::SGetSceneNodesFromUIDTraversal::traverse(
        glitch::scene::SGetSceneNodesFromUIDTraversal::Self *self,
        glitch::scene::ISceneNode::Self *a2,
        int a3,
        uint32_t *a4,
        int a5,
        int a6,
        int a7,
        uint32_t *a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_f41620)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


// ============================================================================
// Address:   0xf417f0 (size: 428 bytes)
// Symbol:    _ZN6glitch5scene29SGetSceneNodesFromIDTraversal8traverseEPNS0_10ISceneNodeE
// Demangled: glitch::scene::SGetSceneNodesFromIDTraversal::traverse(glitch::scene::ISceneNode *)
// ============================================================================
int glitch::scene::SGetSceneNodesFromIDTraversal::traverse(
        glitch::scene::SGetSceneNodesFromIDTraversal::Self *self,
        glitch::scene::ISceneNode::Self *a2,
        int a3,
        uint32_t *a4,
        int a5,
        int a6,
        int a7,
        uint32_t *a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_f417f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


// ============================================================================
// Address:   0xf419a0 (size: 479 bytes)
// Symbol:    _ZN6glitch5scene31SGetSceneNodesFromTypeTraversal8traverseEPNS0_10ISceneNodeE
// Demangled: glitch::scene::SGetSceneNodesFromTypeTraversal::traverse(glitch::scene::ISceneNode *)
// ============================================================================
int glitch::scene::SGetSceneNodesFromTypeTraversal::traverse(
        glitch::scene::SGetSceneNodesFromTypeTraversal::Self *self,
        glitch::scene::ISceneNode::Self *a2,
        int a3,
        uint32_t *a4,
        int a5,
        int a6,
        int a7,
        uint32_t *a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_f419a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


// ============================================================================
// Address:   0xf41b80 (size: 252 bytes)
// Symbol:    _ZN6glitch5scene17SLogTreeTraversal8traverseEPNS0_10ISceneNodeE
// Demangled: glitch::scene::SLogTreeTraversal::traverse(glitch::scene::ISceneNode *)
// ============================================================================
int glitch::scene::SLogTreeTraversal::traverse(
        glitch::scene::SLogTreeTraversal::Self *self,
        glitch::scene::ISceneNode::Self *a2)
{
  int v2;
  char *v4;
  char *v5;
  glitch::scene::ISceneNode::Self *v6;
  int v7;
  char v8;
  char *v9;
  int v10;

  v10 = 1;
  v2 = *(uint32_t *)self;
  if ( *(uint32_t *)self >= *((uint32_t *)self + 1) )
    goto LABEL_2;
  if ( (uint8_t)sub_F26350((int *)self, (int)(uintptr_t)(a2)) == 0
    || (v4 = (char *)a2 + 212, (v5 = *((char **)a2 + 53)) == (char *)a2 + 212) )
  {
    v2 = *(uint32_t *)self;
    goto LABEL_2;
  }
  v6 = a2;
  v2 = *(uint32_t *)self;
  do
  {
    while ( 1 )
    {
LABEL_7:
      ++v10;
      v7 = 0;
      if ( v5 != nullptr )
        v7 = (int)(uintptr_t)(v5 - 4);
      if ( (int32_t)(*((uint32_t *)self + 1)) > v2 )
      {
        v9 = v4;
        v8 = sub_F26350((int *)self, v7);
        v4 = v9;
        if ( v8 != 0 )
          break;
        v2 = *(uint32_t *)self;
      }
      *(uint32_t *)self = --v2;
      v5 = *(char **)v5;
      if ( v5 == v4 )
        goto LABEL_14;
    }
    v6 = nullptr;
    if ( v5 != nullptr )
      v6 = (glitch::scene::ISceneNode::Self *)(v5 - 4);
    v2 = *(uint32_t *)self;
    v5 = *((char **)v6 + 53);
    v4 = (char *)v6 + 212;
  }
  while ( v5 != (char *)v6 + 212 );
LABEL_14:
  while ( a2 != v6 )
  {
    *(uint32_t *)self = --v2;
    v5 = *((char **)v6 + 1);
    v6 = *((glitch::scene::ISceneNode::Self **)v6 + 52);
    v4 = (char *)v6 + 212;
    if ( v5 != (char *)v6 + 212 )
      goto LABEL_7;
  }
LABEL_2:
  *(uint32_t *)self = v2 - 1;
  return v10;
}


// ============================================================================
// Address:   0xf41c80 (size: 55 bytes)
// Symbol:    _ZN6glitch5scene21CMetaTriangleSelectorC2Ev
// Demangled: glitch::scene::CMetaTriangleSelector::CMetaTriangleSelector(void)
// ============================================================================
// Alternative name is '_ZN6glitch5scene21CMetaTriangleSelectorC1Ev'
glitch::scene::CMetaTriangleSelector::Self *glitch::scene::CMetaTriangleSelector::Construct(
        glitch::scene::CMetaTriangleSelector::Self *self)
{
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2085CA8);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  return self;
}


// ============================================================================
// Address:   0xf41cc0 (size: 213 bytes)
// Symbol:    _ZN6glitch5scene21CMetaTriangleSelector22removeTriangleSelectorERKN5boost13intrusive_ptrINS0_17ITriangleSelectorEEE
// Demangled: glitch::scene::CMetaTriangleSelector::removeTriangleSelector(boost::intrusive_ptr<glitch::scene::ITriangleSelector> const&)
// ============================================================================
int glitch::scene::CMetaTriangleSelector::removeTriangleSelector(int a1, uint32_t *a2)
{
  int v2;
  int v3;
  int result;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  volatile int32_t *v11;
  volatile int32_t *v12;

  v2 = *(uint32_t *)(a1 + 12);
  v3 = *(uint32_t *)(a1 + 8);
  result = 0;
  v5 = (v2 - v3) >> 2;
  if ( v5 != 0 )
  {
    v6 = 0;
    v7 = v3 + 4;
    if ( *a2 == *(uint32_t *)v3 )
    {
LABEL_8:
      v8 = v3 + 4;
      if ( v2 != v3 + 4 )
      {
        v9 = (v2 - v8) >> 2;
        if ( v9 > 0 )
        {
          while ( 1 )
          {
            v10 = *(uint32_t *)(v3 + 4);
            if ( v10 != 0 )
              __sync_add_and_fetch((volatile int32_t *)(v10 + 4), 1u);
            v11 = *(volatile int32_t **)v3;
            *(uint32_t *)v3 = v10;
            if ( v11 != nullptr )
              sub_5459C0(v11);
            --v9;
            v3 = v8;
            if ( v9 == 0 )
              break;
            v8 += 4;
          }
          v2 = *(uint32_t *)(a1 + 12);
        }
      }
      *(uint32_t *)(a1 + 12) = v2 - 4;
      v12 = *(volatile int32_t **)(v2 - 4);
      result = 1;
      if ( v12 != nullptr )
      {
        sub_5459C0(v12);
        return 1;
      }
    }
    else
    {
      while ( ++v6 != v5 )
      {
        v3 = v7;
        v7 += 4;
        if ( *(uint32_t *)(v7 - 4) == *a2 )
          goto LABEL_8;
      }
      return 0;
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf41da0 (size: 77 bytes)
// Symbol:    _ZN6glitch5scene21CMetaTriangleSelector26removeAllTriangleSelectorsEv
// Demangled: glitch::scene::CMetaTriangleSelector::removeAllTriangleSelectors(void)
// ============================================================================
volatile int32_t **glitch::scene::CMetaTriangleSelector::removeAllTriangleSelectors(
        glitch::scene::CMetaTriangleSelector::Self *self)
{
  volatile int32_t **v1;
  volatile int32_t **v2;
  volatile int32_t **v4;

  v1 = *((volatile int32_t ***)self + 3);
  v4 = *((volatile int32_t ***)self + 2);
  if ( v4 != v1 )
  {
    v2 = *((volatile int32_t ***)self + 2);
    do
    {
      if ( *v2 != nullptr )
        sub_5459C0(*v2);
      ++v2;
    }
    while ( v1 != v2 );
  }
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v4);
  return v4;
}


// ============================================================================
// Address:   0xf41df0 (size: 321 bytes)
// Symbol:    _ZNK6glitch5scene24COctTreeTriangleSelector26getTrianglesFromOctTreeBoxEPNS1_12SOctTreeNodeE
// Demangled: glitch::scene::COctTreeTriangleSelector::getTrianglesFromOctTreeBox(glitch::scene::COctTreeTriangleSelector::SOctTreeNode *)const
// ============================================================================
int glitch::scene::COctTreeTriangleSelector::getTrianglesFromOctTreeBox(
        glitch::scene::COctTreeTriangleSelector::Self *self,
        glitch::scene::COctTreeTriangleSelector::SOctTreeNode::Self *a2)
{
  int result;

  do
  {
    if ( *((float *)self + 20) < *((float *)a2 + 11) )
      break;
    if ( *((float *)self + 21) < *((float *)a2 + 12) )
      break;
    if ( *((float *)self + 22) < *((float *)a2 + 13) )
      break;
    if ( *((float *)a2 + 14) < *((float *)self + 17) )
      break;
    if ( *((float *)a2 + 15) < *((float *)self + 18) )
      break;
    if ( *((float *)a2 + 16) < *((float *)self + 19) )
      break;
    glitch::scene::CTriangleSelector::testWithBox(self, a2);
    result = *((uint32_t *)self + 40);
    if ( *((uint32_t *)self + 41) == result )
      break;
    if ( *((uint32_t *)a2 + 3) != 0 )
      glitch::scene::COctTreeTriangleSelector::getTrianglesFromOctTreeBox(
        self,
        *((glitch::scene::COctTreeTriangleSelector::SOctTreeNode::Self **)a2 + 3));
    if ( *((uint32_t *)a2 + 4) != 0 )
      glitch::scene::COctTreeTriangleSelector::getTrianglesFromOctTreeBox(
        self,
        *((glitch::scene::COctTreeTriangleSelector::SOctTreeNode::Self **)a2 + 4));
    if ( *((uint32_t *)a2 + 5) != 0 )
      glitch::scene::COctTreeTriangleSelector::getTrianglesFromOctTreeBox(
        self,
        *((glitch::scene::COctTreeTriangleSelector::SOctTreeNode::Self **)a2 + 5));
    if ( *((uint32_t *)a2 + 6) != 0 )
      glitch::scene::COctTreeTriangleSelector::getTrianglesFromOctTreeBox(
        self,
        *((glitch::scene::COctTreeTriangleSelector::SOctTreeNode::Self **)a2 + 6));
    if ( *((uint32_t *)a2 + 7) != 0 )
      glitch::scene::COctTreeTriangleSelector::getTrianglesFromOctTreeBox(
        self,
        *((glitch::scene::COctTreeTriangleSelector::SOctTreeNode::Self **)a2 + 7));
    if ( *((uint32_t *)a2 + 8) != 0 )
      glitch::scene::COctTreeTriangleSelector::getTrianglesFromOctTreeBox(
        self,
        *((glitch::scene::COctTreeTriangleSelector::SOctTreeNode::Self **)a2 + 8));
    result = *((uint32_t *)a2 + 9);
    if ( result != 0 )
      result = glitch::scene::COctTreeTriangleSelector::getTrianglesFromOctTreeBox(
                 self,
                 *((glitch::scene::COctTreeTriangleSelector::SOctTreeNode::Self **)a2 + 9));
    a2 = *((glitch::scene::COctTreeTriangleSelector::SOctTreeNode::Self **)a2 + 10);
  }
  while ( a2 != nullptr );
  return result;
}


// ============================================================================
// Address:   0xf41f40 (size: 317 bytes)
// Symbol:    _ZN6glitch5scene17CTriangleSelectorC2EPKNS0_10ISceneNodeEb
// Demangled: glitch::scene::CTriangleSelector::CTriangleSelector(glitch::scene::ISceneNode const*,bool)
// ============================================================================
// Alternative name is '_ZN6glitch5scene17CTriangleSelectorC1EPKNS0_10ISceneNodeEb'
glitch::scene::CTriangleSelector::Self *glitch::scene::CTriangleSelector::Construct(
        glitch::scene::CTriangleSelector::Self *self,
        const glitch::scene::ISceneNode::Self *a2,
        bool a3)
{
  unsigned int v3;
  char *v4;
  glitch::scene::CTriangleSelector::Self *result;
  char *v6;

  v3 = 64;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2085D68);
  v4 = (char *)self + 92;
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(a2);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint8_t *)self + 24) = a3;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 1065353216;
  *((uint32_t *)self + 11) = 1065353216;
  *((uint32_t *)self + 12) = 1065353216;
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 16) = 0;
  *((uint32_t *)self + 17) = 2139095039;
  *((uint32_t *)self + 18) = 2139095039;
  *((uint32_t *)self + 19) = 2139095039;
  *((uint32_t *)self + 20) = -8388609;
  *((uint32_t *)self + 21) = -8388609;
  *((uint32_t *)self + 22) = -8388609;
  if ( (((unsigned int)(uintptr_t)(self) + 92) & 1) != 0 )
  {
    v4 = (char *)self + 93;
    *((uint8_t *)self + 92) = 0;
    LOWORD(v3) = 63;
    if ( (((unsigned int)(uintptr_t)(self) + 93) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( ((uint8_t)(uintptr_t)(v4) & 2) == 0 )
  {
    goto LABEL_3;
  }
  *(uint16_t *)v4 = 0;
  v3 -= 2;
  v4 += 2;
LABEL_3:
  result = nullptr;
  memset(v4, 0, 4 * (v3 >> 2));
  v6 = &v4[4 * (v3 >> 2)];
  if ( (v3 & 2) != 0 )
  {
    *(uint16_t *)v6 = 0;
    v6 += 2;
  }
  if ( (v3 & 1) != 0 )
    *v6 = 0;
  *((uint32_t *)self + 23) = 1065353216;
  *((uint32_t *)self + 28) = 1065353216;
  *((uint32_t *)self + 33) = 1065353216;
  *((uint32_t *)self + 38) = 1065353216;
  return result;
}


// ============================================================================
// Address:   0xf42080 (size: 3176 bytes)
// Symbol:    _ZN6glitch5scene17CTriangleSelector25createMeshBufferTrianglesEPKNS0_11CMeshBufferEii
// Demangled: glitch::scene::CTriangleSelector::createMeshBufferTriangles(glitch::scene::CMeshBuffer const*,int,int)
// ============================================================================
void glitch::scene::CTriangleSelector::createMeshBufferTriangles(
        glitch::scene::CTriangleSelector::Self *self,
        const glitch::scene::CMeshBuffer *a2,
        int a3,
        int a4)
{
  const glitch::scene::CMeshBuffer *v4;
  int v5;
  unsigned int *v6;
  int v7;
  int v8;
  uint16_t *v9;
  unsigned int v10;
  int16_t v11;
  int v12;
  int v13;
  int v14;
  int16_t *v15;
  float v16; // xmm2_4
  float v17; // xmm1_4
  int16_t *v18;
  float v19; // xmm4_4
  float v20; // xmm3_4
  int16_t *v21;
  float v22; // xmm5_4
  int v23;
  float v24; // xmm0_4
  int v25;
  bool v26;
  int v27;
  int v28;
  int v29;
  int16_t *v30;
  float v31; // xmm0_4
  float v32; // xmm2_4
  float v33; // xmm1_4
  int16_t *v34;
  float v35; // xmm3_4
  float v36; // xmm5_4
  float v37; // xmm4_4
  int16_t *v38;
  float v39; // xmm6_4
  float v40; // xmm0_4
  float v41; // xmm7_4
  float *v42;
  int v43;
  int v44;
  int v45;
  int16_t *v46;
  float v47; // xmm0_4
  float v48; // xmm2_4
  float v49; // xmm1_4
  int16_t *v50;
  float v51; // xmm3_4
  float v52; // xmm5_4
  float v53; // xmm4_4
  int16_t *v54;
  float v55; // xmm6_4
  float v56; // xmm0_4
  float v57; // xmm7_4
  float *v58;
  uint16_t v59;
  unsigned int v60;
  int v61;
  int16_t *v62;
  float v63; // xmm0_4
  float v64; // xmm2_4
  float v65; // xmm1_4
  int16_t *v66;
  int16_t *v67;
  float v68; // xmm3_4
  float v69; // xmm5_4
  float v70; // xmm6_4
  float v71; // xmm4_4
  float v72; // xmm0_4
  float v73; // xmm7_4
  float *v74;
  uint16_t v75;
  unsigned int v76;
  int v77;
  int16_t *v78;
  float v79; // xmm0_4
  float v80; // xmm2_4
  float v81; // xmm1_4
  int16_t *v82;
  int16_t *v83;
  float v84; // xmm3_4
  float v85; // xmm5_4
  float v86; // xmm6_4
  float v87; // xmm4_4
  float v88; // xmm0_4
  float v89; // xmm7_4
  float *v90;
  uint16_t v91;
  unsigned int v92;
  int v93;
  int16_t *v94;
  float v95; // xmm2_4
  float v96; // xmm1_4
  int16_t *v97;
  int16_t *v98;
  int v99;
  float v100; // xmm4_4
  int v101;
  int v102;
  float v103; // xmm0_4
  int v104;
  typedef const glitch::scene::CMeshBuffer *_g4_t_v105;
  typedef int *_g4_t_v106;
  typedef int *_g4_t_v107;
  typedef int *_g4_t_v108;
  typedef unsigned int _g4_t_v109;
  typedef uint16_t *_g4_t_i;
  typedef float _g4_t_v111;
  typedef float _g4_t_v112;
  typedef int _g4_t_v113;
  typedef float _g4_t_v114;
  typedef float _g4_t_v115;
  typedef glitch::video::IBuffer::Self **_g4_t_v116;
  typedef int _g4_t_v117;
  typedef uint16_t *_g4_t_v118;
  typedef uint16_t *_g4_t_v119;
  typedef int _g4_t_v120;
  typedef int _g4_t_v121;
  typedef int _g4_t_v122;
  typedef int _g4_t_v123;
  typedef int _g4_t_v124;
  typedef float _g4_t_v125;
  typedef float _g4_t_v126;
  typedef float _g4_t_v127;
  typedef float _g4_t_v128;
  typedef float _g4_t_v129;
  typedef float _g4_t_v130;
  typedef float _g4_t_v131;
  typedef float _g4_t_v132;
  typedef float _g4_t_v133;
  typedef float _g4_t_v134;
  typedef float _g4_t_v135;
  typedef float _g4_t_v136;
  typedef float _g4_t_v137;
  typedef float _g4_t_v138;
  typedef float _g4_t_v139;
  typedef float _g4_t_v140;
  typedef float _g4_t_v141;
  typedef float _g4_t_v142;
  typedef float _g4_t_v143;
  typedef float _g4_t_v144;
  typedef float _g4_t_v145;
  typedef float _g4_t_v146;
  typedef float _g4_t_v147;
  typedef float _g4_t_v148;
  typedef float _g4_t_v149;
  typedef float _g4_t_v150;
  typedef float _g4_t_v151;
  typedef float _g4_t_v152;
  typedef float _g4_t_v153;
  typedef float _g4_t_v154;
  typedef float _g4_t_v155;
  typedef float _g4_t_v156;
  typedef float _g4_t_v157;
  typedef float _g4_t_v158;
  typedef float _g4_t_v159;
  typedef float _g4_t_v160;
  typedef float _g4_t_v161;
  typedef float _g4_t_v162;
  typedef int _g4_t_v163;
  typedef float _g4_t_v164;
  typedef float _g4_t_v165;
  typedef int _g4_t_v166;
  typedef float _g4_t_v167;
  typedef float _g4_t_v168;
  typedef int _g4_t_v169;
  typedef float _g4_t_v170;
  typedef float _g4_t_v171;
  typedef int _g4_t_v172;
  typedef float _g4_t_v173;
  typedef float _g4_t_v174;
  typedef int _g4_t_v175;
  typedef float _g4_t_v176;
  typedef float _g4_t_v177;
  typedef int _g4_t_v178;
  enum : size_t {
    _g4_s0 = 352u,
    _g4_s1 = (0u + sizeof(_g4_t_v105)) > _g4_s0 ? (0u + sizeof(_g4_t_v105)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v106)) > _g4_s1 ? (0u + sizeof(_g4_t_v106)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v107)) > _g4_s2 ? (0u + sizeof(_g4_t_v107)) : _g4_s2,
    _g4_s4 = (0u + sizeof(_g4_t_v108)) > _g4_s3 ? (0u + sizeof(_g4_t_v108)) : _g4_s3,
    _g4_s5 = (4u + sizeof(_g4_t_v109)) > _g4_s4 ? (4u + sizeof(_g4_t_v109)) : _g4_s4,
    _g4_s6 = (4u + sizeof(_g4_t_i)) > _g4_s5 ? (4u + sizeof(_g4_t_i)) : _g4_s5,
    _g4_s7 = (4u + sizeof(_g4_t_v111)) > _g4_s6 ? (4u + sizeof(_g4_t_v111)) : _g4_s6,
    _g4_s8 = (4u + sizeof(_g4_t_v112)) > _g4_s7 ? (4u + sizeof(_g4_t_v112)) : _g4_s7,
    _g4_s9 = (8u + sizeof(_g4_t_v113)) > _g4_s8 ? (8u + sizeof(_g4_t_v113)) : _g4_s8,
    _g4_s10 = (8u + sizeof(_g4_t_v114)) > _g4_s9 ? (8u + sizeof(_g4_t_v114)) : _g4_s9,
    _g4_s11 = (8u + sizeof(_g4_t_v115)) > _g4_s10 ? (8u + sizeof(_g4_t_v115)) : _g4_s10,
    _g4_s12 = (12u + sizeof(_g4_t_v116)) > _g4_s11 ? (12u + sizeof(_g4_t_v116)) : _g4_s11,
    _g4_s13 = (16u + sizeof(_g4_t_v117)) > _g4_s12 ? (16u + sizeof(_g4_t_v117)) : _g4_s12,
    _g4_s14 = (16u + sizeof(_g4_t_v118)) > _g4_s13 ? (16u + sizeof(_g4_t_v118)) : _g4_s13,
    _g4_s15 = (16u + sizeof(_g4_t_v119)) > _g4_s14 ? (16u + sizeof(_g4_t_v119)) : _g4_s14,
    _g4_s16 = (16u + sizeof(_g4_t_v120)) > _g4_s15 ? (16u + sizeof(_g4_t_v120)) : _g4_s15,
    _g4_s17 = (20u + sizeof(_g4_t_v121)) > _g4_s16 ? (20u + sizeof(_g4_t_v121)) : _g4_s16,
    _g4_s18 = (24u + sizeof(_g4_t_v122)) > _g4_s17 ? (24u + sizeof(_g4_t_v122)) : _g4_s17,
    _g4_s19 = (24u + sizeof(_g4_t_v123)) > _g4_s18 ? (24u + sizeof(_g4_t_v123)) : _g4_s18,
    _g4_s20 = (28u + sizeof(_g4_t_v124)) > _g4_s19 ? (28u + sizeof(_g4_t_v124)) : _g4_s19,
    _g4_s21 = (40u + sizeof(_g4_t_v125)) > _g4_s20 ? (40u + sizeof(_g4_t_v125)) : _g4_s20,
    _g4_s22 = (44u + sizeof(_g4_t_v126)) > _g4_s21 ? (44u + sizeof(_g4_t_v126)) : _g4_s21,
    _g4_s23 = (48u + sizeof(_g4_t_v127)) > _g4_s22 ? (48u + sizeof(_g4_t_v127)) : _g4_s22,
    _g4_s24 = (52u + sizeof(_g4_t_v128)) > _g4_s23 ? (52u + sizeof(_g4_t_v128)) : _g4_s23,
    _g4_s25 = (56u + sizeof(_g4_t_v129)) > _g4_s24 ? (56u + sizeof(_g4_t_v129)) : _g4_s24,
    _g4_s26 = (60u + sizeof(_g4_t_v130)) > _g4_s25 ? (60u + sizeof(_g4_t_v130)) : _g4_s25,
    _g4_s27 = (64u + sizeof(_g4_t_v131)) > _g4_s26 ? (64u + sizeof(_g4_t_v131)) : _g4_s26,
    _g4_s28 = (68u + sizeof(_g4_t_v132)) > _g4_s27 ? (68u + sizeof(_g4_t_v132)) : _g4_s27,
    _g4_s29 = (72u + sizeof(_g4_t_v133)) > _g4_s28 ? (72u + sizeof(_g4_t_v133)) : _g4_s28,
    _g4_s30 = (76u + sizeof(_g4_t_v134)) > _g4_s29 ? (76u + sizeof(_g4_t_v134)) : _g4_s29,
    _g4_s31 = (80u + sizeof(_g4_t_v135)) > _g4_s30 ? (80u + sizeof(_g4_t_v135)) : _g4_s30,
    _g4_s32 = (84u + sizeof(_g4_t_v136)) > _g4_s31 ? (84u + sizeof(_g4_t_v136)) : _g4_s31,
    _g4_s33 = (88u + sizeof(_g4_t_v137)) > _g4_s32 ? (88u + sizeof(_g4_t_v137)) : _g4_s32,
    _g4_s34 = (92u + sizeof(_g4_t_v138)) > _g4_s33 ? (92u + sizeof(_g4_t_v138)) : _g4_s33,
    _g4_s35 = (96u + sizeof(_g4_t_v139)) > _g4_s34 ? (96u + sizeof(_g4_t_v139)) : _g4_s34,
    _g4_s36 = (100u + sizeof(_g4_t_v140)) > _g4_s35 ? (100u + sizeof(_g4_t_v140)) : _g4_s35,
    _g4_s37 = (104u + sizeof(_g4_t_v141)) > _g4_s36 ? (104u + sizeof(_g4_t_v141)) : _g4_s36,
    _g4_s38 = (108u + sizeof(_g4_t_v142)) > _g4_s37 ? (108u + sizeof(_g4_t_v142)) : _g4_s37,
    _g4_s39 = (112u + sizeof(_g4_t_v143)) > _g4_s38 ? (112u + sizeof(_g4_t_v143)) : _g4_s38,
    _g4_s40 = (116u + sizeof(_g4_t_v144)) > _g4_s39 ? (116u + sizeof(_g4_t_v144)) : _g4_s39,
    _g4_s41 = (120u + sizeof(_g4_t_v145)) > _g4_s40 ? (120u + sizeof(_g4_t_v145)) : _g4_s40,
    _g4_s42 = (124u + sizeof(_g4_t_v146)) > _g4_s41 ? (124u + sizeof(_g4_t_v146)) : _g4_s41,
    _g4_s43 = (128u + sizeof(_g4_t_v147)) > _g4_s42 ? (128u + sizeof(_g4_t_v147)) : _g4_s42,
    _g4_s44 = (132u + sizeof(_g4_t_v148)) > _g4_s43 ? (132u + sizeof(_g4_t_v148)) : _g4_s43,
    _g4_s45 = (136u + sizeof(_g4_t_v149)) > _g4_s44 ? (136u + sizeof(_g4_t_v149)) : _g4_s44,
    _g4_s46 = (140u + sizeof(_g4_t_v150)) > _g4_s45 ? (140u + sizeof(_g4_t_v150)) : _g4_s45,
    _g4_s47 = (144u + sizeof(_g4_t_v151)) > _g4_s46 ? (144u + sizeof(_g4_t_v151)) : _g4_s46,
    _g4_s48 = (148u + sizeof(_g4_t_v152)) > _g4_s47 ? (148u + sizeof(_g4_t_v152)) : _g4_s47,
    _g4_s49 = (152u + sizeof(_g4_t_v153)) > _g4_s48 ? (152u + sizeof(_g4_t_v153)) : _g4_s48,
    _g4_s50 = (156u + sizeof(_g4_t_v154)) > _g4_s49 ? (156u + sizeof(_g4_t_v154)) : _g4_s49,
    _g4_s51 = (160u + sizeof(_g4_t_v155)) > _g4_s50 ? (160u + sizeof(_g4_t_v155)) : _g4_s50,
    _g4_s52 = (164u + sizeof(_g4_t_v156)) > _g4_s51 ? (164u + sizeof(_g4_t_v156)) : _g4_s51,
    _g4_s53 = (168u + sizeof(_g4_t_v157)) > _g4_s52 ? (168u + sizeof(_g4_t_v157)) : _g4_s52,
    _g4_s54 = (172u + sizeof(_g4_t_v158)) > _g4_s53 ? (172u + sizeof(_g4_t_v158)) : _g4_s53,
    _g4_s55 = (176u + sizeof(_g4_t_v159)) > _g4_s54 ? (176u + sizeof(_g4_t_v159)) : _g4_s54,
    _g4_s56 = (180u + sizeof(_g4_t_v160)) > _g4_s55 ? (180u + sizeof(_g4_t_v160)) : _g4_s55,
    _g4_s57 = (184u + sizeof(_g4_t_v161)) > _g4_s56 ? (184u + sizeof(_g4_t_v161)) : _g4_s56,
    _g4_s58 = (188u + sizeof(_g4_t_v162)) > _g4_s57 ? (188u + sizeof(_g4_t_v162)) : _g4_s57,
    _g4_s59 = (192u + sizeof(_g4_t_v163)) > _g4_s58 ? (192u + sizeof(_g4_t_v163)) : _g4_s58,
    _g4_s60 = (196u + sizeof(_g4_t_v164)) > _g4_s59 ? (196u + sizeof(_g4_t_v164)) : _g4_s59,
    _g4_s61 = (200u + sizeof(_g4_t_v165)) > _g4_s60 ? (200u + sizeof(_g4_t_v165)) : _g4_s60,
    _g4_s62 = (204u + sizeof(_g4_t_v166)) > _g4_s61 ? (204u + sizeof(_g4_t_v166)) : _g4_s61,
    _g4_s63 = (208u + sizeof(_g4_t_v167)) > _g4_s62 ? (208u + sizeof(_g4_t_v167)) : _g4_s62,
    _g4_s64 = (212u + sizeof(_g4_t_v168)) > _g4_s63 ? (212u + sizeof(_g4_t_v168)) : _g4_s63,
    _g4_s65 = (216u + sizeof(_g4_t_v169)) > _g4_s64 ? (216u + sizeof(_g4_t_v169)) : _g4_s64,
    _g4_s66 = (220u + sizeof(_g4_t_v170)) > _g4_s65 ? (220u + sizeof(_g4_t_v170)) : _g4_s65,
    _g4_s67 = (224u + sizeof(_g4_t_v171)) > _g4_s66 ? (224u + sizeof(_g4_t_v171)) : _g4_s66,
    _g4_s68 = (228u + sizeof(_g4_t_v172)) > _g4_s67 ? (228u + sizeof(_g4_t_v172)) : _g4_s67,
    _g4_s69 = (232u + sizeof(_g4_t_v173)) > _g4_s68 ? (232u + sizeof(_g4_t_v173)) : _g4_s68,
    _g4_s70 = (236u + sizeof(_g4_t_v174)) > _g4_s69 ? (236u + sizeof(_g4_t_v174)) : _g4_s69,
    _g4_s71 = (240u + sizeof(_g4_t_v175)) > _g4_s70 ? (240u + sizeof(_g4_t_v175)) : _g4_s70,
    _g4_s72 = (244u + sizeof(_g4_t_v176)) > _g4_s71 ? (244u + sizeof(_g4_t_v176)) : _g4_s71,
    _g4_s73 = (248u + sizeof(_g4_t_v177)) > _g4_s72 ? (248u + sizeof(_g4_t_v177)) : _g4_s72,
    _g4_s74 = (252u + sizeof(_g4_t_v178)) > _g4_s73 ? (252u + sizeof(_g4_t_v178)) : _g4_s73
  };
  alignas(16) uint8_t _g4_sf[_g4_s74];
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 0u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 0u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 0u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 0u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 4u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 4u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 4u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 4u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 8u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 8u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 8u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 12u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 16u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 16u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 16u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 16u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 20u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 24u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 24u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 28u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 40u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 44u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 48u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 52u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 56u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 60u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 64u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 68u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 72u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 76u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 80u);
  _g4_t_v136 &v136 = *reinterpret_cast<_g4_t_v136 *>(_g4_sf + 84u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 88u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 92u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 96u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 100u);
  _g4_t_v141 &v141 = *reinterpret_cast<_g4_t_v141 *>(_g4_sf + 104u);
  _g4_t_v142 &v142 = *reinterpret_cast<_g4_t_v142 *>(_g4_sf + 108u);
  _g4_t_v143 &v143 = *reinterpret_cast<_g4_t_v143 *>(_g4_sf + 112u);
  _g4_t_v144 &v144 = *reinterpret_cast<_g4_t_v144 *>(_g4_sf + 116u);
  _g4_t_v145 &v145 = *reinterpret_cast<_g4_t_v145 *>(_g4_sf + 120u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 124u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 128u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 132u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 136u);
  _g4_t_v150 &v150 = *reinterpret_cast<_g4_t_v150 *>(_g4_sf + 140u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 144u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 148u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 152u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 156u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 160u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 164u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 168u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 172u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 176u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 180u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 184u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 188u);
  _g4_t_v163 &v163 = *reinterpret_cast<_g4_t_v163 *>(_g4_sf + 192u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 196u);
  _g4_t_v165 &v165 = *reinterpret_cast<_g4_t_v165 *>(_g4_sf + 200u);
  _g4_t_v166 &v166 = *reinterpret_cast<_g4_t_v166 *>(_g4_sf + 204u);
  _g4_t_v167 &v167 = *reinterpret_cast<_g4_t_v167 *>(_g4_sf + 208u);
  _g4_t_v168 &v168 = *reinterpret_cast<_g4_t_v168 *>(_g4_sf + 212u);
  _g4_t_v169 &v169 = *reinterpret_cast<_g4_t_v169 *>(_g4_sf + 216u);
  _g4_t_v170 &v170 = *reinterpret_cast<_g4_t_v170 *>(_g4_sf + 220u);
  _g4_t_v171 &v171 = *reinterpret_cast<_g4_t_v171 *>(_g4_sf + 224u);
  _g4_t_v172 &v172 = *reinterpret_cast<_g4_t_v172 *>(_g4_sf + 228u);
  _g4_t_v173 &v173 = *reinterpret_cast<_g4_t_v173 *>(_g4_sf + 232u);
  _g4_t_v174 &v174 = *reinterpret_cast<_g4_t_v174 *>(_g4_sf + 236u);
  _g4_t_v175 &v175 = *reinterpret_cast<_g4_t_v175 *>(_g4_sf + 240u);
  _g4_t_v176 &v176 = *reinterpret_cast<_g4_t_v176 *>(_g4_sf + 244u);
  _g4_t_v177 &v177 = *reinterpret_cast<_g4_t_v177 *>(_g4_sf + 248u);
  _g4_t_v178 &v178 = *reinterpret_cast<_g4_t_v178 *>(_g4_sf + 252u);

  v4 = a2;
  v5 = *((uint32_t *)a2 + 2);
  if ( v5 != 0
    && (__sync_add_and_fetch((volatile int32_t *)v5, 1u),
        __sync_fetch_and_add((volatile int32_t *)v5, 0xFFFFFFFF) == 1) )
  {
    glitch::video::CVertexStreams::Destroy((glitch::video::CVertexStreams::Self *)v5);
    gll_operator_delete_arr(v5);
    v4 = a2;
    if ( *((uint16_t *)a2 + 17) != 6 )
      return;
  }
  else if ( *((uint16_t *)a2 + 17) != 6 )
  {
    return;
  }
  v6 = *((unsigned int **)v4 + 3);
  if ( v6 != nullptr )
  {
    v105 = v4;
    v7 = 0;
    v8 = glitch::video::IBuffer::mapInternal((glitch::video::IBuffer::Self *)v6, 0, 0, v6[5], 0);
    v4 = v105;
    if ( v8 != 0 )
      v7 = v8 + *((uint32_t *)v105 + 4);
    v9 = (uint16_t *)(v7 + 2 * a3);
    v116 = (glitch::video::IBuffer::Self **)((char *)v105 + 12);
  }
  else
  {
    v7 = 0;
    v116 = nullptr;
    v9 = nullptr;
  }
  v113 = v5 + 20;
  v10 = *((uint32_t *)v4 + 5);
  if ( a4 - a3 <= v10 )
    v10 = a4 - a3;
  v109 = v10;
  switch ( *(uint16_t *)(v5 + 30) )
  {
    case 0:
      sub_F2A310(v9, v10, v113, (int *)self + 3);
      goto LABEL_16;
    case 1:
      sub_F2AC90(v9, v10, v113, (int *)self + 3);
      goto LABEL_16;
    case 2:
      v11 = *(uint16_t *)(v5 + 32);
      switch ( v11 )
      {
        case 2:
          v106 = (int *)((char *)self + 12);
          v12 = glitch::video::IBuffer::mapInternal(
                  *(glitch::video::IBuffer::Self **)(v5 + 20),
                  0,
                  0,
                  *(uint32_t *)(*(uint32_t *)(v5 + 20) + 20),
                  0);
          v117 = 0;
          if ( v12 != 0 )
            v117 = *(uint32_t *)(v5 + 24) + v12;
          if ( v9 != nullptr )
          {
            for ( i = &v9[v109]; i != v9; v9 += 3 )
            {
              v14 = *(uint16_t *)(v5 + 34);
              v15 = (int16_t *)(v117 + v14 * v9[2]);
              v16 = (float)*v15;
              v17 = (float)v15[1];
              v18 = (int16_t *)(v117 + v14 * v9[1]);
              v19 = (float)*v18;
              v20 = (float)v18[1];
              v21 = (int16_t *)(v117 + v14 * *v9);
              v22 = (float)v21[1];
              v23 = *v21;
              v163 = 0;
              v24 = (float)v23;
              v25 = *((uint32_t *)self + 4);
              v26 = v25 == *((uint32_t *)self + 5);
              v161 = v24;
              v166 = 0;
              v162 = v22;
              v169 = 0;
              v164 = v19;
              v165 = v20;
              v167 = v16;
              v168 = v17;
              if ( v26 )
              {
                sub_F25DB0(v106, &v161);
              }
              else
              {
                v13 = 0;
                if ( v25 != 0 )
                {
                  *(float *)v25 = v24;
                  *(float *)(v25 + 4) = v162;
                  *(uint32_t *)(v25 + 8) = v163;
                  *(float *)(v25 + 12) = v164;
                  *(float *)(v25 + 16) = v165;
                  *(uint32_t *)(v25 + 20) = v166;
                  *(float *)(v25 + 24) = v167;
                  *(float *)(v25 + 28) = v168;
                  *(uint32_t *)(v25 + 32) = v169;
                  v13 = *((uint32_t *)self + 4);
                }
                *((uint32_t *)self + 4) = v13 + 36;
              }
            }
          }
          else if ( v109 != 0 )
          {
            v91 = *(uint16_t *)(v5 + 34);
            v92 = 0;
            while ( 1 )
            {
              v94 = (int16_t *)(v117 + v91 * (v92 + 2));
              v95 = (float)*v94;
              v96 = (float)v94[1];
              v97 = (int16_t *)(v117 + v91 * (v92 + 1));
              v98 = (int16_t *)(v117 + v92 * v91);
              v99 = v97[1];
              v100 = (float)*v97;
              v101 = v98[1];
              v102 = *v98;
              v172 = 0;
              v103 = (float)v102;
              v104 = *((uint32_t *)self + 4);
              v26 = v104 == *((uint32_t *)self + 5);
              v170 = v103;
              v175 = 0;
              v171 = (float)v101;
              v178 = 0;
              v173 = v100;
              v174 = (float)v99;
              v176 = v95;
              v177 = v96;
              if ( v26 )
              {
                sub_F25DB0(v106, &v170);
              }
              else
              {
                v93 = 0;
                if ( v104 != 0 )
                {
                  *(float *)v104 = v103;
                  *(float *)(v104 + 4) = v171;
                  *(uint32_t *)(v104 + 8) = v172;
                  *(float *)(v104 + 12) = v173;
                  *(float *)(v104 + 16) = v174;
                  *(uint32_t *)(v104 + 20) = v175;
                  *(float *)(v104 + 24) = v176;
                  *(float *)(v104 + 28) = v177;
                  *(uint32_t *)(v104 + 32) = v178;
                  v93 = *((uint32_t *)self + 4);
                }
                *((uint32_t *)self + 4) = v93 + 36;
              }
              v92 += 3;
              if ( v92 >= v109 )
                break;
              v91 = *(uint16_t *)(v5 + 34);
            }
          }
          if ( v117 == 0 )
            goto LABEL_16;
LABEL_15:
          glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)(v5 + 20));
          goto LABEL_16;
        case 3:
          v107 = (int *)((char *)self + 12);
          v27 = glitch::video::IBuffer::mapInternal(
                  *(glitch::video::IBuffer::Self **)(v5 + 20),
                  0,
                  0,
                  *(uint32_t *)(*(uint32_t *)(v5 + 20) + 20),
                  0);
          v121 = 0;
          if ( v27 != 0 )
            v121 = *(uint32_t *)(v5 + 24) + v27;
          if ( v9 != nullptr )
          {
            v118 = &v9[v109];
            if ( v9 == v118 )
              goto LABEL_14;
            v122 = v7;
            v124 = v5;
            do
            {
              v29 = *(uint16_t *)(v5 + 34);
              v30 = (int16_t *)(v121 + v29 * v9[2]);
              v31 = (float)v30[2];
              v32 = (float)*v30;
              v33 = (float)v30[1];
              v34 = (int16_t *)(v121 + v29 * v9[1]);
              v35 = (float)v34[2];
              v36 = (float)*v34;
              v111 = v31;
              v37 = (float)v34[1];
              v38 = (int16_t *)(v121 + v29 * *v9);
              v39 = (float)v38[2];
              v40 = (float)*v38;
              v41 = (float)v38[1];
              v150 = v33;
              v42 = *((float **)self + 4);
              v26 = v42 == *((float **)self + 5);
              v143 = v40;
              v144 = v41;
              v145 = v39;
              v146 = v36;
              v147 = v37;
              v148 = v35;
              v149 = v32;
              v151 = v111;
              if ( v26 )
              {
                sub_F25DB0(v107, &v143);
              }
              else
              {
                v28 = 0;
                if ( v42 != nullptr )
                {
                  *v42 = v40;
                  v42[1] = v144;
                  v42[2] = v145;
                  v42[3] = v146;
                  v42[4] = v147;
                  v42[5] = v148;
                  v42[6] = v149;
                  v42[7] = v150;
                  v42[8] = v151;
                  v28 = *((uint32_t *)self + 4);
                }
                *((uint32_t *)self + 4) = v28 + 36;
              }
              v9 += 3;
            }
            while ( v118 != v9 );
            goto LABEL_50;
          }
          if ( v109 == 0 )
          {
LABEL_14:
            if ( v121 == 0 )
              goto LABEL_16;
            goto LABEL_15;
          }
          v59 = *(uint16_t *)(v5 + 34);
          v123 = v7;
          v120 = v5;
          v60 = 0;
          while ( 1 )
          {
            v62 = (int16_t *)(v121 + v59 * (v60 + 2));
            v63 = (float)v62[2];
            v64 = (float)*v62;
            v65 = (float)v62[1];
            v66 = (int16_t *)(v121 + v59 * (v60 + 1));
            v67 = (int16_t *)(v121 + v60 * v59);
            v68 = (float)v66[2];
            v69 = (float)*v66;
            v70 = (float)v67[2];
            v114 = v63;
            v71 = (float)v66[1];
            v72 = (float)*v67;
            v73 = (float)v67[1];
            v159 = v65;
            v74 = *((float **)self + 4);
            v26 = v74 == *((float **)self + 5);
            v152 = v72;
            v153 = v73;
            v154 = v70;
            v155 = v69;
            v156 = v71;
            v157 = v68;
            v158 = v64;
            v160 = v114;
            if ( v26 )
            {
              sub_F25DB0(v107, &v152);
            }
            else
            {
              v61 = 0;
              if ( v74 != nullptr )
              {
                *v74 = v72;
                v74[1] = v153;
                v74[2] = v154;
                v74[3] = v155;
                v74[4] = v156;
                v74[5] = v157;
                v74[6] = v158;
                v74[7] = v159;
                v74[8] = v160;
                v61 = *((uint32_t *)self + 4);
              }
              *((uint32_t *)self + 4) = v61 + 36;
            }
            v60 += 3;
            if ( v60 >= v109 )
              break;
            v59 = *(uint16_t *)(v120 + 34);
          }
          break;
        case 4:
          v108 = (int *)((char *)self + 12);
          v43 = glitch::video::IBuffer::mapInternal(
                  *(glitch::video::IBuffer::Self **)(v5 + 20),
                  0,
                  0,
                  *(uint32_t *)(*(uint32_t *)(v5 + 20) + 20),
                  0);
          v121 = 0;
          if ( v43 != 0 )
            v121 = *(uint32_t *)(v5 + 24) + v43;
          if ( v9 != nullptr )
          {
            v119 = &v9[v109];
            if ( v9 != v119 )
            {
              v122 = v7;
              v124 = v5;
              do
              {
                v45 = *(uint16_t *)(v5 + 34);
                v46 = (int16_t *)(v121 + v45 * v9[2]);
                v47 = (float)v46[2];
                v48 = (float)*v46;
                v49 = (float)v46[1];
                v50 = (int16_t *)(v121 + v45 * v9[1]);
                v51 = (float)v50[2];
                v52 = (float)*v50;
                v112 = v47;
                v53 = (float)v50[1];
                v54 = (int16_t *)(v121 + v45 * *v9);
                v55 = (float)v54[2];
                v56 = (float)*v54;
                v57 = (float)v54[1];
                v132 = v49;
                v58 = *((float **)self + 4);
                v26 = v58 == *((float **)self + 5);
                v125 = v56;
                v126 = v57;
                v127 = v55;
                v128 = v52;
                v129 = v53;
                v130 = v51;
                v131 = v48;
                v133 = v112;
                if ( v26 )
                {
                  sub_F25DB0(v108, &v125);
                }
                else
                {
                  v44 = 0;
                  if ( v58 != nullptr )
                  {
                    *v58 = v56;
                    v58[1] = v126;
                    v58[2] = v127;
                    v58[3] = v128;
                    v58[4] = v129;
                    v58[5] = v130;
                    v58[6] = v131;
                    v58[7] = v132;
                    v58[8] = v133;
                    v44 = *((uint32_t *)self + 4);
                  }
                  *((uint32_t *)self + 4) = v44 + 36;
                }
                v9 += 3;
              }
              while ( v119 != v9 );
LABEL_50:
              v7 = v122;
              v5 = v124;
              goto LABEL_14;
            }
            goto LABEL_14;
          }
          if ( v109 == 0 )
            goto LABEL_14;
          v75 = *(uint16_t *)(v5 + 34);
          v123 = v7;
          v120 = v5;
          v76 = 0;
          while ( 1 )
          {
            v78 = (int16_t *)(v121 + v75 * (v76 + 2));
            v79 = (float)v78[2];
            v80 = (float)*v78;
            v81 = (float)v78[1];
            v82 = (int16_t *)(v121 + v75 * (v76 + 1));
            v83 = (int16_t *)(v121 + v76 * v75);
            v84 = (float)v82[2];
            v85 = (float)*v82;
            v86 = (float)v83[2];
            v115 = v79;
            v87 = (float)v82[1];
            v88 = (float)*v83;
            v89 = (float)v83[1];
            v141 = v81;
            v90 = *((float **)self + 4);
            v26 = v90 == *((float **)self + 5);
            v134 = v88;
            v135 = v89;
            v136 = v86;
            v137 = v85;
            v138 = v87;
            v139 = v84;
            v140 = v80;
            v142 = v115;
            if ( v26 )
            {
              sub_F25DB0(v108, &v134);
            }
            else
            {
              v77 = 0;
              if ( v90 != nullptr )
              {
                *v90 = v88;
                v90[1] = v135;
                v90[2] = v136;
                v90[3] = v137;
                v90[4] = v138;
                v90[5] = v139;
                v90[6] = v140;
                v90[7] = v141;
                v90[8] = v142;
                v77 = *((uint32_t *)self + 4);
              }
              *((uint32_t *)self + 4) = v77 + 36;
            }
            v76 += 3;
            if ( v109 <= v76 )
              break;
            v75 = *(uint16_t *)(v120 + 34);
          }
          break;
        default:
          goto LABEL_16;
      }
      v7 = v123;
      v5 = v120;
      goto LABEL_14;
    case 3:
      sub_F2BB20(v9, v10, v113, (int *)self + 3);
      goto LABEL_16;
    case 4:
      sub_F29060(v9, v10, v113, (int *)self + 3);
      goto LABEL_16;
    case 5:
      sub_F2C9B0(v9, v10, v113, (int *)self + 3);
      goto LABEL_16;
    case 6:
      sub_F29950(v9, v10, v113, (int *)self + 3);
    default:
LABEL_16:
      if ( v7 != 0 )
        glitch::video::IBuffer::unmap(*v116);
      return;
  }
}


// ============================================================================
// Address:   0xf42cf0 (size: 317 bytes)
// Symbol:    _ZN6glitch5scene17CTriangleSelectorC2ERKNS_4core8aabbox3dIfEEPKNS0_10ISceneNodeEb
// Demangled: glitch::scene::CTriangleSelector::CTriangleSelector(glitch::core::aabbox3d<float> const&,glitch::scene::ISceneNode const*,bool)
// ============================================================================
// Alternative name is '_ZN6glitch5scene17CTriangleSelectorC1ERKNS_4core8aabbox3dIfEEPKNS0_10ISceneNodeEb'
int glitch::scene::CTriangleSelector::Construct(int a1, int a2, int a3, char a4)
{
  unsigned int v4;
  uint16_t *v5;
  int result;
  uint16_t *v7;

  v4 = 64;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2085D68);
  v5 = (uint16_t *)(a1 + 92);
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = a3;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint8_t *)(a1 + 24) = a4;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 1065353216;
  *(uint32_t *)(a1 + 44) = 1065353216;
  *(uint32_t *)(a1 + 48) = 1065353216;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 2139095039;
  *(uint32_t *)(a1 + 72) = 2139095039;
  *(uint32_t *)(a1 + 76) = 2139095039;
  *(uint32_t *)(a1 + 80) = -8388609;
  *(uint32_t *)(a1 + 84) = -8388609;
  *(uint32_t *)(a1 + 88) = -8388609;
  if ( ((a1 + 92) & 1) != 0 )
  {
    v5 = (uint16_t *)(a1 + 93);
    *(uint8_t *)(a1 + 92) = 0;
    LOWORD(v4) = 63;
    if ( ((a1 + 93) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( ((uint8_t)(uintptr_t)(v5) & 2) == 0 )
  {
    goto LABEL_3;
  }
  *v5 = 0;
  v4 -= 2;
  ++v5;
LABEL_3:
  result = 0;
  memset(v5, 0, 4 * (v4 >> 2));
  v7 = &v5[2 * (v4 >> 2)];
  if ( (v4 & 2) != 0 )
    *v7++ = 0;
  if ( (v4 & 1) != 0 )
    *(uint8_t *)v7 = 0;
  *(uint32_t *)(a1 + 92) = 1065353216;
  *(uint32_t *)(a1 + 112) = 1065353216;
  *(uint32_t *)(a1 + 132) = 1065353216;
  *(uint32_t *)(a1 + 152) = 1065353216;
  return result;
}


// ============================================================================
// Address:   0xf42e30 (size: 19 bytes)
// Symbol:    _ZNK6glitch5scene17CTriangleSelector16getTriangleBeginEv
// Demangled: glitch::scene::CTriangleSelector::getTriangleBegin(void)const
// ============================================================================
int glitch::scene::CTriangleSelector::getTriangleBegin(glitch::scene::CTriangleSelector::Self *self)
{
  int result;

  result = *((uint32_t *)self + 3);
  if ( *((uint32_t *)self + 4) == result )
    return 0;
  return result;
}


// ============================================================================
// Address:   0xf42e50 (size: 27 bytes)
// Symbol:    _ZNK6glitch5scene17CTriangleSelector14getTriangleEndEv
// Demangled: glitch::scene::CTriangleSelector::getTriangleEnd(void)const
// ============================================================================
int glitch::scene::CTriangleSelector::getTriangleEnd(glitch::scene::CTriangleSelector::Self *self)
{
  int v1;
  int v2;

  v1 = *((uint32_t *)self + 4);
  v2 = *((uint32_t *)self + 3);
  if ( v1 == v2 )
    return 0;
  else
    return ((v1 - v2) & 0xFFFFFFFC) + v2;
}


// ============================================================================
// Address:   0xf42e70 (size: 81 bytes)
// Symbol:    _ZN6glitch5scene19CBillboardSceneNode11setMaterialERKN5boost13intrusive_ptrINS_5video9CMaterialEEE
// Demangled: glitch::scene::CBillboardSceneNode::setMaterial(boost::intrusive_ptr<glitch::video::CMaterial> const&)
// ============================================================================
int glitch::scene::CBillboardSceneNode::setMaterial(int a1, glitch::video::CMaterial::Self **a2)
{
  glitch::video::CMaterial::Self *v2;
  glitch::video::CMaterial::Self *v3;
  glitch::video::CMaterial::Self *v4;
  typedef glitch::video::CMaterial::Self *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);

  v2 = nullptr;
  v3 = *a2;
  v6 = *a2;
  if ( v6 != nullptr )
  {
    __sync_add_and_fetch((volatile int32_t *)v3, 1u);
    v2 = v6;
  }
  v4 = *(glitch::video::CMaterial::Self **)(a1 + 296);
  *(uint32_t *)(a1 + 296) = (uint32_t)(uintptr_t)(v2);
  v6 = v4;
  return sub_5ED4F0(&v6);
}


// ============================================================================
// Address:   0xf42ed0 (size: 174 bytes)
// Symbol:    _ZN6glitch5scene16CCameraSceneNode19recalculateViewAreaEv
// Demangled: glitch::scene::CCameraSceneNode::recalculateViewArea(void)
// ============================================================================
int glitch::scene::CCameraSceneNode::recalculateViewArea(glitch::scene::CCameraSceneNode::Self *self)
{
  int v1;
  float *v2;
  float v3; // xmm0_4
  float v4; // xmm1_4
  float v5; // xmm2_4
  int result;
  float *v7;

  v1 = *(uint32_t *)self;
  if ( (*((uint8_t *)self + 245) & 8) != 0 )
  {
    v7 = (float *)(*(int (**)(glitch::scene::CCameraSceneNode::Self *))(v1 + 64))(self);
    v5 = (float)(v7[3] + *v7) * 0.5;
    v4 = (float)(v7[4] + v7[1]) * 0.5;
    v3 = (float)(v7[5] + v7[2]) * 0.5;
  }
  else
  {
    v2 = (float *)(*(int (**)(glitch::scene::CCameraSceneNode::Self *))(v1 + 72))(self);
    v3 = v2[14];
    v4 = v2[13];
    v5 = v2[12];
  }
  *((float *)self + 79) = v5;
  *((float *)self + 80) = v4;
  *((float *)self + 81) = v3;
  result = sub_5ED8D0((float *)self + 79, (float *)self + 160);
  *((uint8_t *)self + 834) = 1;
  return result;
}


// ============================================================================
// Address:   0xf42f80 (size: 278 bytes)
// Symbol:    _ZN6glitch5scene15CLightSceneNode13doLightRecalcEv
// Demangled: glitch::scene::CLightSceneNode::doLightRecalc(void)
// ============================================================================
unsigned int glitch::scene::CLightSceneNode::doLightRecalc(glitch::scene::CLightSceneNode::Self *self)
{
  int v1;
  unsigned int result;
  float v3; // xmm0_4
  int v4;
  float v5; // xmm0_4
  float v6; // xmm0_4

  v1 = *((uint32_t *)self + 66);
  result = *(uint16_t *)(v1 + 100);
  if ( result > 1 )
  {
    if ( result != 2 )
      goto LABEL_5;
    *((uint32_t *)self + 71) = 0;
    *((uint32_t *)self + 72) = 0;
    *((uint32_t *)self + 73) = 0;
    *((uint32_t *)self + 68) = 0;
    *((uint32_t *)self + 69) = 0;
    *((uint32_t *)self + 70) = 0;
  }
  else
  {
    v3 = *(float *)(v1 + 68);
    if ( v3 != 3.4028235e38f )
    {
      v4 = *(uint32_t *)self;
      v5 = (float)(v3 * v3) * 0.5;
      *((float *)self + 71) = v5;
      *((float *)self + 72) = v5;
      *((float *)self + 73) = v5;
      v6 = -v5;
      *((float *)self + 68) = v6;
      *((float *)self + 69) = v6;
      *((float *)self + 70) = v6;
      (*(void (**)(glitch::scene::CLightSceneNode::Self *, uint32_t, int))(v4 + 188))(self, 0, 1);
      goto LABEL_4;
    }
  }
  (*(void (**)(glitch::scene::CLightSceneNode::Self *, uint32_t, uint32_t))(*(uint32_t *)self + 188))(self, 0, 0);
LABEL_4:
  result = *(uint16_t *)(*((uint32_t *)self + 66) + 100);
LABEL_5:
  *((uint32_t *)self + 67) = result;
  return result;
}


// ============================================================================
// Address:   0xf430a0 (size: 72 bytes)
// Symbol:    _ZNK6glitch5scene15CLightSceneNode14getBoundingBoxEv
// Demangled: glitch::scene::CLightSceneNode::getBoundingBox(void)const
// ============================================================================
char *glitch::scene::CLightSceneNode::getBoundingBox(glitch::scene::CLightSceneNode::Self *self)
{
  if ( *((uint32_t *)self + 67) != *(uint16_t *)(*((uint32_t *)self + 66) + 100) )
    glitch::scene::CLightSceneNode::doLightRecalc(self);
  return (char *)self + 272;
}


// ============================================================================
// Address:   0xf430f0 (size: 220 bytes)
// Symbol:    _ZN6glitch5scene8SLodNodeD2Ev
// Demangled: glitch::scene::SLodNode::~SLodNode()
// ============================================================================
// Alternative name is '_ZN6glitch5scene8SLodNodeD1Ev'
void glitch::scene::SLodNode::Destroy(glitch::scene::SLodNode *self)
{
  glitch::scene::SLodNode **v1;
  bool v2;
  glitch::scene::SLodNode *v3;
  glitch::scene::SLodNode **v4;
  glitch::scene::SLodNode **v5;
  uint32_t **v6;
  uint32_t **v7;

  v1 = *((glitch::scene::SLodNode ***)self + 5);
  if ( v1 != *((glitch::scene::SLodNode ***)self + 6) )
  {
    do
    {
      while ( 1 )
      {
        v3 = *v1;
        g4_noop_dtor(*v1);
        v4 = (glitch::scene::SLodNode **)glitch::scene::CLODSceneNode::LodNodePool[0];
        if ( v4 != nullptr
          && (uintptr_t)(v3) >= (uintptr_t)v4 )
        {
          break;
        }
        *(uint32_t *)v3 = (uint32_t)glitch::scene::CLODSceneNode::LodNodePool[0];
        v2 = ++v1 == *((glitch::scene::SLodNode ***)self + 6);
        glitch::scene::CLODSceneNode::LodNodePool[0] = (uintptr_t)(v3);
        if ( v2 )
          goto LABEL_9;
      }
      while ( 1 )
      {
        v5 = (glitch::scene::SLodNode **)*v4;
        if ( *v4 == nullptr || v3 < (glitch::scene::SLodNode *)v5 )
          break;
        v4 = (glitch::scene::SLodNode **)*v4;
      }
      *(uint32_t *)v3 = (uint32_t)(uintptr_t)(v5);
      ++v1;
      *v4 = v3;
    }
    while ( v1 != *((glitch::scene::SLodNode ***)self + 6) );
LABEL_9:
    v1 = *((glitch::scene::SLodNode ***)self + 5);
  }
  if ( v1 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v1));
  v6 = *((uint32_t ***)self + 3);
  v7 = *((uint32_t ***)self + 2);
  if ( v6 != v7 )
  {
    do
    {
      if ( *v7 != nullptr )
        sub_5459C0((uint32_t *)((char *)*v7 + *(uint32_t *)(**v7 - 16)));
      ++v7;
    }
    while ( v6 != v7 );
    v7 = *((uint32_t ***)self + 2);
  }
  if ( v7 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v7));
  if ( *(uint32_t *)self != 0 )
    sub_5459C0((volatile int32_t *)(*(uint32_t *)(**(uint32_t **)self - 16) + *(uint32_t *)self));
}


// ============================================================================
// Address:   0xf431d0 (size: 111 bytes)
// Symbol:    _ZN6glitch5scene13CLODSceneNode14updateLODNodesEPNS0_8SLodNodeE
// Demangled: glitch::scene::CLODSceneNode::updateLODNodes(glitch::scene::SLodNode *)
// ============================================================================
int glitch::scene::CLODSceneNode::updateLODNodes(
        glitch::scene::CLODSceneNode::Self *self,
        glitch::scene::SLodNode *a2)
{
  int result;
  int i;
  glitch::scene::SLodNode **j;
  int v5;
  glitch::scene::SLodNode *v6;

  result = (*(int (**)(glitch::scene::CLODSceneNode::Self *, glitch::scene::SLodNode *))(*(uint32_t *)self + 104))(
             self,
             a2);
  for ( i = *((uint32_t *)a2 + 2);
        i != *((uint32_t *)a2 + 3);
        result = (*(int (**)(glitch::scene::CLODSceneNode::Self *, int))(*(uint32_t *)self + 104))(self, v5) )
  {
    v5 = i;
    i += 4;
  }
  for ( j = *((glitch::scene::SLodNode ***)a2 + 5);
        j != *((glitch::scene::SLodNode ***)a2 + 6);
        result = glitch::scene::CLODSceneNode::updateLODNodes(self, v6) )
  {
    v6 = *j++;
  }
  return result;
}


// ============================================================================
// Address:   0xf43240 (size: 121 bytes)
// Symbol:    _ZN6glitch5scene13CLODSceneNode14updateLODNodesEv
// Demangled: glitch::scene::CLODSceneNode::updateLODNodes(void)
// ============================================================================
int glitch::scene::CLODSceneNode::updateLODNodes(glitch::scene::CLODSceneNode::Self *self)
{
  uint32_t *v2;
  int result;

  (*(void (**)(glitch::scene::CLODSceneNode::Self *))(*(uint32_t *)self + 120))(self);
  glitch::scene::CLODSceneNode::updateLODNodes(self, (glitch::scene::CLODSceneNode::Self *)((char *)self + 264));
  v2 = (uint32_t *)(*(int (**)(uint32_t))(**((uint32_t **)self + 66) + 64))(*((uint32_t *)self + 66));
  *((uint32_t *)self + 74) = *v2;
  *((uint32_t *)self + 75) = v2[1];
  *((uint32_t *)self + 76) = v2[2];
  *((uint32_t *)self + 77) = v2[3];
  *((uint32_t *)self + 78) = v2[4];
  result = v2[5];
  *((uint32_t *)self + 79) = result;
  return result;
}


// ============================================================================
// Address:   0xf432c0 (size: 743 bytes)
// Symbol:    _ZN6glitch5scene13CLODSceneNode9updateLODEjjPNS0_8SLodNodeE
// Demangled: glitch::scene::CLODSceneNode::updateLOD(unsigned int,unsigned int,glitch::scene::SLodNode *)
// ============================================================================
float *glitch::scene::CLODSceneNode::updateLOD(
        glitch::scene::CLODSceneNode::Self *self,
        float *a2,
        float *a3,
        glitch::scene::SLodNode *a4)
{
  float *result;
  uint32_t *i;
  float v6; // xmm2_4
  float v7; // xmm7_4
  float v8; // xmm0_4
  float v9; // xmm1_4
  float v10; // xmm6_4
  float v11; // xmm5_4
  float v12; // xmm4_4
  float v13; // xmm3_4
  float v14; // xmm2_4
  float v15; // xmm0_4
  float v16; // xmm1_4
  glitch::scene::SLodNode **j;
  float v18; // xmm2_4
  float v19; // xmm7_4
  float v20; // xmm0_4
  float v21; // xmm1_4
  float v22; // xmm6_4
  float v23; // xmm5_4
  float v24; // xmm4_4
  float v25; // xmm3_4
  float v26; // xmm2_4
  float v27; // xmm0_4
  float v28; // xmm1_4
  float v29;
  float v30;

  result = a3;
  if ( a2 == a3 )
  {
    (*(void (**)(uint32_t, int))(**(uint32_t **)a4 + 76))(*(uint32_t *)a4, 1);
    result = (float *)(*(int (**)(uint32_t))(**(uint32_t **)a4 + 64))(*(uint32_t *)a4);
    v18 = result[3];
    v19 = *((float *)self + 77);
    v20 = result[5];
    v21 = result[4];
    if ( v18 > v19 )
    {
      *((float *)self + 77) = v18;
      v19 = v18;
    }
    v22 = *((float *)self + 78);
    if ( v21 > v22 )
    {
      *((float *)self + 78) = v21;
      v22 = v21;
    }
    v30 = *((float *)self + 79);
    if ( v20 > v30 )
    {
      *((float *)self + 79) = v20;
      v30 = v20;
    }
    v23 = *((float *)self + 74);
    if ( v23 > v18 )
    {
      *((float *)self + 74) = v18;
      v23 = v18;
    }
    v24 = *((float *)self + 75);
    if ( v24 > v21 )
    {
      *((float *)self + 75) = v21;
      v24 = v21;
    }
    v25 = *((float *)self + 76);
    if ( v25 > v20 )
    {
      *((float *)self + 76) = v20;
      v25 = v20;
    }
    v26 = *result;
    v27 = result[2];
    v28 = result[1];
    if ( *result > v19 )
      *((float *)self + 77) = v26;
    if ( v28 > v22 )
      *((float *)self + 78) = v28;
    if ( v27 > v30 )
      *((float *)self + 79) = v27;
    if ( v23 > v26 )
      *((float *)self + 74) = v26;
    if ( v24 > v28 )
      *((float *)self + 75) = v28;
    if ( v25 > v27 )
      *((float *)self + 76) = v27;
  }
  else
  {
    for ( i = *((uint32_t **)a4 + 2); i != *((uint32_t **)a4 + 3); ++i )
    {
      (*(void (**)(uint32_t, int))(*(uint32_t *)*i + 76))(*i, 1);
      result = (float *)(*(int (**)(uint32_t))(*(uint32_t *)*i + 64))(*i);
      v6 = result[3];
      v7 = *((float *)self + 77);
      v8 = result[5];
      v9 = result[4];
      if ( v6 > v7 )
      {
        *((float *)self + 77) = v6;
        v7 = v6;
      }
      v10 = *((float *)self + 78);
      if ( v9 > v10 )
      {
        *((float *)self + 78) = v9;
        v10 = v9;
      }
      v29 = *((float *)self + 79);
      if ( v8 > v29 )
      {
        *((float *)self + 79) = v8;
        v29 = v8;
      }
      v11 = *((float *)self + 74);
      if ( v11 > v6 )
      {
        *((float *)self + 74) = v6;
        v11 = v6;
      }
      v12 = *((float *)self + 75);
      if ( v12 > v9 )
      {
        *((float *)self + 75) = v9;
        v12 = v9;
      }
      v13 = *((float *)self + 76);
      if ( v13 > v8 )
      {
        *((float *)self + 76) = v8;
        v13 = v8;
      }
      v14 = *result;
      v15 = result[2];
      v16 = result[1];
      if ( *result > v7 )
        *((float *)self + 77) = v14;
      if ( v16 > v10 )
        *((float *)self + 78) = v16;
      if ( v15 > v29 )
        *((float *)self + 79) = v15;
      if ( v11 > v14 )
        *((float *)self + 74) = v14;
      if ( v12 > v16 )
        *((float *)self + 75) = v16;
      if ( v13 > v15 )
        *((float *)self + 76) = v15;
    }
    for ( j = *((glitch::scene::SLodNode ***)a4 + 5); j != *((glitch::scene::SLodNode ***)a4 + 6); ++j )
    {
      glitch::scene::CLODSceneNode::updateLOD(self, (float *)(uintptr_t)((unsigned int)(uintptr_t)(a2) - 1), (unsigned int)(uintptr_t)(a3), *j);
      result = (float *)a4;
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf435b0 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene13CLODSceneNode13getRenderTreeEPNS0_11SRenderTreeEPNS0_8SLodNodeE
// Demangled: glitch::scene::CLODSceneNode::getRenderTree(glitch::scene::SRenderTree *,glitch::scene::SLodNode *)
// ============================================================================
void glitch::scene::CLODSceneNode::getRenderTree()
{
  ;
}


// ============================================================================
// Address:   0xf435c0 (size: 56 bytes)
// Symbol:    _ZN6glitch5scene13CLODSceneNode13getRenderTreeEPNS0_11SRenderTreeE
// Demangled: glitch::scene::CLODSceneNode::getRenderTree(glitch::scene::SRenderTree *)
// ============================================================================
void glitch::scene::CLODSceneNode::getRenderTree(int a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_f435c0)((uint32_t)a1, (uint32_t)a2);
}


// ============================================================================
// Address:   0xf43600 (size: 596 bytes)
// Symbol:    _ZN6glitch5scene13CLODSceneNode6getLODEv
// Demangled: glitch::scene::CLODSceneNode::getLOD(void)
// ============================================================================
int glitch::scene::CLODSceneNode::getLOD(
        glitch::scene::CLODSceneNode::Self *self,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        uint32_t *a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_f43600)((uint32_t)(uintptr_t)self);
}


// ============================================================================
// Address:   0xf43860 (size: 294 bytes)
// Symbol:    _ZN6glitch5scene13CLODSceneNode9updateLODEv
// Demangled: glitch::scene::CLODSceneNode::updateLOD(void)
// ============================================================================
int glitch::scene::CLODSceneNode::updateLOD(glitch::scene::CLODSceneNode::Self **self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_f43860)((uint32_t)(uintptr_t)self);
}


// ============================================================================
// Address:   0xf43990 (size: 64 bytes)
// Symbol:    _ZN6glitch5scene13CLODSceneNode9onAnimateEf
// Demangled: glitch::scene::CLODSceneNode::onAnimate(float)
// ============================================================================
int glitch::scene::CLODSceneNode::onAnimate(glitch::scene::CLODSceneNode::Self **self, float a2)
{
  glitch::scene::CLODSceneNode::updateLOD(self);
  return glitch::scene::ISceneNode::onAnimate((glitch::scene::ISceneNode::Self *)self, a2);
}


// ============================================================================
// Address:   0xf439d0 (size: 74 bytes)
// Symbol:    _ZN6glitch5scene23CRegisterProxySceneNodeC2ERKN5boost13intrusive_ptrINS0_10ISceneNodeEEE
// Demangled: glitch::scene::CRegisterProxySceneNode::CRegisterProxySceneNode(boost::intrusive_ptr<glitch::scene::ISceneNode> const&)
// ============================================================================
// Alternative name is '_ZN6glitch5scene23CRegisterProxySceneNodeC1ERKN5boost13intrusive_ptrINS0_10ISceneNodeEEE'
uint32_t *glitch::scene::CRegisterProxySceneNode::Construct(uint32_t *a1, uint32_t **a2)
{
  uint32_t *result;
  uint32_t *v3;
  bool v4;

  result = a1;
  *a1 = ((uint32_t)(uintptr_t)&off_2087FE8);
  v3 = *a2;
  v4 = *a2 == nullptr;
  a1[1] = (uint32_t)(uintptr_t)(*a2);
  if ( !v4 )
    __sync_add_and_fetch((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 16) + 4), 1u);
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  return result;
}


// ============================================================================
// Address:   0xf43a20 (size: 137 bytes)
// Symbol:    _ZN6glitch5scene22CShadowVolumeSceneNode13CShadowVolumeC2Ev
// Demangled: glitch::scene::CShadowVolumeSceneNode::CShadowVolume::CShadowVolume(void)
// ============================================================================
// Alternative name is '_ZN6glitch5scene22CShadowVolumeSceneNode13CShadowVolumeC1Ev'
glitch::scene::CShadowVolumeSceneNode::CShadowVolume::Self *glitch::scene::CShadowVolumeSceneNode::CShadowVolume::Construct(
        glitch::scene::CShadowVolumeSceneNode::CShadowVolume::Self *self)
{
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 16) = 0;
  *((uint16_t *)self + 34) = 255;
  *((uint16_t *)self + 35) = 6;
  *((uint16_t *)self + 36) = 0;
  *((uint16_t *)self + 37) = -1;
  *((uint16_t *)self + 38) = 0;
  return self;
}


// ============================================================================
// Address:   0xf43ab0 (size: 105 bytes)
// Symbol:    _ZN6glitch5scene22CShadowVolumeSceneNode11SSilhouetteC2ERKN5boost13intrusive_ptrIKNS0_11CMeshBufferEEE
// Demangled: glitch::scene::CShadowVolumeSceneNode::SSilhouette::SSilhouette(boost::intrusive_ptr<glitch::scene::CMeshBuffer const> const&)
// ============================================================================
// Alternative name is '_ZN6glitch5scene22CShadowVolumeSceneNode11SSilhouetteC1ERKN5boost13intrusive_ptrIKNS0_11CMeshBufferEEE'
volatile int32_t *glitch::scene::CShadowVolumeSceneNode::SSilhouette::Construct(
        uint32_t *a1,
        volatile int32_t **a2)
{
  volatile int32_t *result;

  result = (volatile int32_t *)(glitch::scene::CMeshConnectivity::Construct((int)(uintptr_t)(a1), a2));
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 0;
  a1[11] = 0;
  a1[12] = 0;
  return result;
}


// ============================================================================
// Address:   0xf43b20 (size: 78 bytes)
// Symbol:    _ZN6glitch5scene22CShadowVolumeSceneNode11SSilhouetteD2Ev
// Demangled: glitch::scene::CShadowVolumeSceneNode::SSilhouette::~SSilhouette()
// ============================================================================
// Alternative name is '_ZN6glitch5scene22CShadowVolumeSceneNode11SSilhouetteD1Ev'
void glitch::scene::CShadowVolumeSceneNode::SSilhouette::Destroy(
        glitch::scene::CShadowVolumeSceneNode::SSilhouette::Self *self)
{
  if ( *((uint32_t *)self + 9) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 9));
  if ( *((uint32_t *)self + 6) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 6));
  glitch::scene::CMeshConnectivity::Destroy(self);
}


// ============================================================================
// Address:   0xf43b70 (size: 186 bytes)
// Symbol:    _ZN6glitch5scene22CShadowVolumeSceneNode13CShadowVolumeD2Ev
// Demangled: glitch::scene::CShadowVolumeSceneNode::CShadowVolume::~CShadowVolume()
// ============================================================================
// Alternative name is '_ZN6glitch5scene22CShadowVolumeSceneNode13CShadowVolumeD1Ev'
void glitch::scene::CShadowVolumeSceneNode::CShadowVolume::Destroy(
        glitch::scene::CShadowVolumeSceneNode::CShadowVolume::Self *self)
{
  glitch::video::CVertexStreams::Self *v1;
  glitch::scene::CShadowVolumeSceneNode::SSilhouette::Self *v2;

  if ( *((uint32_t *)self + 12) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 12));
  if ( *((uint32_t *)self + 11) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 11));
  if ( *((uint32_t *)self + 10) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 10));
  v1 = *((glitch::video::CVertexStreams::Self **)self + 9);
  if ( v1 != nullptr && __sync_fetch_and_add((volatile int32_t *)v1, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v1);
    gll_operator_delete_arr((int)(uintptr_t)(v1));
  }
  if ( *((uint32_t *)self + 6) != 0 )
    operator delete[](*((void **)self + 6));
  if ( *((uint32_t *)self + 5) != 0 )
    operator delete[](*((void **)self + 5));
  v2 = *((glitch::scene::CShadowVolumeSceneNode::SSilhouette::Self **)self + 1);
  if ( v2 != nullptr )
  {
    glitch::scene::CShadowVolumeSceneNode::SSilhouette::Destroy(v2);
    operator delete(v2);
  }
}


// ============================================================================
// Address:   0xf43c30 (size: 763 bytes)
// Symbol:    _ZN6glitch5scene22CShadowVolumeSceneNode18getProjectedVertexERKNS_4core8vector3dIfEES6_NS_5video12E_LIGHT_TYPEEb
// Demangled: glitch::scene::CShadowVolumeSceneNode::getProjectedVertex(glitch::core::vector3d<float> const&,glitch::core::vector3d<float> const&,glitch::video::E_LIGHT_TYPE,bool)
// ============================================================================
float *glitch::scene::CShadowVolumeSceneNode::getProjectedVertex(
        float *a1,
        int a2,
        float *a3,
        float *a4,
        int a5,
        char a6)
{
  float *result;
  float v7; // xmm3_4
  float v8; // xmm4_4
  float v9; // xmm2_4
  float v10; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm5_4
  float v13; // xmm6_4
  float *v14;
  float *i;
  float v16; // xmm2_4
  float v17; // xmm1_4
  float v18; // xmm4_4
  float v19; // xmm5_4
  float v20; // xmm3_4
  float v21; // xmm0_4
  float v22; // xmm6_4
  float v23; // xmm0_4
  float v24; // xmm7_4
  float v25; // xmm6_4
  float v26; // xmm5_4
  float v27; // xmm2_4
  float v28; // xmm1_4
  float v29; // xmm0_4
  float v30; // xmm2_4
  float v31; // xmm1_4
  float v32; // xmm5_4
  float v33; // xmm6_4
  float v34; // xmm5_4
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;

  result = a1;
  if ( a5 == 2 )
  {
    v27 = *a3;
    *a1 = *a3;
    v28 = a3[1];
    a1[1] = v28;
    v29 = a3[2];
    a1[2] = v29;
    v30 = v27 - *a4;
    *a1 = v30;
    v31 = v28 - a4[1];
    v35 = v30;
    a1[1] = v31;
    v36 = v31;
    v37 = v29 - a4[2];
    a1[2] = v37;
  }
  else
  {
    v7 = *(float *)(a2 + 336);
    v8 = *a3;
    v9 = *a4 - *a3;
    v10 = a4[1] - a3[1];
    v11 = a4[2] - a3[2];
    if ( a6 != 0 )
    {
      v32 = (float)((float)(v10 * v10) + (float)(v9 * v9)) + (float)(v11 * v11);
      if ( v32 != 0.0 )
      {
        v33 = 1.0 / fsqrt(v32);
        v34 = (float)((float)((float)(v32 * v33) * v33) + -3.0) * (float)(v33 * -0.5);
        v9 = v9 * v34;
        v10 = v10 * v34;
        v11 = v11 * v34;
      }
    }
    *a1 = v8;
    v12 = a3[1];
    a1[1] = v12;
    v13 = a3[2] - (float)(v11 * v7);
    v35 = v8 - (float)(v9 * v7);
    *a1 = v35;
    v36 = v12 - (float)(v10 * v7);
    a1[1] = v36;
    v37 = v13;
    a1[2] = v13;
  }
  v14 = *(float **)(a2 + 292);
  for ( i = *(float **)(a2 + 288); i != v14; i += 4 )
  {
    v16 = *a3;
    v17 = a3[1];
    v18 = v35 - *a3;
    v19 = v36 - v17;
    v20 = v37 - a3[2];
    v40 = a3[2];
    v38 = i[2];
    v39 = i[1];
    v21 = (float)((float)(v39 * (float)(v36 - v17)) + (float)(*i * v18)) + (float)(v38 * v20);
    if ( v21 != 0.0 )
    {
      v22 = (float)-(float)((float)((float)((float)(*i * v16) + (float)(v39 * v17)) + i[3]) + (float)(v38 * v40)) / v21;
      v23 = (float)(v22 * v18) + v16;
      v24 = (float)(v22 * v19) + v17;
      v25 = (float)(v22 * v20) + v40;
      v26 = (float)((float)(v19 * v19) + (float)(v18 * v18)) + (float)(v20 * v20);
      if ( v26 >= (float)((float)((float)((float)(v24 - v17) * (float)(v24 - v17))
                                + (float)((float)(v23 - v16) * (float)(v23 - v16)))
                        + (float)((float)(v25 - v40) * (float)(v25 - v40)))
        && v26 >= (float)((float)((float)((float)(v24 - v36) * (float)(v24 - v36))
                                + (float)((float)(v23 - v35) * (float)(v23 - v35)))
                        + (float)((float)(v25 - v37) * (float)(v25 - v37))) )
      {
        *a1 = v23;
        a1[1] = v24;
        a1[2] = v25;
        v37 = v25;
        v14 = *(float **)(a2 + 292);
        v36 = v24;
        v35 = v23;
      }
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf43f30 (size: 2987 bytes)
// Symbol:    _ZN6glitch5scene22CShadowVolumeSceneNode26createFacingTriangleVolumeERKNS_5video16CPrimitiveStream10SMapBufferIKtEEjRKNS_4core8vector3dIfEENS2_12E_LIGHT_TYPEEPNS1_13CShadowVolumeEb
// Demangled: glitch::scene::CShadowVolumeSceneNode::createFacingTriangleVolume(glitch::video::CPrimitiveStream::SMapBuffer<unsigned short const> const&,unsigned int,glitch::core::vector3d<float> const&,glitch::video::E_LIGHT_TYPE,glitch::scene::CShadowVolumeSceneNode::CShadowVolume *,bool)
// ============================================================================
unsigned int glitch::scene::CShadowVolumeSceneNode::createFacingTriangleVolume(
        int a1,
        int a2,
        int a3,
        float *a4,
        int a5,
        int a6,
        char a7)
{
  int v7;
  int v8;
  int v9;
  float v10; // xmm0_4
  float v11; // xmm1_4
  float v12; // xmm6_4
  unsigned int result;
  int v14;
  int v15;
  int v16;
  float *v17;
  float *v18;
  float v19; // xmm1_4
  float v20; // xmm2_4
  float v21; // xmm4_4
  float v22; // xmm0_4
  float *v23;
  float v24; // xmm0_4
  int v25;
  int v26;
  unsigned int v27;
  int v28;
  int v29;
  float *v30;
  float *v31;
  float *v32;
  int v33;
  float v34; // xmm4_4
  float *v35;
  float v36; // xmm5_4
  float v37; // xmm3_4
  float v38; // xmm2_4
  float v39; // xmm1_4
  float v40; // xmm0_4
  float v41; // xmm7_4
  float v42; // xmm0_4
  float v43; // xmm4_4
  float *v44;
  float v45; // xmm5_4
  float v46; // xmm3_4
  float v47; // xmm2_4
  float v48; // xmm1_4
  float v49; // xmm0_4
  float v50; // xmm7_4
  float v51; // xmm0_4
  float *v52;
  float v53; // xmm5_4
  float v54; // xmm3_4
  float v55; // xmm2_4
  float v56; // xmm1_4
  float v57; // xmm4_4
  float v58; // xmm0_4
  float v59; // xmm7_4
  float v60; // xmm0_4
  int v61;
  int v62;
  int v63;
  int v64;
  int v65;
  unsigned int v66;
  unsigned int v67;
  unsigned int v68;
  int v69;
  uint16_t v70;
  float *v71;
  float v72; // xmm6_4
  float v73; // xmm0_4
  float *v74;
  float *v75;
  int v76;
  int v77;
  float *v78;
  float *v79;
  int v80;
  int v81;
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
  unsigned int v92;
  unsigned int v93;
  int v94;
  void *v95;
  float v96; // xmm1_4
  float v97; // xmm0_4
  typedef int _g4_t_v98;
  typedef unsigned int _g4_t_v99;
  typedef int _g4_t_v100;
  typedef char _g4_t_v101;
  typedef int _g4_t_v102;
  typedef int _g4_t_v103;
  typedef float _g4_t_v104;
  typedef float _g4_t_v105;
  typedef int _g4_t_v106;
  typedef unsigned int _g4_t_v107;
  typedef float _g4_t_v108;
  typedef int _g4_t_v109;
  typedef unsigned int _g4_t_v110;
  typedef unsigned int _g4_t_v111;
  typedef float *_g4_t_v112;
  typedef float _g4_t_v113;
  typedef float _g4_t_v114;
  typedef float _g4_t_v115;
  typedef float _g4_t_v116;
  typedef int _g4_t_v117;
  typedef int _g4_t_v118;
  typedef int _g4_t_v119;
  typedef int _g4_t_v120;
  typedef int _g4_t_v121;
  typedef int _g4_t_v122;
  typedef uint16_t _g4_t_v123;
  typedef int _g4_t_v124;
  typedef uint16_t _g4_t_v125;
  typedef int16_t _g4_t_v126;
  typedef uint16_t _g4_t_v127;
  typedef uint16_t _g4_t_v128;
  typedef unsigned int _g4_t_v129;
  typedef int16_t _g4_t_v130;
  typedef int _g4_t_v131;
  typedef int _g4_t_v132;
  typedef float _g4_t_v133;
  typedef float _g4_t_v134;
  typedef float _g4_t_v135;
  typedef float _g4_t_v136[3];
  typedef float _g4_t_v137[3];
  typedef float _g4_t_v138[3];
  typedef float _g4_t_v139[3];
  typedef float _g4_t_v140[9];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (0u + sizeof(_g4_t_v98)) > _g4_s0 ? (0u + sizeof(_g4_t_v98)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v99)) > _g4_s1 ? (4u + sizeof(_g4_t_v99)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v100)) > _g4_s2 ? (12u + sizeof(_g4_t_v100)) : _g4_s2,
    _g4_s4 = (19u + sizeof(_g4_t_v101)) > _g4_s3 ? (19u + sizeof(_g4_t_v101)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v102)) > _g4_s4 ? (20u + sizeof(_g4_t_v102)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v103)) > _g4_s5 ? (24u + sizeof(_g4_t_v103)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v104)) > _g4_s6 ? (28u + sizeof(_g4_t_v104)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v105)) > _g4_s7 ? (32u + sizeof(_g4_t_v105)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v106)) > _g4_s8 ? (36u + sizeof(_g4_t_v106)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v107)) > _g4_s9 ? (40u + sizeof(_g4_t_v107)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v108)) > _g4_s10 ? (44u + sizeof(_g4_t_v108)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v109)) > _g4_s11 ? (48u + sizeof(_g4_t_v109)) : _g4_s11,
    _g4_s13 = (48u + sizeof(_g4_t_v110)) > _g4_s12 ? (48u + sizeof(_g4_t_v110)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v111)) > _g4_s13 ? (56u + sizeof(_g4_t_v111)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v112)) > _g4_s14 ? (60u + sizeof(_g4_t_v112)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v113)) > _g4_s15 ? (64u + sizeof(_g4_t_v113)) : _g4_s15,
    _g4_s17 = (64u + sizeof(_g4_t_v114)) > _g4_s16 ? (64u + sizeof(_g4_t_v114)) : _g4_s16,
    _g4_s18 = (64u + sizeof(_g4_t_v115)) > _g4_s17 ? (64u + sizeof(_g4_t_v115)) : _g4_s17,
    _g4_s19 = (64u + sizeof(_g4_t_v116)) > _g4_s18 ? (64u + sizeof(_g4_t_v116)) : _g4_s18,
    _g4_s20 = (64u + sizeof(_g4_t_v117)) > _g4_s19 ? (64u + sizeof(_g4_t_v117)) : _g4_s19,
    _g4_s21 = (64u + sizeof(_g4_t_v118)) > _g4_s20 ? (64u + sizeof(_g4_t_v118)) : _g4_s20,
    _g4_s22 = (64u + sizeof(_g4_t_v119)) > _g4_s21 ? (64u + sizeof(_g4_t_v119)) : _g4_s21,
    _g4_s23 = (64u + sizeof(_g4_t_v120)) > _g4_s22 ? (64u + sizeof(_g4_t_v120)) : _g4_s22,
    _g4_s24 = (64u + sizeof(_g4_t_v121)) > _g4_s23 ? (64u + sizeof(_g4_t_v121)) : _g4_s23,
    _g4_s25 = (64u + sizeof(_g4_t_v122)) > _g4_s24 ? (64u + sizeof(_g4_t_v122)) : _g4_s24,
    _g4_s26 = (68u + sizeof(_g4_t_v123)) > _g4_s25 ? (68u + sizeof(_g4_t_v123)) : _g4_s25,
    _g4_s27 = (68u + sizeof(_g4_t_v124)) > _g4_s26 ? (68u + sizeof(_g4_t_v124)) : _g4_s26,
    _g4_s28 = (72u + sizeof(_g4_t_v125)) > _g4_s27 ? (72u + sizeof(_g4_t_v125)) : _g4_s27,
    _g4_s29 = (72u + sizeof(_g4_t_v126)) > _g4_s28 ? (72u + sizeof(_g4_t_v126)) : _g4_s28,
    _g4_s30 = (74u + sizeof(_g4_t_v127)) > _g4_s29 ? (74u + sizeof(_g4_t_v127)) : _g4_s29,
    _g4_s31 = (74u + sizeof(_g4_t_v128)) > _g4_s30 ? (74u + sizeof(_g4_t_v128)) : _g4_s30,
    _g4_s32 = (76u + sizeof(_g4_t_v129)) > _g4_s31 ? (76u + sizeof(_g4_t_v129)) : _g4_s31,
    _g4_s33 = (76u + sizeof(_g4_t_v130)) > _g4_s32 ? (76u + sizeof(_g4_t_v130)) : _g4_s32,
    _g4_s34 = (80u + sizeof(_g4_t_v131)) > _g4_s33 ? (80u + sizeof(_g4_t_v131)) : _g4_s33,
    _g4_s35 = (84u + sizeof(_g4_t_v132)) > _g4_s34 ? (84u + sizeof(_g4_t_v132)) : _g4_s34,
    _g4_s36 = (88u + sizeof(_g4_t_v133)) > _g4_s35 ? (88u + sizeof(_g4_t_v133)) : _g4_s35,
    _g4_s37 = (92u + sizeof(_g4_t_v134)) > _g4_s36 ? (92u + sizeof(_g4_t_v134)) : _g4_s36,
    _g4_s38 = (96u + sizeof(_g4_t_v135)) > _g4_s37 ? (96u + sizeof(_g4_t_v135)) : _g4_s37,
    _g4_s39 = (108u + sizeof(_g4_t_v136)) > _g4_s38 ? (108u + sizeof(_g4_t_v136)) : _g4_s38,
    _g4_s40 = (120u + sizeof(_g4_t_v137)) > _g4_s39 ? (120u + sizeof(_g4_t_v137)) : _g4_s39,
    _g4_s41 = (132u + sizeof(_g4_t_v138)) > _g4_s40 ? (132u + sizeof(_g4_t_v138)) : _g4_s40,
    _g4_s42 = (144u + sizeof(_g4_t_v139)) > _g4_s41 ? (144u + sizeof(_g4_t_v139)) : _g4_s41,
    _g4_s43 = (156u + sizeof(_g4_t_v140)) > _g4_s42 ? (156u + sizeof(_g4_t_v140)) : _g4_s42
  };
  alignas(16) uint8_t _g4_sf[_g4_s43];
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 0u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 4u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 12u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 19u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 20u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 24u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 28u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 32u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 36u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 40u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 44u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 48u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 48u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 56u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 60u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 64u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 64u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 64u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 64u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 64u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 64u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 64u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 64u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 64u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 64u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 68u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 68u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 72u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 72u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 74u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 74u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 76u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 76u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 80u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 84u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 88u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 92u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 96u);
  _g4_t_v136 &v136 = *reinterpret_cast<_g4_t_v136 *>(_g4_sf + 108u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 120u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 132u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 144u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 156u);

  LODWORD(v140[5]) = (uint32_t)(uintptr_t)(&a1);
  v7 = a1;
  v8 = a6;
  v102 = a2;
  v103 = a3;
  v112 = a4;
  v106 = a5;
  v101 = a7;
  if ( *(uint32_t *)(a1 + 304) != 0 )
  {
    v9 = 6 * a3;
    if ( (unsigned int)(6 * a3) <= *(uint32_t *)(a1 + 308) )
      goto LABEL_3;
  }
  else
  {
    v9 = 6 * a3;
  }
  *(uint32_t *)(a1 + 308) = v9;
  v94 = (int)(uintptr_t)(operator new[](2 * v9));
  v95 = *(void **)(v7 + 304);
  *(uint32_t *)(v7 + 304) = v94;
  if ( v95 != nullptr )
    operator delete[](v95);
LABEL_3:
  v10 = *v112;
  v11 = v112[1];
  v12 = v112[2];
  v113 = *v112;
  v133 = *v112;
  v104 = v11;
  v134 = v11;
  v105 = v12;
  v135 = v12;
  if ( v106 == 2 )
  {
    v96 = v10;
    v97 = *(float *)(v7 + 336);
    v133 = v96 * v97;
    v134 = v104 * v97;
    v135 = v97 * v12;
  }
  result = *(uint32_t *)(v8 + 20);
  v111 = result;
  if ( v103 != 0 )
  {
    v14 = v8;
    v109 = 0;
    v15 = 0;
    v107 = 0;
    v16 = v7;
    v98 = v14;
    while ( 1 )
    {
      v69 = *(uint32_t *)(v102 + 4);
      v127 = 2 * *(uint16_t *)(v69 + v15);
      v70 = 2 * *(uint16_t *)(v69 + v15 + 2);
      v123 = v70;
      v125 = 2 * *(uint16_t *)(v69 + v15 + 4);
      if ( v106 == 2 )
      {
        v129 = v70;
        v71 = (float *)(v111 + 12 * v127);
        v72 = v71[1];
        v73 = v71[2];
        v74 = (float *)(v111 + 12 * v70);
        v99 = v125;
        v75 = (float *)(v111 + 12 * v125);
        v24 = (float)((float)((float)((float)((float)(*v75 - *v71) * (float)(v74[2] - v73))
                                    - (float)((float)(v75[2] - v73) * (float)(*v74 - *v71)))
                            * v104)
                    + (float)((float)((float)((float)(v75[2] - v73) * (float)(v74[1] - v72))
                                    - (float)((float)(v74[2] - v73) * (float)(v75[1] - v72)))
                            * v113))
            + (float)((float)((float)((float)(*v74 - *v71) * (float)(v75[1] - v72))
                            - (float)((float)(v74[1] - v72) * (float)(*v75 - *v71)))
                    * v105);
      }
      else
      {
        v17 = (float *)(v111 + 12 * v127);
        v129 = v70;
        v108 = v17[2];
        v18 = (float *)(v111 + 12 * v70);
        v19 = v18[1];
        v20 = *v18 - *v17;
        v21 = v18[2] - v108;
        v22 = v17[1];
        v99 = v125;
        v23 = (float *)(v111 + 12 * v125);
        v24 = (float)((float)((float)(v104 - v22)
                            * (float)((float)((float)(*v23 - *v17) * v21) - (float)((float)(v23[2] - v108) * v20)))
                    + (float)((float)(v113 - *v17)
                            * (float)((float)((float)(v23[2] - v108) * (float)(v19 - v22))
                                    - (float)(v21 * (float)(v23[1] - v22)))))
            + (float)((float)(v105 - v108)
                    * (float)((float)(v20 * (float)(v23[1] - v22)) - (float)((float)(*v23 - *v17) * (float)(v19 - v22))));
      }
      if ( v24 >= 0.0 )
      {
        v25 = 2 * v107;
        *(uint16_t *)(*(uint32_t *)(v16 + 304) + 2 * v25) = v127;
        *(uint16_t *)(*(uint32_t *)(v16 + 304) + 2 * v25 + 2) = v123;
        v26 = 2 * v107 + 2;
        *(uint16_t *)(*(uint32_t *)(v16 + 304) + 2 * v26) = v123;
        *(uint16_t *)(*(uint32_t *)(v16 + 304) + 2 * v26 + 2) = v125;
        v27 = v107;
        v107 += 3;
        v28 = 2 * v27 + 4;
        *(uint16_t *)(*(uint32_t *)(v16 + 304) + 2 * v28) = v125;
        *(uint16_t *)(*(uint32_t *)(v16 + 304) + 2 * v28 + 2) = v127;
        if ( v101 != 0 )
        {
          v29 = *(uint32_t *)(v98 + 20);
          if ( v29 != 0 && *(uint32_t *)(v98 + 24) != 0 )
          {
            v100 = v16;
            glitch::scene::CShadowVolumeSceneNode::getProjectedVertex(
              v136,
              v16,
              (float *)(12 * v127 + v29),
              &v133,
              v106,
              1);
            v30 = (float *)(*(uint32_t *)(v98 + 20) + 12 * (v127 + 1));
            *v30 = v136[0];
            v30[1] = v136[1];
            v30[2] = v136[2];
            glitch::scene::CShadowVolumeSceneNode::getProjectedVertex(
              v137,
              v100,
              (float *)(*(uint32_t *)(v98 + 20) + 12 * v129),
              &v133,
              v106,
              1);
            v31 = (float *)(*(uint32_t *)(v98 + 20) + 12 * (v129 + 1));
            *v31 = v137[0];
            v31[1] = v137[1];
            v31[2] = v137[2];
            glitch::scene::CShadowVolumeSceneNode::getProjectedVertex(
              v138,
              v100,
              (float *)(*(uint32_t *)(v98 + 20) + 12 * v99),
              &v133,
              v106,
              1);
            v32 = (float *)(*(uint32_t *)(v98 + 20) + 12 * (v99 + 1));
            *v32 = v138[0];
            v32[1] = v138[1];
            v32[2] = v138[2];
            v33 = v98;
            v16 = v100;
            v34 = *(float *)(v100 + 344);
            v35 = (float *)(*(uint32_t *)(v98 + 20) + 12 * v127);
            v36 = v35[1];
            v37 = *v35 - v133;
            v38 = v36 - v134;
            v39 = v35[2] - v135;
            v114 = v35[2];
            v40 = (float)((float)(v38 * v38) + (float)(v37 * v37)) + (float)(v39 * v39);
            if ( v40 != 0.0 )
            {
              v41 = 1.0 / fsqrt(v40);
              v33 = v98;
              v42 = (float)((float)((float)(v40 * v41) * v41) + -3.0) * (float)(v41 * -0.5);
              v37 = v37 * v42;
              v38 = v38 * v42;
              v39 = v39 * v42;
            }
            *v35 = (float)(v37 * v34) + *v35;
            v35[1] = (float)(v38 * v34) + v36;
            v35[2] = (float)(v39 * v34) + v114;
            v43 = *(float *)(v100 + 344);
            v44 = (float *)(*(uint32_t *)(v33 + 20) + 12 * v129);
            v45 = v44[1];
            v46 = *v44 - v133;
            v47 = v45 - v134;
            v48 = v44[2] - v135;
            v115 = v44[2];
            v49 = (float)((float)(v47 * v47) + (float)(v46 * v46)) + (float)(v48 * v48);
            if ( v49 != 0.0 )
            {
              v50 = 1.0 / fsqrt(v49);
              v33 = v98;
              v51 = (float)((float)((float)(v49 * v50) * v50) + -3.0) * (float)(v50 * -0.5);
              v46 = v46 * v51;
              v47 = v47 * v51;
              v48 = v48 * v51;
            }
            *v44 = (float)(v46 * v43) + *v44;
            v44[1] = (float)(v47 * v43) + v45;
            v44[2] = (float)(v48 * v43) + v115;
            v52 = (float *)(*(uint32_t *)(v33 + 20) + 12 * v99);
            v53 = v52[1];
            v54 = *v52 - v133;
            v55 = v53 - v134;
            v56 = v52[2] - v135;
            v116 = v52[2];
            v57 = *(float *)(v100 + 344);
            v58 = (float)((float)(v55 * v55) + (float)(v54 * v54)) + (float)(v56 * v56);
            if ( v58 != 0.0 )
            {
              v59 = 1.0 / fsqrt(v58);
              v60 = (float)((float)((float)(v58 * v59) * v59) + -3.0) * (float)(v59 * -0.5);
              v54 = v54 * v60;
              v55 = v55 * v60;
              v56 = v56 * v60;
            }
            *v52 = (float)(v54 * v57) + *v52;
            v52[1] = (float)(v55 * v57) + v53;
            v52[2] = (float)(v56 * v57) + v116;
            v61 = *(uint32_t *)(v98 + 24);
            v117 = *(uint32_t *)(v98 + 28);
            *(uint32_t *)(v98 + 28) = v117 + 1;
            *(uint16_t *)(v61 + 2 * v117) = v127;
            v118 = *(uint32_t *)(v98 + 28);
            v62 = *(uint32_t *)(v98 + 24);
            *(uint32_t *)(v98 + 28) = v118 + 1;
            *(uint16_t *)(v62 + 2 * v118) = v123;
            v119 = *(uint32_t *)(v98 + 28);
            v63 = *(uint32_t *)(v98 + 24);
            *(uint32_t *)(v98 + 28) = v119 + 1;
            *(uint16_t *)(v63 + 2 * v119) = v125;
            v120 = *(uint32_t *)(v98 + 28);
            *(uint32_t *)(v98 + 28) = v120 + 1;
            *(uint16_t *)(*(uint32_t *)(v98 + 24) + 2 * v120) = v127 + 1;
            v121 = *(uint32_t *)(v98 + 28);
            v64 = *(uint32_t *)(v98 + 24);
            *(uint32_t *)(v98 + 28) = v121 + 1;
            *(uint16_t *)(v64 + 2 * v121) = v125 + 1;
            v122 = *(uint32_t *)(v98 + 28);
            v65 = *(uint32_t *)(v98 + 24);
            *(uint32_t *)(v98 + 28) = v122 + 1;
            *(uint16_t *)(v65 + 2 * v122) = v123 + 1;
            v66 = v129;
            if ( v99 <= v129 )
              v66 = v99;
            if ( v66 > *(uint16_t *)(v98 + 74) )
              v66 = *(uint16_t *)(v98 + 74);
            if ( v66 > v127 )
              LOWORD(v66) = v127;
            v67 = v129 + 1;
            *(uint16_t *)(v98 + 74) = v66;
            v68 = *(uint16_t *)(v98 + 76);
            if ( (unsigned int)v127 + 1 >= v129 + 1 )
              v67 = v127 + 1;
            if ( v67 >= v68 )
              v68 = v67;
            if ( v68 < v99 + 1 )
              LOWORD(v68) = v99 + 1;
            *(uint16_t *)(v98 + 76) = v68;
          }
        }
      }
      ++v109;
      v15 += 6;
      if ( v109 == v103 )
        break;
      v113 = *v112;
      v104 = v112[1];
      v105 = v112[2];
    }
    v76 = v16;
    result = v107;
    if ( v107 != 0 )
    {
      v131 = 0;
      v124 = v76;
      do
      {
        v77 = *(uint32_t *)(v124 + 304);
        v110 = *(uint16_t *)(v77 + 4 * v131);
        v128 = *(uint16_t *)(v77 + 4 * v131 + 2);
        v126 = *(uint16_t *)(v77 + 4 * v131);
        v130 = v110 + 1;
        v132 = v128 + 1;
        glitch::scene::CShadowVolumeSceneNode::getProjectedVertex(
          v139,
          v124,
          (float *)(*(uint32_t *)(v98 + 20) + 12 * v110),
          &v133,
          v106,
          v101);
        v78 = (float *)(*(uint32_t *)(v98 + 20) + 12 * (v110 + 1));
        *v78 = v139[0];
        v78[1] = v139[1];
        v78[2] = v139[2];
        glitch::scene::CShadowVolumeSceneNode::getProjectedVertex(
          v140,
          v124,
          (float *)(*(uint32_t *)(v98 + 20) + 12 * v128),
          &v133,
          v106,
          v101);
        v79 = (float *)(*(uint32_t *)(v98 + 20) + 12 * v132);
        *v79 = v140[0];
        v79[1] = v140[1];
        v79[2] = v140[2];
        if ( *(uint32_t *)(v98 + 20) != 0 )
        {
          v80 = *(uint32_t *)(v98 + 24);
          if ( v80 != 0 )
          {
            v81 = *(uint32_t *)(v98 + 28);
            *(uint32_t *)(v98 + 28) = v81 + 1;
            *(uint16_t *)(v80 + 2 * v81) = v126;
            v82 = *(uint32_t *)(v98 + 24);
            v83 = *(uint32_t *)(v98 + 28);
            *(uint32_t *)(v98 + 28) = v83 + 1;
            *(uint16_t *)(v82 + 2 * v83) = v130;
            v84 = *(uint32_t *)(v98 + 28);
            v85 = *(uint32_t *)(v98 + 24);
            *(uint32_t *)(v98 + 28) = v84 + 1;
            *(uint16_t *)(v85 + 2 * v84) = v128;
            v86 = *(uint32_t *)(v98 + 28);
            v87 = *(uint32_t *)(v98 + 24);
            *(uint32_t *)(v98 + 28) = v86 + 1;
            *(uint16_t *)(v87 + 2 * v86) = v128;
            v88 = *(uint32_t *)(v98 + 28);
            v89 = *(uint32_t *)(v98 + 24);
            *(uint32_t *)(v98 + 28) = v88 + 1;
            *(uint16_t *)(v89 + 2 * v88) = v130;
            v90 = *(uint32_t *)(v98 + 28);
            v91 = *(uint32_t *)(v98 + 24);
            *(uint32_t *)(v98 + 28) = v90 + 1;
            *(uint16_t *)(v91 + 2 * v90) = v132;
          }
        }
        v92 = *(uint16_t *)(v98 + 74);
        if ( v110 <= v92 )
          v92 = v110;
        if ( v92 > v128 )
          LOWORD(v92) = v128;
        v93 = v110 + 2;
        *(uint16_t *)(v98 + 74) = v92;
        result = v128 + 2;
        if ( v110 + 2 < *(uint16_t *)(v98 + 76) )
          v93 = *(uint16_t *)(v98 + 76);
        if ( v93 >= result )
          result = v93;
        ++v131;
        *(uint16_t *)(v98 + 76) = result;
      }
      while ( v131 != v107 );
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf44ae0 (size: 17 bytes)
// Symbol:    _ZN6glitch5scene22CShadowVolumeSceneNode13setBiasFactorEf
// Demangled: glitch::scene::CShadowVolumeSceneNode::setBiasFactor(float)
// ============================================================================
glitch::scene::CShadowVolumeSceneNode::Self *glitch::scene::CShadowVolumeSceneNode::setBiasFactor(
        glitch::scene::CShadowVolumeSceneNode::Self *self,
        float a2)
{
  *((float *)self + 86) = a2;
  return self;
}


// ============================================================================
// Address:   0xf44b00 (size: 23 bytes)
// Symbol:    _ZN6glitch5scene22CStereoCameraSceneNode19updateMatricesCacheEv
// Demangled: glitch::scene::CStereoCameraSceneNode::updateMatricesCache(void)
// ============================================================================
glitch::scene::CStereoCameraSceneNode::Self *glitch::scene::CStereoCameraSceneNode::updateMatricesCache(
        glitch::scene::CStereoCameraSceneNode::Self *self)
{
  glitch::scene::CStereoCameraSceneNode::Self *result;

  result = self;
  if ( *((uint8_t *)self + 834) != 0 )
    *((uint8_t *)self + 834) = 0;
  return result;
}


// ============================================================================
// Address:   0xf44b20 (size: 147 bytes)
// Symbol:    _ZN6glitch5scene22CStereoCameraSceneNode14renderInternalEPv
// Demangled: glitch::scene::CStereoCameraSceneNode::renderInternal(void *)
// ============================================================================
uint32_t *glitch::scene::CStereoCameraSceneNode::renderInternal(glitch::scene::CStereoCameraSceneNode::Self *self)
{
  uint32_t *result;
  uint8_t *v2;
  uint32_t *v3;
  uint32_t *v4;

  result = *((uint32_t **)self + 58);
  v2 = (uint8_t *)result[4];
  if ( v2 != nullptr )
  {
    glitch::scene::CStereoCameraSceneNode::updateMatricesCache(self);
    v3 = (uint32_t *)(*(int (**)(glitch::scene::CStereoCameraSceneNode::Self *))(*(uint32_t *)self + 288))(self);
    glitch::video::IVideoDriver::setTransform(v2, 0, v3, 0);
    v4 = (uint32_t *)(*(int (**)(glitch::scene::CStereoCameraSceneNode::Self *))(*(uint32_t *)self + 292))(self);
    return glitch::video::IVideoDriver::setTransform(v2, 1, v4, 0);
  }
  return result;
}


// ============================================================================
// Address:   0xf44bc0 (size: 64 bytes)
// Symbol:    _ZNK6glitch5scene22CStereoCameraSceneNode13getViewMatrixEv
// Demangled: glitch::scene::CStereoCameraSceneNode::getViewMatrix(void)const
// ============================================================================
char *glitch::scene::CStereoCameraSceneNode::getViewMatrix(glitch::scene::CStereoCameraSceneNode::Self *self)
{
  glitch::scene::CStereoCameraSceneNode::updateMatricesCache(self);
  return (char *)self + 64 * *((uint32_t *)self + 274) + 840;
}


// ============================================================================
// Address:   0xf44c00 (size: 64 bytes)
// Symbol:    _ZNK6glitch5scene22CStereoCameraSceneNode19getProjectionMatrixEv
// Demangled: glitch::scene::CStereoCameraSceneNode::getProjectionMatrix(void)const
// ============================================================================
char *glitch::scene::CStereoCameraSceneNode::getProjectionMatrix(glitch::scene::CStereoCameraSceneNode::Self *self)
{
  glitch::scene::CStereoCameraSceneNode::updateMatricesCache(self);
  return (char *)self + 64 * *((uint32_t *)self + 274) + 968;
}


// ============================================================================
// Address:   0xf44c40 (size: 304 bytes)
// Symbol:    _ZN6glitch5scene19CStreamingSceneNode19removeSwappableItemEPNS_9streaming15IFrameSwappableE
// Demangled: glitch::scene::CStreamingSceneNode::removeSwappableItem(glitch::streaming::IFrameSwappable *)
// ============================================================================
int glitch::scene::CStreamingSceneNode::removeSwappableItem(int a1, int a2)
{
  char *v2;
  char *dest;
  int v4;
  int v5;
  uint32_t *v6;
  int result;
  char *v8;
  char *v9;

  v2 = *(char **)(a1 + 292);
  dest = *(char **)(a1 + 288);
  v4 = (v2 - dest) >> 5;
  v5 = (v2 - dest) >> 3;
  if ( v4 > 0 )
  {
    if ( a2 == *((uint32_t *)dest + 1) )
      goto LABEL_18;
    if ( a2 == *((uint32_t *)dest + 3) )
    {
      dest += 8;
      goto LABEL_18;
    }
    if ( a2 == *((uint32_t *)dest + 5) )
    {
      dest += 16;
      goto LABEL_18;
    }
    if ( a2 == *((uint32_t *)dest + 7) )
    {
      v8 = dest + 24;
LABEL_17:
      dest = v8;
      goto LABEL_18;
    }
    while ( 1 )
    {
      --v4;
      v6 = (uint32_t *)(dest + 32);
      dest += 32;
      if ( v4 == 0 )
        break;
      if ( a2 == v6[1] )
        goto LABEL_18;
      v8 = dest + 8;
      if ( a2 != v6[3] )
      {
        v8 = dest + 16;
        if ( a2 != v6[5] )
        {
          v8 = dest + 24;
          if ( a2 != v6[7] )
            continue;
        }
      }
      goto LABEL_17;
    }
    v5 = (v2 - dest) >> 3;
  }
  switch ( v5 )
  {
    case 1:
LABEL_27:
      result = 0;
      if ( a2 != *((uint32_t *)dest + 1) )
        return result;
LABEL_18:
      if ( v2 == dest )
        return 0;
      v9 = dest + 8;
      if ( v2 != dest + 8 && (v2 - v9) >> 3 != 0 )
      {
        memmove(dest, dest + 8, 8 * ((v2 - v9) >> 3));
        v2 = *(char **)(a1 + 292);
      }
      *(uint32_t *)(a1 + 292) = (uint32_t)(uintptr_t)(v2 - 8);
      return 1;
    case 2:
      goto LABEL_25;
    case 3:
      if ( a2 == *((uint32_t *)dest + 1) )
        goto LABEL_18;
      dest += 8;
LABEL_25:
      if ( a2 == *((uint32_t *)dest + 1) )
        goto LABEL_18;
      dest += 8;
      goto LABEL_27;
    default:
      return 0;
  }
}


// ============================================================================
// Address:   0xf44d70 (size: 42 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNode16setRotationPivotERKNS_4core8vector3dIfEE
// Demangled: glitch::scene::CTerrainSceneNode::setRotationPivot(glitch::core::vector3d<float> const&)
// ============================================================================
int glitch::scene::CTerrainSceneNode::setRotationPivot(int a1, uint32_t *a2)
{
  *(uint8_t *)(a1 + 402) = 0;
  *(uint32_t *)(a1 + 292) = *a2;
  *(uint32_t *)(a1 + 296) = a2[1];
  *(uint32_t *)(a1 + 300) = a2[2];
  return a1;
}


// ============================================================================
// Address:   0xf44da0 (size: 9 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNode16loadHeightMapRAWERKN5boost13intrusive_ptrINS_2io9IReadFileEEEiNS_5video6SColorEi
// Demangled: glitch::scene::CTerrainSceneNode::loadHeightMapRAW(boost::intrusive_ptr<glitch::io::IReadFile> const&,int,glitch::video::SColor,int)
// ============================================================================
int glitch::scene::CTerrainSceneNode::loadHeightMapRAW()
{
  return 0;
}


// ============================================================================
// Address:   0xf44db0 (size: 1332 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNode24preRenderLODCalculationsEv
// Demangled: glitch::scene::CTerrainSceneNode::preRenderLODCalculations(void)
// ============================================================================
// bad sp value at call has been detected, the output may be wrong!
int glitch::scene::CTerrainSceneNode::preRenderLODCalculations(int self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_f44db0)((uint32_t)self);
}


// ============================================================================
// Address:   0xf452f0 (size: 32 bytes)
// Symbol:    _ZNK6glitch5scene17CTerrainSceneNode14getBoundingBoxEii
// Demangled: glitch::scene::CTerrainSceneNode::getBoundingBox(int,int)const
// ============================================================================
int glitch::scene::CTerrainSceneNode::getBoundingBox(glitch::scene::CTerrainSceneNode::Self *self, int a2, int a3)
{
  return *((uint32_t *)self + 95) + 56 * (a3 + *((uint32_t *)self + 84) * a2) + 4;
}


// ============================================================================
// Address:   0xf45310 (size: 474 bytes)
// Symbol:    _ZNK6glitch5scene17CTerrainSceneNode22getCurrentLODOfPatchesERSt6vectorIiNS_4core10SAllocatorIiLNS_6memory13E_MEMORY_HINTE0EEEE
// Demangled: glitch::scene::CTerrainSceneNode::getCurrentLODOfPatches(std::vector<int,glitch::core::SAllocator<int,(glitch::memory::E_MEMORY_HINT)0>> &)const
// ============================================================================
int glitch::scene::CTerrainSceneNode::getCurrentLODOfPatches(glitch::scene::CTerrainSceneNode::Self *self, char **a2)
{
  int result;
  char *v3;
  int v4;
  char *v5;
  int v6;
  uint32_t *v7;
  char *v8;
  uint32_t *v9;
  char *v10;
  uint32_t *v11;
  unsigned int v12;
  uint32_t *v13;
  int v14;
  unsigned int v15;
  char *v16;
  char *v17;
  int v18;
  unsigned int v19;
  int v20;
  int i;

  result = 0;
  v3 = *a2;
  a2[1] = *a2;
  v14 = *((uint32_t *)self + 84) * *((uint32_t *)self + 84);
  if ( v14 > 0 )
  {
    v4 = 0;
    for ( i = 0; i != v14; ++i )
    {
      if ( a2[2] == v3 )
      {
        v6 = (v3 - *a2) >> 2;
        v18 = 4;
        v15 = v6;
        if ( v6 != 0 )
        {
          v12 = 2 * v6;
          if ( v15 > v12 || v12 > 0x3FFFFFFF )
            v18 = -4;
          else
            v18 = 8 * v15;
        }
        v13 = (uint32_t *)(*((uint32_t *)self + 95) + v4);
        v20 = sub_4EBDC0(v18);
        v19 = v20 + 4;
        v7 = (uint32_t *)(v20 + 4 * v15);
        if ( v7 != nullptr )
          *v7 = *v13;
        v8 = *a2;
        v16 = *a2;
        if ( *a2 != v3 )
        {
          v9 = (uint32_t *)v20;
          do
          {
            if ( v9 != nullptr )
              *v9 = *(uint32_t *)v8;
            v8 += 4;
            ++v9;
          }
          while ( v8 != v3 );
          v19 = v20 + 4 * ((unsigned int)(v3 - (v16 + 4)) >> 2) + 8;
        }
        v17 = a2[1];
        if ( v17 == v3 )
        {
          v3 = (char *)v19;
        }
        else
        {
          v10 = v3;
          v11 = (uint32_t *)v19;
          do
          {
            if ( v11 != nullptr )
              *v11 = *(uint32_t *)v10;
            v10 += 4;
            ++v11;
          }
          while ( v17 != v10 );
          v3 = (char *)(v19 + 4 * ((unsigned int)(v17 - (v3 + 4)) >> 2) + 4);
        }
        if ( *a2 != nullptr )
          gll_operator_delete_arr((int)(uintptr_t)(*a2));
        a2[1] = v3;
        *a2 = (char *)v20;
        a2[2] = (char *)(v18 + v20);
      }
      else
      {
        v5 = nullptr;
        if ( v3 != nullptr )
        {
          *(uint32_t *)v3 = *(uint32_t *)(*((uint32_t *)self + 95) + v4);
          v5 = a2[1];
        }
        v3 = v5 + 4;
        a2[1] = v5 + 4;
      }
      v4 += 56;
    }
    return (v3 - *a2) >> 2;
  }
  return result;
}


// ============================================================================
// Address:   0xf454f0 (size: 35 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNode13setLODOfPatchEiii
// Demangled: glitch::scene::CTerrainSceneNode::setLODOfPatch(int,int,int)
// ============================================================================
uint32_t *glitch::scene::CTerrainSceneNode::setLODOfPatch(
        glitch::scene::CTerrainSceneNode::Self *self,
        int a2,
        int a3,
        int a4)
{
  uint32_t *result;

  result = (uint32_t *)(*((uint32_t *)self + 95) + 56 * (a3 + *((uint32_t *)self + 84) * a2));
  *result = a4;
  return result;
}


// ============================================================================
// Address:   0xf45520 (size: 56 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNode19overrideLODDistanceEid
// Demangled: glitch::scene::CTerrainSceneNode::overrideLODDistance(int,double)
// ============================================================================
int glitch::scene::CTerrainSceneNode::overrideLODDistance(
        glitch::scene::CTerrainSceneNode::Self *self,
        int a2,
        double a3)
{
  int result;

  result = 0;
  *((uint8_t *)self + 401) = 1;
  if ( a2 >= 0 && a2 < (int32_t)(*((uint32_t *)self + 85)) )
  {
    *(double *)(*((uint32_t *)self + 92) + 8 * a2) = a3 * a3;
    return 1;
  }
  return result;
}


// ============================================================================
// Address:   0xf45560 (size: 666 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNode12scaleTextureEff
// Demangled: glitch::scene::CTerrainSceneNode::scaleTexture(float,float)
// ============================================================================
int glitch::scene::CTerrainSceneNode::scaleTexture(glitch::scene::CTerrainSceneNode::Self *self, float a2, float a3)
{
  int result;
  int v4;
  int v5;
  int v6;
  int v7;
  float v8; // xmm0_4
  float v9; // xmm3_4
  float v10; // xmm4_4
  float v11; // xmm7_4
  float v12; // xmm6_4
  int v13;
  int v14;
  float v15; // xmm0_4
  float v16; // xmm1_4
  float v17; // xmm2_4
  float *v18;
  float *v19;
  int v20;
  float *v21;
  float *v22;
  int v23;
  float *v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;

  result = *((uint32_t *)self + 97);
  if ( (*(uint32_t *)(*(uint32_t *)(result + 8) + 4) & 0xFFFE) != 0 )
  {
    *((float *)self + 111) = a2;
    *((float *)self + 112) = a3;
    v30 = *(uint32_t *)(result + 8);
    v4 = glitch::video::IBuffer::mapInternal(
           *(glitch::video::IBuffer::Self **)(v30 + 36),
           1u,
           0,
           *(uint32_t *)(*(uint32_t *)(v30 + 36) + 20),
           0);
    v28 = 0;
    if ( v4 != 0 )
      v28 = *(uint32_t *)(v30 + 40) + v4;
    v5 = 0;
    v27 = 0;
    v6 = *(uint32_t *)(*((uint32_t *)self + 97) + 8);
    if ( (*(uint8_t *)(v6 + 4) & 4) != 0 )
    {
      v5 = v6 + 52;
      v26 = *(uint32_t *)(*((uint32_t *)self + 97) + 8);
      v25 = glitch::video::IBuffer::mapInternal(
              *(glitch::video::IBuffer::Self **)(v6 + 52),
              1u,
              0,
              *(uint32_t *)(*(uint32_t *)(v6 + 52) + 20),
              0);
      if ( v25 != 0 )
        v27 = *(uint32_t *)(v26 + 56) + v25;
    }
    v7 = *((uint32_t *)self + 65);
    v8 = (float)(v7 - 1);
    v9 = a2 / v8;
    v10 = a3 / v8;
    if ( v7 > 0 )
    {
      v11 = 0.0;
      v29 = 0;
      v12 = 0.0;
      v13 = 0;
      do
      {
        v14 = 0;
        v15 = 1.0 - v12;
        v16 = 0.0;
        if ( v27 != 0 )
        {
          if ( a3 == 0.0 )
          {
            do
            {
              ++v14;
              v21 = (float *)(v28 + v13 * *(uint16_t *)(v30 + 50));
              v21[1] = v16;
              *v21 = v15;
              v22 = (float *)(v27 + v13 * *(uint16_t *)(v5 + 14));
              v22[1] = v16;
              ++v13;
              *v22 = v15;
              v20 = *((uint32_t *)self + 65);
              v16 = v16 + v9;
            }
            while ( v14 < v20 );
          }
          else
          {
            v17 = 0.0;
            do
            {
              ++v14;
              v18 = (float *)(v28 + v13 * *(uint16_t *)(v30 + 50));
              v18[1] = v16;
              v16 = v16 + v9;
              *v18 = v15;
              v19 = (float *)(v27 + v13 * *(uint16_t *)(v5 + 14));
              v19[1] = v17;
              ++v13;
              *v19 = 1.0 - v11;
              v20 = *((uint32_t *)self + 65);
              v17 = v17 + v10;
            }
            while ( v14 < v20 );
          }
        }
        else
        {
          do
          {
            ++v14;
            v23 = v13 * *(uint16_t *)(v30 + 50);
            ++v13;
            v24 = (float *)(v28 + v23);
            v24[1] = v16;
            v16 = v16 + v9;
            *v24 = v15;
            v20 = *((uint32_t *)self + 65);
          }
          while ( v14 < v20 );
        }
        ++v29;
        v12 = v12 + v9;
        v11 = v11 + v10;
      }
      while ( v20 > v29 && v20 > 0 );
    }
    if ( v27 != 0 )
      glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v5);
    result = v28;
    if ( v28 != 0 )
      return glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)(v30 + 36));
  }
  return result;
}


// ============================================================================
// Address:   0xf45800 (size: 337 bytes)
// Symbol:    _ZNK6glitch5scene17CTerrainSceneNode8getIndexEiiijj
// Demangled: glitch::scene::CTerrainSceneNode::getIndex(int,int,int,unsigned int,unsigned int)const
// ============================================================================
unsigned int glitch::scene::CTerrainSceneNode::getIndex(
        glitch::scene::CTerrainSceneNode::Self *self,
        int a2,
        int a3,
        int a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v6;
  unsigned int v7;
  uint32_t *v8;
  int *v9;
  int v10;
  unsigned int v11;
  uint32_t *v12;
  int *v13;
  int v14;
  unsigned int v15;
  uint32_t *v17;
  int *v18;
  int *v19;
  int *v20;
  int v21;

  v6 = a6;
  v7 = a5;
  if ( a6 != 0 )
  {
    v11 = *((uint32_t *)self + 83);
    if ( v11 == a6 )
    {
      v19 = (int *)(56 * a4 + *((uint32_t *)self + 95));
      v20 = (int *)v19[11];
      if ( v20 != nullptr )
      {
        v21 = *v20;
        if ( *v19 < *v20 && (((1 << v21) - 1) & a5) != 0 )
          v7 = -(1 << v21) & a5;
      }
    }
  }
  else
  {
    v8 = (uint32_t *)(*((uint32_t *)self + 95) + 56 * a4);
    v9 = (int *)v8[10];
    if ( v9 != nullptr )
    {
      v10 = *v9;
      if ( (int32_t)*v8 < v10 && (((1 << v10) - 1) & a5) != 0 )
        v7 = -(1 << v10) & a5;
    }
    v11 = *((uint32_t *)self + 83);
  }
  if ( v7 != 0 )
  {
    if ( v11 != v7 )
      goto LABEL_12;
    v17 = (uint32_t *)(*((uint32_t *)self + 95) + 56 * a4);
    v18 = (int *)v17[12];
    if ( v18 == nullptr )
      goto LABEL_12;
    v14 = *v18;
    if ( (int32_t)*v17 >= v14 )
      goto LABEL_12;
  }
  else
  {
    v12 = (uint32_t *)(*((uint32_t *)self + 95) + 56 * a4);
    v13 = (int *)v12[13];
    if ( v13 == nullptr )
      goto LABEL_12;
    v14 = *v13;
    if ( (int32_t)*v12 >= v14 )
      goto LABEL_12;
  }
  if ( (((1 << v14) - 1) & a6) != 0 )
    v6 = -(1 << v14) & a6;
LABEL_12:
  v15 = *((uint32_t *)self + 82);
  if ( v6 >= v15 )
    v6 = v11;
  if ( v7 >= v15 )
    v7 = v11;
  return a2 * v11 + *((uint32_t *)self + 65) * (v11 * a3 + v6) + v7;
}


// ============================================================================
// Address:   0xf45960 (size: 358 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNode13smoothTerrainERKN5boost13intrusive_ptrINS0_11CMeshBufferEEEi
// Demangled: glitch::scene::CTerrainSceneNode::smoothTerrain(boost::intrusive_ptr<glitch::scene::CMeshBuffer> const&,int)
// ============================================================================
int glitch::scene::CTerrainSceneNode::smoothTerrain(
        glitch::scene::CTerrainSceneNode::Self *self,
        const boost::intrusive_ptr<glitch::scene::CMeshBuffer> *a2,
        int a3)
{
  int v3;
  int v4;
  int result;
  int v6;
  int i;
  int v8;
  int v9;
  float v10; // xmm1_4
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;

  v17 = *(uint32_t *)(*(uint32_t *)a2 + 8);
  v3 = glitch::video::IBuffer::mapInternal(
         *(glitch::video::IBuffer::Self **)(v17 + 20),
         2u,
         0,
         *(uint32_t *)(*(uint32_t *)(v17 + 20) + 20),
         0);
  v4 = 0;
  if ( v3 != 0 )
    v4 = *(uint32_t *)(v17 + 24) + v3;
  result = a3;
  if ( a3 > 0 )
  {
    v16 = 0;
    v6 = *((uint32_t *)self + 65);
    do
    {
      if ( v6 > 2 )
      {
        v14 = v6;
        v15 = 1;
        do
        {
          for ( i = v14 + 1; ; i = v9 )
          {
            v8 = *(uint16_t *)(v17 + 34);
            v9 = i + 1;
            v10 = *(float *)(v4 + v8 * (i - v6) + 4);
            v11 = (i + 1) * v8;
            v13 = v8 * i;
            v12 = i - 1;
            result = 1 - v14 + i;
            *(float *)(v4 + v13 + 4) = (float)((float)((float)(*(float *)(v4 + v11 + 4) + *(float *)(v4 + v12 * v8 + 4))
                                                     + v10)
                                             + v10)
                                     * 0.25;
            v6 = *((uint32_t *)self + 65);
            if ( v6 - 1 <= result )
              break;
          }
          v14 += v6;
          ++v15;
        }
        while ( v6 - 1 > v15 && v6 > 2 );
      }
      ++v16;
    }
    while ( v16 != a3 );
  }
  if ( v4 != 0 )
    return glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)(v17 + 20));
  return result;
}


// ============================================================================
// Address:   0xf45ad0 (size: 2958 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNode16calculateNormalsERKN5boost13intrusive_ptrINS0_11CMeshBufferEEE
// Demangled: glitch::scene::CTerrainSceneNode::calculateNormals(boost::intrusive_ptr<glitch::scene::CMeshBuffer> const&)
// ============================================================================
int glitch::scene::CTerrainSceneNode::calculateNormals(
        glitch::scene::CTerrainSceneNode::Self *self,
        const boost::intrusive_ptr<glitch::scene::CMeshBuffer> *a2)
{
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  float *v8;
  float *v9;
  float v10; // xmm6_4
  float v11; // xmm4_4
  float *v12;
  float v13; // xmm5_4
  float v14; // xmm7_4
  float v15; // xmm4_4
  float v16; // xmm6_4
  float v17; // xmm5_4
  float v18; // xmm4_4
  float v19; // xmm7_4
  float v20; // xmm4_4
  float v21; // xmm7_4
  float v22; // xmm6_4
  float *v23;
  float v24; // xmm2_4
  float v25; // xmm4_4
  float v26; // xmm3_4
  float v27; // xmm1_4
  float v28; // xmm2_4
  float v29; // xmm3_4
  float v30; // xmm4_4
  float v31; // xmm5_4
  float v32; // xmm4_4
  float v33; // xmm3_4
  float v34; // xmm2_4
  float v35; // xmm1_4
  float v36; // xmm4_4
  float v37; // xmm5_4
  float v38; // xmm4_4
  float *v39;
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  float *v45;
  float *v46;
  float v47; // xmm2_4
  float v48; // xmm3_4
  float v49; // xmm4_4
  float v50; // xmm7_4
  float *v51;
  float v52; // xmm1_4
  float v53; // xmm4_4
  float v54; // xmm6_4
  float v55; // xmm5_4
  float v56; // xmm2_4
  float v57; // xmm3_4
  float v58; // xmm1_4
  float v59; // xmm7_4
  float v60; // xmm1_4
  float *v61;
  float v62; // xmm1_4
  float v63; // xmm6_4
  float v64; // xmm5_4
  float v65; // xmm4_4
  float v66; // xmm7_4
  float v67; // xmm4_4
  int v68;
  float *v69;
  float v70; // xmm6_4
  float v71; // xmm4_4
  float *v72;
  float v73; // xmm7_4
  float v74; // xmm5_4
  float v75; // xmm4_4
  float *v76;
  float v77; // xmm5_4
  float v78; // xmm7_4
  float v79; // xmm4_4
  float v80; // xmm6_4
  float v81; // xmm5_4
  float v82; // xmm4_4
  float v83; // xmm7_4
  float v84; // xmm4_4
  float v85; // xmm7_4
  float v86; // xmm6_4
  float *v87;
  float v88; // xmm2_4
  float v89; // xmm4_4
  float v90; // xmm3_4
  float v91; // xmm1_4
  float v92; // xmm2_4
  float v93; // xmm3_4
  float v94; // xmm4_4
  float v95; // xmm5_4
  float v96; // xmm4_4
  float *v97;
  float v98; // xmm6_4
  float v99; // xmm4_4
  float *v100;
  float v101; // xmm7_4
  float v102; // xmm5_4
  float v103; // xmm4_4
  float *v104;
  float v105; // xmm5_4
  float v106; // xmm7_4
  float v107; // xmm4_4
  float v108; // xmm6_4
  float v109; // xmm5_4
  float v110; // xmm4_4
  float v111; // xmm7_4
  float v112; // xmm4_4
  float v113; // xmm7_4
  float v114; // xmm6_4
  float *v115;
  float v116; // xmm2_4
  float v117; // xmm4_4
  float v118; // xmm3_4
  float v119; // xmm1_4
  float v120; // xmm2_4
  float v121; // xmm3_4
  float v122; // xmm4_4
  float v123; // xmm5_4
  float v124; // xmm4_4
  int v125;
  float v126;
  float v127;
  float v128;
  float v129;
  int v130;
  float v131;
  float v132;
  float v133;
  float v134;
  float v135;
  float v136;
  float v137;
  float v138;
  float v139;
  float v140;
  float v141;
  float v142;
  float v143;
  float v144;
  int v145;
  float v146;
  float v147;
  float v148;
  int v149;
  float v150;
  float v151;
  int v152;
  int v153;
  float v154;
  float v155;
  float v156;
  float v157;
  float v158;
  int v159;
  float v160;
  int v161;
  int v162;
  int v163;
  float v164;
  int v165;
  int v166;
  float v167;
  int v168;

  result = *(uint32_t *)(*(uint32_t *)a2 + 8);
  v168 = result;
  if ( (*(uint8_t *)(result + 6) & 1) == 0 )
    return result;
  v163 = result + 20;
  v3 = 0;
  v4 = glitch::video::IBuffer::mapInternal(
         *(glitch::video::IBuffer::Self **)(result + 20),
         2u,
         0,
         *(uint32_t *)(*(uint32_t *)(result + 20) + 20),
         0);
  if ( v4 != 0 )
    v3 = *(uint32_t *)(v168 + 24) + v4;
  v161 = *(uint32_t *)(*(uint32_t *)a2 + 8)
       + 16 * (uint8_t)(*(uint8_t *)(*(uint32_t *)(*(uint32_t *)a2 + 8) + 12) + 1)
       + 20;
  result = glitch::video::IBuffer::mapInternal(
             *(glitch::video::IBuffer::Self **)v161,
             2u,
             0,
             *(uint32_t *)(*(uint32_t *)v161 + 20),
             0);
  v162 = 0;
  if ( result != 0 )
  {
    result += *(uint32_t *)(v161 + 4);
    v162 = result;
  }
  v149 = 0;
  v5 = *((uint32_t *)self + 65);
  if ( v5 > 0 )
  {
    while ( v5 <= 0 )
    {
      result = v149 + 1;
      v166 = v149 + 1;
LABEL_46:
      v149 = v166;
      if ( v166 >= v5 )
        goto LABEL_47;
    }
    result = 0;
    v166 = v149 + 1;
    while ( result > 0 )
    {
      if ( v149 <= 0 )
      {
LABEL_29:
        v35 = 0.0;
        v34 = 0.0;
        v33 = 0.0;
        v41 = 0;
        v40 = v5 - 1;
        goto LABEL_24;
      }
      v42 = result + v5 * (v149 - 1);
      v43 = *(uint16_t *)(v163 + 14);
      v44 = v43 * (v42 - 1);
      v45 = (float *)(v3 + v43 * v42);
      v46 = (float *)(v3 + v44);
      v47 = v46[1];
      v48 = v45[1] - v47;
      v49 = v46[2];
      v50 = *v45 - *v46;
      v130 = result + v5 * v149;
      v135 = *v46;
      v51 = (float *)(v3 + v43 * v130);
      v52 = v45[2] - v49;
      v146 = v49;
      v53 = v51[1] - v47;
      v54 = *v51 - v135;
      v140 = v47;
      v55 = v51[2] - v146;
      v127 = (float)(v53 * v50) - (float)(v54 * v48);
      v56 = (float)(v54 * v52) - (float)(v50 * v55);
      v57 = (float)(v48 * v55) - (float)(v52 * v53);
      v58 = (float)((float)(v56 * v56) + (float)(v57 * v57)) + (float)(v127 * v127);
      if ( v58 != 0.0 )
      {
        v59 = 1.0 / fsqrt(v58);
        v60 = (float)((float)((float)(v58 * v59) * v59) + -3.0) * (float)(v59 * -0.5);
        v57 = v57 * v60;
        v56 = v56 * v60;
        v127 = v60 * v127;
      }
      v61 = (float *)(v3 + v43 * (v130 - 1));
      v131 = *v61 - v135;
      v136 = v61[1] - v140;
      v141 = v61[2] - v146;
      v62 = (float)(v131 * v53) - (float)(v136 * v54);
      v63 = (float)(v54 * v141) - (float)(v131 * v55);
      v64 = (float)(v55 * v136) - (float)(v53 * v141);
      v65 = (float)((float)(v63 * v63) + (float)(v64 * v64)) + (float)(v62 * v62);
      if ( v65 != 0.0 )
      {
        v66 = 1.0 / fsqrt(v65);
        v67 = (float)((float)((float)(v65 * v66) * v66) + -3.0) * (float)(v66 * -0.5);
        v64 = v64 * v67;
        v63 = v63 * v67;
        v62 = v62 * v67;
      }
      v40 = v5 - 1;
      v33 = v57 + v64;
      v34 = v56 + v63;
      v35 = v62 + v127;
      v145 = 4;
      v41 = 2;
      if ( v5 - 1 > result )
        goto LABEL_35;
LABEL_24:
      if ( v40 > v149 )
      {
        if ( v40 > result )
        {
          v125 = result + v5 * v149;
          v152 = *(uint16_t *)(v163 + 14);
          v97 = (float *)(v3 + v152 * (v125 + 1));
          v98 = v97[1];
          v155 = *v97;
          v99 = v97[2];
          v6 = v125;
          v165 = result + v5 * v166;
          v100 = (float *)(v3 + v125 * v152);
          v160 = v99;
          v101 = *v100;
          v102 = v100[1];
          v103 = v100[2];
          v104 = (float *)(v3 + v152 * (v165 + 1));
          v158 = v98;
          v105 = v102 - v98;
          v106 = v101 - v155;
          v107 = v103 - v160;
          v138 = *v104 - v155;
          v143 = v104[1] - v98;
          v147 = v104[2] - v160;
          v133 = (float)(v143 * v106) - (float)(v138 * v105);
          v108 = (float)(v138 * v107) - (float)(v106 * v147);
          v109 = (float)(v105 * v147) - (float)(v107 * v143);
          v110 = (float)((float)(v108 * v108) + (float)(v109 * v109)) + (float)(v133 * v133);
          if ( v110 != 0.0 )
          {
            v111 = 1.0 / fsqrt(v110);
            v112 = (float)((float)((float)(v110 * v111) * v111) + -3.0) * (float)(v111 * -0.5);
            v109 = v109 * v112;
            v108 = v108 * v112;
            v133 = v112 * v133;
          }
          v113 = v108 + v34;
          v114 = v133 + v35;
          v115 = (float *)(v3 + v152 * v165);
          v116 = *v115 - v155;
          v117 = v115[1] - v158;
          v167 = v109 + v33;
          v118 = v115[2] - v160;
          v119 = (float)(v138 * v117) - (float)(v143 * v116);
          v120 = (float)(v116 * v147) - (float)(v138 * v118);
          v121 = (float)(v118 * v143) - (float)(v117 * v147);
          v122 = (float)((float)(v120 * v120) + (float)(v121 * v121)) + (float)(v119 * v119);
          if ( v122 != 0.0 )
          {
            v123 = 1.0 / fsqrt(v122);
            v124 = (float)((float)((float)(v122 * v123) * v123) + -3.0) * (float)(v123 * -0.5);
            v121 = v121 * v124;
            v120 = v120 * v124;
            v119 = v119 * v124;
          }
          v33 = v121 + v167;
          v34 = v120 + v113;
          v41 += 2;
          v35 = v119 + v114;
        }
        else
        {
          v6 = result + v5 * v149;
          v125 = v6;
        }
        if ( result > 0 )
        {
          v7 = *(uint16_t *)(v163 + 14);
          v153 = result + v166 * v5;
          v8 = (float *)(v3 + v7 * (v125 - 1));
          v9 = (float *)(v3 + v7 * v153);
          v10 = v8[1];
          v139 = *v8;
          v11 = v8[2];
          v12 = (float *)(v3 + v7 * v125);
          v13 = v12[1] - v10;
          v144 = v10;
          v150 = v11;
          v14 = *v12 - v139;
          v148 = *v9 - v139;
          v15 = v12[2] - v11;
          v129 = v9[1] - v10;
          v134 = v9[2] - v150;
          v126 = (float)(v129 * v14) - (float)(v148 * v13);
          v16 = (float)(v148 * v15) - (float)(v14 * v134);
          v17 = (float)(v13 * v134) - (float)(v15 * v129);
          v18 = (float)((float)(v16 * v16) + (float)(v17 * v17)) + (float)(v126 * v126);
          if ( v18 != 0.0 )
          {
            v19 = 1.0 / fsqrt(v18);
            v20 = (float)((float)((float)(v18 * v19) * v19) + -3.0) * (float)(v19 * -0.5);
            v17 = v17 * v20;
            v16 = v16 * v20;
            v126 = v20 * v126;
          }
          v21 = v16 + v34;
          v156 = v17 + v33;
          v22 = v126 + v35;
          v23 = (float *)(v3 + v7 * (v153 - 1));
          v24 = *v23 - v139;
          v25 = v23[1] - v144;
          v26 = v23[2] - v150;
          v27 = (float)(v148 * v25) - (float)(v129 * v24);
          v28 = (float)(v24 * v134) - (float)(v148 * v26);
          v29 = (float)(v26 * v129) - (float)(v25 * v134);
          v30 = (float)((float)(v28 * v28) + (float)(v29 * v29)) + (float)(v27 * v27);
          if ( v30 != 0.0 )
          {
            v31 = 1.0 / fsqrt(v30);
            v32 = (float)((float)((float)(v30 * v31) * v31) + -3.0) * (float)(v31 * -0.5);
            v29 = v29 * v32;
            v28 = v28 * v32;
            v27 = v27 * v32;
          }
          v33 = v29 + v156;
          v34 = v28 + v21;
          v35 = v27 + v22;
LABEL_18:
          v36 = (float)((float)(v34 * v34) + (float)(v33 * v33)) + (float)(v35 * v35);
          if ( v36 != 0.0 )
          {
            v37 = 1.0 / fsqrt(v36);
            v38 = (float)((float)((float)(v36 * v37) * v37) + -3.0) * (float)(v37 * -0.5);
            v33 = v33 * v38;
            v34 = v34 * v38;
            v35 = v35 * v38;
          }
          goto LABEL_20;
        }
      }
      else
      {
        v6 = result + v149 * v5;
      }
      if ( v41 != 0 )
        goto LABEL_18;
      v35 = 0.0;
      v33 = 0.0;
      v34 = 1.0;
LABEL_20:
      ++result;
      v39 = (float *)(v162 + v6 * *(uint16_t *)(v161 + 14));
      *v39 = v33;
      v39[1] = v34;
      v39[2] = v35;
      v5 = *((uint32_t *)self + 65);
      if ( v5 <= result )
        goto LABEL_46;
    }
    if ( v149 <= 0 )
      goto LABEL_29;
    v40 = v5 - 1;
    v41 = 0;
    v145 = 2;
    v35 = 0.0;
    v34 = 0.0;
    v33 = 0.0;
    if ( v5 - 1 <= result )
      goto LABEL_24;
LABEL_35:
    v68 = *(uint16_t *)(v163 + 14);
    v69 = (float *)(v3 + v68 * (result + v5 * (v149 - 1)));
    v70 = v69[1];
    v151 = *v69;
    v71 = v69[2];
    v159 = result + v5 * v149;
    v72 = (float *)(v3 + v68 * (result + v5 * (v149 - 1) + 1));
    v157 = v71;
    v73 = *v72;
    v74 = v72[1];
    v75 = v72[2];
    v76 = (float *)(v3 + v68 * (v159 + 1));
    v154 = v70;
    v77 = v74 - v70;
    v78 = v73 - v151;
    v79 = v75 - v157;
    v132 = *v76 - v151;
    v137 = v76[1] - v70;
    v142 = v76[2] - v157;
    v128 = (float)(v137 * v78) - (float)(v132 * v77);
    v80 = (float)(v132 * v79) - (float)(v78 * v142);
    v81 = (float)(v77 * v142) - (float)(v79 * v137);
    v82 = (float)((float)(v80 * v80) + (float)(v81 * v81)) + (float)(v128 * v128);
    if ( v82 != 0.0 )
    {
      v83 = 1.0 / fsqrt(v82);
      v84 = (float)((float)((float)(v82 * v83) * v83) + -3.0) * (float)(v83 * -0.5);
      v81 = v81 * v84;
      v80 = v80 * v84;
      v128 = v84 * v128;
    }
    v85 = v80 + v34;
    v86 = v128 + v35;
    v87 = (float *)(v3 + v159 * v68);
    v88 = *v87 - v151;
    v89 = v87[1] - v154;
    v164 = v81 + v33;
    v90 = v87[2] - v157;
    v91 = (float)(v132 * v89) - (float)(v137 * v88);
    v92 = (float)(v88 * v142) - (float)(v132 * v90);
    v93 = (float)(v90 * v137) - (float)(v89 * v142);
    v94 = (float)((float)(v92 * v92) + (float)(v93 * v93)) + (float)(v91 * v91);
    if ( v94 != 0.0 )
    {
      v95 = 1.0 / fsqrt(v94);
      v96 = (float)((float)((float)(v94 * v95) * v95) + -3.0) * (float)(v95 * -0.5);
      v93 = v93 * v96;
      v92 = v92 * v96;
      v91 = v91 * v96;
    }
    v33 = v93 + v164;
    v34 = v92 + v85;
    v41 = v145;
    v35 = v91 + v86;
    goto LABEL_24;
  }
LABEL_47:
  if ( v162 != 0 )
    result = glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v161);
  if ( v3 != 0 )
    return glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)(v168 + 20));
  return result;
}


// ============================================================================
// Address:   0xf46660 (size: 272 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNode13createPatchesEv
// Demangled: glitch::scene::CTerrainSceneNode::createPatches(void)
// ============================================================================
uint32_t *glitch::scene::CTerrainSceneNode::createPatches(glitch::scene::CTerrainSceneNode::Self *self)
{
  int v1;
  void *v2;
  int v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  int v8;
  uint32_t *v10;

  v1 = (*((uint32_t *)self + 65) - 1) / *((uint32_t *)self + 83);
  v2 = *((void **)self + 95);
  *((uint32_t *)self + 84) = v1;
  if ( v2 != nullptr )
  {
    operator delete[](v2);
    v1 = *((uint32_t *)self + 84);
  }
  v3 = v1 * v1;
  v4 = (uint32_t *)operator new[](56 * v1 * v1);
  v10 = v4;
  if ( v3 != 0 )
  {
    v5 = v4 + 2;
    v6 = v4 + 6;
    v7 = v4 + 7;
    v8 = 0;
    do
    {
      ++v8;
      *v4 = -1;
      *(v5 - 1) = 2139095039;
      *v5 = 2139095039;
      v5[1] = 2139095039;
      *(v6 - 2) = -8388609;
      *(v6 - 1) = -8388609;
      *v6 = -8388609;
      v5 += 14;
      *v7 = 0;
      v7[1] = 0;
      v7[2] = 0;
      v6 += 14;
      v4[10] = 0;
      v4[11] = 0;
      v4[12] = 0;
      v4[13] = 0;
      v7 += 14;
      v4 += 14;
    }
    while ( v3 != v8 );
  }
  *((uint32_t *)self + 95) = (uint32_t)(uintptr_t)(v10);
  return v10;
}


// ============================================================================
// Address:   0xf46770 (size: 1365 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNode18calculatePatchDataEv
// Demangled: glitch::scene::CTerrainSceneNode::calculatePatchData(void)
// ============================================================================
int glitch::scene::CTerrainSceneNode::calculatePatchData(glitch::scene::CTerrainSceneNode::Self *self)
{
  int v1;
  int v2;
  int result;
  int v4;
  int v5;
  uint32_t *v6;
  int v7;
  int v8;
  int v9;
  int i;
  int j;
  float *v12;
  float *v13;
  float v14; // xmm2_4
  float v15; // xmm0_4
  float v16; // xmm1_4
  float v17; // xmm7_4
  float *v18;
  float v19; // xmm2_4
  float v20; // xmm0_4
  float v21; // xmm1_4
  float v22; // xmm6_4
  float v23; // xmm5_4
  float v24; // xmm4_4
  float v25; // xmm3_4
  float v26; // xmm2_4
  float v27; // xmm0_4
  float v28; // xmm1_4
  float v29; // xmm0_4
  float v30; // xmm2_4
  int v31;
  int v32;
  bool v33;
  float v34; // xmm2_4
  float v35; // xmm1_4
  float v36; // xmm0_4
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  float v42;
  int v43;
  int v44;

  v1 = *((uint32_t *)self + 97);
  *((uint32_t *)self + 86) = 1232348158;
  *((uint32_t *)self + 87) = 1232348158;
  *((uint32_t *)self + 88) = 1232348158;
  *((uint32_t *)self + 89) = -915135490;
  *((uint32_t *)self + 90) = -915135490;
  *((uint32_t *)self + 91) = -915135490;
  v44 = *(uint32_t *)(v1 + 8);
  v2 = glitch::video::IBuffer::mapInternal(
         *(glitch::video::IBuffer::Self **)(v44 + 20),
         0,
         0,
         *(uint32_t *)(*(uint32_t *)(v44 + 20) + 20),
         0);
  v38 = 0;
  if ( v2 != 0 )
    v38 = *(uint32_t *)(v44 + 24) + v2;
  result = *((uint32_t *)self + 84);
  if ( result > 0 )
  {
    v41 = 0;
    v4 = 0;
    while ( 1 )
    {
      v40 = v41 + 1;
      v39 = 0;
      v43 = v4 - 1;
      if ( result > 0 )
        break;
LABEL_56:
      v4 = ++v41;
      if ( result <= v40 )
        goto LABEL_57;
    }
    while ( 1 )
    {
      v5 = 56 * (v41 * result + v39);
      *(uint32_t *)(*((uint32_t *)self + 95) + v5) = 0;
      v6 = (uint32_t *)(*((uint32_t *)self + 95) + v5);
      v6[1] = 1900671690;
      v6[2] = 1900671690;
      v6[3] = 1900671690;
      v6[4] = -246811958;
      v6[5] = -246811958;
      v6[6] = -246811958;
      v7 = *((uint32_t *)self + 83);
      v8 = v7 * v41;
      v37 = v39 + 1;
      v9 = v7;
      if ( v7 * v41 <= v7 * v40 )
      {
        for ( i = *((uint32_t *)self + 83); ; i = v9 )
        {
          for ( j = v39 * i; v9 * v37 >= j; ++j )
          {
            v12 = (float *)(v38 + *(uint16_t *)(v44 + 34) * (j + *((uint32_t *)self + 65) * v8));
            v13 = (float *)(v5 + *((uint32_t *)self + 95));
            v14 = *v12;
            v15 = v12[2];
            v16 = v12[1];
            if ( *v12 > v13[4] )
              v13[4] = v14;
            if ( v16 > v13[5] )
              v13[5] = v16;
            if ( v15 > v13[6] )
              v13[6] = v15;
            if ( v14 < v13[1] )
              v13[1] = v14;
            if ( v16 < v13[2] )
              v13[2] = v16;
            if ( v15 < v13[3] )
              v13[3] = v15;
            v9 = *((uint32_t *)self + 83);
          }
          if ( v9 * v40 < ++v8 )
            break;
        }
      }
      v17 = *((float *)self + 89);
      v18 = (float *)(*((uint32_t *)self + 95) + v5);
      v19 = v18[4];
      v20 = v18[6];
      v21 = v18[5];
      if ( v19 > v17 )
      {
        *((float *)self + 89) = v19;
        v17 = v19;
      }
      v22 = *((float *)self + 90);
      if ( v21 > v22 )
      {
        *((float *)self + 90) = v21;
        v22 = v21;
      }
      v42 = *((float *)self + 91);
      if ( v20 > v42 )
      {
        *((float *)self + 91) = v20;
        v42 = v20;
      }
      v23 = *((float *)self + 86);
      if ( v23 > v19 )
      {
        *((float *)self + 86) = v19;
        v23 = v19;
      }
      v24 = *((float *)self + 87);
      if ( v24 > v21 )
      {
        *((float *)self + 87) = v21;
        v24 = v21;
      }
      v25 = *((float *)self + 88);
      if ( v25 > v20 )
      {
        *((float *)self + 88) = v20;
        v25 = v20;
      }
      v26 = v18[1];
      v27 = v18[3];
      v28 = v18[2];
      if ( v26 > v17 )
        *((float *)self + 89) = v26;
      if ( v28 > v22 )
        *((float *)self + 90) = v28;
      if ( v27 > v42 )
        *((float *)self + 91) = v27;
      if ( v23 > v26 )
        *((float *)self + 86) = v26;
      if ( v24 > v28 )
        *((float *)self + 87) = v28;
      if ( v25 > v27 )
        *((float *)self + 88) = v27;
      v29 = (float)(v18[6] + v18[3]) * 0.5;
      v30 = (float)(v18[4] + v18[1]) * 0.5;
      v18[8] = (float)(v18[5] + v18[2]) * 0.5;
      v18[9] = v29;
      v18[7] = v30;
      if ( v41 <= 0 )
        *(uint32_t *)(*((uint32_t *)self + 95) + v5 + 40) = 0;
      else
        *(uint32_t *)(*((uint32_t *)self + 95) + v5 + 40) = *((uint32_t *)self + 95)
                                                      + 56 * (v39 + *((uint32_t *)self + 84) * v43);
      v31 = *((uint32_t *)self + 84);
      if ( v31 - 1 <= v41 )
      {
        *(uint32_t *)(*((uint32_t *)self + 95) + v5 + 44) = 0;
        if ( v39 <= 0 )
        {
LABEL_64:
          *(uint32_t *)(*((uint32_t *)self + 95) + v5 + 52) = 0;
          goto LABEL_53;
        }
      }
      else
      {
        *(uint32_t *)(*((uint32_t *)self + 95) + v5 + 44) = *((uint32_t *)self + 95) + 56 * (v39 + v40 * v31);
        if ( v39 <= 0 )
          goto LABEL_64;
      }
      *(uint32_t *)(*((uint32_t *)self + 95) + v5 + 52) = *((uint32_t *)self + 95)
                                                    + 56 * (v39 + *((uint32_t *)self + 84) * v41 - 1);
LABEL_53:
      v32 = *((uint32_t *)self + 84);
      if ( v39 >= v32 - 1 )
        *(uint32_t *)(*((uint32_t *)self + 95) + v5 + 48) = 0;
      else
        *(uint32_t *)(*((uint32_t *)self + 95) + v5 + 48) = *((uint32_t *)self + 95) + 56 * (v39 + v41 * v32 + 1);
      result = *((uint32_t *)self + 84);
      ++v39;
      if ( result <= v37 )
        goto LABEL_56;
    }
  }
LABEL_57:
  v33 = *((uint8_t *)self + 402) == 0;
  v34 = (float)(*((float *)self + 89) + *((float *)self + 86)) * 0.5;
  v35 = (float)(*((float *)self + 90) + *((float *)self + 87)) * 0.5;
  v36 = (float)(*((float *)self + 91) + *((float *)self + 88)) * 0.5;
  *((float *)self + 79) = v34;
  *((float *)self + 80) = v35;
  *((float *)self + 81) = v36;
  if ( !v33 )
  {
    *((float *)self + 73) = v34;
    *((float *)self + 74) = v35;
    *((float *)self + 75) = v36;
  }
  if ( v38 != 0 )
    return glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)(v44 + 20));
  return result;
}


// ============================================================================
// Address:   0xf46cd0 (size: 775 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNode27calculateDistanceThresholdsEb
// Demangled: glitch::scene::CTerrainSceneNode::calculateDistanceThresholds(bool)
// ============================================================================
void glitch::scene::CTerrainSceneNode::calculateDistanceThresholds(glitch::scene::CTerrainSceneNode::Self *self)
{
  char *v1;
  char *v2;
  unsigned int v3;
  int v4;
  int v5;
  uint64_t *v6;
  int v7;
  signed int v8;
  double v9; // xmm1_8
  signed int v10;
  double *v11;
  double v12; // xmm0_8
  int v13;
  unsigned int v14;
  size_t v15;
  size_t v16;
  double *v17;
  double *v18;
  uint64_t *v19;
  double *v20;
  uint64_t *v21;
  int v22;
  int v23;
  int v24;
  int v25;
  size_t v26;
  int v27;
  double *v28;
  double *v29;
  unsigned int v30;
  int v31;

  if ( *((uint8_t *)self + 401) == 0 )
  {
    v1 = *((char **)self + 93);
    v2 = *((char **)self + 92);
    if ( (unsigned int)(v1 - v2) >> 3 != 0 )
    {
      *((uint32_t *)self + 93) = (uint32_t)(uintptr_t)(v2);
      v1 = v2;
    }
    v3 = *((uint32_t *)self + 85);
    if ( v3 > 0x1FFFFFFF )
      sub_1900180("vector::reserve");
    if ( v3 > (*((uint32_t *)self + 94) - (int)(uintptr_t)(v2)) >> 3 )
    {
      v4 = 0;
      v5 = 0;
      if ( v3 != 0 )
      {
        v25 = 8 * v3;
        v5 = sub_4EBDC0(8 * v3);
        v4 = v25;
      }
      if ( v2 != v1 )
      {
        v6 = (uint64_t *)v5;
        do
        {
          if ( v6 != nullptr )
            *v6 = *(uint64_t *)v2;
          v2 += 8;
          ++v6;
        }
        while ( v2 != v1 );
      }
      v7 = *((uint32_t *)self + 92);
      if ( v7 != 0 )
      {
        v27 = v5;
        v23 = v4;
        gll_operator_delete_arr(v7);
        v4 = v23;
        v5 = v27;
      }
      *((uint32_t *)self + 92) = v5;
      *((uint32_t *)self + 93) = v5;
      v3 = *((uint32_t *)self + 85);
      *((uint32_t *)self + 94) = v4 + v5;
    }
    v8 = 0;
    v9 = (float)((float)(*((float *)self + 76) * *((float *)self + 78))
               * (float)(int32_t)((*((uint32_t *)self + 82) * *((uint32_t *)self + 82))));
    while ( v8 < (int)v3 )
    {
      v10 = v8 + 1;
      v11 = *((double **)self + 93);
      v12 = (double)((v8 + 1 + v8 / 2) * (v8 + 1 + v8 / 2)) * v9;
      if ( v11 == *((double **)self + 94) )
      {
        v14 = ((int)(uintptr_t)(v11) - *((uint32_t *)self + 92)) >> 3;
        v15 = 8;
        if ( v14 != 0 )
        {
          v15 = 0xFFFFFFF8;
          if ( v14 <= 2 * v14 && 2 * v14 <= 0x1FFFFFFF )
            v15 = 16 * v14;
        }
        v26 = v15;
        v24 = ((int)(uintptr_t)(v11) - *((uint32_t *)self + 92)) >> 3;
        v31 = sub_4EBDC0(v15);
        v30 = v31 + 8;
        v16 = v26;
        v17 = (double *)(v31 + 8 * v24);
        if ( v17 != nullptr )
          *v17 = v12;
        v18 = *((double **)self + 92);
        v28 = v18;
        if ( v11 != v18 )
        {
          v19 = (uint64_t *)v31;
          do
          {
            if ( v19 != nullptr )
              *v19 = *(uint64_t *)v18;
            ++v18;
            ++v19;
          }
          while ( v11 != v18 );
          v30 = v31 + 8 * ((unsigned int)((char *)v11 - (char *)(v28 + 1)) >> 3) + 16;
        }
        v29 = *((double **)self + 93);
        if ( v11 != v29 )
        {
          v20 = v11;
          v21 = (uint64_t *)v30;
          do
          {
            if ( v21 != nullptr )
              *v21 = *(uint64_t *)v20;
            ++v20;
            ++v21;
          }
          while ( v29 != v20 );
          v30 += 8 * ((unsigned int)((char *)v29 - (char *)(v11 + 1)) >> 3) + 8;
        }
        v22 = *((uint32_t *)self + 92);
        if ( v22 != 0 )
        {
          gll_operator_delete_arr(v22);
          v16 = v26;
        }
        *((uint32_t *)self + 92) = v31;
        *((uint32_t *)self + 94) = v31 + v16;
        *((uint32_t *)self + 93) = v30;
        v3 = *((uint32_t *)self + 85);
        v8 = v10;
      }
      else
      {
        v13 = 0;
        if ( v11 != nullptr )
        {
          *v11 = v12;
          v13 = *((uint32_t *)self + 93);
          v3 = *((uint32_t *)self + 85);
        }
        *((uint32_t *)self + 93) = v13 + 8;
        v8 = v10;
      }
    }
  }
}


// ============================================================================
// Address:   0xf46fe0 (size: 1122 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNode19applyTransformationEv
// Demangled: glitch::scene::CTerrainSceneNode::applyTransformation(void)
// ============================================================================
// bad sp value at call has been detected, the output may be wrong!
int glitch::scene::CTerrainSceneNode::applyTransformation(glitch::scene::CTerrainSceneNode::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_f46fe0)((uint32_t)(uintptr_t)self);
}


// ============================================================================
// Address:   0xf47450 (size: 85 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNode11setPositionERKNS_4core8vector3dIfEE
// Demangled: glitch::scene::CTerrainSceneNode::setPosition(glitch::core::vector3d<float> const&)
// ============================================================================
int glitch::scene::CTerrainSceneNode::setPosition(glitch::scene::CTerrainSceneNode::Self *a1, uint32_t *a2)
{
  int result;

  *((uint32_t *)a1 + 66) = *a2;
  *((uint32_t *)a1 + 67) = a2[1];
  *((uint32_t *)a1 + 68) = a2[2];
  result = glitch::scene::CTerrainSceneNode::applyTransformation(a1);
  *((uint8_t *)a1 + 403) = 1;
  return result;
}


// ============================================================================
// Address:   0xf474b0 (size: 94 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNode11setRotationERKNS_4core10quaternionE
// Demangled: glitch::scene::CTerrainSceneNode::setRotation(glitch::core::quaternion const&)
// ============================================================================
int glitch::scene::CTerrainSceneNode::setRotation(
        glitch::scene::CTerrainSceneNode::Self *self,
        const glitch::core::quaternion::Self *a2)
{
  int result;

  *((uint32_t *)self + 69) = *(uint32_t *)a2;
  *((uint32_t *)self + 70) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 71) = *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 72) = *((uint32_t *)a2 + 3);
  result = glitch::scene::CTerrainSceneNode::applyTransformation(self);
  *((uint8_t *)self + 403) = 1;
  return result;
}


// ============================================================================
// Address:   0xf47510 (size: 85 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNode8setScaleERKNS_4core8vector3dIfEE
// Demangled: glitch::scene::CTerrainSceneNode::setScale(glitch::core::vector3d<float> const&)
// ============================================================================
int glitch::scene::CTerrainSceneNode::setScale(glitch::scene::CTerrainSceneNode::Self *a1, uint32_t *a2)
{
  int result;

  *((uint32_t *)a1 + 76) = *a2;
  *((uint32_t *)a1 + 77) = a2[1];
  *((uint32_t *)a1 + 78) = a2[2];
  result = glitch::scene::CTerrainSceneNode::applyTransformation(a1);
  *((uint8_t *)a1 + 403) = 1;
  return result;
}


// ============================================================================
// Address:   0xf47570 (size: 4111 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNode13loadHeightMapERKN5boost13intrusive_ptrINS_2io9IReadFileEEENS_5video6SColorEi
// Demangled: glitch::scene::CTerrainSceneNode::loadHeightMap(boost::intrusive_ptr<glitch::io::IReadFile> const&,glitch::video::SColor,int)
// ============================================================================
int glitch::scene::CTerrainSceneNode::loadHeightMap(
        glitch::scene::CTerrainSceneNode::Self *a1,
        uint32_t *a2,
        int a3,
        int a4)
{
  uint32_t *v4;
  const char *v5;
  unsigned int v6;
  char *v7;
  int v8;
  int v9;
  int v10;
  glitch::video::IBuffer::Self **v11;
  glitch::video::IBuffer::Self **v12;
  void *v13;
  void *v14;
  volatile int32_t *v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  signed int v21;
  float v22; // xmm3_4
  float v23; // xmm2_4
  float v24; // xmm0_4
  float *v25;
  float *v26;
  float *v27;
  uint32_t *v28;
  volatile int32_t *v29;
  int v30;
  char *v31;
  int v32;
  uint16_t v33;
  uint16_t v34;
  int v35;
  float *v36;
  float v37; // xmm1_4
  float v38; // xmm0_4
  int v39;
  float *v40;
  glitch::scene::CTerrainSceneNode::Self *v41;
  int v42;
  size_t v43;
  void *v44;
  int v45;
  unsigned int v46;
  int v47;
  int v49;
  int v50;
  int v51;
  int v52;
  const boost::intrusive_ptr<glitch::io::IReadFile> *v53;
  __m128i *v54;
  volatile int32_t *v55;
  char *v56;
  glitch::video::IBuffer::Self *v57;
  glitch::video::IBuffer::Self *v58;
  glitch::video::IBuffer::Self *v59;
  glitch::video::IBuffer::Self *v60;
  typedef int _g4_t_v61;
  typedef int _g4_t_RealTime;
  typedef int _g4_t_v63;
  typedef volatile int32_t *_g4_t_v64;
  typedef int _g4_t_n;
  typedef unsigned int _g4_t_v66;
  typedef glitch::video::CVertexStreams::Self *_g4_t_v67;
  typedef float _g4_t_v68;
  typedef glitch::video::CVertexStreams::Self *_g4_t_v69;
  typedef int _g4_t_v70;
  typedef int _g4_t_v71;
  typedef int _g4_t_Stream;
  typedef int _g4_t_v73;
  typedef int _g4_t_v74;
  typedef int _g4_t_v75;
  typedef int _g4_t_v76;
  typedef int _g4_t_v77;
  typedef float _g4_t_v78;
  typedef char *_g4_t_v79;
  typedef int _g4_t_v80;
  typedef float _g4_t_v81;
  typedef float _g4_t_v82;
  typedef glitch::scene::CTerrainSceneNode::Self *_g4_t_v83;
  typedef int _g4_t_v84;
  typedef int _g4_t_v85;
  typedef const boost::intrusive_ptr<glitch::io::IReadFile> **_g4_t_v86;
  typedef int _g4_t_v87;
  typedef uint8_t _g4_t_v88[4];
  typedef unsigned int _g4_t_v89[4];
  typedef volatile int32_t *_g4_t_v90[4];
  typedef glitch::video::IBuffer::Self *_g4_t_v91;
  typedef glitch::video::IBuffer::Self *_g4_t_v92;
  typedef volatile int32_t *_g4_t_v93;
  typedef volatile int32_t *_g4_t_v94;
  typedef volatile int32_t *_g4_t_v95;
  typedef uint32_t _g4_t_v96[4];
  typedef char _g4_t_v97;
  typedef char _g4_t_v98;
  typedef int _g4_t_v99;
  typedef int _g4_t_v100;
  typedef int _g4_t_v101;
  typedef int _g4_t_v102;
  typedef char _g4_t_v103;
  typedef char _g4_t_v104;
  typedef char _g4_t_s[279];
  enum : size_t {
    _g4_s0 = 592u,
    _g4_s1 = (4u + sizeof(_g4_t_v61)) > _g4_s0 ? (4u + sizeof(_g4_t_v61)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_RealTime)) > _g4_s1 ? (8u + sizeof(_g4_t_RealTime)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v63)) > _g4_s2 ? (12u + sizeof(_g4_t_v63)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v64)) > _g4_s3 ? (16u + sizeof(_g4_t_v64)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_n)) > _g4_s4 ? (20u + sizeof(_g4_t_n)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v66)) > _g4_s5 ? (24u + sizeof(_g4_t_v66)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v67)) > _g4_s6 ? (28u + sizeof(_g4_t_v67)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v68)) > _g4_s7 ? (32u + sizeof(_g4_t_v68)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v69)) > _g4_s8 ? (36u + sizeof(_g4_t_v69)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v70)) > _g4_s9 ? (40u + sizeof(_g4_t_v70)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v71)) > _g4_s10 ? (44u + sizeof(_g4_t_v71)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_Stream)) > _g4_s11 ? (48u + sizeof(_g4_t_Stream)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v73)) > _g4_s12 ? (52u + sizeof(_g4_t_v73)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v74)) > _g4_s13 ? (56u + sizeof(_g4_t_v74)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v75)) > _g4_s14 ? (60u + sizeof(_g4_t_v75)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v76)) > _g4_s15 ? (64u + sizeof(_g4_t_v76)) : _g4_s15,
    _g4_s17 = (68u + sizeof(_g4_t_v77)) > _g4_s16 ? (68u + sizeof(_g4_t_v77)) : _g4_s16,
    _g4_s18 = (72u + sizeof(_g4_t_v78)) > _g4_s17 ? (72u + sizeof(_g4_t_v78)) : _g4_s17,
    _g4_s19 = (76u + sizeof(_g4_t_v79)) > _g4_s18 ? (76u + sizeof(_g4_t_v79)) : _g4_s18,
    _g4_s20 = (80u + sizeof(_g4_t_v80)) > _g4_s19 ? (80u + sizeof(_g4_t_v80)) : _g4_s19,
    _g4_s21 = (84u + sizeof(_g4_t_v81)) > _g4_s20 ? (84u + sizeof(_g4_t_v81)) : _g4_s20,
    _g4_s22 = (88u + sizeof(_g4_t_v82)) > _g4_s21 ? (88u + sizeof(_g4_t_v82)) : _g4_s21,
    _g4_s23 = (92u + sizeof(_g4_t_v83)) > _g4_s22 ? (92u + sizeof(_g4_t_v83)) : _g4_s22,
    _g4_s24 = (96u + sizeof(_g4_t_v84)) > _g4_s23 ? (96u + sizeof(_g4_t_v84)) : _g4_s23,
    _g4_s25 = (100u + sizeof(_g4_t_v85)) > _g4_s24 ? (100u + sizeof(_g4_t_v85)) : _g4_s24,
    _g4_s26 = (104u + sizeof(_g4_t_v86)) > _g4_s25 ? (104u + sizeof(_g4_t_v86)) : _g4_s25,
    _g4_s27 = (104u + sizeof(_g4_t_v87)) > _g4_s26 ? (104u + sizeof(_g4_t_v87)) : _g4_s26,
    _g4_s28 = (108u + sizeof(_g4_t_v88)) > _g4_s27 ? (108u + sizeof(_g4_t_v88)) : _g4_s27,
    _g4_s29 = (112u + sizeof(_g4_t_v89)) > _g4_s28 ? (112u + sizeof(_g4_t_v89)) : _g4_s28,
    _g4_s30 = (128u + sizeof(_g4_t_v90)) > _g4_s29 ? (128u + sizeof(_g4_t_v90)) : _g4_s29,
    _g4_s31 = (144u + sizeof(_g4_t_v91)) > _g4_s30 ? (144u + sizeof(_g4_t_v91)) : _g4_s30,
    _g4_s32 = (160u + sizeof(_g4_t_v92)) > _g4_s31 ? (160u + sizeof(_g4_t_v92)) : _g4_s31,
    _g4_s33 = (176u + sizeof(_g4_t_v93)) > _g4_s32 ? (176u + sizeof(_g4_t_v93)) : _g4_s32,
    _g4_s34 = (192u + sizeof(_g4_t_v94)) > _g4_s33 ? (192u + sizeof(_g4_t_v94)) : _g4_s33,
    _g4_s35 = (196u + sizeof(_g4_t_v95)) > _g4_s34 ? (196u + sizeof(_g4_t_v95)) : _g4_s34,
    _g4_s36 = (200u + sizeof(_g4_t_v96)) > _g4_s35 ? (200u + sizeof(_g4_t_v96)) : _g4_s35,
    _g4_s37 = (216u + sizeof(_g4_t_v97)) > _g4_s36 ? (216u + sizeof(_g4_t_v97)) : _g4_s36,
    _g4_s38 = (217u + sizeof(_g4_t_v98)) > _g4_s37 ? (217u + sizeof(_g4_t_v98)) : _g4_s37,
    _g4_s39 = (220u + sizeof(_g4_t_v99)) > _g4_s38 ? (220u + sizeof(_g4_t_v99)) : _g4_s38,
    _g4_s40 = (224u + sizeof(_g4_t_v100)) > _g4_s39 ? (224u + sizeof(_g4_t_v100)) : _g4_s39,
    _g4_s41 = (228u + sizeof(_g4_t_v101)) > _g4_s40 ? (228u + sizeof(_g4_t_v101)) : _g4_s40,
    _g4_s42 = (232u + sizeof(_g4_t_v102)) > _g4_s41 ? (232u + sizeof(_g4_t_v102)) : _g4_s41,
    _g4_s43 = (236u + sizeof(_g4_t_v103)) > _g4_s42 ? (236u + sizeof(_g4_t_v103)) : _g4_s42,
    _g4_s44 = (237u + sizeof(_g4_t_v104)) > _g4_s43 ? (237u + sizeof(_g4_t_v104)) : _g4_s43,
    _g4_s45 = (241u + sizeof(_g4_t_s)) > _g4_s44 ? (241u + sizeof(_g4_t_s)) : _g4_s44
  };
  alignas(16) uint8_t _g4_sf[_g4_s45];
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 4u);
  _g4_t_RealTime &RealTime = *reinterpret_cast<_g4_t_RealTime *>(_g4_sf + 8u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 12u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 16u);
  _g4_t_n &n = *reinterpret_cast<_g4_t_n *>(_g4_sf + 20u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 24u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 28u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 32u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 36u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 40u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 44u);
  _g4_t_Stream &Stream = *reinterpret_cast<_g4_t_Stream *>(_g4_sf + 48u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 52u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 56u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 60u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 64u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 68u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 72u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 76u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 80u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 84u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 88u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 92u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 96u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 100u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 104u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 104u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 108u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 112u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 128u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 144u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 160u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 176u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 192u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 196u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 200u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 216u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 217u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 220u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 224u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 228u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 232u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 236u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 237u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 241u);

  *(uint32_t *)&s[263] = (uint32_t)(uintptr_t)(&a1);
  v83 = a1;
  v4 = a2;
  v73 = a3;
  v63 = a4;
  if ( *a2 == 0 )
    return 0;
  RealTime = glitch::os::Timer::getRealTime();
  v86 = *(const boost::intrusive_ptr<glitch::io::IReadFile> ***)(*((uint32_t *)v83 + 58) + 16);
  glitch::video::CTextureManager::createImageFromFile((glitch::video::CTextureManager::Self *)v89, v86[114], v4);
  if ( v89[0] == 0 )
  {
    v47 = 0;
    glitch::os::Printer::log((int)(uintptr_t)("Unable to load heightmap."), 1);
    goto LABEL_75;
  }
  v5 = (const char *)(*(int (**)(uint32_t))(*(uint32_t *)*v4 + 40))(*v4);
  v6 = strlen(v5);
  v7 = *((char **)v83 + 113);
  v8 = *((uint32_t *)v7 - 3);
  if ( v6 > 0x3FFFFFFC )
    sub_1900180("basic_string::assign");
  if ( v5 >= v7 && v5 <= &v7[v8] && *((int *)v7 - 1) <= 0 )
  {
    if ( v6 <= v5 - v7 )
    {
      if ( v6 != 1 )
      {
        memcpy(v7, v5, v6);
        v7 = *((char **)v83 + 113);
        goto LABEL_104;
      }
    }
    else
    {
      if ( v5 == v7 )
        goto LABEL_104;
      if ( v6 != 1 )
      {
        memmove(v7, v5, v6);
        v7 = *((char **)v83 + 113);
        goto LABEL_104;
      }
    }
    *v7 = *v5;
    v7 = *((char **)v83 + 113);
LABEL_104:
    if ( v7 - 12 != (char *)&dword_20D3E6C )
    {
      *((uint32_t *)v7 - 1) = 0;
      *((uint32_t *)v7 - 3) = v6;
      v7[v6] = 0;
    }
    goto LABEL_8;
  }
  sub_F23930((int *)v83 + 113, v8, v6);
  if ( v6 != 0 )
  {
    v56 = *((char **)v83 + 113);
    if ( v6 == 1 )
      *v56 = *v5;
    else
      memcpy(v56, v5, v6);
  }
LABEL_8:
  v9 = *((uint32_t *)v83 + 82);
  v10 = *(uint32_t *)(v89[0] + 16);
  *((uint32_t *)v83 + 65) = v10;
  if ( v9 == 33 )
  {
    if ( *((int *)v83 + 85) > 5 )
      *((uint32_t *)v83 + 85) = 5;
  }
  else if ( v9 > 33 )
  {
    if ( v9 == 65 )
    {
      if ( *((int *)v83 + 85) > 6 )
        *((uint32_t *)v83 + 85) = 6;
    }
    else if ( v9 == 129 && *((int *)v83 + 85) > 7 )
    {
      *((uint32_t *)v83 + 85) = 7;
    }
  }
  else if ( v9 == 9 )
  {
    if ( *((int *)v83 + 85) > 3 )
      *((uint32_t *)v83 + 85) = 3;
  }
  else if ( v9 == 17 && *((int *)v83 + 85) > 4 )
  {
    *((uint32_t *)v83 + 85) = 4;
  }
  v66 = v10 * v10;
  (*(void (**)(volatile int32_t **, uint32_t, uint32_t))(**((uint32_t **)v83 + 96) + 20))(
    v90,
    *((uint32_t *)v83 + 96),
    0);
  v11 = *((glitch::video::IBuffer::Self ***)v90[0] + 2);
  v69 = (glitch::video::CVertexStreams::Self *)v11;
  if ( v11 != nullptr )
    __sync_add_and_fetch((volatile int32_t *)v11, 1u);
  v91 = v11[5];
  if ( v91 != nullptr )
    __sync_add_and_fetch((volatile int32_t *)v91 + 1, 1u);
  v12 = *(glitch::video::IBuffer::Self ***)(*((uint32_t *)v83 + 97) + 8);
  v67 = (glitch::video::CVertexStreams::Self *)v12;
  if ( v12 != nullptr )
    __sync_add_and_fetch((volatile int32_t *)v12, 1u);
  v92 = v12[5];
  if ( v92 != nullptr )
    __sync_add_and_fetch((volatile int32_t *)v92 + 1, 1u);
  if ( v91 == nullptr )
  {
    v96[0] = 0;
    v96[1] = 4;
    v96[2] = 0;
    v96[3] = 0;
    v97 = 1;
    v98 = 1;
    (*((void (**)(volatile int32_t **, const boost::intrusive_ptr<glitch::io::IReadFile> **))*v86 + 22))(
      &v93,
      v86);
    v57 = (glitch::video::IBuffer::Self *)v93;
    if ( v93 != nullptr )
      __sync_add_and_fetch(v93 + 1, 1u);
    v58 = v91;
    v91 = v57;
    if ( v58 != nullptr )
      sub_5459C0((volatile int32_t *)v58);
    if ( v93 != nullptr )
      sub_5459C0(v93);
    glitch::video::CVertexStreams::setupStreams(v69, (volatile int32_t **)&v91, -1, 0, 0);
    (*((void (**)(volatile int32_t **, const boost::intrusive_ptr<glitch::io::IReadFile> **, uint32_t *))*v86
     + 22))(
      &v94,
      v86,
      v96);
    v59 = (glitch::video::IBuffer::Self *)v94;
    if ( v94 != nullptr )
      __sync_add_and_fetch(v94 + 1, 1u);
    v60 = v92;
    v92 = v59;
    if ( v60 != nullptr )
      sub_5459C0((volatile int32_t *)v60);
    if ( v94 != nullptr )
      sub_5459C0(v94);
    glitch::video::CVertexStreams::setupStreams(v67, (volatile int32_t **)&v92, -1, 0, 0);
  }
  n = v66 * *((uint16_t *)v69 + 17);
  v13 = (void *)operator new[](n);
  glitch::video::IBuffer::reset(v91, n, v13, true);
  *((uint32_t *)v69 + 2) = v66;
  v14 = (void *)operator new[](n);
  glitch::video::IBuffer::reset(v92, n, v14, true);
  *((uint32_t *)v67 + 2) = v66;
  v15 = *(volatile int32_t **)(*((uint32_t *)v83 + 97) + 12);
  v64 = v15;
  if ( v15 != nullptr )
  {
    __sync_add_and_fetch(v15 + 1, 1u);
  }
  else
  {
    v53 = *v86;
    v99 = 1;
    v100 = 4;
    v101 = 0;
    v102 = 0;
    v103 = 1;
    v104 = 1;
    (*((void (**)(volatile int32_t **))v53 + 22))(&v95);
    v64 = v95;
    if ( v95 == nullptr )
      goto LABEL_134;
    __sync_add_and_fetch(v95 + 1, 1u);
    if ( v95 != nullptr )
      sub_5459C0(v95);
    if ( v64 != nullptr )
    {
      __sync_add_and_fetch(v64 + 1, 1u);
      v54 = *((__m128i **)v83 + 97);
      __sync_add_and_fetch(v64 + 1, 1u);
    }
    else
    {
LABEL_134:
      v54 = *((__m128i **)v83 + 97);
    }
    v55 = (volatile int32_t *)g4_m128_lane<int32_t>(*(v54), 3);
g4_m128_lane<int32_t>(*(v54), 3) = (int32_t)(uintptr_t)(v64);
    if ( v55 != nullptr )
      sub_5459C0(v55);
g4_m128_lane<int16_t>(v54[2], 0) = 1;
    v54[1] = g4_m128_from<__m128i>(0LL);
g4_m128_lane<int16_t>(v54[2], 1) = 6;
    if ( v64 != nullptr )
      sub_5459C0(v64);
  }
  v16 = *((uint32_t *)v69 + 1);
  v79 = (char *)v69 + 20;
  v17 = glitch::video::IBuffer::mapInternal(
          *((glitch::video::IBuffer::Self **)v69 + 5),
          1u,
          0,
          *(uint32_t *)(*((uint32_t *)v69 + 5) + 20),
          0);
  v80 = 0;
  if ( v17 != 0 )
    v80 = *((uint32_t *)v69 + 6) + v17;
  v71 = 0;
  Stream = 0;
  if ( (v16 & 2) != 0 )
  {
    Stream = glitch::video::CVertexStreams::getStream_eae88f50((int)(uintptr_t)(v69), 1, (int)(uintptr_t)(v69) + 36, *((uint32_t *)v69 + 4));
    v50 = glitch::video::IBuffer::mapInternal(
            *(glitch::video::IBuffer::Self **)Stream,
            1u,
            0,
            *(uint32_t *)(*(uint32_t *)Stream + 20),
            0);
    if ( v50 != 0 )
      v71 = *(uint32_t *)(Stream + 4) + v50;
  }
  v76 = 0;
  v70 = 0;
  if ( (v16 & 4) != 0 )
  {
    v70 = glitch::video::CVertexStreams::getStream_eae88f50((int)(uintptr_t)(v69), 2, (int)(uintptr_t)(v69) + 52, *((uint32_t *)v69 + 4));
    v49 = glitch::video::IBuffer::mapInternal(
            *(glitch::video::IBuffer::Self **)v70,
            1u,
            0,
            *(uint32_t *)(*(uint32_t *)v70 + 20),
            0);
    if ( v49 != 0 )
      v76 = *(uint32_t *)(v70 + 4) + v49;
  }
  v87 = 0;
  v75 = 0;
  if ( (v16 & 0x10000) != 0 )
  {
    v75 = glitch::video::CVertexStreams::getStream_eae88f50(
            (int)(uintptr_t)(v69),
            16,
            (int)(uintptr_t)(&v79[16 * *((uint8_t *)v69 + 12) + 16]),
            *((uint32_t *)v69 + 4));
    v52 = glitch::video::IBuffer::mapInternal(
            *(glitch::video::IBuffer::Self **)v75,
            1u,
            0,
            *(uint32_t *)(*(uint32_t *)v75 + 20),
            0);
    if ( v52 != 0 )
      v87 = *(uint32_t *)(v75 + 4) + v52;
  }
  v18 = 0;
  v74 = 0;
  if ( (v16 & 0x20000) != 0 )
  {
    v74 = glitch::video::CVertexStreams::getStream_eae88f50(
            (int)(uintptr_t)(v69),
            17,
            (int)(uintptr_t)(&v79[16 * *((uint8_t *)v69 + 12) + 16]),
            *((uint32_t *)v69 + 4));
    v51 = glitch::video::IBuffer::mapInternal(
            *(glitch::video::IBuffer::Self **)v74,
            1u,
            0,
            *(uint32_t *)(*(uint32_t *)v74 + 20),
            0);
    if ( v51 != 0 )
      v18 = *(uint32_t *)(v74 + 4) + v51;
  }
  v19 = *((uint32_t *)v83 + 65);
  v81 = 1.0 / (float)(v19 - 1);
  if ( v19 > 0 )
  {
    v84 = 0;
    v77 = v16 & 6;
    v82 = 0.0;
    v20 = 0;
    v68 = 0.0;
    v85 = v18;
    do
    {
      v21 = 0;
      v22 = 0.0;
      v23 = 0.0;
      v78 = 1.0 - v68;
      do
      {
        glitch::video::CImage::getPixel((glitch::video::CImage::Self *)v88, (uint32_t *)v89[0], v19 - v84, v21);
        v24 = (float)((float)((float)v88[1] * 0.59f) + (float)((float)v88[0] * 0.3f)) + (float)((float)v88[2] * 0.11f);
        v25 = (float *)(v80 + v20 * *((uint16_t *)v69 + 17));
        *v25 = v82;
        v25[1] = v24;
        v25[2] = v23;
        if ( v77 != 0 )
        {
          v26 = (float *)(v71 + v20 * *(uint16_t *)(Stream + 14));
          *v26 = v78;
          v26[1] = v22;
          if ( v76 != 0 )
          {
            v27 = (float *)(v76 + v20 * *(uint16_t *)(v70 + 14));
            *v27 = v78;
            v27[1] = v22;
          }
        }
        if ( v87 != 0 )
        {
          v28 = (uint32_t *)(v87 + v20 * *(uint16_t *)(v75 + 14));
          *v28 = 0;
          v28[1] = 1065353216;
          v28[2] = 0;
        }
        if ( v85 != 0 )
          *(uint32_t *)(v85 + v20 * *(uint16_t *)(v74 + 14)) = v73;
        ++v21;
        ++v20;
        v23 = v23 + 1.0;
        v22 = v22 + v81;
        v19 = *((uint32_t *)v83 + 65);
      }
      while ( v19 > v21 );
      ++v84;
      v82 = v82 + 1.0;
      v68 = v68 + v81;
    }
    while ( v19 > v84 && v19 > 0 );
    v18 = v85;
  }
  if ( v18 != 0 )
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v74);
  if ( v87 != 0 )
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v75);
  if ( v76 != 0 )
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v70);
  if ( v71 != 0 )
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)Stream);
  if ( v80 != 0 )
    glitch::video::IBuffer::unmap(*((glitch::video::IBuffer::Self **)v69 + 5));
  v29 = (volatile int32_t *)v89[0];
  v89[0] = 0;
  if ( v29 != nullptr )
    sub_5459C0(v29);
  glitch::scene::CTerrainSceneNode::smoothTerrain(
    v83,
    (const boost::intrusive_ptr<glitch::scene::CMeshBuffer> *)v90,
    v63);
  glitch::scene::CTerrainSceneNode::calculateNormals(v83, (const boost::intrusive_ptr<glitch::scene::CMeshBuffer> *)v90);
  v30 = *((uint32_t *)v69 + 6) + *(uint32_t *)(*((uint32_t *)v69 + 5) + 12);
  v31 = nullptr;
  v32 = glitch::video::IBuffer::mapInternal(
          *((glitch::video::IBuffer::Self **)v67 + 5),
          1u,
          0,
          *(uint32_t *)(*((uint32_t *)v67 + 5) + 20),
          0);
  if ( v32 != 0 )
    v31 = (char *)(*((uint32_t *)v67 + 6) + v32);
  memcpy(v31, (const void *)(*((uint32_t *)v69 + 6) + *(uint32_t *)(*((uint32_t *)v69 + 5) + 12)), n);
  if ( v66 != 0 )
  {
    v33 = *((uint16_t *)v69 + 17);
    v34 = *((uint16_t *)v67 + 17);
    v35 = 0;
    while ( 1 )
    {
      v36 = (float *)(v30 + v35 * v33);
      v37 = (float)(*((float *)v83 + 77) * v36[1]) + *((float *)v83 + 67);
      v38 = (float)(*((float *)v83 + 78) * v36[2]) + *((float *)v83 + 68);
      v39 = v35 * v34;
      ++v35;
      v40 = (float *)&v31[v39];
      *v40 = (float)(*((float *)v83 + 76) * *v36) + *((float *)v83 + 66);
      v40[1] = v37;
      v40[2] = v38;
      if ( v66 == v35 )
        break;
      v33 = *((uint16_t *)v69 + 17);
      v34 = *((uint16_t *)v67 + 17);
    }
  }
  if ( v31 != nullptr )
    glitch::video::IBuffer::unmap(*((glitch::video::IBuffer::Self **)v67 + 5));
  v41 = v83;
  glitch::scene::CTerrainSceneNode::calculateDistanceThresholds(v83);
  glitch::scene::CTerrainSceneNode::createPatches(v83);
  glitch::scene::CTerrainSceneNode::calculatePatchData(v83);
  *((uint32_t *)v83 + 73) = *((uint32_t *)v83 + 79);
  *((uint32_t *)v83 + 74) = *((uint32_t *)v83 + 80);
  *((uint32_t *)v83 + 75) = *((uint32_t *)v83 + 81);
  (*(void (**)(glitch::scene::CTerrainSceneNode::Self *, uint32_t *))(*(uint32_t *)v41 + 176))(v41, (uint32_t *)v41 + 69);
  v42 = *((uint32_t *)v41 + 84) * *((uint32_t *)v41 + 83);
  v61 = 6 * v42 * v42;
  v43 = v61 * dword_20C15D4[-(v66 < 0xFFFF) + 2];
  v44 = (void *)operator new[](v43);
  glitch::video::IBuffer::reset((glitch::video::IBuffer::Self *)v64, v43, v44, true);
  v45 = *((uint32_t *)v83 + 97);
  *(uint16_t *)(v45 + 32) = 2 - (v66 < 0xFFFF);
  *(uint32_t *)(v45 + 20) = v61;
  *(uint32_t *)(v45 + 28) = v66;
  *(uint32_t *)(v45 + 24) = 0;
  v46 = glitch::os::Timer::getRealTime() - RealTime;
  snprintf(
    s,
    0xFFu,
    "Generated terrain data (%dx%d) in %.4f seconds",
    *((uint32_t *)v83 + 65),
    *((uint32_t *)v83 + 65),
    (float)((float)((float)((float)HIWORD(v46) * 65536.0) + (float)(uint16_t)v46) * 0.001f));
  glitch::os::Printer::log((int)(uintptr_t)(s), 1);
  if ( v64 != nullptr )
    sub_5459C0(v64);
  if ( v92 != nullptr )
    sub_5459C0((volatile int32_t *)v92);
  if ( __sync_fetch_and_add((volatile int32_t *)v67, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v67);
    gll_operator_delete_arr((int)(uintptr_t)(v67));
  }
  if ( v91 != nullptr )
    sub_5459C0((volatile int32_t *)v91);
  if ( __sync_fetch_and_add((volatile int32_t *)v69, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v69);
    gll_operator_delete_arr((int)(uintptr_t)(v69));
  }
  v47 = 1;
  if ( v90[0] != nullptr )
    sub_5459C0(v90[0]);
LABEL_75:
  if ( v89[0] != 0 )
  {
    sub_5459C0((volatile int32_t *)v89[0]);
    return v47;
  }
  return v47;
}


// ============================================================================
// Address:   0xf48580 (size: 55 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNode22setCurrentLODOfPatchesEi
// Demangled: glitch::scene::CTerrainSceneNode::setCurrentLODOfPatches(int)
// ============================================================================
void glitch::scene::CTerrainSceneNode::setCurrentLODOfPatches(glitch::scene::CTerrainSceneNode::Self *self, int a2)
{
  int v2;
  int v3;
  int i;

  v2 = *((uint32_t *)self + 84) * *((uint32_t *)self + 84);
  if ( v2 > 0 )
  {
    v3 = 0;
    for ( i = 0; i != v2; ++i )
    {
      *(uint32_t *)(*((uint32_t *)self + 95) + v3) = a2;
      v3 += 56;
    }
  }
}


// ============================================================================
// Address:   0xf485c0 (size: 74 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNode22setCurrentLODOfPatchesERKSt6vectorIiNS_4core10SAllocatorIiLNS_6memory13E_MEMORY_HINTE0EEEE
// Demangled: glitch::scene::CTerrainSceneNode::setCurrentLODOfPatches(std::vector<int,glitch::core::SAllocator<int,(glitch::memory::E_MEMORY_HINT)0>> const&)
// ============================================================================
int glitch::scene::CTerrainSceneNode::setCurrentLODOfPatches(
        glitch::scene::CTerrainSceneNode::Self *self,
        const std::vector<int, glitch::core::SAllocator<int, (glitch::memory::E_MEMORY_HINT)0>> *a2)
{
  int result;
  int v3;
  int v4;
  int v5;

  result = *((uint32_t *)self + 84) * *((uint32_t *)self + 84);
  v5 = result;
  if ( result > 0 )
  {
    v3 = 0;
    result = 0;
    do
    {
      v4 = *(uint32_t *)(*(uint32_t *)a2 + 4 * result++);
      *(uint32_t *)(*((uint32_t *)self + 95) + v3) = v4;
      v3 += 56;
    }
    while ( result != v5 );
  }
  return result;
}


// ============================================================================
// Address:   0xf48610 (size: 884 bytes)
// Symbol:    _ZNK6glitch5scene17CTerrainSceneNode9getHeightEff
// Demangled: glitch::scene::CTerrainSceneNode::getHeight(float,float)const
// ============================================================================
long double glitch::scene::CTerrainSceneNode::getHeight(
        glitch::scene::CTerrainSceneNode::Self *self,
        float a2,
        float a3)
{
  glitch::scene::CTerrainSceneNode::Self *v3;
  long double result; // fst7
  float v5; // xmm1_4
  float v6; // xmm4_4
  float v7; // xmm2_4
  float v8; // xmm6_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  float v11; // xmm7_4
  float v12; // xmm3_4
  __m128 v13; // xmm2
  float v14; // xmm3_4
  __m128 v15; // xmm1
  __m128 v16; // xmm0
  __m128 v17; // xmm3
  float v18; // xmm6_4
  float v19; // xmm1_4
  int v20;
  int v21;
  int v22;
  float v23; // xmm0_4
  float v24; // xmm3_4
  int v25;
  int v26;
  float v27; // xmm1_4
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef float _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef float _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef volatile int32_t *_g4_t_v38[20];
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (8u + sizeof(_g4_t_v28)) > _g4_s0 ? (8u + sizeof(_g4_t_v28)) : _g4_s0,
    _g4_s2 = (72u + sizeof(_g4_t_v29)) > _g4_s1 ? (72u + sizeof(_g4_t_v29)) : _g4_s1,
    _g4_s3 = (76u + sizeof(_g4_t_v30)) > _g4_s2 ? (76u + sizeof(_g4_t_v30)) : _g4_s2,
    _g4_s4 = (84u + sizeof(_g4_t_v31)) > _g4_s3 ? (84u + sizeof(_g4_t_v31)) : _g4_s3,
    _g4_s5 = (88u + sizeof(_g4_t_v32)) > _g4_s4 ? (88u + sizeof(_g4_t_v32)) : _g4_s4,
    _g4_s6 = (88u + sizeof(_g4_t_v33)) > _g4_s5 ? (88u + sizeof(_g4_t_v33)) : _g4_s5,
    _g4_s7 = (88u + sizeof(_g4_t_v34)) > _g4_s6 ? (88u + sizeof(_g4_t_v34)) : _g4_s6,
    _g4_s8 = (92u + sizeof(_g4_t_v35)) > _g4_s7 ? (92u + sizeof(_g4_t_v35)) : _g4_s7,
    _g4_s9 = (92u + sizeof(_g4_t_v36)) > _g4_s8 ? (92u + sizeof(_g4_t_v36)) : _g4_s8,
    _g4_s10 = (92u + sizeof(_g4_t_v37)) > _g4_s9 ? (92u + sizeof(_g4_t_v37)) : _g4_s9,
    _g4_s11 = (108u + sizeof(_g4_t_v38)) > _g4_s10 ? (108u + sizeof(_g4_t_v38)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 8u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 72u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 76u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 84u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 88u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 88u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 88u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 92u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 92u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 92u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 108u);

  v38[19] = (volatile int32_t *)&self;
  v3 = self;
  v35 = a2;
  v32 = a3;
  result = 0.0;
  if ( (*(int (**)(uint32_t))(**((uint32_t **)self + 96) + 16))(*((uint32_t *)self + 96)) != 0 )
  {
    memset(&v38[1], 0, 0x40u);
    v5 = *((float *)v3 + 70);
    v6 = *((float *)v3 + 71);
    v7 = (float)(*((float *)v3 + 72) * v5) + (float)(*((float *)v3 + 72) * v5);
    v8 = *((float *)v3 + 69) * *((float *)v3 + 69);
    v9 = -(float)((float)(v5 * v5) + (float)(v5 * v5));
    v10 = (float)((float)(*((float *)v3 + 69) * v6) + (float)(*((float *)v3 + 69) * v6)) + v7;
    v11 = v9 - (float)((float)(v6 * v6) + (float)(v6 * v6));
    v12 = (float)((float)(*((float *)v3 + 69) * v6) + (float)(*((float *)v3 + 69) * v6)) - v7;
g4_m128_raw(v13) = 0x7FFFFFFFu;
    v14 = (float)((float)(v12 * v35) - *((float *)v3 + 68))
        + (float)((float)((float)(v9 - (float)(v8 + v8)) + 1.0) * v32);
g4_m128_raw(v15) = 0x7FFFFFFFu;
g4_m128_lane<float>(v16, 0) = (float)((float)((float)(v10 * v32) - *((float *)v3 + 66)) + (float)((float)(v11 + 1.0) * v35))
                    / *((float *)v3 + 76);
g4_m128_lane<float>(v17, 0) = v14 / *((float *)v3 + 78);
    v18 =g4_m128_lane<float>(v16, 0);
    if ( fabs(g4_m128_lane<float>(v16, 0)) < 8388608.0 )
    {
g4_m128_lane<float>(v15, 0) = (float)(int)g4_m128_lane<float>(v16, 0);
      v18 =g4_m128_lane<float>(v15, 0) - COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_cmpgt_ss(v15, v16), 0) & 0x3F800000);
    }
    v28 = (int)v18;
    v19 =g4_m128_lane<float>(v17, 0);
    if ( fabs(g4_m128_lane<float>(v17, 0)) < 8388608.0 )
    {
g4_m128_lane<float>(v13, 0) = (float)(int)g4_m128_lane<float>(v17, 0);
      v19 =g4_m128_lane<float>(v13, 0) - COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_cmpgt_ss(v13, v17), 0) & 0x3F800000);
    }
    (*(void (**)(volatile int32_t **, int, int))(**((uint32_t **)v3 + 96) + 20))(v38, (int)(uintptr_t)(*((uint32_t **)v3 + 96)), 0);
    v20 = *((uint32_t *)v38[0] + 2);
    v36 = *(uint32_t *)(*(uint32_t *)(v20 + 20) + 12);
    v33 = *(uint32_t *)(v20 + 24);
    v29 = v20;
    sub_5459C0(v38[0]);
    result = -999999.9f;
    if ( v28 >= 0 )
    {
      v21 = (int)v19;
      v22 = *((uint32_t *)v3 + 65);
      if ( (int)v19 < 0 || v22 <= v28 )
      {
        return -999999.9f;
      }
      else if ( v22 > v21 )
      {
        v37 = v33 + v36;
        v23 =g4_m128_lane<float>(v16, 0) - (float)v28;
        v34 = *(uint16_t *)(v29 + 34);
        v31 = v22 * v28;
        v30 = v37 + v34 * (v21 + v22 * v28);
        v24 =g4_m128_lane<float>(v17, 0) - (float)v21;
        v25 = v22 * (v28 + 1);
        v26 = v37 + v34 * (v25 + v21 + 1);
        if ( v23 > v24 )
          v27 = (float)((float)((float)(*(float *)(v37 + v34 * (v25 + v21) + 4) - *(float *)(v30 + 4)) * v23)
                      + *(float *)(v30 + 4))
              + (float)((float)(*(float *)(v26 + 4) - *(float *)(v37 + v34 * (v25 + v21) + 4)) * v24);
        else
          v27 = (float)((float)((float)(*(float *)(v26 + 4) - *(float *)(v37 + v34 * (v21 + 1 + v31) + 4)) * v23)
                      + (float)((float)(*(float *)(v37 + v34 * (v21 + 1 + v31) + 4) - *(float *)(v30 + 4)) * v24))
              + *(float *)(v30 + 4);
        return (float)(*((float *)v3 + 67) + (float)(v27 * *((float *)v3 + 77)));
      }
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf48990 (size: 280 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNodeD2Ev
// Demangled: glitch::scene::ISceneNode::Destroy()
// ============================================================================
void glitch::scene::ISceneNode::Destroy(volatile int32_t **self, volatile int32_t **a2)
{
  volatile int32_t *v2;
  int v3;
  glitch::scene::ISceneNode::Self **v4;
  glitch::scene::ISceneNode::Self *v5;
  glitch::scene::ISceneNode::Self *v6;
  char **v7;
  volatile int32_t *v8;
  char *v9;
  int v10;

  v2 = *a2;
  *self = *a2;
  *(volatile int32_t **)((char *)self + *((uint32_t *)v2 - 3)) = a2[1];
  *(volatile int32_t **)((char *)self + *((uint32_t *)*self - 4)) = a2[2];
  glitch::scene::ISceneNode::removeAllBlocking((glitch::scene::ISceneNode::Self *)self);
  v3 = (int)(uintptr_t)(*(self + 62));
  if ( v3 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v3 + 12))((uint32_t)(uintptr_t)(*(self + 62)));
  if ( *(self + 60) != nullptr )
    sub_5459C0(*(self + 60));
  v4 = (glitch::scene::ISceneNode::Self **)*(self + 55);
  if ( self + 55 != (volatile int32_t **)v4 )
  {
    while ( 1 )
    {
      v5 = v4[2];
      v6 = *v4;
      if ( v5 != nullptr )
        sub_5459C0((volatile int32_t *)((char *)v5 + *(uint32_t *)(*(uint32_t *)v5 - 12)));
      gll_operator_delete_arr((int)(uintptr_t)(v4));
      if ( self + 55 == (volatile int32_t **)v6 )
        break;
      v4 = (glitch::scene::ISceneNode::Self **)v6;
    }
  }
  v7 = (char **)*(self + 53);
  v8 = (volatile int32_t *)(self + 53);
  if ( v7 != (char **)(self + 53) )
  {
    while ( 1 )
    {
      v9 = *v7;
      v7[1] = nullptr;
      *v7 = nullptr;
      if ( v8 == (volatile int32_t *)v9 )
        break;
      v7 = (char **)v9;
    }
  }
  v10 = (int)(uintptr_t)(*(self + 3));
  *(self + 53) = v8;
  *(self + 54) = v8;
  if ( (int *)(v10 - 12) != (int *)(uintptr_t)(&dword_20D3E6C
)    && __sync_fetch_and_add((volatile int32_t *)(v10 - 4), 0xFFFFFFFF) <= 0 )
  {
    gll_operator_delete_arr(v10 - 12);
  }
  glitch::IObject::Destroy();
  glitch::scene::IRenderable::Destroy((glitch::scene::IRenderable::Self *)self);
}


// ============================================================================
// Address:   0xf48ab0 (size: 172 bytes)
// Symbol:    _ZN6glitch5scene22CStereoCameraSceneNodeD2Ev
// Demangled: glitch::scene::CStereoCameraSceneNode::Destroy()
// ============================================================================
void glitch::scene::CStereoCameraSceneNode::Destroy(
        glitch::scene::CStereoCameraSceneNode::Self *self,
        volatile int32_t **a2)
{
  volatile int32_t *v2;
  int v3;
  int v4;

  v2 = *a2;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(*a2);
  *(uint32_t *)((char *)self + *((uint32_t *)v2 - 3)) = (uint32_t)(uintptr_t)(a2[10]);
  *(uint32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 16)) = (uint32_t)(uintptr_t)(a2[11]);
  *((uint32_t *)self + 65) = ((uint32_t)(uintptr_t)&off_208A220);
  v3 = (int)(uintptr_t)(a2[1]);
  *(uint32_t *)self = v3;
  *(uint32_t *)((char *)self + *(uint32_t *)(v3 - 12)) = (uint32_t)(uintptr_t)(a2[8]);
  *(uint32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 16)) = (uint32_t)(uintptr_t)(a2[9]);
  *((uint32_t *)self + 65) = ((uint32_t)(uintptr_t)&off_20868A0);
  v4 = (int)(uintptr_t)(a2[2]);
  *(uint32_t *)self = v4;
  *(uint32_t *)((char *)self + *(uint32_t *)(v4 - 12)) = (uint32_t)(uintptr_t)(a2[6]);
  *(uint32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 16)) = (uint32_t)(uintptr_t)(a2[7]);
  *((uint32_t *)self + 65) = ((uint32_t)(uintptr_t)&off_206D428);
  glitch::scene::ISceneNode::Destroy((volatile int32_t **)self, a2 + 3);
}


// ============================================================================
// Address:   0xf48b60 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5scene22IShadowVolumeSceneNodeD1Ev
// Demangled: g4_thunk_0xf48b60_43()
// ============================================================================
void g4_thunk_0xf48b60_44(
        glitch::scene::IShadowVolumeSceneNode::Self *self)
{
  glitch::scene::IShadowVolumeSceneNode::Destroy((glitch::scene::IShadowVolumeSceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xf48b70 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch5scene22IShadowVolumeSceneNodeD1Ev
// Demangled: g4_thunk_0xf48b70_45()
// ============================================================================
void g4_thunk_0xf48b70_46(
        glitch::scene::IShadowVolumeSceneNode::Self *self)
{
  glitch::scene::IShadowVolumeSceneNode::Destroy((glitch::scene::IShadowVolumeSceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xf48b80 (size: 125 bytes)
// Symbol:    _ZN6glitch5scene22IShadowVolumeSceneNodeD1Ev
// Demangled: glitch::scene::IShadowVolumeSceneNode::Destroy()
// ============================================================================
void glitch::scene::IShadowVolumeSceneNode::Destroy(
        glitch::scene::IShadowVolumeSceneNode::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208B990);
  *((uint32_t *)self + 67) = ((uint32_t)(uintptr_t)&off_208BAF4);
  *((uint32_t *)self + 66) = (uint32_t)(uintptr_t)(&off_208BAD4);
  glitch::scene::ISceneNode::Destroy((volatile int32_t **)self, (volatile int32_t **)&off_208B964);
  *((uint32_t *)self + 66) = ((uint32_t)(uintptr_t)&off_208B7AC);
  *((uint32_t *)self + 67) = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xf48c00 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5scene22IShadowVolumeSceneNodeD0Ev
// Demangled: g4_thunk_0xf48c00_47()
// ============================================================================
void g4_thunk_0xf48c00_48(
        glitch::scene::IShadowVolumeSceneNode::Self *self)
{
  glitch::scene::IShadowVolumeSceneNode::Destroy((glitch::scene::IShadowVolumeSceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xf48c10 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch5scene22IShadowVolumeSceneNodeD0Ev
// Demangled: g4_thunk_0xf48c10_49()
// ============================================================================
void g4_thunk_0xf48c10_50(
        glitch::scene::IShadowVolumeSceneNode::Self *self)
{
  glitch::scene::IShadowVolumeSceneNode::Destroy((glitch::scene::IShadowVolumeSceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xf48c20 (size: 56 bytes)
// Symbol:    _ZN6glitch5scene22IShadowVolumeSceneNodeD0Ev
// Demangled: glitch::scene::IShadowVolumeSceneNode::Destroy()
// ============================================================================
void glitch::scene::IShadowVolumeSceneNode::DestroyDeleting(glitch::scene::IShadowVolumeSceneNode::Self *self)
{
  glitch::scene::IShadowVolumeSceneNode::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xf48c60 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5scene17CTerrainSceneNodeD1Ev
// Demangled: g4_thunk_0xf48c60_51()
// ============================================================================
void g4_thunk_0xf48c60_52(
        glitch::scene::CTerrainSceneNode::Self *self)
{
  glitch::scene::CTerrainSceneNode::Destroy((glitch::scene::CTerrainSceneNode::Self *)((char *)self
                                                                                          + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xf48c70 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch5scene17CTerrainSceneNodeD1Ev
// Demangled: g4_thunk_0xf48c70_53()
// ============================================================================
void g4_thunk_0xf48c70_54(
        glitch::scene::CTerrainSceneNode::Self *self)
{
  glitch::scene::CTerrainSceneNode::Destroy((glitch::scene::CTerrainSceneNode::Self *)((char *)self
                                                                                          + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xf48c80 (size: 245 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNodeD1Ev
// Demangled: glitch::scene::CTerrainSceneNode::Destroy()
// ============================================================================
void glitch::scene::CTerrainSceneNode::Destroy(glitch::scene::CTerrainSceneNode::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208A970);
  *((uint32_t *)self + 115) = (uint32_t)(uintptr_t)(&off_208AAA4);
  *((uint32_t *)self + 116) = ((uint32_t)(uintptr_t)&off_208AAC4);
  if ( *((uint32_t *)self + 95) != 0 )
    operator delete[](*((void **)self + 95));
  if ( *((uint32_t *)self + 114) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 114));
  v1 = *((uint32_t *)self + 113);
  if ( (int *)(v1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr(v1 - 12);
  if ( *((uint32_t *)self + 97) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 97));
  if ( *((uint32_t *)self + 96) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 96));
  if ( *((uint32_t *)self + 92) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 92));
  glitch::scene::ISceneNode::Destroy((volatile int32_t **)self, (volatile int32_t **)&off_208A944);
  *((uint32_t *)self + 115) = ((uint32_t)(uintptr_t)&off_208A78C);
  *((uint32_t *)self + 116) = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xf48d80 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5scene17CTerrainSceneNodeD0Ev
// Demangled: g4_thunk_0xf48d80_55()
// ============================================================================
void g4_thunk_0xf48d80_56(
        glitch::scene::CTerrainSceneNode::Self *self)
{
  glitch::scene::CTerrainSceneNode::Destroy((glitch::scene::CTerrainSceneNode::Self *)((char *)self
                                                                                          + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xf48d90 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch5scene17CTerrainSceneNodeD0Ev
// Demangled: g4_thunk_0xf48d90_57()
// ============================================================================
void g4_thunk_0xf48d90_58(
        glitch::scene::CTerrainSceneNode::Self *self)
{
  glitch::scene::CTerrainSceneNode::Destroy((glitch::scene::CTerrainSceneNode::Self *)((char *)self
                                                                                          + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xf48da0 (size: 56 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNodeD0Ev
// Demangled: glitch::scene::CTerrainSceneNode::Destroy()
// ============================================================================
void glitch::scene::CTerrainSceneNode::DestroyDeleting(glitch::scene::CTerrainSceneNode::Self *self)
{
  glitch::scene::CTerrainSceneNode::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xf48de0 (size: 202 bytes)
// Symbol:    _ZN6glitch5scene17CTerrainSceneNodeD2Ev
// Demangled: glitch::scene::CTerrainSceneNode::Destroy()
// ============================================================================
void glitch::scene::CTerrainSceneNode::Destroy(
        glitch::scene::CTerrainSceneNode::Self *self,
        volatile int32_t **a2)
{
  volatile int32_t *v2;
  int v3;

  v2 = *a2;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(*a2);
  *(uint32_t *)((char *)self + *((uint32_t *)v2 - 3)) = (uint32_t)(uintptr_t)(a2[4]);
  *(uint32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 16)) = (uint32_t)(uintptr_t)(a2[5]);
  if ( *((uint32_t *)self + 95) != 0 )
    operator delete[](*((void **)self + 95));
  if ( *((uint32_t *)self + 114) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 114));
  v3 = *((uint32_t *)self + 113);
  if ( (int *)(v3 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr(v3 - 12);
  if ( *((uint32_t *)self + 97) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 97));
  if ( *((uint32_t *)self + 96) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 96));
  if ( *((uint32_t *)self + 92) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 92));
  glitch::scene::ISceneNode::Destroy((volatile int32_t **)self, a2 + 1);
}


// ============================================================================
// Address:   0xf48eb0 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5scene17CSkyDomeSceneNodeD1Ev
// Demangled: g4_thunk_0xf48eb0_59()
// ============================================================================
void g4_thunk_0xf48eb0_60(
        glitch::scene::CSkyDomeSceneNode::Self *self)
{
  glitch::scene::CSkyDomeSceneNode::Destroy((glitch::scene::CSkyDomeSceneNode::Self *)((char *)self
                                                                                          + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xf48ec0 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch5scene17CSkyDomeSceneNodeD1Ev
// Demangled: g4_thunk_0xf48ec0_61()
// ============================================================================
void g4_thunk_0xf48ec0_62(
        glitch::scene::CSkyDomeSceneNode::Self *self)
{
  glitch::scene::CSkyDomeSceneNode::Destroy((glitch::scene::CSkyDomeSceneNode::Self *)((char *)self
                                                                                          + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xf48ed0 (size: 210 bytes)
// Symbol:    _ZN6glitch5scene17CSkyDomeSceneNodeD1Ev
// Demangled: glitch::scene::CSkyDomeSceneNode::Destroy()
// ============================================================================
void glitch::scene::CSkyDomeSceneNode::Destroy(glitch::scene::CSkyDomeSceneNode::Self *self)
{
  glitch::video::CMaterialVertexAttributeMap::Self **v1;

  v1 = *((glitch::video::CMaterialVertexAttributeMap::Self ***)self + 73);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2089950);
  *((uint32_t *)self + 77) = (uint32_t)(uintptr_t)(&off_2089A84);
  *((uint32_t *)self + 78) = ((uint32_t)(uintptr_t)&off_2089AA4);
  if ( v1 != nullptr && __sync_fetch_and_add((volatile int32_t *)v1, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialVertexAttributeMap::Destroy(v1);
    gll_operator_delete_arr((int)(uintptr_t)(v1));
  }
  sub_5ED4F0((glitch::video::CMaterial::Self **)self + 72);
  if ( *((uint32_t *)self + 71) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 71));
  glitch::scene::ISceneNode::Destroy((volatile int32_t **)self, (volatile int32_t **)&off_2089924);
  *((uint32_t *)self + 77) = ((uint32_t)(uintptr_t)&off_208976C);
  *((uint32_t *)self + 78) = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xf48fb0 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5scene17CSkyDomeSceneNodeD0Ev
// Demangled: g4_thunk_0xf48fb0_63()
// ============================================================================
void g4_thunk_0xf48fb0_64(
        glitch::scene::CSkyDomeSceneNode::Self *self)
{
  glitch::scene::CSkyDomeSceneNode::Destroy((glitch::scene::CSkyDomeSceneNode::Self *)((char *)self
                                                                                          + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xf48fc0 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch5scene17CSkyDomeSceneNodeD0Ev
// Demangled: g4_thunk_0xf48fc0_65()
// ============================================================================
void g4_thunk_0xf48fc0_66(
        glitch::scene::CSkyDomeSceneNode::Self *self)
{
  glitch::scene::CSkyDomeSceneNode::Destroy((glitch::scene::CSkyDomeSceneNode::Self *)((char *)self
                                                                                          + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xf48fd0 (size: 56 bytes)
// Symbol:    _ZN6glitch5scene17CSkyDomeSceneNodeD0Ev
// Demangled: glitch::scene::CSkyDomeSceneNode::Destroy()
// ============================================================================
void glitch::scene::CSkyDomeSceneNode::DestroyDeleting(glitch::scene::CSkyDomeSceneNode::Self *self)
{
  glitch::scene::CSkyDomeSceneNode::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xf49010 (size: 178 bytes)
// Symbol:    _ZN6glitch5scene17CSkyDomeSceneNodeD2Ev
// Demangled: glitch::scene::CSkyDomeSceneNode::Destroy()
// ============================================================================
void glitch::scene::CSkyDomeSceneNode::Destroy(
        glitch::scene::CSkyDomeSceneNode::Self *self,
        volatile int32_t **a2)
{
  volatile int32_t *v2;
  glitch::video::CMaterialVertexAttributeMap::Self **v3;

  v2 = *a2;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(*a2);
  *(uint32_t *)((char *)self + *((uint32_t *)v2 - 3)) = (uint32_t)(uintptr_t)(a2[4]);
  *(uint32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 16)) = (uint32_t)(uintptr_t)(a2[5]);
  v3 = *((glitch::video::CMaterialVertexAttributeMap::Self ***)self + 73);
  if ( v3 != nullptr && __sync_fetch_and_add((volatile int32_t *)v3, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialVertexAttributeMap::Destroy(v3);
    gll_operator_delete_arr((int)(uintptr_t)(v3));
  }
  sub_5ED4F0((glitch::video::CMaterial::Self **)self + 72);
  if ( *((uint32_t *)self + 71) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 71));
  glitch::scene::ISceneNode::Destroy((volatile int32_t **)self, a2 + 1);
}


// ============================================================================
// Address:   0xf490d0 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5scene14CMeshSceneNodeD1Ev
// Demangled: g4_thunk_0xf490d0_67()
// ============================================================================
void g4_thunk_0xf490d0_68(glitch::scene::CMeshSceneNode::Self *self)
{
  glitch::scene::CMeshSceneNode::Destroy((glitch::scene::CMeshSceneNode::Self *)((char *)self
                                                                                 + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xf490e0 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch5scene14CMeshSceneNodeD1Ev
// Demangled: g4_thunk_0xf490e0_69()
// ============================================================================
void g4_thunk_0xf490e0_70(glitch::scene::CMeshSceneNode::Self *self)
{
  glitch::scene::CMeshSceneNode::Destroy((glitch::scene::CMeshSceneNode::Self *)((char *)self
                                                                                 + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xf490f0 (size: 165 bytes)
// Symbol:    _ZN6glitch5scene14CMeshSceneNodeD1Ev
// Demangled: glitch::scene::CMeshSceneNode::Destroy()
// ============================================================================
void glitch::scene::CMeshSceneNode::Destroy(glitch::scene::CMeshSceneNode::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2087E70);
  *((uint32_t *)self + 67) = (uint32_t)(uintptr_t)(&off_2087FAC);
  *((uint32_t *)self + 68) = ((uint32_t)(uintptr_t)&off_2087FCC);
  if ( *((uint32_t *)self + 65) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 65));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2087CB0);
  *((uint32_t *)self + 68) = ((uint32_t)(uintptr_t)&off_2087E0C);
  *((uint32_t *)self + 67) = (uint32_t)(uintptr_t)(&off_2087DEC);
  glitch::scene::ISceneNode::Destroy((volatile int32_t **)self, (volatile int32_t **)&off_2087E28);
  *((uint32_t *)self + 67) = ((uint32_t)(uintptr_t)&off_2087AEC);
  *((uint32_t *)self + 68) = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xf491a0 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5scene14CMeshSceneNodeD0Ev
// Demangled: g4_thunk_0xf491a0_71()
// ============================================================================
void g4_thunk_0xf491a0_72(glitch::scene::CMeshSceneNode::Self *self)
{
  glitch::scene::CMeshSceneNode::Destroy((glitch::scene::CMeshSceneNode::Self *)((char *)self
                                                                                 + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xf491b0 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch5scene14CMeshSceneNodeD0Ev
// Demangled: g4_thunk_0xf491b0_73()
// ============================================================================
void g4_thunk_0xf491b0_74(glitch::scene::CMeshSceneNode::Self *self)
{
  glitch::scene::CMeshSceneNode::Destroy((glitch::scene::CMeshSceneNode::Self *)((char *)self
                                                                                 + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xf491c0 (size: 56 bytes)
// Symbol:    _ZN6glitch5scene14CMeshSceneNodeD0Ev
// Demangled: glitch::scene::CMeshSceneNode::Destroy()
// ============================================================================
void glitch::scene::CMeshSceneNode::DestroyDeleting(glitch::scene::CMeshSceneNode::Self *self)
{
  glitch::scene::CMeshSceneNode::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xf49200 (size: 134 bytes)
// Symbol:    _ZN6glitch5scene14CMeshSceneNodeD2Ev
// Demangled: glitch::scene::CMeshSceneNode::Destroy()
// ============================================================================
void glitch::scene::CMeshSceneNode::Destroy(volatile int32_t **self, int a2)
{
  volatile int32_t *v2;
  volatile int32_t *v3;

  v2 = *(volatile int32_t **)a2;
  *self = *(volatile int32_t **)a2;
  *(volatile int32_t **)((char *)self + *((uint32_t *)v2 - 3)) = *(volatile int32_t **)(a2 + 28);
  *(volatile int32_t **)((char *)self + *((uint32_t *)*self - 4)) = *(volatile int32_t **)(a2 + 32);
  if ( *(self + 65) != nullptr )
    sub_5459C0(*(self + 65));
  v3 = *(volatile int32_t **)(a2 + 4);
  *self = v3;
  *(volatile int32_t **)((char *)self + *((uint32_t *)v3 - 3)) = *(volatile int32_t **)(a2 + 20);
  *(volatile int32_t **)((char *)self + *((uint32_t *)*self - 4)) = *(volatile int32_t **)(a2 + 24);
  glitch::scene::ISceneNode::Destroy(self, (volatile int32_t **)(a2 + 8));
}


// ============================================================================
// Address:   0xf49290 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5scene22CStereoCameraSceneNodeD1Ev
// Demangled: g4_thunk_0xf49290_75()
// ============================================================================
void g4_thunk_0xf49290_76(
        glitch::scene::CStereoCameraSceneNode::Self *self)
{
  glitch::scene::CStereoCameraSceneNode::Destroy((glitch::scene::CStereoCameraSceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xf492a0 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch5scene22CStereoCameraSceneNodeD1Ev
// Demangled: g4_thunk_0xf492a0_77()
// ============================================================================
void g4_thunk_0xf492a0_78(
        glitch::scene::CStereoCameraSceneNode::Self *self)
{
  glitch::scene::CStereoCameraSceneNode::Destroy((glitch::scene::CStereoCameraSceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xf492b0 (size: 10 bytes)
// Symbol:    _ZThn260_N6glitch5scene22CStereoCameraSceneNodeD1Ev
// Demangled: g4_thunk_0xf492b0_79()
// ============================================================================
void g4_thunk_0xf492b0_80(
        glitch::scene::CStereoCameraSceneNode::Self *self)
{
  glitch::scene::CStereoCameraSceneNode::Destroy((glitch::scene::CStereoCameraSceneNode::Self *)((char *)self - 260));
}


// ============================================================================
// Address:   0xf492c0 (size: 128 bytes)
// Symbol:    _ZN6glitch5scene22CStereoCameraSceneNodeD1Ev
// Demangled: glitch::scene::CStereoCameraSceneNode::Destroy()
// ============================================================================
void glitch::scene::CStereoCameraSceneNode::Destroy(
        glitch::scene::CStereoCameraSceneNode::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2089C90);
  *((uint32_t *)self + 275) = (uint32_t)(uintptr_t)(&off_2089E1C);
  *((uint32_t *)self + 276) = ((uint32_t)(uintptr_t)&off_2089E3C);
  *((uint32_t *)self + 65) = ((uint32_t)(uintptr_t)&off_206D428);
  glitch::scene::ISceneNode::Destroy((volatile int32_t **)self, (volatile int32_t **)&off_208A04C);
  *((uint32_t *)self + 275) = ((uint32_t)(uintptr_t)&off_2089ACC);
  *((uint32_t *)self + 276) = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xf49340 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5scene22CStereoCameraSceneNodeD0Ev
// Demangled: g4_thunk_0xf49340_81()
// ============================================================================
void g4_thunk_0xf49340_82(
        glitch::scene::CStereoCameraSceneNode::Self *self)
{
  glitch::scene::CStereoCameraSceneNode::Destroy((glitch::scene::CStereoCameraSceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xf49350 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch5scene22CStereoCameraSceneNodeD0Ev
// Demangled: g4_thunk_0xf49350_83()
// ============================================================================
void g4_thunk_0xf49350_84(
        glitch::scene::CStereoCameraSceneNode::Self *self)
{
  glitch::scene::CStereoCameraSceneNode::Destroy((glitch::scene::CStereoCameraSceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xf49360 (size: 10 bytes)
// Symbol:    _ZThn260_N6glitch5scene22CStereoCameraSceneNodeD0Ev
// Demangled: g4_thunk_0xf49360_85()
// ============================================================================
void g4_thunk_0xf49360_86(
        glitch::scene::CStereoCameraSceneNode::Self *self)
{
  glitch::scene::CStereoCameraSceneNode::Destroy((glitch::scene::CStereoCameraSceneNode::Self *)((char *)self - 260));
}


// ============================================================================
// Address:   0xf49370 (size: 56 bytes)
// Symbol:    _ZN6glitch5scene22CStereoCameraSceneNodeD0Ev
// Demangled: glitch::scene::CStereoCameraSceneNode::Destroy()
// ============================================================================
void glitch::scene::CStereoCameraSceneNode::DestroyDeleting(glitch::scene::CStereoCameraSceneNode::Self *self)
{
  glitch::scene::CStereoCameraSceneNode::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xf493b0 (size: 17 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode36definitelyHaveAbsoluteTransformationEv
// Demangled: glitch::scene::ISceneNode::definitelyHaveAbsoluteTransformation(void)const
// ============================================================================
bool glitch::scene::ISceneNode::definitelyHaveAbsoluteTransformation(glitch::scene::ISceneNode::Self *self)
{
  return (*((uint8_t *)self + 246) & 0x10) == 0;
}


// ============================================================================
// Address:   0xf493d0 (size: 24 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode36definitelyHaveRelativeTransformationEv
// Demangled: glitch::scene::ISceneNode::definitelyHaveRelativeTransformation(void)const
// ============================================================================
bool glitch::scene::ISceneNode::definitelyHaveRelativeTransformation(glitch::scene::ISceneNode::Self *self)
{
  return (*((uint32_t *)self + 61) & 0xE0000) != 917504;
}


// ============================================================================
// Address:   0xf493f0 (size: 26 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode25getRelativeTransformationEv
// Demangled: glitch::scene::ISceneNode::getRelativeTransformation(void)const
// ============================================================================
char *glitch::scene::ISceneNode::getRelativeTransformation(glitch::scene::ISceneNode::Self *self)
{
  if ( (*((uint8_t *)self + 244) & 0xE0) != 0 )
    sub_F26E10((int)(uintptr_t)(self));
  return (char *)self + 80;
}


// ============================================================================
// Address:   0xf49410 (size: 389 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode25setRelativeTransformationERKNS_4core8CMatrix4IfEE
// Demangled: glitch::scene::ISceneNode::setRelativeTransformation(glitch::core::CMatrix4<float> const&)
// ============================================================================
int glitch::scene::ISceneNode::setRelativeTransformation(
        glitch::scene::ISceneNode::Self *self,
        const glitch::core::CMatrix4<float> *a2)
{
  int v3;
  int v4;
  int v5;
  void (*v6)(glitch::scene::ISceneNode::Self *, uint32_t *);
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm2_4
  float v11; // xmm0_4
  float v12; // xmm1_4
  int result;
  typedef void (*_g4_t_v14)(glitch::scene::ISceneNode::Self *, float *);
  typedef uint32_t _g4_t_v15[3];
  typedef uint32_t _g4_t_v16[3];
  typedef float _g4_t_v17[11];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v14)) > _g4_s0 ? (12u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v15)) > _g4_s1 ? (24u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v16)) > _g4_s2 ? (36u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v17)) > _g4_s3 ? (48u + sizeof(_g4_t_v17)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 24u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 36u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 48u);

  v3 = *(uint32_t *)self;
  v4 = *((uint32_t *)a2 + 14);
  v5 = *((uint32_t *)a2 + 12);
  v15[1] = *((uint32_t *)a2 + 13);
  v15[0] = v5;
  v15[2] = v4;
  (*(void (**)(glitch::scene::ISceneNode::Self *, uint32_t *))(v3 + 184))(self, v15);
  v14 = *(void (**)(glitch::scene::ISceneNode::Self *, float *))(*(uint32_t *)self + 176);
  sub_6544F0(v17, (float *)a2);
  v14(self, v17);
  v6 = *(void (**)(glitch::scene::ISceneNode::Self *, uint32_t *))(*(uint32_t *)self + 168);
  v7 = *((float *)a2 + 4) * *((float *)a2 + 4);
  v8 = *((float *)a2 + 6) * *((float *)a2 + 6);
  v16[0] = fsqrt(
             (float)((float)(*((float *)a2 + 1) * *((float *)a2 + 1)) + (float)(*(float *)a2 * *(float *)a2))
           + (float)(*((float *)a2 + 2) * *((float *)a2 + 2)));
  v9 = (float)(*((float *)a2 + 5) * *((float *)a2 + 5)) + v7;
  v10 = *((float *)a2 + 8) * *((float *)a2 + 8);
  v11 = v9 + v8;
  v12 = *((float *)a2 + 10) * *((float *)a2 + 10);
  v16[1] = fsqrt(v11);
  v16[2] = fsqrt((float)((float)(*((float *)a2 + 9) * *((float *)a2 + 9)) + v10) + v12);
  v6(self, v16);
  *((uint32_t *)self + 20) = *(uint32_t *)a2;
  *((uint32_t *)self + 21) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 22) = *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 23) = *((uint32_t *)a2 + 3);
  *((uint32_t *)self + 24) = *((uint32_t *)a2 + 4);
  *((uint32_t *)self + 25) = *((uint32_t *)a2 + 5);
  *((uint32_t *)self + 26) = *((uint32_t *)a2 + 6);
  *((uint32_t *)self + 27) = *((uint32_t *)a2 + 7);
  *((uint32_t *)self + 28) = *((uint32_t *)a2 + 8);
  *((uint32_t *)self + 29) = *((uint32_t *)a2 + 9);
  *((uint32_t *)self + 30) = *((uint32_t *)a2 + 10);
  *((uint32_t *)self + 31) = *((uint32_t *)a2 + 11);
  *((uint32_t *)self + 32) = *((uint32_t *)a2 + 12);
  *((uint32_t *)self + 33) = *((uint32_t *)a2 + 13);
  *((uint32_t *)self + 34) = *((uint32_t *)a2 + 14);
  result = *((uint32_t *)a2 + 15);
  *((uint32_t *)self + 35) = result;
  *((uint32_t *)self + 61) &= 0xFFFFFF1F;
  return result;
}


// ============================================================================
// Address:   0xf495a0 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode12getAnimatorsEv
// Demangled: glitch::scene::ISceneNode::getAnimators(void)const
// ============================================================================
char *glitch::scene::ISceneNode::getAnimators(glitch::scene::ISceneNode::Self *self)
{
  return (char *)self + 220;
}


// ============================================================================
// Address:   0xf495b0 (size: 56 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode11setPositionEfff
// Demangled: glitch::scene::ISceneNode::setPosition(float,float,float)
// ============================================================================
int glitch::scene::ISceneNode::setPosition(glitch::scene::ISceneNode::Self *self, float a2, float a3, float a4)
{
  uint32_t v5[6];

  *(float *)v5 = a2;
  *(float *)&v5[1] = a3;
  *(float *)&v5[2] = a4;
  return (*(int (**)(glitch::scene::ISceneNode::Self *, uint32_t *))(*(uint32_t *)self + 184))(self, v5);
}


// ============================================================================
// Address:   0xf495f0 (size: 24 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode19setAutomaticCullingENS0_14E_CULLING_TYPEE
// Demangled: glitch::scene::ISceneNode::setAutomaticCulling(glitch::scene::E_CULLING_TYPE)
// ============================================================================
unsigned int glitch::scene::ISceneNode::setAutomaticCulling(int a1, int a2)
{
  unsigned int result;

  result = a2 | *(uint32_t *)(a1 + 244) & 0xFFFFFFF8;
  *(uint32_t *)(a1 + 244) = result;
  return result;
}


// ============================================================================
// Address:   0xf49610 (size: 42 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode19setAutomaticCullingEPKvNS0_14E_CULLING_TYPEE
// Demangled: glitch::scene::ISceneNode::setAutomaticCulling(void const*,glitch::scene::E_CULLING_TYPE)
// ============================================================================
unsigned int glitch::scene::ISceneNode::setAutomaticCulling(int a1, int a2, int a3)
{
  return glitch::scene::ISceneNode::setAutomaticCulling(a1, a3);
}


// ============================================================================
// Address:   0xf49640 (size: 35 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode16setIsDebugObjectEb
// Demangled: glitch::scene::ISceneNode::setIsDebugObject(bool)
// ============================================================================
glitch::scene::ISceneNode::Self *glitch::scene::ISceneNode::setIsDebugObject(
        glitch::scene::ISceneNode::Self *self,
        bool a2)
{
  glitch::scene::ISceneNode::Self *result;

  result = self;
  if ( a2 )
    *((uint32_t *)self + 61) |= 0x200u;
  else
    *((uint32_t *)self + 61) &= ~0x200u;
  return result;
}


// ============================================================================
// Address:   0xf49670 (size: 17 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode13isDebugObjectEv
// Demangled: glitch::scene::ISceneNode::isDebugObject(void)const
// ============================================================================
bool glitch::scene::ISceneNode::isDebugObject(glitch::scene::ISceneNode::Self *self)
{
  return (*((uint8_t *)self + 245) & 2) != 0;
}


// ============================================================================
// Address:   0xf49690 (size: 15 bytes)
// Symbol:    _ZTv0_n16_NK6glitch5scene10ISceneNode19serializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: g4_thunk_0xf49690_87(glitch::io::IAttributes::Self *,glitch::io::SAttributeReadWriteOptions *)const
// ============================================================================
int g4_thunk_0xf49690_88(
        glitch::scene::ISceneNode::Self *a1,
        int a2,
        int a3)
{
  return ((glitch::scene::ISceneNode::serializeAttributes(
           (glitch::scene::ISceneNode::Self *)((char *)a1 + *(uint32_t *)(*(uint32_t *)a1 - 16)),
           a2,
           a3)), (int)0);
}


// ============================================================================
// Address:   0xf496a0 (size: 679 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode19serializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: glitch::scene::ISceneNode::serializeAttributes(glitch::io::IAttributes *,glitch::io::SAttributeReadWriteOptions *)const
// ============================================================================
void glitch::scene::ISceneNode::serializeAttributes(glitch::scene::ISceneNode::Self *a1, int *a2, uint32_t *a3)
{
  unsigned int v3;
  unsigned int v4;
  int v5;
  void (*v6)(int, const char *, int, uint32_t);
  int v7;
  void (*v8)(int, const char *, int, uint32_t);
  int v9;
  void (*v10)(int, const char *, int, uint32_t);
  int v11;
  void (*v12)(int, const char *, int, uint32_t);
  int v13;
  void (*v14)(int, const char *, int, uint32_t);
  int v15;
  int v16;
  char **StringsInternal;
  void (*v18)(int, const char *, bool, uint32_t);
  bool isDebugObject;
  void (*v20)(int, const char *, uint32_t, uint32_t);
  void (*v21)(int, const char *, int, uint32_t);
  int v22;
  typedef float _g4_t_v23;
  typedef int16_t _g4_t_v24;
  typedef char _g4_t_v25;
  typedef char _g4_t_v26;
  typedef char _g4_t_v27;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (5u + sizeof(_g4_t_v23)) > _g4_s0 ? (5u + sizeof(_g4_t_v23)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v24)) > _g4_s1 ? (40u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (42u + sizeof(_g4_t_v25)) > _g4_s2 ? (42u + sizeof(_g4_t_v25)) : _g4_s2,
    _g4_s4 = (43u + sizeof(_g4_t_v26)) > _g4_s3 ? (43u + sizeof(_g4_t_v26)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v27)) > _g4_s4 ? (44u + sizeof(_g4_t_v27)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 5u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 40u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 42u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 43u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 44u);

  if ( a2 != nullptr )
  {
    v3 = (*(int (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)a1 + 212))(a1);
    v24 = v3;
    v27 = 0;
    v4 = HIWORD(v3);
    v26 = HIBYTE(v3);
    v5 = *a2;
    v25 = v4;
    (*(void (**)(int *, const char *, int16_t *, int))(v5 + 124))(a2, "Type", &v24, 1);
    (*(void (**)(int *, const char *, uint32_t, uint32_t))(*a2 + 124))(a2, "Name", *((uint32_t *)a1 + 3), 0);
    v6 = *(void (**)(int, const char *, int, uint32_t))(*a2 + 124);
    v7 = (*(int (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)a1 + 96))(a1);
    v6((int)(uintptr_t)(a2), "UID", v7, 0);
    v8 = *(void (**)(int, const char *, int, uint32_t))(*a2 + 124);
    v9 = (*(int (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)a1 + 100))(a1);
    v8((int)(uintptr_t)(a2), "ScopeID", v9, 0);
    (*(void (**)(int *, const char *, uint32_t, uint32_t))(*a2 + 76))(a2, "Id", *((uint32_t *)a1 + 57), 0);
    v10 = *(void (**)(int, const char *, int, uint32_t))(*a2 + 424);
    v11 = (*(int (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)a1 + 180))(a1);
    v10((int)(uintptr_t)(a2), "Position", v11, 0);
    v12 = *(void (**)(int, const char *, int, uint32_t))(*a2 + 568);
    v13 = (*(int (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)a1 + 172))(a1);
    v12((int)(uintptr_t)(a2), "Rotation", v13, 0);
    v14 = *(void (**)(int, const char *, int, uint32_t))(*a2 + 424);
    v15 = (*(int (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)a1 + 164))(a1);
    v14((int)(uintptr_t)(a2), "Scale", v15, 0);
    (*(void (**)(int *, const char *, bool, uint32_t))(*a2 + 216))(
      a2,
      "Visible",
      (*((uint32_t *)a1 + 61) & 0x18) == 24,
      0);
    v16 = *((uint32_t *)a1 + 61) & 7;
    StringsInternal = (char **)(uintptr_t)(glitch::scene::getStringsInternal());
    (*(void (**)(int *, const char *, int, char **, uint32_t))(*a2 + 244))(
      a2,
      "AutomaticCulling",
      v16,
      StringsInternal,
      0);
    v18 = *(void (**)(int, const char *, bool, uint32_t))(*a2 + 216);
    isDebugObject = glitch::scene::ISceneNode::isDebugObject(a1);
    v18((int)(uintptr_t)(a2), "IsDebugObject", isDebugObject, 0);
    if ( a3 != nullptr && *a3 == 2 )
    {
      v20 = *(void (**)(int, const char *, uint32_t, uint32_t))(*a2 + 100);
      v23 = ((long double (*)(glitch::scene::ISceneNode::Self *))*(uint32_t *)(*(uint32_t *)a1 + 232))(a1);
      v20((int)(uintptr_t)(a2), "Camera Offset", LODWORD(v23), 0);
      v21 = *(void (**)(int, const char *, int, uint32_t))(*a2 + 76);
      v22 = (*(int (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)a1 + 240))(a1);
      v21((int)(uintptr_t)(a2), "Rendering Layer", v22, 0);
    }
  }
}


// ============================================================================
// Address:   0xf49950 (size: 15 bytes)
// Symbol:    _ZTv0_n16_NK6glitch5scene17CTerrainSceneNode19serializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: g4_thunk_0xf49950_89(glitch::io::IAttributes::Self *,glitch::io::SAttributeReadWriteOptions *)const
// ============================================================================
int g4_thunk_0xf49950_90(
        glitch::scene::ISceneNode::Self *a1,
        int a2,
        int a3)
{
  return glitch::scene::CTerrainSceneNode::serializeAttributes(
           (glitch::scene::ISceneNode::Self *)((char *)a1 + *(uint32_t *)(*(uint32_t *)a1 - 16)),
           (int *)(uintptr_t)a2,
           (uint32_t *)(uintptr_t)a3);
}


// ============================================================================
// Address:   0xf49960 (size: 180 bytes)
// Symbol:    _ZNK6glitch5scene17CTerrainSceneNode19serializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: glitch::scene::CTerrainSceneNode::serializeAttributes(glitch::io::IAttributes *,glitch::io::SAttributeReadWriteOptions *)const
// ============================================================================
int glitch::scene::CTerrainSceneNode::serializeAttributes(glitch::scene::ISceneNode::Self *a1, int *a2, uint32_t *a3)
{
  glitch::scene::ISceneNode::serializeAttributes(a1, a2, a3);
  (*(void (**)(int *, const char *, uint32_t, uint32_t))(*a2 + 124))(a2, "Heightmap", *((uint32_t *)a1 + 113), 0);
  (*(void (**)(int *, const char *, uint32_t, uint32_t))(*a2 + 100))(a2, "TextureScale1", *((uint32_t *)a1 + 111), 0);
  return (*(int (**)(int *, const char *, uint32_t, uint32_t))(*a2 + 100))(
           a2,
           "TextureScale2",
           *((uint32_t *)a1 + 112),
           0);
}


// ============================================================================
// Address:   0xf49a20 (size: 15 bytes)
// Symbol:    _ZTv0_n16_NK6glitch5scene14CMeshSceneNode19serializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: g4_thunk_0xf49a20_91(glitch::io::IAttributes::Self *,glitch::io::SAttributeReadWriteOptions *)const
// ============================================================================
int g4_thunk_0xf49a20_92(
        glitch::scene::ISceneNode::Self *a1,
        int a2,
        int a3)
{
  return glitch::scene::CMeshSceneNode::serializeAttributes(
           (glitch::scene::ISceneNode::Self *)((char *)a1 + *(uint32_t *)(*(uint32_t *)a1 - 16)),
           a2,
           a3);
}


// ============================================================================
// Address:   0xf49a30 (size: 50 bytes)
// Symbol:    _ZNK6glitch5scene14CMeshSceneNode19serializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: glitch::scene::CMeshSceneNode::serializeAttributes(glitch::io::IAttributes *,glitch::io::SAttributeReadWriteOptions *)const
// ============================================================================
void glitch::scene::CMeshSceneNode::serializeAttributes(glitch::scene::ISceneNode::Self *a1, int *a2, uint32_t *a3)
{
  glitch::scene::ISceneNode::serializeAttributes(a1, a2, a3);
}


// ============================================================================
// Address:   0xf49a70 (size: 15 bytes)
// Symbol:    _ZTv0_n16_NK6glitch5scene15CLightSceneNode19serializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: g4_thunk_0xf49a70_93(glitch::io::IAttributes::Self *,glitch::io::SAttributeReadWriteOptions *)const
// ============================================================================
int g4_thunk_0xf49a70_94(
        glitch::scene::ISceneNode::Self *a1,
        int a2,
        int a3)
{
  return glitch::scene::CLightSceneNode::serializeAttributes(
           (glitch::scene::ISceneNode::Self *)((char *)a1 + *(uint32_t *)(*(uint32_t *)a1 - 16)),
           (int *)(uintptr_t)a2,
           (uint32_t *)(uintptr_t)a3);
}


// ============================================================================
// Address:   0xf49a80 (size: 128 bytes)
// Symbol:    _ZNK6glitch5scene15CLightSceneNode19serializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: glitch::scene::CLightSceneNode::serializeAttributes(glitch::io::IAttributes *,glitch::io::SAttributeReadWriteOptions *)const
// ============================================================================
int glitch::scene::CLightSceneNode::serializeAttributes(glitch::scene::ISceneNode::Self *a1, int *a2, uint32_t *a3)
{
  glitch::scene::ISceneNode::serializeAttributes(a1, a2, a3);
  (*(void (**)(int *, const char *))(*a2 + 48))(a2, "Light");
  glitch::video::CLight::serializeAttributes(*((uint32_t *)a1 + 66), (int)(uintptr_t)(a2));
  return (*(int (**)(int *))(*a2 + 60))(a2);
}


// ============================================================================
// Address:   0xf49b00 (size: 15 bytes)
// Symbol:    _ZTv0_n16_NK6glitch5scene16CCameraSceneNode19serializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: g4_thunk_0xf49b00_95(glitch::io::IAttributes::Self *,glitch::io::SAttributeReadWriteOptions *)const
// ============================================================================
int g4_thunk_0xf49b00_96(
        glitch::scene::ISceneNode::Self *a1,
        int a2,
        int a3)
{
  return glitch::scene::CCameraSceneNode::serializeAttributes(
           (glitch::scene::ISceneNode::Self *)((char *)a1 + *(uint32_t *)(*(uint32_t *)a1 - 16)),
           (int *)(uintptr_t)a2,
           (uint32_t *)(uintptr_t)a3);
}


// ============================================================================
// Address:   0xf49b10 (size: 276 bytes)
// Symbol:    _ZNK6glitch5scene16CCameraSceneNode19serializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: glitch::scene::CCameraSceneNode::serializeAttributes(glitch::io::IAttributes *,glitch::io::SAttributeReadWriteOptions *)const
// ============================================================================
int glitch::scene::CCameraSceneNode::serializeAttributes(glitch::scene::ISceneNode::Self *a1, int *a2, uint32_t *a3)
{
  glitch::scene::ISceneNode::serializeAttributes(a1, a2, a3);
  (*(void (**)(int *, const char *, char *, uint32_t))(*a2 + 424))(a2, "Target", (char *)a1 + 268, 0);
  (*(void (**)(int *, const char *, char *, uint32_t))(*a2 + 424))(a2, "UpVector", (char *)a1 + 280, 0);
  (*(void (**)(int *, const char *, uint32_t, uint32_t))(*a2 + 100))(a2, "Fovy", *((uint32_t *)a1 + 74), 0);
  (*(void (**)(int *, const char *, uint32_t, uint32_t))(*a2 + 100))(a2, "Aspect", *((uint32_t *)a1 + 75), 0);
  (*(void (**)(int *, const char *, uint32_t, uint32_t))(*a2 + 100))(a2, "ZNear", *((uint32_t *)a1 + 76), 0);
  return (*(int (**)(int *, const char *, uint32_t, uint32_t))(*a2 + 100))(a2, "ZFar", *((uint32_t *)a1 + 77), 0);
}


// ============================================================================
// Address:   0xf49c30 (size: 15 bytes)
// Symbol:    _ZTv0_n16_NK6glitch5scene19CBillboardSceneNode19serializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: g4_thunk_0xf49c30_97(glitch::io::IAttributes::Self *,glitch::io::SAttributeReadWriteOptions *)const
// ============================================================================
int g4_thunk_0xf49c30_98(uint32_t *a1, int a2, int a3)
{
  return glitch::scene::CBillboardSceneNode::serializeAttributes((char *)a1 + *(uint32_t *)(*a1 - 16), a2, a3);
}


// ============================================================================
// Address:   0xf49c40 (size: 7 bytes)
// Symbol:    _ZThn4_NK6glitch5scene19CBillboardSceneNode19serializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: g4_thunk_0xf49c40_99(glitch::io::IAttributes::Self *,glitch::io::SAttributeReadWriteOptions *)const
// ============================================================================
int g4_thunk_0xf49c40_100(int a1, int a2, int a3)
{
  return glitch::scene::CBillboardSceneNode::serializeAttributes(a1 - 4, a2, a3);
}


// ============================================================================
// Address:   0xf49c50 (size: 225 bytes)
// Symbol:    _ZNK6glitch5scene19CBillboardSceneNode19serializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: glitch::scene::CBillboardSceneNode::serializeAttributes(glitch::io::IAttributes *,glitch::io::SAttributeReadWriteOptions *)const
// ============================================================================
int glitch::scene::CBillboardSceneNode::serializeAttributes(uint32_t *a1, int *a2, uint32_t *a3)
{
  glitch::scene::ISceneNode::serializeAttributes((glitch::scene::ISceneNode::Self *)(a1 + 1), a2, a3);
  (*(void (**)(int *, const char *, uint32_t, uint32_t))(*a2 + 100))(a2, "Width", a1[66], 0);
  (*(void (**)(int *, const char *, uint32_t, uint32_t))(*a2 + 100))(a2, "Height", a1[67], 0);
  (*(void (**)(int *, const char *, uint32_t, uint32_t))(*a2 + 280))(a2, "Shade_Top", a1[93], 0);
  return (*(int (**)(int *, const char *, uint32_t, uint32_t))(*a2 + 280))(a2, "Shade_Down", a1[84], 0);
}


// ============================================================================
// Address:   0xf49d40 (size: 14 bytes)
// Symbol:    _ZNK6glitch5scene10ISceneNode11getChildrenEv
// Demangled: glitch::scene::ISceneNode::getChildren(void)const
// ============================================================================
char *glitch::scene::ISceneNode::getChildren(glitch::scene::ISceneNode::Self *self)
{
  return (char *)self + 212;
}


// ============================================================================
// Address:   0xf49d50 (size: 1286 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager14writeSceneNodeERKN5boost13intrusive_ptrINS_2io10IXMLWriterEEEPKNS0_10ISceneNodeEPNS0_24ISceneUserDataSerializerE
// Demangled: glitch::scene::CSceneManager::writeSceneNode(boost::intrusive_ptr<glitch::io::IXMLWriter> const&,glitch::scene::ISceneNode const*,glitch::scene::ISceneUserDataSerializer *)
// ============================================================================
char glitch::scene::CSceneManager::writeSceneNode(int a1, int *a2, glitch::scene::ISceneNode::Self *a3, int a4)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_f49d50)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}


// ============================================================================
// Address:   0xf4a260 (size: 168 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager9saveSceneERKN5boost13intrusive_ptrINS_2io10IWriteFileEEEPNS0_24ISceneUserDataSerializerE
// Demangled: glitch::scene::CSceneManager::saveScene(boost::intrusive_ptr<glitch::io::IWriteFile> const&,glitch::scene::ISceneUserDataSerializer *)
// ============================================================================
int glitch::scene::CSceneManager::saveScene(int a1, uint32_t *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_f4a260)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}


// ============================================================================
// Address:   0xf4a310 (size: 101 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode20getSceneNodeFromNameEPKc
// Demangled: glitch::scene::ISceneNode::getSceneNodeFromName(char const*)
// ============================================================================
glitch::scene::ISceneNode::Self *glitch::scene::ISceneNode::getSceneNodeFromName(
        glitch::scene::ISceneNode::Self *self,
        glitch::scene::ISceneNode::Self *a2,
        int a3)
{
  uint32_t *v3;
  bool v4;
  uint32_t v6[3];

  v6[1] = a3;
  v6[0] = 0;
  glitch::scene::SGetSceneNodeFromNameTraversal::traverse((glitch::scene::SGetSceneNodeFromNameTraversal::Self *)v6, a2);
  v3 = (uint32_t *)v6[0];
  v4 = v6[0] == 0;
  *(uint32_t *)self = v6[0];
  if ( !v4 )
    __sync_add_and_fetch((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 16) + 4), 1u);
  return self;
}


// ============================================================================
// Address:   0xf4a380 (size: 89 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager20getSceneNodeFromNameEPKcRKN5boost13intrusive_ptrINS0_10ISceneNodeEEE
// Demangled: glitch::scene::CSceneManager::getSceneNodeFromName(char const*,boost::intrusive_ptr<glitch::scene::ISceneNode> const&)
// ============================================================================
glitch::scene::ISceneNode::Self *glitch::scene::CSceneManager::getSceneNodeFromName(
        glitch::scene::ISceneNode::Self *a1,
        int a2,
        int a3,
        glitch::scene::ISceneNode::Self **a4)
{
  glitch::scene::ISceneNode::Self *v4;

  v4 = *a4;
  if ( *a4 == nullptr )
    v4 = *(glitch::scene::ISceneNode::Self **)(a2 + 4);
  glitch::scene::ISceneNode::getSceneNodeFromName(a1, v4, a3);
  return a1;
}


// ============================================================================
// Address:   0xf4a3e0 (size: 101 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode23getSceneNodeFromScopeIDEPKc
// Demangled: glitch::scene::ISceneNode::getSceneNodeFromScopeID(char const*)
// ============================================================================
glitch::scene::ISceneNode::Self *glitch::scene::ISceneNode::getSceneNodeFromScopeID(
        glitch::scene::ISceneNode::Self *self,
        glitch::scene::ISceneNode::Self *a2,
        int a3)
{
  uint32_t *v3;
  bool v4;
  uint32_t v6[3];

  v6[1] = a3;
  v6[0] = 0;
  glitch::scene::SGetSceneNodeFromScopeIDTraversal::traverse((glitch::scene::SGetSceneNodeFromScopeIDTraversal::Self *)v6, a2);
  v3 = (uint32_t *)v6[0];
  v4 = v6[0] == 0;
  *(uint32_t *)self = v6[0];
  if ( !v4 )
    __sync_add_and_fetch((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 16) + 4), 1u);
  return self;
}


// ============================================================================
// Address:   0xf4a450 (size: 101 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode19getSceneNodeFromUIDEPKc
// Demangled: glitch::scene::ISceneNode::getSceneNodeFromUID(char const*)
// ============================================================================
glitch::scene::ISceneNode::Self *glitch::scene::ISceneNode::getSceneNodeFromUID(
        glitch::scene::ISceneNode::Self *self,
        glitch::scene::ISceneNode::Self *a2,
        int a3)
{
  uint32_t *v3;
  bool v4;
  uint32_t v6[3];

  v6[1] = a3;
  v6[0] = 0;
  glitch::scene::SGetSceneNodeFromUIDTraversal::traverse((glitch::scene::SGetSceneNodeFromUIDTraversal::Self *)v6, a2);
  v3 = (uint32_t *)v6[0];
  v4 = v6[0] == 0;
  *(uint32_t *)self = v6[0];
  if ( !v4 )
    __sync_add_and_fetch((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 16) + 4), 1u);
  return self;
}


// ============================================================================
// Address:   0xf4a4c0 (size: 89 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager19getSceneNodeFromUIDEPKcRKN5boost13intrusive_ptrINS0_10ISceneNodeEEE
// Demangled: glitch::scene::CSceneManager::getSceneNodeFromUID(char const*,boost::intrusive_ptr<glitch::scene::ISceneNode> const&)
// ============================================================================
glitch::scene::ISceneNode::Self *glitch::scene::CSceneManager::getSceneNodeFromUID(
        glitch::scene::ISceneNode::Self *a1,
        int a2,
        int a3,
        glitch::scene::ISceneNode::Self **a4)
{
  glitch::scene::ISceneNode::Self *v4;

  v4 = *a4;
  if ( *a4 == nullptr )
    v4 = *(glitch::scene::ISceneNode::Self **)(a2 + 4);
  glitch::scene::ISceneNode::getSceneNodeFromUID(a1, v4, a3);
  return a1;
}


// ============================================================================
// Address:   0xf4a520 (size: 101 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode20getSceneNodeFromTypeENS0_17E_SCENE_NODE_TYPEE
// Demangled: glitch::scene::ISceneNode::getSceneNodeFromType(glitch::scene::E_SCENE_NODE_TYPE)
// ============================================================================
uint32_t *glitch::scene::ISceneNode::getSceneNodeFromType(
        uint32_t *a1,
        glitch::scene::ISceneNode::Self *a2,
        int a3)
{
  uint32_t *v3;
  bool v4;
  uint32_t v6[3];

  v6[1] = a3;
  v6[0] = 0;
  glitch::scene::SGetSceneNodeFromTypeTraversal::traverse((glitch::scene::SGetSceneNodeFromTypeTraversal::Self *)v6, a2);
  v3 = (uint32_t *)v6[0];
  v4 = v6[0] == 0;
  *a1 = v6[0];
  if ( !v4 )
    __sync_add_and_fetch((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 16) + 4), 1u);
  return a1;
}


// ============================================================================
// Address:   0xf4a590 (size: 89 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager20getSceneNodeFromTypeENS0_17E_SCENE_NODE_TYPEERKN5boost13intrusive_ptrINS0_10ISceneNodeEEE
// Demangled: glitch::scene::CSceneManager::getSceneNodeFromType(glitch::scene::E_SCENE_NODE_TYPE,boost::intrusive_ptr<glitch::scene::ISceneNode> const&)
// ============================================================================
uint32_t *glitch::scene::CSceneManager::getSceneNodeFromType(
        uint32_t *a1,
        int a2,
        int a3,
        glitch::scene::ISceneNode::Self **a4)
{
  glitch::scene::ISceneNode::Self *v4;

  v4 = *a4;
  if ( *a4 == nullptr )
    v4 = *(glitch::scene::ISceneNode::Self **)(a2 + 4);
  glitch::scene::ISceneNode::getSceneNodeFromType(a1, v4, a3);
  return a1;
}


// ============================================================================
// Address:   0xf4a5f0 (size: 58 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode21getSceneNodesFromTypeENS0_17E_SCENE_NODE_TYPEERSt6vectorIN5boost13intrusive_ptrIS1_EENS_4core10SAllocatorIS6_LNS_6memory13E_MEMORY_HINTE0EEEE
// Demangled: glitch::scene::ISceneNode::getSceneNodesFromType(glitch::scene::E_SCENE_NODE_TYPE,std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode>,glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode>,(glitch::memory::E_MEMORY_HINT)0>> &)
// ============================================================================
int glitch::scene::ISceneNode::getSceneNodesFromType(glitch::scene::ISceneNode::Self *a1, uint32_t *a2, int a3)
{
  // x86 0xf4a5f0: SGetSceneNodesFromTypeTraversal s = { &outVector, type }; s.traverse(this)
  uint32_t s[2];
  s[0] = (uint32_t)a3;
  s[1] = (uint32_t)(uintptr_t)a2;
  return glitch::scene::SGetSceneNodesFromTypeTraversal::traverse(
           (glitch::scene::SGetSceneNodesFromTypeTraversal::Self *)s, a1, 0, nullptr, 0, 0, 0, nullptr);
}


// ============================================================================
// Address:   0xf4a630 (size: 65 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager21getSceneNodesFromTypeENS0_17E_SCENE_NODE_TYPEERSt6vectorIN5boost13intrusive_ptrINS0_10ISceneNodeEEENS_4core10SAllocatorIS7_LNS_6memory13E_MEMORY_HINTE0EEEERKS7_
// Demangled: glitch::scene::CSceneManager::getSceneNodesFromType(glitch::scene::E_SCENE_NODE_TYPE,std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode>,glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode>,(glitch::memory::E_MEMORY_HINT)0>> &,boost::intrusive_ptr<glitch::scene::ISceneNode> const&)
// ============================================================================
int glitch::scene::CSceneManager::getSceneNodesFromType(
        int a1,
        uint32_t *a2,
        int a3,
        glitch::scene::ISceneNode::Self **a4)
{
  glitch::scene::ISceneNode::Self *v4;

  v4 = *a4;
  if ( *a4 == nullptr )
    v4 = *(glitch::scene::ISceneNode::Self **)(a1 + 4);
  return glitch::scene::ISceneNode::getSceneNodesFromType(v4, a2, a3);
}


// ============================================================================
// Address:   0xf4a680 (size: 140 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode9setParentEPS1_
// Demangled: glitch::scene::ISceneNode::setParent(glitch::scene::ISceneNode*)
// ============================================================================
int glitch::scene::ISceneNode::setParent(glitch::scene::ISceneNode::Self *self, glitch::scene::ISceneNode::Self *a2)
{
  if ( self != nullptr )
    __sync_add_and_fetch((volatile int32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 16) + 4), 1u);
  (*(void (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)self + 132))(self);
  *((uint32_t *)self + 61) |= 0x100u;
  *((uint32_t *)self + 52) = (uint32_t)(uintptr_t)(a2);
  if ( a2 != nullptr && *((uint32_t *)self + 58) != *((uint32_t *)a2 + 58) )
    (*(void (**)(glitch::scene::ISceneNode::Self *, uint32_t))(*(uint32_t *)self + 272))(self, *((uint32_t *)a2 + 58));
  return sub_5459C0((volatile int32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 16)));
}


// ============================================================================
// Address:   0xf4a710 (size: 940 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode16addChildInternalERKN5boost13intrusive_ptrIS1_EEb
// Demangled: glitch::scene::ISceneNode::addChildInternal(boost::intrusive_ptr<glitch::scene::ISceneNode> const&,bool)
// ============================================================================
char glitch::scene::ISceneNode::addChildInternal(
        glitch::scene::ISceneNode::Self *a1,
        glitch::scene::ISceneNode::Self **a2,
        char a3)
{
  glitch::scene::ISceneNode::Self *v3;
  glitch::scene::ISceneNode::Self *v4;
  uint32_t *v5;
  glitch::scene::ISceneNode::Self *v6;
  int v7;
  char v8;
  int v9;
  glitch::scene::ISceneNode::Self **v10;
  glitch::scene::ISceneNode::Self *v11;
  unsigned int v12;
  int v13;
  glitch::scene::ISceneNode::Self **v14;
  glitch::scene::ISceneNode::Self **v15;
  glitch::scene::ISceneNode::Self **v16;
  int v17;
  int v18;
  glitch::scene::ISceneNode::Self **v19;
  glitch::scene::ISceneNode::Self *v20;
  unsigned int v21;
  bool v22;
  int v23;
  int *v24;
  glitch::scene::ISceneNode::Self *v25;
  int v26;
  int v27;
  int *i;
  int v29;
  glitch::scene::ISceneNode::Self **v31;
  glitch::scene::ISceneNode::Self **v32;
  glitch::scene::ISceneNode::Self **v33;
  bool v34;
  bool v35;
  glitch::scene::ISceneNode::Self **v36;
  glitch::scene::ISceneNode::Self *v37;
  bool v38;
  char v39;

  v3 = *a2;
  if ( *a2 != nullptr && a1 != v3 )
  {
    __sync_add_and_fetch((volatile int32_t *)((char *)v3 + *(uint32_t *)(*(uint32_t *)v3 - 16) + 4), 1u);
    if ( a3 != 0 )
      (*(void (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)*a2 + 140))(*a2);
    else
      (*(void (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)*a2 + 132))(*a2);
    v4 = *a2;
    v5 = *((uint32_t **)a1 + 54);
    *((uint32_t *)v4 + 2) = (uint32_t)(uintptr_t)(v5);
    *((uint32_t *)v4 + 1) = (uint32_t)(uintptr_t)((char *)a1 + 212);
    *((uint32_t *)a1 + 54) = (uint32_t)(uintptr_t)((char *)v4 + 4);
    *v5 = (uint32_t)(uintptr_t)((char *)v4 + 4);
    glitch::scene::ISceneNode::setParent(*a2, a1);
    v6 = *a2;
    v7 = *((uint32_t *)*a2 + 61);
    v39 = (v7 & 0x18) == 24;
    if ( (*((uint32_t *)a1 + 61) & 0x18) == 0x18 )
    {
      v8 = v7 | 0x10;
      *((uint32_t *)v6 + 61) = v7 | 0x10;
    }
    else
    {
      v8 = v7 & 0xEF;
      *((uint32_t *)v6 + 61) = v7 & 0xFFFFFFEF;
    }
    v9 = v8 & 0x18;
    if ( v39 != (v9 == 24) )
      (*(void (**)(glitch::scene::ISceneNode::Self *, bool))(*(uint32_t *)v6 + 276))(v6, v9 == 24);
    v3 = *a2;
    if ( v39 != ((*((uint32_t *)*a2 + 61) & 0x18) == 24) )
    {
      v36 = *((glitch::scene::ISceneNode::Self ***)v3 + 53);
      v38 = (*((uint32_t *)a1 + 61) & 0x18) == 24;
      v3 = (glitch::scene::ISceneNode::Self *)((char *)v3 + 212);
      v37 = v3;
      if ( v36 != (glitch::scene::ISceneNode::Self **)v3 )
      {
        while ( 1 )
        {
          v10 = v36 - 1;
          if ( v36 == nullptr )
            v10 = nullptr;
          v11 = v10[61];
          v34 = ((uint8_t)(uintptr_t)(v11) & 0x18) == 24;
          v12 = v38 ? (unsigned int)(uintptr_t)(v11) | 0x10 : (unsigned int)(uintptr_t)(v11) & 0xFFFFFFEF;
          v10[61] = (glitch::scene::ISceneNode::Self *)v12;
          v13 = v12 & 0x18;
          if ( v34 != (v13 == 24) )
          {
            v32 = v10;
            (*((void (**)(glitch::scene::ISceneNode::Self **, bool))*v10 + 69))(v10, v13 == 24);
            if ( v34 != (((unsigned int)(uintptr_t)(v32[61]) & 0x18) == 24) )
            {
              v14 = (glitch::scene::ISceneNode::Self **)v32[53];
              v15 = v32 + 53;
              if ( v14 != v32 + 53 )
                break;
            }
          }
LABEL_32:
          v3 = *v36;
          v22 = v37 == *v36;
          v36 = (glitch::scene::ISceneNode::Self **)*v36;
          if ( v22 )
            goto LABEL_33;
        }
        v16 = v32;
        v31 = v32;
        while ( 1 )
        {
          v19 = v14 - 1;
          if ( v14 == nullptr )
            v19 = nullptr;
          v20 = v19[61];
          v35 = ((uint8_t)(uintptr_t)(v20) & 0x18) == 24;
          if ( v38 )
          {
            v17 = (unsigned int)(uintptr_t)(v20) | 0x10;
            v19[61] = (glitch::scene::ISceneNode::Self *)v17;
            v18 = v17 & 0x18;
            if ( v35 != (v18 == 24) )
              goto LABEL_20;
LABEL_28:
            v14 = (glitch::scene::ISceneNode::Self **)*v14;
            if ( v15 == v14 )
              goto LABEL_29;
          }
          else
          {
            v21 = (unsigned int)(uintptr_t)(v20) & 0xFFFFFFEF;
            v19[61] = (glitch::scene::ISceneNode::Self *)v21;
            v18 = v21 & 0x18;
            if ( v35 == (v18 == 24) )
              goto LABEL_28;
LABEL_20:
            v33 = v15;
            (*((void (**)(glitch::scene::ISceneNode::Self **, bool))*v19 + 69))(v19, v18 == 24);
            v15 = v33;
            if ( v35 == (((unsigned int)(uintptr_t)(v19[61]) & 0x18) == 24) )
              goto LABEL_28;
            v16 = v14 - 1;
            if ( v14 == nullptr )
              v16 = nullptr;
            v14 = (glitch::scene::ISceneNode::Self **)v16[53];
            v15 = v16 + 53;
            if ( v16 + 53 == v14 )
            {
LABEL_29:
              if ( v31 == v16 )
                goto LABEL_32;
              while ( 1 )
              {
                v14 = (glitch::scene::ISceneNode::Self **)v16[1];
                v16 = (glitch::scene::ISceneNode::Self **)v16[52];
                v15 = v16 + 53;
                if ( v14 != v16 + 53 )
                  break;
                if ( v31 == v16 )
                  goto LABEL_32;
              }
            }
          }
        }
      }
    }
LABEL_33:
    v23 = *((uint32_t *)a1 + 58);
    if ( v23 != 0 )
    {
      v24 = *(int **)(v23 + 32);
      v25 = *a2;
      if ( *(int **)(v23 + 36) != v24 )
      {
        do
        {
          v26 = *v24++;
          (*(void (**)(int, glitch::scene::ISceneNode::Self *, glitch::scene::ISceneNode::Self *))(*(uint32_t *)v26 + 24))(
            v26,
            a1,
            v25);
        }
        while ( v24 != *(int **)(v23 + 36) );
        v25 = *a2;
      }
      LOBYTE(v3) = (*((uint32_t *)v25 + 61) & 0x18) == 24;
      if ( v39 != (uint8_t)(uintptr_t)(v3) )
      {
        LOBYTE(v3) = (uint8_t)(uintptr_t)(a1);
        v27 = *((uint32_t *)a1 + 58);
        for ( i = *(int **)(v27 + 32);
              i != *(int **)(v27 + 36);
              LOBYTE(v3) = (*(int (**)(int, glitch::scene::ISceneNode::Self *))(*(uint32_t *)v29 + 28))(v29, a1) )
        {
          v29 = *i++;
        }
      }
    }
  }
  return (char)(uintptr_t)(v3);
}


// ============================================================================
// Address:   0xf4aac0 (size: 119 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode22updateAbsolutePositionEb
// Demangled: glitch::scene::ISceneNode::updateAbsolutePosition(bool)
// ============================================================================
glitch::scene::ISceneNode::Self *glitch::scene::ISceneNode::updateAbsolutePosition(
        glitch::scene::ISceneNode::Self *self,
        bool a2)
{
  glitch::scene::ISceneNode::Self *result;
  char *v3;
  uint8_t v4[13];

  if ( a2 )
    return (glitch::scene::ISceneNode::Self *)glitch::scene::SUpdateAbsolutePositionTraversal::traverse(
                                          (glitch::scene::SUpdateAbsolutePositionTraversal::Self *)v4,
                                          self);
  result = (glitch::scene::ISceneNode::Self *)(*(int (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)self + 208))(self);
  if ( (uint8_t)(uintptr_t)(result) != 0 )
  {
    for ( result = *((glitch::scene::ISceneNode::Self **)self + 53);
          (glitch::scene::ISceneNode::Self *)((char *)self + 212) != result;
          result = *(glitch::scene::ISceneNode::Self **)result )
    {
      v3 = (char *)result - 4;
      if ( result == nullptr )
        v3 = nullptr;
      *((uint32_t *)v3 + 61) |= 0x100u;
    }
  }
  return result;
}


// ============================================================================
// Address:   0xf4ab40 (size: 15 bytes)
// Symbol:    _ZTv0_n20_N6glitch5scene13CSceneManager21deserializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: g4_thunk_0xf4ab40_101(glitch::io::IAttributes::Self *,glitch::io::SAttributeReadWriteOptions *)
// ============================================================================
int g4_thunk_0xf4ab40_102(uint32_t *a1)
{
  return (int)(uintptr_t)glitch::scene::CSceneManager::deserializeAttributes((char *)a1 + *(uint32_t *)(*a1 - 20)); // G4_PTR32: pointer narrowed to int (32-bit only)
}


// ============================================================================
// Address:   0xf4ab50 (size: 485 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager21deserializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: glitch::scene::CSceneManager::deserializeAttributes(glitch::io::IAttributes *,glitch::io::SAttributeReadWriteOptions *)
// ============================================================================
// bad sp value at call has been detected, the output may be wrong!
glitch::scene::ISceneNode::Self *glitch::scene::CSceneManager::deserializeAttributes(int *a1, int a2)
{
  return (glitch::scene::ISceneNode::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_f4ab50)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}


// ============================================================================
// Address:   0xf4ad40 (size: 942 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNodeC1EiRKNS_4core8vector3dIfEERKNS2_10quaternionES6_
// Demangled: glitch::scene::ISceneNode::ISceneNode(int,glitch::core::vector3d<float> const&,glitch::core::quaternion const&,glitch::core::vector3d<float> const&)
// ============================================================================
glitch::scene::ISceneNode::Self *glitch::scene::ISceneNode::Construct(
        glitch::IObject::Self *a1,
        int a2,
        float *a3,
        uint32_t *a4,
        float *a5)
{
  char *v5;
  unsigned int v6;
  char *v7;
  char *v8;
  unsigned int v9;
  char *v10;
  float v11; // xmm2_4
  float v12; // xmm3_4
  float v13; // xmm5_4
  float v14; // xmm1_4
  float v15; // xmm4_4
  float v16; // xmm6_4
  int v17;
  int v18;
  unsigned int v19;

  *((uint32_t *)a1 + 66) = (uint32_t)(uintptr_t)(&off_208B5EC);
  *((uint32_t *)a1 + 65) = ((uint32_t)(uintptr_t)&off_208B5CC);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_208B5A8);
  *((uint32_t *)a1 + 67) = 0;
  *((uint32_t *)a1 + 1) = 0;
  *((uint32_t *)a1 + 2) = 0;
  v5 = (char *)a1 + 16;
  glitch::IObject::Construct();
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_208B630);
  *((uint32_t *)a1 + 66) = ((uint32_t)(uintptr_t)&off_208B784);
  *((uint32_t *)a1 + 65) = (uint32_t)(uintptr_t)(&off_208B764);
  *((uint32_t *)a1 + 3) = (uint32_t)(uintptr_t)(byte_20D3E78);
  v6 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 16) & 1) != 0 )
  {
    *((uint8_t *)a1 + 16) = 0;
    v5 = (char *)a1 + 17;
    LOBYTE(v6) = 63;
  }
  if ( ((uint8_t)(uintptr_t)(v5) & 2) != 0 )
  {
    *(uint16_t *)v5 = 0;
    v6 -= 2;
    v5 += 2;
  }
  memset(v5, 0, 4 * (v6 >> 2));
  v7 = &v5[4 * (v6 >> 2)];
  if ( (v6 & 2) != 0 )
  {
    *(uint16_t *)v7 = 0;
    v7 += 2;
  }
  if ( (v6 & 1) != 0 )
    *v7 = 0;
  v8 = (char *)a1 + 80;
  *((uint32_t *)a1 + 4) = 1065353216;
  *((uint32_t *)a1 + 9) = 1065353216;
  *((uint32_t *)a1 + 14) = 1065353216;
  *((uint32_t *)a1 + 19) = 1065353216;
  v9 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 80) & 1) != 0 )
  {
    *((uint8_t *)a1 + 80) = 0;
    v8 = (char *)a1 + 81;
    LOBYTE(v9) = 63;
  }
  if ( ((uint8_t)(uintptr_t)(v8) & 2) != 0 )
  {
    *(uint16_t *)v8 = 0;
    v9 -= 2;
    v8 += 2;
  }
  memset(v8, 0, 4 * (v9 >> 2));
  v10 = &v8[4 * (v9 >> 2)];
  if ( (v9 & 2) != 0 )
  {
    *(uint16_t *)v10 = 0;
    v10 += 2;
  }
  if ( (v9 & 1) != 0 )
    *v10 = 0;
  *((uint32_t *)a1 + 20) = 1065353216;
  *((uint32_t *)a1 + 25) = 1065353216;
  *((uint32_t *)a1 + 30) = 1065353216;
  *((uint32_t *)a1 + 35) = 1065353216;
  v11 = *a3;
  *((float *)a1 + 36) = *a3;
  v12 = a3[1];
  *((float *)a1 + 37) = v12;
  v13 = a3[2];
  *((float *)a1 + 38) = v13;
  *((uint32_t *)a1 + 39) = *a4;
  *((uint32_t *)a1 + 40) = a4[1];
  *((uint32_t *)a1 + 41) = a4[2];
  *((uint32_t *)a1 + 42) = a4[3];
  v14 = *a5;
  *((float *)a1 + 43) = *a5;
  v15 = a5[1];
  *((float *)a1 + 44) = v15;
  v16 = a5[2];
  *((float *)a1 + 45) = v16;
  *((uint32_t *)a1 + 46) = 2139095039;
  *((uint32_t *)a1 + 47) = 2139095039;
  *((uint32_t *)a1 + 48) = 2139095039;
  *((uint32_t *)a1 + 49) = -8388609;
  *((uint32_t *)a1 + 50) = -8388609;
  *((uint32_t *)a1 + 51) = -8388609;
  *((uint32_t *)a1 + 52) = 0;
  *((uint32_t *)a1 + 53) = (uint32_t)(uintptr_t)((char *)a1 + 212);
  *((uint32_t *)a1 + 54) = (uint32_t)(uintptr_t)((char *)a1 + 212);
  *((uint32_t *)a1 + 55) = (uint32_t)(uintptr_t)((char *)a1 + 220);
  *((uint32_t *)a1 + 56) = (uint32_t)(uintptr_t)((char *)a1 + 220);
  *((uint32_t *)a1 + 57) = a2;
  *((uint32_t *)a1 + 58) = 0;
  *((uint32_t *)a1 + 60) = 0;
  *((uint32_t *)a1 + 61) = 12792;
  *((uint32_t *)a1 + 62) = 0;
  *((uint32_t *)a1 + 63) = 0;
  *((uint32_t *)a1 + 64) = 0;
  *((uint32_t *)a1 + 59) = (uint32_t)(uintptr_t)(a1);
  if ( v14 == 1.0 && v15 == 1.0 && v16 == 1.0 )
  {
    *((uint32_t *)a1 + 61) = 537080;
    v17 = 537080;
    v18 = 799224;
  }
  else
  {
    v17 = 12792;
    v18 = 274936;
  }
  if ( *((float *)a1 + 39) == 0.0
    && *((float *)a1 + 40) == 0.0
    && *((float *)a1 + 41) == 0.0
    && *((float *)a1 + 42) == 1.0 )
  {
    *((uint32_t *)a1 + 61) = v18;
    v17 = v18;
  }
  else
  {
    *((uint32_t *)a1 + 61) = v17;
  }
  if ( v11 == 0.0 && v12 == 0.0 && v13 == 0.0 )
  {
    v19 = v17 | 0x20000;
    *((uint32_t *)a1 + 61) = v19;
    if ( (v19 & 0xE0000) == 0xE0000 )
      goto LABEL_33;
  }
  else
  {
    v19 = v17 & 0xFFFDFFFF;
    *((uint32_t *)a1 + 61) = v19;
    if ( (v19 & 0xE0000) == 0xE0000 )
    {
LABEL_33:
      *((uint32_t *)a1 + 61) = v19 | 0x10000;
      return glitch::scene::ISceneNode::updateAbsolutePosition(a1, false);
    }
  }
  *((uint32_t *)a1 + 61) = v19 & 0xFFFEFFFF;
  return glitch::scene::ISceneNode::updateAbsolutePosition(a1, false);
}


// ============================================================================
// Address:   0xf4b0f0 (size: 902 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNodeC2EiRKNS_4core8vector3dIfEERKNS2_10quaternionES6_
// Demangled: glitch::scene::ISceneNode::ISceneNode(int,glitch::core::vector3d<float> const&,glitch::core::quaternion const&,glitch::core::vector3d<float> const&)
// ============================================================================
glitch::scene::ISceneNode::Self *glitch::scene::ISceneNode::Construct(
        glitch::IObject::Self *a1,
        int *a2,
        int a3,
        float *a4,
        uint32_t *a5,
        float *a6)
{
  int v6;
  char *v7;
  unsigned int v8;
  char *v9;
  char *v10;
  unsigned int v11;
  char *v12;
  float v13; // xmm2_4
  float v14; // xmm3_4
  float v15; // xmm5_4
  float v16; // xmm1_4
  float v17; // xmm4_4
  float v18; // xmm6_4
  int v19;
  int v20;
  unsigned int v21;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_208B5A8);
  *((uint32_t *)a1 + 1) = 0;
  *((uint32_t *)a1 + 2) = 0;
  glitch::IObject::Construct();
  v6 = *a2;
  *(uint32_t *)a1 = *a2;
  *(uint32_t *)((char *)a1 + *(uint32_t *)(v6 - 12)) = a2[1];
  v7 = (char *)a1 + 16;
  *(uint32_t *)((char *)a1 + *(uint32_t *)(*(uint32_t *)a1 - 16)) = a2[2];
  *((uint32_t *)a1 + 3) = (uint32_t)(uintptr_t)(byte_20D3E78);
  v8 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 16) & 1) != 0 )
  {
    *((uint8_t *)a1 + 16) = 0;
    v7 = (char *)a1 + 17;
    LOBYTE(v8) = 63;
  }
  if ( ((uint8_t)(uintptr_t)(v7) & 2) != 0 )
  {
    *(uint16_t *)v7 = 0;
    v8 -= 2;
    v7 += 2;
  }
  memset(v7, 0, 4 * (v8 >> 2));
  v9 = &v7[4 * (v8 >> 2)];
  if ( (v8 & 2) != 0 )
  {
    *(uint16_t *)v9 = 0;
    v9 += 2;
  }
  if ( (v8 & 1) != 0 )
    *v9 = 0;
  v10 = (char *)a1 + 80;
  *((uint32_t *)a1 + 4) = 1065353216;
  *((uint32_t *)a1 + 9) = 1065353216;
  *((uint32_t *)a1 + 14) = 1065353216;
  *((uint32_t *)a1 + 19) = 1065353216;
  v11 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 80) & 1) != 0 )
  {
    *((uint8_t *)a1 + 80) = 0;
    v10 = (char *)a1 + 81;
    LOBYTE(v11) = 63;
  }
  if ( ((uint8_t)(uintptr_t)(v10) & 2) != 0 )
  {
    *(uint16_t *)v10 = 0;
    v11 -= 2;
    v10 += 2;
  }
  memset(v10, 0, 4 * (v11 >> 2));
  v12 = &v10[4 * (v11 >> 2)];
  if ( (v11 & 2) != 0 )
  {
    *(uint16_t *)v12 = 0;
    v12 += 2;
  }
  if ( (v11 & 1) != 0 )
    *v12 = 0;
  *((uint32_t *)a1 + 20) = 1065353216;
  *((uint32_t *)a1 + 25) = 1065353216;
  *((uint32_t *)a1 + 30) = 1065353216;
  *((uint32_t *)a1 + 35) = 1065353216;
  v13 = *a4;
  *((float *)a1 + 36) = *a4;
  v14 = a4[1];
  *((float *)a1 + 37) = v14;
  v15 = a4[2];
  *((float *)a1 + 38) = v15;
  *((uint32_t *)a1 + 39) = *a5;
  *((uint32_t *)a1 + 40) = a5[1];
  *((uint32_t *)a1 + 41) = a5[2];
  *((uint32_t *)a1 + 42) = a5[3];
  v16 = *a6;
  *((float *)a1 + 43) = *a6;
  v17 = a6[1];
  *((float *)a1 + 44) = v17;
  v18 = a6[2];
  *((float *)a1 + 45) = v18;
  *((uint32_t *)a1 + 46) = 2139095039;
  *((uint32_t *)a1 + 47) = 2139095039;
  *((uint32_t *)a1 + 48) = 2139095039;
  *((uint32_t *)a1 + 49) = -8388609;
  *((uint32_t *)a1 + 50) = -8388609;
  *((uint32_t *)a1 + 51) = -8388609;
  *((uint32_t *)a1 + 52) = 0;
  *((uint32_t *)a1 + 53) = (uint32_t)(uintptr_t)((char *)a1 + 212);
  *((uint32_t *)a1 + 54) = (uint32_t)(uintptr_t)((char *)a1 + 212);
  *((uint32_t *)a1 + 55) = (uint32_t)(uintptr_t)((char *)a1 + 220);
  *((uint32_t *)a1 + 56) = (uint32_t)(uintptr_t)((char *)a1 + 220);
  *((uint32_t *)a1 + 57) = a3;
  *((uint32_t *)a1 + 58) = 0;
  *((uint32_t *)a1 + 60) = 0;
  *((uint32_t *)a1 + 61) = 12792;
  *((uint32_t *)a1 + 62) = 0;
  *((uint32_t *)a1 + 63) = 0;
  *((uint32_t *)a1 + 64) = 0;
  *((uint32_t *)a1 + 59) = (uint32_t)(uintptr_t)(a1);
  if ( v16 == 1.0 && v17 == 1.0 && v18 == 1.0 )
  {
    *((uint32_t *)a1 + 61) = 537080;
    v19 = 537080;
    v20 = 799224;
  }
  else
  {
    v19 = 12792;
    v20 = 274936;
  }
  if ( *((float *)a1 + 39) == 0.0
    && *((float *)a1 + 40) == 0.0
    && *((float *)a1 + 41) == 0.0
    && *((float *)a1 + 42) == 1.0 )
  {
    *((uint32_t *)a1 + 61) = v20;
    v19 = v20;
  }
  else
  {
    *((uint32_t *)a1 + 61) = v19;
  }
  if ( v13 == 0.0 && v14 == 0.0 && v15 == 0.0 )
  {
    v21 = v19 | 0x20000;
    *((uint32_t *)a1 + 61) = v21;
    if ( (v21 & 0xE0000) == 0xE0000 )
      goto LABEL_33;
  }
  else
  {
    v21 = v19 & 0xFFFDFFFF;
    *((uint32_t *)a1 + 61) = v21;
    if ( (v21 & 0xE0000) == 0xE0000 )
    {
LABEL_33:
      *((uint32_t *)a1 + 61) = v21 | 0x10000;
      return glitch::scene::ISceneNode::updateAbsolutePosition(a1, false);
    }
  }
  *((uint32_t *)a1 + 61) = v21 & 0xFFFEFFFF;
  return glitch::scene::ISceneNode::updateAbsolutePosition(a1, false);
}


// ============================================================================
// Address:   0xf4b480 (size: 149 bytes)
// Symbol:    _ZN6glitch5scene14IMeshSceneNodeC1EiRKNS_4core8vector3dIfEERKNS2_10quaternionES6_
// Demangled: glitch::scene::IMeshSceneNode::IMeshSceneNode(int,glitch::core::vector3d<float> const&,glitch::core::quaternion const&,glitch::core::vector3d<float> const&)
// ============================================================================
int (**glitch::scene::IMeshSceneNode::Construct(
        glitch::IObject::Self *a1,
        int a2,
        float *a3,
        uint32_t *a4,
        float *a5))(glitch::scene::ISceneNode::Self *)
{
  *((uint32_t *)a1 + 66) = (uint32_t)(uintptr_t)(&off_208B26C);
  *((uint32_t *)a1 + 65) = (uint32_t)(uintptr_t)(off_208B24C);
  *((uint32_t *)a1 + 67) = 0;
  glitch::scene::ISceneNode::Construct(a1, (int *)&off_208B404, a2, a3, a4, a5);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_208B430);
  *((uint32_t *)a1 + 65) = (uint32_t)(uintptr_t)(&off_208B56C);
  *((uint32_t *)a1 + 66) = ((uint32_t)(uintptr_t)&off_208B58C);
  return (int (**)(glitch::scene::ISceneNode::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_208B58C));
}


// ============================================================================
// Address:   0xf4b520 (size: 123 bytes)
// Symbol:    _ZN6glitch5scene14IMeshSceneNodeC2EiRKNS_4core8vector3dIfEERKNS2_10quaternionES6_
// Demangled: glitch::scene::IMeshSceneNode::IMeshSceneNode(int,glitch::core::vector3d<float> const&,glitch::core::quaternion const&,glitch::core::vector3d<float> const&)
// ============================================================================
int glitch::scene::IMeshSceneNode::Construct(
        glitch::IObject::Self *a1,
        int *a2,
        int a3,
        float *a4,
        uint32_t *a5,
        float *a6)
{
  int v6;
  int result;

  glitch::scene::ISceneNode::Construct(a1, a2 + 1, a3, a4, a5, a6);
  v6 = *a2;
  *(uint32_t *)a1 = *a2;
  *(uint32_t *)((char *)a1 + *(uint32_t *)(v6 - 12)) = a2[4];
  result = *(uint32_t *)(*(uint32_t *)a1 - 16);
  *(uint32_t *)((char *)a1 + result) = a2[5];
  return result;
}


// ============================================================================
// Address:   0xf4b5a0 (size: 194 bytes)
// Symbol:    _ZN6glitch5scene14CMeshSceneNodeC1ERKN5boost13intrusive_ptrINS0_5IMeshEEEiRKNS_4core8vector3dIfEERKNS8_10quaternionESC_
// Demangled: glitch::scene::CMeshSceneNode::CMeshSceneNode(boost::intrusive_ptr<glitch::scene::IMesh> const&,int,glitch::core::vector3d<float> const&,glitch::core::quaternion const&,glitch::core::vector3d<float> const&)
// ============================================================================
int glitch::scene::CMeshSceneNode::Construct(
        glitch::IObject::Self *a1,
        int *a2,
        int a3,
        float *a4,
        uint32_t *a5,
        float *a6)
{
  int v6;

  *((uint32_t *)a1 + 68) = (uint32_t)(uintptr_t)(&off_2087B0C);
  *((uint32_t *)a1 + 67) = ((uint32_t)(uintptr_t)&off_2087AEC);
  *((uint32_t *)a1 + 69) = 0;
  glitch::scene::IMeshSceneNode::Construct(a1, (int *)&off_2087E24, a3, a4, a5, a6);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2087E70);
  *((uint32_t *)a1 + 68) = ((uint32_t)(uintptr_t)&off_2087FCC);
  *((uint32_t *)a1 + 67) = (uint32_t)(uintptr_t)(&off_2087FAC);
  v6 = *a2;
  *((uint32_t *)a1 + 65) = *a2;
  if ( v6 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v6 + 4), 1u);
  return glitch::scene::CMeshSceneNode::setAutomaticCulling((int)(uintptr_t)(a1), 0, 2);
}


// ============================================================================
// Address:   0xf4b670 (size: 168 bytes)
// Symbol:    _ZN6glitch5scene14CMeshSceneNodeC2ERKN5boost13intrusive_ptrINS0_5IMeshEEEiRKNS_4core8vector3dIfEERKNS8_10quaternionESC_
// Demangled: glitch::scene::CMeshSceneNode::CMeshSceneNode(boost::intrusive_ptr<glitch::scene::IMesh> const&,int,glitch::core::vector3d<float> const&,glitch::core::quaternion const&,glitch::core::vector3d<float> const&)
// ============================================================================
int glitch::scene::CMeshSceneNode::Construct(
        glitch::IObject::Self *a1,
        int *a2,
        int *a3,
        int a4,
        float *a5,
        uint32_t *a6,
        float *a7)
{
  int v7;
  int v8;
  bool v9;

  glitch::scene::IMeshSceneNode::Construct(a1, a2 + 1, a4, a5, a6, a7);
  v7 = *a2;
  *(uint32_t *)a1 = *a2;
  *(uint32_t *)((char *)a1 + *(uint32_t *)(v7 - 12)) = a2[7];
  *(uint32_t *)((char *)a1 + *(uint32_t *)(*(uint32_t *)a1 - 16)) = a2[8];
  v8 = *a3;
  v9 = *a3 == 0;
  *((uint32_t *)a1 + 65) = *a3;
  if ( !v9 )
    __sync_add_and_fetch((volatile int32_t *)(v8 + 4), 1u);
  return glitch::scene::CMeshSceneNode::setAutomaticCulling((int)(uintptr_t)(a1), 0, 2);
}


// ============================================================================
// Address:   0xf4b720 (size: 859 bytes)
// Symbol:    _ZN6glitch5scene26CShadowProjectionSceneNodeC1EPNS_5video12IVideoDriverERKN5boost13intrusive_ptrINS0_5IMeshEEERKNS6_INS0_10ISceneNodeEEERKNS6_INS2_6CLightEEENS1_24E_SHADOW_PROJECTION_TYPEENS_4core7plane3dIfEENS2_6SColorEfiRKNSK_8vector3dIfEERKNSK_10quaternionESR_
// Demangled: glitch::scene::CShadowProjectionSceneNode::CShadowProjectionSceneNode(glitch::video::IVideoDriver *,boost::intrusive_ptr<glitch::scene::IMesh> const&,boost::intrusive_ptr<glitch::scene::ISceneNode> const&,boost::intrusive_ptr<glitch::video::CLight> const&,glitch::scene::CShadowProjectionSceneNode::E_SHADOW_PROJECTION_TYPE,glitch::core::plane3d<float>,glitch::video::SColor,float,int,glitch::core::vector3d<float> const&,glitch::core::quaternion const&,glitch::core::vector3d<float> const&)
// ============================================================================
void glitch::scene::CShadowProjectionSceneNode::Construct(
        glitch::IObject::Self *a1,
        int a2,
        int *a3,
        uint32_t **a4,
        volatile int32_t **a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        float *a11,
        uint32_t *a12,
        float *a13)
{
  uint32_t *v13;
  volatile int32_t *v14;
  bool v15;
  float v16; // xmm0_4
  int v17;
  char v18;
  glitch::video::CMaterial::Self *v19;
  glitch::video::CMaterial::Self *v20;
  uint16_t ParameterID;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self ***v22;
  typedef glitch::video::CMaterialRenderer::Self *_g4_t_v23;
  typedef uint32_t *_g4_t_v24;
  typedef glitch::video::CMaterial::Self *_g4_t_v25;
  typedef glitch::video::CMaterial::Self *_g4_t_v26;
  typedef volatile int32_t **_g4_t_v27[12];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v23)) > _g4_s0 ? (12u + sizeof(_g4_t_v23)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v24)) > _g4_s1 ? (16u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v25)) > _g4_s2 ? (20u + sizeof(_g4_t_v25)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v26)) > _g4_s3 ? (24u + sizeof(_g4_t_v26)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v27)) > _g4_s4 ? (28u + sizeof(_g4_t_v27)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 12u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 16u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 20u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 24u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 28u);

  *((uint32_t *)a1 + 78) = (uint32_t)(uintptr_t)(&off_208802C);
  *((uint32_t *)a1 + 77) = ((uint32_t)(uintptr_t)&off_208800C);
  *((uint32_t *)a1 + 79) = 0;
  glitch::scene::CMeshSceneNode::Construct(a1, (int *)&off_20884C4, a3, a10, a11, a12, a13);
  *((uint32_t *)a1 + 67) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2088510);
  *((uint32_t *)a1 + 78) = ((uint32_t)(uintptr_t)&off_208866C);
  *((uint32_t *)a1 + 77) = (uint32_t)(uintptr_t)(&off_208864C);
  v13 = *a4;
  *((uint32_t *)a1 + 68) = (uint32_t)(uintptr_t)(*a4);
  if ( v13 != nullptr )
    __sync_add_and_fetch((uint32_t *)((char *)v13 + *(uint32_t *)(*v13 - 16) + 4), 1u);
  *((uint32_t *)a1 + 69) = a8;
  v14 = *a5;
  v15 = *a5 == nullptr;
  *((uint32_t *)a1 + 70) = (uint32_t)(uintptr_t)(*a5);
  if ( !v15 )
    __sync_add_and_fetch(v14, 1u);
  *((uint32_t *)a1 + 71) = *(uint32_t *)a7;
  *((uint32_t *)a1 + 72) = *(uint32_t *)(a7 + 4);
  *((uint32_t *)a1 + 73) = *(uint32_t *)(a7 + 8);
  v16 = *(float *)(a7 + 12);
  *((uint32_t *)a1 + 75) = a6;
  *((float *)a1 + 74) = v16 - *(float *)&a9;
  switch ( a6 )
  {
    case 0:
      if ( (*(uint8_t *)(a2 + 252) & 1) != 0 )
      {
        *((uint8_t *)a1 + 304) = 0;
        *((uint8_t *)a1 + 305) = -1;
        v17 = *(uint32_t *)(a2 + 36);
        v18 = BYTE1(v17);
        BYTE1(v17) = 127;
        *(uint32_t *)(a2 + 36) = v17;
        *(uint8_t *)(a2 + 780) |= v18 != 127;
        break;
      }
      glitch::os::Printer::log(
        (int)(uintptr_t)("Can't use stencil technique in CShadowProjectionSceneNode as the driver does not support stencil buffer"),
        3);
      goto LABEL_17;
    case 2:
      if ( *(int *)(a2 + 252) >= 0 )
      {
        glitch::os::Printer::log(
          (int)(uintptr_t)("Can't use FramebufferAlpha technique in CShadowProjectionSceneNode as the driver does not support separate blending"),
          3);
LABEL_17:
        *((uint8_t *)a1 + 304) = 2;
        *((uint8_t *)a1 + 305) = 3;
        break;
      }
      *((uint8_t *)a1 + 304) = 1;
      *((uint8_t *)a1 + 305) = -1;
      break;
    case 1:
      goto LABEL_17;
    default:
      break;
  }
  glitch::collada::CColladaDatabase::Construct(
    (glitch::collada::CColladaDatabase::Self *)v27,
    (glitch::collada::CColladaDatabase::Self *)"ShadowProjection.bdae",
    nullptr);
  v24 = nullptr;
  glitch::collada::CColladaDatabase::constructEffect(
    (int)(uintptr_t)(&v23),
    (glitch::collada::CColladaDatabase::Self *)v27,
    a2,
    "ShadowProjection");
  if ( v24 != nullptr )
    sub_5459C0((uint32_t *)((char *)v24 + *(uint32_t *)(*v24 - 16)));
  glitch::video::CMaterial::allocate(&v25, (volatile int32_t **)&v23, nullptr, 0);
  v19 = nullptr;
  v26 = v25;
  if ( v25 != nullptr )
  {
    __sync_add_and_fetch((volatile int32_t *)v25, 1u);
    v19 = v26;
  }
  v20 = *((glitch::video::CMaterial::Self **)a1 + 67);
  *((uint32_t *)a1 + 67) = (uint32_t)(uintptr_t)(v19);
  v26 = v20;
  sub_5ED4F0(&v26);
  sub_5ED4F0(&v25);
  ParameterID = glitch::video::CMaterialRenderer::getParameterID(
                  *(glitch::video::CMaterialRenderer::Self **)(*((uint32_t *)a1 + 67) + 4),
                  (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"shadowcolor",
                  0);
  glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>>::setParameterCvt<glitch::video::SColor>(
    *((uint32_t **)a1 + 67),
    ParameterID,
    0,
    (uint8_t *)a1 + 276);
  v22 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)v23;
  if ( v23 != nullptr && __sync_fetch_and_add((volatile int32_t *)v23, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialRenderer::Destroy(v22);
    gll_operator_delete_arr((int)(uintptr_t)(v22));
  }
  glitch::collada::CColladaDatabase::Destroy(v27);
}


// ============================================================================
// Address:   0xf4ba80 (size: 827 bytes)
// Symbol:    _ZN6glitch5scene26CShadowProjectionSceneNodeC2EPNS_5video12IVideoDriverERKN5boost13intrusive_ptrINS0_5IMeshEEERKNS6_INS0_10ISceneNodeEEERKNS6_INS2_6CLightEEENS1_24E_SHADOW_PROJECTION_TYPEENS_4core7plane3dIfEENS2_6SColorEfiRKNSK_8vector3dIfEERKNSK_10quaternionESR_
// Demangled: glitch::scene::CShadowProjectionSceneNode::CShadowProjectionSceneNode(glitch::video::IVideoDriver *,boost::intrusive_ptr<glitch::scene::IMesh> const&,boost::intrusive_ptr<glitch::scene::ISceneNode> const&,boost::intrusive_ptr<glitch::video::CLight> const&,glitch::scene::CShadowProjectionSceneNode::E_SHADOW_PROJECTION_TYPE,glitch::core::plane3d<float>,glitch::video::SColor,float,int,glitch::core::vector3d<float> const&,glitch::core::quaternion const&,glitch::core::vector3d<float> const&)
// ============================================================================
void glitch::scene::CShadowProjectionSceneNode::Construct(
        glitch::IObject::Self *a1,
        int *a2,
        int a3,
        int *a4,
        uint32_t **a5,
        volatile int32_t **a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        float *a12,
        uint32_t *a13,
        float *a14)
{
  int v14;
  uint32_t *v15;
  volatile int32_t *v16;
  bool v17;
  float v18; // xmm0_4
  int v19;
  char v20;
  glitch::video::CMaterial::Self *v21;
  glitch::video::CMaterial::Self *v22;
  uint16_t ParameterID;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self ***v24;
  typedef glitch::video::CMaterialRenderer::Self *_g4_t_v25;
  typedef uint32_t *_g4_t_v26;
  typedef glitch::video::CMaterial::Self *_g4_t_v27;
  typedef glitch::video::CMaterial::Self *_g4_t_v28;
  typedef volatile int32_t **_g4_t_v29[12];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v25)) > _g4_s0 ? (12u + sizeof(_g4_t_v25)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v26)) > _g4_s1 ? (16u + sizeof(_g4_t_v26)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v27)) > _g4_s2 ? (20u + sizeof(_g4_t_v27)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v28)) > _g4_s3 ? (24u + sizeof(_g4_t_v28)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v29)) > _g4_s4 ? (28u + sizeof(_g4_t_v29)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 12u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 16u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 20u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 24u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 28u);

  glitch::scene::CMeshSceneNode::Construct(a1, a2 + 1, a4, a11, a12, a13, a14);
  v14 = *a2;
  *(uint32_t *)a1 = *a2;
  *(uint32_t *)((char *)a1 + *(uint32_t *)(v14 - 12)) = a2[10];
  *(uint32_t *)((char *)a1 + *(uint32_t *)(*(uint32_t *)a1 - 16)) = a2[11];
  *((uint32_t *)a1 + 67) = 0;
  v15 = *a5;
  *((uint32_t *)a1 + 68) = (uint32_t)(uintptr_t)(*a5);
  if ( v15 != nullptr )
    __sync_add_and_fetch((uint32_t *)((char *)v15 + *(uint32_t *)(*v15 - 16) + 4), 1u);
  *((uint32_t *)a1 + 69) = a9;
  v16 = *a6;
  v17 = *a6 == nullptr;
  *((uint32_t *)a1 + 70) = (uint32_t)(uintptr_t)(*a6);
  if ( !v17 )
    __sync_add_and_fetch(v16, 1u);
  *((uint32_t *)a1 + 71) = *(uint32_t *)a8;
  *((uint32_t *)a1 + 72) = *(uint32_t *)(a8 + 4);
  *((uint32_t *)a1 + 73) = *(uint32_t *)(a8 + 8);
  v18 = *(float *)(a8 + 12);
  *((uint32_t *)a1 + 75) = a7;
  *((float *)a1 + 74) = v18 - *(float *)&a10;
  switch ( a7 )
  {
    case 0:
      if ( (*(uint8_t *)(a3 + 252) & 1) != 0 )
      {
        *((uint8_t *)a1 + 304) = 0;
        *((uint8_t *)a1 + 305) = -1;
        v19 = *(uint32_t *)(a3 + 36);
        v20 = BYTE1(v19);
        BYTE1(v19) = 127;
        *(uint32_t *)(a3 + 36) = v19;
        *(uint8_t *)(a3 + 780) |= v20 != 127;
        break;
      }
      glitch::os::Printer::log(
        (int)(uintptr_t)("Can't use stencil technique in CShadowProjectionSceneNode as the driver does not support stencil buffer"),
        3);
      goto LABEL_17;
    case 2:
      if ( *(int *)(a3 + 252) >= 0 )
      {
        glitch::os::Printer::log(
          (int)(uintptr_t)("Can't use FramebufferAlpha technique in CShadowProjectionSceneNode as the driver does not support separate blending"),
          3);
LABEL_17:
        *((uint8_t *)a1 + 304) = 2;
        *((uint8_t *)a1 + 305) = 3;
        break;
      }
      *((uint8_t *)a1 + 304) = 1;
      *((uint8_t *)a1 + 305) = -1;
      break;
    case 1:
      goto LABEL_17;
    default:
      break;
  }
  glitch::collada::CColladaDatabase::Construct(
    (glitch::collada::CColladaDatabase::Self *)v29,
    (glitch::collada::CColladaDatabase::Self *)"ShadowProjection.bdae",
    nullptr);
  v26 = nullptr;
  glitch::collada::CColladaDatabase::constructEffect(
    (int)(uintptr_t)(&v25),
    (glitch::collada::CColladaDatabase::Self *)v29,
    a3,
    "ShadowProjection");
  if ( v26 != nullptr )
    sub_5459C0((uint32_t *)((char *)v26 + *(uint32_t *)(*v26 - 16)));
  glitch::video::CMaterial::allocate(&v27, (volatile int32_t **)&v25, nullptr, 0);
  v21 = nullptr;
  v28 = v27;
  if ( v27 != nullptr )
  {
    __sync_add_and_fetch((volatile int32_t *)v27, 1u);
    v21 = v28;
  }
  v22 = *((glitch::video::CMaterial::Self **)a1 + 67);
  *((uint32_t *)a1 + 67) = (uint32_t)(uintptr_t)(v21);
  v28 = v22;
  sub_5ED4F0(&v28);
  sub_5ED4F0(&v27);
  ParameterID = glitch::video::CMaterialRenderer::getParameterID(
                  *(glitch::video::CMaterialRenderer::Self **)(*((uint32_t *)a1 + 67) + 4),
                  (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"shadowcolor",
                  0);
  glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_video_SColor_a2a5d9(
    *((uint32_t **)a1 + 67),
    ParameterID,
    0,
    (uint8_t *)a1 + 276);
  v24 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)v25;
// ----------------------------------------------------------------------------
// Function: if_id  (binary VA: 0x0)
// Original: if
// ----------------------------------------------------------------------------
if (v25 != nullptr && __sync_fetch_and_add((volatile int32_t *)v25, 0xFFFFFFFF) == 1)
{
    glitch::video::CMaterialRenderer::Destroy(v24);
    gll_operator_delete_arr((int)(uintptr_t)(v24));
  }

  glitch::collada::CColladaDatabase::Destroy(v29);
}


// ============================================================================
// Address:   0xf4bdc0 (size: 633 bytes)
// Symbol:    _ZN6glitch5scene16ICameraSceneNodeC1EiRKNS_4core8vector3dIfEES6_S6_
// Demangled: glitch::scene::ICameraSceneNode::ICameraSceneNode(int,glitch::core::vector3d<float> const&,glitch::core::vector3d<float> const&,glitch::core::vector3d<float> const&)
// ============================================================================
void (**glitch::scene::ICameraSceneNode::ICameraSceneNode(
        glitch::IObject::Self *a1,
        int a2,
        float *a3,
        float *a4,
        float *a5))(glitch::scene::ICameraSceneNode::Self * self)
{
  unsigned int v5; // xmm1_4
  unsigned int v6; // xmm0_4
  unsigned int v7; // xmm2_4
  __m128 v8; // xmm6
  float v9; // xmm0_4
  typedef double _g4_t_v11;
  typedef double _g4_t_v12;
  typedef double _g4_t_v13;
  typedef double _g4_t_v14;
  typedef double _g4_t_v15;
  typedef double _g4_t_v16;
  typedef double _g4_t_v17;
  typedef double _g4_t_v18;
  typedef double _g4_t_v19;
  typedef __m128 _g4_t_v20;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (8u + sizeof(_g4_t_v11)) > _g4_s0 ? (8u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v12)) > _g4_s1 ? (16u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v13)) > _g4_s2 ? (32u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v14)) > _g4_s3 ? (32u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v15)) > _g4_s4 ? (32u + sizeof(_g4_t_v15)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v16)) > _g4_s5 ? (48u + sizeof(_g4_t_v16)) : _g4_s5,
    _g4_s7 = (72u + sizeof(_g4_t_v17)) > _g4_s6 ? (72u + sizeof(_g4_t_v17)) : _g4_s6,
    _g4_s8 = (80u + sizeof(_g4_t_v18)) > _g4_s7 ? (80u + sizeof(_g4_t_v18)) : _g4_s7,
    _g4_s9 = (88u + sizeof(_g4_t_v19)) > _g4_s8 ? (88u + sizeof(_g4_t_v19)) : _g4_s8,
    _g4_s10 = (96u + sizeof(_g4_t_v20)) > _g4_s9 ? (96u + sizeof(_g4_t_v20)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 16u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 32u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 32u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 32u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 48u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 72u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 80u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 88u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 96u);

  *((uint32_t *)a1 + 67) = ((uint32_t)(uintptr_t)&off_208AE8C);
  *((uint32_t *)a1 + 68) = (uint32_t)(uintptr_t)(&off_208AEAC);
  *((uint32_t *)a1 + 69) = 0;
  v13 = *a4 * 0.5;
  v12 = sin(v13);
  v19 = cos(v13);
  v14 = a4[1] * 0.5;
  v18 = sin(v14);
  v16 = cos(v14);
  v15 = a4[2] * 0.5;
  v17 = sin(v15);
  v11 = cos(v15);
g4_m128_raw(v8) = *(uint64_t *)&v16;
  *(float *)&v5 = v17 * v18 * v12 + v19 * (v11 * v16);
  *(double *)g4_m128_ptr<uint64_t>(v8) = v16 * v17 * v12 + v11 * v18 * v19;
g4_m128_lane<float>(v8, 0) = *(double *)g4_m128_ptr<uint64_t>(v8);
  *(float *)&v6 = v12 * (v11 * v16) - v17 * v18 * v19;
  *(float *)&v7 = v19 * (v16 * v17) - v11 * v18 * v12;
g4_m128_lane<uint64_t>(v20, 0) = __PAIR64__(g4_m128_lane<uint32_t>(v8, 0), v6);
g4_m128_lane<uint64_t>(v20, 1) = __PAIR64__(v5, v7);
g4_m128_lane<float>(v8, 0) = (float)((float)((float)(g4_m128_lane<float>(v8, 0) *g4_m128_lane<float>(v8, 0)) + (float)(*(float *)&v6 * *(float *)&v6))
                         + (float)(*(float *)&v7 * *(float *)&v7))
                 + (float)(*(float *)&v5 * *(float *)&v5);
  if (g4_m128_lane<float>(v8, 0) != 0.0 )
  {
    v9 = 1.0 / fsqrt(g4_m128_lane<float>(v8, 0));
g4_m128_lane<float>(v8, 0) = (float)((float)((float)(g4_m128_lane<float>(v8, 0) * v9) * v9) + -3.0) * (float)(v9 * -0.5);
    v20 = _mm_mul_ps(_mm_shuffle_ps(v8, v8, 0), v20);
  }
  glitch::scene::ISceneNode::Construct(a1, (int *)&off_208B044, a2, a3, &v20, a5);
  *((uint8_t *)a1 + 264) = 1;
  *((uint8_t *)a1 + 265) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_208B070);
  *((uint32_t *)a1 + 67) = (uint32_t)(uintptr_t)(&off_208B210);
  *((uint32_t *)a1 + 68) = ((uint32_t)(uintptr_t)&off_208B230);
  *((uint32_t *)a1 + 65) = ((uint32_t)(uintptr_t)&off_208B1EC);
  return (void (**)(glitch::scene::ICameraSceneNode::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_208B1EC));
}


// ============================================================================
// Address:   0xf4c040 (size: 612 bytes)
// Symbol:    _ZN6glitch5scene16ICameraSceneNodeC2EiRKNS_4core8vector3dIfEES6_S6_
// Demangled: glitch::scene::ICameraSceneNode::ICameraSceneNode(int,glitch::core::vector3d<float> const&,glitch::core::vector3d<float> const&,glitch::core::vector3d<float> const&)
// ============================================================================
void (**glitch::scene::ICameraSceneNode::ICameraSceneNode(
        glitch::IObject::Self *a1,
        int *a2,
        int a3,
        float *a4,
        float *a5,
        float *a6))(glitch::scene::ICameraSceneNode::Self * self)
{
  unsigned int v6; // xmm1_4
  unsigned int v7; // xmm0_4
  unsigned int v8; // xmm2_4
  __m128 v9; // xmm6
  float v10; // xmm0_4
  int v11;
  typedef double _g4_t_v13;
  typedef double _g4_t_v14;
  typedef double _g4_t_v15;
  typedef double _g4_t_v16;
  typedef double _g4_t_v17;
  typedef double _g4_t_v18;
  typedef double _g4_t_v19;
  typedef double _g4_t_v20;
  typedef double _g4_t_v21;
  typedef __m128 _g4_t_v22;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (8u + sizeof(_g4_t_v13)) > _g4_s0 ? (8u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v14)) > _g4_s1 ? (16u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v15)) > _g4_s2 ? (32u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v16)) > _g4_s3 ? (32u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v17)) > _g4_s4 ? (32u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v18)) > _g4_s5 ? (48u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (72u + sizeof(_g4_t_v19)) > _g4_s6 ? (72u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (80u + sizeof(_g4_t_v20)) > _g4_s7 ? (80u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (88u + sizeof(_g4_t_v21)) > _g4_s8 ? (88u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (96u + sizeof(_g4_t_v22)) > _g4_s9 ? (96u + sizeof(_g4_t_v22)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 16u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 32u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 32u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 32u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 48u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 72u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 80u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 88u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 96u);

  v15 = *a5 * 0.5;
  v14 = sin(v15);
  v20 = cos(v15);
  v16 = a5[1] * 0.5;
  v19 = sin(v16);
  v18 = cos(v16);
  v17 = a5[2] * 0.5;
  v21 = sin(v17);
  v13 = cos(v17);
g4_m128_raw(v9) = *(uint64_t *)&v18;
  *(float *)&v6 = v21 * v19 * v14 + v20 * (v13 * v18);
  *(double *)g4_m128_ptr<uint64_t>(v9) = v18 * v21 * v14 + v13 * v19 * v20;
g4_m128_lane<float>(v9, 0) = *(double *)g4_m128_ptr<uint64_t>(v9);
  *(float *)&v7 = v14 * (v13 * v18) - v21 * v19 * v20;
  *(float *)&v8 = v20 * (v18 * v21) - v13 * v19 * v14;
g4_m128_lane<uint64_t>(v22, 0) = __PAIR64__(g4_m128_lane<uint32_t>(v9, 0), v7);
g4_m128_lane<uint64_t>(v22, 1) = __PAIR64__(v6, v8);
g4_m128_lane<float>(v9, 0) = (float)((float)((float)(g4_m128_lane<float>(v9, 0) *g4_m128_lane<float>(v9, 0)) + (float)(*(float *)&v7 * *(float *)&v7))
                         + (float)(*(float *)&v8 * *(float *)&v8))
                 + (float)(*(float *)&v6 * *(float *)&v6);
  if (g4_m128_lane<float>(v9, 0) != 0.0 )
  {
    v10 = 1.0 / fsqrt(g4_m128_lane<float>(v9, 0));
g4_m128_lane<float>(v9, 0) = (float)((float)((float)(g4_m128_lane<float>(v9, 0) * v10) * v10) + -3.0) * (float)(v10 * -0.5);
    v22 = _mm_mul_ps(_mm_shuffle_ps(v9, v9, 0), v22);
  }
  glitch::scene::ISceneNode::Construct(a1, a2 + 1, a3, a4, &v22, a6);
  *((uint8_t *)a1 + 264) = 1;
  *((uint32_t *)a1 + 65) = ((uint32_t)(uintptr_t)&off_206D428);
  v11 = *a2;
  *(uint32_t *)a1 = *a2;
  *(uint32_t *)((char *)a1 + *(uint32_t *)(v11 - 12)) = a2[4];
  *(uint32_t *)((char *)a1 + *(uint32_t *)(*(uint32_t *)a1 - 16)) = a2[5];
  *((uint8_t *)a1 + 265) = 0;
  *((uint32_t *)a1 + 65) = ((uint32_t)(uintptr_t)&off_208B1EC);
  return (void (**)(glitch::scene::ICameraSceneNode::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_208B1EC));
}
// ----------------------------------------------------------------------------
// Function: glitch::scene::CCameraSceneNode::Construct  (binary VA: 0xf4c2b0)
// Original: glitch::scene::CCameraSceneNode::CCameraSceneNode
// ----------------------------------------------------------------------------
int glitch::scene::CCameraSceneNode::Construct(glitch::IObject::Self *a1, int a2, float *a3, uint32_t *a4, char a5)
{
  unsigned int v5;
  char *v6;
  char *v7;
  char *v8;
  unsigned int v9;
  char *v10;
  char *v11;
  unsigned int v12;
  char *v13;
  char *v14;
  unsigned int v15;
  char *v16;
  char *v17;
  unsigned int v18;
  char *v19;
  char *v20;
  unsigned int v21;
  int result;
  char *v23;
  typedef float _g4_t_v24[3];
  typedef float _g4_t_v25[6];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v24)) > _g4_s0 ? (0u + sizeof(_g4_t_v24)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v25)) > _g4_s1 ? (12u + sizeof(_g4_t_v25)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 0u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 12u);

  v25[0] = 1.0;
  v25[1] = 1.0;
  v25[2] = 1.0;
  v24[0] = 0.0;
  *((uint32_t *)a1 + 209) = ((uint32_t)(uintptr_t)&off_208632C);
  *((uint32_t *)a1 + 210) = (uint32_t)(uintptr_t)(&off_208634C);
  *((uint32_t *)a1 + 211) = 0;
  v24[1] = 0.0;
  v24[2] = 0.0;
  glitch::scene::ICameraSceneNode::ICameraSceneNode(a1, (int *)((uint32_t)(uintptr_t)&off_20866C4), a2, a3, v24, v25);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2086710);
  *((uint32_t *)a1 + 209) = (uint32_t)(uintptr_t)(&off_20868C4);
  *((uint32_t *)a1 + 210) = ((uint32_t)(uintptr_t)&off_20868E4);
  *((uint32_t *)a1 + 65) = ((uint32_t)(uintptr_t)&off_20868A0);
  v5 = 64;
  *((uint32_t *)a1 + 67) = *a4;
  *((uint32_t *)a1 + 68) = a4[1];
  v6 = (char *)a1 + 448;
  *((uint32_t *)a1 + 69) = a4[2];
  *((uint32_t *)a1 + 70) = 0;
  *((uint32_t *)a1 + 71) = 1065353216;
  *((uint32_t *)a1 + 72) = 0;
  *((uint32_t *)a1 + 76) = 1065353216;
  *((uint32_t *)a1 + 77) = 1161527296;
  *((uint8_t *)a1 + 312) = a5;
  *((uint8_t *)a1 + 313) = 1;
  *((uint32_t *)a1 + 79) = 0;
  *((uint32_t *)a1 + 80) = 0;
  *((uint32_t *)a1 + 81) = 0;
  _mm_storel_ps((double *)a1 + 41, G4_BITCAST<__m128>(xmmword_1C7C240));
  _mm_storel_ps((double *)a1 + 42, g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)a1 + 43, G4_BITCAST<__m128>(xmmword_1C7C240));
  _mm_storel_ps((double *)a1 + 44, g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)a1 + 45, G4_BITCAST<__m128>(xmmword_1C7C240));
  _mm_storel_ps((double *)a1 + 46, g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)a1 + 47, G4_BITCAST<__m128>(xmmword_1C7C240));
  _mm_storel_ps((double *)a1 + 48, g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)a1 + 49, G4_BITCAST<__m128>(xmmword_1C7C240));
  _mm_storel_ps((double *)a1 + 50, g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)a1 + 51, G4_BITCAST<__m128>(xmmword_1C7C240));
  *((uint32_t *)a1 + 106) = 2139095039;
  _mm_storel_ps((double *)a1 + 52, g4_m128_from<__m128>(0LL));
  *((uint32_t *)a1 + 107) = 2139095039;
  *((uint32_t *)a1 + 108) = 2139095039;
  *((uint32_t *)a1 + 109) = -8388609;
  *((uint32_t *)a1 + 110) = -8388609;
  *((uint32_t *)a1 + 111) = -8388609;
  if ( (((unsigned int)(uintptr_t)(a1) + 448) & 1) != 0 )
  {
    v6 = (char *)a1 + 449;
    *((uint8_t *)a1 + 448) = 0;
    LOBYTE(v5) = 63;
    if ( (((unsigned int)(uintptr_t)(a1) + 449) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( (((uint8_t)(uintptr_t)(a1) - 64) & 2) == 0 )
  {
    goto LABEL_3;
  }
  *(uint16_t *)v6 = 0;
  v5 -= 2;
  v6 += 2;
LABEL_3:
  memset(v6, 0, 4 * (v5 >> 2));
  v7 = &v6[4 * (v5 >> 2)];
  if ( (v5 & 2) != 0 )
  {
    *(uint16_t *)v7 = 0;
    v7 += 2;
  }
  if ( (v5 & 1) != 0 )
    *v7 = 0;
  v8 = (char *)a1 + 512;
  *((uint32_t *)a1 + 112) = 1065353216;
  *((uint32_t *)a1 + 117) = 1065353216;
  *((uint32_t *)a1 + 122) = 1065353216;
  *((uint32_t *)a1 + 127) = 1065353216;
  v9 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 512) & 1) != 0 )
  {
    v8 = (char *)a1 + 513;
    *((uint8_t *)a1 + 512) = 0;
    LOBYTE(v9) = 63;
    if ( (((unsigned int)(uintptr_t)(a1) + 513) & 2) == 0 )
      goto LABEL_9;
  }
  else if ( ((uint8_t)(uintptr_t)(a1) & 2) == 0 )
  {
    goto LABEL_9;
  }
  *(uint16_t *)v8 = 0;
  v9 -= 2;
  v8 += 2;
LABEL_9:
  memset(v8, 0, 4 * (v9 >> 2));
  v10 = &v8[4 * (v9 >> 2)];
  if ( (v9 & 2) != 0 )
  {
    *(uint16_t *)v10 = 0;
    v10 += 2;
  }
  if ( (v9 & 1) != 0 )
    *v10 = 0;
  v11 = (char *)a1 + 576;
  *((uint32_t *)a1 + 128) = 1065353216;
  *((uint32_t *)a1 + 133) = 1065353216;
  *((uint32_t *)a1 + 138) = 1065353216;
  *((uint32_t *)a1 + 143) = 1065353216;
  v12 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 576) & 1) != 0 )
  {
    v11 = (char *)a1 + 577;
    *((uint8_t *)a1 + 576) = 0;
    LOBYTE(v12) = 63;
    if ( (((unsigned int)(uintptr_t)(a1) + 577) & 2) == 0 )
      goto LABEL_15;
  }
  else if ( ((uint8_t)(uintptr_t)(v11) & 2) == 0 )
  {
    goto LABEL_15;
  }
  *(uint16_t *)v11 = 0;
  v12 -= 2;
  v11 += 2;
LABEL_15:
  memset(v11, 0, 4 * (v12 >> 2));
  v13 = &v11[4 * (v12 >> 2)];
  if ( (v12 & 2) != 0 )
  {
    *(uint16_t *)v13 = 0;
    v13 += 2;
  }
  if ( (v12 & 1) != 0 )
    *v13 = 0;
  v14 = (char *)a1 + 640;
  *((uint32_t *)a1 + 144) = 1065353216;
  *((uint32_t *)a1 + 149) = 1065353216;
  *((uint32_t *)a1 + 154) = 1065353216;
  *((uint32_t *)a1 + 159) = 1065353216;
  v15 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 640) & 1) != 0 )
  {
    v14 = (char *)a1 + 641;
    *((uint8_t *)a1 + 640) = 0;
    LOBYTE(v15) = 63;
    if ( (((unsigned int)(uintptr_t)(a1) + 641) & 2) == 0 )
      goto LABEL_21;
  }
  else if ( ((uint8_t)(uintptr_t)(v14) & 2) == 0 )
  {
    goto LABEL_21;
  }
  *(uint16_t *)v14 = 0;
  v15 -= 2;
  v14 += 2;
LABEL_21:
  memset(v14, 0, 4 * (v15 >> 2));
  v16 = &v14[4 * (v15 >> 2)];
  if ( (v15 & 2) != 0 )
  {
    *(uint16_t *)v16 = 0;
    v16 += 2;
  }
  if ( (v15 & 1) != 0 )
    *v16 = 0;
  v17 = (char *)a1 + 704;
  *((uint32_t *)a1 + 160) = 1065353216;
  *((uint32_t *)a1 + 165) = 1065353216;
  *((uint32_t *)a1 + 170) = 1065353216;
  *((uint32_t *)a1 + 175) = 1065353216;
  v18 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 704) & 1) != 0 )
  {
    v17 = (char *)a1 + 705;
    *((uint8_t *)a1 + 704) = 0;
    LOBYTE(v18) = 63;
    if ( (((unsigned int)(uintptr_t)(a1) + 705) & 2) == 0 )
      goto LABEL_27;
  }
  else if ( (((uint8_t)(uintptr_t)(a1) - 64) & 2) == 0 )
  {
    goto LABEL_27;
  }
  *(uint16_t *)v17 = 0;
  v18 -= 2;
  v17 += 2;
LABEL_27:
  memset(v17, 0, 4 * (v18 >> 2));
  v19 = &v17[4 * (v18 >> 2)];
  if ( (v18 & 2) != 0 )
  {
    *(uint16_t *)v19 = 0;
    v19 += 2;
  }
  if ( (v18 & 1) != 0 )
    *v19 = 0;
  v20 = (char *)a1 + 768;
  *((uint32_t *)a1 + 176) = 1065353216;
  *((uint32_t *)a1 + 181) = 1065353216;
  *((uint32_t *)a1 + 186) = 1065353216;
  *((uint32_t *)a1 + 191) = 1065353216;
  v21 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 768) & 1) != 0 )
  {
    v20 = (char *)a1 + 769;
    *((uint8_t *)a1 + 768) = 0;
    LOBYTE(v21) = 63;
    if ( (((unsigned int)(uintptr_t)(a1) + 769) & 2) == 0 )
      goto LABEL_33;
  }
  else if ( ((uint8_t)(uintptr_t)(a1) & 2) == 0 )
  {
    goto LABEL_33;
  }
  *(uint16_t *)v20 = 0;
  v21 -= 2;
  v20 += 2;
LABEL_33:
  result = 0;
  memset(v20, 0, 4 * (v21 >> 2));
  v23 = &v20[4 * (v21 >> 2)];
  if ( (v21 & 2) != 0 )
  {
    *(uint16_t *)v23 = 0;
    v23 += 2;
  }
  if ( (v21 & 1) != 0 )
    *v23 = 0;
  *((uint32_t *)a1 + 192) = 1065353216;
  *((uint32_t *)a1 + 197) = 1065353216;
  *((uint32_t *)a1 + 202) = 1065353216;
  *((uint32_t *)a1 + 207) = 1065353216;
  *((uint16_t *)a1 + 416) = 2;
  *((uint8_t *)a1 + 834) = 0;
  *((uint32_t *)a1 + 74) = 1067506044;
  *((uint32_t *)a1 + 75) = 1068149419;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CCameraSceneNode::Construct  (binary VA: 0xf4c860)
// Original: glitch::scene::CCameraSceneNode::CCameraSceneNode
// ----------------------------------------------------------------------------
int glitch::scene::CCameraSceneNode::Construct(glitch::IObject::Self *a1, int *a2, int a3, float *a4, uint32_t *a5, char a6)
{
  int v6;
  char *v7;
  unsigned int v8;
  char *v9;
  char *v10;
  unsigned int v11;
  char *v12;
  char *v13;
  unsigned int v14;
  char *v15;
  char *v16;
  unsigned int v17;
  char *v18;
  char *v19;
  unsigned int v20;
  char *v21;
  char *v22;
  unsigned int v23;
  int result;
  char *v25;
  typedef int _g4_t_v26[3];
  typedef float _g4_t_v27[6];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v26)) > _g4_s0 ? (0u + sizeof(_g4_t_v26)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v27)) > _g4_s1 ? (12u + sizeof(_g4_t_v27)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 0u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 12u);

  v27[0] = 1.0;
  v27[1] = 1.0;
  v27[2] = 1.0;
  memset(v26, 0, sizeof(v26));
  glitch::scene::ICameraSceneNode::ICameraSceneNode(a1, a2 + 1, a3, a4, (float *)v26, v27);
  v6 = *a2;
  *(uint32_t *)a1 = *a2;
  *(uint32_t *)((char *)a1 + *(uint32_t *)(v6 - 12)) = a2[7];
  v7 = (char *)a1 + 448;
  *(uint32_t *)((char *)a1 + *(uint32_t *)(*(uint32_t *)a1 - 16)) = a2[8];
  *((uint32_t *)a1 + 65) = ((uint32_t)(uintptr_t)&off_20868A0);
  *((uint32_t *)a1 + 67) = *a5;
  *((uint32_t *)a1 + 68) = a5[1];
  *((uint32_t *)a1 + 69) = a5[2];
  *((uint32_t *)a1 + 70) = 0;
  *((uint32_t *)a1 + 71) = 1065353216;
  *((uint32_t *)a1 + 72) = 0;
  *((uint32_t *)a1 + 76) = 1065353216;
  *((uint32_t *)a1 + 77) = 1161527296;
  *((uint8_t *)a1 + 312) = a6;
  *((uint8_t *)a1 + 313) = 1;
  *((uint32_t *)a1 + 79) = 0;
  *((uint32_t *)a1 + 80) = 0;
  *((uint32_t *)a1 + 81) = 0;
  _mm_storel_ps((double *)a1 + 41, G4_BITCAST<__m128>(xmmword_1C7C240));
  v8 = 64;
  _mm_storel_ps((double *)a1 + 42, g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)a1 + 43, G4_BITCAST<__m128>(xmmword_1C7C240));
  _mm_storel_ps((double *)a1 + 44, g4_m128_from<__m128>(0LL));
  *((uint32_t *)a1 + 106) = 2139095039;
  _mm_storel_ps((double *)a1 + 45, G4_BITCAST<__m128>(xmmword_1C7C240));
  *((uint32_t *)a1 + 107) = 2139095039;
  _mm_storel_ps((double *)a1 + 46, g4_m128_from<__m128>(0LL));
  *((uint32_t *)a1 + 108) = 2139095039;
  _mm_storel_ps((double *)a1 + 47, G4_BITCAST<__m128>(xmmword_1C7C240));
  *((uint32_t *)a1 + 109) = -8388609;
  _mm_storel_ps((double *)a1 + 48, g4_m128_from<__m128>(0LL));
  *((uint32_t *)a1 + 110) = -8388609;
  _mm_storel_ps((double *)a1 + 49, G4_BITCAST<__m128>(xmmword_1C7C240));
  *((uint32_t *)a1 + 111) = -8388609;
  _mm_storel_ps((double *)a1 + 50, g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)a1 + 51, G4_BITCAST<__m128>(xmmword_1C7C240));
  _mm_storel_ps((double *)a1 + 52, g4_m128_from<__m128>(0LL));
  if ( (((unsigned int)(uintptr_t)(a1) + 448) & 1) != 0 )
  {
    v7 = (char *)a1 + 449;
    *((uint8_t *)a1 + 448) = 0;
    LOBYTE(v8) = 63;
    if ( (((unsigned int)(uintptr_t)(a1) + 449) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( (((uint8_t)(uintptr_t)(a1) - 64) & 2) == 0 )
  {
    goto LABEL_3;
  }
  *(uint16_t *)v7 = 0;
  v8 -= 2;
  v7 += 2;
LABEL_3:
  memset(v7, 0, 4 * (v8 >> 2));
  v9 = &v7[4 * (v8 >> 2)];
  if ( (v8 & 2) != 0 )
  {
    *(uint16_t *)v9 = 0;
    v9 += 2;
  }
  if ( (v8 & 1) != 0 )
    *v9 = 0;
  v10 = (char *)a1 + 512;
  *((uint32_t *)a1 + 112) = 1065353216;
  *((uint32_t *)a1 + 117) = 1065353216;
  *((uint32_t *)a1 + 122) = 1065353216;
  *((uint32_t *)a1 + 127) = 1065353216;
  v11 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 512) & 1) != 0 )
  {
    v10 = (char *)a1 + 513;
    *((uint8_t *)a1 + 512) = 0;
    LOBYTE(v11) = 63;
    if ( (((unsigned int)(uintptr_t)(a1) + 513) & 2) == 0 )
      goto LABEL_9;
  }
  else if ( ((uint8_t)(uintptr_t)(a1) & 2) == 0 )
  {
    goto LABEL_9;
  }
  *(uint16_t *)v10 = 0;
  v11 -= 2;
  v10 += 2;
LABEL_9:
  memset(v10, 0, 4 * (v11 >> 2));
  v12 = &v10[4 * (v11 >> 2)];
  if ( (v11 & 2) != 0 )
  {
    *(uint16_t *)v12 = 0;
    v12 += 2;
  }
  if ( (v11 & 1) != 0 )
    *v12 = 0;
  v13 = (char *)a1 + 576;
  *((uint32_t *)a1 + 128) = 1065353216;
  *((uint32_t *)a1 + 133) = 1065353216;
  *((uint32_t *)a1 + 138) = 1065353216;
  *((uint32_t *)a1 + 143) = 1065353216;
  v14 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 576) & 1) != 0 )
  {
    v13 = (char *)a1 + 577;
    *((uint8_t *)a1 + 576) = 0;
    LOBYTE(v14) = 63;
    if ( (((unsigned int)(uintptr_t)(a1) + 577) & 2) == 0 )
      goto LABEL_15;
  }
  else if ( ((uint8_t)(uintptr_t)(v13) & 2) == 0 )
  {
    goto LABEL_15;
  }
  *(uint16_t *)v13 = 0;
  v14 -= 2;
  v13 += 2;
LABEL_15:
  memset(v13, 0, 4 * (v14 >> 2));
  v15 = &v13[4 * (v14 >> 2)];
  if ( (v14 & 2) != 0 )
  {
    *(uint16_t *)v15 = 0;
    v15 += 2;
  }
  if ( (v14 & 1) != 0 )
    *v15 = 0;
  v16 = (char *)a1 + 640;
  *((uint32_t *)a1 + 144) = 1065353216;
  *((uint32_t *)a1 + 149) = 1065353216;
  *((uint32_t *)a1 + 154) = 1065353216;
  *((uint32_t *)a1 + 159) = 1065353216;
  v17 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 640) & 1) != 0 )
  {
    v16 = (char *)a1 + 641;
    *((uint8_t *)a1 + 640) = 0;
    LOBYTE(v17) = 63;
    if ( (((unsigned int)(uintptr_t)(a1) + 641) & 2) == 0 )
      goto LABEL_21;
  }
  else if ( ((uint8_t)(uintptr_t)(v16) & 2) == 0 )
  {
    goto LABEL_21;
  }
  *(uint16_t *)v16 = 0;
  v17 -= 2;
  v16 += 2;
LABEL_21:
  memset(v16, 0, 4 * (v17 >> 2));
  v18 = &v16[4 * (v17 >> 2)];
  if ( (v17 & 2) != 0 )
  {
    *(uint16_t *)v18 = 0;
    v18 += 2;
  }
  if ( (v17 & 1) != 0 )
    *v18 = 0;
  v19 = (char *)a1 + 704;
  *((uint32_t *)a1 + 160) = 1065353216;
  *((uint32_t *)a1 + 165) = 1065353216;
  *((uint32_t *)a1 + 170) = 1065353216;
  *((uint32_t *)a1 + 175) = 1065353216;
  v20 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 704) & 1) != 0 )
  {
    v19 = (char *)a1 + 705;
    *((uint8_t *)a1 + 704) = 0;
    LOBYTE(v20) = 63;
    if ( (((unsigned int)(uintptr_t)(a1) + 705) & 2) == 0 )
      goto LABEL_27;
  }
  else if ( (((uint8_t)(uintptr_t)(a1) - 64) & 2) == 0 )
  {
    goto LABEL_27;
  }
  *(uint16_t *)v19 = 0;
  v20 -= 2;
  v19 += 2;
LABEL_27:
  memset(v19, 0, 4 * (v20 >> 2));
  v21 = &v19[4 * (v20 >> 2)];
  if ( (v20 & 2) != 0 )
  {
    *(uint16_t *)v21 = 0;
    v21 += 2;
  }
  if ( (v20 & 1) != 0 )
    *v21 = 0;
  v22 = (char *)a1 + 768;
  *((uint32_t *)a1 + 176) = 1065353216;
  *((uint32_t *)a1 + 181) = 1065353216;
  *((uint32_t *)a1 + 186) = 1065353216;
  *((uint32_t *)a1 + 191) = 1065353216;
  v23 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 768) & 1) != 0 )
  {
    v22 = (char *)a1 + 769;
    *((uint8_t *)a1 + 768) = 0;
    LOBYTE(v23) = 63;
    if ( (((unsigned int)(uintptr_t)(a1) + 769) & 2) == 0 )
      goto LABEL_33;
  }
  else if ( ((uint8_t)(uintptr_t)(a1) & 2) == 0 )
  {
    goto LABEL_33;
  }
  *(uint16_t *)v22 = 0;
  v23 -= 2;
  v22 += 2;
LABEL_33:
  result = 0;
  memset(v22, 0, 4 * (v23 >> 2));
  v25 = &v22[4 * (v23 >> 2)];
  if ( (v23 & 2) != 0 )
  {
    *(uint16_t *)v25 = 0;
    v25 += 2;
  }
  if ( (v23 & 1) != 0 )
    *v25 = 0;
  *((uint32_t *)a1 + 192) = 1065353216;
  *((uint32_t *)a1 + 197) = 1065353216;
  *((uint32_t *)a1 + 202) = 1065353216;
  *((uint32_t *)a1 + 207) = 1065353216;
  *((uint16_t *)a1 + 416) = 2;
  *((uint8_t *)a1 + 834) = 0;
  *((uint32_t *)a1 + 74) = 1067506044;
  *((uint32_t *)a1 + 75) = 1068149419;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CStereoCameraSceneNode::Construct  (binary VA: 0xf4cdf0)
// Original: glitch::scene::CStereoCameraSceneNode::CStereoCameraSceneNode
// ----------------------------------------------------------------------------
int glitch::scene::CStereoCameraSceneNode::Construct(glitch::IObject::Self *a1, int a2, float *a3, uint32_t *a4)
{
  char *v4;
  unsigned int v5;
  char *v6;
  char *v7;
  unsigned int v8;
  char *v9;
  char *v10;
  unsigned int v11;
  char *v12;
  char *v13;
  unsigned int v14;
  int result;
  char *v16;

  *((uint32_t *)a1 + 276) = (uint32_t)(uintptr_t)(&off_2089AEC);
  *((uint32_t *)a1 + 275) = ((uint32_t)(uintptr_t)&off_2089ACC);
  *((uint32_t *)a1 + 277) = 0;
  glitch::scene::CCameraSceneNode::Construct(a1, (int *)((uint32_t)(uintptr_t)&off_208A044), a2, a3, a4, 0);
  v4 = (char *)a1 + 840;
  *((uint32_t *)a1 + 209) = 1092616192;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_208A090);
  *((uint32_t *)a1 + 275) = (uint32_t)(uintptr_t)(&off_208A244);
  *((uint32_t *)a1 + 276) = ((uint32_t)(uintptr_t)&off_208A264);
  *((uint32_t *)a1 + 65) = ((uint32_t)(uintptr_t)&off_208A220);
  v5 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 840) & 1) != 0 )
  {
    v4 = (char *)a1 + 841;
    *((uint8_t *)a1 + 840) = 0;
    LOBYTE(v5) = 63;
    if ( (((unsigned int)(uintptr_t)(a1) + 841) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( ((uint8_t)(uintptr_t)(v4) & 2) == 0 )
  {
    goto LABEL_3;
  }
  *(uint16_t *)v4 = 0;
  v5 -= 2;
  v4 += 2;
LABEL_3:
  memset(v4, 0, 4 * (v5 >> 2));
  v6 = &v4[4 * (v5 >> 2)];
  if ( (v5 & 2) != 0 )
  {
    *(uint16_t *)v6 = 0;
    v6 += 2;
  }
  if ( (v5 & 1) != 0 )
    *v6 = 0;
  v7 = (char *)a1 + 904;
  *((uint32_t *)a1 + 210) = 1065353216;
  *((uint32_t *)a1 + 215) = 1065353216;
  *((uint32_t *)a1 + 220) = 1065353216;
  *((uint32_t *)a1 + 225) = 1065353216;
  v8 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 904) & 1) != 0 )
  {
    v7 = (char *)a1 + 905;
    *((uint8_t *)a1 + 904) = 0;
    LOBYTE(v8) = 63;
    if ( (((unsigned int)(uintptr_t)(a1) + 905) & 2) == 0 )
      goto LABEL_9;
  }
  else if ( (((uint8_t)(uintptr_t)(a1) - 120) & 2) == 0 )
  {
    goto LABEL_9;
  }
  *(uint16_t *)v7 = 0;
  v8 -= 2;
  v7 += 2;
LABEL_9:
  memset(v7, 0, 4 * (v8 >> 2));
  v9 = &v7[4 * (v8 >> 2)];
  if ( (v8 & 2) != 0 )
  {
    *(uint16_t *)v9 = 0;
    v9 += 2;
  }
  if ( (v8 & 1) != 0 )
    *v9 = 0;
  v10 = (char *)a1 + 968;
  *((uint32_t *)a1 + 226) = 1065353216;
  *((uint32_t *)a1 + 231) = 1065353216;
  *((uint32_t *)a1 + 236) = 1065353216;
  *((uint32_t *)a1 + 241) = 1065353216;
  v11 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 968) & 1) != 0 )
  {
    v10 = (char *)a1 + 969;
    *((uint8_t *)a1 + 968) = 0;
    LOBYTE(v11) = 63;
    if ( (((unsigned int)(uintptr_t)(a1) + 969) & 2) == 0 )
      goto LABEL_15;
  }
  else if ( (((uint8_t)(uintptr_t)(a1) - 56) & 2) == 0 )
  {
    goto LABEL_15;
  }
  *(uint16_t *)v10 = 0;
  v11 -= 2;
  v10 += 2;
LABEL_15:
  memset(v10, 0, 4 * (v11 >> 2));
  v12 = &v10[4 * (v11 >> 2)];
  if ( (v11 & 2) != 0 )
  {
    *(uint16_t *)v12 = 0;
    v12 += 2;
  }
  if ( (v11 & 1) != 0 )
    *v12 = 0;
  v13 = (char *)a1 + 1032;
  *((uint32_t *)a1 + 242) = 1065353216;
  *((uint32_t *)a1 + 247) = 1065353216;
  *((uint32_t *)a1 + 252) = 1065353216;
  *((uint32_t *)a1 + 257) = 1065353216;
  v14 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 1032) & 1) != 0 )
  {
    v13 = (char *)a1 + 1033;
    *((uint8_t *)a1 + 1032) = 0;
    LOBYTE(v14) = 63;
    if ( (((unsigned int)(uintptr_t)(a1) + 1033) & 2) == 0 )
      goto LABEL_21;
  }
  else if ( ((uint8_t)(uintptr_t)(v13) & 2) == 0 )
  {
    goto LABEL_21;
  }
  *(uint16_t *)v13 = 0;
  v14 -= 2;
  v13 += 2;
LABEL_21:
  result = 0;
  memset(v13, 0, 4 * (v14 >> 2));
  v16 = &v13[4 * (v14 >> 2)];
  if ( (v14 & 2) != 0 )
  {
    *(uint16_t *)v16 = 0;
    v16 += 2;
  }
  if ( (v14 & 1) != 0 )
    *v16 = 0;
  *((uint32_t *)a1 + 258) = 1065353216;
  *((uint32_t *)a1 + 263) = 1065353216;
  *((uint32_t *)a1 + 268) = 1065353216;
  *((uint32_t *)a1 + 273) = 1065353216;
  *((uint32_t *)a1 + 274) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CStereoCameraSceneNode::Construct  (binary VA: 0xf4d110)
// Original: glitch::scene::CStereoCameraSceneNode::CStereoCameraSceneNode
// ----------------------------------------------------------------------------
int glitch::scene::CStereoCameraSceneNode::Construct(glitch::IObject::Self *a1, int *a2, int a3, float *a4, uint32_t *a5)
{
  int v5;
  char *v6;
  unsigned int v7;
  char *v8;
  char *v9;
  unsigned int v10;
  char *v11;
  char *v12;
  unsigned int v13;
  char *v14;
  char *v15;
  unsigned int v16;
  int result;
  char *v18;

  glitch::scene::CCameraSceneNode::Construct(a1, a2 + 1, a3, a4, a5, 0);
  v5 = *a2;
  *(uint32_t *)a1 = *a2;
  *(uint32_t *)((char *)a1 + *(uint32_t *)(v5 - 12)) = a2[10];
  v6 = (char *)a1 + 840;
  *(uint32_t *)((char *)a1 + *(uint32_t *)(*(uint32_t *)a1 - 16)) = a2[11];
  *((uint32_t *)a1 + 65) = ((uint32_t)(uintptr_t)&off_208A220);
  *((uint32_t *)a1 + 209) = 1092616192;
  v7 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 840) & 1) != 0 )
  {
    v6 = (char *)a1 + 841;
    *((uint8_t *)a1 + 840) = 0;
    LOBYTE(v7) = 63;
    if ( (((unsigned int)(uintptr_t)(a1) + 841) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( ((uint8_t)(uintptr_t)(v6) & 2) == 0 )
  {
    goto LABEL_3;
  }
  *(uint16_t *)v6 = 0;
  v7 -= 2;
  v6 += 2;
LABEL_3:
  memset(v6, 0, 4 * (v7 >> 2));
  v8 = &v6[4 * (v7 >> 2)];
  if ( (v7 & 2) != 0 )
  {
    *(uint16_t *)v8 = 0;
    v8 += 2;
  }
  if ( (v7 & 1) != 0 )
    *v8 = 0;
  v9 = (char *)a1 + 904;
  *((uint32_t *)a1 + 210) = 1065353216;
  *((uint32_t *)a1 + 215) = 1065353216;
  *((uint32_t *)a1 + 220) = 1065353216;
  *((uint32_t *)a1 + 225) = 1065353216;
  v10 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 904) & 1) != 0 )
  {
    v9 = (char *)a1 + 905;
    *((uint8_t *)a1 + 904) = 0;
    LOBYTE(v10) = 63;
    if ( (((unsigned int)(uintptr_t)(a1) + 905) & 2) == 0 )
      goto LABEL_9;
  }
  else if ( (((uint8_t)(uintptr_t)(a1) - 120) & 2) == 0 )
  {
    goto LABEL_9;
  }
  *(uint16_t *)v9 = 0;
  v10 -= 2;
  v9 += 2;
LABEL_9:
  memset(v9, 0, 4 * (v10 >> 2));
  v11 = &v9[4 * (v10 >> 2)];
  if ( (v10 & 2) != 0 )
  {
    *(uint16_t *)v11 = 0;
    v11 += 2;
  }
  if ( (v10 & 1) != 0 )
    *v11 = 0;
  v12 = (char *)a1 + 968;
  *((uint32_t *)a1 + 226) = 1065353216;
  *((uint32_t *)a1 + 231) = 1065353216;
  *((uint32_t *)a1 + 236) = 1065353216;
  *((uint32_t *)a1 + 241) = 1065353216;
  v13 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 968) & 1) != 0 )
  {
    v12 = (char *)a1 + 969;
    *((uint8_t *)a1 + 968) = 0;
    LOBYTE(v13) = 63;
    if ( (((unsigned int)(uintptr_t)(a1) + 969) & 2) == 0 )
      goto LABEL_15;
  }
  else if ( (((uint8_t)(uintptr_t)(a1) - 56) & 2) == 0 )
  {
    goto LABEL_15;
  }
  *(uint16_t *)v12 = 0;
  v13 -= 2;
  v12 += 2;
LABEL_15:
  memset(v12, 0, 4 * (v13 >> 2));
  v14 = &v12[4 * (v13 >> 2)];
  if ( (v13 & 2) != 0 )
  {
    *(uint16_t *)v14 = 0;
    v14 += 2;
  }
  if ( (v13 & 1) != 0 )
    *v14 = 0;
  v15 = (char *)a1 + 1032;
  *((uint32_t *)a1 + 242) = 1065353216;
  *((uint32_t *)a1 + 247) = 1065353216;
  *((uint32_t *)a1 + 252) = 1065353216;
  *((uint32_t *)a1 + 257) = 1065353216;
  v16 = 64;
  if ( (((unsigned int)(uintptr_t)(a1) + 1032) & 1) != 0 )
  {
    v15 = (char *)a1 + 1033;
    *((uint8_t *)a1 + 1032) = 0;
    LOBYTE(v16) = 63;
    if ( (((unsigned int)(uintptr_t)(a1) + 1033) & 2) == 0 )
      goto LABEL_21;
  }
  else if ( ((uint8_t)(uintptr_t)(v15) & 2) == 0 )
  {
    goto LABEL_21;
  }
  *(uint16_t *)v15 = 0;
  v16 -= 2;
  v15 += 2;
LABEL_21:
  result = 0;
  memset(v15, 0, 4 * (v16 >> 2));
  v18 = &v15[4 * (v16 >> 2)];
  if ( (v16 & 2) != 0 )
  {
    *(uint16_t *)v18 = 0;
    v18 += 2;
  }
  if ( (v16 & 1) != 0 )
    *v18 = 0;
  *((uint32_t *)a1 + 258) = 1065353216;
  *((uint32_t *)a1 + 263) = 1065353216;
  *((uint32_t *)a1 + 268) = 1065353216;
  *((uint32_t *)a1 + 273) = 1065353216;
  *((uint32_t *)a1 + 274) = 0;
  return result;
}



// ============================================================================
// Address:   0xf4d410 (size: 204 bytes)
// Symbol:    _ZN6glitch5scene19IBillboardSceneNodeC1EiRKNS_4core8vector3dIfEE
// Demangled: glitch::scene::IBillboardSceneNode::IBillboardSceneNode(int,glitch::core::vector3d<float> const&)
// ============================================================================
int (**glitch::scene::IBillboardSceneNode::Construct(uint32_t *a1, int a2, float *a3))(int)
{
  typedef int _g4_t_v4[3];
  typedef int _g4_t_v5[7];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v4)) > _g4_s0 ? (4u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v5)) > _g4_s1 ? (16u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 4u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 16u);

  a1[67] = (uint32_t)(uintptr_t)(&off_208AB0C);
  a1[66] = (uint32_t)(uintptr_t)(off_208AAEC);
  *a1 = (uint32_t)(uintptr_t)(&off_205DD08);
  a1[68] = 0;
  v4[0] = 1065353216;
  v4[1] = 1065353216;
  v4[2] = 1065353216;
  v5[3] = 1065353216;
  memset(v5, 0, 12);
  glitch::scene::ISceneNode::Construct((glitch::IObject::Self *)(a1 + 1), (int *)&off_208ACA4, a2, a3, v5, (float *)v4);
  *a1 = (uint32_t)(uintptr_t)(&off_208ACF0);
  a1[1] = ((uint32_t)(uintptr_t)&off_208AD20);
  a1[66] = (uint32_t)(uintptr_t)(&off_208AE54);
  a1[67] = (uint32_t)(uintptr_t)(&off_208AE74);
  return (int (**)(int))(uintptr_t)(&off_208AE74);
}
// ----------------------------------------------------------------------------
// Function: glitch::scene::IBillboardSceneNode::Construct  (binary VA: 0xf4d4e0)
// Original: glitch::scene::IBillboardSceneNode::IBillboardSceneNode
// ----------------------------------------------------------------------------
int glitch::scene::IBillboardSceneNode::Construct(int *a1, int *a2, int a3, float *a4)
{
  int v4;
  int result;
  typedef int _g4_t_v6[3];
  typedef int _g4_t_v7[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v6)) > _g4_s0 ? (4u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 4u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);

  memset(v7, 0, 12);
  *a1 = (int)(uintptr_t)(&off_205DD08);
  v6[0] = 1065353216;
  v6[1] = 1065353216;
  v6[2] = 1065353216;
  v7[3] = 1065353216;
  glitch::scene::ISceneNode::Construct((glitch::IObject::Self *)(a1 + 1), a2 + 1, a3, a4, v7, (float *)v6);
  v4 = *a2;
  *a1 = *a2;
  a1[1] = a2[4];
  *(int *)((char *)a1 + *(uint32_t *)(v4 - 12)) = a2[5];
  result = *(uint32_t *)(*a1 - 16);
  *(int *)((char *)a1 + result) = a2[6];
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CBillboardSceneNode::Construct  (binary VA: 0xf4d5a0)
// Original: glitch::scene::CBillboardSceneNode::CBillboardSceneNode
// ----------------------------------------------------------------------------
volatile int32_t * glitch::scene::CBillboardSceneNode::Construct(int a1, int *a2, int a3, float *a4, float *a5, int a6, int a7)
{
  return (volatile int32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_f4d5a0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CBillboardSceneNode::Construct  (binary VA: 0xf4d9f0)
// Original: glitch::scene::CBillboardSceneNode::CBillboardSceneNode
// ----------------------------------------------------------------------------
volatile int32_t * glitch::scene::CBillboardSceneNode::Construct(int *a1, int *a2, uint32_t *a3, int a4, float *a5, float *a6, int a7, int a8)
{
  return (volatile int32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_f4d9f0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)a8);
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CLODSceneNode::Construct  (binary VA: 0xf4de10)
// Original: glitch::scene::CLODSceneNode::CLODSceneNode
// ----------------------------------------------------------------------------
int glitch::scene::CLODSceneNode::Construct(glitch::IObject::Self *a1, int *a2, int a3)
{
  int result;
  typedef int _g4_t_v4[3];
  typedef int _g4_t_v5[3];
  typedef int _g4_t_v6[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v4)) > _g4_s0 ? (8u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v5)) > _g4_s1 ? (20u + sizeof(_g4_t_v5)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v6)) > _g4_s2 ? (32u + sizeof(_g4_t_v6)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 8u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 20u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 32u);

  v5[0] = 1065353216;
  v5[1] = 1065353216;
  v5[2] = 1065353216;
  v6[0] = 0;
  v6[1] = 0;
  *((uint32_t *)a1 + 82) = ((uint32_t)(uintptr_t)&off_208778C);
  *((uint32_t *)a1 + 83) = (uint32_t)(uintptr_t)(&off_20877AC);
  *((uint32_t *)a1 + 84) = 0;
  v6[2] = 0;
  v6[3] = 1065353216;
  memset(v4, 0, sizeof(v4));
  glitch::scene::ISceneNode::Construct(a1, (int *)&off_2087944, a3, (float *)v4, v6, (float *)v5);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2087970);
  *((uint32_t *)a1 + 83) = ((uint32_t)(uintptr_t)&off_2087AC4);
  *((uint32_t *)a1 + 82) = (uint32_t)(uintptr_t)(&off_2087AA4);
  result = *a2;
  *((uint32_t *)a1 + 65) = *a2;
  if ( result != 0 )
    __sync_add_and_fetch((volatile int32_t *)(result + 4), 1u);
  *((uint32_t *)a1 + 66) = 0;
  *((uint32_t *)a1 + 67) = 0;
  *((uint32_t *)a1 + 68) = 0;
  *((uint32_t *)a1 + 69) = 0;
  *((uint32_t *)a1 + 70) = 0;
  *((uint32_t *)a1 + 71) = 0;
  *((uint32_t *)a1 + 72) = 0;
  *((uint32_t *)a1 + 73) = 0;
  *((uint32_t *)a1 + 74) = 2139095039;
  *((uint32_t *)a1 + 75) = 2139095039;
  *((uint32_t *)a1 + 76) = 2139095039;
  *((uint32_t *)a1 + 77) = -8388609;
  *((uint32_t *)a1 + 78) = -8388609;
  *((uint32_t *)a1 + 79) = -8388609;
  *((uint32_t *)a1 + 80) = -1;
  *((uint32_t *)a1 + 81) = -1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CLODSceneNode::Construct  (binary VA: 0xf4dfb0)
// Original: glitch::scene::CLODSceneNode::CLODSceneNode
// ----------------------------------------------------------------------------
int glitch::scene::CLODSceneNode::Construct(glitch::IObject::Self *a1, int *a2, int *a3, int a4)
{
  int v4;
  int result;
  bool v6;
  typedef int _g4_t_v7[3];
  typedef int _g4_t_v8[3];
  typedef int _g4_t_v9[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v8)) > _g4_s1 ? (20u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v9)) > _g4_s2 ? (32u + sizeof(_g4_t_v9)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 20u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 32u);

  v8[0] = 1065353216;
  v8[1] = 1065353216;
  v8[2] = 1065353216;
  memset(v9, 0, 12);
  v9[3] = 1065353216;
  memset(v7, 0, sizeof(v7));
  glitch::scene::ISceneNode::Construct(a1, a2 + 1, a4, (float *)v7, v9, (float *)v8);
  v4 = *a2;
  *(uint32_t *)a1 = *a2;
  *(uint32_t *)((char *)a1 + *(uint32_t *)(v4 - 12)) = a2[4];
  *(uint32_t *)((char *)a1 + *(uint32_t *)(*(uint32_t *)a1 - 16)) = a2[5];
  result = *a3;
  v6 = *a3 == 0;
  *((uint32_t *)a1 + 65) = *a3;
  if ( !v6 )
    __sync_add_and_fetch((volatile int32_t *)(result + 4), 1u);
  *((uint32_t *)a1 + 66) = 0;
  *((uint32_t *)a1 + 67) = 0;
  *((uint32_t *)a1 + 68) = 0;
  *((uint32_t *)a1 + 69) = 0;
  *((uint32_t *)a1 + 70) = 0;
  *((uint32_t *)a1 + 71) = 0;
  *((uint32_t *)a1 + 72) = 0;
  *((uint32_t *)a1 + 73) = 0;
  *((uint32_t *)a1 + 74) = 2139095039;
  *((uint32_t *)a1 + 75) = 2139095039;
  *((uint32_t *)a1 + 76) = 2139095039;
  *((uint32_t *)a1 + 77) = -8388609;
  *((uint32_t *)a1 + 78) = -8388609;
  *((uint32_t *)a1 + 79) = -8388609;
  *((uint32_t *)a1 + 80) = -1;
  *((uint32_t *)a1 + 81) = -1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CEmptySceneNode::Construct  (binary VA: 0xf4e120)
// Original: glitch::scene::CEmptySceneNode::CEmptySceneNode
// ----------------------------------------------------------------------------
int glitch::scene::CEmptySceneNode::Construct(glitch::scene::CEmptySceneNode::Self *self, int a2)
{
  typedef int _g4_t_v3[3];
  typedef int _g4_t_v4[3];
  typedef int _g4_t_v5[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v3)) > _g4_s0 ? (8u + sizeof(_g4_t_v3)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v4)) > _g4_s1 ? (20u + sizeof(_g4_t_v4)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v5)) > _g4_s2 ? (32u + sizeof(_g4_t_v5)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 8u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 20u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 32u);

  *((uint32_t *)self + 72) = (uint32_t)(uintptr_t)(&off_20870EC);
  *((uint32_t *)self + 71) = (uint32_t)(uintptr_t)(off_20870CC);
  *((uint32_t *)self + 73) = 0;
  memset(v5, 0, 12);
  memset(v3, 0, sizeof(v3));
  v4[0] = 1065353216;
  v4[1] = 1065353216;
  v4[2] = 1065353216;
  v5[3] = 1065353216;
  glitch::scene::ISceneNode::Construct(self, (int *)&off_2087284, a2, (float *)v3, v5, (float *)v4);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20872B0);
  *((uint32_t *)self + 72) = ((uint32_t)(uintptr_t)&off_2087404);
  *((uint32_t *)self + 65) = -1090519040;
  *((uint32_t *)self + 66) = -1090519040;
  *((uint32_t *)self + 67) = -1090519040;
  *((uint32_t *)self + 71) = (uint32_t)(uintptr_t)(&off_20873E4);
  *((uint32_t *)self + 68) = 1056964608;
  *((uint32_t *)self + 69) = 1056964608;
  *((uint32_t *)self + 70) = 1056964608;
  return 1056964608;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CEmptySceneNode::Construct  (binary VA: 0xf4e220)
// Original: glitch::scene::CEmptySceneNode::CEmptySceneNode
// ----------------------------------------------------------------------------
int glitch::scene::CEmptySceneNode::Construct(glitch::scene::CEmptySceneNode::Self *self, int *a2, int a3)
{
  int v3;
  typedef int _g4_t_v5[3];
  typedef int _g4_t_v6[3];
  typedef int _g4_t_v7[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v5)) > _g4_s0 ? (8u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v6)) > _g4_s1 ? (20u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v7)) > _g4_s2 ? (32u + sizeof(_g4_t_v7)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 8u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 20u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 32u);

  memset(v7, 0, 12);
  memset(v5, 0, sizeof(v5));
  v6[0] = 1065353216;
  v6[1] = 1065353216;
  v6[2] = 1065353216;
  v7[3] = 1065353216;
  glitch::scene::ISceneNode::Construct(self, a2 + 1, a3, (float *)v5, v7, (float *)v6);
  v3 = *a2;
  *(uint32_t *)self = *a2;
  *(uint32_t *)((char *)self + *(uint32_t *)(v3 - 12)) = a2[4];
  *(uint32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 16)) = a2[5];
  *((uint32_t *)self + 65) = -1090519040;
  *((uint32_t *)self + 66) = -1090519040;
  *((uint32_t *)self + 67) = -1090519040;
  *((uint32_t *)self + 68) = 1056964608;
  *((uint32_t *)self + 69) = 1056964608;
  *((uint32_t *)self + 70) = 1056964608;
  return 1056964608;
}

// ----------------------------------------------------------------------------
// Function: glitch::scene::CStreamingSceneNode::Construct  (binary VA: 0xf4e2f0)
// Original: glitch::scene::CStreamingSceneNode::CStreamingSceneNode
// ----------------------------------------------------------------------------
int glitch::scene::CStreamingSceneNode::Construct(glitch::scene::CEmptySceneNode::Self *a1, int a2, int *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_f4e2f0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ============================================================================
// Address:   0xf660b0 (size: 119 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager24registerSceneNodeFactoryERKN5boost13intrusive_ptrINS0_17ISceneNodeFactoryEEE
// Demangled: glitch::scene::CSceneManager::registerSceneNodeFactory(boost::intrusive_ptr<glitch::scene::ISceneNodeFactory> const&)
// ============================================================================
int glitch::scene::CSceneManager::registerSceneNodeFactory(int a1, int *a2)
{
  int result;
  int v3;
  uint32_t *v4;
  int v5;

  result = a1;
  v3 = *a2;
  if ( v3 != 0 )
  {
    v4 = *(uint32_t **)(a1 + 220);
    if ( v4 == *(uint32_t **)(a1 + 224) )
    {
      return g4_std::vector_intrusive_ptr_scene_ISce_325396::M_insert_aux(
               (int *)(a1 + 216),
               (volatile int32_t **)v4,
               (volatile int32_t **)a2);
    }
    else
    {
      v5 = 0;
      if ( v4 != nullptr )
      {
        *v4 = (uint32_t)v3;
        __sync_add_and_fetch((volatile int32_t *)((char *)(uintptr_t)v3 + 4), 1u);
        v5 = *(int *)(a1 + 220);
      }
      *(int *)(a1 + 220) = v5 + 4;
    }
  }
  return result;
}

// ============================================================================
// Address:   0xf66130 (size: 493 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManager4initEv
// Demangled: glitch::scene::CSceneManager::init(void)
// ============================================================================
volatile int32_t *glitch::scene::CSceneManager::init(glitch::scene::CSceneManager::Self *self)
{
  uint32_t v1;
  uint32_t v2;
  uint8_t v3;
  glitch::scene::CEmptySceneNode::Self *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  volatile int32_t *v8;
  uint32_t *v9;
  volatile int32_t *result;
  volatile int32_t *v11;
  volatile int32_t *v12;

  v1 = *((uint32_t *)self + 4);
  *((uint32_t *)self + 11) = (uint32_t)(uintptr_t)self;
  v2 = *(uint32_t *)(v1 + 36);
  v3 = (uint8_t)((v2 >> 8) & 0xFFu);
  v2 = (v2 & 0xFFFF00FFu) | (127u << 8);
  *(uint32_t *)(v1 + 36) = v2;
  *(uint8_t *)(v1 + 780) |= (uint8_t)(v3 != 127);
  v4 = (glitch::scene::CEmptySceneNode::Self *)opNew(0x128u);
  *((uint32_t *)v4 + 73) = 0;
  *((uint32_t *)v4 + 72) = (uint32_t)(uintptr_t)&off_208C32C;
  *((uint32_t *)v4 + 71) = (uint32_t)(uintptr_t)&off_208C30C;
  glitch::scene::CEmptySceneNode::Construct(v4, (int *)&off_208C344, 0);
  *((uint32_t *)v4 + 58) = (uint32_t)(uintptr_t)self;
  *(uint32_t *)v4 = (uint32_t)(uintptr_t)&off_208C390;
  *((uint32_t *)v4 + 72) = (uint32_t)(uintptr_t)&off_208C4E4;
  *((uint32_t *)v4 + 71) = (uint32_t)(uintptr_t)&off_208C4C4;
  glitch::scene::ISceneNode::setName(v4, (char *)"Scene Manager Root");
  __sync_add_and_fetch((volatile int32_t *)((char *)v4 + *(int32_t *)(*(uint32_t *)v4 - 16) + 4), 1u);
  v5 = *((uint32_t **)self + 1);
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)v4;
  if ( v5 != nullptr )
  {
    sub_5459C0((volatile int32_t *)((char *)v5 + *(int32_t *)(*v5 - 16)));
    v4 = *((glitch::scene::CEmptySceneNode::Self **)self + 1);
  }
  v6 = *((uint32_t **)self + 3);
  *((uint32_t *)v4 + 2) = (uint32_t)(uintptr_t)v6;
  *((uint32_t *)v4 + 1) = (uint32_t)(uintptr_t)((char *)self + 8);
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)((char *)v4 + 4);
  *v6 = (uint32_t)(uintptr_t)((char *)v4 + 4);
  v11 = *((volatile int32_t **)self + 4);
  if ( v11 != nullptr )
    __sync_add_and_fetch((volatile int32_t *)((char *)v11 + *(int32_t *)(*(uint32_t *)v11 - 12) + 4), 1u);
  v7 = (uint32_t *)opNew(0x1Cu);
  glitch::scene::CSceneCollisionManager::Construct(v7, (int)(uintptr_t)self, &v11);
  if ( v7 != nullptr )
    __sync_add_and_fetch((volatile int32_t *)(v7 + 1), 1u);
  v8 = *((volatile int32_t **)self + 7);
  *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)v7;
  if ( v8 != nullptr )
    sub_5459C0(v8);
  if ( v11 != nullptr )
    sub_5459C0((volatile int32_t *)((char *)v11 + *(int32_t *)(*(uint32_t *)v11 - 12)));
  v9 = (uint32_t *)opNew(0x1Cu);
  glitch::scene::CDefaultSceneNodeFactory::Construct(v9, (int)(uintptr_t)self, (int *)self + 6);
  v12 = (volatile int32_t *)v9;
  if ( v9 != nullptr )
    __sync_add_and_fetch((volatile int32_t *)(v9 + 1), 1u);
  glitch::scene::CSceneManager::registerSceneNodeFactory((int)(uintptr_t)self, (int *)&v12);
  glitch::scene::CSceneManager::setShadowColor((uint32_t *)self, -1778384896);
  glitch::scene::CSceneManager::setThreadAsOwner(self);
  result = v12;
  if ( v12 != nullptr )
    return (volatile int32_t *)(uintptr_t)sub_5459C0(v12);
  return result;
}

// ============================================================================
// Address:   0xf66320 (size: 981 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManagerC1ERKN5boost13intrusive_ptrINS_5video12IVideoDriverEEERKNS3_INS_2io11IFileSystemEEERKNS3_INS0_7ICullerEEE
// Demangled: glitch::scene::CSceneManager::CSceneManager(...)
// ============================================================================
volatile int32_t *glitch::scene::CSceneManager::Construct(
        glitch::IObject::Self *a1,
        uint32_t *a2,
        int *a3,
        volatile int32_t **a4)
{
  uint32_t *v4;
  int v6;
  uint32_t Time;
  float v8;
  float v9;
  volatile int32_t **v10;
  uint32_t v11;
  volatile int32_t *v12;

  *((uint32_t *)a1 + 83) = (uint32_t)(uintptr_t)&off_2085B0C;
  *((uint32_t *)a1 + 84) = (uint32_t)(uintptr_t)&off_2085B2C;
  *((uint32_t *)a1 + 85) = 0;
  glitch::IObject::Construct();
  *((uint32_t *)a1 + 1) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)&off_2085B70;
  *((uint32_t *)a1 + 84) = (uint32_t)(uintptr_t)&off_2085C1C;
  *((uint32_t *)a1 + 83) = (uint32_t)(uintptr_t)&off_2085BFC;
  *((uint32_t *)a1 + 2) = (uint32_t)(uintptr_t)((char *)a1 + 8);
  *((uint32_t *)a1 + 3) = (uint32_t)(uintptr_t)((char *)a1 + 8);
  v4 = (uint32_t *)(uintptr_t)*a2;
  *((uint32_t *)a1 + 4) = *a2;
  *((uint32_t *)a1 + 5) = *a2;
  if ( v4 != nullptr )
    __sync_add_and_fetch((volatile int32_t *)((char *)v4 + *(int32_t *)(*v4 - 12) + 4), 1u);
  v6 = *a3;
  *((uint32_t *)a1 + 6) = (uint32_t)v6;
  if ( v6 != 0 )
    __sync_add_and_fetch((volatile int32_t *)((char *)(uintptr_t)v6 + 4), 1u);
  for ( int i = 7; i <= 68; ++i )
  {
    if ( i != 11 )
      *((uint32_t *)a1 + i) = 0;
  }
  *((uint32_t *)a1 + 69) = 10;
  sub_F24210((uint32_t *)a1 + 70, (const wchar_t *)U"irr_scene");
  sub_F24210((uint32_t *)a1 + 71, (const wchar_t *)U"node");
  sub_F24210((uint32_t *)a1 + 72, (const wchar_t *)U"type");
  Time = glitch::os::Timer::getTime();
  *((uint32_t *)a1 + 74) = 0;
  *((uint32_t *)a1 + 75) = 0;
  v8 = (float)(uint16_t)(Time & 0xFFFFu);
  v9 = (float)(uint16_t)(Time >> 16) * 65536.0f;
  v10 = *((volatile int32_t ***)a1 + 9);
  *((uint32_t *)a1 + 80) = 0;
  *((uint32_t *)a1 + 79) = 0;
  *((uint32_t *)a1 + 78) = 0;
  *((uint32_t *)a1 + 77) = 0;
  *((uint32_t *)a1 + 76) = 0;
  *((uint8_t *)a1 + 324) = 0;
  *((uint8_t *)a1 + 325) = 0;
  *((uint32_t *)a1 + 82) = 0;
  *((float *)a1 + 73) = v9 + v8;
  if ( v10 == *((volatile int32_t ***)a1 + 10) )
  {
    g4_std::vector_intrusive_ptr_scene_ICul_fd0e1c::M_insert_aux(
      (volatile int32_t ***)a1 + 8,
      v10,
      a4);
  }
  else
  {
    v11 = 0;
    if ( v10 != nullptr )
    {
      v12 = *a4;
      *v10 = v12;
      if ( v12 != nullptr )
        __sync_add_and_fetch(v12 + 1, 1u);
      v11 = *((uint32_t *)a1 + 9);
    }
    *((uint32_t *)a1 + 9) = v11 + 4;
  }
  return glitch::scene::CSceneManager::init((glitch::scene::CSceneManager::Self *)a1);
}

// ============================================================================
// Address:   0xf66700 (size: 957 bytes)
// Symbol:    _ZN6glitch5scene13CSceneManagerC2ERKN5boost13intrusive_ptrINS_5video12IVideoDriverEEERKNS3_INS_2io11IFileSystemEEERKNS3_INS0_7ICullerEEE
// Demangled: glitch::scene::CSceneManager::CSceneManager(...)
// ============================================================================
volatile int32_t *glitch::scene::CSceneManager::Construct(
        glitch::IObject::Self *a1,
        int *a2,
        uint32_t *a3,
        int *a4,
        volatile int32_t **a5)
{
  int v5;
  uint32_t *v6;
  int v7;
  uint32_t Time;
  float v10;
  float v11;
  volatile int32_t **v12;
  uint32_t v13;
  volatile int32_t *v14;

  glitch::IObject::Construct();
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)&off_208BB58;
  v5 = *a2;
  *(uint32_t *)a1 = (uint32_t)v5;
  *(uint32_t *)((char *)a1 + *(int32_t *)(v5 - 12)) = (uint32_t)a2[1];
  *(uint32_t *)((char *)a1 + *(int32_t *)(*(uint32_t *)a1 - 16)) = (uint32_t)a2[2];
  *((uint32_t *)a1 + 1) = 0;
  *((uint32_t *)a1 + 2) = (uint32_t)(uintptr_t)((char *)a1 + 8);
  *((uint32_t *)a1 + 3) = (uint32_t)(uintptr_t)((char *)a1 + 8);
  v6 = (uint32_t *)(uintptr_t)*a3;
  *((uint32_t *)a1 + 4) = *a3;
  *((uint32_t *)a1 + 5) = *a3;
  if ( v6 != nullptr )
    __sync_add_and_fetch((volatile int32_t *)((char *)v6 + *(int32_t *)(*v6 - 12) + 4), 1u);
  v7 = *a4;
  *((uint32_t *)a1 + 6) = (uint32_t)v7;
  if ( v7 != 0 )
    __sync_add_and_fetch((volatile int32_t *)((char *)(uintptr_t)v7 + 4), 1u);
  for ( int i = 7; i <= 68; ++i )
  {
    if ( i != 11 )
      *((uint32_t *)a1 + i) = 0;
  }
  *((uint32_t *)a1 + 69) = 10;
  sub_F24210((uint32_t *)a1 + 70, (const wchar_t *)U"irr_scene");
  sub_F24210((uint32_t *)a1 + 71, (const wchar_t *)U"node");
  sub_F24210((uint32_t *)a1 + 72, (const wchar_t *)U"type");
  Time = glitch::os::Timer::getTime();
  *((uint32_t *)a1 + 74) = 0;
  *((uint32_t *)a1 + 75) = 0;
  v10 = (float)(uint16_t)(Time & 0xFFFFu);
  v11 = (float)(uint16_t)(Time >> 16) * 65536.0f;
  v12 = *((volatile int32_t ***)a1 + 9);
  *((uint32_t *)a1 + 80) = 0;
  *((uint32_t *)a1 + 79) = 0;
  *((uint32_t *)a1 + 78) = 0;
  *((uint32_t *)a1 + 77) = 0;
  *((uint32_t *)a1 + 76) = 0;
  *((uint8_t *)a1 + 324) = 0;
  *((uint8_t *)a1 + 325) = 0;
  *((uint32_t *)a1 + 82) = 0;
  *((float *)a1 + 73) = v11 + v10;
  if ( v12 == *((volatile int32_t ***)a1 + 10) )
  {
    g4_std::vector_intrusive_ptr_scene_ICul_fd0e1c::M_insert_aux(
      (volatile int32_t ***)a1 + 8,
      v12,
      a5);
  }
  else
  {
    v13 = 0;
    if ( v12 != nullptr )
    {
      v14 = *a5;
      *v12 = v14;
      if ( v14 != nullptr )
        __sync_add_and_fetch(v14 + 1, 1u);
      v13 = *((uint32_t *)a1 + 9);
    }
    *((uint32_t *)a1 + 9) = v13 + 4;
  }
  return glitch::scene::CSceneManager::init((glitch::scene::CSceneManager::Self *)a1);
}

// ============================================================================
// Address:   0xf5ed60 (size: 643 bytes)
// Symbol:    _ZN6glitch5scene10ISceneNode30updateAbsolutePositionInternalEv
// ============================================================================
int glitch::scene::ISceneNode::updateAbsolutePositionInternal(glitch::scene::ISceneNode::Self *self)
{
  uint32_t *v1;
  uint32_t v2;
  glitch::core::detail::CMatrix4Base<float> *v3;
  uint32_t v4;
  int result;
  uint32_t *dst;
  const uint32_t *src;

  v1 = *((uint32_t **)self + 52);
  if ( v1 != nullptr )
  {
    v2 = v1[61];
    v3 = (glitch::core::detail::CMatrix4Base<float> *)(*(int (**)(uint32_t *))(*(uint32_t *)v1 + 72))(v1);
  }
  else
  {
    v3 = (glitch::core::detail::CMatrix4Base<float> *)glitch::core::IdentityMatrix;
    v2 = 0;
  }
  v4 = *((uint32_t *)self + 61);
  result = 0;
  if ( ((v4 | v2) & 0x100u) != 0 )
  {
    if ( (v4 & 0xE0u) != 0 )
    {
      sub_F26E10((int)(uintptr_t)self);
      v4 = *((uint32_t *)self + 61);
    }
    if ( *((uint32_t *)self + 52) != 0 && (v2 & 0x100000u) == 0 )
    {
      if ( (v4 & 0x10000u) != 0 )
      {
        v4 &= ~0x100000u;
        dst = (uint32_t *)self + 4;
        src = (const uint32_t *)v3;
        for ( int i = 0; i < 16; ++i )
          dst[i] = src[i];
      }
      else
      {
        glitch::core::detail::CMatrix4Base_float_id_159183::mult34(
          v3,
          (const glitch::core::detail::CMatrix4Base<float> *)((char *)self + 80),
          (const glitch::core::detail::CMatrix4Base<float> *)((char *)self + 16));
        v4 = *((uint32_t *)self + 61) & 0xFFEFFFFFu;
      }
    }
    else if ( (v4 & 0x10000u) != 0 )
    {
      if ( (v4 & 0x100000u) == 0 )
      {
        memset((char *)self + 16, 0, 64);
        *((uint32_t *)self + 4) = 1065353216u;
        *((uint32_t *)self + 9) = 1065353216u;
        *((uint32_t *)self + 14) = 1065353216u;
        *((uint32_t *)self + 19) = 1065353216u;
        v4 |= 0x100000u;
      }
    }
    else
    {
      v4 &= ~0x100000u;
      dst = (uint32_t *)self + 4;
      src = (const uint32_t *)self + 20;
      for ( int i = 0; i < 16; ++i )
        dst[i] = src[i];
    }
    v4 |= 0x400u;
    result = 1;
    *((uint32_t *)self + 61) = v4;
  }
  return result;
}

// ============================================================================
// Address:   0xf5ecb0 (size: 170 bytes)
// ============================================================================
glitch::scene::CCameraSceneNode::Self *glitch::scene::CCameraSceneNode::setProjectionMatrix(
        glitch::scene::CCameraSceneNode::Self *self,
        const glitch::core::CMatrix4<float> *a2,
        bool a3)
{
  const uint32_t *src = (const uint32_t *)a2;
  uint32_t *dst = (uint32_t *)self + 112;
  *((uint8_t *)self + 265) = (uint8_t)a3;
  for ( int i = 0; i < 16; ++i )
    dst[i] = src[i];
  *((uint16_t *)self + 416) &= (uint16_t)~2u;
  return self;
}

// ============================================================================
// Address:   0xf5e920 (size: 903 bytes)
// ============================================================================
void glitch::scene::CCameraSceneNode::recalculateProjectionMatrix(glitch::scene::CCameraSceneNode::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_f5e920)((uint32_t)(uintptr_t)self);
}

// ============================================================================
// Address:   0xf595b0 (size: 1544 bytes)
// ============================================================================
int glitch::scene::CCameraSceneNode::recalculateMatrices(glitch::scene::CCameraSceneNode::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_f595b0)((uint32_t)(uintptr_t)self);
}

// ============================================================================
// Address:   0xf76680
// ============================================================================
int glitch::scene::CSceneManagerRootNode::getType(glitch::scene::CSceneManagerRootNode::Self *)
{
  return 1919380851;
}

// ============================================================================
// Address:   0xf766a0
// ============================================================================
int glitch::scene::CSceneManagerRootNode::serializeAttributes(int a1, int a2, int a3)
{
  uint32_t mgr = *(uint32_t *)(a1 + 232);
  return (*(int (**)(uint32_t, int, int))(*(uint32_t *)mgr + 12))(mgr, a2, a3);
}

// ============================================================================
// Address:   0xf766e0
// ============================================================================
int glitch::scene::CSceneManagerRootNode::deserializeAttributes(int a1, int a2, int a3)
{
  uint32_t mgr = *(uint32_t *)(a1 + 232);
  return (*(int (**)(uint32_t, int, int))(*(uint32_t *)mgr + 16))(mgr, a2, a3);
}

// ============================================================================
// Address:   0xf790f0
// ============================================================================
void glitch::scene::CSceneManagerRootNode::Destroy(glitch::scene::CSceneManagerRootNode::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)&off_208C510;
  *((uint32_t *)self + 72) = (uint32_t)(uintptr_t)&off_208C664;
  *((uint32_t *)self + 71) = (uint32_t)(uintptr_t)&off_208C644;
  glitch::scene::ISceneNode::Destroy((volatile int32_t **)self, (volatile int32_t **)&off_208C348);
  *((uint32_t *)self + 71) = (uint32_t)(uintptr_t)&off_208C30C;
  *((uint32_t *)self + 72) = (uint32_t)(uintptr_t)&off_20483C0;
}

// ============================================================================
// Address:   0xf79590
// ============================================================================
void glitch::scene::CSceneManagerRootNode::DestroyDeleting(glitch::scene::CSceneManagerRootNode::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)&off_208C510;
  *((uint32_t *)self + 71) = (uint32_t)(uintptr_t)&off_208C644;
  *((uint32_t *)self + 72) = (uint32_t)(uintptr_t)&off_208C664;
  glitch::scene::ISceneNode::Destroy((volatile int32_t **)self, (volatile int32_t **)&off_208C348);
  *((uint32_t *)self + 71) = (uint32_t)(uintptr_t)&off_208C30C;
  *((uint32_t *)self + 72) = (uint32_t)(uintptr_t)&off_20483C0;
  opDelete(self);
}

namespace glitch { namespace scene { namespace CTerrainSceneNode {
  volatile int32_t *Construct(int a1, int *a2, int a3, unsigned int a4, int a5, int a6, float *a7, uint32_t *a8, int a9);
} } }

// ============================================================================
// Address:   0xf56a60 (size: 2130 bytes)
// Symbol:    _ZN6glitch5scene24CDefaultSceneNodeFactory12addSceneNodeENS0_17E_SCENE_NODE_TYPEEPNS0_10ISceneNodeE
// Demangled: glitch::scene::CDefaultSceneNodeFactory::addSceneNode(glitch::scene::E_SCENE_NODE_TYPE,glitch::scene::ISceneNode *)
// ============================================================================
uint32_t **g4_CDefaultSceneNodeFactory_addSceneNode_type(
        uint32_t **a1,
        uint32_t *a2,
        int a3,
        int a4)
    __asm__("_ZN6glitch5scene24CDefaultSceneNodeFactory12addSceneNodeENS0_17E_SCENE_NODE_TYPEEPNS0_10ISceneNodeE");

uint32_t **g4_CDefaultSceneNodeFactory_addSceneNode_type(
        uint32_t **a1,
        uint32_t *a2,
        int a3,
        int a4)
{
  return (uint32_t **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_f56a60)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}



