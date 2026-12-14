#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dragon { struct TextureDescription; }
namespace mce::framebuilder { struct GamefaceMeshTexture; }
// clang-format on

namespace Gameface {

struct VisitedTexture {
public:
    // member variables
    // NOLINTBEGIN
    ::dragon::TextureDescription const&             mDescription;
    ::mce::framebuilder::GamefaceMeshTexture const& mTexture;
    int                                             mTextureIndex;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    VisitedTexture& operator=(VisitedTexture const&);
    VisitedTexture();
#endif
    // NOLINTEND
};

} // namespace Gameface
