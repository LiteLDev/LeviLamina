#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cg { class ImageBuffer; }
namespace cg { class ImageResource; }
namespace cg { struct ImageDescription; }
// clang-format on

namespace cg::ImageResourceUtils {

// functions
// NOLINTBEGIN
MCNAPI ::std::shared_ptr<::cg::ImageResource> createImageResource(
    ::std::vector<::cg::ImageBuffer>&& imageBuffers,
    uchar                              startingMip,
    uint64&&                           hash,
    ::cg::ImageDescription const&      sourceImageDescription
);

#if defined(LL_PLAT_A)
MCNAPI ::std::shared_ptr<::cg::ImageResource> createImageResource(::std::vector<::cg::ImageBuffer>&& imageBuffers);
#endif
// NOLINTEND

} // namespace cg::ImageResourceUtils
