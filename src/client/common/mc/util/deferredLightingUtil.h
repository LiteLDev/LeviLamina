#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BiomeRegistry;
class DeferredLighting;
class HashedString;
struct DeferredRenderingBiomeDataDrivingIdentifiers;
struct DeferredRenderingBiomeRegistry;
// clang-format on

namespace deferredLightingUtil {

// functions
// NOLINTBEGIN
MCNAPI void populateBiomeToIdentifiersMap(
    ::BiomeRegistry const&                                                                biomeRegistry,
    ::DeferredRenderingBiomeRegistry const&                                               deferredBiomeRegistry,
    ::std::unordered_map<::HashedString, ::DeferredRenderingBiomeDataDrivingIdentifiers>& identifiersMap
);

MCNAPI void updateDeferredLighting(
    ::BiomeRegistry const&                  biomeRegistry,
    ::DeferredRenderingBiomeRegistry const& deferredBiomeRegistry,
    ::DeferredLighting&                     deferredLighting
);

#if defined(LL_PLAT_A)
MCNAPI float wrapTimeOfDay(float timeOfDay);
#endif
// NOLINTEND

} // namespace deferredLightingUtil
