#include "Core/Utils/DecompTypes.h"
#include "glwebtools_Console.h"

// ----------------------------------------------------------------------------
// Function: glwebtools::Console::SetConsoleImpl  (binary VA: 0x1405440)
// Original: glwebtools::Console::SetConsoleImpl
// ----------------------------------------------------------------------------
uint32_t * glwebtools::Console::SetConsoleImpl(int a1)
{
  glwebtools::Console::s_impl = a1;
  return (uint32_t *)(&glwebtools::Console::s_impl);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::Console::SetLogLevel  (binary VA: 0x1405460)
// Original: glwebtools::Console::SetLogLevel
// ----------------------------------------------------------------------------
uint32_t * glwebtools::Console::SetLogLevel(glwebtools::Console::Self *self)
{
  glwebtools::ConsoleImplInterface::s_logLevel = self;
  return (uint32_t *)(&glwebtools::ConsoleImplInterface::s_logLevel);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::Console::Print  (binary VA: 0x1405480)
// Original: glwebtools::Console::Print
// ----------------------------------------------------------------------------
void glwebtools::Console::Print()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::Console::Construct  (binary VA: 0x1405490)
// Original: glwebtools::Console::Console
// ----------------------------------------------------------------------------
void glwebtools::Console::Construct()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::Console::Destroy  (binary VA: 0x14054a0)
// Original: glwebtools::Console::~Console
// ----------------------------------------------------------------------------
void glwebtools::Console::Destroy()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::Console::_Print  (binary VA: 0x14054b0)
// Original: glwebtools::Console::_Print
// ----------------------------------------------------------------------------
int glwebtools::Console::_Print(unsigned int level, const char *fmt, va_list ap)
{
  if ( (uintptr_t)glwebtools::ConsoleImplInterface::s_logLevel >= level )
    return __android_log_vprint(7 - (int)level, "GLWT", fmt, ap);
  return (int)level;
}


