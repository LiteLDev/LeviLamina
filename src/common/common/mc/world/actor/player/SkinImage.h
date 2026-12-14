#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/image/Image.h"

struct SkinImage : public ::mce::Image {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SkinImage();

    MCNAPI explicit SkinImage(::mce::Image&& image);
#endif

#if !defined(LL_PLAT_C)
    MCNAPI bool operator==(::SkinImage const& rhs) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SkinImage() = default;

    explicit SkinImage(::mce::Image&& image);
#endif

    SkinImage(uint, uint);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::mce::Image&& image);
#endif
    // NOLINTEND
};
