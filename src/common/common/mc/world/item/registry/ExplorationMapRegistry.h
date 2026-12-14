#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/MapType.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/saveddata/maps/MapDecoration.h"
#endif

// auto generated forward declare list
// clang-format off
struct ExplorationMapData;
// clang-format on

class ExplorationMapRegistry {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::array<::ExplorationMapData, 23> const& _getRegistry();

#if !defined(LL_PLAT_A)
    MCNAPI static ::ExplorationMapData const* getExplorationMapDataByFeatureName(::std::string const& featureName);
#endif

    MCNAPI static ::ExplorationMapData const* getExplorationMapDataByMapType(::MapType mapType);

#if defined(LL_PLAT_A)
    MCNAPI static bool isExplorationMap(::MapType mapType);

    MCNAPI static bool isExplorationMapMarker(::MapDecoration::Type markerType);
#endif
    // NOLINTEND
};
