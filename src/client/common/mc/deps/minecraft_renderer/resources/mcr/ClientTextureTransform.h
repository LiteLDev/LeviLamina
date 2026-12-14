#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace mce { class Texture; }
namespace mce { struct ServerTexture; }
#endif
// clang-format on

namespace mcr {

class ClientTextureTransform {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::mce::Texture* getTransformedTexture(::mce::ServerTexture const& serverTexture);
#endif
    // NOLINTEND
};

} // namespace mcr
