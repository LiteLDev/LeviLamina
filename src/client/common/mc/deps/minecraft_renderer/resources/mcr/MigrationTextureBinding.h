#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace mce { class TexturePtr; }
namespace mce { struct ClientTexture; }
namespace mce { struct ServerTexture; }
#endif
// clang-format on

namespace mcr {

struct MigrationTextureBinding {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::mce::ServerTexture operator()(::mce::TexturePtr const& texturePtr) const;

    MCNAPI ::mce::ServerTexture operator()(::mce::ClientTexture const& clientTexture) const;

    MCNAPI ::mce::ServerTexture operator()(::mce::ServerTexture const& serverTexture) const;

    MCNAPI ::mce::ServerTexture operator()(::std::monostate) const;
#endif
    // NOLINTEND
};

} // namespace mcr
