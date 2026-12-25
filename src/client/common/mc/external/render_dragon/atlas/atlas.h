#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
namespace dragon { struct TextureDescription; }
#endif
namespace dragon::atlas { struct AtlasManager; }
#if defined(LL_PLAT_C)
namespace dragon::atlas { struct AtlasState; }
namespace dragon::atlas { struct AttachmentConfig; }
#endif
// clang-format on

namespace dragon::atlas {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::dragon::TextureDescription
_createTextureDescription(::dragon::atlas::AtlasState const& atlas, ::dragon::atlas::AttachmentConfig const& config);
#endif

MCNAPI ::dragon::atlas::AtlasManager createAtlasManager();
// NOLINTEND

} // namespace dragon::atlas
