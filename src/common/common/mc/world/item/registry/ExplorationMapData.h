#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/item/MapType.h"
#include "mc/world/level/saveddata/maps/MapDecoration.h"

struct ExplorationMapData {
public:
    // member variables
    // NOLINTBEGIN
    ::MapType                       mMapType;
    ::MapDecoration::Type           mMarkerType;
    ::std::string                   mFeatureName;
    ::HashedString                  mStructureType;
    bool                            mFeatureMustBeInNewChunks;
    ::std::optional<::HashedString> mBiomeTag;
    int                             mSearchRadiusCells;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ExplorationMapData(
        ::MapType                              mapType,
        ::MapDecoration::Type                  markerType,
        ::std::string const&                   featureName,
        ::HashedString                         structureType,
        bool                                   featureMustBeInNewChunks,
        ::std::optional<::HashedString> const& biomeTag,
        int                                    searchRadiusCells
    );

    MCNAPI ~ExplorationMapData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExplorationMapData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::MapType                              mapType,
        ::MapDecoration::Type                  markerType,
        ::std::string const&                   featureName,
        ::HashedString                         structureType,
        bool                                   featureMustBeInNewChunks,
        ::std::optional<::HashedString> const& biomeTag,
        int                                    searchRadiusCells
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
