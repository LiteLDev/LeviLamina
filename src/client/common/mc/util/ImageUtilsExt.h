#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
namespace cg { class ImageBuffer; }
#if defined(LL_PLAT_A)
namespace mce { class Color; }
namespace mce { struct Image; }
#endif
// clang-format on

namespace ImageUtilsExt {

// functions
// NOLINTBEGIN
MCNAPI ::std::string convertImageBufferToEncodedPNG(::cg::ImageBuffer const& image);

MCNAPI bool isValidJPEG(::std::string const& image);

MCNAPI bool loadMetadataJPEG(::std::string& outDesc, ::Core::Path const& filename);

MCNAPI bool saveJPEG(::cg::ImageBuffer const& image, ::Core::Path const& filename, int quality);

MCNAPI bool savePNG(::cg::ImageBuffer const& image, ::Core::Path const& filename, uint64 streamBufferSize);

MCNAPI bool savePNG(::cg::ImageBuffer const& image, ::std::ostream& stream);

#if defined(LL_PLAT_A)
MCNAPI ::std::string convertMceImageToEncodedPNG(::mce::Image const& image);

MCNAPI bool saveMetadataJPEG(::std::string const& inDesc, ::Core::Path const& filename);

MCNAPI bool savePNG(::cg::ImageBuffer const& image, ::Core::Path const& filename);

MCNAPI void setPixel(::mce::Image& image, uint const x, uint const y, ::mce::Color const color, bool setAlpha);
#endif
// NOLINTEND

} // namespace ImageUtilsExt
