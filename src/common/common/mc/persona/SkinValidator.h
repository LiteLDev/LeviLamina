#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace mce { struct Image; }
#endif
// clang-format on

namespace persona {

class SkinValidator {
public:
    // SkinValidator inner types define
    using RGBASpanPtr = uint*;

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void _validateAlpha(
        ::mce::Image& image,
        uint          x0,
        uint          y0,
        uint          x1,
        uint          y1,
        float         percentTransparentAllowed,
        bool          allowAlpha
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static bool isPremiumGeometry(::std::string const& geometryName);

    MCNAPI static bool isValidCapeImage(::mce::Image const& image);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static bool isValidImage(::mce::Image const& image);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static bool isValidSize(uint64 skinSize);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void resizeHalfSkinData(::mce::Image& image);

    MCNAPI static void validateAlpha(::mce::Image& image, bool isPremium);
#endif
    // NOLINTEND
};

} // namespace persona
