#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core_graphics/Resolution.h"
#include "mc/external/render_dragon/resources/TextureError.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cg { class ImageBuffer; }
namespace dragon { class ResolvedImageResource; }
namespace dragon { class ResolvedTextureResource; }
namespace dragon { struct ResolvedAccelerationStructureResource; }
namespace dragon::res { class TextureRead; }
namespace dragon::result { template <typename T0, typename T1> class Result; }
namespace mce { template <typename T0> class ServerResourcePointer; }
#endif
// clang-format on

namespace dragon::res {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void queueOffscreenCaptureEntityInsert(
    ::std::function<void(::std::function<void()>&&)> queuePreFrameTask,
    ::std::function<void()>                          func
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool hasValidGPUResource(
    ::mce::ServerResourcePointer<::dragon::ResolvedAccelerationStructureResource> serverAccelerationStructure
);

MCNAPI ::cg::ImageBuffer getImageBuffer(::mce::ServerResourcePointer<::dragon::ResolvedImageResource> const& image);

MCNAPI bool isImageDataValid(::mce::ServerResourcePointer<::dragon::ResolvedImageResource> const& image);

MCNAPI uint getTextureMemoryAllocated();

MCNAPI ::dragon::result::Result<::dragon::res::TextureRead, ::dragon::res::TextureError>
readTexture(::dragon::ResolvedTextureResource const& texture, uchar mip);

MCNAPI void updateTextureScreenSpaceOccupancy(
    ::dragon::ResolvedTextureResource*                                             texture,
    ::cg::Resolution<ushort, (::cg::viewport::details::CoordinateContext)0> const& resolution,
    float                                                                          screenSpaceOccupancy,
    float                                                                          percentClipped
);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI uint& gOffscreenEntityInsertCounter();
#endif
// NOLINTEND

} // namespace dragon::res
