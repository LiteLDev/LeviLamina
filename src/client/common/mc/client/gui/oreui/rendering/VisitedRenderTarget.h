#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dragon { struct TextureDescription; }
namespace mce::framebuilder { struct GamefaceRenderTargetTexture; }
// clang-format on

namespace Gameface {

struct VisitedRenderTarget {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::framebuilder::GamefaceRenderTargetTexture const* mColor;
    ::dragon::TextureDescription const*                     mColorDescription;
    ::mce::framebuilder::GamefaceRenderTargetTexture const* mDepth;
    ::dragon::TextureDescription const*                     mDepthDescription;
    // NOLINTEND
};

} // namespace Gameface
