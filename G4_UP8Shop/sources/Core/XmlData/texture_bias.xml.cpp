#include "Core/Utils/StreamBase.h"
#include "GlfLegacyDecls.h"

#include "Core/XmlData/texture_bias.xml.hpp"

namespace xmldata {
namespace constants {
}; // namespace constants
namespace structures {
// Structure : texture_bias_struct
void texture_bias_struct::Init()
{
	base_struct::Init();

	// Field : bias
	bias = 0;

}

void texture_bias_struct::Load(StreamBase* stream)
{
	base_struct::Load(stream);

	// Field : bias
	stream->ReadAs(bias);

}

void texture_bias_struct::Unload()
{
	if(!IsLoaded())
		return;
	base_struct::Unload();

	// ALL
	Init();
}

}; // namespace structures
namespace arrays {
// Array : texture_bias
size_t texture_bias::size = 0;
texture_bias::struct_type* texture_bias::entries = 0;

void texture_bias::Load(StreamBase* stream)
{
	if(entries != 0)
		Unload();

	uint32 sz;
	stream->ReadAs(sz);

	if(sz > 0)
	{
		entries = gll_new struct_type[sz];
		size = sz;

		for(size_t i = 0; i < size; ++i)
		{
			entries[i].Init();
			entries[i].Load(stream);
		}
	}
}

void texture_bias::Unload()
{
	if(entries)
	{
		for(size_t i = 0; i < size; ++i)
		{
			entries[i].Unload();
		}

		gll_delete[] entries;
		entries = 0;
		size = 0;
	}
}

}; // namespace arrays
}; // namespace xmldata

// ----------------------------------------------------------------------------
// Function: sub_AA9100  (binary VA: 0xaa9100)
// Opens an XML binary data file from gamedata/XmlData/bins/ (or direct path
// when the override flag at unk_1CA3DC4 is set) and wraps it in StreamGlfFile.
// ----------------------------------------------------------------------------
int sub_AA9100(int /*unused*/, char *fileName)
{
  constexpr uint32_t kOpenFlagRead = 0x01;
  constexpr uint32_t kOpenFlagDirectRead = 0x81;

  void *fileStream = nullptr;
  bool isOpened = false;

  if ( unk_1CA3DC4[0] == 0 )
  {
    char *fullPath = nullptr;
    g4_std::string::construct_from_cstr(&fullPath, "gamedata/XmlData/bins/");
    GLFUtils::ToLowerCase(&fullPath, 0, -1);
    g4_std::string::append(&fullPath, fileName, strlen(fileName));

    fileStream = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(0x34u, 1)));
    glf::FileStreamImpl::Construct(fileStream, reinterpret_cast<uintptr_t>(fullPath), kOpenFlagRead);
    *reinterpret_cast<uint32_t *>(fileStream) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2048D28));
    g4_std::string::Destroy(&fullPath);

    isOpened = G4_VCALL<uint8_t>(fileStream, 48) != 0;
  }
  else
  {
    fileStream = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(0x34u, 1)));
    glf::FileStreamImpl::Construct(fileStream, reinterpret_cast<uintptr_t>(fileName), kOpenFlagDirectRead);
    *reinterpret_cast<uint32_t *>(fileStream) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2048D28));

    isOpened = static_cast<uint8_t>(glf::Stream::IsOpened(fileStream)) != 0;
  }

  if ( !isOpened )
  {
    G4_VCALL<void>(fileStream, 4);
    return 0;
  }

  int streamWrapper = sub_4EBBF0(0xCu, 1);
  sub_A46990(streamWrapper, reinterpret_cast<int>(fileStream), 1, 0);
  return streamWrapper;
}
