#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/ImageDescription.h"

namespace cg {

struct TextureDescription : public ::cg::ImageDescription {
public:
    // member variables
    // NOLINTBEGIN
    uint mMipCount;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit TextureDescription(::cg::ImageDescription const& imageDescription);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool operator!=(::cg::TextureDescription const& rhs) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::cg::TextureDescription const& rhs) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TextureDescription() = default;

#if !defined(LL_PLAT_A)
    explicit TextureDescription(::cg::ImageDescription const& imageDescription);
#endif

    TextureDescription(::cg::TextureDescription const&) = default;

    ::cg::TextureDescription& operator=(::cg::TextureDescription const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::cg::ImageDescription const& imageDescription);
#endif
    // NOLINTEND
};

} // namespace cg
