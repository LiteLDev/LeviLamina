#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ResourceLocation;
namespace cg { class ImageBuffer; }
// clang-format on

class IImageCache {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IImageCache() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IImageCache();
#endif

    virtual ::cg::ImageBuffer* getCachedImage(::ResourceLocation const& resourceLocation) = 0;

    virtual ::cg::ImageBuffer*
    insertImageIntoCache(::ResourceLocation const& resourceLocation, ::cg::ImageBuffer&& imageBuffer) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
