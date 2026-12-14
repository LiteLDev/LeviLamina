#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/Blob.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/math/AlphaUsage.h"
#endif
#include "mc/deps/core_graphics/ImageDescription.h"

// auto generated forward declare list
// clang-format off
namespace mce { struct Image; }
// clang-format on

namespace cg {

class ImageBuffer {
public:
    // ImageBuffer inner types define
    using Storage = ::mce::Blob;

public:
    // member variables
    // NOLINTBEGIN
    ::mce::Blob            mStorage;
    ::cg::ImageDescription mImageDescription;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) ImageBuffer(::cg::ImageBuffer const& rhs);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ImageBuffer(::cg::ImageBuffer&& other);

    MCNAPI explicit ImageBuffer(::cg::ImageDescription const& imageDesc);

    MCNAPI explicit ImageBuffer(::mce::Image const& rhs);

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit ImageBuffer(::mce::Image&& rhs);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void allocateStorage(::cg::ImageDescription const& imageDesc);

    MCNAPI ::cg::ImageBuffer clone() const;

    MCNAPI uchar* get(uint arrayIndex);

    MCNAPI uchar const* get(uint arrayIndex) const;

    MCNAPI ::cg::ImageDescription const& getImageDescription() const;

    MCNAPI ::gsl::span<uchar> getSpan();

    MCNAPI ::gsl::span<uchar const> getSpan() const;

    MCNAPI uint64 getStorageSize() const;

    MCNAPI bool isEmpty() const;

    MCNAPI bool isValid() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::cg::ImageBuffer& operator=(::cg::ImageBuffer const& other);

    MCNAPI ::cg::ImageBuffer& operator=(::cg::ImageBuffer&& other);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::mce::Blob releaseStorage();

    MCNAPI void setAlphaUsage(::mce::AlphaUsage alphaUsage);

    MCNAPI void zeroImage();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ImageBuffer() = default;

#if defined(LL_PLAT_S)
    ImageBuffer(::cg::ImageBuffer const& rhs) = default;

    ImageBuffer(::cg::ImageBuffer&& other) = default;

    explicit ImageBuffer(::cg::ImageDescription const& imageDesc);

    explicit ImageBuffer(::mce::Image const& rhs);

    explicit ImageBuffer(::mce::Image&& rhs);
#endif

    ~ImageBuffer() = default;

#if defined(LL_PLAT_S)
    ::cg::ImageBuffer& operator=(::cg::ImageBuffer const& other) = default;

    ::cg::ImageBuffer& operator=(::cg::ImageBuffer&& other) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::cg::ImageBuffer const& rhs);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::cg::ImageBuffer&& other);

    MCNAPI void* $constructor(::cg::ImageDescription const& imageDesc);

    MCNAPI void* $constructor(::mce::Image const& rhs);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::mce::Image&& rhs);
#endif
    // NOLINTEND
};

} // namespace cg
