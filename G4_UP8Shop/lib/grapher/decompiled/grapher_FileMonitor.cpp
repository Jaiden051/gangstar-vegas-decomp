#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_FileMonitor.h"

// Binary VA: 0x13d3490
int grapher::FileMonitor::FileChanged(const char *path)
{
  (void)path;
  return grapher::ActorManager::GetInstance()->Reload();
}
