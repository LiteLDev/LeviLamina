#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/ColorNormRGB.h"

struct ResolvedFogVolumetricCoefficientSetting {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::ColorNormRGB mScattering;
    ::SharedTypes::ColorNormRGB mAbsorption;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::ResolvedFogVolumetricCoefficientSetting const& ZERO_SETTING();
#endif
    // NOLINTEND
};
