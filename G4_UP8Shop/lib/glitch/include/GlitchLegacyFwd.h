#pragma once
// Unified PCH eviction leaf forward declarations (Wave26_28A:glitch_fwd_bridge) — 0 cycles.

// [Wave 26 W26-S3] glitch::IDevice recovered in GlitchCoreTypes.h
namespace glitch { namespace IObject { struct Self; } }
// [W26-S9B] CColladaFactory moved to GlitchColladaFactoryDecl.h
namespace glitch { namespace collada { namespace CMeshSceneNode { struct Self; } } }
namespace glitch { namespace collada { namespace CRootSceneNode { struct Self; } } }
// [Wave 26 W26-S6] glitch::collada::ps::CParticleSystem recovered in GlitchColladaPsTypes.h
namespace glitch { namespace core { namespace SSharedString { struct Self; } } }
namespace glitch { namespace core { struct Self; } }
namespace glitch { namespace core { namespace detail { namespace SSharedStringHeapEntry { namespace SData { struct Self; } } } } }
namespace glitch { namespace core { namespace quaternion { struct Self; } } }
// [Wave 26 W26-S4] glitch::io::IAttributes recovered in GlitchIoTypes.h
// [Wave 26 W26-S4] glitch::io::IWriteFile recovered in GlitchIoTypes.h
namespace glitch { namespace scene { namespace CAppendMeshBuffer { struct Self; } } }
namespace glitch { namespace scene { namespace CCameraSceneNode { struct Self; } } }
namespace glitch { namespace scene { namespace CLightSceneNode { struct Self; } } }
namespace glitch { namespace scene { struct CMeshBuffer; } }
namespace glitch { namespace scene { namespace CPVSDatabaseManager { struct Self; } } }
namespace glitch { namespace scene { namespace CSceneManager { struct Self; } } }
namespace glitch { namespace scene { namespace IEndOfBatchCallback { struct Self; } } }
namespace glitch { namespace scene { namespace ISceneNode { struct Self; } } }
namespace glitch { namespace scene { namespace ISceneNodeAnimator { struct Self; } } }
namespace glitch { namespace scene { namespace ISegmentCompileCallback { struct Self; } } }
namespace glitch { namespace scene { namespace IStartOfBatchCallback { struct Self; } } }
namespace glitch { namespace scene { namespace ITimelineController { struct Self; } } }
namespace glitch { namespace scene { namespace SDrawInfo { struct Self; } } }
namespace glitch { namespace streaming { namespace CModifierStreamingModule { struct SObject; } } }
namespace glitch { namespace video { namespace CLight { struct Self; } } }
namespace glitch { namespace video { namespace CMaterial { struct Self; } } }
namespace glitch { namespace video { namespace CMaterialRenderer { struct Self; } } }
namespace glitch { namespace video { namespace CMaterialRendererManager { struct Self; } } }
namespace glitch { namespace video { namespace CMaterialVertexAttributeMap { struct Self; } } }
namespace glitch { namespace video { namespace CPrimitiveStream { struct Self; } } }
namespace glitch { namespace video { namespace CTextureManager { struct Self; } } }
namespace glitch { namespace video { namespace CVertexStreams { struct Self; } } }
// [Wave 26 W26-S7C] glitch::video::IBuffer recovered in GlitchVideoTypes.h
// [Wave 26 W26-S7C] glitch::video::ITexture recovered in GlitchVideoTypes.h
// [Wave 26 W26-S7B] glitch::video::IVideoDriver recovered in GlitchVideoTypes.h
namespace glitch { namespace video { namespace SShaderParameterDef { struct Self; } } }
namespace glitch { namespace video { namespace STechnique { struct Self; } } }
namespace glitch { namespace video { namespace SVertexStream { struct Self; } } }
namespace glitch { namespace video { struct Self; } }
namespace glitch { namespace video { namespace detail { namespace globalmaterialparametermanager { namespace SPropeties { struct Self; } } } } }

#include "GlitchCoreTypes.h"
#include "GlitchIoTypes.h"
#include "GlitchVideoTypes.h"
#include "GlitchColladaPsTypes.h"
#include "Game/Rendering/GlitchSceneInterfaces.h"
#include "GlitchColladaFactoryDecl.h"
