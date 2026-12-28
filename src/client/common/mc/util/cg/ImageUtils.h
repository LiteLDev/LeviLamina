#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/enums/TextureFormat.h"

// auto generated forward declare list
// clang-format off
namespace cg { class ImageBuffer; }
namespace mce { class Color; }
// clang-format on

namespace cg::ImageUtils {

// functions
// NOLINTBEGIN
MCNAPI uint channelsInTextureFormat(::mce::TextureFormat textureFormat);

MCNAPI bool cropImage(::cg::ImageBuffer& inout, uint newWidth, uint newHeight, bool centered);

MCNAPI bool dropAlphaChannel(::cg::ImageBuffer& inout);

MCNAPI bool fillImage(::cg::ImageBuffer& destinationImage, ::mce::Color const& fillValue);

MCNAPI void flipImageVertically(::cg::ImageBuffer& inout);

MCNAPI bool
overlayImage(::cg::ImageBuffer& inout, ::cg::ImageBuffer const& overlay, ::cg::ImageBuffer const* optionalMask);

MCNAPI void preMultiplyImageAlpha(::cg::ImageBuffer& inout);

MCNAPI bool scaleImage(::cg::ImageBuffer& inout, uint newWidth, uint newHeight);

#if defined(LL_PLAT_A)
MCNAPI uint bytesPerChannel(::mce::TextureFormat textureFormat);

MCNAPI bool hasAlpha(::mce::TextureFormat textureFormat);
#endif
// NOLINTEND

} // namespace cg::ImageUtils
