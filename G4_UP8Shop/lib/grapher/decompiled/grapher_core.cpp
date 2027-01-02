#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_core.h"

// Binary VA: 0x13b50c0
int grapher::NewActorUniqueId()
{
  return grapher::g_actorUniqueId++;
}

// Binary VA: 0x13c1fc0
int grapher::isFile(const char **filePath)
{
  FILE *fp = fopen(*filePath, "r");
  if (fp != nullptr)
  {
    fclose(fp);
    return 1;
  }
  return 0;
}

// Binary VA: 0x13c2010
int grapher::isDir()
{
  return 0;
}

// Binary VA: 0x13c9ab0
int grapher::GetAttr(int outString, int xmlNode, glf::Self *attrName)
{
  uint32_t attrTmp[4];
  uint32_t attr[4];

  sub_B7C550(attr);
  pugi::xml_node::attribute(attrTmp, (int)(uintptr_t)&xmlNode, attrName);
  attr[0] = attrTmp[0];
  if (pugi::xml_attribute::as_int(attr) != -1)
  {
    char *value = static_cast<char *>(pugi::xml_attribute::value((int)(uintptr_t)attr));
    g4_std_compat::string_assign(outString, value, strlen(value));
    return 1;
  }
  return 0;
}

// Binary VA: 0x13cd120
int grapher::Stricmp(const char *s1, const char *s2)
{
  for (int idx = 0; ; ++idx)
  {
    char ch1 = s1[idx];
    char ch2 = s2[idx];
    int lower1 = ch1;
    if (static_cast<unsigned int>(ch1) <= 0xFFu)
      lower1 = *reinterpret_cast<const int16_t *>(tolower_tab_ + 2 * ch1 + 2);
    int lower2 = ch2;
    if (static_cast<unsigned int>(ch2) <= 0xFFu)
      lower2 = *reinterpret_cast<const int16_t *>(tolower_tab_ + 2 * ch2 + 2);
    int diff = lower1 - lower2;
    if (diff != 0 || s1[idx] == 0)
      return diff;
    if (ch2 == 0)
      return 0;
  }
}

// Binary VA: 0x13cd1d0
int grapher::NewVariableUniqueId()
{
  return grapher::g_variableUniqueId++;
}

// Binary VA: 0x13d46b0
uint32_t grapher::SetGrapherMode(uint32_t mode)
{
  grapher::ActorManager::GetInstance()->m_grapherMode = mode;
  return mode;
}

// Binary VA: 0x13d4740
bool grapher::IsGrapherModeOn(uint32_t mode)
{
  return mode == (mode & grapher::ActorManager::GetInstance()->m_grapherMode);
}

// Binary VA: 0x13d47e0
uint32_t grapher::AddGrapherMode(uint32_t mode)
{
  grapher::ActorManager::GetInstance()->m_grapherMode |= mode;
  return mode;
}

// Binary VA: 0x13d4870
uint32_t grapher::RemoveGrapherMode(uint32_t mode)
{
  grapher::ActorManager::GetInstance()->m_grapherMode &= ~mode;
  return ~mode;
}
