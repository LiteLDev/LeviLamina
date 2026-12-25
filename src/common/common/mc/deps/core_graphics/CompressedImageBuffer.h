#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/Blob.h"
#include "mc/deps/core_graphics/CompressedImageDescription.h"

namespace cg {

class CompressedImageBuffer {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::Blob                      mStorage;
    ::cg::CompressedImageDescription mImageDescription;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI CompressedImageBuffer(::cg::CompressedImageBuffer const& imageBuffer);
#endif

#if defined(LL_PLAT_A)
    MCNAPI CompressedImageBuffer(uchar const* data, uint64 size, ::cg::CompressedImageDescription const& desc);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CompressedImageBuffer() = default;

#if defined(LL_PLAT_S)
    CompressedImageBuffer(::cg::CompressedImageBuffer const& imageBuffer) = default;
#endif

    CompressedImageBuffer(::cg::CompressedImageBuffer&&) = default;

#if !defined(LL_PLAT_A)
    CompressedImageBuffer(uchar const* data, uint64 size, ::cg::CompressedImageDescription const& desc);
#endif

    ::cg::CompressedImageBuffer& operator=(::cg::CompressedImageBuffer&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CompressedImageBuffer& operator=(CompressedImageBuffer const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::cg::CompressedImageBuffer const& imageBuffer);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uchar const* data, uint64 size, ::cg::CompressedImageDescription const& desc);
#endif
    // NOLINTEND
};

} // namespace cg
