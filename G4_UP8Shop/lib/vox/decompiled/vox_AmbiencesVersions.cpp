#include "Core/Utils/DecompTypes.h"
#include "vox_AmbiencesVersions.h"

#include <cstring>

// ----------------------------------------------------------------------------
// Function: vox::AmbiencesVersions::CompareVersions  (binary VA: 0xfd0370)
// Original: vox::AmbiencesVersions::CompareVersions
// ----------------------------------------------------------------------------
int vox::AmbiencesVersions::CompareVersions(vox::AmbiencesVersions::Self *versionA, char *versionB)
{
  return std::strcmp(reinterpret_cast<const char *>(versionA), versionB);
}

// ----------------------------------------------------------------------------
// Function: vox::AmbiencesVersions::GetLatestVersionLabel  (binary VA: 0xfd03a0)
// Original: vox::AmbiencesVersions::GetLatestVersionLabel
// ----------------------------------------------------------------------------
char * vox::AmbiencesVersions::GetLatestVersionLabel()
{
  return reinterpret_cast<char *>(static_cast<uintptr_t>(off_20C2854));
}

// ----------------------------------------------------------------------------
// Function: vox::AmbiencesVersions::GetVersion200Label  (binary VA: 0xfd03c0)
// Original: vox::AmbiencesVersions::GetVersion200Label
// ----------------------------------------------------------------------------
char * vox::AmbiencesVersions::GetVersion200Label()
{
  return reinterpret_cast<char *>(vox::AmbiencesVersions::k_validVersions[0]);
}

// ----------------------------------------------------------------------------
// Function: vox::AmbiencesVersions::GetVersion300Label  (binary VA: 0xfd03e0)
// Original: vox::AmbiencesVersions::GetVersion300Label
// ----------------------------------------------------------------------------
char * vox::AmbiencesVersions::GetVersion300Label()
{
  return reinterpret_cast<char *>(static_cast<uintptr_t>(off_20C2854));
}

// ----------------------------------------------------------------------------
// Function: vox::AmbiencesVersions::GetVersionStringSize  (binary VA: 0xfd0400)
// Original: vox::AmbiencesVersions::GetVersionStringSize
// ----------------------------------------------------------------------------
int vox::AmbiencesVersions::GetVersionStringSize()
{
  return 6;
}

// ----------------------------------------------------------------------------
// Function: vox::AmbiencesVersions::IsVersionValid  (binary VA: 0xfd0410)
// Original: vox::AmbiencesVersions::IsVersionValid
// ----------------------------------------------------------------------------
int vox::AmbiencesVersions::IsVersionValid(vox::AmbiencesVersions::Self *versionStr)
{
  const char *label = reinterpret_cast<const char *>(versionStr);
  if (std::strcmp(label, reinterpret_cast<const char *>(vox::AmbiencesVersions::k_validVersions[0])) == 0)
    return 1;
  return std::strcmp(label, reinterpret_cast<const char *>(static_cast<uintptr_t>(off_20C2854))) == 0 ? 1 : 0;
}
