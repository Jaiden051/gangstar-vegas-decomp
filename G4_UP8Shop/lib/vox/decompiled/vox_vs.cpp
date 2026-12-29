#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_vs.h"
extern "C" void g4r_fccf20(void);
extern "C" void g4r_fccf60(void);
extern "C" void g4r_fccfe0(void);
extern "C" void g4r_fcd090(void);
extern "C" void g4r_fcd180(void);
extern "C" void g4r_fcd2a0(void);
extern "C" void g4r_fcd330(void);
extern "C" void g4r_fcd460(void);
extern "C" void g4r_fcd520(void);
extern "C" void g4r_fcd5e0(void);
extern "C" void g4r_fcd7d0(void);
extern "C" void g4r_fcd980(void);
extern "C" void g4r_fcdf20(void);
extern "C" void g4r_fcdfe0(void);
extern "C" void g4r_fce170(void);
extern "C" void g4r_fce300(void);
extern "C" void g4r_fce5c0(void);
extern "C" void g4r_fce780(void);
extern "C" void g4r_fce830(void);
extern "C" void g4r_fce8c0(void);
extern "C" void g4r_fce960(void);
extern "C" void g4r_fcea20(void);
extern "C" void g4r_fcead0(void);
extern "C" void g4r_fcebf0(void);
extern "C" void g4r_fcf1b0(void);
extern "C" void g4r_fcf420(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_fce3b0(void);

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStreamCursor::Size  (binary VA: 0xfcce90)
// Original: vox::vs::VSStreamCursor::Size
// ----------------------------------------------------------------------------
int vox::vs::VSStreamCursor::Size(vox::vs::VSStreamCursor::Self *self)
{
  return *((uint32_t *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSFileStreamCursor::Shutdown  (binary VA: 0xfccea0)
// Original: vox::vs::VSFileStreamCursor::Shutdown
// ----------------------------------------------------------------------------
void vox::vs::VSFileStreamCursor::Shutdown()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSFileStreamCursor::Copy  (binary VA: 0xfcceb0)
// Original: vox::vs::VSFileStreamCursor::Copy
// ----------------------------------------------------------------------------
int vox::vs::VSFileStreamCursor::Copy(vox::vs::VSFileStreamCursor::Self *self, vox::vs::VSStreamCursor::Self *a2)
{
  vox::Mutex::Self *v2;

  v2 = *((vox::Mutex::Self **)self + 5);
  vox::Mutex::Lock(v2);
  *((uint32_t *)self + 3) = *((uint32_t *)a2 + 3);
  *((uint32_t *)self + 4) = *((uint32_t *)a2 + 4);
  *((uint32_t *)self + 2) = 0;
  return (int)(uintptr_t)(vox::Mutex::Unlock(v2));
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::DestroyCursor  (binary VA: 0xfccf20)
// Original: vox::vs::VSStream::DestroyCursor
// ----------------------------------------------------------------------------
int vox::vs::VSStream::DestroyCursor(vox::vs::VSStream::Self *self, vox::StreamCursorInterface::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_fccf20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferStreamCursor::EndOfStream  (binary VA: 0xfccf60)
// Original: vox::vs::VSBufferStreamCursor::EndOfStream
// ----------------------------------------------------------------------------
bool vox::vs::VSBufferStreamCursor::EndOfStream(vox::vs::VSBufferStreamCursor::Self *self)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_fccf60)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferStreamCursor::Read  (binary VA: 0xfccfe0)
// Original: vox::vs::VSBufferStreamCursor::Read
// ----------------------------------------------------------------------------
size_t vox::vs::VSBufferStreamCursor::Read(vox::vs::VSBufferStreamCursor::Self *self, uint8_t *a2, signed int a3)
{
  return (size_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_fccfe0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::Destroy  (binary VA: 0xfcd090)
// Original: vox::vs::VSStream::~VSStream
// ----------------------------------------------------------------------------
void vox::vs::VSStream::Destroy(vox::vs::VSStream::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_fcd090)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::Destroy_eafcd140  (binary VA: 0xfcd140)
// Original: vox::vs::VSStream::~VSStream
// ----------------------------------------------------------------------------
void vox::vs::VSStream::Destroy_eafcd140(vox::vs::VSStream::Self *self)
{
  vox::vs::VSStream::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSFileStreamCursor::Seek  (binary VA: 0xfcd180)
// Original: vox::vs::VSFileStreamCursor::Seek
// ----------------------------------------------------------------------------
int vox::vs::VSFileStreamCursor::Seek(vox::vs::VSFileStreamCursor::Self *self, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_fcd180)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSFileStreamCursor::Tell  (binary VA: 0xfcd2a0)
// Original: vox::vs::VSFileStreamCursor::Tell
// ----------------------------------------------------------------------------
int vox::vs::VSFileStreamCursor::Tell(vox::vs::VSFileStreamCursor::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_fcd2a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSFileStreamCursor::Read  (binary VA: 0xfcd330)
// Original: vox::vs::VSFileStreamCursor::Read
// ----------------------------------------------------------------------------
int vox::vs::VSFileStreamCursor::Read(vox::vs::VSFileStreamCursor::Self *self, uint8_t *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_fcd330)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSFileStreamCursor::EndOfStream  (binary VA: 0xfcd460)
// Original: vox::vs::VSFileStreamCursor::EndOfStream
// ----------------------------------------------------------------------------
bool vox::vs::VSFileStreamCursor::EndOfStream(vox::vs::VSFileStreamCursor::Self *self)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_fcd460)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferStreamCursor::Seek  (binary VA: 0xfcd520)
// Original: vox::vs::VSBufferStreamCursor::Seek
// ----------------------------------------------------------------------------
int vox::vs::VSBufferStreamCursor::Seek(vox::vs::VSBufferStreamCursor::Self *self, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_fcd520)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferStreamCursor::Tell  (binary VA: 0xfcd5e0)
// Original: vox::vs::VSBufferStreamCursor::Tell
// ----------------------------------------------------------------------------
int vox::vs::VSBufferStreamCursor::Tell(vox::vs::VSBufferStreamCursor::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_fcd5e0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSVersions::GetVersion001Label  (binary VA: 0xfcd650)
// Original: vox::vs::VSVersions::GetVersion001Label
// ----------------------------------------------------------------------------
char * vox::vs::VSVersions::GetVersion001Label()
{
  return (char *)(uintptr_t)(vox::vs::VSVersions::k_vsValidVersions[0]);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSVersions::GetVersion002Label  (binary VA: 0xfcd670)
// Original: vox::vs::VSVersions::GetVersion002Label
// ----------------------------------------------------------------------------
char * vox::vs::VSVersions::GetVersion002Label()
{
  return (char *)(uintptr_t)(off_20C2844[0]);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSVersions::GetVersion003Label  (binary VA: 0xfcd690)
// Original: vox::vs::VSVersions::GetVersion003Label
// ----------------------------------------------------------------------------
char * vox::vs::VSVersions::GetVersion003Label()
{
  return (char *)(uintptr_t)(off_20C2848[0]);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSVersions::GetVersion004Label  (binary VA: 0xfcd6b0)
// Original: vox::vs::VSVersions::GetVersion004Label
// ----------------------------------------------------------------------------
char * vox::vs::VSVersions::GetVersion004Label()
{
  return (char *)(uintptr_t)(off_20C284C[0]);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSVersions::IsAtLeastVersion  (binary VA: 0xfcd6d0)
// Original: vox::vs::VSVersions::IsAtLeastVersion
// ----------------------------------------------------------------------------
int vox::vs::VSVersions::IsAtLeastVersion(vox::vs::VSVersions::Self *self, char *s1)
{
  int v2;
  char v3; // bp
  const char *s2;
  char v5;
  uint8_t v7;
  int v8;

  v7 = 0;
  v8 = vox::vs::VSVersions::k_nbValidVersions;
  if ( vox::vs::VSVersions::k_nbValidVersions != 0 )
  {
    v2 = 0;
    v3 = 0;
    do
    {
      s2 = (const char *)(uintptr_t)(vox::vs::VSVersions::k_vsValidVersions[v2]);
      if ( strcmp(s1, s2) == 0 )
      {
        v5 = 1;
        if ( v3 != 0 )
          v5 = v7;
        v7 = v5;
      }
      if ( strcmp((const char *)self, s2) == 0 )
        v3 = 1;
      ++v2;
    }
    while ( v2 != v8 );
  }
  return v7;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSVersions::IsVersionValid  (binary VA: 0xfcd760)
// Original: vox::vs::VSVersions::IsVersionValid
// ----------------------------------------------------------------------------
int vox::vs::VSVersions::IsVersionValid(vox::vs::VSVersions::Self *self)
{
  int v1;
  int result;
  int v3;
  char **v4;
  int v5;
  char **v6;

  v1 = vox::vs::VSVersions::k_nbValidVersions;
  result = 0;
  if ( vox::vs::VSVersions::k_nbValidVersions != 0 )
  {
    v3 = 0;
    v4 = (char **)(vox::vs::VSVersions::k_vsValidVersions);
    do
    {
      v6 = v4;
      v5 = strcmp((const char *)self, v4[v3]);
      v4 = v6;
      if ( v5 == 0 )
        return 1;
      ++v3;
    }
    while ( v3 != v1 );
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferPool::GetInstance  (binary VA: 0xfcd7d0)
// Original: vox::vs::VSBufferPool::GetInstance
// ----------------------------------------------------------------------------
int vox::vs::VSBufferPool::GetInstance()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_fcd7d0)();
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferPool::CreateBuffer  (binary VA: 0xfcd980)
// Original: vox::vs::VSBufferPool::CreateBuffer
// ----------------------------------------------------------------------------
int vox::vs::VSBufferPool::CreateBuffer(vox::vs::VSBufferPool::Self *self, size_t a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_fcd980)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferPool::GetBuffer  (binary VA: 0xfcdf20)
// Original: vox::vs::VSBufferPool::GetBuffer
// ----------------------------------------------------------------------------
int vox::vs::VSBufferPool::GetBuffer(vox::vs::VSBufferPool::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_fcdf20)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferPool::ReleaseBuffer  (binary VA: 0xfcdfe0)
// Original: vox::vs::VSBufferPool::ReleaseBuffer
// ----------------------------------------------------------------------------
int vox::vs::VSBufferPool::ReleaseBuffer(vox::vs::VSBufferPool::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_fcdfe0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferStreamCursor::Copy  (binary VA: 0xfce0e0)
// Original: vox::vs::VSBufferStreamCursor::Copy
// ----------------------------------------------------------------------------
void vox::vs::VSBufferStreamCursor::Copy(vox::vs::VSBufferStreamCursor::Self *self, vox::vs::VSStreamCursor::Self *a2)
{
  vox::vs::VSBufferPool::Self *Instance;
  int Buffer;

  if ( a2 != nullptr )
  {
    *((uint32_t *)self + 3) = *((uint32_t *)a2 + 3);
    *((uint32_t *)self + 4) = *((uint32_t *)a2 + 4);
    *((uint32_t *)self + 2) = 0;
    Instance = (vox::vs::VSBufferPool::Self *)vox::vs::VSBufferPool::GetInstance();
    if ( Instance != nullptr )
    {
      if ( *((int *)self + 7) >= 0 )
        *((uint32_t *)self + 7) = vox::vs::VSBufferPool::ReleaseBuffer(Instance, *((uint32_t *)self + 7));
      Buffer = vox::vs::VSBufferPool::GetBuffer(Instance, *((uint32_t *)a2 + 7));
      *((uint32_t *)self + 6) = Buffer;
      if ( Buffer != 0 )
        *((uint32_t *)self + 7) = *((uint32_t *)a2 + 7);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferStreamCursor::Shutdown  (binary VA: 0xfce170)
// Original: vox::vs::VSBufferStreamCursor::Shutdown
// ----------------------------------------------------------------------------
void vox::vs::VSBufferStreamCursor::Shutdown(vox::vs::VSBufferStreamCursor::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_fce170)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferStreamCursor::Init  (binary VA: 0xfce200)
// Original: vox::vs::VSBufferStreamCursor::Init
// ----------------------------------------------------------------------------
int vox::vs::VSBufferStreamCursor::Init(vox::vs::VSBufferStreamCursor::Self *self)
{
  int Buffer;
  int v2;
  int v3;
  int v4;
  vox::Mutex::Self *v6;
  vox::vs::VSBufferPool::Self *Instance;

  v6 = *((vox::Mutex::Self **)self + 5);
  vox::Mutex::Lock(v6);
  Instance = (vox::vs::VSBufferPool::Self *)vox::vs::VSBufferPool::GetInstance();
  Buffer = vox::vs::VSBufferPool::CreateBuffer(Instance, *((uint32_t *)self + 4));
  v2 = Buffer;
  if ( Buffer >= 0 )
  {
    v3 = vox::vs::VSBufferPool::GetBuffer(Instance, Buffer);
    *((uint32_t *)self + 6) = v3;
    if ( v3 != 0 )
    {
      v4 = *(uint32_t *)(*((uint32_t *)self + 1) + 8);
      if ( v4 != 0 )
      {
        G4_VCALL<void>(v4, 12, *((uint32_t *)self + 3), 0);
        if ( *((uint32_t *)self + 4) == (*(int (**)(int, uint32_t, int, uint32_t))(*(uint32_t *)v4 + 8))(
                                        v4,
                                        *((uint32_t *)self + 6),
                                        1,
                                        *((uint32_t *)self + 4)) )
        {
          *((uint32_t *)self + 7) = v2;
        }
        else
        {
          *((uint32_t *)self + 7) = vox::vs::VSBufferPool::ReleaseBuffer(Instance, v2);
          *((uint32_t *)self + 6) = 0;
        }
      }
    }
  }
  return (int)(uintptr_t)(vox::Mutex::Unlock(v6));
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::Close  (binary VA: 0xfce300)
// Original: vox::vs::VSStream::Close
// ----------------------------------------------------------------------------
void vox::vs::VSStream::Close(vox::vs::VSStream::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_fce300)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::GetVersion  (binary VA: 0xfce3a0)
// Original: vox::vs::VSStream::GetVersion
// ----------------------------------------------------------------------------
char * vox::vs::VSStream::GetVersion(vox::vs::VSStream::Self *self)
{
  return (char *)self + 32;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::ParseHeader  (binary VA: 0xfce3b0)
// Original: vox::vs::VSStream::ParseHeader
// ----------------------------------------------------------------------------
// [Wave 25B VOX: declared in VoxTypes.h as vox::vs::VSStream::ParseHeader]
int vox::vs::VSStream::ParseHeader(vox::vs::VSStream::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_fce3b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::Construct  (binary VA: 0xfce5c0)
// Original: vox::vs::VSStream::VSStream
// ----------------------------------------------------------------------------
void vox::vs::VSStream::Construct(vox::vs::VSStream::Self *a1, uint32_t *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_fce5c0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStreamFactory  (binary VA: 0xfce710)
// Original: vox::vs::VSStreamFactory
// ----------------------------------------------------------------------------
vox::vs::VSStream::Self * vox::vs::VSStreamFactory(vox::vs::Self *self)
{
  vox::vs::VSStream::Self *v1;

  v1 = (vox::vs::VSStream::Self *)VoxAllocInternal(
                              0x34u,
                              0,
                              (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/Plugins/VehicleSounds/vehicle_sounds_common.cpp"),
                              (int)(uintptr_t)("VSStreamFactory"),
                              217);
  vox::vs::VSStream::Construct(v1, self);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::Read  (binary VA: 0xfce780)
// Original: vox::vs::VSStream::Read
// ----------------------------------------------------------------------------
size_t vox::vs::VSStream::Read(vox::vs::VSStream::Self *self, void *a2, size_t n)
{
  return (size_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_fce780)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)n);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::ReadByte  (binary VA: 0xfce830)
// Original: vox::vs::VSStream::ReadByte
// ----------------------------------------------------------------------------
int vox::vs::VSStream::ReadByte(vox::vs::VSStream::Self *self, uint8_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_fce830)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::ReadFloat  (binary VA: 0xfce8c0)
// Original: vox::vs::VSStream::ReadFloat
// ----------------------------------------------------------------------------
int vox::vs::VSStream::ReadFloat(vox::vs::VSStream::Self *self, float *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_fce8c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::ReadInt  (binary VA: 0xfce960)
// Original: vox::vs::VSStream::ReadInt
// ----------------------------------------------------------------------------
int vox::vs::VSStream::ReadInt(vox::vs::VSStream::Self *self, int *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_fce960)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::ReadShort  (binary VA: 0xfcea20)
// Original: vox::vs::VSStream::ReadShort
// ----------------------------------------------------------------------------
int vox::vs::VSStream::ReadShort(vox::vs::VSStream::Self *self, int16_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_fcea20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::ReadUnsignedInt  (binary VA: 0xfcead0)
// Original: vox::vs::VSStream::ReadUnsignedInt
// ----------------------------------------------------------------------------
int vox::vs::VSStream::ReadUnsignedInt(vox::vs::VSStream::Self *self, unsigned int *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_fcead0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::ReadChunkHeader  (binary VA: 0xfceb90)
// Original: vox::vs::VSStream::ReadChunkHeader
// ----------------------------------------------------------------------------
int vox::vs::VSStream::ReadChunkHeader(vox::vs::VSStream::Self *a1, unsigned int *a2)
{
  int UnsignedInt;
  int v3;

  UnsignedInt = vox::vs::VSStream::ReadUnsignedInt(a1, a2);
  v3 = 0;
  if ( UnsignedInt != 0 )
    return vox::vs::VSStream::ReadInt(a1, (int *)a2 + 1);
  return v3;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::Write  (binary VA: 0xfcebf0)
// Original: vox::vs::VSStream::Write
// ----------------------------------------------------------------------------
int vox::vs::VSStream::Write(vox::vs::VSStream::Self *self, const void *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_fcebf0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::WriteByte  (binary VA: 0xfcecb0)
// Original: vox::vs::VSStream::WriteByte
// ----------------------------------------------------------------------------
int vox::vs::VSStream::WriteByte(vox::vs::VSStream::Self *self, uint8_t a2)
{
  int v2;
  int v4;
  typedef vox::VoxThread::Self *_g4_t_v5;
  typedef int _g4_t_v6;
  typedef uint8_t _g4_t_v7[16];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v5)) > _g4_s0 ? (0u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v6)) > _g4_s1 ? (24u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v7)) > _g4_s2 ? (28u + sizeof(_g4_t_v7)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 0u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 24u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 28u);

  v7[0] = a2;
  vox::VoxThread::GetCurThreadId(v5);
  sub_BA06A0();
  v2 = 0;
  if ( (unsigned int)(*((uint32_t *)self + 4) - 1) <= 1 )
  {
    v4 = (*(int (**)(uint32_t, uint8_t *, int, int))(**((uint32_t **)self + 2) + 20))(
           *((uint32_t *)self + 2),
           v7,
           1,
           1);
    v2 = 0;
    if ( v4 == 1 )
    {
      ++*((uint32_t *)self + 6);
      v2 = 1;
    }
  }
  v6 = v2;
  sub_BA06B0();
  return v6;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::WriteInt  (binary VA: 0xfced70)
// Original: vox::vs::VSStream::WriteInt
// ----------------------------------------------------------------------------
int vox::vs::VSStream::WriteInt(vox::vs::VSStream::Self *self, int a2)
{
  int v1;
  int v3;
  vox::VoxThread::Self *v4;
  int v5;

  vox::VoxThread::GetCurThreadId(v4);
  sub_BA06A0();
  v1 = 0;
  if ( (unsigned int)(*((uint32_t *)self + 4) - 1) <= 1 )
  {
    v3 = (*(int (**)(uint32_t, char *, int, int))(**((uint32_t **)self + 2) + 20))(
           *((uint32_t *)self + 2),
           (char *)&a2,
           4,
           1);
    v1 = 0;
    if ( v3 == 1 )
    {
      *((uint32_t *)self + 6) += 4;
      v1 = 1;
    }
  }
  v5 = v1;
  sub_BA06B0();
  return v5;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::WriteShort  (binary VA: 0xfcee30)
// Original: vox::vs::VSStream::WriteShort
// ----------------------------------------------------------------------------
int vox::vs::VSStream::WriteShort(vox::vs::VSStream::Self *self, int16_t a2)
{
  int v2;
  int v4;
  typedef vox::VoxThread::Self *_g4_t_v5;
  typedef int _g4_t_v6;
  typedef int16_t _g4_t_v7[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v5)) > _g4_s0 ? (0u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v6)) > _g4_s1 ? (24u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v7)) > _g4_s2 ? (28u + sizeof(_g4_t_v7)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 0u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 24u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 28u);

  v7[0] = a2;
  vox::VoxThread::GetCurThreadId(v5);
  sub_BA06A0();
  v2 = 0;
  if ( (unsigned int)(*((uint32_t *)self + 4) - 1) <= 1 )
  {
    v4 = (*(int (**)(uint32_t, int16_t *, int, int))(**((uint32_t **)self + 2) + 20))(
           *((uint32_t *)self + 2),
           v7,
           2,
           1);
    v2 = 0;
    if ( v4 == 1 )
    {
      *((uint32_t *)self + 6) += 2;
      v2 = 1;
    }
  }
  v6 = v2;
  sub_BA06B0();
  return v6;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::Seek  (binary VA: 0xfceef0)
// Original: vox::vs::VSStream::Seek
// ----------------------------------------------------------------------------
int vox::vs::VSStream::Seek(int a1, int a2, int a3)
{
  int v3;
  int v4;

  if ( a3 == 1 )
  {
    v4 = *(uint32_t *)(a1 + 20);
    v3 = a2 + *(uint32_t *)(a1 + 24);
  }
  else if ( a3 == 2 )
  {
    v4 = *(uint32_t *)(a1 + 20);
    v3 = v4 - a2 - 1;
  }
  else
  {
    v4 = *(uint32_t *)(a1 + 20);
    if ( a3 == 0 )
      v3 = a2;
  }
  if ( v3 >= 0 && v3 < v4 )
  {
    *(uint32_t *)(a1 + 24) = v3;
    return 0;
  }
  else
  {
    *(uint32_t *)(a1 + 24) = v4;
    return 1;
  }
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::GetDataStartPosition  (binary VA: 0xfcef50)
// Original: vox::vs::VSStream::GetDataStartPosition
// ----------------------------------------------------------------------------
int vox::vs::VSStream::GetDataStartPosition(vox::vs::VSStream::Self *self)
{
  return *((uint32_t *)self + 11);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::IsValid  (binary VA: 0xfcef60)
// Original: vox::vs::VSStream::IsValid
// ----------------------------------------------------------------------------
int vox::vs::VSStream::IsValid(vox::vs::VSStream::Self *self)
{
  return *((uint8_t *)self + 12);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStreamCursor::Construct  (binary VA: 0xfcef70)
// Original: vox::vs::VSStreamCursor::VSStreamCursor
// ----------------------------------------------------------------------------
int vox::vs::VSStreamCursor::Construct(uint32_t *a1, vox::vs::VSStream::Self *a2, int a3, int a4)
{
  int result;

  *a1 = ((uint32_t)(uintptr_t)&off_208CA68);
  a1[1] = (uint32_t)(uintptr_t)(a2);
  a1[2] = 0;
  a1[4] = a4;
  result = a3 + vox::vs::VSStream::GetDataStartPosition(a2);
  a1[3] = result;
  return result;
}



// ============================================================================
// Address:   0xfcefd0 (size: 97 bytes)
// Symbol:    _ZN3vox2vs18VSFileStreamCursorC2EPNS_15StreamInterfaceEii
// Demangled: vox::vs::VSFileStreamCursor::Construct(vox::StreamInterface *,int,int)
// ============================================================================
// Alternative name is '_ZN3vox2vs18VSFileStreamCursorC1EPNS_15StreamInterfaceEii'
void (**vox::vs::VSFileStreamCursor::Construct(
        uint32_t *a1,
        vox::vs::VSStream::Self *a2,
        int a3,
        int a4))(vox::vs::VSFileStreamCursor::Self * self)
{
  vox::vs::VSStreamCursor::Construct(a1, a2, a3, a4);
  a1[5] = (uint32_t)(uintptr_t)((char *)a2 + 48);
  *a1 = ((uint32_t)(uintptr_t)&off_208CAA8);
  return (void (**)(vox::vs::VSFileStreamCursor::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_208CAA8));
}
// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferStreamCursor::Construct  (binary VA: 0xfcf040)
// Original: vox::vs::VSBufferStreamCursor::VSBufferStreamCursor
// ----------------------------------------------------------------------------
vox::vs::VSBufferStreamCursor::Self * vox::vs::VSBufferStreamCursor::Construct(vox::vs::VSBufferStreamCursor::Self *self, vox::StreamInterface::Self *a2, int a3, int a4)
{
  vox::vs::VSStreamCursor::Construct((uint32_t *)(self), (vox::vs::VSStream::Self *)(a2), a3, a4);
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)((char *)a2 + 48);
  *((uint32_t *)self + 6) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208CAE8);
  *((uint32_t *)self + 7) = -1;
  return (vox::vs::VSBufferStreamCursor::Self *)vox::vs::VSBufferStreamCursor::Init(self);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::CreateNewCursor  (binary VA: 0xfcf0c0)
// Original: vox::vs::VSStream::CreateNewCursor
// ----------------------------------------------------------------------------
vox::vs::VSBufferStreamCursor * vox::vs::VSStream::CreateNewCursor(vox::vs::VSStream::Self *self, int a2, int a3, bool a4)
{
  vox::vs::VSBufferStreamCursor::Self *result;
  vox::vs::VSBufferStreamCursor::Self *v5;

  result = nullptr;
  if ( *((int *)self + 5) > 0 )
  {
    if ( a4 )
    {
      v5 = (vox::vs::VSBufferStreamCursor::Self *)VoxAllocInternal(
                                              0x20u,
                                              0,
                                              (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/Plugins/VehicleSounds/vehicle_sounds_common.cpp"),
                                              (int)(uintptr_t)("CreateNewCursor"),
                                              308);
      vox::vs::VSBufferStreamCursor::Construct(v5, (vox::StreamInterface::Self *)(self), a2, a3);
    }
    else
    {
      v5 = (vox::vs::VSBufferStreamCursor::Self *)VoxAllocInternal(
                                              0x18u,
                                              0,
                                              (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/Plugins/VehicleSounds/vehicle_sounds_common.cpp"),
                                              (int)(uintptr_t)("CreateNewCursor"),
                                              312);
      vox::vs::VSFileStreamCursor::Construct((uint32_t *)(v5), self, a2, a3);
    }
    return reinterpret_cast<vox::vs::VSBufferStreamCursor *>(v5);
  }
  return reinterpret_cast<vox::vs::VSBufferStreamCursor *>(result);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferPool::Destroy  (binary VA: 0xfcf1b0)
// Original: vox::vs::VSBufferPool::~VSBufferPool
// ----------------------------------------------------------------------------
void vox::vs::VSBufferPool::Destroy(vox::vs::VSBufferPool::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_fcf1b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferPool::DestroyInstance  (binary VA: 0xfcf420)
// Original: vox::vs::VSBufferPool::DestroyInstance
// ----------------------------------------------------------------------------
void vox::vs::VSBufferPool::DestroyInstance()
{
  reinterpret_cast<void (*)()>(&g4r_fcf420)();
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::CreateNewCursor  (binary VA: 0xfcf5a0)
// Original: vox::vs::VSStream::CreateNewCursor
// ----------------------------------------------------------------------------
int vox::vs::VSStream::CreateNewCursor()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::GetType  (binary VA: 0xfcf5b0)
// Original: vox::vs::VSStream::GetType
// ----------------------------------------------------------------------------
int vox::vs::VSStream::GetType()
{
  return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStreamCursor::Destroy  (binary VA: 0xfcf5c0)
// Original: vox::vs::VSStreamCursor::~VSStreamCursor
// ----------------------------------------------------------------------------
void vox::vs::VSStreamCursor::Destroy(vox::vs::VSStreamCursor::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208CB48);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStreamCursor::IsSeekable  (binary VA: 0xfcf5e0)
// Original: vox::vs::VSStreamCursor::IsSeekable
// ----------------------------------------------------------------------------
int vox::vs::VSStreamCursor::IsSeekable()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSFileStreamCursor::Destroy  (binary VA: 0xfcf5f0)
// Original: vox::vs::VSFileStreamCursor::~VSFileStreamCursor
// ----------------------------------------------------------------------------
void vox::vs::VSFileStreamCursor::Destroy(vox::vs::VSFileStreamCursor::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208CAA8);
  reinterpret_cast<vox::vs::VSFileStreamCursor *>(self)->Shutdown();
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208CB48);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStreamCursor::Destroy_eafcf640  (binary VA: 0xfcf640)
// Original: vox::vs::VSStreamCursor::~VSStreamCursor
// ----------------------------------------------------------------------------
void vox::vs::VSStreamCursor::Destroy_eafcf640(vox::vs::VSStreamCursor::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208CB48);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSFileStreamCursor::Destroy_eafcf6d0  (binary VA: 0xfcf6d0)
// Original: vox::vs::VSFileStreamCursor::~VSFileStreamCursor
// ----------------------------------------------------------------------------
void vox::vs::VSFileStreamCursor::Destroy_eafcf6d0(vox::vs::VSFileStreamCursor::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208CAA8);
  reinterpret_cast<vox::vs::VSFileStreamCursor *>(self)->Shutdown();
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208CB48);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferStreamCursor::Destroy  (binary VA: 0xfcf720)
// Original: vox::vs::VSBufferStreamCursor::~VSBufferStreamCursor
// ----------------------------------------------------------------------------
void vox::vs::VSBufferStreamCursor::Destroy(vox::vs::VSBufferStreamCursor::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208CAE8);
  vox::vs::VSBufferStreamCursor::Shutdown(self);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208CB48);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferStreamCursor::Destroy_eafcf770  (binary VA: 0xfcf770)
// Original: vox::vs::VSBufferStreamCursor::~VSBufferStreamCursor
// ----------------------------------------------------------------------------
void vox::vs::VSBufferStreamCursor::Destroy_eafcf770(vox::vs::VSBufferStreamCursor::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208CAE8);
  vox::vs::VSBufferStreamCursor::Shutdown(self);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208CB48);
  opDelete(self);
}


