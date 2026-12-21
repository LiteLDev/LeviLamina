#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/BiomeIdType.h"
#include "mc/world/level/biome/climate_utils/Parameter.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class Biome;
class BiomeRegistry;
class Experiments;
struct BiomeNoiseTarget;
// clang-format on

class OverworldBiomeBuilder {
public:
    // member variables
    // NOLINTBEGIN
    ::ClimateUtils::Parameter const                  FROZEN_RANGE;
    ::ClimateUtils::Parameter const                  UNFROZEN_RANGE;
    ::BiomeIdType                                    OCEANS_IDS[2][5];
    ::BiomeIdType                                    MIDDLE_BIOMES_IDS[5][5];
    ::BiomeIdType                                    MIDDLE_BIOMES_VARIANT_IDS[5][5];
    ::BiomeIdType                                    PLATEAU_BIOMES_IDS[5][5];
    ::BiomeIdType                                    PLATEAU_BIOMES_IDS_1_21_60[5][5];
    ::BiomeIdType                                    PLATEAU_BIOMES_VARIANT_IDS[5][5];
    ::BiomeIdType                                    PLATEAU_BIOMES_VARIANT_IDS_1_21_60[5][5];
    ::BiomeIdType                                    EXTREME_HILLS_IDS[5][5];
    ::BaseGameVersion const&                         mBaseGameVersion;
    ::Experiments const&                             mExperiments;
    ::std::array<::std::array<::Biome const*, 5>, 2> OCEANS;
    ::std::array<::std::array<::Biome const*, 5>, 5> MIDDLE_BIOMES;
    ::std::array<::std::array<::Biome const*, 5>, 5> MIDDLE_BIOMES_VARIANT;
    ::std::array<::std::array<::Biome const*, 5>, 5> PLATEAU_BIOMES;
    ::std::array<::std::array<::Biome const*, 5>, 5> PLATEAU_BIOMES_VARIANT;
    ::std::array<::std::array<::Biome const*, 5>, 5> EXTREME_HILLS;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _addHighSlice(
        ::std::vector<::BiomeNoiseTarget>& biomes,
        ::ClimateUtils::Parameter const&   weirdness,
        ::BiomeRegistry const&             biomeRegistry
    ) const;

    MCNAPI void _addLowSlice(
        ::std::vector<::BiomeNoiseTarget>& biomes,
        ::ClimateUtils::Parameter const&   weirdness,
        ::BiomeRegistry const&             biomeRegistry
    ) const;

    MCNAPI void _addMidSlice(
        ::std::vector<::BiomeNoiseTarget>& biomes,
        ::ClimateUtils::Parameter const&   weirdness,
        ::BiomeRegistry const&             biomeRegistry
    ) const;

    MCNAPI void _addPeaks(
        ::std::vector<::BiomeNoiseTarget>& biomes,
        ::ClimateUtils::Parameter const&   weirdness,
        ::BiomeRegistry const&             biomeRegistry
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI void _addUndergroundBiome(
        ::std::vector<::BiomeNoiseTarget>& biomes,
        ::ClimateUtils::Parameter const&   temperature,
        ::ClimateUtils::Parameter const&   humidity,
        ::ClimateUtils::Parameter const&   continentalness,
        ::ClimateUtils::Parameter const&   erosion,
        ::ClimateUtils::Parameter const&   weirdness,
        float                              offset,
        ::Biome const*                     second
    ) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void _populateBiomeArrays(::BiomeRegistry const& biomeRegistry) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _addSurfaceBiome(
        ::std::vector<::BiomeNoiseTarget>& biomes,
        ::ClimateUtils::Parameter const&   temperature,
        ::ClimateUtils::Parameter const&   humidity,
        ::ClimateUtils::Parameter const&   continentalness,
        ::ClimateUtils::Parameter const&   erosion,
        ::ClimateUtils::Parameter const&   weirdness,
        float                              offset,
        ::Biome const*                     second
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OverworldBiomeBuilder(::BaseGameVersion const&, ::Experiments const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OverworldBiomeBuilder& operator=(OverworldBiomeBuilder const&);
    OverworldBiomeBuilder();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void _addSurfaceBiome(
        ::std::vector<::BiomeNoiseTarget>& biomes,
        ::ClimateUtils::Parameter const&   temperature,
        ::ClimateUtils::Parameter const&   continentalness,
        ::ClimateUtils::Parameter const&   erosion,
        ::ClimateUtils::Parameter const&   weirdness,
        float                              offset,
        ::Biome const*                     second
    );
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<::ClimateUtils::Parameter const[7]> EROSIONS();

    MCNAPI static ::ClimateUtils::Parameter const& FULL_RANGE();

    MCNAPI static ::std::add_lvalue_reference_t<::ClimateUtils::Parameter const[5]> HUMIDITIES();

#if defined(LL_PLAT_A)
    MCNAPI static float const& PEAK_END();

    MCNAPI static float const& PEAK_START();
#endif

    MCNAPI static ::std::add_lvalue_reference_t<::ClimateUtils::Parameter const[5]> TEMPERATURES();

    MCNAPI static ::ClimateUtils::Parameter const& coastContinentalness();

    MCNAPI static ::ClimateUtils::Parameter const& deepOceanContinentalness();

    MCNAPI static ::ClimateUtils::Parameter const& dripstoneCavesContinentalness();

    MCNAPI static ::ClimateUtils::Parameter const& dripstoneCavesHumidity();

    MCNAPI static ::ClimateUtils::Parameter const& farInlandContinentalness();

    MCNAPI static ::ClimateUtils::Parameter const& iceCavesContinentalness();

    MCNAPI static ::ClimateUtils::Parameter const& iceCavesHumidity();

    MCNAPI static ::ClimateUtils::Parameter const& iceCavesTemperature();

    MCNAPI static ::ClimateUtils::Parameter const& iceCavesWeirdness();

    MCNAPI static ::ClimateUtils::Parameter const& inlandContinentalness();

    MCNAPI static ::ClimateUtils::Parameter const& lushCavesHumidity();

    MCNAPI static ::ClimateUtils::Parameter const& midInlandContinentalness();

    MCNAPI static ::ClimateUtils::Parameter const& mushroomFieldsContinentalness();

    MCNAPI static ::ClimateUtils::Parameter const& nearInlandContinentalness();

    MCNAPI static ::ClimateUtils::Parameter const& oceanContinentalness();

    MCNAPI static ::ClimateUtils::Parameter const& sulfurCavesContinentalness();

    MCNAPI static ::ClimateUtils::Parameter const& sulfurCavesErosion();

    MCNAPI static ::ClimateUtils::Parameter const& sulfurCavesHumidity();

    MCNAPI static ::ClimateUtils::Parameter const& sulfurCavesWeirdness();
    // NOLINTEND
};
