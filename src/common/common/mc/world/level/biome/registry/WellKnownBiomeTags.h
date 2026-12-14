#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/registry/WellKnownTagID.h"

// auto generated forward declare list
// clang-format off
class HashedString;
struct BiomeTagIDType;
struct BiomeTagSetIDType;
template <typename T0, typename T1> class TagRegistry;
template <typename T0> struct IDType;
// clang-format on

struct WellKnownBiomeTags {
public:
    // member variables
    // NOLINTBEGIN
    ::WellKnownTagID OCEAN_TAG_ID;
    ::WellKnownTagID PLAINS_TAG_ID;
    ::WellKnownTagID DESERT_TAG_ID;
    ::WellKnownTagID JUNGLE_TAG_ID;
    ::WellKnownTagID TAIGA_TAG_ID;
    ::WellKnownTagID EXTREME_HILLS_TAG_ID;
    ::WellKnownTagID FROZEN_TAG_ID;
    ::WellKnownTagID COLD_TAG_ID;
    ::WellKnownTagID SWAMP_TAG_ID;
    ::WellKnownTagID FLOWER_FOREST_TAG_ID;
    ::WellKnownTagID FOREST_TAG_ID;
    ::WellKnownTagID BIRCH_TAG_ID;
    ::WellKnownTagID HILLS_TAG_ID;
    ::WellKnownTagID MUTATED_TAG_ID;
    ::WellKnownTagID DEEP_TAG_ID;
    ::WellKnownTagID MESA_TAG_ID;
    ::WellKnownTagID ICE_PLAINS_TAG_ID;
    ::WellKnownTagID ICE_TAG_ID;
    ::WellKnownTagID MOUNTAIN_TAG_ID;
    ::WellKnownTagID RARE_TAG_ID;
    ::WellKnownTagID NO_LEGACY_WORLDGEN_TAG_ID;
    ::WellKnownTagID OVERWORLD_TAG_ID;
    ::WellKnownTagID FOREST_GEN_TAG_ID;
    ::WellKnownTagID PALE_GARDEN_TAG_ID;
    ::WellKnownTagID MEADOW_TAG_ID;
    ::WellKnownTagID SLIME_TAG_ID;
    ::WellKnownTagID SWAMP_WATER_HUGE_MUSHROOM_TAG_ID;
    ::WellKnownTagID FAST_FISHING_TAG_ID;
    ::WellKnownTagID HIGH_SEAS_TAG_ID;
    ::WellKnownTagID SURFACE_MINESHAFT_TAG_ID;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit WellKnownBiomeTags(
        ::TagRegistry<::IDType<::BiomeTagIDType>, ::IDType<::BiomeTagSetIDType>>& tagRegistry
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WellKnownBiomeTags();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::HashedString const& BIRCH_TAG_HASH();

    MCNAPI static ::HashedString const& COLD_TAG_HASH();

    MCNAPI static ::HashedString const& DEEP_TAG_HASH();

    MCNAPI static ::HashedString const& DESERT_TAG_HASH();

    MCNAPI static ::HashedString const& EXTREME_HILLS_TAG_HASH();

    MCNAPI static ::HashedString const& FAST_FISHING_TAG_HASH();

    MCNAPI static ::HashedString const& FLOWER_FOREST_TAG_HASH();

    MCNAPI static ::HashedString const& FOREST_GEN_TAG_HASH();

    MCNAPI static ::HashedString const& FOREST_TAG_HASH();

    MCNAPI static ::HashedString const& FROZEN_TAG_HASH();

    MCNAPI static ::HashedString const& HIGH_SEAS_TAG_HASH();

    MCNAPI static ::HashedString const& HILLS_TAG_HASH();

    MCNAPI static ::HashedString const& ICE_PLAINS_TAG_HASH();

    MCNAPI static ::HashedString const& ICE_TAG_HASH();

    MCNAPI static ::HashedString const& JUNGLE_TAG_HASH();

    MCNAPI static ::HashedString const& MEADOW_TAG_HASH();

    MCNAPI static ::HashedString const& MESA_TAG_HASH();

    MCNAPI static ::HashedString const& MOUNTAIN_TAG_HASH();

    MCNAPI static ::HashedString const& MUTATED_TAG_HASH();

    MCNAPI static ::HashedString const& NO_LEGACY_WORLDGEN_TAG_HASH();
#endif

    MCNAPI static ::HashedString const& OCEAN_TAG_HASH();

#if !defined(LL_PLAT_A)
    MCNAPI static ::HashedString const& OVERWORLD_TAG_HASH();

    MCNAPI static ::HashedString const& PALE_GARDEN_TAG_HASH();

    MCNAPI static ::HashedString const& PLAINS_TAG_HASH();

    MCNAPI static ::HashedString const& RARE_TAG_HASH();

    MCNAPI static ::HashedString const& SLIME_TAG_HASH();

    MCNAPI static ::HashedString const& SURFACE_MINESHAFT_TAG_HASH();

    MCNAPI static ::HashedString const& SWAMP_TAG_HASH();

    MCNAPI static ::HashedString const& SWAMP_WATER_HUGE_MUSHROOM_TAG_HASH();

    MCNAPI static ::HashedString const& TAIGA_TAG_HASH();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::TagRegistry<::IDType<::BiomeTagIDType>, ::IDType<::BiomeTagSetIDType>>& tagRegistry);
    // NOLINTEND
};
