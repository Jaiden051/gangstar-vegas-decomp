#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_core.h"

// ----------------------------------------------------------------------------
// Function: grapher::NewActorUniqueId  (binary VA: 0x13b50c0)
// Original: grapher::NewActorUniqueId
// ----------------------------------------------------------------------------
int grapher::NewActorUniqueId()
{
  return grapher::g_actorUniqueId++;
}

// ----------------------------------------------------------------------------
// Function: grapher::isFile  (binary VA: 0x13c1fc0)
// Original: grapher::isFile
// ----------------------------------------------------------------------------
int grapher::isFile(const char **a1)
{
  FILE *v1;
  int v2;

  v1 = fopen(*a1, "r");
  v2 = 0;
  if ( v1 != nullptr )
  {
    fclose(v1);
    return 1;
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: grapher::isDir  (binary VA: 0x13c2010)
// Original: grapher::isDir
// ----------------------------------------------------------------------------
int grapher::isDir()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: grapher::GetAttr  (binary VA: 0x13c9ab0)
// Original: grapher::GetAttr
// ----------------------------------------------------------------------------
int grapher::GetAttr(int a1, int a2, glf::Self *a3)
{
  int v3;
  int v4;
  char *s;
  size_t v6;
  uint32_t v8[4];
  uint32_t v9[4];

  sub_B7C550(v9);
  pugi::xml_node::attribute(v8, (int)(uintptr_t)(&a2), a3);
  v9[0] = v8[0];
  v3 = pugi::xml_attribute::as_int(v9);
  v4 = 0;
  if ( v3 != -1 )
  {
    s = (char *)pugi::xml_attribute::value((int)(uintptr_t)(v9));
    v6 = strlen(s);
    g4_std_compat::string_assign(a1, s, v6);
    return 1;
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: grapher::Stricmp  (binary VA: 0x13cd120)
// Original: grapher::Stricmp
// ----------------------------------------------------------------------------
int grapher::Stricmp(const char *s1, const char *s2)
{
  char v2;
  char v3; // si
  int v4;
  int v5;
  int result;
  int i;

  for ( i = 0; ; ++i )
  {
    v2 = s1[i];
    v3 = s2[i];
    v4 = v2;
    if ( (unsigned int)v2 <= 0xFF )
      v4 = *(int16_t *)(tolower_tab_ + 2 * v2 + 2);
    v5 = v3;
    if ( (unsigned int)v3 <= 0xFF )
      v5 = *(int16_t *)(tolower_tab_ + 2 * v3 + 2);
    result = v4 - v5;
    if ( result != 0 || s1[i] == 0 )
      break;
    if ( v3 == 0 )
      return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::NewVariableUniqueId  (binary VA: 0x13cd1d0)
// Original: grapher::NewVariableUniqueId
// ----------------------------------------------------------------------------
int grapher::NewVariableUniqueId()
{
  return grapher::g_variableUniqueId++;
}

// ----------------------------------------------------------------------------
// Function: grapher::SetGrapherMode  (binary VA: 0x13d46b0)
// Original: grapher::SetGrapherMode
// ----------------------------------------------------------------------------
uint32_t grapher::SetGrapherMode(uint32_t mode)
{
  grapher::ActorManager::GetInstance()->m_grapherMode = mode;
  return mode;
}

// ----------------------------------------------------------------------------
// Function: grapher::IsGrapherModeOn  (binary VA: 0x13d4740)
// Original: grapher::IsGrapherModeOn
// ----------------------------------------------------------------------------
bool grapher::IsGrapherModeOn(uint32_t mode)
{
  return mode == (mode & grapher::ActorManager::GetInstance()->m_grapherMode);
}

// ----------------------------------------------------------------------------
// Function: grapher::AddGrapherMode  (binary VA: 0x13d47e0)
// Original: grapher::AddGrapherMode
// ----------------------------------------------------------------------------
uint32_t grapher::AddGrapherMode(uint32_t mode)
{
  grapher::ActorManager::GetInstance()->m_grapherMode |= mode;
  return mode;
}

// ----------------------------------------------------------------------------
// Function: grapher::RemoveGrapherMode  (binary VA: 0x13d4870)
// Original: grapher::RemoveGrapherMode
// ----------------------------------------------------------------------------
uint32_t grapher::RemoveGrapherMode(uint32_t mode)
{
  grapher::ActorManager::GetInstance()->m_grapherMode &= ~mode;
  return ~mode;
}


