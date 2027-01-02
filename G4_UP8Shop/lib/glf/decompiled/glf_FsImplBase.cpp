#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "glf_FsImplBase.h"

// ----------------------------------------------------------------------------
// Function: glf::FsImplBase::Destroy  (binary VA: 0xcbe720)
// Original: glf::FsImplBase::~FsImplBase
// ----------------------------------------------------------------------------
void glf::FsImplBase::Destroy(glf::FsImplBase::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206E2E8);
}

// ----------------------------------------------------------------------------
// Function: glf::FsImplBase::init  (binary VA: 0xcbe740)
// Original: glf::FsImplBase::init
// ----------------------------------------------------------------------------
void glf::FsImplBase::init()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glf::FsImplBase::MkDir  (binary VA: 0xcbe750)
// Original: glf::FsImplBase::MkDir
// ----------------------------------------------------------------------------
int glf::FsImplBase::MkDir()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glf::FsImplBase::RmDir  (binary VA: 0xcbe760)
// Original: glf::FsImplBase::RmDir
// ----------------------------------------------------------------------------
int glf::FsImplBase::RmDir()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glf::FsImplBase::EmptyDir  (binary VA: 0xcbe770)
// Original: glf::FsImplBase::EmptyDir
// ----------------------------------------------------------------------------
int glf::FsImplBase::EmptyDir()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glf::FsImplBase::DoesFileExist  (binary VA: 0xcbe780)
// Original: glf::FsImplBase::DoesFileExist
// ----------------------------------------------------------------------------
int glf::FsImplBase::DoesFileExist()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glf::FsImplBase::GetCwd  (binary VA: 0xcbe790)
// Original: glf::FsImplBase::GetCwd
// ----------------------------------------------------------------------------
void glf::FsImplBase::GetCwd()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glf::FsImplBase::SetCwd  (binary VA: 0xcbe7a0)
// Original: glf::FsImplBase::SetCwd
// ----------------------------------------------------------------------------
void glf::FsImplBase::SetCwd()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glf::FsImplBase::Destroy_eacbe800  (binary VA: 0xcbe800)
// Original: glf::FsImplBase::~FsImplBase
// ----------------------------------------------------------------------------
void glf::FsImplBase::Destroy_eacbe800(glf::FsImplBase::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206E2E8);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glf::FsImplBase::CopyFile  (binary VA: 0xcbe900)
// Original: glf::FsImplBase::CopyFile
// ----------------------------------------------------------------------------
int glf::FsImplBase::CopyFile(const void *a1, char *a2, int a3, char *a4, int a5)
{
  uint8_t ok;
  unsigned int bytesRead;
  uint32_t srcStream[13];
  uint32_t dstStream[13];
  uint8_t copyBuf[1024];

  (void)a1;
  glf::FileStreamImpl::Construct((glf::IOStream::Self *)srcStream, a2, (char *)(a3 | 1));
  srcStream[0] = ((uint32_t)(uintptr_t)&off_2048D28);
  glf::FileStreamImpl::Construct((glf::IOStream::Self *)dstStream, a4, (char *)(a5 | 0x1A));
  dstStream[0] = ((uint32_t)(uintptr_t)&off_2048D28);
  if ( (uint8_t)glf::Stream::IsOpened((glf::Stream::Self *)srcStream) != 0
    && (uint8_t)glf::Stream::IsOpened((glf::Stream::Self *)dstStream) != 0 )
  {
    while ( 1 )
    {
      bytesRead = (*(int (**)(uint32_t *, uint8_t *, int))(srcStream[0] + 12))(srcStream, copyBuf, 1024);
      if ( bytesRead == 0 )
        break;
      glf::FileStreamImpl::Write((glf::FileStreamImpl::Self *)dstStream, copyBuf, bytesRead);
    }
    ok = 1;
  }
  else
  {
    ok = 0;
  }
  dstStream[0] = ((uint32_t)(uintptr_t)&off_2048D28);
  glf::FileStreamImpl::Destroy((glf::FileStreamImpl::Self *)dstStream);
  srcStream[0] = ((uint32_t)(uintptr_t)&off_2048D28);
  glf::FileStreamImpl::Destroy((glf::FileStreamImpl::Self *)srcStream);
  return ok;
}


