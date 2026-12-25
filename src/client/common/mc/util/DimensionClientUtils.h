#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Dimension;
class LocalPlayer;
class Vec3;
namespace mce { class Color; }
namespace mce::framebuilder { struct SkyWeatherParameters; }
// clang-format on

namespace DimensionClientUtils {

// functions
// NOLINTBEGIN
MCNAPI ::mce::Color getCloudColor(
    ::Dimension const&                               dimension,
    float                                            a,
    ::mce::framebuilder::SkyWeatherParameters const& skyWeatherParams,
    bool                                             vibrantEnabled
);

#if defined(LL_PLAT_C)
MCNAPI ::mce::Color getInterpolatedSkyColor(
    ::Dimension const&                               dimension,
    float                                            a,
    ::mce::Color const&                              biomeSkyColor,
    float                                            brightness,
    ::mce::framebuilder::SkyWeatherParameters const& skyWeatherParams,
    bool                                             vibrantEnabled,
    bool                                             hideSkyFlash
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::mce::Color getInterpolatedSkyColor(
    ::Dimension const&                               dimension,
    float                                            a,
    ::mce::Color const&                              biomeSkyColor,
    float const                                      brightness,
    ::mce::framebuilder::SkyWeatherParameters const& skyWeatherParams,
    bool                                             vibrantEnabled,
    bool                                             hideSkyFlash
);
#endif

MCNAPI float getStarBrightness(::Dimension const& dimension, float a);

MCNAPI float getSunIntensity(
    ::Dimension const& dimension,
    float              a,
    ::Vec3 const&      viewVector,
    float              minInfluenceAngle,
    float              fogLevel
);

MCNAPI ::mce::Color getSunriseColor(::Dimension const& dimension, float a);

#if defined(LL_PLAT_C)
MCNAPI ::mce::Color getTargetSkyColor(::LocalPlayer const& player, float brightness);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::mce::Color getTargetSkyColor(::LocalPlayer const& player, float const brightness);

MCNAPI ::Vec3 getSunlightDirection(::Dimension const& dimension, float a);

MCNAPI bool hasUpsideDownLight(::Dimension const& dimension);
#endif
// NOLINTEND

} // namespace DimensionClientUtils
