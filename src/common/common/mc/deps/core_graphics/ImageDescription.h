#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/AlphaUsage.h"
#include "mc/deps/core_graphics/ImageType.h"
#include "mc/deps/core_graphics/enums/ColorSpace.h"
#include "mc/deps/core_graphics/enums/TextureFormat.h"

// auto generated forward declare list
// clang-format off
namespace mce { struct Image; }
// clang-format on

namespace cg {

struct ImageDescription {
public:
    // member variables
    // NOLINTBEGIN
    uint                 mWidth;
    uint                 mHeight;
    ::mce::TextureFormat mTextureFormat;
    ::cg::ColorSpace     mColorSpace;
    ::cg::ImageType      mImageType;
    ::mce::AlphaUsage    mAlphaUsage;
    uint                 mArraySizeOrDepth;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ImageDescription(::mce::Image const& image);

    MCNAPI ImageDescription(
        uint const                 width,
        uint const                 height,
        ::mce::TextureFormat const format,
        ::cg::ColorSpace const     colorSpace,
        ::cg::ImageType            imageType,
        uint const                 arraySizeOrDepth,
        ::mce::AlphaUsage          alphaUsage
    );

    MCNAPI uint getArraySize() const;

    MCNAPI uint getDepth() const;

    MCNAPI uint getStorageSize() const;

    MCNAPI uint getSubimageSize() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool operator!=(::cg::ImageDescription const& rhs) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::cg::ImageDescription const& rhs) const;

    MCNAPI void setArraySize(uint const size);

    MCNAPI void setDepth(uint const depth);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ImageDescription() = default;

    ImageDescription(::cg::ImageDescription const&) = default;

#if !defined(LL_PLAT_A)
    explicit ImageDescription(::mce::Image const& image);

    ImageDescription(
        uint const                 width,
        uint const                 height,
        ::mce::TextureFormat const format,
        ::cg::ColorSpace const     colorSpace,
        ::cg::ImageType            imageType,
        uint const                 arraySizeOrDepth,
        ::mce::AlphaUsage          alphaUsage
    );
#endif

    ::cg::ImageDescription& operator=(::cg::ImageDescription const&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI static uint getStrideFromFormat(::mce::TextureFormat textureFormat);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static uint getStrideFromFormat(::mce::TextureFormat const textureFormat);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::mce::Image const& image);

    MCNAPI void* $constructor(
        uint const                 width,
        uint const                 height,
        ::mce::TextureFormat const format,
        ::cg::ColorSpace const     colorSpace,
        ::cg::ImageType            imageType,
        uint const                 arraySizeOrDepth,
        ::mce::AlphaUsage          alphaUsage
    );
#endif
    // NOLINTEND
};

} // namespace cg
