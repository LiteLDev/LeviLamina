#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace bgfx { struct Memory; }
namespace cg { class ImageBuffer; }
#if defined(LL_PLAT_A)
namespace mce { class Blob; }
#endif
// clang-format on

namespace dragon::utils {

// functions
// NOLINTBEGIN
MCNAPI ::bgfx::Memory const* releaseImageBufferToMemory(::cg::ImageBuffer&& buffer);

#if defined(LL_PLAT_A)
MCNAPI ::bgfx::Memory const* releaseBlobToMemory(::mce::Blob&& imageBlob);
#endif
// NOLINTEND

} // namespace dragon::utils
