#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/WeightedRandom.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/ActorType.h"
#endif
#include "mc/world/level/levelgen/v2/OverrideState.h"

namespace br::worldgen {

struct SpawnerData : public ::WeightedRandom::WeighedRandomItem {
public:
    // SpawnerData inner types declare
    // clang-format off
    struct Brightness;
    struct Population;
    // clang-format on

    // SpawnerData inner types define
    struct Brightness {
    public:
        // member variables
        // NOLINTBEGIN
        short min;
        short max;
        bool  raw;
        // NOLINTEND
    };

    struct Population {
    public:
        // member variables
        // NOLINTBEGIN
        short surface;
        short underground;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActorDefinitionIdentifier                              entity;
    short                                                    minCount;
    short                                                    maxCount;
    ::br::worldgen::OverrideState                            surface;
    ::br::worldgen::OverrideState                            underground;
    ::br::worldgen::OverrideState                            underwater;
    ::std::optional<::br::worldgen::SpawnerData::Population> population;
    ::std::optional<::br::worldgen::SpawnerData::Brightness> brightness;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~SpawnerData();

    MCNAPI ::br::worldgen::SpawnerData inBrightness(short minBrightness, short maxBrightness) const;

    MCNAPI ::br::worldgen::SpawnerData inRawBrightness(short minBrightness, short maxBrightness) const;

    MCNAPI ::br::worldgen::SpawnerData spawnsOnSurface(::br::worldgen::OverrideState state) const;

    MCNAPI ::br::worldgen::SpawnerData spawnsUnderground(::br::worldgen::OverrideState state) const;

    MCNAPI ::br::worldgen::SpawnerData spawnsUnderwater(::br::worldgen::OverrideState state) const;

    MCNAPI ::br::worldgen::SpawnerData withPopulation(short surfacePop, short undergroundPop) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SpawnerData() = default;

    SpawnerData(::ActorDefinitionIdentifier&&, short, short, short);

    SpawnerData(::br::worldgen::SpawnerData const&) = default;

    SpawnerData(::br::worldgen::SpawnerData&&) = default;

#if !defined(LL_PLAT_A)
    ~SpawnerData() = default;
#endif

    ::br::worldgen::SpawnerData& operator=(::br::worldgen::SpawnerData const&) = default;

    ::br::worldgen::SpawnerData& operator=(::br::worldgen::SpawnerData&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::br::worldgen::SpawnerData
    make(::std::string_view id, short probabilityWeight, short minCount, short maxCount);

#if defined(LL_PLAT_A)
    MCNAPI static ::br::worldgen::SpawnerData
    make(::ActorType id, short probabilityWeight, short minCount, short maxCount);

    MCNAPI static ::br::worldgen::SpawnerData
    make(::ActorDefinitionIdentifier entity, short probabilityWeight, short minCount, short maxCount);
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

} // namespace br::worldgen
