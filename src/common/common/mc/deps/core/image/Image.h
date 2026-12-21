#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/Blob.h"
#include "mc/deps/core/image/ImageFormat.h"
#include "mc/deps/core/image/ImageUsage.h"
#include "mc/deps/core/math/AlphaUsage.h"

namespace mce {

struct Image {
public:
    // Image inner types define
    using Storage = ::mce::Blob;

public:
    // member variables
    // NOLINTBEGIN
    ::mce::ImageFormat imageFormat;
    uint               mWidth;
    uint               mHeight;
    uint               mDepth;
    ::mce::ImageUsage  mUsage;
    ::mce::AlphaUsage  mAlphaUsage;
    ::mce::Blob        mImageBytes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit Image(::mce::Blob&& contents);

    MCNAPI Image(uint const w, uint const h, ::mce::ImageFormat const format, ::mce::ImageUsage const usage);

    MCNAPI ~Image();
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::mce::Image clone() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isEmpty() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void resizeImageBytesToFitImageDescription();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setRawImage(::mce::Blob&& contents);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Image() = default;

#if !defined(LL_PLAT_A)
    explicit Image(::mce::Blob&& contents);
#endif

    Image(::mce::Image const&) = default;

    Image(::mce::Image&&) = default;

#if !defined(LL_PLAT_A)
    Image(uint w, uint h, ::mce::ImageFormat format, ::mce::ImageUsage usage);

    Image(uint, uint, uint, ::mce::ImageFormat, ::mce::ImageUsage);
#endif

#if defined(LL_PLAT_A)
    Image(uint const, uint const, uint const, ::mce::ImageFormat const, ::mce::ImageUsage const);
#endif

#if !defined(LL_PLAT_A)
    ~Image() = default;
#endif

    ::mce::Image& operator=(::mce::Image const&) = default;

    ::mce::Image& operator=(::mce::Image&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::mce::Blob&& contents);

    MCNAPI void*
    $constructor(uint const w, uint const h, ::mce::ImageFormat const format, ::mce::ImageUsage const usage);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace mce
