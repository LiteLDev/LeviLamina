#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/enums/ColorSpace.h"
#include "mc/deps/core_graphics/enums/TextureFormat.h"

namespace cg {

struct CompressedImageDescription {
public:
    // member variables
    // NOLINTBEGIN
    uint                 mWidth;
    uint                 mHeight;
    ::mce::TextureFormat mTextureFormat;
    ::cg::ColorSpace     mColorSpace;
    // NOLINTEND
};

} // namespace cg
