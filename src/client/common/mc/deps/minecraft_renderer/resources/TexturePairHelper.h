#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { struct Image; }
namespace mce { struct ServerTexture; }
namespace mce { struct TextureResourceService; }
// clang-format on

namespace TexturePairHelper {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void updateTexture(
    ::mce::TextureResourceService& textureResourceService,
    ::mce::Image const&            image,
    ::mce::ServerTexture const&    serverTexture,
    ::std::string_view             debugUpdateName
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void updateTexture(
    ::mce::TextureResourceService& textureResourceService,
    ::mce::Image const&            image,
    ::mce::ServerTexture const&    serverTexture,
    ::std::string_view const       debugUpdateName
);
#endif
// NOLINTEND

} // namespace TexturePairHelper
