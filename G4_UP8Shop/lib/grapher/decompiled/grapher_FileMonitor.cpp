#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_FileMonitor.h"

// ----------------------------------------------------------------------------
// Function: grapher::FileMonitor::FileChanged  (binary VA: 0x13d3490)
// Original: grapher::FileMonitor::FileChanged
// ----------------------------------------------------------------------------
int grapher::FileMonitor::FileChanged(const char *path)
{
  (void)path;
  return grapher::ActorManager::GetInstance()->Reload();
}


